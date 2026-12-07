#!/usr/bin/env python3
"""Unpack Rayman 2 Dreamcast texture archives (<LEVEL>.TEX, FIX.TEX). Stdlib only, `python3 -I`-safe.

    python3 -I tex_unpack.py <out_dir> <file.TEX> [<file.TEX> ...] [--png] [--pvr] [--log TEXTURE_x.LOG]

Writes <out_dir>/<TEXNAME>/tex_list.tsv (one row per texture) and, with --pvr, each texture's
decompressed GBIX+PVRT file as NNN.pvr; with --png, a PNG decode (16-bit and VQ formats; palettised
textures are written as greyscale indices because the palette is not in the file).
With --log, names from the matching TEXTURE_*.LOG are attached by position (see FORMATS.md: the
order match is verified only by looking at decoded images, i.e. treat it as unverified).

File format (decoder reimplemented from TexLoad_ReadTexArchive in 1ST_READ.BIN):
    "LZSS"                       4-byte magic (never checked by the game)
    repeat per texture:
        u32 chunk_len            bytes of this chunk *including* this length word
        tokens until chunk end:
            b = next byte
            b == 0                -> copy the next 4 bytes literally
            b & 1 == 0, b != 0    -> copy the next b>>2 bytes literally
            b & 1 == 1            -> w = u32 LE starting at b (4 bytes consumed);
                                     len = w >> 24, dist = (w & 0xfffffe) >> 1;
                                     copy len bytes from out[-dist] (memcpy in the game)
    Each chunk decompresses to a standard SEGA GBIX(8)+PVRT texture file.
"""
import os
import struct
import sys
import zlib

PIXFMT = {0: "ARGB1555", 1: "RGB565", 2: "ARGB4444", 3: "YUV422", 4: "BUMP", 5: "PAL4", 6: "PAL8"}
DATFMT = {1: "TWIDDLED", 2: "TWIDDLED_MM", 3: "VQ", 4: "VQ_MM", 5: "PAL4", 6: "PAL4_MM", 7: "PAL8",
          8: "PAL8_MM", 9: "RECTANGLE", 0x0b: "STRIDE", 0x0d: "TWIDDLED_RECT", 0x10: "SMALL_VQ",
          0x11: "SMALL_VQ_MM", 0x12: "TWIDDLED_MM_ALT"}


def lzss_chunks(data):
    """Yield (file_offset, chunk_len, decompressed bytes) for every texture chunk."""
    if data[:4] != b"LZSS":
        raise ValueError("no LZSS magic")
    p = 4
    while p + 4 <= len(data):
        start = p
        n = struct.unpack_from("<I", data, p)[0]
        if n < 4 or start + n > len(data):
            break
        end = start + n
        p += 4
        out = bytearray()
        while p < end:
            b = data[p]
            if b & 1 == 0:
                c = 4 if b == 0 else b >> 2
                out += data[p + 1:p + 1 + c]
                p += 1 + c
            else:
                w = struct.unpack_from("<I", data, p)[0]
                p += 4
                ln, dist = w >> 24, (w & 0xfffffe) >> 1
                if dist == 0 or dist > len(out):
                    raise ValueError("bad back-reference at 0x%x" % (p - 4))
                if dist >= ln:
                    s = len(out) - dist
                    out += out[s:s + ln]
                else:                      # overlapping copy, byte by byte
                    for _ in range(ln):
                        out.append(out[-dist])
        yield start, n, bytes(out)
        p = end


def parse_pvr(buf):
    """Return dict with gbix, pixfmt, datfmt, flags, w, h, data (bytes after PVRT header)."""
    o = 0
    gbix = None
    if buf[:4] == b"GBIX":
        ln = struct.unpack_from("<I", buf, 4)[0]
        gbix = struct.unpack_from("<I", buf, 8)[0]
        o = 8 + ln
    if buf[o:o + 4] != b"PVRT":
        raise ValueError("no PVRT")
    size, pf, df, flags, w, h = struct.unpack_from("<IBBHHH", buf, o + 4)
    return {"gbix": gbix, "size": size, "pixfmt": pf, "datfmt": df, "flags": flags, "w": w, "h": h,
            "data": buf[o + 16:o + 8 + size]}


_TW = [0] * 1024
for _i in range(1024):
    _v = 0
    for _b in range(10):
        if _i >> _b & 1:
            _v |= 1 << (2 * _b)
    _TW[_i] = _v


def twiddle(x, y):
    """Offset of texel (x, y) inside a square twiddled block (y in the low bit)."""
    return (_TW[x] << 1) | _TW[y]


def px_rgba(pf, v):
    if pf == 0:      # ARGB1555
        a = 255 if v & 0x8000 else 0
        r, g, b = (v >> 10) & 31, (v >> 5) & 31, v & 31
        return (r * 255 // 31, g * 255 // 31, b * 255 // 31, a)
    if pf == 1:      # RGB565
        r, g, b = (v >> 11) & 31, (v >> 5) & 63, v & 31
        return (r * 255 // 31, g * 255 // 63, b * 255 // 31, 255)
    if pf == 2:      # ARGB4444
        return (((v >> 8) & 15) * 17, ((v >> 4) & 15) * 17, (v & 15) * 17, ((v >> 12) & 15) * 17)
    return (v >> 8, v >> 8, v >> 8, 255)


def mip_skip(w, bpp_num, bpp_den, vq=False):
    """Bytes of the smaller mip levels stored before the full-size level (square textures)."""
    total, s = 0, 1
    while s < w:
        total += s * s * bpp_num // bpp_den if not vq else max(1, s * s // 4)
        s *= 2
    return total


def decode(t):
    """Return (w, h, list of RGBA tuples) or None if the format is not handled."""
    pf, df, w, h, d = t["pixfmt"], t["datfmt"], t["w"], t["h"], t["data"]
    pix = [(0, 0, 0, 0)] * (w * h)
    if df in (1, 2, 0x0d, 0x12, 9, 0x0b) and pf in (0, 1, 2, 3, 4):
        base = 0
        if df in (2, 0x12):
            base = len(d) - w * h * 2         # largest level is last
        if df in (9, 0x0b):
            for y in range(h):
                for x in range(w):
                    pix[y * w + x] = px_rgba(pf, struct.unpack_from("<H", d, base + 2 * (y * w + x))[0])
            return w, h, pix
        sq = min(w, h)
        for y in range(h):
            for x in range(w):
                blk = (x // sq) + (y // sq)        # rectangles are squares placed one after another
                off = blk * sq * sq + twiddle(x % sq, y % sq)
                pix[y * w + x] = px_rgba(pf, struct.unpack_from("<H", d, base + 2 * off)[0])
        return w, h, pix
    if df in (3, 4, 0x10, 0x11) and pf in (0, 1, 2, 3, 4):
        if df in (3, 4):
            ncode = 256
        else:                                   # small VQ codebook sizes (KallistiOS table)
            if df == 0x10:
                ncode = 16 if w <= 16 else 32 if w == 32 else 128 if w == 64 else 256
            else:
                ncode = 16 if w <= 16 else 64 if w == 32 else 256
        cb = [struct.unpack_from("<4H", d, i * 8) for i in range(ncode)]
        idx = d[ncode * 8:]
        base = 0
        if df in (4, 0x11):                     # 1 pad byte, then mip levels 1x1.. (in 2x2 blocks);
            s = 1                               # data ends with a few pad bytes, so count from the start
            base = 1
            while s < w // 2:
                base += s * s
                s *= 2
        for by in range(h // 2):
            for bx in range(w // 2):
                code = cb[idx[base + twiddle(bx, by)] % ncode]
                # codebook entry: 4 texels in twiddled order (0,0),(0,1),(1,0),(1,1)
                for k, (dx, dy) in enumerate(((0, 0), (0, 1), (1, 0), (1, 1))):
                    pix[(2 * by + dy) * w + 2 * bx + dx] = px_rgba(pf, code[k])
        return w, h, pix
    if df in (5, 6, 7, 8) or pf in (5, 6):
        bits = 4 if (df in (5, 6) or pf == 5) else 8
        n = w * h
        base = len(d) - n * bits // 8 if df in (6, 8) else 0
        for y in range(h):
            for x in range(w):
                off = twiddle(x, y)
                if bits == 8:
                    v = d[base + off]
                else:
                    v = (d[base + off // 2] >> (4 * (off & 1))) & 15
                    v *= 17
                pix[y * w + x] = (v, v, v, 255)
        return w, h, pix
    return None


def write_png(path, w, h, pix):
    raw = bytearray()
    for y in range(h):
        raw.append(0)
        for p in pix[y * w:(y + 1) * w]:
            raw += bytes(p)

    def chunk(tag, body):
        return struct.pack(">I", len(body)) + tag + body + struct.pack(">I", zlib.crc32(tag + body) & 0xffffffff)
    with open(path, "wb") as f:
        f.write(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 6, 0, 0, 0))
                + chunk(b"IDAT", zlib.compress(bytes(raw), 6)) + chunk(b"IEND", b""))


def read_texlog(path):
    names = []
    for line in open(path, errors="replace"):
        if ":" in line and ".PVR" in line.upper():
            p = line.split(":", 1)
            rest = p[1].split()
            names.append((p[0].strip(), rest[0], rest[1] if len(rest) > 1 else ""))
    return names


def main():
    args = sys.argv[1:]
    want_png = "--png" in args
    want_pvr = "--pvr" in args
    logs = []
    while "--log" in args:
        i = args.index("--log")
        logs.append(args[i + 1])
        del args[i:i + 2]
    args = [a for a in args if a not in ("--png", "--pvr")]
    if len(args) < 2:
        raise SystemExit(__doc__)
    out_root, files = args[0], args[1:]
    for k, fn in enumerate(files):
        names = read_texlog(logs[k]) if k < len(logs) else []
        tag = os.path.splitext(os.path.basename(fn))[0]
        od = os.path.join(out_root, tag)
        os.makedirs(od, exist_ok=True)
        rows = []
        data = open(fn, "rb").read()
        for i, (off, n, buf) in enumerate(lzss_chunks(data)):
            t = parse_pvr(buf)
            nm = names[i] if i < len(names) else ("", "", "")
            rows.append("%d\t0x%x\t%d\t%d\t%s\t%s\t0x%04x\t%d\t%d\t%s\t%s\t%s" % (
                i, off, n, len(buf), PIXFMT.get(t["pixfmt"], str(t["pixfmt"])),
                DATFMT.get(t["datfmt"], hex(t["datfmt"])), t["flags"], t["w"], t["h"],
                nm[0], nm[1], nm[2]))
            if want_pvr:
                open(os.path.join(od, "%03d.pvr" % i), "wb").write(buf)
            if want_png:
                r = decode(t)
                if r:
                    write_png(os.path.join(od, "%03d.png" % i), *r)
        with open(os.path.join(od, "tex_list.tsv"), "w") as f:
            f.write("index\tfile_off\tchunk_len\tpvr_len\tpixfmt\tdatfmt\tflags\tw\th"
                    "\tlog_dc_addr\tlog_name\tlog_second\n")
            f.write("\n".join(rows) + "\n")
        print("%s: %d textures -> %s (log names: %d)" % (fn, len(rows), od, len(names)))


if __name__ == "__main__":
    main()

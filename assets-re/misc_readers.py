#!/usr/bin/env python3
"""Readers for the small Rayman 2 Dreamcast asset kinds. Stdlib only, `python3 -I`-safe.

    python3 -I misc_readers.py <out_dir> <file> [<file> ...]

By extension:
    .LNG  (DCDATA/TEXTS)   -> <out_dir>/<NAME>.lng.tsv   index, dc_addr, text (escaped)
    .IMG  (DCDATA/VIGNET)  -> <out_dir>/<NAME>.png        u32 w, u32 h, w*h RGB565 pixels
    .TGA  (DCDATA/FADES)   -> <out_dir>/<NAME>.png        plain Targa, colour-mapped 8 bit
    .PVR  (0GDTEX.PVR or any GBIX/PVRT file) -> <out_dir>/<NAME>.png via tex_unpack.decode
"""
import os
import struct
import sys
import zlib

LNG_BASE = 0x8CCCBB00      # where the game loads the .LNG image (FIX.DAT header word 0)


def write_png(path, w, h, rows_rgba):
    raw = bytearray()
    for row in rows_rgba:
        raw.append(0)
        raw += row

    def chunk(tag, body):
        return struct.pack(">I", len(body)) + tag + body + struct.pack(">I", zlib.crc32(tag + body) & 0xffffffff)
    with open(path, "wb") as f:
        f.write(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 6, 0, 0, 0))
                + chunk(b"IDAT", zlib.compress(bytes(raw), 6)) + chunk(b"IEND", b""))


def lng(path, out):
    d = open(path, "rb").read()
    n = 0
    while n * 4 + 4 <= len(d) and 0x8C000000 <= struct.unpack_from("<I", d, n * 4)[0] < 0x8D000000:
        n += 1
    ptrs = struct.unpack_from("<%dI" % n, d, 0)
    base = ptrs[0] - 4 * n          # first string follows the table directly
    rows = []
    for i, p in enumerate(ptrs):
        o = p - base
        e = d.find(b"\0", o)
        s = d[o:e].decode("latin-1")
        rows.append("%d\t0x%08x\t%s" % (i, p, s.replace("\\", "\\\\").replace("\t", "\\t").replace("\n", "\\n")))
    dst = os.path.join(out, os.path.basename(path) + ".tsv")
    open(dst, "w", encoding="utf-8").write("index\tdc_addr\ttext\n" + "\n".join(rows) + "\n")
    print("%s: %d strings, image base 0x%08x%s -> %s" % (path, n, base,
          "" if base == LNG_BASE else " (expected 0x%08x)" % LNG_BASE, dst))


def img(path, out):
    d = open(path, "rb").read()
    w, h = struct.unpack_from("<II", d, 0)
    rows = []
    for y in range(h):
        row = bytearray()
        for v in struct.unpack_from("<%dH" % w, d, 8 + 2 * w * y):
            row += bytes(((v >> 11) * 255 // 31, ((v >> 5) & 63) * 255 // 63, (v & 31) * 255 // 31, 255))
        rows.append(row)
    dst = os.path.join(out, os.path.basename(path) + ".png")
    write_png(dst, w, h, rows)
    print("%s: %dx%d RGB565 -> %s" % (path, w, h, dst))


def tga(path, out):
    d = open(path, "rb").read()
    idl, cmt, it, cfirst, clen, cdepth, xo, yo, w, h, bpp, desc = struct.unpack_from("<BBBHHBHHHHBB", d, 0)
    o = 18 + idl
    pal = []
    if cmt:
        for i in range(clen):
            b, g, r = d[o + 3 * i:o + 3 * i + 3]
            pal.append(bytes((r, g, b, 255)))
        o += clen * cdepth // 8
    if it != 1 or bpp != 8 or cdepth != 24:
        print("%s: TGA type %d bpp %d cdepth %d not handled" % (path, it, bpp, cdepth))
        return
    rows = []
    for y in range(h):
        rows.append(b"".join(pal[i] for i in d[o + w * y:o + w * (y + 1)]))
    if not desc & 0x20:
        rows.reverse()                       # bottom-up origin
    dst = os.path.join(out, os.path.basename(path) + ".png")
    write_png(dst, w, h, rows)
    print("%s: %dx%d colour-mapped TGA -> %s" % (path, w, h, dst))


def pvr(path, out):
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import tex_unpack
    t = tex_unpack.parse_pvr(open(path, "rb").read())
    r = tex_unpack.decode(t)
    dst = os.path.join(out, os.path.basename(path) + ".png")
    if r:
        w, h, pix = r
        write_png(dst, w, h, [b"".join(bytes(p) for p in pix[y * w:(y + 1) * w]) for y in range(h)])
    print("%s: %s %s %dx%d -> %s" % (path, tex_unpack.PIXFMT.get(t["pixfmt"]), tex_unpack.DATFMT.get(t["datfmt"]),
                                     t["w"], t["h"], dst if r else "(not decoded)"))


def main():
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    out = sys.argv[1]
    os.makedirs(out, exist_ok=True)
    for f in sys.argv[2:]:
        ext = os.path.splitext(f)[1].upper()
        {".LNG": lng, ".IMG": img, ".TGA": tga, ".PVR": pvr}.get(ext, lambda p, o: print("skip", p))(f, out)


if __name__ == "__main__":
    main()

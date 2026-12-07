#!/usr/bin/env python3
"""Inspect Rayman 2 Dreamcast level/fix memory images (<LEVEL>.DAT, FIX.DAT) and their .TMP
load-time fixup files. Stdlib only, `python3 -I`-safe.

    python3 -I dat_image.py <out_dir> <LEVEL.DAT | FIX.DAT> [--tmp <x.TMP>] [--log <info_log.tsv>]
                            [--fix <FIX.DAT>] [--peek <hexaddr> ...]

Writes <out_dir>/<NAME>.summary.txt (base, size, header words, pointer statistics, TMP summary)
and, with --tmp, <out_dir>/<NAME>.tmp_nodes.tsv / .tmp_sounds.tsv.  With --log (the info_log.tsv
from log_parse.py) the log entries that fall inside this image are annotated with the first words
of their structure in <out_dir>/<NAME>.objects.tsv.  --fix lets a level resolve addresses in FIX.

Memory model (FORMATS.md, verified on all 78 levels):
    FIX.DAT     RAM image at 0x8CCE4B20 (file offset 0 = that address)
    <LEVEL>.DAT RAM image at 0x8CCCBB00 - roundup(size, 0x800) - 0x20; the image's own word at +0x94
                holds the same base, +0x8C the number of textures in <LEVEL>.TEX, +0xA4 the FIX.DAT size
    <LEVEL>.TMP u32 off_nodes(=0x10), u32 n_nodes, u32 off_sounds, u32 n_sounds;
                n_nodes x u32 address of a 12-byte AI script node: at load the game stores
                handler_table_8c0c7c90[node.type (byte 11)] into node+4  (DCLoad_ApplyTmpFixups);
                n_sounds x {u32 address, u32 sound_id}: *address = SND_fn_pGetBinEvent(sound_id), sound_id =
                (bank << 16) | index into bnk_<bank>.dat (-1 = none)
    FIX.TMP     only the {address, sound_id} pairs; count and RAM address (0x8CCE3B00) are in the
                FIX.DAT header at +0xA0 / +0xA4 (FUN_8c03b1e0)
"""
import os
import struct
import sys

FIX_BASE = 0x8CCE4B20
HEAP_TOP = 0x8CCCBB00


class Image:
    def __init__(self, path):
        self.path = path
        self.data = open(path, "rb").read()
        self.is_fix = os.path.basename(path).upper() == "FIX.DAT"
        if self.is_fix:
            self.base = FIX_BASE
        else:
            self.base = HEAP_TOP - ((len(self.data) + 0x7FF) & ~0x7FF) - 0x20
        self.end = self.base + len(self.data)

    def has(self, a):
        return self.base <= a < self.end

    def words(self, a, n):
        o = a - self.base
        n = max(0, min(n, (len(self.data) - o) // 4))
        return struct.unpack_from("<%dI" % n, self.data, o)


def main():
    args = sys.argv[1:]
    opts = {"--tmp": None, "--log": None, "--fix": None}
    peeks = []
    if "--peek" in args:
        i = args.index("--peek")
        peeks = [int(x, 16) for x in args[i + 1:]]
        args = args[:i]
    for k in list(opts):
        if k in args:
            i = args.index(k)
            opts[k] = args[i + 1]
            del args[i:i + 2]
    if len(args) != 2:
        raise SystemExit(__doc__)
    out, path = args
    os.makedirs(out, exist_ok=True)
    im = Image(path)
    imgs = [im]
    if opts["--fix"]:
        imgs.append(Image(opts["--fix"]))
    name = os.path.splitext(os.path.basename(path))[0]
    lines = ["file %s size 0x%x" % (path, len(im.data)),
             "RAM image 0x%08x..0x%08x" % (im.base, im.end)]
    w = struct.unpack_from("<64I", im.data, 0)
    if not im.is_fix:
        lines.append("header +0x94 self base 0x%08x (%s)" % (w[0x94 // 4], "OK" if w[0x94 // 4] == im.base else "MISMATCH"))
        lines.append("header +0x8c texture count %d, +0x88 0x%x, +0xa4 FIX.DAT size 0x%x" % (w[0x8c // 4], w[0x88 // 4], w[0xa4 // 4]))
    else:
        lines.append("header +0x00 LNG buffer 0x%08x size 0x%x; +0xa0 FIX.TMP pairs %d at 0x%08x" % (w[0], w[1], w[0xa0 // 4], w[0xa4 // 4]))
    lines.append("header words:")
    for i in range(0, 64, 8):
        lines.append("  +%03x: %s" % (i * 4, " ".join("%08x" % x for x in w[i:i + 8])))
    n = len(im.data) // 4
    allw = struct.unpack_from("<%dI" % n, im.data, 0)
    ptr = [x for x in allw if 0x8C000000 <= x < 0x8D000000]
    inself = sum(1 for x in ptr if im.has(x))
    infix = sum(1 for x in ptr if FIX_BASE <= x < FIX_BASE + 0xF734C)
    lines.append("words %d, 0x8Cxxxxxx-looking %d, into this image %d, into FIX %d, elsewhere %d" % (
        n, len(ptr), inself, infix, len(ptr) - inself - (0 if im.is_fix else infix)))
    if opts["--tmp"]:
        t = open(opts["--tmp"], "rb").read()
        if im.is_fix:
            pairs = [struct.unpack_from("<2I", t, 8 * i) for i in range(w[0xa0 // 4])]
            nodes = []
        else:
            on, nn, op, np_ = struct.unpack_from("<4I", t, 0)
            nodes = struct.unpack_from("<%dI" % nn, t, on)
            pairs = [struct.unpack_from("<2I", t, op + 8 * i) for i in range(np_)]
        lines.append("TMP: %d script-node fixups, %d sound-id fixups" % (len(nodes), len(pairs)))
        with open(os.path.join(out, name + ".tmp_nodes.tsv"), "w") as f:
            f.write("node_addr\tparam\tword1\tbyte8\tbyte9\tindent\ttype\n")
            for a in nodes:
                src = next((x for x in imgs if x.has(a)), None)
                if src:
                    p0, p1 = src.words(a, 2)
                    b = src.data[a - src.base + 8:a - src.base + 12]
                    f.write("0x%08x\t0x%08x\t0x%08x\t%d\t%d\t%d\t%d\n" % (a, p0, p1, b[0], b[1], b[2], b[3]))
                else:
                    f.write("0x%08x\t\t\t\t\t\t\n" % a)
        with open(os.path.join(out, name + ".tmp_sounds.tsv"), "w") as f:
            f.write("addr\tsound_id\tbank\tindex\n")
            for a, sid in pairs:
                f.write("0x%08x\t0x%08x\t%d\t%d\n" % (a, sid, sid >> 16 if sid != 0xFFFFFFFF else -1, sid & 0xFFFF))
    if opts["--log"]:
        with open(os.path.join(out, name + ".objects.tsv"), "w") as f:
            f.write("dc_addr\ttype\tname\tfile_off\tfirst_words\n")
            seen = set()
            for line in open(opts["--log"]):
                r = line.rstrip("\n").split("\t")
                if len(r) < 8 or r[0] == "level":
                    continue
                if im.is_fix:
                    if r[6] != "FIX" or r[1] in seen:      # every level log repeats the FIX objects
                        continue
                    seen.add(r[1])
                elif r[0].upper() != name.upper():
                    continue
                a = int(r[1], 16)
                src = next((x for x in imgs if x.has(a)), None)
                if not src:
                    continue
                f.write("0x%08x\t%s\t%s\t0x%x\t%s\n" % (a, r[2], (r[3] + " - " if r[3] else "") + r[4],
                                                         a - src.base, " ".join("%08x" % x for x in src.words(a, 8))))
    for a in peeks:
        src = next((x for x in imgs if x.has(a)), None)
        lines.append("peek 0x%08x: %s" % (a, " ".join("%08x" % x for x in src.words(a, 16)) if src else "outside"))
    open(os.path.join(out, name + ".summary.txt"), "w").write("\n".join(lines) + "\n")
    print("\n".join(lines[:4] + lines[-len(peeks) - 2:] if peeks else lines[:4] + lines[-2:]))


if __name__ == "__main__":
    main()

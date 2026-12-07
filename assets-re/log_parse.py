#!/usr/bin/env python3
"""Parse the Rayman 2 Dreamcast build logs (INFO.LOG, TEXTURE_<LEVEL>.LOG, TEXTURE_FIX.LOG).
Stdlib only, `python3 -I`-safe.

    python3 -I log_parse.py <out_dir> <DCDATA dir> [--sizes <disc_list.txt>]

<DCDATA dir> is an extracted copy of /DCDATA (only the *.LOG files are needed; see disc_extract.py).
<disc_list.txt> is the output of gdi_read.py <gdi> (lba size path); it supplies the .DAT sizes so
every address can be classified (LEVEL / FIX / FIXTMP / other).  If a <LEVEL>.DAT is present in the
level folder its size is used instead.

Outputs in <out_dir>:
    info_log.tsv      level, dc_addr, type, owner, name, src_addr, region, dat_offset
    texture_log.tsv   level, index, dc_addr, path, src_addr, status, region, dat_offset
    log_summary.tsv   per level: entries, types, textures, "memory lost", DAT base/size

Memory model (see FORMATS.md): FIX.DAT is an image of RAM at 0x8CCE4B20; FIX.TMP at 0x8CCE3B00;
each <LEVEL>.DAT is an image of RAM at 0x8CCCBB00 - roundup(size, 0x800) - 0x20 (its own header
word at +0x94 holds that base).  src_addr (the 2nd number) is the address the object had in the
PC-side converter's heap (interpretation from value ranges/deltas, unverified).
"""
import os
import re
import sys

FIX_BASE, FIX_SIZE = 0x8CCE4B20, 0xF734C
FIXTMP_BASE, FIXTMP_SIZE = 0x8CCE3B00, 0x1000
HEAP_TOP = 0x8CCCBB00

INFO_RE = re.compile(r"\s*0x([0-9a-fA-F]+)\s*:\s*\((\w+)\)(.*?)\s+0x([0-9a-fA-F]+)\s*$")
TEX_RE = re.compile(r"\s*0x([0-9a-fA-F]+)\s*:\s*(\S.*?)\s+0x([0-9a-fA-F]+)\s*(?:->\s*(\S+))?\s*$")


def level_base(size):
    return HEAP_TOP - ((size + 0x7FF) & ~0x7FF) - 0x20


def region(addr, lvl):
    if FIX_BASE <= addr < FIX_BASE + FIX_SIZE:
        return "FIX", addr - FIX_BASE
    if FIXTMP_BASE <= addr < FIXTMP_BASE + FIXTMP_SIZE:
        return "FIXTMP", addr - FIXTMP_BASE
    if lvl and lvl[0] <= addr < lvl[0] + lvl[1]:
        return "LEVEL", addr - lvl[0]
    if 0x8C010000 <= addr < 0x8C0E46E0:
        return "EXE", addr - 0x8C010000
    return "other", None


def main():
    args = sys.argv[1:]
    sizes = {}
    if "--sizes" in args:
        i = args.index("--sizes")
        for line in open(args[i + 1]):
            p = line.split()
            if len(p) == 3 and p[2].upper().endswith(".DAT") and p[2].upper().startswith("/DCDATA/"):
                parts = p[2].strip("/").split("/")
                if len(parts) == 3 and parts[1] != "SOUND":
                    sizes[parts[1].upper()] = int(p[1])
        del args[i:i + 2]
    if len(args) != 2:
        raise SystemExit(__doc__)
    out, root = args
    os.makedirs(out, exist_ok=True)
    info_rows, tex_rows, summ = [], [], []
    levels = sorted(d for d in os.listdir(root) if os.path.isdir(os.path.join(root, d)))
    entries = [(lv, os.path.join(root, lv)) for lv in levels] + [("FIX", root)]
    for lv, d in entries:
        lvl = None
        dat = os.path.join(d, lv + ".DAT")
        if lv != "FIX":
            sz = os.path.getsize(dat) if os.path.exists(dat) else sizes.get(lv.upper())
            if sz:
                lvl = (level_base(sz), sz)
        info = os.path.join(d, "INFO.LOG") if lv != "FIX" else None
        texl = os.path.join(d, "TEXTURE_%s.LOG" % lv)
        n_info, lost, types = 0, "", set()
        if info and os.path.exists(info):
            for line in open(info, errors="replace"):
                m = INFO_RE.match(line)
                if not m:
                    if "lost" in line:
                        lost = line.split(":")[-1].strip()
                    continue
                addr, typ, text, src = int(m.group(1), 16), m.group(2), m.group(3).strip(), int(m.group(4), 16)
                owner, name = "", text
                if " - " in text and typ in ("eST_State",):
                    owner, name = text.split(" - ", 1)
                reg, off = region(addr, lvl)
                info_rows.append("%s\t0x%08x\t%s\t%s\t%s\t0x%x\t%s\t%s" % (
                    lv, addr, typ, owner, name, src, reg, "" if off is None else "0x%x" % off))
                n_info += 1
                types.add(typ)
        n_tex = 0
        if os.path.exists(texl):
            for line in open(texl, errors="replace"):
                m = TEX_RE.match(line)
                if not m or "Total" in line:
                    if "Total" in line:
                        lost = (lost + " " if lost else "") + line.strip()
                    continue
                addr = int(m.group(1), 16)
                reg, off = region(addr, lvl)
                tex_rows.append("%s\t%d\t0x%08x\t%s\t0x%x\t%s\t%s\t%s" % (
                    lv, n_tex, addr, m.group(2).strip(), int(m.group(3), 16), m.group(4) or "", reg,
                    "" if off is None else "0x%x" % off))
                n_tex += 1
        if n_info or n_tex:
            summ.append("%s\t%d\t%s\t%d\t%s\t%s\t%s" % (
                lv, n_info, ",".join(sorted(types)), n_tex, lost,
                "0x%08x" % (lvl[0] if lvl else FIX_BASE), "0x%x" % (lvl[1] if lvl else FIX_SIZE)))
    with open(os.path.join(out, "info_log.tsv"), "w") as f:
        f.write("level\tdc_addr\ttype\towner\tname\tsrc_addr\tregion\tdat_offset\n" + "\n".join(info_rows) + "\n")
    with open(os.path.join(out, "texture_log.tsv"), "w") as f:
        f.write("level\tindex\tdc_addr\tpath\tsrc_addr\tstatus\tregion\tdat_offset\n" + "\n".join(tex_rows) + "\n")
    with open(os.path.join(out, "log_summary.tsv"), "w") as f:
        f.write("level\tinfo_entries\ttypes\ttextures\tnotes\tdat_base\tdat_size\n" + "\n".join(summ) + "\n")
    print("%d info rows, %d texture rows, %d levels -> %s" % (len(info_rows), len(tex_rows), len(summ), out))


if __name__ == "__main__":
    main()

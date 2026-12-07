#!/usr/bin/env python3
"""Batch-extract files from the Rayman 2 DC GDI by glob pattern (stdlib only).

    python3 -I disc_extract.py <disc.gdi> <outdir> <glob> [<glob> ...]
    e.g.  disc_extract.py iso/rayman2.gdi work/assets/disc '/DCDATA/*/INFO.LOG' '/DCDATA/BALL/*'

Files land at <outdir>/<disc path>.  Existing files of the right size are skipped.
Same ISO9660-over-GDI logic as tools/1-2-baseline/gdi_read.py (copied, not imported).
"""
import fnmatch, os, struct, sys

HD_START = 45000


class Disc:
    def __init__(self, gdi):
        base = os.path.dirname(os.path.abspath(gdi))
        self.tracks = []
        for line in open(gdi).read().splitlines()[1:]:
            p = line.split()
            if len(p) < 6 or int(p[2]) != 4:
                continue
            path = os.path.join(base, " ".join(p[4:-1]).strip('"'))
            sec = int(p[3])
            self.tracks.append({"lba": int(p[1]), "sector": sec, "fh": open(path, "rb"),
                                "count": os.path.getsize(path) // sec})

    def sector(self, lba):
        for t in self.tracks:
            if t["lba"] <= lba < t["lba"] + t["count"]:
                t["fh"].seek((lba - t["lba"]) * t["sector"] + (16 if t["sector"] == 2352 else 0))
                return t["fh"].read(2048)
        raise ValueError("LBA %d in no data track" % lba)

    def read(self, lba, size):
        return b"".join(self.sector(lba + i) for i in range((size + 2047) // 2048))[:size]

    def files(self):
        pvd = self.sector(HD_START + 16)
        root = pvd[156:190]
        out = []
        self._walk(struct.unpack_from("<I", root, 2)[0], struct.unpack_from("<I", root, 10)[0], "", out)
        return out

    def _walk(self, lba, size, prefix, out):
        data = self.read(lba, size)
        i = 0
        while i < len(data):
            n = data[i]
            if n == 0:
                i = (i // 2048 + 1) * 2048
                continue
            rec = data[i:i + n]
            name = rec[33:33 + rec[32]]
            if name not in (b"\x00", b"\x01"):
                elba, esize = struct.unpack_from("<I", rec, 2)[0], struct.unpack_from("<I", rec, 10)[0]
                path = prefix + "/" + name.decode("ascii", "replace").split(";")[0]
                if rec[25] & 2:
                    self._walk(elba, esize, path, out)
                else:
                    out.append((elba, esize, path))
            i += n


def main():
    if len(sys.argv) < 4:
        raise SystemExit(__doc__)
    disc = Disc(sys.argv[1])
    outdir = sys.argv[2]
    pats = [p.upper() for p in sys.argv[3:]]
    n = 0
    for lba, size, path in sorted(disc.files(), key=lambda f: f[2]):
        if not any(fnmatch.fnmatchcase(path.upper(), p) for p in pats):
            continue
        dst = os.path.join(outdir, path.lstrip("/"))
        if os.path.exists(dst) and os.path.getsize(dst) == size:
            continue
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        with open(dst, "wb") as f:
            f.write(disc.read(lba, size))
        n += 1
    print("extracted %d files to %s" % (n, outdir))


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""List (and optionally decode) Rayman 2 Dreamcast sound files (stdlib only).

    python3 -I sound_list.py [--wav] [--wav-max-sec N] <out_dir> <file> [<file> ...]

Accepted inputs:
  BNK_<n>.DAT   sound bank descriptor (PC BNM header, sample data split out); the sibling
                BNK_<n>.OSB (Manatee "SOSB" one-shot bank) is opened automatically.
  BNK_<n>.OSB   Manatee one-shot bank alone (lists the SOSP voice parameter blocks).
  *.DCZ         stream container: 2048-byte-sector directory + embedded RIFF WAVs
                (16-bit PCM, or fmt tag 0 = AICA 4-bit ADPCM, byte-interleaved stereo).
  *.WAV         plain RIFF WAV.
  MANATEE.DRV / *.FPB / *.FOB   Manatee driver / DSP banks: header only.

Writes <out_dir>/sound_list.tsv.  With --wav, decodes bank samples (AICA ADPCM) and DCZ
entries to 16-bit PCM under <out_dir>/wav/ (DCZ/WAV entries truncated to --wav-max-sec,
default 30 s, to save disk).  Streamed bank entries (resident=0) are resolved by name
against DCZ files given on the same command line.
"""
import os, struct, sys, wave

COLS = ["file", "index", "name", "kind", "offset", "size", "codec", "rate", "channels",
        "samples", "seconds", "loop", "extra", "confidence", "notes"]

# ---------------------------------------------------------------- AICA ADPCM
_SCALE = [230, 230, 230, 230, 307, 409, 512, 614] * 2


class AicaDecoder:
    """Yamaha AICA 4-bit ADPCM, low nibble first, step 0x7f..0x6000, history 0."""

    def __init__(self):
        self.hist, self.step = 0, 0x7f

    def nibble(self, n):
        d = (self.step * (2 * (n & 7) + 1)) >> 3
        h = self.hist - d if n & 8 else self.hist + d
        self.hist = -32768 if h < -32768 else 32767 if h > 32767 else h
        s = (self.step * _SCALE[n]) >> 8
        self.step = 0x7f if s < 0x7f else 0x6000 if s > 0x6000 else s
        return self.hist

    def bytes(self, data, out):
        for b in data:
            out.append(self.nibble(b & 15))
            out.append(self.nibble(b >> 4))


def aica_decode(data, channels=1):
    """Mono: all nibbles one channel. Stereo: bytes alternate L/R (verified by smoothness)."""
    import array
    if channels == 1:
        out = array.array("h"); AicaDecoder().bytes(data, out); return out
    chans = []
    for c in range(channels):
        a = array.array("h"); AicaDecoder().bytes(data[c::channels], a); chans.append(a)
    n = min(len(a) for a in chans)
    out = array.array("h", bytes(2 * n * channels))
    for c, a in enumerate(chans):
        out[c::channels] = a[:n]
    return out


def write_wav(path, rate, channels, samples):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    if sys.byteorder != "little":
        samples = samples[:]
        samples.byteswap()
    with wave.open(path, "wb") as w:
        w.setnchannels(channels); w.setsampwidth(2); w.setframerate(int(rate))
        w.writeframes(samples.tobytes() if hasattr(samples, "tobytes") else samples)


def pcm16_stereo_score(data):
    """lag-1 vs lag-2 mean abs difference of int16 data; ratio >> 1 means interleaved stereo."""
    import array
    a = array.array("h", data[:len(data) // 2 * 2][:65536])
    if len(a) < 8:
        return None
    l1 = sum(abs(a[i + 1] - a[i]) for i in range(len(a) - 1)) / len(a)
    l2 = sum(abs(a[i + 2] - a[i]) for i in range(len(a) - 2)) / len(a)
    return l1 / l2 if l2 else None


# ---------------------------------------------------------------- OSB (Manatee one-shot bank)
def aica_rate(w18):
    octv = (w18 >> 11) & 15
    if octv & 8:
        octv -= 16
    fns = w18 & 0x3ff
    return 44100.0 * (2.0 ** octv) * (1024 + fns) / 1024.0


def parse_osb(d):
    magic, ver, size, count = struct.unpack_from("<4sIII", d, 0)
    if magic != b"SOSB":
        raise ValueError("not SOSB")
    offs = struct.unpack_from("<%dI" % count, d, 16)
    ents = []
    sas = []
    for o in offs:
        if d[o:o + 4] != b"SOSP" or d[o + 0x34:o + 0x38] != b"ENDP":
            raise ValueError("bad SOSP at %#x" % o)
        w = struct.unpack_from("<24H", d, o + 4)
        sa = ((w[0] & 0x7f) << 16) | w[1]
        sas.append(sa)
        ents.append({"sosp": o, "regs": w, "sa": sa, "pcms": (w[0] >> 7) & 3,
                     "lpctl": (w[0] >> 9) & 1, "lsa": w[2], "lea": w[3],
                     "rate": aica_rate(w[6]), "count": w[22] | (w[23] << 16),
                     "tagok": d[sa - 4:sa] == b"SOSD"})
    # data extent: up to next sample start (in address order) or end of file
    order = sorted(set(sas)) + [len(d)]
    for e in ents:
        nxt = order[order.index(e["sa"]) + 1]
        e["end"] = nxt - 4 if nxt < len(d) else len(d)
    return {"version": ver, "size": size, "count": count, "entries": ents}


PCMS = {0: "pcm16", 1: "pcm8", 2: "aica_adpcm4", 3: "aica_adpcm4_long"}


def osb_frames(e):
    if e["pcms"] >= 2:
        return e["lea"]  # LEA = last sample address in samples (== count field)
    return e["lea"]


def osb_data(d, e):
    if e["pcms"] >= 2:
        n = (e["lea"] + 1) // 2 + 1
    elif e["pcms"] == 1:
        n = e["lea"] + 1
    else:
        n = 2 * (e["lea"] + 1)
    return d[e["sa"]:min(e["sa"] + n, e["end"])]


def decode_osb(d, e):
    import array
    data = osb_data(d, e)
    if e["pcms"] >= 2:
        return aica_decode(data, 1)[:e["lea"]]
    if e["pcms"] == 1:
        return array.array("h", [(b - 256 if b > 127 else b) << 8 for b in data])
    a = array.array("h"); a.frombytes(data[:len(data) // 2 * 2]); return a


def osb_rows(path, d, out, opts, only=None):
    rows = []
    osb = parse_osb(d)
    for i, e in enumerate(osb["entries"]):
        if only is not None and i not in only:
            continue
        fr = osb_frames(e)
        loop = "LSA=%d LEA=%d %s" % (e["lsa"], e["lea"], "loop" if e["lpctl"] else "oneshot")
        rows.append(dict(file=path, index=i, name="", kind="osb_sample", offset="%#x" % e["sa"],
                         size=e["end"] - e["sa"], codec=PCMS[e["pcms"]], rate="%g" % e["rate"],
                         channels=1, samples=fr, seconds="%.3f" % (fr / e["rate"]), loop=loop,
                         extra="SOSP@%#x regs=%s" % (e["sosp"], " ".join("%04x" % x for x in e["regs"])),
                         confidence="high", notes="" if e["tagok"] else "no SOSD tag before SA"))
    return rows, osb


# ---------------------------------------------------------------- BNK .DAT
TYPE_NAMES = {1: "sample"}


def parse_dat(d):
    h = struct.unpack_from("<6I", d, 0)
    ev_off, ev_n, f_off, f_n, f_end = h[1], h[2], h[3], h[4], h[5]
    events = [d[ev_off + 32 * i: ev_off + 32 * i + 32] for i in range(ev_n)]
    recs = []
    for i in range(f_n):
        o = f_off + 100 * i
        r = d[o:o + 100]
        rid, grp, typ = struct.unpack_from("<HHI", r, 0)
        rec = {"off": o, "id": rid, "group": grp, "type": typ, "raw": r}
        if typ == 1:
            res, ln = struct.unpack_from("<II", r, 8)
            rate, bits, ch, codec = struct.unpack_from("<IHHI", r, 0x3c)
            rec.update(resident=res, pclen=ln, rate=rate, bits=bits, ch=ch, codec=codec,
                       vol=struct.unpack_from("<I", r, 0x14)[0])
            if res:
                rec["osb_index"] = r[0x49]
                rec["name"] = r[0x4a:0x5c].split(b"\0")[0].decode("latin-1")
            else:
                rec["name"] = r[0x48:0x64].split(b"\0")[0].decode("latin-1")
        recs.append(rec)
    return {"header": h, "events": events, "records": recs, "trailer": d[f_off + 100 * f_n: f_end]}


def dat_rows(path, d, out, opts, dcz_index):
    rows = []
    dat = parse_dat(d)
    h = dat["header"]
    osb_path = path[:-4] + (".OSB" if path.endswith(".DAT") else ".osb")
    osbd = open(osb_path, "rb").read() if os.path.exists(osb_path) else None
    osb = parse_osb(osbd) if osbd else None
    base = os.path.splitext(os.path.basename(path))[0]
    rows.append(dict(file=path, index="-", name="", kind="dat_header", offset="0", size=len(d),
                     codec="", rate="", channels="", samples="", seconds="", loop="",
                     extra="events=%d@%#x records=%d@%#x end=%#x trailer=%d" %
                           (h[2], h[1], h[4], h[3], h[5], len(dat["trailer"])),
                     confidence="high", notes="osb=%s" % (os.path.basename(osb_path) if osb else "MISSING")))
    for i, ev in enumerate(dat["events"]):
        rows.append(dict(file=path, index="ev%d" % i, name="", kind="event", offset="%#x" % (h[1] + 32 * i),
                         size=32, codec="", rate="", channels="", samples="", seconds="", loop="",
                         extra=ev.hex(), confidence="low",
                         notes="32-byte event; exe sound id (bank<<16|index) indexes this table (unverified layout)"))
    for i, r in enumerate(dat["records"]):
        row = dict(file=path, index=i, name=r.get("name", ""), kind=TYPE_NAMES.get(r["type"], "type%d" % r["type"]),
                   offset="%#x" % r["off"], size=100, codec="", rate="", channels="", samples="", seconds="",
                   loop="", extra="id=%#x group=%#x" % (r["id"], r["group"]), confidence="medium", notes="")
        if r["type"] != 1:
            row["extra"] += " raw=" + r["raw"][8:0x48].hex()
            row["confidence"] = "low"
            rows.append(row); continue
        row["extra"] += " pc_len=%d pc_bits=%d pc_ch=%d pc_codec=%d vol=%d" % (
            r["pclen"], r["bits"], r["ch"], r["codec"], r["vol"])
        if r["resident"]:
            k = r["osb_index"]
            row["kind"] = "sample_resident"
            if osb and k < len(osb["entries"]):
                e = osb["entries"][k]
                fr = e["lea"]
                row.update(offset="%s:%#x" % (os.path.basename(osb_path), e["sa"]), size=e["end"] - e["sa"],
                           codec=PCMS[e["pcms"]], rate="%g" % e["rate"], channels=1, samples=fr,
                           seconds="%.3f" % (fr / e["rate"]),
                           loop="LSA=%d LEA=%d %s" % (e["lsa"], e["lea"], "loop" if e["lpctl"] else "oneshot"),
                           confidence="high")
                row["extra"] += " osb_index=%d" % k
                ok = abs(r["pclen"] // 2 - fr) <= 2 and abs(e["rate"] - r["rate"]) < 1
                row["notes"] = "pc_len/2==LEA, rate matches" if ok else "MISMATCH vs DAT pc_len/rate"
                if opts["wav"]:
                    pcm = decode_osb(osbd, e)
                    write_wav(os.path.join(out, "wav", base, "%03d_%s.wav" % (k, os.path.splitext(row["name"])[0] or "s")),
                              e["rate"], 1, pcm)
            else:
                row["notes"] = "osb_index %d not available" % k
        else:
            row["kind"] = "sample_streamed"
            row.update(codec="stream", rate=r["rate"], channels=r["ch"])
            hit = dcz_index.get(row["name"].upper())
            if hit:
                row["notes"] = "found in %s entry %d" % hit
            else:
                row["notes"] = "streamed from MUSIC/*.DCZ or *.WAV by name (not among inputs)"
        rows.append(row)
    return rows


# ---------------------------------------------------------------- RIFF / DCZ
def parse_riff(d, base=0, limit=None):
    """Tolerant RIFF parse: DC files have RIFF size == file size (ADPCM) and a stray u16 after fmt."""
    if d[base:base + 4] != b"RIFF" or d[base + 8:base + 12] != b"WAVE":
        raise ValueError("not RIFF/WAVE")
    riff_size = struct.unpack_from("<I", d, base + 4)[0]
    fl = struct.unpack_from("<I", d, base + 16)[0]
    tag, ch, rate, br, ba, bps = struct.unpack_from("<HHIIHH", d, base + 20)
    p = d.find(b"data", base + 20 + fl, base + 20 + fl + 64)
    if p < 0:
        raise ValueError("no data chunk")
    dsize = struct.unpack_from("<I", d, p + 4)[0]
    return dict(tag=tag, ch=ch, rate=rate, br=br, ba=ba, bps=bps, data=p + 8, dsize=dsize,
                riff_size=riff_size, fmt_len=fl, gap=p - (base + 20 + fl))


def riff_row(path, idx, name, d, base, size, opts, out, outname, kind):
    f = parse_riff(d, base)
    notes = []
    if f["riff_size"] + 8 == size:
        notes.append("riff_size+8==size")
    elif f["riff_size"] == size:
        notes.append("riff_size==size (no +8)")
    if f["gap"]:
        notes.append("%d stray bytes after fmt" % f["gap"])
    conf = "high"
    if f["tag"] == 1:
        codec = "pcm%d" % f["bps"]
        ch = f["ch"]
        if f["ba"] != ch * f["bps"] // 8:
            sc = pcm16_stereo_score(d[f["data"]:f["data"] + 65536])
            notes.append("fmt inconsistent (ch=%d ba=%d br=%d); lag1/lag2=%.2f%s" % (
                f["ch"], f["ba"], f["br"], sc or 0, " -> interleaved stereo" if sc and sc > 1.0 else " -> mono?"))
            if not sc or sc <= 1.0:
                ch, conf = 1, "medium"
        frames = f["dsize"] // (ch * f["bps"] // 8)
    elif f["tag"] == 0 and f["bps"] == 4:
        codec = "aica_adpcm4"
        ch = f["ch"]
        frames = f["dsize"] * 2 // ch
        notes.append("fmt tag 0 = AICA ADPCM, %s" % ("byte-interleaved L/R" if ch > 1 else "mono"))
    else:
        codec, ch, frames, conf = "tag%#x/%dbit" % (f["tag"], f["bps"]), f["ch"], 0, "low"
    if f["data"] + f["dsize"] > base + size:
        notes.append("data chunk overruns entry")
    row = dict(file=path, index=idx, name=name, kind=kind, offset="%#x" % base, size=size, codec=codec,
               rate=f["rate"], channels=ch, samples=frames, seconds="%.3f" % (frames / f["rate"]) if f["rate"] else "",
               loop="", extra="fmt tag=%d ch=%d rate=%d br=%d ba=%d bps=%d data@%#x+%d" % (
                   f["tag"], f["ch"], f["rate"], f["br"], f["ba"], f["bps"], f["data"] - base, f["dsize"]),
               confidence=conf, notes="; ".join(notes))
    if opts["wav"] and codec in ("pcm16", "aica_adpcm4"):
        maxf = int(opts["wav_max_sec"] * f["rate"])
        raw = d[f["data"]:f["data"] + f["dsize"]]
        if codec == "pcm16":
            import array
            a = array.array("h"); a.frombytes(raw[:min(len(raw), maxf * ch * 2) // 2 * 2])
        else:
            a = aica_decode(raw[:maxf * ch // 2], ch)
        write_wav(os.path.join(out, "wav", outname), f["rate"], ch, a)
    return row


def dcz_dir(d):
    hsize, hsec, unk6, count, unkc = struct.unpack_from("<IHHII", d, 0)
    ents = []
    for i in range(count):
        o = 16 + 44 * i
        sec, size = struct.unpack_from("<II", d, o)
        ents.append(dict(sector=sec, size=size, pre=d[o + 8:o + 10],
                         name=d[o + 10:o + 44].split(b"\0")[0].decode("latin-1")))
    return dict(hsize=hsize, hsec=hsec, unk6=unk6, count=count, unkc=unkc, entries=ents)


def dcz_rows(path, d, out, opts):
    dz = dcz_dir(d)
    base = os.path.splitext(os.path.basename(path))[0]
    rows = [dict(file=path, index="-", name="", kind="dcz_header", offset="0", size=len(d), codec="", rate="",
                 channels="", samples="", seconds="", loop="",
                 extra="dir_bytes=%d header_sectors=%d u6=%#06x count=%d uC=%#x" % (
                     dz["hsize"], dz["hsec"], dz["unk6"], dz["count"], dz["unkc"]),
                 confidence="high", notes="dir_bytes == 16+44*count" if dz["hsize"] == 16 + 44 * dz["count"] else "dir size odd")]
    for i, e in enumerate(dz["entries"]):
        off = e["sector"] * 2048
        if off + 12 > len(d):
            rows.append(dict(file=path, index=i, name=e["name"], kind="dcz_entry", offset="%#x" % off, size=e["size"],
                             codec="", rate="", channels="", samples="", seconds="", loop="", extra="",
                             confidence="low", notes="beyond end of (truncated?) file"))
            continue
        try:
            rows.append(riff_row(path, i, e["name"], d, off, e["size"], opts, out,
                                 "%s/%02d_%s.wav" % (base, i, os.path.splitext(e["name"])[0]), "dcz_entry"))
        except ValueError as x:
            rows.append(dict(file=path, index=i, name=e["name"], kind="dcz_entry", offset="%#x" % off, size=e["size"],
                             codec="?", rate="", channels="", samples="", seconds="", loop="", extra="",
                             confidence="low", notes=str(x)))
    return rows


def misc_rows(path, d):
    m = d[:4]
    extra = ""
    if m == b"SDRV":
        extra = "ver=%d.%02d.%d size=%#x arm7_vectors@0x20" % (d[4], d[5], d[6], struct.unpack_from("<I", d, 8)[0])
    elif m in (b"SFPB", b"SFOB", b"SMSB", b"SOSB"):
        ver, size, count = struct.unpack_from("<III", d, 4)
        extra = "ver=%d size=%#x count=%d first_off=%#x" % (ver, size, count, struct.unpack_from("<I", d, 16)[0])
        if m == b"SFPB":
            extra += " name=%s" % d[0x14:0x34].split(b"\0")[0].decode("latin-1")
    return [dict(file=path, index="-", name="", kind=m.decode("latin-1"), offset="0", size=len(d), codec="", rate="",
                 channels="", samples="", seconds="", loop="", extra=extra,
                 confidence="medium", notes="Manatee driver/DSP file; ends with ENDB" if d.rstrip(b"\0").endswith(b"ENDB") else "")]


def main(argv):
    opts = {"wav": False, "wav_max_sec": 30.0}
    args = []
    it = iter(argv)
    for a in it:
        if a == "--wav":
            opts["wav"] = True
        elif a == "--wav-max-sec":
            opts["wav_max_sec"] = float(next(it))
        else:
            args.append(a)
    if len(args) < 2:
        raise SystemExit(__doc__)
    out, files = args[0], args[1:]
    os.makedirs(out, exist_ok=True)
    dcz_index = {}
    datas = {}
    for p in files:
        datas[p] = open(p, "rb").read()
        if p.upper().endswith(".DCZ"):
            try:
                for i, e in enumerate(dcz_dir(datas[p])["entries"]):
                    dcz_index.setdefault(e["name"].upper(), (os.path.basename(p), i))
            except struct.error:
                pass
    rows = []
    for p in files:
        d, u = datas[p], p.upper()
        try:
            if u.endswith(".DAT"):
                rows += dat_rows(p, d, out, opts, dcz_index)
            elif d[:4] == b"SOSB":
                rows += osb_rows(p, d, out, opts)[0]
            elif u.endswith(".DCZ"):
                rows += dcz_rows(p, d, out, opts)
            elif d[:4] == b"RIFF":
                rows.append(riff_row(p, 0, os.path.basename(p), d, 0, len(d), opts, out,
                                     os.path.splitext(os.path.basename(p))[0] + ".wav", "wav"))
            else:
                rows += misc_rows(p, d)
        except (ValueError, struct.error) as x:
            rows.append(dict(file=p, index="-", kind="error", notes=str(x), confidence="low"))
    with open(os.path.join(out, "sound_list.tsv"), "w") as f:
        f.write("\t".join(COLS) + "\n")
        for r in rows:
            r = dict(r); r["file"] = os.path.basename(r["file"])
            f.write("\t".join(str(r.get(c, "")) for c in COLS) + "\n")
    print("%d rows -> %s" % (len(rows), os.path.join(out, "sound_list.tsv")))


if __name__ == "__main__":
    main(sys.argv[1:])

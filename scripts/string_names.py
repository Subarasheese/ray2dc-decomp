#!/usr/bin/env python3
"""Name Rayman 2 engine functions from the strings they load. Stdlib only. Run in the repo.

    python3 scripts/string_names.py [--apply] [--refs out.tsv]

The CPA (OpenSpace) engine writes its error messages as "<function name> : <message>"
(e.g. "fn_vInitAllObjectTree : Null pointer") or names a function outright
("FMN_fn_lInitDirectoriesHandle"). For every function in functions.txt this decodes its
PC-relative loads (mov.l @(disp,PC),Rn and mova) and maps each loaded word to a string of
text-map/exe_strings.tsv. A string whose first token is an engine identifier proposes that
identifier as the name of the function that loads it.

A name is proposed only when it is unique both ways: exactly one function loads strings naming
it, and that function loads no string naming anything else. Only FUN_... functions are renamed.
--refs writes every function -> string reference found (for reading, not for naming).
Without --apply it prints the proposals; with it, it rewrites functions.txt (then re-run
split_asm.py and build.sh: still MATCH).
"""
import re
import struct
import sys
from collections import defaultdict

IDENT = re.compile(r'^\s*((?:[A-Z][A-Za-z0-9]{1,5}_)?(?:fn_|M_|vfn_)[A-Za-z0-9_]+|[A-Z]{2,5}_(?:fn_)?[a-z][A-Za-z0-9_]+)'
                   r'(?:\s*(?::|\(|$))')


def load():
    base = int(open('BASE').read().strip(), 16)
    exe = open('1ST_READ.BIN', 'rb').read()
    funcs = []
    for l in open('functions.txt'):
        p = l.split()
        if len(p) >= 4 and p[0] == 'F':
            funcs.append((int(p[1], 16), int(p[2]), p[3]))
    strings = {}
    for l in list(open('text-map/exe_strings.tsv', encoding='utf-8', errors='replace'))[1:]:
        p = l.rstrip('\n').split('\t')
        if len(p) >= 5:
            strings[int(p[0], 16)] = p[4]
    return base, exe, funcs, strings


def loads(exe, base, a, size):
    """Values of every mov.l @(disp,PC) and the address of every mova inside [a, a+size)."""
    out = []
    end = min(a + size, base + len(exe))
    pc = a
    while pc + 2 <= end:
        op = struct.unpack_from('<H', exe, pc - base)[0]
        if op & 0xF000 == 0xD000:                       # mov.l @(disp,PC),Rn
            t = (pc & ~3) + 4 + (op & 0xFF) * 4
            if base <= t <= base + len(exe) - 4:
                out.append(struct.unpack_from('<I', exe, t - base)[0])
        elif op & 0xFF00 == 0xC700:                     # mova @(disp,PC),R0
            out.append((pc & ~3) + 4 + (op & 0xFF) * 4)
        pc += 2
    return out


def main(argv):
    apply = '--apply' in argv
    refs_out = argv[argv.index('--refs') + 1] if '--refs' in argv else None
    base, exe, funcs, strings = load()
    by_func = defaultdict(set)      # function -> identifiers its strings name
    by_ident = defaultdict(set)     # identifier -> functions loading it
    refs = []
    for a, size, name in funcs:
        for v in loads(exe, base, a, size):
            v &= 0xFFFFFFFF
            s = strings.get(v) or strings.get(v | 0x80000000)
            if s is None:
                continue
            refs.append((a, name, v, s))
            m = IDENT.match(s)
            if m:
                ident = m.group(1).rstrip('_')
                by_func[a].add(ident)
                by_ident[ident].add(a)
    if refs_out:
        with open(refs_out, 'w') as f:
            for a, name, v, s in refs:
                f.write('%08x\t%s\t%08x\t%s\n' % (a, name, v, s.replace('\t', ' ')))
    names = {a: n for a, s, n in funcs}
    taken = set(names.values())
    pick = {}
    for ident, fs in sorted(by_ident.items()):
        if len(fs) != 1:
            print('ambiguous %-40s loaded by %s' % (ident, ' '.join('%08x' % x for x in sorted(fs))))
            continue
        a = next(iter(fs))
        if len(by_func[a]) != 1:
            print('mixed     %08x names %s' % (a, ' '.join(sorted(by_func[a]))))
            continue
        if not names[a].startswith('FUN_'):
            continue
        if ident in taken:
            print('taken     %-40s already a name' % ident)
            continue
        pick[a] = ident
    for a, n in sorted(pick.items()):
        print('%08x %-16s -> %s' % (a, names[a], n))
    print('%d names from strings (%d string references in %d functions)'
          % (len(pick), len(refs), len({r[0] for r in refs})), file=sys.stderr)
    if apply:
        out = []
        for l in open('functions.txt'):
            p = l.split()
            if len(p) >= 4 and p[0] == 'F' and int(p[1], 16) in pick:
                l = l.replace(p[3], pick[int(p[1], 16)], 1)
            out.append(l)
        open('functions.txt', 'w').write(''.join(out))


if __name__ == '__main__':
    main(sys.argv)

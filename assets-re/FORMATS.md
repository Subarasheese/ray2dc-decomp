# Rayman 2 (Dreamcast, USA 17707N V1.003) — disc asset formats

Everything here was checked against bytes from `iso/rayman2.gdi` and against the code in
`1ST_READ.BIN` (loaded at 0x8C010000), unless a line says **unverified**. Exe addresses in the
"exe refs" lines are: string address (from `text-map/exe_strings.tsv`) → literal-pool slot that
holds it (function that contains the pool, from `functions.txt`). The game's own source file names
appear as assert strings: `DCLoad.c` (0x8C0B982C) for the level/fix loader and `src/TexLoad.c`
(0x8C0B97C4) for textures.

Readers (all stdlib-only, `python3 -I`-safe, outputs under `work/assets/`):

| script | what |
|---|---|
| `disc_extract.py <gdi> <outdir> <glob>...` | batch-extract files from the GDI by glob |
| `log_parse.py <out> <DCDATA dir> --sizes <disc_list.txt>` | INFO.LOG + TEXTURE_*.LOG → TSV, with region/offset classification |
| `tex_unpack.py <out> <x.TEX>... [--png] [--pvr] [--log TEXTURE_x.LOG]...` | .TEX → list, .pvr files, PNGs |
| `dat_image.py <out> <x.DAT> [--tmp x.TMP] [--fix FIX.DAT] [--log info_log.tsv] [--peek addr...]` | memory-image summary, TMP fixups, log objects with their first words |
| `misc_readers.py <out> <files>` | .LNG text tables, VIGNET .IMG, FADES .TGA, 0GDTEX.PVR → TSV/PNG |
| `sound_list.py <out> <files>` | sound banks / music lister (see the sound sections) |

## Memory model (the key finding)

The level and fix `.DAT` files are **raw RAM images with absolute SH-4 pointers** — there is no
relocation table and no compression. The game loads them into heap blocks whose addresses are
deterministic, and the PC-side converter that produced them (a Win32 tool: uninitialised fields hold
the MSVC debug fill `0xCDCDCDCD`) wrote the final Dreamcast addresses into the data.

| block | RAM address | size | how it was determined |
|---|---|---|---|
| `<LEVEL>.DAT` | `0x8CCCBB00 - roundup(size, 0x800) - 0x20` (e.g. BALL 0x8CAF5AE0, RHOP_10 0x8C67A2E0) | file size | pointer self-consistency vote (BALL: 0x8CAF5AE0 wins with 1462 hits vs <1300 for neighbours); header word `+0x94` equals this base in **all 78** level DATs; formula reproduces all 78 bases |
| `TEXTS/<LANG>.LNG` | 0x8CCCBB00 (buffer of 0x19000 bytes) | ≤ 58 KB | first pointer 0x8CCCC8DC = 0x8CCCBB00 + 887×4 (pointer table directly followed by the strings), all 5 languages; FIX.DAT header word 0 = 0x8CCCBB00, word 1 = 0x19000 |
| `FIX.TMP` | 0x8CCE3B00 | 0x1000 | FIX.DAT header `+0xA4` = 0x8CCE3B00, `+0xA0` = 0x104 = number of 8-byte pairs; used by FUN_8C03B1E0 |
| `FIX.DAT` | 0x8CCE4B20 .. 0x8CDDBE6C | 0xF734C | string-pointer vote: 1093 pointers hit string starts with base 0x8CCE4B20, next best 247; 19818 of 19821 pointer-looking words land inside the image |

So the heap top used for game data is 0x8CCCBB00: the level image sits directly under it, the
language text + FIX.TMP + FIX image directly above it. Every level DAT ends below 0x8CCCBB00
(max end 0x8CCCBAC4, EARTH_10). Loader: FUN_8C03AF20 (FIX.DAT: `FUN_8C0128BE` open/size,
size rounded to 32, `FUN_8C0D06A2` allocate, `FUN_8C012B78` read, pointer kept in 0x8C0C55D0 and
0x8C0C55EC, then header fields copied to globals), FUN_8C03B128 (FIX.TMP → 0x8C0C55E8),
FUN_8C03B2A0 (`%s\TEXTS\%s.LNG`), FUN_8C03B3E0 (`%s.DAT` + `%s\%s\%s.TEX` path into 0x8C2CBD40,
buffer in 0x8C0C55D8/0x8C0C55F0), FUN_8C03B4C0/FUN_8C03B5A0 (`%s.tmp` → 0x8C0C55E0/0x8C0C55E4),
FUN_8C03BA60 (applies the level TMP), FUN_8C03B1E0 (applies FIX.TMP). Confidence: **high**.

Relation to PC: the PC version ships the same data as relocatable `.SNA` memory blocks +
`.RTB/.RTP/.RTT` relocation tables + `.GPT/.PTX` (see `refs/Rayman2Lib/d_tools/.../formats/
relocationtable.d`, `pointertable.d`, `gpt.d`). On Dreamcast the relocation step was done
offline: one pre-relocated image per level plus one for FIX. Structures keep the PC field order
(see `engine-types.tsv`, e.g. SuperObject), with some DC-specific sizes (script node 12 bytes vs 8).

## Level `<LEVEL>.DAT` (78 levels) and `FIX.DAT`

* RAM image, see above. 81 `.DAT` names on the disc = 78 levels + FIX.DAT + (bank DATs are
  separate, under SOUND).
* Level header (start of image), verified on all 78:
  * `+0x00..+0x28`: pointers to the level's top-level tables (first word always base+0xB0).
  * `+0x88`: small number, 0..0x4D, unique per level → level index (**unverified meaning**).
  * `+0x8C`: **number of textures** in `<LEVEL>.TEX` (BALL 11, MENU 72, LEARN_10 143, JAIL_10
    112, RODEO_10 173 — equal to the chunk count of the .TEX and the TEXTURE log count).
  * `+0x94`: the image's own RAM base.
  * `+0xA4`: 0x000F734C = FIX.DAT size, in every level (the level was built against this FIX).
* FIX header (start of image): `+0x00` 0x8CCCBB00 LNG buffer address, `+0x04` 0x19000 its size,
  `+0x10..+0x48` pointers to fix tables, `+0x20` read by FUN_8C03AF20, `+0x18/+0x1C/+0x24/+0x74/
  +0x78/+0x80/+0x84/+0x8C/+0xA4/+0xA8` copied to globals there, `+0xA0/+0xA4` FIX.TMP count/address,
  `+0xBC` → 0x8C0C5458, `+0xC0` = 0x8CCE3B00.
* Content: most of a level image is geometry (floats, u16 index lists); the engine objects
  (SuperObjects, States, Comports, ...) are packed near its end (BALL: offsets 0x1A0000..0x1D58D0 hold
  3695 of the 3727 pointer-looking words). Level data points into FIX (BALL: 215 pointers) but FIX never points into a level.
* Exe refs: `FIX.DAT` 0x8C0B9824 → 0x8C03B090 (FUN_8C03AF20); `%s.DAT` 0x8C0B9860 → 0x8C03B494
  (FUN_8C03B3E0); `%s.dat` 0x8C0B9888 / `%s.tex` 0x8C0B9890 / `%s.tmp` 0x8C0B9880 / `bnk_%d.dat`
  0x8C0B9898 all in FUN_8C03BB60 (a per-level file list / preload step, **unverified**).
* Reader: `dat_image.py`. Confidence: **high** (addresses, header words above), field meanings
  elsewhere **unverified**.

## Level `<LEVEL>.TMP` and `FIX.TMP` — load-time fixups

Level `.TMP` (verified on all 78: `off_sounds == 16 + 4*n_nodes`, `off_sounds + 8*n_sounds == size`):

| off | type | field |
|---|---|---|
| 0x00 | u32 | offset of node list (always 0x10, relative to the TMP buffer) |
| 0x04 | u32 | n_nodes |
| 0x08 | u32 | offset of sound list |
| 0x0C | u32 | n_sounds |
| 0x10 | u32[n_nodes] | RAM addresses of AI script nodes (in the level image *and* in FIX: BALL 2222 level + 28665 fix) |
| off_sounds | {u32 addr, u32 sound_id}[n_sounds] | sound references |

FUN_8C03BA60 (decoded): for every node address `p`: `*(u32*)(p+4) = table_8C0C7C90[*(u8*)(p+11)]`
— the DC script node is 12 bytes `{u32 param; u32 handler; u8 ?, u8 ?, u8 indent, u8 type}` and the
handler pointer for its type is filled in at load (PC node is 8 bytes, `tdstNodeInterpret` in
`refs/Rayman2Lib/.../structures/superobject.d`). Then for every pair `*addr = FUN_8C061B70(id)`:
`id == -1` → 0, else bank = id>>16, index = id & 0xFFFF; FUN_8C06152E(bank) finds the loaded sound
bank, and the result is `table->entries + index*32` (bounds-checked against `table->count`).
BALL's ids are 0x0003xxxx (bank 3) plus 0x62/0x63 (bank 0).

`FIX.TMP` (4096 bytes): only `{u32 addr, u32 sound_id}` pairs, 0x104 of them (count and RAM
address 0x8CCE3B00 are in the FIX.DAT header), applied by FUN_8C03B1E0; the remainder is padding.
Exe refs: `FIX.TMP` 0x8C0B9838 → 0x8C03B1C8 (FUN_8C03B128); `%s.tmp` 0x8C0B9880 → FUN_8C03B4C0,
FUN_8C03B5A0, FUN_8C03BB60. Reader: `dat_image.py --tmp`. Confidence: **high** (from code + all files).

## `<LEVEL>.TEX` / `FIX.TEX` — LZSS-packed PVR textures

`TexLoad_ReadTexArchive` at `0x8C039F80` (`src/TexLoad.c`) decodes each chunk itself.
The token branch starts at `0x8C03A012`. The back-reference path sets the source to an
earlier output address at `0x8C03A0B2` and calls the copy helper at `0x8C03A0B4`.

```
"LZSS"                     magic (the game skips it; not compared)
per texture, count = level header +0x8C (FIX: 280):
  u32 chunk_len            includes these 4 bytes
  tokens until chunk end:
    b == 0                 4 literal bytes follow
    (b & 1) == 0           b>>2 literal bytes follow
    (b & 1) == 1           u32 w = these 4 bytes (LE, starting with b):
                           length = w>>24, distance = (w & 0xFFFFFE)>>1,
                           memcpy(out, out - distance, length)
```

Each chunk decompresses (into the same scratch buffer; back-references never cross chunks) to a
standard SEGA texture file: `GBIX` (len 8, index 0, 4 bytes `"    "`) + `PVRT` (u32 size, u8 pixel
format, u8 data format, u16 flags, u16 w, u16 h, data). The call at `0x8C03A0D4` passes
the decoded buffer to `TexLoad_LoadPvrTexture` at `0x8C03A502`. That helper checks the
`GBIX` magic (literal `0x58494247` at `0x8C03A534`), creates the Kamui texture surface and
loads the texture when surface creation succeeds. Differences from stock PVR: bytes 0x1A-0x1B of the PVRT header
are not 0 — the high byte carries engine flags whose low nibble follows the pixel format
(0x?0/0x?6/0x?E for RGB565, 0x?1/0x?2 for ARGB1555, 0x?5/0x?D for ARGB4444; meaning
**unverified**). Twiddled-mipmap data ends with the largest level (2 pad bytes in front);
VQ-mipmap data has 1 pad byte, then the levels from 1x1 blocks up, then 10 trailing pad bytes.
Formats seen (6 files, 791 textures): ARGB1555/RGB565/ARGB4444 × TWIDDLED, TWIDDLED_MM,
TWIDDLED_RECT (0x0D), VQ_MM. No palettised textures seen.

* Texture order in the .TEX = line order of `TEXTURE_<LEVEL>.LOG` (counts equal on all 6 files;
  names checked visually: `foret_sky_txy` is a cloud sky, `pirates_plancher01txy` wooden planks,
  `frans_corpstete` a yellow body with an eye, `bat_amiral_voiltxy` a sail with emblem).
* Exe refs: `%s\FIX.TEX` 0x8C0B9818 → 0x8C03B088 (FUN_8C03AF20); `%s\%s\%s.TEX` 0x8C0B9870 →
  0x8C03B4A0 (FUN_8C03B3E0); path buffer 0x8C2CBD40 used by FUN_8C039E00 (via 0x8C0147D0),
  which allocates the read buffers (0x40000 scratch).
* Reader: `tex_unpack.py`. Confidence: **high** (decodes all 6 tested archives with exact sizes;
  images coherent). Mipmap/VQ padding offsets: **high** for 16-bit, **medium** for VQ (chosen by an
  image-smoothness test on 3 textures, then confirmed visually).

PC relation: PC uses `.CNT` archives of `.GF` textures (`refs/OpenRayman/.../gf_texture.cc`,
`cnt_archive.cc`); the DC build converted them to PVR and packed them per level in log order.

## `INFO.LOG` (78 levels)

Text log written by the PC-side converter, one line per engine object:
`0x<dc_addr> : (<eST_type>)<name>    0x<src_addr>`, last line `Total memory lost : N bytes`.

* `dc_addr` is the object's address in Dreamcast RAM: **all 121 662 lines** land in the level image
  or the FIX image (classified with the bases above; 0 elsewhere). Peeking at them shows the expected
  structures (SuperObject with PC field order, 32-byte States chained by a next pointer, ...).
* Every level log repeats the same 810 FIX objects (same address, name and src_addr in all 78).
* The second number (`src_addr`) is **not** an offset in .DAT/.TMP (values up to 0x0A1E2BB4, far
  past every file). Sorted by `dc_addr` it is monotonic in 966/1001 steps (BALL) with runs of equal
  deltas, and its range (0x0014xxxx, 0x024xxxxx-0x025xxxxx, 0x096xxxxx-0x0A1xxxxx) looks like Win32
  heap addresses: it is the address the object had in the converter's memory. **unverified** (no
  way to check without the tool), but it is not needed to read the data.
* Types and counts: `engine-types.tsv`. Parser: `log_parse.py` → `work/assets/logs/info_log.tsv`
  (level, dc_addr, type, owner, name, src_addr, region, dat_offset). Not referenced by the exe
  (no `eST_` strings in `exe_strings.tsv`); build artefact. Confidence: **high**.

## `TEXTURE_<LEVEL>.LOG` (78) and `DCDATA/TEXTURE_FIX.LOG`

`0x<dc_addr>\t: <path>.PVR 0x<src_addr>  -> DONE`, last line
`Total size of textures : 0x.., Total number of textures : N`. `dc_addr` is in the level/FIX image
(a texture-info struct: `+0x04` flags like 0x80000008/0x80000208, **unverified** layout), `src_addr`
as above. Line order = order of textures in the .TEX (see above). 9 654 texture lines in total
(FIX 280). "Total size" is close to but not exactly the sum of decompressed PVR sizes
(BALL: 0x41760 vs 0x416C0 decompressed; **unverified** what it counts). Parser: `log_parse.py`
→ `texture_log.tsv`.

## `DCDATA/TEXTS/<LANG>.LNG` (English, French, German, Italian, Spanish)

RAM image loaded at 0x8CCCBB00: `u32 ptr[887]` (absolute) followed by NUL-terminated Latin-1
strings. 887 entries in every language. Strings use in-line control codes (`/E10:`, `/D0:`, `/L:`
line break, `/o200:` colour, `/p3000:` pause, ...). Exe refs: `%s.LNG` 0x8C0B9840 and
`%s\TEXTS\` 0x8C0B9848 → FUN_8C03B2A0. PC counterpart: the fix SNA text tables (not in refs).
Reader: `misc_readers.py` → `<LANG>.LNG.tsv`. Confidence: **high**.

## `DCDATA/VIGNET/*.IMG` (loading pictures)

`u32 width, u32 height, width*height RGB565 pixels` (row-major, not twiddled). RAYMAN2/UBISOFT are
640×480 (614 408 bytes), RAY2PLAY/RAY2DEMO/RAY2DEMONTSC 640×476, RAY2DEMOPAL 640×556 (headers read from disc). Size =
8 + 2·w·h exactly. Decoded RAYMAN2.IMG is the title picture. Exe refs: `ubisoft.img` 0x8C0B8DBC,
`ray2demoNTSC.img` 0x8C0B8DC8, `ray2demoPAL.img` 0x8C0B8DDC, all in FUN_8C013B52. PC equivalent
is the vignette `.BMP`/GF. Reader: `misc_readers.py`. Confidence: **high**.

## `DCDATA/FADES/FADE1..5.TGA`, `LOADING.TGA`

Plain Truevision TGA, type 1 (colour-mapped), 256-entry 24-bit palette, 8 bpp; FADEn 320×240
(18+768+76 800 = 77 586 bytes), LOADING 240×30. Exe refs: `fade%d.tga` 0x8C0B9798 and
`loading.tga` 0x8C0B97B8 → FUN_8C039640. Reader: `misc_readers.py`. Confidence: **high**.

## `/0GDTEX.PVR`

Standard GBIX+PVRT, ARGB1555 twiddled-mipmapped 256×256: the Dreamcast BIOS disc-icon texture
(decodes to the Rayman 2 disc art). Not loaded by the game. Confidence: **high**.

## `/MAIGO.BIN`, `/SG_DPLDR.BIN`

SH-4 code, 14 856 bytes each, different contents. MAIGO.BIN contains
`MAIGO  Ver.1.103 Build:Sep 01 1999` — a SEGA library program, not game data (purpose
**unverified**; not referenced by name in `exe_strings.tsv`). SG_DPLDR.BIN belongs to the bundled
web browser (/2_DP.BIN, /PWBROWSER), ignored.

## `DCDATA/DEMOS/<LEVEL>/DEMO000.SAV` (7 attract-mode demos)

Header `u32 0x422, u32 size-12, u32 0, u32 0x100, ...` then 4-byte records — recorded inputs
(**unverified**). Exe refs: `DCData\Demos\%s\Demo000.Sav` 0x8C0B8E38 → FUN_8C014810;
`DCDATA\demos\%s\demo000.sav` 0x8C0B9E44 → FUN_8C049D48.

## Sound

(Analysis by a helper pass; reader `sound_list.py`, output `work/assets/sound/sound_list.tsv`.)

### Sound banks `SOUND/BANKS/BNK_n.DAT` + `BNK_n.OSB` (79 pairs)

`.DAT` = the PC BNM bank header/records with the sample data removed; `.OSB` = a stock SEGA
Manatee "SOSB" one-shot bank holding the samples as AICA 4-bit ADPCM. All 79 banks checked, 0 mismatches.

BNK_n.DAT (plain file offsets, no 0x8C pointers):

| off | type | field |
|---|---|---|
| 0x00 | u32 | 0 |
| 0x04 | u32 | event table offset, always 0x18 |
| 0x08 | u32 | event count (32-byte events; matches FUN_8C061B70's `t+4` table / `t+8` count / 32-byte stride, so the offset is presumably made a pointer at load, **unverified**) |
| 0x0C | u32 | record table offset = 0x18 + 32·events |
| 0x10 | u32 | record count |
| 0x14 | u32 | end of data = file size |

The first six fields equal PC BNM (`refs/Rayman2Lib/csharp_tools/Rayman2Lib/BNMFile.cs`); PC has 11.
Records are 100 bytes (PC ≈92): `+0x00 u16 id, +0x02 u16 group, +0x04 u32 type (1 = sample; 4/8/10/11
not decoded), +0x08 u32 resident (1 = in OSB, 0 = streamed from MUSIC), +0x0C u32 PC 16-bit byte length
(pc_len/2 == OSB LEA for all 6442 resident samples), +0x3C u32 rate (11025/22050), +0x40 u16 bits,
u16 channels, +0x44 u32 PC codec (1 PCM, 4 stream), +0x48 resident: u8 0, u8 OSB index, name at +0x4A;
streamed: name at +0x48`. A trailer after the records (78 banks) is probably referenced by type-11
records (**unverified**).

BNK_n.OSB: `"SOSB", u32 version 1, u32 size-8, u32 count, u32 offset[count]` → 0x38-byte `"SOSP"` blocks
(24 u16 words + `"ENDP"`), then data blocks each preceded by `"SOSD"`. Words 0..11 are AICA channel
registers 0x00..0x2C: word0 bits 0-6 SA[22:16], bits 7-8 PCMS (always 2 = ADPCM), bit 9 loop flag;
word1 SA[15:0] = byte offset of the data in the OSB; word2 LSA (0); word3 LEA = sample count; word6
octave/FNS (octave -2 → 11025 Hz, -1 → 22050 Hz); words 22-23 u32 sample count. ADPCM: mono, low nibble
first, Yamaha step table. Exe refs: `bnk_%d.dat` 0x8C0B9898 (FUN_8C03BB60), `bnk_%d.osb` 0x8C0B98B4
(FUN_8C03BDD6), `bnk_%d.DAT` 0x8C0BADAC (FUN_8C06152E, FUN_8C061580), `bnk_%d.OSB` 0x8C0BCFFC
(FUN_8C0976C0, FUN_8C09794E, FUN_8C0979C0; "SOSB" tag constant used at 0x8C097B0C, checked at
0x8C061E8A); `dcdata\Sound\Banks\` 0x8C0B8D08 (FUN_8C013B52). Confidence: OSB and codec **high**;
DAT record fields listed **high**; events, trailer, record types 4/8/10/11 **unverified**.

### Music `SOUND/MUSIC/*.DCZ` (46) and `*.WAV` (12)

DCZ = directory + RIFF WAVs, each starting on a 2048-byte sector:

| off | field |
|---|---|
| 0x00 | u32 directory bytes = 16 + 44·count |
| 0x04 | u16 header sectors (= first data sector) |
| 0x06 | u16 unknown (0xCCCC = MSVC fill in multi-entry files) |
| 0x08 | u32 entry count |
| 0x0C | u32 unknown |
| 0x10+44i | u32 sector, u32 byte size, u16 0, char name[34] |

1269 entries are 16-bit PCM 22050 Hz; 1244 of them have contradictory fmt headers (channels 2 but
block align 2, byte rate 44100) yet the data is interleaved stereo (checked by sample-neighbour
statistics and by duration against the bank's stream records). 8 entries (`*_ADPCM.DCZ` and the
per-language ENGLISH/FRENCH/GERMAN/ITALIAN/SPANISH.DCZ) use fmt tag 0 = AICA ADPCM, stereo
interleaved **byte by byte**, fmt chunk 0x12 + 2 stray bytes, data at +0x30, RIFF size = entry size.
Decoder checked against the PCM twins on the disc (CINE_GLOB_ADPCM vs CINEGLOB.WAV, JAILMUSADPCM vs
JAILMUS.WAV): correlation 0.9999/0.9998. Standalone `.WAV`s are ordinary 16-bit PCM 22050 Hz RIFF.
Streams are found by the names in the bank records (e.g. CA101.WAV in CA.DCZ); a few names
(JINGL7.wav, silence.wav) were not found in any DCZ (**unverified** mapping). PC counterpart: `.apm`
(Ubisoft IMA ADPCM, `refs/OpenRayman/libopenrayman/src/apm_audio_track.cc`). Exe refs: `.DCZ`
0x8C0B9C7C (FUN_8C0430B6); `dcdata\Sound\Music\` 0x8C0B8D1C and the language subfolders
0x8C0B8D30..0x8C0B8DA0 (FUN_8C013B52). Confidence: directory and codecs **high**, +0x06/+0x0C **low**.

### Sound drivers `SOUND/DRIVERS`

* `MANATEE.DRV` (33 288 B): `"SDRV"`, then an ARM7 exception vector table from +0x20 — the stock SEGA
  Manatee AICA driver ("(C)SEGA ENTERPRISES 1998.11.02"). String 0x8C0BD064 (pool 0x8C0C9450,
  FUN_8C0B6C40).
* `REVERB.FPB` (`"SFPB"`, one DSP program "reverb1.FPD") and `REVERB.FOB` (`"SFOB"`, effect output
  levels) — Manatee DSP banks; internals not decoded (**medium**). Strings 0x8C0BD008/0x8C0BD014
  (FUN_8C0B6C40). `dcdata\Sound\Drivers\` 0x8C0B8CF0 (FUN_8C013B52). No PC equivalent.

## Open questions

* Meaning of the INFO.LOG second number (converter heap address is the best fit, unverified).
* eST_Mind addresses in level images often point at blocks filled with one repeated byte
  (0x05050505, 0x18181818, ...), not at a Mind-looking struct (FIX ones look right).
* PVRT header flag byte (offset 0x1B), level header +0x88 and the per-level file list in
  FUN_8C03BB60.
* Contents of `table_8C0C7C90` (script node handlers) — will name the AI node types once the
  table is mapped to functions.

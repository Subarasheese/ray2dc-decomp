# Function boundary review

The current `functions.txt` has 22 entries whose listed extents overlap the next function.
`checksizes.py --merge` separately proposed 13 merges that would remove 20 entries, including
five with recorded equivalence. Treat these as leads and check incoming references, branch
targets and delay slots before changing the map. The reports are in
`work/logs/step6-checksizes-review.log` and `work/logs/step6-merge-review.log`.

| Listed entry | Entry branch | Earlier code reached by the entry | End of executable body | Next function |
|---|---|---|---|---|
| `stringEquals` at `8c0d75d8` | `8c0d75cc` | Branch at `8c0d75dc` to `8c0d75d0` | Delay slot at `8c0d75ec` | `gdFsStrcmpi` at `8c0d75ee` |
| `bufferEquals` at `8c0daa6c` | `8c0daa5c` | Branch at `8c0daa6e` to `8c0daa60` | Delay slot at `8c0daa76` | `fmMngMcpy4` at `8c0daa78` |
| `copyBytes` at `8c0daa9e` | `8c0daa94` | Branch at `8c0daaa0` to `8c0daa98` | Delay slot at `8c0daaa6` | `fmMngClearBuf` at `8c0daaa8` |

The nominal sizes of these three entries match the spans from their entry branches through the
last delay slots. Applying those same sizes at the later loop entries produces the reported
overlaps. Trimming the lengths at the next function would still omit the earlier loop bodies.
Before changing these boundaries, check whether callers target both entry points and preserve
the addresses they use. The recorded proofs for the two four-byte `8c0daa*` entry branches
cover those entries and do not establish equivalence for either whole loop.

The missed-function list identified `8c011000`, now listed as `Error_ShutdownCallback`. The instruction at
`8c011014` loads that address into r4 and the call at `8c011016` passes it to `Erm_fn_vSetCallBackForExit`,
which stores r4 at `8c0bdf1c`. The callback saves PR, calls `FUN_8c0116ce` and `FUN_8c0117a0`
with r4 zero, and tail-jumps to `FUN_8c010fa0`, restoring PR in the delay slot at `8c01100e`.
In the error dispatcher `ERM_fn_vUpdateLastError`, the slot is read through r11 and the registered
handler is called indirectly at `8c0126ea` after reporting the error. The tail target
`FUN_8c010fa0` shuts down GD-ROM, RTC, the peripheral library and other subsystems.
The callback occupies 16 bytes before the existing entry at `8c011010`. Its literal at
`8c011064` belongs to the shared pool past that entry.

## Sound callback tables

The initial table at `8c0c4490–8c0c44df` contains 20 pointers to ten distinct leaf functions
between `8c017928` and `8c0179ca`. The next two words have value 1. The three other
entries at `8c017986`, `8c01798a` and `8c017990` are installed by `init_micro_fct`, which
loads their addresses from `8c017a90–8c017a9b` and stores them in the table at `8c0c445c`.
`SND_fn_iInitSound` calls this installer at `8c017b06`.

The 13 entries are now in `functions.txt`. Each ends just after its return delay slot.
`SND_pc_fn_vSetThreeRealsToOne` writes `0x10000` to each non-null output pointer. The three functions at
`8c017950`, `8c017962` and `8c017974` write the X, Y and Z unit vectors respectively, with
`0x10000` as the nonzero component. The other confirmed entries return 0, 1 or `0x10000`.
The meaning of each dispatch slot still needs evidence before naming it. The short bodies
at `8c0179c4` and `8c0179ce` have no corresponding pointer in either table and remain candidates.

## Whole executable entry audit

The audit of the 935,648-byte executable used the 4,001 listed functions as roots.
It combined the baseline missed-function and prologue scans with a reachability walk over
297,825 instruction addresses. It checked direct calls, register transfers backed by PC-relative
literals in the same straight-line block, and every aligned word that could be a pointer into the
image. The pointer census includes pointers to data and can include values that merely resemble
pointers.

| Result | Addresses |
|---|---:|
| Confirmed new entry points reached by tail jumps | 21 |
| Closed bodies referenced by pointer words, pending review | 274 |
| Closed bodies suggested by instruction patterns, pending review | 87 |
| Candidates whose extent or role is unclear | 164 |
| Rejected as literal data, reachable internal labels, or shared epilogues | 57 |
| Total in candidate inventory | 603 |

The largest confirmed routine starts at `8c046360` and ends at `8c04643a` (exclusive).
The jump at `8c0585cc` reaches it after restoring the caller's saved registers.
The other 20 confirmed entries have a single return and delay slot.
Three superficially similar SDK targets at `8c0cfaf0`, `8c0cfd44` and `8c0cff98`
instead tear down the stack frame created by the jumping routine. They are shared epilogues.

The full rank and evidence for each address are in `work/function-audit/inventory.tsv`.
`reviewed-tail-targets.tsv` in the same directory records the 24 manual decisions.
`pointer-targets.tsv` includes all 2,219 unlisted aligned pointer targets, including ones
that failed the candidate filters. To rerun the audit, regenerate `missed.txt` and
`seeds.txt` in that directory with the two baseline scripts and run
`python3 work/function-audit/scan.py` from the repo root.

This is a static inventory. It does not recover every computed target, code copied elsewhere
at runtime, or an unreferenced function that has no distinguishing instruction pattern.
The 21 reviewed entries have since been added to `functions.txt` with address-based names.
The inventory records the map before that change.

## AI node handler table

`DCLoad_ApplyTmpFixups` reads the unsigned type byte at node offset `+0x0B`. The
instructions at `8c03ba9c–8c03baa6` index the table at `8c0c7c90` and write the
handler address to node offset `+4`. The contiguous table has 41 slots with 37 distinct
targets. The next word at `8c0c7d34` is zero and is followed by non-pointer data.

Added the 28 previously unlisted targets. Twenty-seven have return instructions within
their own bodies, including the last delay slots. Slot 2 points to `8c072f3a`, a 24-byte
dispatcher. It uses the node's first word to select a pointer from the table at
`8c0cb838`, advances the node pointer by 12 bytes, and restores its stack in the delay
slot of the tail jump at `8c072f4e`. The slot establishes its role as a handler even
though a return-based scan could not classify it.

`work/function-audit/ai-handlers.tsv` maps each node type index to its handler.
The numeric slots come from the Dreamcast executable. Symbolic type names still need
matching evidence. With this batch, 497 candidates in the original inventory remain
unresolved.

## Sibling matches for unlisted entries

Ran `tools/4-boosts/sibling_names.py` against the supplied Virtua Tennis, Sonic Adventure,
Power Stone and Power Stone 2 binaries. The temporary Rayman map contained both the listed
functions and all 497 unresolved candidates so a candidate could not win a name already
matched by a listed function. The script only checks sibling functions of at least 32 bytes.

The comparisons proposed names for 29 candidates. Added 22 SDK entries after confirming
that each masked match agreed with a sibling's function extent and fit between the existing
entries. Seven named proposals need boundary review. Three overlap a listed extent, three
have unresolved register transfers, and one has a different extent. Three additional
addresses have ambiguous names. The decisions and sibling evidence are in
`work/function-audit/sibling-entry-matches.tsv`.

The original inventory now has 475 unresolved candidates. The sibling matches provide
evidence for function names and boundaries. They do not constitute SH-4 simulator proofs
or byte matches for C units.

### Follow-up on deferred SDK matches

- The entry at `8c0cd91c` reaches its last return and delay slot at `8c0cda36–8c0cda39`.
  Its previous 958-byte extent covered four other entries. The reachability check gives it
  286 bytes. The three named sibling matches now have their own entries. So does
  `FUN_8c0cdb86`, which has an independent prologue, return, and pointer at `8c0f2f68`.
- `syTmrInt1Handler` and `syTmrInt2Handler` each have a 36-byte body. Each masks the
  corresponding timer registers, then transfers control to a callback loaded from RAM with
  its argument set in the delay slot. `syIntExpHandler` ends after 228 bytes with a jump
  through a register loaded with the fixed address `0xac000010`.
- `kmyInitializeJAMMA31KHz` returns at `8c0d23e2`, with its delay slot at `8c0d23e4`.
  The sibling's longer extent includes the following padding and pool. Rayman's listed
  body is 230 bytes. Its pool starts at `8c0d2400` and stays in the assembly split.

This adds the seven deferred named entries and one extra GD-ROM entry. The original
candidate inventory now has 467 unresolved addresses.

### Ambiguous SDK names resolved by local references

The two 38-byte PVR interrupt-chain entries both match the sibling's horizontal
handler when addresses are masked. In Rayman 2, the vertical and horizontal entries
load different list heads at `8c2ec7ec` and `8c2ec7f4`. The local symbol map already
identifies the two entry addresses as `syChainMasterHandlerPVR_V` and
`syChainMasterHandlerPVR_H`. Both now have independent function boundaries.

The 92-byte Maple routine at `8c0d974c` matches several controller SDK wrappers after
masking. Its call at `8c0d9774` loads the target `mpdrv_set_ft4ctrl_ns` from the pool
word at `8c0d9810`. That target distinguishes `kdSetFT4ControlEx` from the other
wrapper names. Its return delay slot is at `8c0d97a6`, just before
`kdSetSetConditionEx`.

After adding these three entries, 464 addresses remain unresolved in the original inventory.

### Branches within large functions

- `fn_p_SetMechanicSpeedReal` ends after the return delay slot at `8c02d520`. The
  branch at `8c02cc3a` enters a block at `8c02cebe`. The nearby blocks
  converge through `8c02d49c` and `8c02d508`, which restores the original
  24-byte stack allocation and saved registers.
- `MEC_fn_vClimbObstacleManagement` ends after the return delay slot at `8c0a65ca`. The
  branch at `8c0a5834` enters the block at `8c0a62f0`, which branches
  to the original function's epilogue at `8c0a65ae`. That epilogue
  restores the 404-byte stack allocation made at entry.

The former interior entries in both ranges had no incoming direct branches
from outside their respective functions and no literal pointers to their
listed starts in the executable.

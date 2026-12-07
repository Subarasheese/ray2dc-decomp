# PC decompilation correspondence

## Whole-program naming pass (PC decomp `9cd9bf4`)

`docs/pc-names.tsv` lists every Dreamcast function named from the PC decomp
(1,158, 964 of them new in this pass), with the PC address, the PC source file
and the evidence behind each name. Functions with a PC counterpart live in the
PC decomp's source file (`src/<MODULE>/<file>.c`), with the PC parameter names
where the register classes agree. A function whose declarations clash with the
target file stays where it was.

How a name was accepted:
- **Matcher.** A script matched functions by dispatch-table position, call
  graph, file order, rare constants and strings. Hiding a third of the known
  names and matching again recovered about 99% of them correctly. An
  independent review of all 283 proposals still found 20 wrong (a one-module
  slip in the structure handler table and two drifts in the procedure table),
  so only the 260 it confirmed in the code were kept.
- **Structure handler table.** The 66 slots at `0x8C0C3E88` follow the PC's
  `g_a_stStructureHandleFunction` row by row (CopyClone, SizeOf, Alloc, Free,
  Init, Desinit). The Dreamcast has no MSPrtSrc, AnimEffect or MSMagnet row.
  The size-of helpers the PC linker folded into one function are not named.
- **Reviews.** Three reviews, one per module group (math, geometry and
  collision; game, timer and save; sound and graphics), read both codebases.
  Only names they marked certain are applied. A separate audit of 90 of them
  confirmed every one.
- A name that two sources disagree on, or that is used twice, is not applied.
  `docs/pc-candidates.tsv` lists 180 likely names that are not applied yet.

Global names from the PC decomp are in `symbols.txt` where at least two matched
function pairs use the same global at the same place.

Known differences that are not mismatches: Dreamcast light fields sit 4 bytes
below the PC's (no `bThisLightIsZBuffered`); the material structure is 332 bytes
(PC 120); the AI tree node carries its evaluator, so `fn_p_stEvalTree` is inlined
everywhere; dispatch ids are shifted where the Dreamcast tables insert entries.

## Earlier pass

Reference is Torisutan/rayman2-pc-decomp at `893a212`, under `Rayman2.exe`.
Dreamcast addresses refer to the US executable. Matches below share control
flow, field access patterns, or call relationships. AI code with verified
PC counterparts lives in the corresponding files under `src/AI/`, including
`ActTable.c`, `Intell.c`, `AIKeyWord.c`, `AICond.c`, `AIOper.c`,
`Function.c`, `Operator.c`, and `Procedure.c`.

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c071920` | `AI/ActTable.c` | `fn_ucIsRuleInActionTable` |
| `8c071aa6` | `AI/ActTable.c` | `fn_vUnuseCurrentActionTableEntry` |
| `8c071ae2` | `AI/ActTable.c` | `fn_vUnuseAllRulesWhichHaveGreaterNumRule` |
| `8c071b50` | `AI/ActTable.c` | `fn_vUnuseAllRulesFromSchedule` |
| `8c071c84` | `AI/ActTable.c` | `fn_p_stGetTableAction` |
| `8c073200` | `AI/Intell.c` | `fn_ucIsThereAnotherCommand` |
| `8c07320a` | `AI/Intell.c` | `fn_ucGetActionReturn` |
| `8c073266` | `AI/Intell.c` | `fn_p_stIntelligenceEvalTreeEngine` |
| `8c073340` | `AI/Intell.c` | `fn_ucIntelligenceRulesEngine` |
| `8c0733fc` | `AI/Intell.c` | `fn_ucIntelligenceScheduleEngine` |
| `8c0734c0` | `AI/Intell.c` | `fn_vComputeScheduleInterrupt` |
| `8c0734f2` | `AI/Intell.c` | `fn_bIntelligenceEngine` |

`src/AI/AI_types.h` follows the PC header's module and type names. The
Dreamcast interpreter node occupies 12 bytes, including the evaluator
address populated by `DCLoad_ApplyTmpFixups` at offset 4. The PC node is
8 bytes and resolves evaluator functions separately.

The `AI/Intell.c` global names in `symbols.txt` follow the Dreamcast
rules and schedule loops and the action-return bytes read by
`fn_ucGetActionReturn` and written by `fn_p_stGetTableAction`.

## AI interpreter dispatch

The 41 slots at Dreamcast address `0x8C0C7C90` correspond to
`a_stTypeTable` in PC `AI/Intell.c`. Both tables repeat the variable
reference evaluator at slots 10 and 11, and the module reference
evaluator at slots 18 and 29. Dreamcast slots 6 and 7 have distinct
handlers. Slots 21, 33 and 40 use one shared stub. Those five slots
were excluded when applying the table names.

| Dreamcast address | Evaluator |
| --- | --- |
| `8c072e96` | `fn_p_stEvalKeyWord` |
| `8c072eae` | `fn_p_stEvalCondition` |
| `8c072f3a` | `fn_p_stEvalOperator` |
| `8c072f20` | `fn_p_stEvalFunction` |
| `8c072f5e` | `fn_p_stEvalProcedure` |
| `8c0730a0` | `fn_p_stEvalMetaAction` |
| `8c072dcc` | `fn_p_stEvalEndOfTree` |
| `8c072b84` | `fn_p_stEvalField` |
| `8c072c00` | `fn_p_stEvalDsgVarRef` |
| `8c072c2c` | `fn_p_stEvalConstant` |
| `8c072c80` | `fn_p_stEvalReal` |
| `8c072c3a` | `fn_p_stEvalButton` |
| `8c072d46` | `fn_p_stEvalConstantVector` |
| `8c072c8e` | `fn_p_stEvalVector` |
| `8c072d92` | `fn_p_stEvalMask` |
| `8c072d76` | `fn_p_stEvalModuleRef` |
| `8c072d84` | `fn_p_stEvalDsgVarId` |
| `8c072da2` | `fn_p_stEvalString` |
| `8c072dbe` | `fn_p_stEvalFamilyRef` |
| `8c072c64` | `fn_p_stEvalPersoRef` |
| `8c072c72` | `fn_p_stEvalActionRef` |
| `8c072c48` | `fn_p_stEvalSuperObjectRef` |
| `8c072d68` | `fn_p_stEvalWayPointRef` |
| `8c072e2e` | `fn_p_stEvalTextRef` |
| `8c072e20` | `fn_p_stEvalComportRef` |
| `8c072db0` | `fn_p_stEvalSoundEventRef` |
| `8c072c56` | `fn_p_stEvalObjectTableRef` |
| `8c072e3c` | `fn_p_stEvalGameMaterialRef` |
| `8c072b68` | `fn_p_stEvalColor` |
| `8c072b76` | `fn_p_stEvalModelRef` |
| `8c072e4a` | `fn_p_stEvalLight` |
| `8c072e58` | `fn_p_stEvalCaps` |
| `8c072e66` | `fn_p_stEvalGraph` |
| `8c072a64` | `fn_p_stEvalMacro` |

## AI keyword handlers

The 20 entries at Dreamcast address `0x8C0C9618` share the ordering of
`a_pfnKeyWordTable` in PC `AI/Intell.c`, including the six entries that
share `fn_p_stIfKeyWord`. Five listed Dreamcast functions now live in
`src/AI/AIKeyWord.c`.

| Dreamcast address | Function |
| --- | --- |
| `8c0ac964` | `fn_p_stSkipThenElseParameter` |
| `8c0ac9e6` | `fn_p_stElseKeyWord` |
| `8c0aca2c` | `fn_p_stIfNotU64` |
| `8c0aca64` | `fn_p_stIfKeyWord` |
| `8c0acb60` | `fn_p_stEngineGotoKeyWord` |

## AI operator and condition dispatch

The Dreamcast operator table at `0x8C0CB838` matches the PC's 28 slots,
including the repeated scalar, vector and assignment handlers.
The condition table at `0x8C0C96A8` shares the PC's 149-slot ordering.
Dreamcast camera handlers have a different flag and split across multiple
addresses. Shared stubs and targets absent from the function list were
also excluded. The names below are unique in both directions.

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c06fd7c` | `AI/AIOper.c` | `fn_p_stVectorOperator` |
| `8c06ff98` | `AI/AIOper.c` | `fn_p_stArrayOperator` |
| `8c06ffec` | `AI/AIOper.c` | `fn_p_stDotOperator` |
| `8c070076` | `AI/AIOper.c` | `fn_p_stVectorDotOperator` |
| `8c070182` | `AI/Operator.c` | `fn_p_stAffectOperator` |
| `8c070744` | `AI/AIOper.c` | `fn_p_stUltraOperator` |
| `8c07077c` | `AI/AIOper.c` | `fn_p_stModelCastOperator` |
| `8c028392` | `AI/AICond.c` | `fn_p_stComparisonCondition` |
| `8c028580` | `AI/AICond.c` | `fn_p_stBooleanCondition` |
| `8c028662` | `AI/AICond.c` | `fn_p_stButtonCondition` |
| `8c0286d4` | `AI/AICond.c` | `fn_p_stZDDCondition` |
| `8c028820` | `AI/AICond.c` | `fn_p_stZDECondition` |
| `8c028b38` | `AI/AICond.c` | `fn_p_stReportOnSurfaceCondition` |
| `8c028c00` | `AI/AICond.c` | `fn_p_stReportThisPerso` |
| `8c028ca0` | `AI/AICond.c` | `fn_p_stReportOnZDMSurfaceCondition` |
| `8c028df6` | `AI/AICond.c` | `fn_p_stListCondition` |
| `8c028ed0` | `AI/AICond.c` | `fn_p_stTimeCondition` |
| `8c028f58` | `AI/AICond.c` | `fn_p_stValidityCondition` |
| `8c028ff6` | `AI/AICond.c` | `fn_p_stMiscCondition` |
| `8c0292c4` | `AI/AICond.c` | `fn_p_stSectorCondition` |
| `8c029348` | `AI/AICond.c` | `fn_p_stLightCondition` |
| `8c0293f4` | `AI/AICond.c` | `fn_p_st_ActivationCondition` |
| `8c02943a` | `AI/AICond.c` | `fn_p_st_HandledCondition` |
| `8c0294a0` | `AI/AICond.c` | `fn_p_st_UserEvent_IsSet` |
| `8c029548` | `AI/AICond.c` | `fn_p_stAlw_IsMine` |
| `8c0ace7e` | `AI/AICond.c` | `fn_p_stCustomBitsCond` |
| `8c0acf3c` | `AI/AICond.c` | `fn_p_stCollisionWP` |
| `8c0acfea` | `AI/AICond.c` | `fn_p_stNullVector` |
| `8c0ad080` | `AI/AICond.c` | `fn_p_stMechanicOption` |
| `8c0ad3e6` | `AI/AICond.c` | `fn_p_stCheckAnimEnd` |
| `8c0ad45e` | `AI/AICond.c` | `fn_p_stHierarchySon` |
| `8c0ad540` | `AI/AICond.c` | `fn_p_stCheckCapabilities` |
| `8c0ad698` | `AI/AICond.c` | `fn_p_stIsPersoActive` |
| `8c0ad6d8` | `AI/AICond.c` | `AI_fn_p_stIsNotInCollisionWith` |
| `8c0ad780` | `AI/AICond.c` | `AI_fn_p_stIsOfFamilyOrModel` |
| `8c0ad804` | `AI/AICond.c` | `AI_fn_p_stIsJoypadConnected` |
| `8c0ad826` | `AI/AICond.c` | `AI_fn_p_stIsButtonPadJustPressed` |
| `8c0ad880` | `AI/AICond.c` | `fn_p_stIsInStereoMode` |
| `8c0ad89c` | `AI/AICond.c` | `fn_p_stIsMusicPlaying` |
| `8c0b0be0` | `AI/AICond.c` | `fn_p_stIsMorphing` |

## Function and procedure dispatch

The opening 19 slots of `AI/ConvFunc.c` and 76 slots of `AI/ConvProc.c`
match the Dreamcast dispatch flags at `0x8C0C9BE8` and `0x8C0CA768`.
The table below records the listed handlers with unique correspondences
within those ranges. The function table diverges at slot 19. Shared
handlers and entries outside the recovered function inventory are omitted.

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c06bea0` | `AI/Function.c` | `fn_p_stGetPersoAbsolutePosition` |
| `8c06bed6` | `AI/Function.c` | `fn_p_stGetMyAbsolutePosition` |
| `8c06bf88` | `AI/Function.c` | `fn_p_stDistanceFunction` |
| `8c06be24` | `AI/Function.c` | `fn_p_stDistanceToPerso` |
| `8c06befc` | `AI/Function.c` | `fn_p_stGetWpAbsolutePosition` |
| `8c0308ae` | `AI/Procedure.c` | `fn_p_stHitPointsProcedure` |
| `8c03097a` | `AI/Procedure.c` | `fn_p_stHitPointsMaxProcedure` |
| `8c032006` | `AI/Procedure.c` | `fn_p_stTransparenceProcedure` |
| `8c032860` | `AI/Procedure.c` | `fn_p_st_ACT_SetDrawFlag` |
| `8c030a20` | `AI/Procedure.c` | `fn_p_stListZDDZDEProcedure` |
| `8c030b60` | `AI/Procedure.c` | `fn_p_stListProcedure` |
| `8c030e80` | `AI/Procedure.c` | `fn_p_stListEnsembleProcedure` |
| `8c031320` | `AI/Procedure.c` | `fn_p_stFogProcedure` |
| `8c032548` | `AI/Procedure.c` | `fn_p_st_SinusEffect_SetFreq` |
| `8c0325b2` | `AI/Procedure.c` | `fn_p_st_SinusEffect_SetAmplitude` |
| `8c03266a` | `AI/Procedure.c` | `fn_p_st_SinusEffect_SetState` |
| `8c0325f0` | `AI/Procedure.c` | `fn_p_st_SinusEffect_SetRLIParams` |
| `8c032702` | `AI/Procedure.c` | `fn_p_st_SPO_SetDrawFlag` |
| `8c0327c0` | `AI/Procedure.c` | `fn_p_st_SPO_SetEngineDisplayModeFlag` |
| `8c03193c` | `AI/Procedure.c` | `fn_p_stKeyboardProcedure` |
| `8c0319f4` | `AI/Procedure.c` | `fn_p_stChangeComportIntelligenceProcedure` |
| `8c031a5a` | `AI/Procedure.c` | `fn_p_stChangeComportReflexProcedure` |
| `8c031ae0` | `AI/Procedure.c` | `fn_p_stChangeMyComportIntelligenceProcedure` |
| `8c031b18` | `AI/Procedure.c` | `fn_p_stChangeMyComportReflexProcedure` |
| `8c031b4c` | `AI/Procedure.c` | `fn_p_stChangeMyComportIntelligenceAndReflexProcedure` |
| `8c031e20` | `AI/Procedure.c` | `fn_p_stChangeActionProcedure` |
| `8c031f20` | `AI/Procedure.c` | `fn_p_stChangeActionRandomProcedure` |

## Shared AI helpers

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c06ff00` | `AI/Operator.c` | `fn_p_stOperatorGetPerso` |
| `8c0319be` | `AI/Procedure.c` | `AI_v_InternalChangeComportProcedure` |
| `8c0740ca` | `AI/StrIntel.c` | `fn_ucChangeComportIntell` |
| `8c072f52` | `AI/Intell.c` | `fn_vSetProcedureActionReturn` |

The ModelCast operator evaluates its first expression and passes the
next node to `fn_p_stOperatorGetPerso`. The comport procedures share
`AI_v_InternalChangeComportProcedure`, which checks the current comport,
calls `fn_ucChangeComportIntell`, and on a nonzero result with execution
stopping, clears the loop counter and sets procedure return code 8.
The ultra-operator actor override is `g_hCurrentSuperObjPerso` at
`0x8C0C76FC`. The setter stores the new actor when it differs from
the current one, and the condition handlers consume and clear it.

## Brain lifecycle

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c045fc0` | `GAM/Actions/Brain.c` | `fn_ulBrainSizeOf` |
| `8c046170` | `GAM/Actions/Brain.c` | `fn_vFirstInitBrain` |
| `8c045fc4` | `GAM/Actions/Brain.c` | `fn_h_BrainRealAlloc` |
| `8c046020` | `GAM/Actions/Brain.c` | `fn_vBrainAlloc` |
| `8c04631a` | `GAM/Actions/Brain.c` | `fn_vBrainCopyClone` |
| `8c0460e0` | `GAM/Actions/Brain.c` | `fn_vBrainFree` |
| `8c046280` | `GAM/Actions/Brain.c` | `fn_vBrainDesinit` |
| `8c0461c0` | `GAM/Actions/Brain.c` | `fn_vBrainInit` |

The Dreamcast Brain is 12 bytes. Its mind address, last collided
material and warning flag are at offsets 0, 4 and 8. The Dreamcast
allocator selects a heap at runtime, and its free helper clears the
engine object’s Brain field. Brain initialization uses the Dreamcast
flags and call sequence for the same lifecycle events. The AI
procedure return byte is `AI_g_ucProcedureActionReturn` at `0x8C0C7D34`.

## Sound mini-structure

The Dreamcast lifecycle and rolloff accessors live in `GAM/Actions/MSSound.c`,
with the shared declarations in `GAM/MSSound.h`. Rolloff stores the saturation
distance at +0 and the background distance at +4. SAI registers both with
flag 0x32. The Dreamcast engine object stores its sound handle at +0x28.
The Dreamcast helper `fn_ulMSSoundSizeOf` corresponds to the PC reference’s
generic holder-size helper.

| Dreamcast address | Function |
| --- | --- |
| `8c0510e0` | `fn_ulMSSoundSizeOf` |
| `8c0510e4` | `fn_vMSSoundAlloc` |
| `8c05116e` | `fn_h_MSSoundRealAlloc` |
| `8c0511d4` | `fn_vMSSoundFree` |
| `8c0512a0` | `fn_vMSSoundInit` |
| `8c051380` | `fn_vMSSoundDesinit` |
| `8c05141a` | `fn_vMSSoundCopyClone` |
| `8c05142e` | `fn_xMSSoundGetSaturationDistance` |
| `8c051460` | `fn_vMSSoundSetSaturationDistance` |
| `8c051464` | `fn_xMSSoundGetBackGroundDistance` |
| `8c051468` | `fn_vMSSoundSetBackGroundDistance` |
| `8c051490` | `fn_vMSSoundInitValueSAI` |
| `8c0514ac` | `fn_vMSSoundFreeInitValueSAI` |

## AI action tables and Mind

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c032dfa` | `AI/AI_Proto.c` | `fn_pstAllocMind` |
| `8c071960` | `AI/StrIntel.c` | `fn_ucIsRuleAndNodeInActionTable` |
| `8c0719ac` | `AI/StrIntel.c` | `fn_ucFindPlaceInActionTable` |
| `8c0719e2` | `AI/ActTable.c` | `fn_vInitActionTableEntry` |
| `8c071a60` | `AI/ActTable.c` | `fn_vUseCurrentActionTableEntry` |
| `8c071c3c` | `AI/StrIntel.c` | `fn_vInitActionTable` |
| `8c0740b6` | `AI/StrIntel.c` | `fn_vReinitComport` |

Dreamcast action-table entries are 0x68 bytes and contain a 0x60-byte
parameter blob. The initializer copies `g_ucUseDefaultActionReturn` and
`g_ucNewActionReturn` to offsets 0x66 and 0x67. The Mind allocation
contains the PC fields through `bDoingIntel` at +0x10, followed by
four Dreamcast words at +0x14 whose roles are still unknown.

### AI reset routines

| Dreamcast address | PC source | Function |
| --- | --- | --- |
| `8c03307e` | `AI/AI_Proto.c` | `ReinitDesignerVariables` |
| `8c032f02` | `AI/AI_Proto.c` | `fn_vReinitDesignerVariablesWithFlags` |
| `8c033376` | `AI/AI_Proto.c` | `fn_vReinitAIComport` |
| `8c0333b0` | `AI/AI_Proto.c` | `fn_vReinitAI` |
| `8c03342a` | `AI/AI_Proto.c` | `fn_vReinitAIWithFlags` |

Both top-level resets call the comport reset and then the corresponding
designer variable reset. The Dreamcast comport reset also clears four
platform-specific mind fields. The flagged designer variable reset resets
lists and compares the requested initialization type with the variable's flags.

### AI Mind clone allocation

| Dreamcast address | Function in `AI/AI_Proto.c` |
| --- | --- |
| `8c033450` | `fn_p_cSimulateAllocDsgMemBuffer` |
| `8c033476` | `fn_p_stSimulateAllocDsgMem` |
| `8c0334b2` | `fn_p_stSimulateAllocActionTableEntry` |
| `8c0334ea` | `fn_p_stSimulateAllocActionTable` |
| `8c033582` | `fn_p_stSimulateAllocIntelligence` |
| `8c0335cc` | `fn_vSimulateMindAllocationFromAnotherMind` |

The clone allocates from a cursor starting at the end of the 0x24-byte
Dreamcast Mind. It builds the intelligence and reflex records from the
shared AI model, allocates their action tables, then copies designer variable
initialization data. The action-table allocator clears each 0x68-byte
entry and assigns the two default return bytes from the same globals
as the action-table lifecycle in `ActTable.c`.

Dreamcast’s `8c03374c` computes the clone buffer size from its intelligence,
reflex, and designer-variable records. It lives beside the clone helpers
as `fn_ulGetMindCloneSize`, a descriptive name for the Dreamcast routine.

The save-variable registration in `AI/AI_Proto.c` matches the PC
`fn_vInsertDsgvarOneDsgVarInSAI` (`8c033180`) and
`AI_fn_vInsertDsgVarInSAI` (`8c0332a0`). The latter traverses flagged
designer variables, registers array elements individually, and is called
from `fn_vBrainInit` after AI setup.

### SAI save-table API

The Dreamcast wrappers in `SAI/SAI_Pub.c` pass the same value sizes or mask,
element tags, and flags as their PC counterparts.

| Dreamcast address | PC name | Forwarded size or mask | Element tag |
| --- | --- | --- | --- |
| `8c05eac0` | `SAI_fn_bInsertBoolInTable` | Caller-provided byte mask | `0x8000` |
| `8c05eaec` | `SAI_fn_bInsertCharInTable` | 1 byte | `0x1000` |
| `8c05ebc8` | `SAI_fn_bInsertPointerInTable` | 8 bytes | `0x7000` |
| `8c05ed6c` | `SAI_fn_bInsertArrayInTable` | Caller-provided length | `0x5000` |

The two Dreamcast four-byte wrappers at `8c05eb34` and `8c05eb80`
have identical bodies. The PC Float wrapper delegates to Long, so
these bodies alone cannot establish the two names.

The public vector wrapper (`8c05ec40`) registers a 12-byte array. The
remove wrapper (`8c05ec74`) forwards to the list unlink operation, and
the value-pointer lookup (`8c05ecc0`) returns the data union address
for scalars or follows the array pointer. The initialization wrapper
(`8c05ed92`) forwards to the flag-filtered restore loop. The Dreamcast
loop forwards two extra register values to its restore routine.

| Dreamcast address | PC name in `SAI/SAI_Priv.c` |
| --- | --- |
| `8c0935fc` | `SAI_fn_eVerifyFlags` |
| `8c093700` | `fn_hSearchAnElementInList` |
| `8c09372a` | `SAI_fn_bFreeAnElementFromList` |
| `8c0937d4` | `SAI_fn_bInsertAnElementInList` |
| `8c093b44` | `SAI_fn_bInitAllTableWhen` |

| Dreamcast address | PC name in `SAI/SAI_Priv.c` | Matching behavior |
| --- | --- | --- |
| `8c0934e0` | `SAI_fn_hCreateAListEntry` | Allocates and clears a list entry, reports error 8 on allocation failure, then stamps the memory level |
| `8c093a64` | `SAI_fn_bRestoreAnElementFromList` | Restores the target value according to its saved type flag |
| `8c093bc0` | `SAI_fn_ucComputeBitPosition` | Finds the first set bit in an 8-bit mask and returns 10 for a zero mask |

Dreamcast restore uses a direct pointer assignment, a float case, and
its own array-copy helper. The moved definitions retain the Dreamcast
record offsets and calling conventions.

### SAI save serialization

| Dreamcast address | PC name in `SAI/SAI_Save.c` |
| --- | --- |
| `8c05edb6` | `SAI_fn_ucPlayerSaveValues` |
| `8c05ee04` | `SAI_fn_ucLoadPlayerValues` |
| `8c093c30` | `SAI_fn_ucSaveAllGameTableValues` |
| `8c093ca0` | `fn_ucSaveGameTableValue` |
| `8c0940e0` | `SAI_fn_ucLoadAllGameTableValues` |
| `8c09412c` | `fn_ucLoadGameTableValue` |

The player wrappers both pass the player save mask `0xC0`. The table
routines traverse the list and dispatch entries whose flags intersect
the mask. The per-entry routines write or read data based on the entry
type and retain the Dreamcast serialization and I/O conventions.

At Dreamcast `8c0935c0`, `SAI_fn_vIsolateAllListEntryByMemoryLevel`
unlinks save entries by memory level and maintains the first and last
entry pointers. The Dreamcast routine ends after the list walk,
while the PC routine also frees the memory block. The Dreamcast
C retains its observed return-register value.

The Dreamcast SAI lifecycle routines map to the PC `SAI_main.c`.
First initialization (`8c05ea20`) registers the module error table and
clears the save list. Level cleanup (`8c05ea50`) unlinks level entries.
`8c05ea58` and `8c05ea80` select fix and level memory respectively.
The Dreamcast definitions retain the observed SH-4 return registers
where the PC source declares a void return.

`SAI_globals.h` shares the PC global names across the Dreamcast SAI
units. The module ID, active memory level and save list are lvalues at
their original Dreamcast addresses. Dreamcast reads that sign-extend a
byte retain explicit signed casts.

The Dreamcast save-buffer helpers at `8c094082` and `8c09431a` occupy
the roles of the PC serializer's `fwrite` and `fread`. They copy
`size * count` bytes and advance the memory cursor. The Dreamcast
helper at `8c094340` emits a single `0xF0` marker. These three
Dreamcast-specific names are descriptive and live in `SAI_Save.c`.
The Dreamcast load routine reads the boolean value as a byte, while
the PC routine reads a packed bit.

### Engine startup

`GAM/GAM_init.c` contains `fn_vInitEngineWhenInitApplication` at
`8c010864` and its inner startup routine at `8c0143b2`. The outer
routine defers error-channel registration until the first call and
then invokes the inner routine, as on PC. The inner routine registers
the GAM channel and calls `SAI_fn_vFirstInit`, corresponding to the
PC's still-unnamed `FUN_00403690`. The Dreamcast name
`GAM_dc_fn_vFirstInit` describes this role. Both C functions preserve
the observed Dreamcast return-register behavior.

The Dreamcast jumps at `8c045f20` and `8c045f26` carry their
`SAI_fn_vSAIUseFixMemory` and `SAI_fn_vSAIUseLevelMemory` target
names with a `thunk_` prefix.

### Level teardown and error registration

`GAM/GAM_engine.c` contains `fn_vDesInitLevelLoop` at `8c014c20`.
Both variants run level teardown, clear the engine flag and call a
level-memory cleanup helper before resetting list state. The Dreamcast
helper at `8c05a284` calls `SAI_fn_vFreeLevelMemory` and performs
Dreamcast resource cleanup. It is named `GAM_dc_fn_vFreeLevelMemory`
for its role alongside the PC's `GAM_pc_fn_vFreeLevelMemoryUseFix`.

`ERM/CpaError.c` contains `Erm_fn_ucInitErrMsg` at `8c0124a6`.
Like PC it initializes error state on the first registration and returns
the previous module count. The Dreamcast version also stores both
registration arguments in tables indexed by the module ID.

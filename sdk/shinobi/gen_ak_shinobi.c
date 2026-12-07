typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_ak): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o41_uchar { char p[0x41]; unsigned char v; };
struct o60_float { char p[0x60]; float v; };
struct o64_uchar { char p[0x64]; unsigned char v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o838_int { char p[0x838]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEE_short { char p[0xEE]; short v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFBC_int { char p[0xFBC]; int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_0c2aeaa0(int, int);
int FUN_0c2cb7de(void);
int FUN_8c012840(int, int);
int FUN_8c012acc(int);
int FUN_8c012b60(int);
int FUN_8c012f2a(int, int, int);
int FUN_8c013596(void);
int FUN_8c01a5e0(void);
int FUN_8c038780(int);
int FUN_8c039640(void);
int FUN_8c03994a(void);
int FUN_8c039bc0(void);
int fn_vKillAllAlways(void);
int FUN_8c0457a0(int);
int FUN_8c045a20(void);
int fn_vDestructAllFatherSonLinks(int);
int FUN_8c04d0ec(void);
int FUN_8c04ee88(int);
int PLA_fn_vInitMatrixHeap(int, int, int, int);
int PLA_fn_vInitSupObjHeap(void);
int CAM_fn_p_stGetViewPortManagement(int);
int fn_hMakeOneObjectFromManyOthers(int, int, int);
int FUN_8c05a36e(void);
int FUN_8c05caa0(int);
int MOR_fn_vMorphTo(int);
int SAI_fn_bRemoveValueFromTable(int, int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int FUN_8c062ba0(int, int);
int FUN_8c062ca0(int, int);
int FUN_8c062da4(int);
int FUN_8c063222(Stk1);
int FUN_8c06322c(Stk1);
int FUN_8c0632fe(Stk1);
int SND_fn_bLoadDataInMemAndSwap(int, ...);
int HIE_fn_p_stCreateSuperObjectTab(int);
int FUN_8c065f4c(void);
int FUN_8c06dc18(int);
int fn_ucChangeComportIntell(int, int);
int GLI_xSetLightColor(int, int);
int GLI_vSetLightAlphas(int, float, float);
int FUN_8c07f8e0(int);
int FUN_8c0810e0(int, int, int, int);
int FUN_8c087e9e(int, int);
int DNM_fn_vDynamicsInitDefault(int);
int MEC_fn_vCutPlatformLink(int, int);
int FUN_8c091d92(int, int);
int SAI_fn_vIsolateAllListEntryByMemoryLevel(int, int);
int SAI_fn_bInitAllTableWhen(int, int, int, int);
int SAI_fn_ucSaveAllGameTableValues(int, int, int);
int SAI_fn_ucLoadAllGameTableValues(int, int, int);
int FUN_8c09565a(int);
int FUN_8c095888(int);
int FUN_8c097244(int);
int FUN_8c09736a(int, int, int, int);
int FUN_8c0973d2(int);
int FUN_8c098776(void);
int FUN_8c0991c0(int);
int FUN_8c099456(int);
int FUN_8c0994e6(void);
int FUN_8c099800(int);
int FUN_8c09989e(int);
int FUN_8c0998d2(int);
int FUN_8c099906(int);
int FUN_8c099ab0(int, int, int);
int TMR_fn_wStopTimer(int);
int FUN_8c09fd30(int, int, int, int, float, float);
int FUN_8c0ab2ec(Stk1);
int FUN_8c0ac600(int, int, int);
int fn_p_stSkipThenElseParameter(int, int);
int FUN_8c0cc88a(int);
int FUN_8c0cc8e2(int);
int FUN_8c0ceefc(int, int, int, int);
int FUN_8c0da108(int, int);
int FUN_8c0efb60(int);
float _in_asins(float);
int _ray2_slow_strcmp1(int, int);
int buFbrExecFiberServer(int, int, int, int, float, float, float, float, float, float, float, float);
int bufferEquals(int, int, int);
int copyBytes(int, int, int);
int gdFsEntryErrFuncAll(int, int);
int gdFsGetNumRd(int);
int kmBeginPass(int);
int kmBeginScene(int);
int kmResetRenderer(void);
int kmiWriteRegister(int, int);
int kmyGetFreeSize(int, int);
int kmyRequestCallback(int);
int mpdrv_get_deviceinfo(int);
int mpdrv_get_portstatus(int);
int mpdrv_hreset(int);
int mpdrv_ischanged(int);
int mpdrv_recognize(int);
int mpdrv_stat(int, int);
int pdVibIsReady(int);
int stringEquals(int, int);
int strncpy(int, int, int);
int thunk_FUN_8c09899c(void);
int thunk_FUN_8c0999b0(void);
int thunk_FUN_8c0ab19e(void);
int thunk_FUN_8c0ab2d2(void);
int vmsfs_c_setcompletecallback(int);
int vmsfs_c_setprogresscallback(int);
int vmsfs_isformat(int, int, int, int);
int vmsfs_ismount(int);
int FUN_8c065e84(int a4, int a5);
int FUN_8c0686b8(int a4, int a5, int a6);
int fn_vDesInitDeadLoop(int a4);
int fn_vReinitComport(int a4);
void FUN_8c079e4e(int a4, int a5);
void FUN_8c079e62(int a4, int a5);
void GLI_xSetLightMatrix(int a4, int a5);
int FUN_8c0974c6(Stk1 s);
int FUN_8c0974da(Stk1 s);
int FUN_8c0974ee(Stk1 s);
int FUN_8c0a0266(int a4, int a5, int a6);
int FUN_8c0ab380(int a4);
float FUN_8c0ab68c(float f4);
int FUN_8c0dced8(int a4, int a5, int a6, int a7);
int kmyInitializeInterrupt(int a4, int a5, int a6, int a7);
int FUN_8c0dda00(void);
int FUN_8c0dda14(void);
int FUN_8c0ef9f8(int a4, int a5, int a6);
void GLI_xSetMaterialAmbientCoef(int a4, int a5);
int GLI_xGetMaterialAmbientCoef(int a4, int a5);
void GLI_xSetMaterialDiffuseCoef(int a4, int a5);
int GLI_xGetMaterialDiffuseCoef(int a4, int a5);
int FUN_8c013584(void);
int FUN_8c011650(void);
int FUN_8c025ee6(int a4);
int FUN_8c039ce6(void);
int FUN_8c039d08(void);
int fn_bIsNextLevelNameValid(void);
int FUN_8c045754(void);
int FUN_8c0480a6(int a4);
int FUN_8c0502ce(void);
int FUN_8c054240(void);
int FUN_8c05693a(int a4);
int MOR_fn_hGetMorphedObject(int a4);
int MOR_fn_vDoMorph(int a4);
int FUN_8c0606e0(int a4);
int SND_fn_vSetDopplerFactorSnd(int a4);
void FUN_8c0611fa(Stk4 s);
int FUN_8c062dbe(int a4, int a5);
int FUN_8c065d6a(void);
int FUN_8c067440(int a4, int a5);
void FUN_8c04ee76(void);
int FUN_8c07fed2(void);
int fn_hGetObjectsTableOfFamilyByIndex(int a4, int a5);
int FUN_8c0970d8(Stk4 s);
int FUN_8c0970ae(int a4, int a5, int a6);
void FUN_8c0986fc(int a4);
int FUN_8c099b40(int a4, int a5);
int FUN_8c099c0e(void);
int FUN_8c099c20(void);
int FUN_8c0a0166(int a4, int a5, int a6);
int FUN_8c0ab2c4(void);
int FUN_8c0ab34a(int a4);
int FUN_8c0db720(Stk1 s);
int FUN_8c011372(void);
int FUN_8c011382(void);
int FUN_8c014d20(void);
int FUN_8c019e40(int a4);
int FUN_8c039cf8(void);
int fn_vSetFirstLevelName(int a4);
int fn_vSetNextLevelName(int a4);
int FUN_8c046ee0(int a4, int a5, int a6, int a7);
int GAM_pc_RetObjetInfoMusic(int a4, int a5, int a6);
int FUN_8c0568e8(int a4);
int FUN_8c05b4e0(int a4, int a5);
int FUN_8c05bca8(int a4);
float FUN_8c05e6ea(int a4, int a5);
int SAI_fn_ucPlayerSaveValues(int a4);
int SAI_fn_ucLoadPlayerValues(int a4);
int SND_fn_vSetSoftDirectory(int a4);
int SND_fn_bLoadDataInMem(void);
int FUN_8c0662bc(void);
int FUN_8c068506(int a4);
int fn_GetDsgVarType(int a4);
int FUN_8c079ec4(int a4, float f4);
int FUN_8c07a9c0(void);
int FUN_8c07ada0(int a4);
int FUN_8c094aa0(int a4);
int SND_fn_vInitTheme(void);
int FUN_8c09d404(int a4);
int FUN_8c09d414(int a4);
int FUN_8c09d424(int a4);
int FUN_8c0b0a00(int a4);
int FUN_8c0b0a10(int a4);
int FUN_8c0b0a20(int a4);
int FUN_8c0b0a50(int a4);
int FUN_8c0b0a60(int a4);
int syHwCacheFinish(int a4, int a5, int a6, int a7);
int FUN_8c01091e(void);
int FUN_8c01092c(void);
int SND_fn_lGetVolumeLineSound(int a4);
int FUN_8c019164(void);
void FUN_8c0385d8(void);
float FUN_8c0388ea(void);
int FUN_8c03ace8(float f4, float f5, float f6);
int FUN_8c03ad40(float f4, float f5, float f6);
int FUN_8c03b6a6(int a4);
int FUN_8c039138(int a4);
int fn_v3dDataInitValueSAI(int a4);
int FUN_8c050be0(int a4, int a5, float f4, float f5);
int FUN_8c050c0a(int a4, float f4, float f5, float f6);
int FUN_8c05687c(int a4);
int CAM_fn_hGetActiveCamera(int a4);
int FUN_8c05a680(int);
int FUN_8c05c188(int a4);
int SAI_fn_bInitAllWhen(int a4, int a5, int a6, int a7);
int HIE_fn_hForceGetSuperObjectNextBrother(int a4);
int HIE_fn_hForceGetSuperObjectPrevBrother(int a4);
int HIE_fn_vInitGlobalMatrixFrameCounter(int a4);
int FUN_8c06dc0a(void);
int FUN_8c0716e0(int a4);
int FUN_8c079eb6(int a4, int a5, int a6);
int FUN_8c07a740(void);
int FUN_8c07a74e(void);
int FUN_8c07a75c(void);
int GLI_vGetLightNearFar(int a4, int a5, int a6);
int GLI_vGetLightAlphas(int a4, int a5, int a6);
int FUN_8c0810a0(int a4);
int FUN_8c0835ba(int a4);
int FUN_8c085660(int a4, int a5, int a6);
int FUN_8c091e20(int a4, int a5);
int SND_fn_vGetDefaultRollOff(int a4);
int FUN_8c09cf24(int a4);
void FUN_8c09d940(int a4, int a5);
void FUN_8c0a1756(int a4, int a5);
int FUN_8c0a2b66(int a4, int a5);
int FUN_8c0ac1a4(int a4, int a5);
int fn_p_stElseKeyWord(int a4, int a5);
int FUN_8c0d392e(int a4, int a5, int a6, int a7);
int FUN_8c0d7424(int a4, int a5);
int FUN_8c0d3aa0(void);
int FUN_8c0d8c06(int a4);
int FUN_8c0d8c14(int a4);
int FUN_8c0e0a40(int a4, int a5);
int FUN_8c097226(int a4, int a5);
void FUN_8c010094(void);
int FUN_8c010b08(void);
void init_association(void);
void FUN_8c01a5d4(void);
int fn_v3dDataFreeInitValueSAI(int a4);
int FUN_8c0509a8(int a4, float f4, float f5);
int FUN_8c0509fe(int a4, float f4, float f5);
int FUN_8c050ad4(int a4, int a5);
int FUN_8c051050(int a4, int a5);
int FUN_8c055032(int a4);
int fn_vSetHitPointsToInitValue(int a4);
int fn_vSetHitPointsMaxToInitValue(int a4);
int FUN_8c05a416(int a4, int a5);
int FUN_8c05a4c0(int a4);
void FUN_8c05b4d4(int a4);
int FUN_8c05c228(int a4);
int FUN_8c05c234(int a4);
int FUN_8c05cade(int a4);
int FUN_8c05cd40(void);
int FUN_8c05cdb4(int a4);
int SND_fn_rMulRealRealQuickSnd(int a4, int a5);
int FUN_8c06289c(void);
int FUN_8c064ed8(void);
int FUN_8c083672(int a4);
int FUN_8c085654(int a4, int a5, int a6);
int FUN_8c0858da(int a4, int a5);
int FUN_8c085aa2(int a4, int a5);
int FUN_8c0da908(int a4, int a5);
int FUN_8c0da91c(int a4, int a5);
int FUN_8c0da930(int a4, int a5);
int FUN_8c0da944(int a4, int a5);
int FUN_8c0da958(int a4, int a5);
int FUN_8c0da994(int a4, int a5);
int FUN_8c0da980(int a4, int a5);
int POS_fn_vSetIdentityMatrix(int a4, int a5, int a6, int a7);
int FUN_8c038238(void);
int FUN_8c03a89c(void);
void FUN_8c03aa9a(int a4, int a5, int a6);
int FUN_8c03b11e(int a4);
int FUN_8c0474aa(void);
void FUN_8c04e280(int a4);
int FUN_8c04f656(int a4);
void FUN_8c0502e0(int a4);
int FUN_8c050bc0(int a4, int a5, float f4);
int PLA_fn_vInitHeaps(int a4, int a5, int a6, int a7);
int FUN_8c05bc8a(int a4);
int FUN_8c05bc9e(int a4);
int FUN_8c05bc94(int a4);
int FUN_8c05bcb8(int a4);
int FUN_8c05bd80(int a4);
int FUN_8c05caea(int a4);
int fn_ucIsThereAnotherCommand(int a4, int a5);
int GLI_vSetLightNearFar(int a4, float f4, float f5);
int FUN_8c0808ba(void);
int FUN_8c084020(int a4);
int GEO_xGetElementType(int a4, int a5);
int MEC_fn_vFreePlatformLink(int a4, int a5);
int FUN_8c094582(int a4);
void FUN_8c0a174c(int a4, int a5);
void FUN_8c0cc706(int a4, int a5);
int FUN_8c0cd2ec(int a4);
int FUN_8c0cf6c0(int a4);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(int);
int FUN_8c0d1740(int a4, int a5, int a6);
int FUN_8c0d1768(int a4, int a5, int a6);
void FUN_8c0d6fc8(int a4, int a5);
int FUN_8c0daa0c(int a4, int a5, int a6);
int FUN_8c0daa34(int a4, int a5, int a6);
int FUN_8c0daa20(int a4, int a5, int a6);
int FUN_8c0daa48(int a4, int a5, int a6);
void FUN_8c0dc560(int a4);
void FUN_8c0dc5a0(int a4);
void FUN_8c0dc6c0(int a4);
void FUN_8c0dc700(int a4);
int FUN_8c0df0e0(int a4);
int FUN_8c0e4928(void);
int FUN_8c0e4932(int a4);
int FUN_8c0e4946(int a4);
int FUN_8c0e493c(void);
int FUN_8c0e4972(int a4);
int FUN_8c0e4950(void);
int FUN_8c0e497c(void);
int FUN_8c0e4986(int a4);
int FUN_8c0e4990(void);
int FUN_8c0e49aa(void);
int FUN_8c0e49be(int a4);
int FUN_8c0e49c8(void);
int FUN_8c0e49d2(int a4);
int FUN_8c0e4a0c(int a4);
int FUN_8c0e49dc(void);
int FUN_8c0e4a16(void);
void adxstm_sj_internal_error(void);
void FUN_8c010d60(void);
int FUN_8c011956(int a4);
int GLI_vLockAnimatedTexture(int a4);
int GLI_vUnLockAnimatedTexture(int a4);
void FUN_8c037d80(void);
int FUN_8c038230(void);
void FUN_8c03853e(void);
int FUN_8c03aa92(void);
void fn_vFreeNextLevelName(void);
int fn_vStopEngineClock(void);
int FUN_8c047ef0(int a4);
int FUN_8c047ef8(int a4);
int FUN_8c047f00(int a4);
int FUN_8c047f10(int a4);
int FUN_8c047f18(int a4);
int FUN_8c047f20(int a4);
int FUN_8c04dbc0(void);
int FUN_8c04dc6a(void);
int FUN_8c04f64e(int a4, int a5);
int FUN_8c05689e(int a4);
void FUN_8c0568e0(int a4, int a5);
void FUN_8c05b2c0(void);
int FUN_8c05b25c(void);
void FUN_8c05bd8a(void);
int FUN_8c05bf1c(void);
void FUN_8c05c036(void);
int FUN_8c05cad6(void);
void SAI_fn_vSAIUseFixMemory(void);
int SAI_fn_vSAIUseLevelMemory(void);
int SAI_fn_vFreeLevelMemory(void);
void FUN_8c05ee40(void);
int FUN_8c05f724(void);
void FUN_8c062696(void);
int FUN_8c0639a0(int a4);
void FUN_8c07ac00(void);
int GLI_vCopyLight(int a4, int a5, int a6, int a7);
int FUN_8c07fee4(void);
int fn_ucGetHitPoints(int a4);
int FUN_8c083008(int a4, int a5);
int FUN_8c083010(int a4, int a5);
int fn_ucGetHitPointsMax(int a4);
int FUN_8c083098(int a4, int a5);
int SECT_fn_bIsThisSectorVirtual(int a4);
float FUN_8c094ac0(int a4);
int fn_cGetSectorCameraType(int a4);
int FUN_8c09cfe0(int a4);
int FUN_8c09cfec(int a4);
int FUN_8c0b2de6(int a4);
int FUN_8c0cc570(void);
int FUN_8c0cc568(void);
int FUN_8c0cd272(void);
void FUN_8c0db154(void);
int mpdrv_set_hreset(int a4);
void FUN_8c0f0e44(void);
int FUN_8c0f0e06(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int GLI_lGetMaterialNumberOfAnimatedTexture(int a4);
void Erm_fn_vSetCallBackForExit(int a4);
void FUN_8c03aa7a(int a4);
int FUN_8c03aa80(void);
void FUN_8c03aa86(int a4);
int FUN_8c03aa8c(void);
void FUN_8c03ad4e(float f4);
int thunk_FUN_8c012b60(int a4);
int fn_ul3dDataSizeOf(void);
int thunk_FUN_8c0810e0(int a4, int a5, int a6, int a7);
int fn_p_szGetFirstLevelName(void);
int fn_p_szGetLevelName(void);
int FUN_8c04523a(void);
int fn_p_szGetNextLevelName(void);
int thunk_SAI_fn_vSAIUseLevelMemory(void);
int FUN_8c045f72(void);
int CAM_fn_ulCineinfoSizeOf(void);
int FUN_8c046dea(int a4);
int FUN_8c046dfc(int a4);
int FUN_8c046e08(int a4);
int fn_ucCollSetGetColliderPriority(int a4);
int fn_ucCollSetGetColliderType(int a4);
int fn_vCollSetSetColliderPriority(int a4, int a5);
int fn_vCollSetSetColliderType(int a4, int a5);
int FUN_8c047ede(int a4);
int CS_fn_vSetCharacterPriority(int a4, int a5);
int FUN_8c0480a0(int a4, int a5);
void FUN_8c048980(int a4);
void FUN_8c04c318(int a4);
int FUN_8c050ba0(int a4);
int FUN_8c050bb6(int a4, int a5);
int fn_hMakeOneObjectFromManyZdx(int a4, int a5);
int fn_hStaticMakeOneObjectFromManyZdx(int a4, int a5);
int FUN_8c05bd92(void);
int FUN_8c05bf86(void);
int FUN_8c05ca74(void);
int FUN_8c05cdf8(void);
int SND_fn_vCopySoundParam(int a4, int a5, int a6, int a7);
void invalidate_ptrvalid_snd(int a4);
int thunk_FUN_8c09736a(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0973d2(int a4);
int thunk_FUN_8c097244(int a4);
int SND_fn_szGetSoftDirectory(void);
int FUN_8c063978(int a4);
int thunk_FUN_8c012acc(int a4);
void fn_vSetProcedureActionReturn(int a4);
int FUN_8c07a79c(void);
int FUN_8c07a7a2(void);
void GLI_xGetLightState(int a4, int a5);
int GLI_ucGetObjectLighted(int a4);
float FUN_8c07b0cc(int a4);
float FUN_8c07b0d8(int a4);
float FUN_8c07b120(int a4);
float FUN_8c07b12c(int a4);
float FUN_8c07b138(int a4);
int FUN_8c082782(void);
int fn_scGetSpeedInState(int a4);
int FUN_8c084204(int a4);
float GEO_xGetZFar(void);
void GEO_vSetZFar(float f4);
float GEO_xGetZFarTransparencyZone(void);
float FUN_8c084808(void);
int GEO_xGetGeometricObjectNumberOfElementsMax(int a4);
void FUN_8c087f46(int a4);
int SECT_fn_p_stGetMinPointInBorder(int a4);
int SECT_fn_p_stGetMaxPointInBorder(int a4);
void FUN_8c095e90(int a4);
int SND_fn_bAnyPlayingTheme(void);
int thunk_FUN_8c0ab2c4(void);
int FUN_8c09999e(void);
int FUN_8c09c238(void);
void FUN_8c09d194(int a4);
float FUN_8c09d94e(int a4);
void FUN_8c0a1740(int a4, int a5);
int FUN_8c0a1746(int a4);
int thunk_FUN_8c099456(int a4);
int thunk_FUN_8c0991c0(int a4);
int thunk_FUN_8c098776(void);
int thunk_FUN_8c099800(int a4);
int thunk_FUN_8c099ab0(int a4, int a5, int a6);
int thunk_FUN_8c09989e(int a4);
int thunk_FUN_8c0998d2(int a4);
int thunk_FUN_8c099b40(int a4, int a5);
void FUN_8c0ab4c0(int a4);
int thunk_FUN_8c0ceefc(int, int, int, int);
int FUN_8c0d1168(int a4, int a5);
int FUN_8c0d7534(void);
int thunk_FUN_8c0e48c4(int a4, int a5);
int thunk_FUN_8c0e48de(int a4);
int FUN_8c0d9272(void);
int thunk_FUN_8c0e48ee(int a4);
int buSetProgressCallback(int a4);
int buSetCompleteCallback(int a4);
int buIsFormat(int a4, int a5, int a6, int a7);
int buIsReady(int a4);
int thunk_FUN_8c0db1bc(int a4);
int FUN_8c0dcb80(void);
int thunk_FUN_8c0f0e06(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ef1a0(void);
int FUN_8c0ef1e0(void);
int FUN_8c0ef9f0(int a4, int a5);
int FUN_8c0efa10(int a4, int a5);
int FUN_8c0efa18(int a4, int a5);
void FUN_8c0108a6(void);
void FUN_8c011be4(int a4, int a5);
void FUN_8c013580(void);
int thunk_FUN_8c012f2a(int, int, int);
int FUN_8c0337c4(void);
int FUN_8c03d4a0(void);
void FUN_8c03d4bc(void);
void FUN_8c03d4c0(void);
int fn_ulBrainSizeOf(void);
int CAM_fn_ulCineinfoInternalSizeOf(void);
void FUN_8c0474b4(void);
int FUN_8c04a0a0(void);
int FUN_8c04a8b8(int a4);
int FUN_8c04a8c0(int a4);
int FUN_8c04cbaa(void);
int FUN_8c04f700(void);
int fn_ulLightSizeOf(void);
int fn_hMSLightGetLightNodeInSector(int a4);
int FUN_8c050ba6(int a4);
void FUN_8c050bae(int a4, int a5);
int FUN_8c050bb2(int a4);
int FUN_8c050bbc(int a4);
int FUN_8c050bca(int a4);
int FUN_8c050bee(int a4);
int fn_ulMSSoundSizeOf(void);
int fn_xMSSoundGetSaturationDistance(int a4);
int fn_xMSSoundGetBackGroundDistance(int a4);
void fn_vMSSoundSetSaturationDistance(int a4, int a5);
void fn_vMSSoundSetBackGroundDistance(int a4, int a5);
int FUN_8c051500(void);
void FUN_8c052bf8(void);
int fn_ulSectInfoSizeOf(void);
int FUN_8c055c1a(int a4);
void FUN_8c055c1e(int a4, int a5);
int fn_ulStdGameSizeOf(void);
int FUN_8c058c66(int a4);
int FUN_8c05a3fa(int a4);
void FUN_8c05a3fe(int a4, int a5);
int FUN_8c05a402(int a4);
int FUN_8c05a406(int a4);
int FUN_8c05a40e(int a4);
void FUN_8c06120c(void);
void FUN_8c0614e0(void);
void SND_fn_vInitThreadSnd(void);
int FUN_8c06334c(void);
void SND_fn_vEnterCriticalSectionThreadSnd_(void);
void SND_fn_vDesInitThreadSnd(void);
void SND_fn_vQuitCriticalSectionThreadSnd(void);
void SND_fn_vMouchardThreadsnd(void);
void SND_fn_vDisplayError(void);
void SND_fn_vDisplayErrorEx(void);
void FUN_8c0634c2(void);
int FUN_8c071592(int a4);
void GLI_xSetLightState(int a4, int a5);
int GLI_lGetLightType(int a4);
int FUN_8c082068(int a4);
int FUN_8c082764(int a4);
int FUN_8c082788(int a4);
void FUN_8c082e60(void);
int FUN_8c082f32(int a4);
int FUN_8c08366e(int a4);
int FUN_8c084032(int a4);
int FUN_8c08402a(int a4);
int FUN_8c084060(void);
int FUN_8c0840c8(void);
int FUN_8c084114(void);
int FUN_8c084190(int a4);
int fn_hGetNextStateInState(int a4);
int FUN_8c0841c4(int a4);
int fn_hGetStateToGoInTransition(int a4);
int fn_ucGetLinkingTypeInTransition(int a4);
int GEO_bIsLookAt(int a4);
int GMT_fn_hGetCollideMaterialIdentifier(int a4);
int FUN_8c08ebae(int a4);
int DNM_fn_vInitBaseMechanic(int a4);
int FUN_8c0932d8(int a4);
int FUN_8c0932dc(int a4);
int FUN_8c093320(int a4);
int FUN_8c093324(int a4);
int FUN_8c093416(int a4);
int FUN_8c09341a(int a4);
void FUN_8c094480(int a4, int a5);
void FUN_8c0944fa(int a4, int a5);
int FUN_8c094f60(void);
void FUN_8c0963b0(void);
void FUN_8c09647c(void);
int FUN_8c0975bc(void);
int FUN_8c097da4(void);
int FUN_8c097da8(void);
void FUN_8c097dac(void);
void FUN_8c097f1c(void);
void FUN_8c097f2c(void);
int FUN_8c097f8c(void);
int FUN_8c097f94(void);
int FUN_8c097f98(void);
void FUN_8c097fa4(void);
void FUN_8c097fcc(void);
void FUN_8c097fd0(void);
int FUN_8c0999a4(void);
void FUN_8c0999ac(void);
int FUN_8c0999b0(void);
void FUN_8c099a28(void);
void FUN_8c099a4c(void);
void FUN_8c099a50(void);
void FUN_8c099a54(void);
void FUN_8c099a58(void);
void FUN_8c099a5c(void);
void FUN_8c099a60(void);
int FUN_8c099a64(void);
int FUN_8c099a70(void);
int FUN_8c09c23e(void);
int FUN_8c0a2880(int a4);
int FUN_8c0a2888(int a4);
void FUN_8c0ab19e(void);
void FUN_8c0ab1a2(void);
void FUN_8c0ab2d2(void);
int FUN_8c0b2e20(int a4);
void FUN_8c0d062e(void);
void FUN_8c0d14e4(void);
void FUN_8c0d1542(void);
int thunk_FUN_8c0d75d8(int a4, int a5);
int thunk_FUN_8c0daa6c(int a4, int a5, int a6);
int thunk_FUN_8c0daa9e(int a4, int a5, int a6);
int FUN_8c0dde84(int a4);
int FUN_8c0e9a6c(void);
void FUN_8c0f0e4c(void);
void FUN_8c0f16d6(void);


int syHwCacheFinish(int a4, int a5, int a6, int a7)
{
    return ((int (*)(int, int, int, int))(0xAC0D10A6))(0xAC0D10A6, a5, a6, a7);
}


int FUN_8c0d7424(int a4, int a5)
{
    return (FUN_8c0da994(a4, a5));
}


int FUN_8c0d8c06(int a4)
{
    return (mpdrv_get_deviceinfo(a4));
}

int FUN_8c0d8c14(int a4)
{
    return (mpdrv_get_portstatus(a4));
}


int FUN_8c0da908(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x0);
}

int FUN_8c0da91c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x1);
}

int FUN_8c0da930(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x2);
}

int FUN_8c0da944(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x3);
}

int FUN_8c0da958(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x4);
}

int FUN_8c0da994(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x7);
}

int FUN_8c0da980(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x6);
}


void FUN_8c0cc706(int a4, int a5)
{
    (((struct o0_uint *)0x8C00FFF0)->v) = a4;
    (((struct o4_uint *)0x8C00FFF0)->v) = a5;
}

int FUN_8c0cd2ec(int a4)
{
    *(unsigned int *)(((*(int *)0x8C0F430C) + 0x30)) = a4;
    return 0x1;
}

int FUN_8c0cf6c0(int a4)
{
    return (*(int *)((0x8C2EB500 + (a4 << 2))));
}


/* manual: a jump through the table that leaves r4 to the target, so it passes its one argument on */
int FUN_8c0d0770(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C2EC8AC) + 0x4));
    return ((int (*)(int))(t1))(a4);
}


int FUN_8c0daa0c(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c0daa34(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x2);
}

int FUN_8c0daa20(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x1);
}

int FUN_8c0daa48(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}


int FUN_8c0e4928(void)
{
    return ((((struct o10C4_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e4932(int a4)
{
    (((struct o10CC_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10CC;
}

int FUN_8c0e4946(int a4)
{
    (((struct o10D0_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10D0;
}

int FUN_8c0e493c(void)
{
    return ((((struct o10CC_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e4972(int a4)
{
    (((struct o10C8_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10C8;
}

int FUN_8c0e4950(void)
{
    return ((((struct o10D0_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e497c(void)
{
    return ((((struct o10C8_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e4986(int a4)
{
    (((struct o10D8_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10D8;
}

int FUN_8c0e4990(void)
{
    return ((((struct o10D8_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e49aa(void)
{
    return ((((struct o10E4_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e49be(int a4)
{
    (((struct o10DC_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10DC;
}

int FUN_8c0e49c8(void)
{
    return ((((struct o10DC_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e49d2(int a4)
{
    (((struct oFAC_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0xFAC;
}

int FUN_8c0e4a0c(int a4)
{
    (((struct oFBC_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0xFBC;
}

int FUN_8c0e49dc(void)
{
    return ((((struct oFB0_int *)((*(int *)0x8C2F09FC)))->v));
}

int FUN_8c0e4a16(void)
{
    return ((((struct oFBC_int *)((*(int *)0x8C2F09FC)))->v));
}


int FUN_8c0cc570(void)
{
    return FUN_8c0cc8e2((*(int *)0x8C0F2C7C));
}

int FUN_8c0cc568(void)
{
    return FUN_8c0cc88a((*(int *)0x8C0F2C7C));
}


void FUN_8c0db154(void)
{
    *(unsigned int *)0x8C0F4370 = 0x0;
}

int mpdrv_set_hreset(int a4)
{
    return mpdrv_hreset(a4);
}

void FUN_8c0f0e44(void)
{
    *(unsigned int *)0x8C0F462C = 0x0;
}

int FUN_8c0f0e06(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return buFbrExecFiberServer((*(int *)0x8C2FA914), a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
}


/* manual: hands its argument registers on to the function it jumps to */
int thunk_FUN_8c0ceefc(int a4, int a5, int a6, int a7)
{
    return FUN_8c0ceefc(a4, a5, a6, a7);
}

int FUN_8c0d1168(int a4, int a5)
{
    return (a5 - a4);
}

int FUN_8c0d7534(void)
{
    return 0x8C0F3940;
}

int thunk_FUN_8c0e48c4(int a4, int a5)
{
    return mpdrv_stat(a4, a5);
}

int thunk_FUN_8c0e48de(int a4)
{
    return mpdrv_ischanged(a4);
}

int FUN_8c0d9272(void)
{
    return (*(int *)0x8C2EED18);
}

int thunk_FUN_8c0e48ee(int a4)
{
    return mpdrv_recognize(a4);
}

int buSetProgressCallback(int a4)
{
    return vmsfs_c_setprogresscallback(a4);
}

int buSetCompleteCallback(int a4)
{
    return vmsfs_c_setcompletecallback(a4);
}

int buIsFormat(int a4, int a5, int a6, int a7)
{
    return vmsfs_isformat(a4, a5, a6, a7);
}

int buIsReady(int a4)
{
    return vmsfs_ismount(a4);
}

int thunk_FUN_8c0db1bc(int a4)
{
    return pdVibIsReady(a4);
}


int thunk_FUN_8c0f0e06(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c0f0e06(a4, a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
}


void FUN_8c0d062e(void)
{
    
}

void FUN_8c0d14e4(void)
{
    
}

void FUN_8c0d1542(void)
{
    
}

int thunk_FUN_8c0d75d8(int a4, int a5)
{
    return stringEquals(a4, a5);
}

int thunk_FUN_8c0daa6c(int a4, int a5, int a6)
{
    return bufferEquals(a4, a5, a6);
}

int thunk_FUN_8c0daa9e(int a4, int a5, int a6)
{
    return copyBytes(a4, a5, a6);
}


int FUN_8c0e9a6c(void)
{
    return 0x0;
}

void FUN_8c0f0e4c(void)
{
    
}


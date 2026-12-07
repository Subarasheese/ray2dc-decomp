typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E_uchar { char p[0x10E]; unsigned char v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o42_uchar { char p[0x42]; unsigned char v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o52_short { char p[0x52]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_float { char p[0xEC]; float v; };
int FUN_0c1829f8(int);
int FUN_0c182a58(int, int, int, int);
int FUN_0c182b04(void);
int FUN_0c187a88(int, int, int, int);
int FUN_8c010130(int, int, int, int);
int FUN_8c01029c(int);
int FUN_8c0116ce(int);
int FUN_8c0117a0(int);
int FUN_8c012a38(int, int, int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int fn_vRajAllVolumeForLine(int);
int SND_fn_vResumeSound(void);
int FUN_8c0199c4(int);
int FUN_8c01b1a0(void);
int ReinitDesignerVariables(int);
int fn_vReinitAIComport(int);
int fn_vSimulateMindAllocationFromAnotherMind(int, int);
int FUN_8c03703a(int, int);
int fn_v3dDataSetFrameRate(int, int);
int FUN_8c0441e8(int);
int fn_vLoadEngineClock(void);
int CS_fn_hGetZdxList(int, int);
int CS_fn_eGetPrivilegedActivationZone(int, int, int);
int FUN_8c048780(int);
int FUN_8c048820(int);
int FUN_8c04c336(int);
int FUN_8c04c34e(int);
int FUN_8c04d8da(int);
int fn_vInitAllObjectTree(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c055080(int, int);
int PLA_fn_bTestIfEndOfAction(int);
int FUN_8c05689e(int);
int CAM_fn_p_stGetViewPortManagement(int);
int FUN_8c05a3fa(int);
int FUN_8c05a7fe(int, int, int, int);
int FUN_8c05a904(int);
int FUN_8c05bf1c(void);
int FUN_8c05cd40(void);
int FUN_8c05cd4c(void);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bInsertLongInTable(int, int);
int SND_fn_vSetDopplerFactorSnd(int);
int SND_fn_vStopSnd(int, int, int, int);
int SND_fn_vResumeTransitionSnd(int);
int SND_fn_vPauseTransitionSnd(int);
int SND_fn_rGetPosSnd(int, int, int, int);
int SND_fn_rMulRealRealQuickSnd(int, int);
int FUN_8c062742(void);
int FUN_8c062960(int, int);
int SND_fn_vDisplayError(int, int);
int SND_fn_iGetIdDataDirectory(int);
int FUN_8c064160(int, int);
int GEO_fn_hCreateMatrix(int, int, int, int);
int HIE_fn_vInitMatrixStack(int, int, int, int);
int HIE_fn_vPushMatrix(int);
int HIE_fn_vChangeFather(int, int, int);
int FUN_8c064eb8(int);
int FUN_8c0678e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c06d4d0(int, int, int, int);
int FUN_8c06d5a0(int, int, int);
int FUN_8c06d5ba(int, int, int, int);
int FUN_8c072282(int, int, int);
int FUN_8c07275c(int, int, int, int);
int fn_ucSetDsgVar(int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c079f00(int, int, int, int);
int GLI_xGetLightState(int, int);
int GLI_vGetLightAlphas(int, int, int);
int FUN_8c0841c4(int);
int GEO_fn_vComputeCameraParametersForCulling(int, int, int, int, float);
int MEC_fn_vSetPlatformLink(int, int, int);
int fn_hSearchAnElementInList(int, int, int);
int SAI_fn_bFreeAnElementFromList(int, int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
int SAI_fn_bRestoreAnElementFromList(int);
int SND_fn_rPseudoNormeVectorSnd(int);
int FUN_8c0975bc(void);
int HIE_fn_bSendSPOToFixViewport(int);
int FUN_8c09d060(int, int, int);
int FUN_8c09d424(int);
int FUN_8c09d6ae(int, int);
int FUN_8c09d740(int, int, int, int);
int FUN_8c09d7a2(int, int, int);
int FUN_8c09d7f0(int, int, int);
int FUN_8c09dc0a(int, int, int, int);
int FUN_8c09dcc0(int, int, int);
int FUN_8c0a11c0(int, int);
int FUN_8c0a2306(int);
int FUN_8c0a23e6(int, int, float);
int FUN_8c0a2a30(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9272(void);
int FUN_8c0ec620(int, int);
extern float _builtin_fipr(float *, float *);
extern float _builtin_sqrtf(float);
int gdFsGetStat(int);
int kdSetHandler(int, int);
int kmSetEORCallback(int, int);
int kmSetFatalErrorCallback(int);
int kmSetTexOverflowCallback(int, int);
int kmWaitVBlank(void);
int kmiWriteRegister(int, int);
int kmyInitializeFogTable(void);
int kmyUnregisterCallback(int);
int sd2ndHostCmdSendList(int, int);
int sdSysWrkInit(int, int);
int strncpy(int, int, int);
int thunk_FUN_8c012f2a(int, int, int);
int SND_fn_bIsMusicPlayingSound(int, int, int);
int thunk_FUN_8c099800(int);
int thunk_FUN_8c09989e(int);
int thunk_FUN_8c0998d2(int);
int thunk_FUN_8c09999e(int, int, int);
int thunk_FUN_8c099a28(void);
int vmsfs_c_exit(void);
int vmsfs_exit(void);
int vmsfs_read_retry(int, int, int);
int vmsfs_write_retry(int, int, int);
float FUN_8c072220(float f4, float f5, float f6);
void FUN_8c044f66(void);
int SAI_dc_fn_lReadSaveBuffer(int a4, int a5, int a6, int a7);
int HIE_fn_vComputeNewRelativeMatrix(int a4, int a5, int a6, int a7);
int HIE_fn_vRefreshHierarchy(int a4);
int FUN_8c052c80(int a4);
int fn_hIfExistTransitionalWithTargetState(int a4, int a5);
int fn_vInitAllObjectsWhenPlayerDead(int a4, int a5, int a6, int a7);
int FUN_8c093b74(int a4, int a5, int a6);
int SAI_dc_fn_lWriteSaveBuffer(int a4, int a5, int a6, int a7);
int FUN_8c082e40(int a4, int a5, int a6, int a7);
int FUN_8c0a2408(int a4, int a5, float f4);
int FUN_8c0a1248(int a4, int a5);
int sdLibInit(int a4, int a5);
int FUN_8c0cd1dc(int a4, int a5);
int FUN_8c010434(int a4, int a5);
int FUN_8c01052c(int a4, int a5);
int FUN_8c010484(int a4, int a5);
int GLI_xSetMaterialTextureScrollingOnOff(int a4, int a5);
int FUN_8c02594c(int a4, int a5, int a6);
int FUN_8c048028(int a4, int a5);
int FUN_8c04cd4a(void);
int fn_hReturnHandleMicroFromIndex(int a4);
int GAM_fn_hGetCurrentSector(int a4);
int FUN_8c0581b0(int a4);
int GMT_fn_hCreateGameMaterial(void);
float FUN_8c05e5f4(int a4, int a5, int a6);
float FUN_8c05e612(int a4, int a5, int a6);
float FUN_8c05f8ac(int a4, int a5, float f4, float f5, float f6);
void pre_initSnd(void);
int SND_fn_pStGetBankDescriptor(int a4);
int SND_fn_rGetRandomSnd(int a4);
int FUN_8c0639a8(int a4, int a5, int a6);
int FUN_8c0686d0(void);
int FUN_8c06ff28(int a4, int a5, int a6);
int FUN_8c06ff46(int a4, int a5, int a6, int a7);
int FUN_8c0716ee(int a4, int a5, int a6, int a7);
int FUN_8c07170c(int a4, int a5, int a6);
int FUN_8c071786(int a4, int a5, int a6);
int FUN_8c072888(int a4, int a5, int a6);
int FUN_8c0728a6(int a4, int a5, int a6);
int FUN_8c072900(int a4, int a5, int a6);
int FUN_8c07291e(int a4, int a5, int a6);
int FUN_8c07293c(int a4, int a5, int a6);
int FUN_8c07295a(int a4, int a5, int a6);
int FUN_8c072978(int a4, int a5, int a6);
int FUN_8c07ab9a(int a4);
int FUN_8c07ac08(int a4);
int SAI_dc_fn_lWriteSaveMarker(int a4);
int SND_fn_vStopRandom(int a4, int a5, int a6, int a7);
int FUN_8c09715a(int a4, int a5, int a6, int a7);
int FUN_8c09d1a0(int a4, int a5);
int ANI_fn_vFreeze(int a4);
int AI_fn_p_stIsJoypadConnected(int a4, int a5, int a6);
int AI_fn_p_stIsButtonPadJustPressed(int a4, int a5, int a6);
int FUN_8c0b2e84(int a4, int a5);
int FUN_8c0b3890(int a4, int a5);
int FUN_8c0b6c40(int a4, int a5);
int gdFsFinish(void);
int FUN_8c0d6c20(int a4);
int buExit(void);
int FUN_8c0dd580(int a4, int a5, int a6);
int FUN_8c0104d4(int a4);
int FUN_8c010500(int a4);
int FUN_8c0104b0(int a4);
int FUN_8c01045a(int a4);
int FUN_8c01057e(int a4);
int FUN_8c011f80(int a4, int a5, int a6, int a7);
int FUN_8c01195e(int a4, int a5);
int FUN_8c0199a0(int a4);
int FUN_8c02243a(int a4, int a5);
int FUN_8c01a106(int a4, int a5, int a6, int a7);
void fn_vReinitAI(int a4);
int FUN_8c0382c0(int a4, int a5, int a6);
int FUN_8c03867c(void);
int fn_v3dDataSetBrainComputationFrequency(int a4, int a5);
void FUN_8c047e2c(int a4, int a5, float f4);
int FUN_8c047f28(int a4, int a5);
int FUN_8c047f80(int a4, int a5);
int FUN_8c047f9c(int a4, int a5);
int FUN_8c04800c(int a4, int a5);
int FUN_8c04d91a(int a4);
int FUN_8c04dd3c(void);
float FUN_8c050a40(int a4);
float FUN_8c050a8a(int a4);
void FUN_8c0582c0(float f4);
int fn_lGetZdxListNumberOfElements(int a4, int a5);
int FUN_8c05cdc0(void);
int FUN_8c05cddc(int a4);
int SND_fn_vPauseSnd(int a4, int a5, int a6, int a7);
int SND_fn_vResumeSnd(int a4, int a5, int a6, int a7);
int HIE_fn_bPopOnCameraMatrixStack(void);
int FUN_8c064b00(int a4, int a5, int a6, int a7);
int FUN_8c064e60(int a4);
int FUN_8c06d5ea(int a4, int a5, int a6, int a7);
void FUN_8c0716c4(int a4, int a5);
int FUN_8c0725e2(int a4, int a5, int a6);
int FUN_8c0726f2(int a4, int a5, int a6);
int FUN_8c072e7a(int a4, int a5, int a6);
int FUN_8c07c872(int a4, int a5, int a6);
void fn_vUpdateSPOFlagsOfChannelForActivation(int a4, int a5, int a6);
int GEO_vSetUVOfIndexedTriangles(int a4, int a5, int a6, int a7);
void GEO_vSetPointOfObject(int a4, int a5, int a6);
void GEO_vGetPointOfObject(int a4, int a5, int a6);
int FUN_8c087eb6(int a4, int a5);
void fn_vAddTimerValues(int a4, int a5);
int FUN_8c09d1c0(int a4, int a5);
float FUN_8c0ab648(float f4);
int fn_p_stIsInStereoMode(int a4, int a5, int a6);
int fn_p_stIsMusicPlaying(int a4, int a5, int a6);
int FUN_8c0b3db4(int a4, int a5);
int FUN_8c0b5f08(int a4, int a5);
int pdGunGetLatchedPort(void);
int FUN_8c0ef740(float f4);
int FUN_8c01145c(int a4, int a5, int a6, int a7);
int SND_pc_fn_lCallTypeSubTableSlot6(int a4, int a5, int a6, int a7);
void FUN_8c01ad16(void);
float FUN_8c020602(int a4);
int FUN_8c02fc50(int a4, int a5);
int FUN_8c045f58(void);
int fn_vCollSetFreeInitValueSAI(int a4);
int fn_vCollSetInitValueSAI(int a4);
int FUN_8c04d2c0(int a4, int a5);
float FUN_8c050b2a(int a4);
float FUN_8c050b44(int a4);
float FUN_8c050b5e(int a4);
int FUN_8c05545e(int a4, int a5);
int FUN_8c05846e(int a4, int a5);
int SAI_fn_bInsertFloatInTable(int a4, int a5);
int SAI_fn_bInsertMTHVectorInTable(int a4, int a5);
void FUN_8c062da4(int a4);
int HIE_fn_bPopMatrix(void);
int HIE_fn_hGetElementFormFixViewport(int a4);
int HIE_fn_vInvalidateOneGlobalMatrix(int a4, int a5);
int FUN_8c06d518(int a4, int a5, int a6, int a7);
int FUN_8c06d532(int a4, int a5, int a6, int a7);
int FUN_8c06d54c(int a4, int a5, int a6, int a7);
int FUN_8c06ff64(int a4, int a5, int a6, int a7);
int FUN_8c06ff7e(int a4, int a5, int a6, int a7);
int fn_p_stEvalFunction(int a4, int a5, int a6);
int FUN_8c082768(int a4);
int GEO_vSetRadiusOfIndexedSphere(int a4, int a5, int a6, float f4);
int GEO_xGetCenterPointOfIndexedSphere(int a4, int a5, int a6);
float GEO_xGetRadiusOfIndexedSphere(int a4, int a5, int a6);
int GEO_hGetGameMaterialOfIndexedSphere(int a4, int a5, int a6);
int FUN_8c088bc0(void);
int MEC_fn_hGetFatherActor(int a4);
int FUN_8c097074(int a4, int a5);
int FUN_8c097140(int a4, int a5, int a6, int a7);
int FUN_8c0b091c(int a4);
int FUN_8c0b0936(int a4);
int FUN_8c0b3788(int a4, int a5, int a6, int a7);
int gdFsGetFileFad(int a4, int a5);
int FUN_8c0d2c00(int a4);
int FUN_8c0df104(int a4);
int kmyInitializeTA(int a4, int a5, int a6, int a7);
int FUN_8c0dfe40(int a4, int a5);
int GLI_xGetMaterialSpecularCoef(int a4, int a5, int a6);
int FUN_8c012b60(int a4);
int POS_fn_vGetRotationMatrixCol2(int a4, int a5);
int POS_fn_vGetTranslationVector(int a4, int a5);
int set_SwitchParam(int a4, int a5, int a6);
int FUN_8c019e50(int a4);
int fn_p_stSelectDriver(int a4, int a5, int a6, int a7);
int FUN_8c02f896(int a4, int a5, int a6, int a7);
int FUN_8c02fb28(int a4, int a5, int a6, int a7);
int CAM_fn_vCineinfoCopyClone(int a4, int a5, int a6, int a7);
int fn_p_stDynamGetDynamicsSO(int a4);
int FUN_8c04c31e(int a4);
int FUN_8c04c300(void);
int FUN_8c050954(int a4);
float FUN_8c050b12(int a4);
int fn_vMSSoundFreeInitValueSAI(int a4);
int fn_vMSSoundInitValueSAI(int a4);
int FUN_8c0518ea(int a4);
void FUN_8c052be0(void);
int FUN_8c052520(int a4, int a5, int a6, int a7);
int FUN_8c055446(int a4);
int FUN_8c058e88(int a4);
int FUN_8c058ea0(int a4);
int FUN_8c058ee0(int a4);
int FUN_8c058f10(int a4);
int FUN_8c058ef8(int a4);
int fn_eGetPrivilegedActivationZoneOfCharacter(int a4, int a5, int a6);
int FUN_8c05b4bc(int a4, int a5);
int SND_fn_rPseudoNormeRealSnd(int a4, int a5, int a6);
int SND_fn_bIsDataDirectory(int a4);
int HIE_fn_vCreateMatrixStack(int a4, int a5, int a6, int a7);
int HIE_fn_vInvalidateAllGlobalMatrices(void);
int FUN_8c071596(int a4, int a5, int a6);
int fn_p_stEvalKeyWord(int a4, int a5, int a6);
int FUN_8c073022(int a4, int a5, int a6, int a7);
int FUN_8c07ca40(int a4, int a5, int a6, int a7);
int FUN_8c08123a(int a4, int a5);
int FUN_8c082a82(int a4);
int FUN_8c0840b0(int a4);
int FUN_8c0840fc(int a4);
int FUN_8c084174(int a4);
int FUN_8c08563c(int a4, int a5);
int FUN_8c087e9e(int a4, int a5);
int FUN_8c092ede(int a4, int a5);
int SND_fn_rGetPosSwitch(int a4, int a5, int a6, int a7);
int FUN_8c09d048(int a4, int a5, int a6, int a7);
int DNM_p_stReportDefaultInit(int a4);
int FUN_8c0cede4(int a4);
int gdFsDaGetInfo(int, int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(int);
int FUN_8c0cf0a0(int, int, int);
int FUN_8c0e95da(int a4);
int FUN_8c0e95c2(int a4);
int FUN_8c0ef7e0(int a4);
int FUN_8c0ef8f8(int a4);
int FUN_8c0ef8e0(int a4);
void GLI_xSetMaterialColor(int a4, int a5);
int GLI_xGetMaterialColor(int a4, int a5);
int GLI_xSetMaterialSpecularCoef(int a4, int a5, int a6);
int GLI_xGetMaterialTextureScrollingCoef(int a4, int a5, int a6, int a7, int a8);
void GLI_vRefreshAllCyclingTextures(float f4);
void FUN_8c013560(int a4, int a5, int a6);
int SND_fn_vSetDopplerFactorSound(int a4);
int FUN_8c01995c(float f4);
void SND_fn_vSetVolumeLineSound(int a4, int a5);
int FUN_8c02f8d0(int a4, int a5, int a6, int a7);
int FUN_8c045990(int a4, int a5, int a6, int a7);
int FUN_8c048986(int a4);
int fn_vReputCharacterSuperObjectAtTheWorld(int a4);
int FUN_8c0518c0(int a4);
int FUN_8c05419a(void);
int FUN_8c0568f8(int a4);
int FUN_8c05690e(int a4);
float FUN_8c05e55c(int a4, int a5);
int SAI_fn_bRemoveValueFromTable(int a4, int a5);
int FUN_8c05eda0(int a4, int a5);
int SND_fn_rDivRealRealSnd(int a4, int a5);
int FUN_8c0639d0(int a4, int a5, int a6);
int HIE_fn_hGetChildNumber(int a4, int a5);
void FUN_8c065150(int a4);
int FUN_8c068516(int a4);
int FUN_8c0731a4(int a4, int a5, int a6, int a7);
int FUN_8c079ea0(int a4, float f4, float f5);
void FUN_8c07abb8(int a4);
int GLI_xSetLightColor(int a4, int a5);
void GLI_vFogGetColor(int a4, int a5);
void GLI_xGetLightBackgroundColor(int a4, int a5);
int FUN_8c083018(int a4);
int FUN_8c0830a0(int a4);
int FUN_8c083658(int a4, int a5, int a6, int a7);
void GEO_vSetZFarTransparencyZone(float f4);
int GEO_vGetGameMaterialOfIndexedAlignedBox(int a4, int a5, int a6);
int MEC_fn_vForcePlatformLink(int a4, int a5, int a6);
void SND_fn_vResumeRandom(int a4, int a5, int a6, int a7);
void SND_fn_vResumeSwitch(int a4, int a5, int a6, int a7);
int SND_fn_bIsResourceSwitch(Stk1 s);
void SND_fn_vResumeTheme(int a4);
void SND_fn_vPauseTheme(int a4);
int FUN_8c0970c0(int a4, int a5, int a6, int a7);
int FUN_8c0975a6(int a4);
float FUN_8c0a211e(int a4, int a5);
int FUN_8c0ab440(int a4);
int FUN_8c0ab456(int a4);
int FUN_8c0ab46c(int a4);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int FUN_8c0cefa4(void);
int gdFsOpen(int, int);
int FUN_8c0cf000(void);
int gdFsGetSysHn(int);
void gdFsEntryErrFuncAll(void);
int FUN_8c0d1004(int a4);
int FUN_8c0de778(void);
int FUN_8c0ef820(int a4);
int FUN_8c010080(void);
void POS_fn_vGetRotationVector(int a4, int a5, int a6, int a7);
float FUN_8c01a5c0(float f4);
int fn_vBrainCopyClone(int a4, int a5);
int fn_vCollSetCopyClone(int a4, int a5, int a6, int a7);
int FUN_8c048960(int a4);
int fn_h_GetCurrentDNMIdCard(int a4);
int fn_vMicroCopyClone(int a4, int a5, int a6, int a7);
int FUN_8c050c1e(int a4, int a5, int a6, int a7);
int fn_vMSSoundCopyClone(int a4, int a5, int a6, int a7);
int FUN_8c0518d6(int a4);
int FUN_8c051902(int a4);
int FUN_8c055200(int a4, int a5);
int fn_vStdGameCopyClone(int a4, int a5, int a6, int a7);
int FUN_8c05688a(int a4, int a5, int a6);
int GMT_fn_b_ulIsValid(int a4);
void FUN_8c05e670(int a4, int a5);
void desassocie_snd(int a4, int a5);
int FUN_8c0611e6(int a4);
int FUN_8c062a4c(int a4);
int FUN_8c064e7c(void);
int FUN_8c07281a(int a4, int a5, int a6);
int GMT_fn_xMultipleTestCollideIdentifier(int a4, int a5);
int FUN_8c092d8e(int a4);
int FUN_8c092d7a(int a4);




int buExit(void)
{
    *(unsigned int *)0x8C0F434C = 0x0;
    kdSetHandler((*(int *)0x8C0F3AC8), 0x0);
    vmsfs_c_exit();
    return vmsfs_exit();
}


int pdGunGetLatchedPort(void)
{
    register int t0;
    register int t4;

    t0 = FUN_8c0d9272();
    t4 = t0;
    if ((int)t0 > 0) {
        t4 = (*(int *)(((t0 << 2) + 0x8C0F3040)));
    }
    return t4;
}


int gdFsGetFileFad(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x10)));
        return 0x1;
    }
    return 0x0;
}


int FUN_8c0cede4(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return ((((struct o52_short *)(a4))->v));
    }
    return 0x0;
}



/* manual: a jump through a table that leaves its argument registers to the target */
int FUN_8c0cf088(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0F4318;
    if (t0 != 0) {
        t1 = (((struct o58_int *)(t0))->v);
        return ((int (*)(int))(t1))(a4);
    }
    return 0x0;
}


int FUN_8c0e95da(int a4)
{
    return vmsfs_write_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x20))));
}

int FUN_8c0e95c2(int a4)
{
    return vmsfs_read_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x20))));
}




int FUN_8c0cefa4(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0F4318;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x2C));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

/* manual: a jump through a table that leaves its argument registers to the target */
int gdFsOpen(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0F4318;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x3C));
        return ((int (*)(int, int))(t1))(a4, a5);
    }
    return 0x0;
}



void gdFsEntryErrFuncAll(void)
{
    register int t0;

    t0 = *(int *)0x8C0F4318;
    if (t0 != 0) {
        ((int (*)(void))(((((struct o74_int *)(t0))->v))))();
    return;
    }
}

int FUN_8c0d1004(int a4)
{
    register int t1;

    t1 = 0x90102;
    if ((*(int *)((a4 + 0x28))) != 1) {
    } else {
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        t1 = 0x0;
    }
    return t1;
}



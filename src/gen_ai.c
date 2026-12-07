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

int thunk_FUN_8c012f2a(void);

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

int FUN_8c0cf088(void);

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

int gdFsOpen(void);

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

float FUN_8c072220(float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (f6 - f4);
    if (0.0f > (f6 - f4)) {
        u1 = (f6 - f4);
        for (;;) {
            u2 = u1;
            u1 = f5;
            u1 = (u1 + u2);
            if (!(0.0f > u1)) {
                break;
            }
        }
        u0 = u1;
    }
    u1 = u0;
    if (!(f5 > u0)) {
        u2 = u0;
        for (;;) {
            u2 = (u2 - f5);
            if (f5 > u2) {
                break;
            }
        }
        u1 = u2;
    }
    return (f4 + u1);
}

void FUN_8c044f66(void)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C0C423C)->v);
    t1 = (((struct o18_int *)0x8C0C423C)->v);
    t4 = (((struct o10_int *)0x8C0C423C)->v);
    if ((unsigned int)t1 < (unsigned int)((t0 << 2) + t1)) {
        t3 = t1;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == 0) {
                *(unsigned int *)((t4 + 0x14)) = 0x0;
            }
            t3 = (t3 + 0x4);
            t4 = (t4 + 0x48);
            if ((unsigned int)t3 >= (unsigned int)((t0 << 2) + t1)) {
                break;
            }
        }
    }
}

int HIE_fn_vRefreshHierarchy(int a4)
{
    register int t0;
    register int t1;

    HIE_fn_vPushMatrix(a4);
    t0 = *(int *)((a4 + 0x8));
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = ((int (*)(int))(HIE_fn_vRefreshHierarchy))(t1);
            t1 = (*(int *)((t1 + 0x14)));
            if (t1 == 0) {
                break;
            }
        }
    }
    return HIE_fn_bPopMatrix();
}

int FUN_8c052c80(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C1247C0;
    t1 = t0;
    if ((unsigned int)0x0 < (unsigned int)a4) {
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            t2 = (*(int *)((t2 + 0x0)));
            if ((unsigned int)t0 >= (unsigned int)a4) {
                break;
            }
        }
        t1 = t2;
    }
    if (t1 != 0) {
        return (*(int *)((t1 + 0xC)));
    }
    return 0x0;
}

int FUN_8c093b74(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = fn_hSearchAnElementInList(a4, a5, a6);
    t3 = 0x0;
    if (t0 != 0) {
        SAI_fn_bRestoreAnElementFromList(t0);
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c082e40(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = ((*(int *)(((int)_builtin_get_gbr() + 92))) | 0x2);
    GEO_fn_vComputeCameraParametersForCulling((*(int *)(((int)_builtin_get_gbr() + 88))), a5, a6, a7, 0.0f);
    HIE_fn_bSendSPOToFixViewport((*(int *)0x8C123B68));
    return FUN_8c01b1a0();
}

int FUN_8c0a2408(int a4, int a5, float f4)
{
    FUN_8c0a2306(a4);
    return FUN_8c0a23e6((*(int *)((a4 + 0x0))), a5, f4);
}

int FUN_8c0a1248(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x10)));
    t2 = FUN_8c0a11c0(a4, a5);
    *(unsigned int *)((a4 + 0xC)) = t0;
    return t2;
}

int FUN_8c010434(int a4, int a5)
{
    return (FUN_8c010130(0x1, 0x0, a4, a5));
}

int FUN_8c01052c(int a4, int a5)
{
    return (FUN_8c010130(0x1000, 0x0, a4, a5));
}

int FUN_8c010484(int a4, int a5)
{
    return (FUN_8c010130(0x100, 0x0, a4, a5));
}

int FUN_8c02594c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((int)a4 < (int)0x32) {
        if ((*(int *)((((a4 * 0x1C) + 0x8C13191C) + 0x0))) != 0) {
            t0 = *(int *)((((a4 * 0x1C) + 0x8C13191C) + 0x0));
            *(unsigned char *)((a5 + t0)) = a6;
            t1 = t0;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c048028(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x40);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xBF);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c04cd4a(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C2D05D8;
    t1 = 0x64;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t1 = (t1 - 2);
        t0 = (t0 + 0x18);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x18);
        if (t1 == 0) {
            break;
        }
    }
    *(unsigned int *)0x8C2D0F38 = 0x0;
    return 0xB60;
}

int FUN_8c0581b0(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if (a4 != (*(int *)((0x8C2D1540 + ((unsigned char)t0 << 2))))) {
            t0 = (t0 + 0x1);
            if ((int)(unsigned char)t0 >= (int)0x1E) {
                break;
            }
            continue;
        }
        break;
    }
    return t0;
}

float FUN_8c05e5f4(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a6 + 0x0));
    u2 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o4_float *)(a6))->v);
    (((struct o8_float *)(a4))->v) = (((((struct o4_float *)((a5 + 0x4)))->v)) + ((((struct o4_float *)((a6 + 0x4)))->v)));
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = (u2 + u3);
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = (u0 + u1);
    return (u0 + u1);
}

float FUN_8c05e612(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a6 + 0x0));
    u2 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o4_float *)(a6))->v);
    (((struct o8_float *)(a4))->v) = (((((struct o4_float *)((a5 + 0x4)))->v)) - ((((struct o4_float *)((a6 + 0x4)))->v)));
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = (u2 - u3);
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = (u0 - u1);
    return (u0 - u1);
}

float FUN_8c05f8ac(int a4, int a5, float f4, float f5, float f6)
{
    register float u5;

    u5 = (((((struct o4_float *)(a5))->v)) * (f6 - ((((struct o4_float *)(a4))->v))));
    u5 = u5 + ((f5 - (*(float *)((a4 + 0x0))))) * (*(float *)((a5 + 0x0)));
    return (((((struct o8_float *)(a4))->v)) - ((f4 * u5)));
}

int FUN_8c0639a8(int a4, int a5, int a6)
{
    return (FUN_8c012a38(a6, 0x1, a5, a4));
}

int FUN_8c0686d0(void)
{
    register int t0;

    t0 = *(int *)0x8C0C95D0;
    *(unsigned int *)0x8C0C95D0 = ((t0 * 0x41C64E6D) + 0x3039);
    return (((unsigned int)((t0 * 0x41C64E6D) + 0x3039) >> 16) & 0x7FFF);
}

int FUN_8c06ff28(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c09dcc0(a4, a5, a6);
    if ((unsigned char)t0 == 0) {
        return fn_vOnAIErm_M_UpdateLastError(0x22, 0x0);
    }
    return (unsigned char)t0;
}

int FUN_8c06ff46(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c09dc0a(a4, a5, a6, a7);
    if ((unsigned char)t0 == 0) {
        return fn_vOnAIErm_M_UpdateLastError(0x22, 0x0);
    }
    return (unsigned char)t0;
}

int FUN_8c0716ee(int a4, int a5, int a6, int a7)
{
    if ((a4 != 0) && (a5 != 0)) {
        return FUN_8c09d740((*(int *)((a4 + 0x18))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int FUN_8c07170c(int a4, int a5, int a6)
{
    if ((a4 != 0) && (a5 != 0)) {
        return FUN_8c09d7a2((*(int *)((a4 + 0x18))), a5, a6);
    }
    return 0xFFFFFFFF;
}

int FUN_8c071786(int a4, int a5, int a6)
{
    if ((a4 != 0) && (a5 != 0)) {
        return FUN_8c09d7f0((*(int *)((a4 + 0x18))), a5, a6);
    }
    return 0xFFFFFFFF;
}

int FUN_8c072888(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c0728a6(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c072900(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c07291e(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned short *)((a4 + 0x0)) = (*(short *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c07293c(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned short *)((a4 + 0x0)) = (*(short *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c07295a(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c072978(int a4, int a5, int a6)
{
    FUN_8c072282(a6, a5, a6);
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c07ab9a(int a4)
{
    register int t1;
    register int t2;

    if ((*(int *)0x8C2DD964) != 0x12C) {
        t1 = *(int *)0x8C2DD964;
        *(unsigned int *)0x8C2DD964 = (t1 + 0x1);
        *(unsigned int *)(((0x8C2DD4B4 + (((t1 + 0x1) - 1) << 2)) + 0x0)) = a4;
        t2 = (((t1 + 0x1) - 1) << 2);
    }
    return t2;
}

int FUN_8c07ac08(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2DD964;
    if ((unsigned int)0x8C2DD4B4 < (unsigned int)((t0 << 2) + 0x8C2DD4B4)) {
        t1 = 0x8C2DD4B4;
        for (;;) {
            t2 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            (((struct o9C_uchar *)(t2))->v) = a4;
            if ((unsigned int)t1 >= (unsigned int)((t0 << 2) + 0x8C2DD4B4)) {
                break;
            }
        }
        t0 = 0x9C;
    }
    return t0;
}

int FUN_8c09715a(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((*(int *)((a4 + 0xC))) != 0) {
        t1 = *(int *)((a4 + 0x4));
        return ((int (*)(int, int, int, int))(0x8C062C60))(t1, a5, a6, a7);
    }
    return thunk_FUN_8c0998d2((*(int *)((a4 + 0x4))));
}

int FUN_8c09d1a0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    for (;;) {
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    t1 = t0;
    t0 = a5;
    for (;;) {
        t2 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x1);
        if ((unsigned char)t2 == 0) {
            break;
        }
    }
    return a4;
}

int FUN_8c0b2e84(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)a5 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            if ((*(signed char *)((t0 + 0x0))) != 0) {
                break;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x1);
            if ((int)t1 >= (int)a5) {
                return 0x1;
            }
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0b3890(int a4, int a5)
{
    if (((*(signed char *)((a4 + 0x0))) != 0) && ((int)(a4 - a5) >= (int)0x200)) {
        *(unsigned int *)0x8C129AE4 = 0x450;
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0b6c40(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a4;
    t1 = 0x8;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(unsigned short)(*(short *)((a5 + 0x0))) << (int)(-t1));
        t0 = (t0 + 0x1);
        t1 = (t1 - 8);
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x2)) {
            break;
        }
    }
    return (a4 + 0x2);
}

int FUN_8c0104d4(int a4)
{
    return (FUN_8c010130(0x400, 0x0, a4, 0x0));
}

int FUN_8c010500(int a4)
{
    return (FUN_8c010130(0x800, 0x0, a4, 0x0));
}

int FUN_8c0104b0(int a4)
{
    return (FUN_8c010130(0x200, 0x0, a4, 0x0));
}

int FUN_8c01045a(int a4)
{
    return (FUN_8c010130(0x2, a4, 0x0, 0x0));
}

int FUN_8c01057e(int a4)
{
    return (FUN_8c010130(0x4000, a4, 0x0, 0x0));
}

int FUN_8c011f80(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o138_int *)(a4))->v);
    t1 = t0;
    if (a5 != 0) {
        t2 = t0;
        t0 = a5;
        for (;;) {
            t0 = (t0 - 1);
            t2 = (*(int *)((t2 + 0x8)));
            if (t0 == 0) {
                break;
            }
        }
        t1 = t2;
    }
    *(float *)((a7 + 0x0)) = ((((struct o4_float *)(t1))->v));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t1 + 0x0)));
    return 0x4;
}

int FUN_8c01195e(int a4, int a5)
{
    int stk[2];

    *(unsigned short *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    FUN_8c0116ce((*(short *)(((int)stk + 4))));
    FUN_8c0117a0((*(short *)(((int)stk + 0))));
    return 0x1;
}

int FUN_8c0199a0(int a4)
{
    register int t0;

    t0 = FUN_8c05a7fe(a4, a4, 0x0, 0x4);
    *(unsigned int *)0x8C0C4534 = t0;
    return t0;
}

int FUN_8c02243a(int a4, int a5)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(float *)((a4 + t0))) != (*(float *)((a5 + t0)))) {
            break;
        }
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            t0 = 0x1;
            return t0;
        }
    }
    return 0x0;
}

int FUN_8c01a106(int a4, int a5, int a6, int a7)
{
    register int t1;

    FUN_0c182a58(0x0, 0x0, a6, a7);
    t1 = FUN_0c1829f8(0x0);
    FUN_0c182b04();
    return t1;
}

int FUN_8c0382c0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0C53B8;
    t1 = t0;
    if (t0 == 1) {
        t0 = *(int *)(((int)_builtin_get_gbr() + 56));
        t2 = 0x1C2;
        t3 = t0;
        for (;;) {
            t2 = (t2 - 0x1);
            *(unsigned int *)((t3 + 0x0)) = 0x0;
            t3 = (t3 + 0x4);
            if (t2 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c03867c(void)
{
    kmSetEORCallback(0x8C0385C0, 0x0);
    kmSetTexOverflowCallback(0x8C0385E6, 0x0);
    return kmSetFatalErrorCallback(0x8C0385EA);
}

void FUN_8c047e2c(int a4, int a5, float f4)
{
    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        *(float *)(((((short)a5 << 2) + (a4 + 0x5C)) + 0x0)) = f4;
    }
}

int FUN_8c047f28(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x1);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xFE);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c047f80(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x2);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xFD);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c047f9c(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x4);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xFB);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c04800c(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x20);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xDF);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c04d91a(int a4)
{
    if ((*(int *)0x8C0C603C) != 0) {
        return (FUN_8c04d8da(a4));
    }
    return 0x1;
}

int FUN_8c04dd3c(void)
{
    register int t0;

    t0 = FUN_8c04d8da(0x0);
    if (t0 != 1) {
        return t0;
    }
    return (*(int *)0x8C2D0F38);
}

float FUN_8c050a40(int a4)
{
    int stk[2];

    GLI_vGetLightAlphas((*(int *)((a4 + 0x2C))), ((int)stk + 0), (((int)stk + 0) + 0x4));
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c050a8a(int a4)
{
    int stk[2];

    GLI_vGetLightAlphas((*(int *)((a4 + 0x2C))), (((int)stk + 0) + 0x4), ((int)stk + 0));
    return (*(float *)(((int)stk + 0)));
}

void FUN_8c0582c0(float f4)
{
    register int t0;

    if ((unsigned int)0x8C2D1888 < (unsigned int)0x8C2D1C88) {
        t0 = 0x8C2D1888;
        for (;;) {
            *(float *)((t0 + 0x0)) = f4;
            t0 = (t0 + 0x4);
            *(float *)((t0 + 0x0)) = f4;
            t0 = (t0 + 0x4);
            if ((unsigned int)t0 >= (unsigned int)0x8C2D1C88) {
                break;
            }
        }
    }
}

int FUN_8c05cdc0(void)
{
    register int t0;

    t0 = *(int *)0x8C2D20CC;
    if (t0 == -1) {
        return 0x0;
    }
    return ((((unsigned char)(*(signed char *)((t0 + 0x8C2D1E4B))) == 6)) ? 1 : 0);
}

int FUN_8c05cddc(int a4)
{
    int t0;

    if (((int)a4 >= 0) && (t0 = *(signed char *)((a4 + 0x8C2D1E4B)), (unsigned char)t0 != 6)) {
        return 0x0;
    }
    *(unsigned int *)0x8C2D20CC = a4;
    return 0x1;
}

int FUN_8c064b00(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_0c187a88((*(int *)((a4 + 0x24))), a5, 0x68, a7);
    *(unsigned int *)((a4 + 0x28)) = 0xFFFFFFFF;
    return t1;
}

int FUN_8c064e60(int a4)
{
    register int t0;

    t0 = FUN_8c05a7fe(a4, a4, 0x0, 0x4);
    *(unsigned int *)0x8C0C758C = t0;
    return t0;
}

int FUN_8c06d5ea(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c06d5ba(a4, a5, a6, a7);
    return (FUN_8c06d5a0(a4, t0, a6));
}

void FUN_8c0716c4(int a4, int a5)
{
    if ((a4 != 0) && (a5 != 0)) {
        FUN_8c09d6ae((*(int *)((a4 + 0x18))), a5);
    return;
    }
}

int FUN_8c0725e2(int a4, int a5, int a6)
{
    FUN_8c05e6ea(a6, a4);
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c0726f2(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a6 + 0x0)) = t0;
    *(unsigned int *)((a6 + 0xC)) = 0x26;
    t1 = GMT_fn_b_ulIsValid(t0);
    return (((t1 == 0)) ? 1 : 0);
}

int FUN_8c072e7a(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(signed char *)((a5 + 0xB));
    return (((int (*)(int, int, int, int))((*(int *)((((unsigned char)t0 << 2) + 0x8C0C7C90)))))(a4, a5, a6, ((unsigned char)t0 << 2)));
}

int FUN_8c07c872(int a4, int a5, int a6)
{
    return FUN_8c0a2a30((((a5 << 2) << 2) + (*(int *)(((int)_builtin_get_gbr() + 60)))), a4, a6);
}

int FUN_8c087eb6(int a4, int a5)
{
    int stk[1];
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = (*(short *)((a4 + 0x2)));
    t1 = *(short *)(((int)stk + 0));
    *(unsigned short *)((a4 + 0x2)) = (t1 & (~((int)0x1 << (int)(unsigned short)a5)));
    return (t1 & (~((int)0x1 << (int)(unsigned short)a5)));
}

int FUN_8c09d1c0(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        if (t1 == (signed char)a5) {
            return t0;
        }
        if (t1 == 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return 0x0;
}

float FUN_8c0ab648(float f4)
{
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t1 = 0x6;
    t2 = 0x8C0BD548;
    u3 = (*(float *)0x8C0BD544);
    for (;;) {
        u4 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t1 = (t1 - 1);
        u5 = (f4 * f4);
        u6 = u4;
        u6 = u6 + u5 * u3;
        u3 = u6;
        if ((int)t1 <= 0) {
            break;
        }
    }
    return u3;
}

int FUN_8c0b3db4(int a4, int a5)
{
    FUN_8c05e6ea(a5, 0x8C0C5170);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c0b5f08(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a4;
    t1 = 0x18;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(*(int *)((a5 + 0x0))) << (int)(-t1));
        t0 = (t0 + 0x1);
        t1 = (t1 - 8);
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x4)) {
            break;
        }
    }
    return (a4 + 0x4);
}

int FUN_8c01145c(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88(a5, (*(int *)0x8C0BDE44), 0x1C, a7);
    return 0x1;
}

void FUN_8c01ad16(void)
{
    register int t0;

    if ((unsigned int)0x8C130C74 < (unsigned int)0x8C130FBC) {
        t0 = 0x8C130C74;
        for (;;) {
            *(unsigned int *)((t0 + 0x14)) = 0x0;
            t0 = (t0 + 0x18);
            if ((unsigned int)t0 >= (unsigned int)0x8C130FBC) {
                break;
            }
        }
    }
}

float FUN_8c020602(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (u2 * u2);
    u3 = u3 + u1 * u1;
    u1 = u3;
    u1 = u1 + u0 * u0;
    return u1;
}

int FUN_8c02fc50(int a4, int a5)
{
    FUN_8c05bf1c();
    *(unsigned char *)0x8C140958 = 0x0;
    return a5;
}

int FUN_8c045f58(void)
{
    *(unsigned char *)0x8C123DD4 = 0x0;
    *(unsigned int *)0x8C2DC87C = (*(int *)0x8C0C585C);
    fn_vLoadEngineClock();
    return SND_fn_vResumeSound();
}

int FUN_8c04d2c0(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (FUN_8c0678e0(a4));
    return 0x1;
}

float FUN_8c050b2a(int a4)
{
    int stk[4];

    GLI_vFogGetColor((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}

float FUN_8c050b44(int a4)
{
    int stk[4];

    GLI_vFogGetColor((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 8)));
}

float FUN_8c050b5e(int a4)
{
    int stk[4];

    GLI_vFogGetColor((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 12)));
}

int FUN_8c05545e(int a4, int a5)
{
    return FUN_8c055080(a4, (((((unsigned short)a5 << 2) << 2) << 1) + (*(int *)(((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x14))) + 0x10)))));
}

int FUN_8c05846e(int a4, int a5)
{
    register int t0;

    t0 = CAM_fn_p_stGetViewPortManagement(a4);
    *(unsigned int *)((t0 + 0x0)) = a5;
    *(unsigned char *)((t0 + 0xC)) = 0x1;
    return 0x1;
}

void FUN_8c062da4(int a4)
{
    if (a4 != (*(int *)0x8C0C702C)) {
        *(unsigned int *)0x8C0C702C = a4;
        if ((*(int *)0x8C2D4968) != 0) {
            FUN_8c062742();
    return;
        }
        return;
    }
}

int HIE_fn_vInvalidateOneGlobalMatrix(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x28));
    if (t0 != -1) {
        t2 = *(int *)0x8C2DC87C;
        t3 = (t2 - 2);
        if (t2 != 0) {
            t3 = (t2 - 1);
        }
        *(unsigned int *)((a4 + 0x28)) = t3;
    }
    return t0;
}

int FUN_8c06d518(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c06d532(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x1)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c06d54c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x2)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c06ff64(int a4, int a5, int a6, int a7)
{
    return (unsigned char)(FUN_8c07275c(a4, a5, (*(int *)(((*(int *)(((*(int *)((a6 + 0x4))) + 0xC))) + 0x0))), a7));
}

int FUN_8c06ff7e(int a4, int a5, int a6, int a7)
{
    return (unsigned char)(fn_ucSetDsgVar(a4, a5, (*(int *)(((*(int *)(((*(int *)((a6 + 0x4))) + 0xC))) + 0x0))), a7));
}

int FUN_8c082768(int a4)
{
    register int t3;

    t3 = 0x0;
    if ((0x40 & (unsigned char)(*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x25)))) != 0) {
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c088bc0(void)
{
    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    return 0xC;
}

int FUN_8c097074(int a4, int a5)
{
    if ((*(int *)((a4 + 0xC))) != 0) {
        return FUN_8c062960((*(int *)((a4 + 0x4))), a5);
    }
    return thunk_FUN_8c099800((*(int *)((a4 + 0x4))));
}

int FUN_8c097140(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((*(int *)((a4 + 0xC))) != 0) {
        t1 = *(int *)((a4 + 0x4));
        return ((int (*)(int, int, int, int))(0x8C062C5C))(t1, a5, a6, a7);
    }
    return thunk_FUN_8c09989e((*(int *)((a4 + 0x4))));
}

int FUN_8c0b091c(int a4)
{
    register int t0;

    t0 = PLA_fn_bTestIfEndOfAction(a4);
    if (t0 != 0) {
        return 0x4;
    }
    return 0x1;
}

int FUN_8c0b0936(int a4)
{
    register int t0;

    t0 = FUN_8c055446(a4);
    if (t0 != 0) {
        return 0x4;
    }
    return 0x1;
}

int FUN_8c0b3788(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a5, (((a4 << 2) << 1) + 0x8C0BD94C), 0x8, a7);
}

int FUN_8c012b60(int a4)
{
    register int t1;

    t1 = gdFsGetStat(((((struct o830_int *)(a4))->v)));
    return (((t1 == 1)) ? 1 : 0);
}

int FUN_8c019e50(int a4)
{
    if (((unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)a4))) & 1) != 0) {
        return (a4 + 0x20);
    }
    return a4;
}

int FUN_8c02f896(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_8c02fb28(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_8c04c31e(int a4)
{
    *(unsigned int *)0x8C2D0F44 = a4;
    return FUN_8c03703a((*(int *)0x8C123C48), (((a4 == 1)) ? 1 : 0));
}

int FUN_8c04c300(void)
{
    register int t3;

    FUN_8c04c336(((((struct o4_int *)0x8C2D0F50)->v)));
    t3 = FUN_8c04c34e(((((struct o0_int *)0x8C2D0F50)->v)));
    *(unsigned int *)0x8C0C540C = 0x1;
    return t3;
}

int FUN_8c050954(int a4)
{
    int stk[1];

    GLI_xGetLightState((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

float FUN_8c050b12(int a4)
{
    int stk[4];

    GLI_vFogGetColor((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c0518ea(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return ((*(int *)(((*(int *)((a4 + 0x0))) + 0x8))) - 1);
    }
    return 0xFFFFFFFF;
}

void FUN_8c052be0(void)
{
    (((struct o0_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o4_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o8_uint *)0x8C1247A8)->v) = 0x0;
    (((struct oC_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o10_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o14_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o18_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o1C_uint *)0x8C1247A8)->v) = 0x0;
    (((struct o20_uint *)0x8C1247A8)->v) = 0x0;
}

int FUN_8c052520(int a4, int a5, int a6, int a7)
{
    int stk[1];

    HIE_fn_vInitMatrixStack(a4, a5, a6, a7);
    fn_vInitAllObjectTree(0x1, (*(int *)0x8C2D03B0), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    return FUN_8c0441e8(0x1);
}

int FUN_8c055446(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x9F))) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c058e88(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c058ea0(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c058ee0(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c058f10(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c058ef8(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c05b4bc(int a4, int a5)
{
    register int t0;

    if ((unsigned int)(a5 - 1) < (unsigned int)0x6) {
        *(unsigned int *)((((a5 - 1) << 2) + 0x8C2D1D9C)) = a4;
        *(unsigned int *)0x8C0C67C4 = 0x0;
        t0 = 0x8C2D1D9C;
    }
    return t0;
}

int HIE_fn_vCreateMatrixStack(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = GEO_fn_hCreateMatrix(a4, a5, a6, a7);
    *(unsigned int *)0x8C2DB2F0 = t0;
    *(unsigned int *)0x8C0C7504 = 0x1;
    return t0;
}

int FUN_8c071596(int a4, int a5, int a6)
{
    register int t5;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x0));
    t5 = t2;
    if ((int)a5 > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            t2 = (*(int *)((t2 + 0x0)));
            if ((int)t1 >= (int)a5) {
                break;
            }
        }
        t5 = t2;
    }
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t5 + 0x10)));
    return (*(int *)((t5 + 0xC)));
}

int FUN_8c073022(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c09d424(a5);
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int FUN_8c07ca40(int a4, int a5, int a6, int a7)
{
    return FUN_8c05e7e8(a6, (a7 + 0x28), a5, a4);
}

int FUN_8c08123a(int a4, int a5)
{
    *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
    return 0xC;
}

int FUN_8c082a82(int a4)
{
    *(unsigned short *)((((unsigned short)((unsigned int)((unsigned int)(a4 - 0x8C2D21D8) >> 2) >> 2) << 1) + 0x8C2D3498)) = (*(short *)0x8C2D36F0);
    *(unsigned short *)0x8C2D36F0 = ((unsigned int)((unsigned int)(a4 - 0x8C2D21D8) >> 2) >> 2);
    return 0x8C2D3498;
}

int FUN_8c0840b0(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c0840fc(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c084174(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c08563c(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    return FUN_8c05a3fa((*(int *)(((*(int *)((((*(short *)(((int)stk + 0))) << 2) + (*(int *)(((*(int *)(((int)stk + 4))) + 0x14)))))) + 0x0))));
}

int FUN_8c087e9e(int a4, int a5)
{
    int stk[1];
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = (*(short *)((a4 + 0x2)));
    t1 = *(short *)(((int)stk + 0));
    *(unsigned short *)((a4 + 0x2)) = (t1 | ((int)0x1 << (int)(unsigned short)a5));
    return (t1 | ((int)0x1 << (int)(unsigned short)a5));
}

int FUN_8c092ede(int a4, int a5)
{
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x400);
    return FUN_8c05e6ea((a4 + 0x60), (a5 + 0x58));
}

int FUN_8c09d048(int a4, int a5, int a6, int a7)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    return (FUN_8c09d060(0x1, a5, ((int)stk + 0)));
}

void FUN_8c013560(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = a5;
        t2 = 0x0;
        for (;;) {
            t3 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t2 >= (int)a6) {
                break;
            }
        }
    }
}

int FUN_8c01995c(float f4)
{
    (((struct o0_uint *)0x8C0C4410)->v) = 0x0;
    (((struct o4_uint *)0x8C0C4410)->v) = (int)(f4 * 65536.0f);
    return 0x8C019984;
}

int FUN_8c02f8d0(int a4, int a5, int a6, int a7)
{
    int stk[6];

    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_8c045990(int a4, int a5, int a6, int a7)
{
    return FUN_8c079f00(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), (*(int *)0x8C123C48), a7);
}

int FUN_8c048986(int a4)
{
    register int t0;

    t0 = strncpy(0x8C2D0064, a4, 0x14);
    *(unsigned char *)0x8C2D0077 = 0x0;
    return t0;
}

int FUN_8c0518c0(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return (*(int *)(((*(int *)((a4 + 0x0))) + 0x8)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c05419a(void)
{
    register int t0;

    t0 = FUN_8c0199c4(0xD068);
    *(unsigned int *)0x8C2D14F0 = t0;
    return t0;
}

int FUN_8c0568f8(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    if (t1 != 0) {
        return (unsigned char)(*(signed char *)((t1 + 0x26)));
    }
    return 0x46;
}

int FUN_8c05690e(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    if (t1 != 0) {
        return (unsigned char)(*(signed char *)((t1 + 0x27)));
    }
    return 0x50;
}

float FUN_8c05e55c(int a4, int a5)
{
    float u6[4];
    float u7[4];

    u6[0] = (*(float *)((a5 + 0x0)));
    u6[1] = ((((struct o4_float *)(a5))->v));
    u6[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u6[3] = 0.0f;
    u7[0] = (*(float *)((a4 + 0x0)));
    u7[1] = ((((struct o4_float *)(a4))->v));
    u7[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u7[3] = 0.0f;
    return (_builtin_fipr(u6, u7));
}

int FUN_8c05eda0(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    return FUN_8c093b74(0x8C2D4074, (*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

int FUN_8c0639d0(int a4, int a5, int a6)
{
    return (thunk_FUN_8c012f2a());
}

void FUN_8c065150(int a4)
{
    if ((unsigned char)a4 == 0) {
        *(unsigned int *)0x8C0C75D4 = 0x0;
    } else {
        *(unsigned int *)0x8C0C75D4 = 0x1;
    }
}

int FUN_8c068516(int a4)
{
    if ((*(int *)((a4 + 0x0))) == 1) {
        return 0x0;
    }
    return ((*(signed char *)((0x10 + (*(int *)((a4 + 0x4)))))) & 0x40);
}

int FUN_8c0731a4(int a4, int a5, int a6, int a7)
{
    register int t2;

    t2 = *(int *)(((((unsigned char)(*(signed char *)((a5 + 0xB))) << 2) + (*(int *)0x8C2DD1DC)) + 0x0));
    return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
}

int FUN_8c079ea0(int a4, float f4, float f5)
{
    (((struct o78_float *)(a4))->v) = ((*(float *)0x8C0C52E0) * f4);
    (((struct oEC_float *)(a4))->v) = f5;
    (((struct o7C_float *)(a4))->v) = (f4 * f5);
    return 0x7C;
}

void FUN_8c07abb8(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2DD964;
    *(unsigned int *)0x8C2DD964 = (t0 - a4);
    if ((int)(t0 - a4) < 0) {
        *(unsigned int *)0x8C2DD964 = 0x0;
    }
}

int FUN_8c083018(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E)));
    (((struct o1D_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    return 0x1D;
}

int FUN_8c0830a0(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1F)));
    (((struct o1E_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    return 0x1E;
}

int FUN_8c083658(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), (((unsigned short)(*(short *)((a4 + 0x8))) << 2) << 2), a7);
}

int SND_fn_bIsResourceSwitch(Stk1 s)
{
    int t0;

    if ((s.w[0] != 0) && (t0 = *(int *)((s.w[0] + 0x4)), t0 == 8)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0970c0(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x28))) != 0) {
        return ((int (*)(int, int, int, int))(0x8C062DA0))(a4, a5, a6, a7);
    }
    return thunk_FUN_8c099a28();
}

int FUN_8c0975a6(int a4)
{
    if ((a4 != 1) && (a4 != 4)) {
        return SND_fn_vDisplayError(0x1B, 0x8C0BCFCC);
    }
    return a4;
}

float FUN_8c0a211e(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (u1 * u1);
    u2 = u2 + u0 * u0;
    *(float *)((a5 + 0x0)) = _builtin_sqrtf(u2);
    return u0;
}

int FUN_8c0ab440(int a4)
{
    if ((*(int *)0x8C0CBF08) != 0) {
        return 0x0;
    }
    return (*(signed char *)(((unsigned char)a4 + 0x8C0CBF10)));
}

int FUN_8c0ab456(int a4)
{
    register int t0;
    register int t2;

    t0 = a4;
    if ((int)(signed char)a4 <= 0) {
        t0 = 0x1;
    }
    t2 = t0;
    if ((int)(signed char)t0 > (int)0x7F) {
        t2 = 0x7F;
    }
    return t2;
}

int FUN_8c0ab46c(int a4)
{
    register int t2;

    t2 = 0x7F;
    if ((int)(unsigned char)a4 > (int)0x7F) {
    } else {
        t2 = a4;
        if ((int)(unsigned char)a4 < 0) {
            t2 = 0x0;
        }
    }
    return t2;
}

int FUN_8c010080(void)
{
    return (FUN_8c01029c(((*(int *)0x8C0BDB20) + 0x8)));
}

float FUN_8c01a5c0(float f4)
{
    register float u4;

    u4 = ((((struct o4_float *)0x8C01A6A0)->v));
    u4 = u4 + (*(float *)0x8C0C4628) * ((f4 + ((((struct o0_float *)0x8C01A6A0)->v))));
    return u4;
}

int FUN_8c048960(int a4)
{
    register int t1;

    FUN_8c048820(a4);
    t1 = FUN_8c048780(0x0);
    *(unsigned short *)0x8C0C59DA = 0x1;
    return t1;
}

int FUN_8c050c1e(int a4, int a5, int a6, int a7)
{
    *(float *)((a5 + 0x0)) = ((((struct o10_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o14_float *)(a4))->v));
    *(float *)((a7 + 0x0)) = ((((struct o18_float *)(a4))->v));
    return 0x18;
}

int FUN_8c0518d6(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return (*(int *)((a4 + 0x4)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c051902(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c055200(int a4, int a5)
{
    return (((a5 == (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x8))))) ? 1 : 0);
}

int FUN_8c05688a(int a4, int a5, int a6)
{
    register int t3;

    *(unsigned int *)((a4 + 0xC)) = a5;
    if (a5 != 0) {
        (((struct o80_uint *)((*(int *)(((*(int *)((a5 + 0x4))) + 0x0)))))->v) = (*(int *)((a5 + 0x24)));
        t3 = 0x80;
    }
    return t3;
}

void FUN_8c05e670(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    (((struct oC_float *)(a4))->v) = 0.0f;
    *(float *)((((a4 + 0xC) - 0x4) + 0x0)) = u2;
    *(float *)(((((a4 + 0xC) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((a4 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
}

int FUN_8c0611e6(int a4)
{
    register int t0;

    t0 = FUN_8c0975bc();
    return FUN_8c0975a6(t0);
}

int FUN_8c062a4c(int a4)
{
    *(unsigned char *)(((((a4 & 0xFFFFFFE0) + 0x20) - 0x1) + 0x0)) = (((a4 & 0xFFFFFFE0) + 0x20) - a4);
    return ((a4 & 0xFFFFFFE0) + 0x20);
}

int FUN_8c064e7c(void)
{
    register int t1;

    t1 = FUN_8c05a904((*(int *)0x8C0C758C));
    *(unsigned int *)0x8C0C758C = 0x0;
    return t1;
}

int FUN_8c07281a(int a4, int a5, int a6)
{
    FUN_8c05e6ea(a4, a6);
    return 0x1;
}

int FUN_8c092d8e(int a4)
{
    register int t0;

    t0 = FUN_8c05689e(a4);
    return ((((t0 & 0x80000000) == 0x80000000)) ? 1 : 0);
}

int FUN_8c092d7a(int a4)
{
    register int t0;

    t0 = FUN_8c05689e(a4);
    return ((((t0 & 0x80000000) == 0x80000000)) ? 1 : 0);
}

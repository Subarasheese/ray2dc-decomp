typedef struct { int w[2]; } Stk2;
typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o820_int { char p[0x820]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c011602(int, int, int, int);
int Erm_fn_vSetCallBackForExit(int);
int FUN_8c012b78(int, int, int);
int FUN_8c013560(int, int, int);
int POS_fn_vSetIdentityMatrix(int, int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int fn_vResetVolumeForObject(int, int);
int fn_vChangeVolumeForObject(int, int, int, int, int, int, int, int, int);
int stop_un_son_objet(int, int);
int SND_fn_vSynchroSound(void);
int COL_fn_vExploreRecursiveOctreeWithBox(int, int, int, int, int);
int FUN_8c039d08(void);
int FUN_8c03ad54(void);
int FUN_8c03adc0(void);
int FUN_8c0452a0(int);
int CAM_fn_ulCineinfoSizeOf(void);
int CAM_fn_ulCineinfoInternalSizeOf(void);
int FUN_8c04695a(int);
int fn_vSaveEngineClock(void);
int CS_fn_hGetZdxList(int, int);
int FUN_8c04a8b8(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int FUN_8c04dc30(int);
int FUN_8c04dca0(int);
int fn_hReturnHandleMicroFromIndex(int);
int fn_hMSLightGetLightNodeInSector(int);
int fn_vInitOneObject(int, int);
int fn_vGetAllObjectsInZdd(int, int, int, int, int);
int FUN_8c05a9b2(int, int);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int SAI_fn_ucLoadPlayerValues(int);
int desassocie_snd(int);
int SND_fn_vPauseAllSnd(void);
int SND_fn_vResumeAllSnd(void);
int FUN_8c062742(void);
int FUN_8c06289c(void);
int SND_fn_vEnterCriticalSectionThreadSnd_(void);
int SND_fn_vQuitCriticalSectionThreadSnd(void);
int SND_fn_vMouchardThreadsnd(void);
int SND_fn_vDisplayError(void);
int FUN_8c064160(int, int);
int HIE_fn_bLoadIdentity(void);
int HIE_fn_bPopMatrix(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065ec0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c06d518(int, int, int, int);
int FUN_8c06d532(int, int, int);
int FUN_8c06d54c(int, int, int);
int FUN_8c0717e0(int, int);
int fn_ucIsRuleInActionTable(int, int);
int fn_vUnuseAllRulesFromSchedule(int);
int fn_vInitActionTable(int);
int FUN_8c07275c(int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c07627c(float);
int FUN_8c07a7d0(int, int);
int GLI_vSetLightNearFar(int, float, float);
int GLI_vGetLightNearFar(int, int, int);
int GLI_vSetLightAlphas(int, float, float);
int GLI_vGetLightAlphas(int, int, int);
int GEO_lMainCullingSphere(int, int, int, int, float);
int FUN_8c088bda(int);
int FUN_8c088d2e(int);
int CAM_fn_bVectorIsNull(int, float);
int MEC_vTurnAroundZAxis(int, float);
int FUN_8c091d92(int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int);
int SAI_fn_bRestoreAnElementFromList(int, int, int, int);
int fn_ucSaveGameTableValue(int, int);
int FUN_8c094752(int);
int FUN_8c09488e(int);
int FUN_8c096a00(int, int);
int FUN_8c096e92(int);
int FUN_8c0974ee(Stk1);
int FUN_8c097da8(void);
int FUN_8c097f8c(void);
int FUN_8c098f20(int, int, int, int);
int fn_xIntersectSegmentWithRepositioningSuperObject(int, int, int, int, int);
int TMR_fn_wInitLibrary(int, int);
int TMR_fn_wCreateTimer(int);
int fn_ulTimerTickPerSecond(int);
int FUN_8c09d518(int);
int FUN_8c09da3c(int, int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09dcc0(int, int, int);
int FUN_8c0b0a10(int);
int FUN_8c0b0a20(int);
int FUN_8c0b0a60(int);
int FUN_8c0d1168(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e772a(int, int, int, int);
extern float _builtin_sqrtf(float);
extern int _builtin_tas(char *);
int kmFreeTexture(int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmySetSkipCount(int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int mpdrv_set_transagain_ns(int);
int syG2AicaFifoIsEmpty(int);
int syG2FifoIsEmpty(int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syRtcExecServer(void);
int syRtcGetDate(int);
int syTmrGetCount(void);
int thunk_FUN_8c099456(int);
int thunk_FUN_8c0999a4(void);
int vmsfs_c_getstate(int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_findfirst_ex(int, int, int);
int vmsfs_findnext_ex(int, int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_xcreate(int, int, int, int);
int PLA_fn_vInitMatrixHeap(int a4, int a5, int a6, int a7);
int FUN_8c05cbe0(int a4, int a5);
int FUN_8c0b3ee0(int a4);
int SearchUsed(int a4, int a5);
int GLI_vSetCurrentAnimatedTextureNumber(int a4, int a5);
int FUN_8c02854c(int a4, int a5);
int PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(int a4, int a5, int a6, int a7);
int IPT_fn_vActivateAllEntryElements(int a4);
int FUN_8c05c1f4(int a4);
int FUN_8c065d36(int a4, int a5);
int SAI_fn_ucSaveAllGameTableValues(int a4, int a5, int a6);
int FUN_8c0b3930(int a4, int a5, int a6);
int FUN_8c0d6f04(int a4, int a5);
int FUN_8c0f2a90(int a4, int a5);
int FUN_8c03a5aa(int a4, int a5);
int SND_fn_bSetParamSnd(int a4, int a5, int a6, int a7);
int SND_fn_bTestIsPlayingSnd(int a4, int a5, int a6, int a7);
int FUN_8c065f4c(void);
int FUN_8c0678e0(int a4);
int FUN_8c06daf4(int a4, int a5, int a6, int a7);
int FUN_8c06db26(int a4, int a5, int a6, int a7);
int FUN_8c07237c(int a4, float f4);
int fn_vComputeScheduleInterrupt(int a4);
int INT_fn_bIntersectSphereWithSphere(int a4, int a5, float f4, float f5);
int GEO_lCullingSphere(int a4, int a5, int a6, int a7, float f4);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int a4, int a5, int a6, int a7, int a8);
int FUN_8c086a0c(int a4, int a5, int a6, int a7);
int FUN_8c08749a(int a4, int a5, int a6, int a7);
int MTH_bCompareVectors(int a4, int a5, float f4);
int SND_fn_tdGetResourceChoosenRandom(Stk2 s);
int FUN_8c096fb6(int a4);
int HIE_bIntersectSegmentWithSuperObject(int a4, int a5, int a6, int a7);
int FUN_8c09dc0a(int a4, int a5, int a6, int a7);
int FUN_8c0e3dcc(void);
int FUN_8c0e4044(void);
int FUN_8c0e59ae(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e5a78(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0efeec(int a4, int a5);
int FUN_8c0f2acc(int a4, int a5);
int FUN_8c011010(void);
int fn_p_st_HandledCondition(int a4, int a5, int a6, int a7);
int SND_fn_vChangeVolumeSound(int a4, int a5, int a6);
int fn_ucIsAnAlwaysModel(int a4);
int CAM_fn_hCineinfoRealAlloc(void);
int CAM_fn_hCineinfoInternalRealAlloc(void);
int FUN_8c055bea(int a4);
int FUN_8c05bf56(void);
int SND_fn_bDoTransitionWithFadeSnd2(int a4, int a5, int a6, int a7, int a8);
int fn_p_stOptionSlotIsValid(int a4, int a5, int a6, int a7);
int FUN_8c06d5ba(int a4, int a5, int a6, int a7);
int fn_p_stGetTableAction(int a4, int a5);
int fn_ucChangeComportIntell(int a4, int a5);
int FUN_8c075ef4(int a4);
int FUN_8c0809b0(int a4, int a5, int a6);
void FUN_8c08358a(int a4, int a5, int a6, int a7);
int SAI_fn_bInitAllTableWhen(int a4, int a5, int a6, int a7);
int FUN_8c09c208(int a4);
int SND_fn_vKillObjectSound2(int a4, int a5);
int COL_fn_vExploreOctreeWithBox(int a4, int a5, int a6, int a7, int a8);
int fn_v3dDataUpdateBrainCounter(int a4);
int FUN_8c043ad8(int a4);
int FUN_8c04726c(int a4, int a5, int a6, int a7, float f4);
int RetMicroSonoreX(int a4);
int RetMicroSonoreZ(int a4);
int RetMicroSonoreY(int a4);
int FUN_8c0509d0(int a4, float f4);
int FUN_8c050a5c(int a4, float f4);
int FUN_8c050aa6(int a4, float f4);
int fn_vStdGamePlayerSavedValueSAI(int a4);
int fn_vStdGamePlayerFreeInitValueSAI(int a4);
int FUN_8c05b4f0(void);
int FUN_8c05e936(int a4, int a5);
int FUN_8c060c44(void);
int FUN_8c064680(void);
void FUN_8c070cd4(int a4, int a5);
float FUN_8c072104(float f4, float f5);
int FUN_8c0721b8(int a4);
int FUN_8c076ff2(int a4, int a5, int a6);
int INT_fn_bGetInclusionPointInSphere(int a4, int a5, float f4);
int SND_fn_bTestIsPlayingRandom(int a4, int a5, int a6, int a7);
int FUN_8c09f2c4(int a4);
int COL_fn_vComputeBoundingBoxOfSphere(int a4, int a5, int a6, float f4);
int FUN_8c0b0950(int a4, int a5);
int FUN_8c0d9e92(int a4, int a5, int a6, int a7);
int FUN_8c0d9e5c(int a4, int a5, int a6, int a7);
int sdModuleClosePort(int a4);
int sdMemBlkQueGetPushNum(int a4);
int Erm_fn_ucInitErrMsg(int a4, int a5);
void SND_fn_vPauseSound(void);
void SND_fn_vResumeSound(void);
float FUN_8c01d440(int a4, int a5, float f4);
int FUN_8c0337c8(int a4, int a5, int a6);
int FUN_8c019320(int a4, int a5);
void FUN_8c045f2c(void);
int FUN_8c047240(int a4, int a5, int a6, int a7);
void FUN_8c047e00(int a4, int a5, int a6);
int FUN_8c047eb2(int a4, int a5);
int FUN_8c049948(void);
int FUN_8c058840(float f4);
int SAI_fn_bInsertBoolInTable(int a4, int a5, int a6);
int FUN_8c062870(int a4, int a5);
int HIE_fn_vInitMatrixStack(int a4, int a5, int a6, int a7);
int HIE_fn_SO_vSetSuperimposedFlag(int a4, int a5, int a6);
int fn_p_stGetNameResolution(int a4, int a5, int a6, int a7);
int fn_p_stSaveSinusEffectContext(int a4, int a5);
int fn_p_stEvalDsgVarRef(int a4, int a5, int a6);
int FUN_8c0735a0(int a4, int a5);
int CAM_fn_p_stReset(int a4, int a5);
int FUN_8c076fc6(int a4, int a5, int a6);
int FUN_8c077020(int a4, int a5, int a6);
int FUN_8c079f48(int a4, int a5, int a6, int a7);
float FUN_8c081744(int a4, int a5, int a6, float f4);
int FUN_8c0869c4(int a4, int a5, int a6, int a7);
int FUN_8c091dd0(int a4, int a5);
int FUN_8c093328(int a4, int a5);
int FUN_8c09e758(int a4, int a5);
int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8);
int fn_p_stCapabilityFunction(int a4, int a5, int a6, int a7);
int FUN_8c0d41e2(void);
int FUN_8c0d4240(void);
int kmySetBGPlane(int a4);
int FUN_8c0e2c38(int a4, int a5);
int FUN_8c0e5890(int a4, int a5, int a6, int a7);
int FUN_8c0e584c(int a4, int a5, int a6, int a7);
int FUN_8c0e595c(int a4, int a5, int a6, int a7);
int FUN_8c0e57ea(int a4, int a5, int a6, int a7);
int FUN_8c0e58d4(int a4, int a5, int a6, int a7);
int FUN_8c0e5918(int a4, int a5, int a6, int a7);
int FUN_8c0e5ae4(int a4, int a5, int a6, int a7);
int FUN_8c0e5b78(int a4, int a5, int a6, int a7);
int FUN_8c0e5b28(int a4, int a5, int a6, int a7);
int FUN_8c0e5bc8(int a4, int a5, int a6, int a7);
int sdModuleCheckPort(int a4);
int FUN_8c0f1a74(int a4, int a5);
float POS_fn_xGetXScale(int a4, float f4, float f5, float f6, float f7);
float POS_fn_xGetYScale(int a4, float f4, float f5, float f6, float f7);
int POS_fn_vSetTranslationVector(int a4, int a5);
int FUN_8c012a38(int a4, int a5, int a6, int a7);
float FUN_8c0205d8(int a4);
int FUN_8c0388c0(float f4);
int FUN_8c0441e8(int a4);
int FUN_8c046e68(int a4, int a5, int a6, int a7);
int fn_vFirstInitEngineClock(int a4, int a5);
int FUN_8c04991e(int a4);
int FUN_8c04cb80(void);
int FUN_8c04dd12(void);
int FUN_8c058d0c(int a4, int a5, int a6, int a7);
int SND_fn_vStopSnd(int a4, int a5, int a6, int a7);
int FUN_8c065e30(int a4, int a5);
int FUN_8c065e5a(int a4, int a5);
int FUN_8c071640(int a4);
int FUN_8c0722f6(int a4, int a5);
int FUN_8c072ff8(int a4);
int fn_p_stEvalField(int a4, int a5, int a6);
int FUN_8c073cf2(int a4, int a5, int a6);
float FUN_8c076252(float f4);
int FUN_8c082fa0(int a4);
int GEO_vSetFaceOfIndexedTriangles(int a4, int a5, int a6, int a7, int a8, int a9);
int GEO_vSetIndexedUVOfFaceOfIndexedTriangles(int a4, int a5, int a6, int a7, int a8, int a9);
int SND_fn_vConvertResDiskToMemRandom(int a4, int a5);
int SND_fn_vStopSwitch(int a4, int a5, int a6, int a7);
int FUN_8c09f9a0(int a4, int a5);
int FUN_8c0d9dca(int a4, int a5, int a6);
int FUN_8c0d9d98(int a4, int a5, int a6);
int buGetFileInfo(int a4, int a5, int a6);
int FUN_8c0d9e2a(int a4, int a5, int a6);
int GLI_xSetMaterialTextureScrollingCoef(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0199c4(int a4);


int FUN_8c0f2a90(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c0e2c38((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}


int FUN_8c0e3dcc(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        syG2AicaFifoIsEmpty(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C0F44AC;
        (((struct o110_uint *)(t2))->v) = (((((struct o110_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c0e4044(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        syG2FifoIsEmpty(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C0F44AC;
        (((struct o10C_uint *)(t2))->v) = (((((struct o10C_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c0e59ae(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bread_ns(a4, a5, a6, a7, a8);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5a78(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getlerr_ns(a4, a5, a6, a7, a8);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}


int FUN_8c0f2acc(int a4, int a5)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a4;
    if ((int)a4 < (int)0x200000) {
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        syG2Write((((int)stk + 0) + 0xC), ((*(int *)(((int)stk + 8))) + 0xA0800000), 0x4, 0x1, 0x0, 0x0);
    }
    return 0x0;
}


int FUN_8c0d9e92(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_xcreate(a4, a5, a6, a7);
}

int FUN_8c0d9e5c(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c0e772a(a4, a5, a6, a7);
}


int sdMemBlkQueGetPushNum(int a4)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C0F4334;
    t3 = 0xD000001;
    if (t0 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o1A4_int *)(t0))->v));
        t3 = 0x0;
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0F2C3C, t3);
    }
    return t3;
}


int FUN_8c0e5890(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dkill_ns(a4);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e584c(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreq_ns(a4);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e595c(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getminfo_ns(a4, a5, a6);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e57ea(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getcond_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e58d4(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreset_ns(a4);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5918(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_allstatreq_ns(a4);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5ae4(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_transagain_ns(a4);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5b78(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_ft4ctrl_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5b28(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_arctrl_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0e5bc8(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FF0);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_setcond_ns(a4, a5, a6, a7);
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return t2;
}


int FUN_8c0d9dca(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findnext_ex(a4, a5, a6);
}

int FUN_8c0d9d98(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst_ex(a4, a5, a6);
}

int buGetFileInfo(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fgetinfo(a4, a5, a6);
}

int FUN_8c0d9e2a(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fopen(a4, a5, a6);
}



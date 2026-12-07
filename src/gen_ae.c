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

float FUN_8c07627c(float);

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

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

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

float FUN_8c09f2c4(int a4);

int COL_fn_vComputeBoundingBoxOfSphere(int a4, int a5, int a6, float f4);

int FUN_8c0b0950(int a4, int a5);

int FUN_8c0d9e92(int a4, int a5, int a6, int a7);

int FUN_8c0d9e5c(int a4, int a5, int a6, int a7);

int sdModuleClosePort(int a4);

int sdMemBlkQueGetPushNum(int a4);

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

int FUN_8c05cbe0(int a4, int a5)
{
    register int t1;

    if ((int)(*(int *)((a4 + 0x0))) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x4)))) + 0x0))) == 0xFFFFF00A) {
                break;
            }
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)(*(int *)((a4 + 0x0)))) {
                return 0x0;
            }
        }
        *(unsigned int *)((((((t1 + 0x1) << 2) << 1) + (*(int *)((a4 + 0x4)))) + 0x0)) = a5;
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0b3ee0(int a4)
{
    register int t2;
    int t5;

    if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
        t2 = 0x0;
        for (;;) {
            t5 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)t2 << 1)));
            if ((t5 != 1) && ((t5 != 7) && (t5 != 8))) {
                t2 = (t2 + 0x1);
                if ((int)(short)t2 >= (int)(((((struct o2E_short *)(a4))->v)))) {
                    return 0x0;
                }
                continue;
            }
            break;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c02854c(int a4, int a5)
{
    int stk[1];
    register int t2;
    register int t9;
    register int t10;
    register int t4;
    register int t5;
    int t3;
    int t7;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0xA)));
    t2 = *(signed char *)(((int)stk + 0));
    t9 = (a4 + 0xC);
    t10 = 0x1;
    if (((int)(*(signed char *)(((a4 + 0xC) + 0xA))) >= (int)t2) && (t3 = *(signed char *)(((a4 + 0xC) + 0xB)), (unsigned char)t3 != 8)) {
        t4 = (a4 + 0xC);
        t5 = 0x1;
        for (;;) {
            t4 = (t4 + 0xC);
            t5 = (t5 + 0x1);
            if (((int)(*(signed char *)((t4 + 0xA))) >= (int)t2) && (t7 = *(signed char *)((t4 + 0xB)), (unsigned char)t7 != 8)) continue;
            break;
        }
        t9 = t4;
        t10 = t5;
    }
    *(unsigned short *)((a5 + 0x0)) = t10;
    return t9;
}

int PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t10;
    register int t7;
    register int t8;
    register int t12;

    if (((*(int *)((a4 + 0x0))) & 0x9) != 0) {
        t7 = *(int *)((a4 + 0x8));
        t10 = (POS_fn_vMulMatrixMatrix((*(int *)((a4 + 0x24))), (*(int *)(((*(int *)((a4 + 0x1C))) + 0x24))), (*(int *)((a4 + 0x20))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
        if (t7 != 0) {
            for (;;) {
                t8 = ((int (*)(int))(PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy))(t7);
                t7 = (*(int *)((t7 + 0x14)));
                if (t7 == 0) {
                    break;
                }
            }
            t10 = t8;
        }
        t12 = t10;
    }
    return t12;
}

int FUN_8c05c1f4(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C2D20BC)->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            (((struct o18_uchar *)(t1))->v) = 0x0;
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x10)) = 0xFFFFFFFE;
            t1 = (t1 + 0x1C);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
                break;
            }
        }
    }
    return 0x278;
}

int FUN_8c065d36(int a4, int a5)
{
    int stk[3];

    syRtcExecServer();
    syRtcGetDate(((int)stk + 0));
    *(unsigned short *)((a5 + 0x0)) = (*(short *)(((int)stk + 0)));
    *(unsigned char *)((a5 + 0x2)) = (*(signed char *)(((int)stk + 2)));
    *(unsigned char *)((a5 + 0x3)) = (*(signed char *)(((int)stk + 3)));
    *(unsigned char *)((a5 + 0x4)) = (*(signed char *)(((int)stk + 4)));
    *(unsigned char *)((a5 + 0x5)) = (*(signed char *)(((int)stk + 5)));
    *(unsigned char *)((a5 + 0x6)) = (*(signed char *)(((int)stk + 6)));
    return 0x0;
}

int FUN_8c0b3930(int a4, int a5, int a6)
{
    register int t7;
    register int t9;
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a6 == 0) {
        return 0x0;
    }
    t7 = a4;
    t9 = a5;
    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        t2 = a5;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t4 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            if ((t4 == t3) && (t1 = (t1 + 0x1), (unsigned int)t1 < (unsigned int)a6)) continue;
            break;
        }
        t7 = t0;
        t9 = t2;
    }
    return ((unsigned char)(*(signed char *)(((t7 - 1) + 0x0))) - (unsigned char)(*(signed char *)(((t9 - 1) + 0x0))));
}

int FUN_8c03a5aa(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x0 < (unsigned int)a5) {
        t0 = 0x0;
        t1 = (0x0 + a4);
        for (;;) {
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = kmFreeTexture((*(int *)((t3 + 0x0))));
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)a5) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int SND_fn_bSetParamSnd(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t6 = ((int (*)(int, int, int, int))((*(int *)((((((t1 << 1) + t1) << 2) << 1) + 0x8C0C6DC8)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    if (t6 == 0) {
        desassocie_snd(a4);
    }
    return t6;
}

int SND_fn_bTestIsPlayingSnd(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t6 = ((int (*)(int, int, int, int))((*(int *)((((((t1 << 1) + t1) << 2) << 1) + 0x8C0C6DD4)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    if (t6 == 0) {
        desassocie_snd(a4);
    }
    return t6;
}

int FUN_8c065f4c(void)
{
    register int t0;
    register int t1;

    if (((((struct o8_int *)0x8C0C75D4)->v)) != 0) {
        (((struct o0_uint *)0x8C0C75D4)->v) = 0x1;
        t0 = 0x0;
        for (;;) {
            FUN_8c065ec0(t0);
            t0 = (t0 + 0x1);
            t1 = FUN_8c065ec0(t0);
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0678e0(int a4)
{
    register int t0;

    t0 = FUN_8c065ec0(a4);
    if (t0 != 0) {
        return 0x0;
    }
    return (*(int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x4)));
}

int FUN_8c06daf4(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c04dc30((*(int *)(((int)stk + 8)))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c06db26(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c04dca0((*(int *)(((int)stk + 8)))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c07237c(int a4, float f4)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c04a8b8(t1);
        if (t2 != 0) {
            MEC_vTurnAroundZAxis(t2, f4);
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c086a0c(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t5;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned short *)(((int)stk + 4)) = a7;
    t0 = *(short *)(((int)stk + 12));
    t5 = *(short *)(((int)stk + 4));
    return FUN_0c187a88((*(int *)(((int)stk + 0))), ((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + (((t5 << 1) + t5) << 2)), (((t0 << 1) + t0) << 2), a7);
}

int FUN_8c08749a(int a4, int a5, int a6, int a7)
{
    if ((((short)a4 == (short)a6) && ((short)a5 == (short)a7)) || (((short)a4 == (short)a7) && ((short)a5 == (short)a6))) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c096fb6(int a4)
{
    register int t5;

    if ((*(int *)((a4 + 0xC))) != 0) {
        *(volatile int *)((a4 + 0x4));
        t5 = (FUN_8c06289c());
    } else {
        t5 = (thunk_FUN_8c099456((*(int *)((a4 + 0x4)))));
    }
    if (t5 == 0) {
        FUN_8c096e92(a4);
    }
    return t5;
}

int FUN_8c09dc0a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0b0a20(a4);
    t1 = FUN_8c0b0a60(a4);
    t2 = FUN_8c0b0a10(t0);
    t0 = ((int (*)(int, int, int, int))(t2))(a6, a5, a6, a7);
    return ((int (*)(int, int, int, int))(t1))(a5, a6, a6, a7);
}

int FUN_8c011010(void)
{
    Erm_fn_vSetCallBackForExit(0x8C011000);
    if ((unsigned char)(*(signed char *)0x8C0BDC7C) == 0xFF) {
        *(unsigned char *)0x8C0BDC7C = (Erm_fn_ucInitErrMsg(0x8C0BDC80, 0x8C0BDC8C));
    }
    *(unsigned int *)0x8C0BDE44 = 0xC0DE0005;
    return 0x1;
}

int SND_fn_vChangeVolumeSound(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    fn_vChangeVolumeForObject((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
    SND_fn_vSynchroSound();
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int FUN_8c055bea(int a4)
{
    register int t3;
    register int t8;

    t3 = FUN_8c094752((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))) + 0x4))));
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x1C))) != 0) {
        t8 = fn_hMSLightGetLightNodeInSector((*(int *)(((*(int *)((a4 + 0x4))) + 0x1C))));
        return FUN_8c09488e(t8);
    }
    return t3;
}

int FUN_8c05bf56(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2D20D0;
    if ((t0 != -1) && ((t1 = *(int *)0x8C2D1E00, t2 = (int)(((unsigned int)(t1 - 2)) >> 31), (int)(t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2))) >= (int)0x1) && ((int)(t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2))) <= (int)0x2))) {
        return (t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c06d5ba(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    *(unsigned char *)((a6 + 0x3)) = 0x0;
    t0 = FUN_8c06d518(a4, a5, a6, a7);
    t1 = FUN_8c06d532(a4, t0, a6);
    t0 = FUN_8c06d54c(a4, t1, a6);
    *(unsigned int *)((a6 + 0xC)) = 0x27;
    return t0;
}

int FUN_8c075ef4(int a4)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x8)), t1 != 0)) {
        t0 = FUN_8c04a8b8(t1);
        if (t0 != 0) {
            if (((*(int *)((t0 + 0xC))) & 4) == 0) {
                return 0x0;
            }
            return ((((struct o2A8_int *)(t0))->v));
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0809b0(int a4, int a5, int a6)
{
    FUN_8c013560(a6, (((((struct o820_int *)(a4))->v)) + ((((struct o828_int *)(a4))->v))), a5);
    (((struct o828_uint *)(a4))->v) = (((((struct o828_int *)(a4))->v)) + a5);
    return 0x828;
}

void FUN_8c08358a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((a4 != 0) && (a5 != 0)) {
        t0 = *(int *)((a5 + 0x0));
        t1 = *(int *)((a4 + 0x0));
        t2 = *(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x4));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x0)) = (*(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x0)));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x4)) = t2;
        t2 = *(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0xC));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x8)) = (*(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x8)));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0xC)) = t2;
    }
}

int FUN_8c09c208(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((unsigned int)t2 >= (unsigned int)a4) {
            break;
        }
    }
    return t2;
}

int FUN_8c043ad8(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = ((((struct oAC_int *)(a4))->v));
    FUN_8c064eb8(((int)stk + 0));
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct o92_ushort *)(a4))->v) = 0x0;
    return 0x92;
}

int FUN_8c04726c(int a4, int a5, int a6, int a7, float f4)
{
    FUN_0c187a88((a4 + 0x138), ((a4 + 0x138) + 0x4), 0x1C, a7);
    (((struct o154_float *)(a4))->v) = f4;
    return 0x154;
}

int FUN_8c0509d0(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    GLI_vGetLightNearFar((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (((int)stk + 0) + 0x8), ((int)stk + 0));
    return (GLI_vSetLightNearFar((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 0)))));
}

int FUN_8c050a5c(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    GLI_vGetLightAlphas((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (((int)stk + 0) + 0x8), ((int)stk + 0));
    return (GLI_vSetLightAlphas((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 0)))));
}

int FUN_8c050aa6(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    GLI_vGetLightAlphas((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), ((int)stk + 0), (((int)stk + 0) + 0x8));
    return (GLI_vSetLightAlphas((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 0))), (*(float *)(((int)stk + 12)))));
}

int FUN_8c05b4f0(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c088bda((*(int *)0x8C0C67E0));
    t1 = (short)t0;
    if ((short)t0 != 0) {
        t1 = (FUN_8c088d2e((*(int *)0x8C0C67E0)));
    }
    t0 = *(int *)0x8C0C67E0;
    *(unsigned int *)0x8C0C67E0 = (t0 + 0x1);
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)0xC) {
        *(unsigned int *)0x8C0C67E0 = 0x0;
    }
    return t1;
}

int FUN_8c05e936(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0686d0();
    return (a4 + ((unsigned int)(((a5 - a4) + 0x1) * t0) >> 15));
}

int FUN_8c060c44(void)
{
    register int t0;

    t0 = thunk_FUN_8c0999a4();
    if (t0 != 0) {
        t0 = FUN_8c097da8();
        if (t0 != 0) {
            t0 = FUN_8c097f8c();
            if (t0 != 0) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c064680(void)
{
    register int t1;
    register int t2;
    register int t3;

    if ((int)((((struct o0_short *)0x8C0C94D4)->v)) > 0) {
        t1 = 0x8C2E70A8;
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x1);
            *(unsigned int *)((t3 + 0x30)) = ((*(int *)((t3 + 0x30))) & 0xFFFFFFDE);
            if ((int)(short)t2 >= (int)((((struct o0_short *)0x8C0C94D4)->v))) {
                break;
            }
        }
    }
    (((struct o0_ushort *)0x8C0C94D4)->v) = 0x0;
    *(unsigned char *)0x8C0C7548 = 0x0;
    (((struct o2_ushort *)0x8C0C94D4)->v) = 0x0;
    return 0xFFFFFFDE;
}

void FUN_8c070cd4(int a4, int a5)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && (t2 = *(int *)((a4 + 0x0)), t2 != 0)) {
        t1 = t2;
        for (;;) {
            *(unsigned int *)((t1 + 0x10)) = (*(int *)((t1 + 0x14)));
            t2 = *(int *)(((*(int *)((t1 + 0x18))) + 0x0));
            if (t2 != 0) {
                for (;;) {
                    *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x14))));
                    *(unsigned int *)((t2 + 0x18)) = (*(int *)((t2 + 0x1C)));
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                }
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
    }
}

float FUN_8c072104(float f4, float f5)
{
    register float u0;
    register float u1;

    if ((f5 - f4) > 0.0f) {
        u0 = (f5 - f4);
        if ((f5 - f4) > 3.1415925f) {
            u0 = ((f5 - f4) + -6.28318501f);
        }
        u1 = u0;
    } else {
        u0 = (f5 - f4);
        if (-3.1415925f > (f5 - f4)) {
            u0 = ((f5 - f4) + 6.28318501f);
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c0721b8(int a4)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c04a8b8(t1);
        if (t2 == 0) {
            return 0x0;
        }
        return ((((struct o170_int *)(t2))->v));
    }
    return 0x0;
}

int FUN_8c076ff2(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!(((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) && (u2 = (((struct o4_float *)(a4))->v), u3 = (((struct o4_float *)(a6))->v), !(u2 > u3))) {
        if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) && (u14 = (((struct o8_float *)(a4))->v), u15 = (((struct o8_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c09f2c4(int a4)
{
    register float u1;
    register float u3;
    register float u2;

    u1 = *(float *)0x8C2CFF9C;
    u3 = (u1 * (1.0f + 1.0f));
    if (((((struct o7C_float *)(a4))->v)) > 0.0f) {
        u2 = (u1 * (1.0f + 1.0f));
        u2 = -u2;
        u3 = u2;
    }
    return (FUN_8c07627c((((((struct o78_float *)(a4))->v)) + u3)));
}

int FUN_8c0b0950(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0717e0(a4, a5);
    t1 = FUN_8c09da7a(0x0, a4);
    FUN_8c09da3c(0x0, a4, ((*(int *)0x8C123B74) + t1));
    return t0;
}

float FUN_8c01d440(int a4, int a5, float f4)
{
    register int t0;
    register float u0;

    t0 = 0x0;
    for (;;) {
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    return f4;
}

int FUN_8c0337c8(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;
    int t1;

    if ((*(signed char *)((a4 + 0x0))) != 0) {
        t2 = a4;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t4 = t3;
            if (((int)(signed char)t3 >= (int)0x61) && (t1 = 0x7A, (int)(signed char)t3 <= (int)t1)) {
                t4 = (t3 - 32);
            }
            *(unsigned char *)((t2 + 0x0)) = t4;
            t2 = (t2 + 0x1);
            if ((*(signed char *)((t2 + 0x0))) == 0) {
                break;
            }
        }
    }
    return a4;
}

int FUN_8c019320(int a4, int a5)
{
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    fn_vResetVolumeForObject(a4, a5);
    SND_fn_vSynchroSound();
    return SND_fn_vQuitCriticalSectionThreadSnd();
}


int FUN_8c047240(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((a4 + 0xD8), ((a4 + 0xD8) + 0xC), 0x54, a7);
    return FUN_8c05e6ea(((a4 + 0xD8) + 0x54), a5);
}

void FUN_8c047e00(int a4, int a5, int a6)
{
    register int t2;

    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        t2 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x4)) = t2;
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x8)) = (*(int *)((a6 + 0x8)));
    }
}

int FUN_8c047eb2(int a4, int a5)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 2) {
            if ((unsigned char)a4 != 1) {
                if ((unsigned char)a4 != 3) {
                    return 0x0;
                }
                return (*(int *)((a5 + 0x1C)));
            }
            return (*(int *)((a5 + 0x18)));
        }
        return (*(int *)((a5 + 0x14)));
    }
    return (*(int *)((a5 + 0x10)));
}

int FUN_8c049948(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0C59C4;
    t1 = *(int *)((t0 + 0x0));
    if ((int)(*(int *)((t0 + 0x4))) > 0) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            (((struct o2A_uchar *)(t0))->v) = 0x1;
            t0 = (t0 + 0x2C);
            if ((int)(unsigned short)t1 >= (int)(*(int *)(((*(int *)0x8C0C59C4) + 0x4)))) {
                break;
            }
        }
        t0 = 0x2A;
    }
    return t0;
}

int FUN_8c058840(float f4)
{
    if (f4 == 0.0f) {
        (((struct o4_float *)0x8C0C6518)->v) = 0.0f;
    }
    if (((((struct o0_int *)0x8C0C6518)->v)) == 0) {
        FUN_8c039d08();
    }
    (((struct o4_float *)0x8C0C6518)->v) = (((((struct o4_float *)0x8C0C6518)->v)) + 0.099999994f);
    return 0x8C05888C;
}

int FUN_8c062870(int a4, int a5)
{
    if ((*(int *)0x8C2D4968) == 0) {
        return 0x0;
    }
    if ((*(signed char *)0x8C2D49BC) != (*(signed char *)((a5 + 0x4)))) {
        *(unsigned char *)0x8C2D49BC = (*(signed char *)((a5 + 0x4)));
        FUN_8c062742();
    }
    return 0x1;
}

int FUN_8c0735a0(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = *(signed char *)((a4 + 0x1));
    if ((unsigned int)(*(signed char *)((a4 + 0x0))) < (unsigned int)t0) {
        t2 = *(signed char *)((a4 + 0x0));
        *(unsigned char *)((a4 + 0x0)) = (t2 + 0x1);
        *(unsigned int *)(((((unsigned char)((t2 + 0x1) - 1) << 2) + (a4 + 0x4)) + 0x0)) = a5;
        return t0;
    }
    return fn_vOnAIErm_M_UpdateLastError(0xE, 0x0);
}

int FUN_8c076fc6(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) && (u2 = *(float *)((a4 + 0x0)), u3 = *(float *)((a6 + 0x0)), !(u2 > u3))) {
        if (!(((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) && (u14 = (((struct o4_float *)(a4))->v), u15 = (((struct o4_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c077020(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) && (u2 = *(float *)((a4 + 0x0)), u3 = *(float *)((a6 + 0x0)), !(u2 > u3))) {
        if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) && (u14 = (((struct o8_float *)(a4))->v), u15 = (((struct o8_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c079f48(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t1;
    register int t5;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = FUN_8c011602((*(short *)(((int)stk + 4))), (((int)stk + 0) + 0x8), a6, a7);
    t5 = t1;
    if (t1 != 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x0)));
        t5 = 0x68;
    }
    return t5;
}

float FUN_8c081744(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a5 + 0x0));
    u1 = u0;
    u1 = u1 + f4 * (((*(float *)((a6 + 0x0))) - u0));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((struct o4_float *)(a5))->v);
    u1 = u0;
    u1 = u1 + f4 * ((((((struct o4_float *)(a6))->v)) - u0));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((struct o8_float *)(a5))->v);
    u1 = u0;
    u1 = u1 + f4 * ((((((struct o8_float *)(a6))->v)) - u0));
    (((struct o8_float *)(a4))->v) = u1;
    return f4;
}

int FUN_8c0869c4(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned short *)(((int)stk + 0)) = a7;
    t0 = *(short *)(((int)stk + 8));
    t3 = *(short *)(((int)stk + 0));
    return FUN_0c187a88(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + (((t3 << 1) + t3) << 2)), a5, (((t0 << 1) + t0) << 2), a7);
}

int FUN_8c091dd0(int a4, int a5)
{
    int stk[5];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c05e5f4((((int)stk + 0) + 0x8), (((*(int *)(((int)stk + 0))) + 0xE0) + 0x58), (*(int *)(((int)stk + 4))));
    return (FUN_8c091d92((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8)));
}

int FUN_8c093328(int a4, int a5)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 1) {
            if ((unsigned char)a4 != 3) {
                if ((unsigned char)a4 != 2) {
                    return 0x0;
                }
                return (*(int *)((a5 + 0x8)));
            }
            return (*(int *)((a5 + 0xC)));
        }
        return (*(int *)((a5 + 0x0)));
    }
    return (*(int *)((a5 + 0x4)));
}

int FUN_8c09e758(int a4, int a5)
{
    register float u1;
    register int t13;

    u1 = (((struct o8_float *)(a5))->v);
    if (u1 > ((((struct o64_float *)((*(int *)((a4 + 0xC)))))->v))) {
        (((struct o8_float *)(a5))->v) = ((((struct o64_float *)((*(int *)((a4 + 0xC)))))->v));
    }
    t13 = 0x60;
    if (((((struct o60_float *)((*(int *)((a4 + 0xC)))))->v)) > u1) {
        (((struct o8_float *)(a5))->v) = ((((struct o60_float *)((*(int *)((a4 + 0xC)))))->v));
        t13 = 0x8;
    }
    return t13;
}

int FUN_8c012a38(int a4, int a5, int a6, int a7)
{
    return ((int)((unsigned int)(FUN_8c012b78(a7, (a5 * a6), a4)) / (unsigned int)a5));
}

float FUN_8c0205d8(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    if (u2 != 0.0f) {
        u0 = iaFsrra(u2);
        *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * u0);
        (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) * u0);
    }
    return u1;
}

int FUN_8c0388c0(float f4)
{
    register int t7;

    *(float *)(((*(int *)0x8C143AB0) + 0x0)) = (f4 * (*(float *)0x8C038948));
    if ((*(float *)(((*(int *)0x8C143AB0) + 0x0))) > 1.0f) {
        *(float *)(((*(int *)0x8C143AB0) + 0x0)) = 1.0f;
    }
    t7 = *(int *)0x8C143AB0;
    if (0.0f > (*(float *)((t7 + 0x0)))) {
        *(float *)((t7 + 0x0)) = 0.0f;
    }
    return 0x8C038948;
}


int FUN_8c046e68(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t5;

    t0 = *(signed char *)((a4 + 0x75));
    t5 = (unsigned char)t0;
    if (((unsigned char)t0 & 2) == 0) {
        FUN_0c187a88((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x4))), 0x7C, a7);
        (((struct o75_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x75))) | 0x2);
        t5 = 0x75;
    }
    return t5;
}

int FUN_8c04991e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0C59C4;
    t1 = *(int *)((t0 + 0x4));
    t2 = *(int *)((t0 + 0x0));
    if ((int)t1 > 0) {
        t3 = t1;
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == a4) {
                break;
            }
            t3 = (*(int *)((t0 + 0x4)));
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x2C);
            if ((int)(unsigned short)t2 >= (int)t3) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}

int FUN_8c04cb80(void)
{
    register int t1;

    if ((unsigned char)(*(signed char *)0x8C0C5F3E) != 0xFF) {
        t1 = SAI_fn_ucLoadPlayerValues(0x8C0C5F3F);
        if ((unsigned char)t1 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c04dd12(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05cdf8();
    if ((int)(t0 + 0x1) > 0) {
        return (t0 + 0x1);
    }
    t1 = 0xFFFFFFFF;
    if ((t0 + 0x1) == -1) {
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c058d0c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t2 = *(short *)(((int)stk + 4));
    *(unsigned int *)((((*(int *)(((CS_fn_hGetZdxList(a4, (*(int *)(((int)stk + 8))))) + 0x0))) + ((unsigned short)t2 << 2)) + 0x0)) = (*(int *)(((int)stk + 0)));
    return ((unsigned short)t2 << 2);
}

int SND_fn_vStopSnd(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t7;

    if ((*(int *)((a4 + 0x8))) == 0) {
        t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        t7 = ((int (*)(int, int, int, int))((*(int *)((((((t2 << 1) + t2) << 2) << 1) + 0x8C0C6DCC)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return desassocie_snd(a4);
}

int FUN_8c065e30(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 > 0) {
        t0 = 0x224896EB;
        t1 = (0x0 + a4);
        t2 = 0x0;
        for (;;) {
            t3 = ((int)t0 >> 12);
            t0 = (t0 * 0x3A41C471);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) ^ t3);
            t1 = (t1 + 0x1);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c065e5a(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 > 0) {
        t0 = 0x224896EB;
        t1 = (0x0 + a4);
        t2 = 0x0;
        for (;;) {
            t3 = ((int)t0 >> 12);
            t0 = (t0 * 0x3A41C471);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) ^ t3);
            t1 = (t1 + 0x1);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c071640(int a4)
{
    int stk[1];
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        FUN_8c09d518((*(int *)(((*(int *)(((int)stk + 0))) + 0x18))));
        t4 = FUN_8c064eb8(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t4;
}

int FUN_8c0722f6(int a4, int a5)
{
    fn_vReputCharacterSuperObjectAtTheWorld(a4);
    POS_fn_vSetTranslationVector((*(int *)((a4 + 0x24))), a5);
    POS_fn_vSetTranslationVector((*(int *)((a4 + 0x20))), a5);
    return 0x1;
}

int FUN_8c072ff8(int a4)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)((a4 + 0xA));
    t12 = (a4 + 0xC);
    if ((int)(*(signed char *)(((a4 + 0xC) + 0xA))) > (int)(signed char)t0) {
        t10 = (a4 + 0xC);
        if ((unsigned char)(*(signed char *)(((a4 + 0xC) + 0xB))) != 8) {
            t4 = (a4 + 0xC);
            for (;;) {
                t4 = (t4 + 0xC);
                if ((int)(*(signed char *)((t4 + 0xA))) > (int)(signed char)t0) {
                    if ((unsigned char)(*(signed char *)((t4 + 0xB))) == 8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t10 = t4;
        }
        t12 = t10;
    }
    return t12;
}

int FUN_8c073cf2(int a4, int a5, int a6)
{
    int stk[3];

    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned short *)(((int)stk + 4)) = 0x1;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    fn_vGetAllObjectsInZdd(a4, a5, (*(short *)(((int)stk + 8))), 0x8C2DD1E8, ((int)stk + 4));
    return (((((unsigned short)(*(short *)(((int)stk + 4))) == 0)) ? 1 : 0) ^ 0x1);
}

float FUN_8c076252(float f4)
{
    if (f4 > ((((struct o0_float *)0x8C0762A8)->v))) {
        return (f4 + ((((struct o10_float *)0x8C0762A8)->v)));
    }
    if (!(f4 > ((((struct o4_float *)0x8C0762A8)->v)))) {
        return (f4 + ((((struct o14_float *)0x8C0762A8)->v)));
    }
    return f4;
}

int FUN_8c082fa0(int a4)
{
    register int t2;
    register int t3;

    if (a4 == -1) {
        return 0x0;
    }
    if ((int)a4 < (int)0x4E20) {
        t2 = ((((struct o0_int *)0x8C2E2478)->v));
        t3 = a4;
    } else {
        t2 = ((((struct o4_int *)0x8C2E2478)->v));
        t3 = (0xFFFFB1E0 + a4);
    }
    return (*(int *)(((t3 << 2) + (*(int *)((t2 + 0x0))))));
}

int FUN_8c09f9a0(int a4, int a5)
{
    register int t4;
    register int t5;

    t4 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x2C)));
    t5 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x28)));
    for (;;) {
        if ((int)t4 <= 0) {
            return 0x0;
        }
        if ((*(int *)((t5 + 0x0))) == a5) {
            break;
        }
        t5 = (t5 + 0x4);
        t4 = (t4 - 1);
    }
    return 0x1;
}


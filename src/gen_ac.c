typedef struct { int w[2]; } Stk2;
typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o0_ushort { unsigned short v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o100_uint { char p[0x100]; unsigned int v; };

struct o10D_uchar { char p[0x10D]; unsigned char v; };

struct o10E8_int { char p[0x10E8]; int v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o180_float { char p[0x180]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o30_int { char p[0x30]; int v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_uint { char p[0x34]; unsigned int v; };

struct o38_uint { char p[0x38]; unsigned int v; };

struct o3C_int { char p[0x3C]; int v; };

struct o3C_uint { char p[0x3C]; unsigned int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o400_int { char p[0x400]; int v; };

struct o400_uint { char p[0x400]; unsigned int v; };

struct o54_int { char p[0x54]; int v; };

struct o58_int { char p[0x58]; int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o64_uint { char p[0x64]; unsigned int v; };

struct o68_int { char p[0x68]; int v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o830_int { char p[0x830]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC_ushort { char p[0xC]; unsigned short v; };

struct oCC_int { char p[0xCC]; int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oF0_uchar { char p[0xF0]; unsigned char v; };

int FUN_0c187a88(int, int, int, int);

int FUN_0c18e9a0(int);

int FUN_8c01045a(int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012a66(int);

int FUN_8c013240(int);

int FUN_8c01342a(void);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vInvertMatrix(int, int, int, int);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int FUN_8c016e2c(int, int, int, int);

int stop_son_type_all(int);

int SND_fn_vSynchroSound(int, int);

int FUN_8c0199c4(int);

int FUN_8c01a5d4(void);

int COL_fn_vExploreRecursiveOctreeWithSegment(int, int, int, int, int, int);

int fn_v3dDataInitValueSAI(int);

int fn_vChangeEngineMode(int);

int FUN_8c046ec0(int, int, int, int);

int FUN_8c046ee0(int);

int FUN_8c04834a(int, int);

int FUN_8c04a8b8(int);

int fn_vClearDynamicHierarchy(int);

int fn_vDesinitInactivePerso(void);

int fn_vFillDynamicHierarchy(int, int);

int FUN_8c050ba6(int);

int FUN_8c055c1a(int);

int GMT_fn_b_ulIsValid(int);

int FUN_8c05a40e(int);

int FUN_8c05bd80(int);

int FUN_8c05c26a(void);

int FUN_8c05c8b0(int);

int MOR_fn_vCleanMorphTask(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e6ea(int, int);

int SAI_fn_ucPlayerSaveValues(int);

int FUN_8c05ee48(int);

int SND_fn_vPauseSnd(int, int, int, int);

int SND_fn_vResumeSnd(int, int, int, int);

int SND_fn_rMulRealRealQuickSnd(int, int);

int SND_fn_rDivRealRealSnd(int, int);

int FUN_8c0631f6(int, int, int, Stk2);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int SND_fn_vDisplayError(void);

int SND_fn_vDisplayErrorEx(void);

int FUN_8c063d46(int, int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int fn_p_stOperatorGetPerso(int, int, int, int);

int FUN_8c06ff28(int, int, int);

int FUN_8c06ff46(int, int, int, int);

int FUN_8c06ff64(int, int, int, int);

int FUN_8c06ff7e(int, int, int, int);

int FUN_8c070878(int);

int fn_vSetProcedureActionReturn(int);

int fn_ucChangeComportIntell(int, int);

int FUN_8c0761ce(int, int, int);

int FUN_8c076d08(int, int);

int GLI_xSetLightColor(int, int);

int FUN_8c0807e4(int);

int FUN_8c080840(void);

int FUN_8c083010(int, int);

int fn_vAddHitPoints(int, int);

int fn_ucSubHitPoints(int, int);

int FUN_8c083098(int, int);

int fn_ucSubHitPointsMax(int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

float CAM_fn_xComputeHorizontalAngle(int, int, int);

float CAM_fn_xComputeVerticalAngle(void);

int MEC_fn_vComputeStream(int, int, int, float);

int FUN_8c0974c6(Stk1);

int FUN_8c0974da(Stk1);

int FUN_8c097b80(int);

int FUN_8c09cf24(int);

int FUN_8c09ea62(int);

float FUN_8c0ab68c(float);

float FUN_8c0abaf8(float);

int fn_p_stSkipThenElseParameter(int, int);

int FUN_8c0d062e(void);

int FUN_8c0d3aa0(void);

int FUN_8c0d6fc8(int, int);

int buExit(void);

int FUN_8c0db720(Stk1);

int FUN_8c0f0478(int, int);

int FUN_8c0f05f4(int, int);

int FUN_8c0f0878(int, int, int);

extern void _builtin_ftrv(float *, float *);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_set_imask(int);

extern void _builtin_st_ext(float (*)[4]);

float _in_atan2s(float, float);

float _in_atans(float);

float _in_logs(float);

float _in_pows(float, float);

int gdFsClose(int);

int gdFsFinish(void);

int gdFsGetNumRd(int);

int gdFsGetStat(int);

int gdFsStopRd(int);

int kdRecvFrame(void);

int kmWaitVBlank(void);

int kmiStartupDMA(void);

int kmiWriteRegister(int, int);

int kmyiInitializeDriverObject(int, int);

int mpdrv_set_bwrite(int, int, int, int, int, int, int);

int pdExitPeripheral(void);

int pdVibMxStart(int, int);

int sdModuleClosePort(int);

int sdModuleOpenPort(int, int);

int sdSetHostCmd(int);

int strncpy(int, int, int);

int syBtCfgSet(int, int, int);

int syG2DmaIsBusy(int, int);

int syHwFinish(void);

int syIntAdrChk_putchar(int, int);

int syRtcFinish(void);

int thunk_FUN_8c0db1bc(int);

int vmsfs_c_getstate(int);

int fn_vUpdateDynamicHierarchy(void);

int FUN_8c051940(int a4, int a5);

int PLA_fn_vInitSupObjHeap(void);

int MOR_pc_fn_vCleanAllMorphTasks(void);

int FUN_8c074120(int a4);

int kmytex_VQFreeEntry(int a4);

int FUN_8c01518e(int a4, int a5, int a6, int a7);

int FUN_8c027a00(int a4);

int FUN_8c0337f4(int a4, int a5);

int FUN_8c043efe(void);

int FUN_8c05197e(int a4, int a5);

int CAM_fn_cNormalHere(int a4, int a5, int a6);

int FUN_8c092d40(int a4, float f4);

int FUN_8c097ee2(int a4, int a5);

float FUN_8c09cf34(float f4);

float FUN_8c09cf84(float f4);

float FUN_8c09cff8(float f4, float f5);

float FUN_8c09d2dc(float f4);

int FUN_8c09da7a(int a4, int a5);

int FUN_8c09daf2(int a4, int a5);

int FUN_8c09db78(int a4, int a5);

int FUN_8c0a1400(int a4, int a5, int a6, int a7);

float FUN_8c0ac154(float f4, float f5);

float FUN_8c0b3a6c(float f4);

int kmiQueryFinishAllPacket(void);

int kmyInitializeDriver(int a4, int a5, int a6, int a7);

int kmyRequestDMA(int a4);

int FUN_8c0e0520(int a4, int a5);

int FUN_8c0ecb28(int a4, int a5, int a6, int a7);

void init_micro_fct(void);

int FUN_8c018338(int a4, int a5, int a6);

int FUN_8c026bfc(int a4);

int fn_p_SetMechanicClimbSpeedLimit(int a4, int a5, int a6, int a7);

int FUN_8c02fd00(int a4, int a5, int a6, int a7);

int FUN_8c02fd38(int a4, int a5, int a6, int a7);

int FUN_8c02fd70(int a4, int a5, int a6, int a7);

int FUN_8c02fda8(int a4, int a5, int a6, int a7);

int FUN_8c02fe52(int a4, int a5, int a6, int a7);

int fn_p_stChangeMyComportIntelligenceProcedure(int a4, int a5, int a6, int a7);

int fn_p_stSimulateAllocActionTableEntry(int a4, int a5);

int FUN_8c04866a(int a4, int a5, int a6);

int FUN_8c051888(int a4, int a5, int a6);

float FUN_8c05e774(int a4, int a5, int a6);

float FUN_8c05e7ae(int a4, int a5, int a6);

int FUN_8c05ee70(int a4);

int fn_p_stUltraOperator(int a4, int a5, int a6, int a7);

int FUN_8c070840(void);

int FUN_8c072180(int a4);

int FUN_8c072474(int a4, int a5);

int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c08ae8e(int a4, int a5, int a6, int a7);

int MEC_fn_bCeilObstacle(int a4, int a5);

int SAI_fn_vIsolateAllListEntryByMemoryLevel(int a4, int a5);

int SND_fn_vPauseSeq(int a4, int a5, int a6, int a7);

int SND_fn_vResumeSeq(int a4, int a5, int a6, int a7);

int FUN_8c097444(int a4, int a5, int a6, int a7, Stk2 s);

int FUN_8c09d4e0(void);

int fn_p_stIfNotU64(int a4, int a5, int a6);

float FUN_8c0b1d80(int a4, int a5, int a6, int a7, int a8, int a9);

int kmyInitializeFogTable(void);

int FUN_8c0e2c70(int a4);

int kmyiCheckNativeHandle(int a4);

int FUN_8c0f066c(int a4);

int FUN_8c0f0428(int a4);

int FUN_8c010610(int a4);

int FUN_8c011920(int a4, int a5);

void FUN_8c010fa0(void);

int fn_lGetVolumeForObject(int a4, int a5);

int pre_associe_sound(void);

int SND_fn_vGetInfoForObjectSound(int a4, int a5, int a6, int a7);

int FUN_8c012acc(int a4);

void AI_v_InternalChangeComportProcedure(int a4, int a5, int a6);

int FUN_8c0194a0(int a4, int a5);

int FUN_8c035228(int a4);

int FUN_8c038242(void);

int FUN_8c03bdd6(int a4);

int fn_v3dDataSetFrameRate(int a4, int a5, int a6, int a7);

int fn_v3dDataSetUserEventFlag(int a4, int a5, int a6, int a7);

int GAM_fn_lGetNbPersoActivableInSector(int a4, int a5, int a6, int a7);

int FUN_8c05caa0(int a4);

int FUN_8c05e964(int a4, int a5);

int FUN_8c06a132(int a4);

int fn_p_stGetPersoAbsolutePosition(int a4, int a5, int a6);

int FUN_8c06fb6c(int a4, int a5, int a6, int a7);

int fn_ucFindPlaceInActionTable(int a4);

int fn_vOnAIErm_M_UpdateLastError(int a4, int a5);

int FUN_8c080b60(int a4, int a5, int a6, int a7);

int FUN_8c095888(int a4);

int calcul_pseudo_d(int a4, int a5);

int SND_fn_rPseudoScalaireNormeVectorSnd(int a4, int a5);

int FUN_8c098740(void);

int FUN_8c099800(int a4);

int FUN_8c09d1dc(int a4, int a5, int a6);

int FUN_8c0b1db8(int a4, int a5, int a6, int a7, int a8, int a9);

int syCfgSetSoundMode(int a4, int a5, int a6);

int kmyReleaseFrameBufferHandle(int a4, int a5, int a6, int a7);

int kmySetStripBuffer(int a4, int a5);

int vmsfs_resetwork(int a4);

int syG2DmaSuspend(int a4);

int FUN_8c0f0c82(int a4, int a5);

int SND_fn_vKillAllObjectTypeSound(int a4);

int FUN_8c0132c4(int a4);

int fn_p_stChangeMyComportReflexProcedure(int a4, int a5, int a6, int a7);

int FUN_8c048636(int a4, int a5, int a6);

int FUN_8c04cb28(void);

int FUN_8c052764(void);

int FUN_8c05c002(void);

int SND_fn_bDoTransitionWithFadeSnd(int a4, int a5, int a6, int a7, int a8);

int SND_fn_bSetNextTransitionSnd(int a4, int a5, int a6, int a7, int a8);

int FUN_8c061ac8(void);

int FUN_8c06596e(int a4, int a5);

int FUN_8c068580(int a4, int a5, int a6);

int FUN_8c0700d0(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c070104(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c0722c2(int a4, int a5);

int SND_fn_rPseudoNormeVectorSnd(int a4);

int FUN_8c09989e(int a4);

int FUN_8c0998d2(int a4);

int FUN_8c0aaa60(int a4, int a5, float f4);

int FUN_8c0b3d1c(int a4, int a5);

int FUN_8c0b3d80(int a4, int a5);

int FUN_8c0b3ce8(int a4, int a5);

int FUN_8c0d6e7c(void);

int kdSetBlockWrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int FUN_8c0d99b6(void);

int FUN_8c0e0580(int a4, int a5);

int FUN_8c029684(int a4, int a5, int a6);

int COL_fn_vExploreOctreeWithSegment(int a4, int a5, int a6, int a7, int a8, int a9);

float FUN_8c037e60(int a4);

int FUN_8c050ae0(int a4, float f4, float f5, float f6, float f7);

int FUN_8c05beea(int a4);

int FUN_8c05bf24(int a4);

float FUN_8c05e9c0(float f4, float f5);

int FUN_8c065166(int a4);

int FUN_8c051940(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t1 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t2 = a5;
            if ((int)a5 >= (int)t0) {
                t3 = a5;
                for (;;) {
                    t3 = (t3 - t0);
                    if ((int)t3 < (int)t0) {
                        break;
                    }
                }
                t2 = t3;
            }
            t3 = t2;
            if ((int)t2 < 0) {
                t3 = (t2 + t0);
            }
            t1 = t3;
        }
        t2 = t1;
        if ((int)t1 >= (int)t0) {
            t2 = (t0 - 1);
        }
        t0 = t2;
        if ((int)t2 < 0) {
            t0 = 0x0;
        }
        *(unsigned int *)((a4 + 0x4)) = t0;
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c074120(int a4)
{
    int stk[1];
    register int t2;
    register int t12;
    register int t4;
    register int t5;
    register int t6;
    int t3;
    int t9;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((a4 - 12) + 0xA)));
    t2 = *(signed char *)(((int)stk + 0));
    t12 = 0x0;
    if (((int)(*(signed char *)((a4 + 0xA))) > (int)t2) && (t3 = *(signed char *)((a4 + 0xB)), (unsigned char)t3 != 8)) {
        t4 = a4;
        t5 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t4 + 0xA));
            t4 = (t4 + 0xC);
            if (t6 == (t2 + 0x1)) {
                t5 = (t5 + 0x1);
            }
            if (((int)(*(signed char *)((t4 + 0xA))) > (int)t2) && (t9 = *(signed char *)((t4 + 0xB)), (unsigned char)t9 != 8)) continue;
            break;
        }
        t12 = t5;
    }
    return t12;
}

int FUN_8c01518e(int a4, int a5, int a6, int a7)
{
    int stk[26];
    register int t9;

    t9 = *(int *)((a5 + 0x0));
    if (t9 == 1) {
        if (a4 != a6) {
            t9 = (FUN_0c187a88(a4, a6, 0x68, a7));
        }
    } else {
        POS_fn_vInvertMatrix(((int)stk + 0), a5, a6, a7);
        t9 = (POS_fn_vMulMatrixMatrix(a4, ((int)stk + 0), a6, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
    }
    return t9;
}

int FUN_8c027a00(int a4)
{

    register int R0;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_3 = *(int *)0x8C0C4BF8;
    v0_4 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_3);
    if (((unsigned int)0x0 >= (unsigned int)v0_3)) goto L_8C027A28;
    v0_3 = *(int *)((v0_4 + 0x8C140830));
    R0 = (v0_3);
    if ((v0_3 == v0_0)) goto L_8C027A28;
    L_8C027A14:;
    v0_3 = (unsigned int)(v0_1 + 0x1) >= (unsigned int)v0_2;
    v0_1 = ((v0_1 + 0x1));
    if (v0_3) goto L_8C027A36;
    R0 = (0x8C140830);
    if (((*(int *)((((v0_1 << 2) << 2) + 0x8C140830))) != v0_0)) goto L_8C027A14;
    L_8C027A28:;
    if (((unsigned int)v0_1 >= (unsigned int)v0_2)) goto L_8C027A36;
    *(unsigned int *)((((v0_1 << 2) << 2) + 0x8C140830)) = 0xFFFFFFFF;
    R0 = (0x8C140830);
    L_8C027A36:;
    return R0;
}

int FUN_8c0337f4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    int t5;
    register int t8;

    t0 = a4;
    t1 = a5;
    for (;;) {
        t2 = *(signed char *)((t0 + 0x0));
        t4 = *(signed char *)((t1 + 0x0));
        t5 = (unsigned char)t2;
        if (((unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)(unsigned char)t2))) & 0x1) != 0) {
            t5 = ((unsigned char)t2 + 0x20);
        }
        t0 = (t0 + 0x1);
        t8 = (unsigned char)t4;
        if (((unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)(unsigned char)t4))) & 0x1) != 0) {
            t8 = ((unsigned char)t4 + 0x20);
        }
        t1 = (t1 + 0x1);
        if ((t5 != 0) && (t5 == t8)) continue;
        break;
    }
    return (t5 - t8);
}

int FUN_8c043efe(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = fn_v3dDataInitValueSAI((*(int *)((((t0 * 0x2C) + ((((struct o14_int *)0x8C0C423C)->v))) + 0x0))));
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c05197e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)((a4 + 0x0));
        t1 = *(int *)((t0 + 0x8));
        t2 = *(int *)((t0 + 0x0));
        if (t2 != 0) {
            t0 = t2;
            t2 = 0x0;
            for (;;) {
                if (a5 == (*(int *)((t0 + 0xC)))) {
                    break;
                }
                t0 = (*(int *)((t0 + 0x0)));
                t2 = (t2 + 0x1);
                if (t0 == 0) {
                    return 0xFFFFFFFF;
                }
            }
            return ((t1 - t2) - 1);
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c092d40(int a4, float f4)
{
    int stk[3];

    MEC_fn_vComputeStream(((int)stk + 0), a4, (-((((((((struct o180_float *)(a4))->v)) == 1.0f)) ? 1 : 0) - 1)), f4);
    FUN_8c05e5f4(((int)stk + 0), ((int)stk + 0), (a4 + 0x6C));
    return (FUN_8c05e6ea((0x1D4 + a4), ((int)stk + 0)));
}

int FUN_8c097ee2(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned char *)((a5 + 0xC)) = (*(signed char *)((a4 + 0x14)));
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned short *)((a5 + 0x14)) = (*(short *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x2C)) = (*(int *)((a4 + 0x30)));
    *(unsigned int *)((a5 + 0x30)) = (*(int *)((a4 + 0x34)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    return 0x1;
}

float FUN_8c09cf34(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (FUN_8c0ab68c(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c09cf84(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_atans(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c09cff8(float f4, float f5)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_pows(f4, f5));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}


int FUN_8c09da7a(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0xC))) + 0x0));
    if ((*(signed char *)((t0 + 0x10))) != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    } else {
        t1 = (*(int *)((t0 + 0x8)));
    }
    t0 = *(int *)((t1 + 0x10));
    return (*(int *)((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))))));
}

int FUN_8c09daf2(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0xC))) + 0x0));
    if ((*(signed char *)((t0 + 0x10))) != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    } else {
        t1 = (*(int *)((t0 + 0x8)));
    }
    t0 = *(int *)((t1 + 0x10));
    return (*(int *)((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))))));
}

int FUN_8c09db78(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0xC))) + 0x0));
    if ((*(signed char *)((t0 + 0x10))) != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    } else {
        t1 = (*(int *)((t0 + 0x8)));
    }
    t0 = *(int *)((t1 + 0x10));
    return ((((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))) + ((((unsigned char)a4 << 1) + (unsigned char)a4) << 2));
}

int FUN_8c0a1400(int a4, int a5, int a6, int a7)
{
    register int t0;

    (((struct o60_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
    FUN_8c046ec0((*(int *)((a4 + 0x8))), a5, a6, a7);
    FUN_8c046ee0((*(int *)((a4 + 0x8))));
    t0 = *(int *)((a4 + 0x8));
    (((struct o75_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x75))) | 0x4);
    t0 = *(int *)((a4 + 0x8));
    (((struct o75_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x75))) & 0xF7);
    return FUN_8c09ea62(a4);
}

float FUN_8c0ac154(float f4, float f5)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_atan2s(f4, f5));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c0b3a6c(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_logs(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c018338(int a4, int a5, int a6)
{
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    if (a4 != -1) {
        *(unsigned int *)(((FUN_8c016e2c(a4, a5, a6, 0x0)) + 0x0)) = 0x0;
    }
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int FUN_8c026bfc(int a4)
{
    register int t1;

    if ((*(int *)0x8C132294) != a4) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x32) {
                if (((((struct o400_int *)(((t1 * 0x41C) + 0x8C131E94)))->v)) == a4) {
                    break;
                }
                continue;
            }
            return 0x400;
        }
        if ((int)t1 < (int)0x32) {
            (((struct o400_uint *)(((t1 * 0x41C) + 0x8C131E94)))->v) = 0x0;
        }
    } else {
        if ((int)0x0 < (int)0x32) {
            *(unsigned int *)0x8C132294 = 0x0;
        }
    }
    return 0x400;
}

int FUN_8c02fd00(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c083010((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c02fd38(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    fn_vAddHitPoints((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c02fd70(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    fn_ucSubHitPoints((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c02fda8(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    FUN_8c083098((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c02fe52(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    fn_ucSubHitPointsMax((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c04866a(int a4, int a5, int a6)
{
    *(float *)((a4 + 0x0)) = ((*(float *)((a6 + 0x0))) + ((float)(*(signed char *)((a5 + 0x0))) / 128.0f));
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a6))->v)) + ((float)(*(signed char *)((a5 + 0x1))) / 128.0f));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a6))->v)) + ((float)(*(signed char *)((a5 + 0x2))) / 128.0f));
    return 0x8;
}

int FUN_8c051888(int a4, int a5, int a6)
{
    int stk[2];
    register int t15;
    int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned char *)(((int)stk + 4)) = a6;
    t15 = a6;
    if ((a4 != 0) && (t0 = *(int *)(((int)stk + 0)), t0 != 0)) {
        if ((*(int *)((a4 + 0x0))) != 0) {
            FUN_8c070878((*(int *)((a4 + 0x0))));
        }
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        t15 = *(signed char *)(((int)stk + 4));
        *(unsigned char *)((a4 + 0x8)) = t15;
    }
    return t15;
}

float FUN_8c05e774(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u20[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u16);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_ld_ext((float (*)[4])u16);
    u20[0] = (*(float *)((a6 + 0x0)));
    u20[1] = ((((struct o4_float *)(a6))->v));
    u20[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u20[3] = 0.0f;
    _builtin_ftrv(u20, u20);
    (((struct o8_float *)(a4))->v) = u20[2];
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u20[1];
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u20[0];
    return u20[0];
}

float FUN_8c05e7ae(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u20[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u16);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_ld_ext((float (*)[4])u16);
    u20[0] = (*(float *)((a6 + 0x0)));
    u20[1] = ((((struct o4_float *)(a6))->v));
    u20[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u20[3] = 1.0f;
    _builtin_ftrv(u20, u20);
    (((struct o8_float *)(a4))->v) = u20[2];
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u20[1];
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u20[0];
    return u20[0];
}

int FUN_8c05ee70(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0x24));
    t2 = *(int *)((t0 + 0x20));
    t3 = (FUN_8c05ee48(t0));
    if ((int)t1 > 0) {
        t1 = 0x0;
        t4 = t2;
        for (;;) {
            t2 = FUN_8c05ee48((*(int *)(((*(int *)((t4 + 0x4))) + 0x4))));
            t1 = (t1 + 0x1);
            t4 = (t4 + 0x8);
            if ((int)(short)t1 >= (int)(*(int *)((t0 + 0x24)))) {
                break;
            }
        }
        t3 = t2;
    }
    return t3;
}

int FUN_8c070840(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0xC));
    } else {
        t3 = (FUN_8c0199c4(0xC));
    }
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x4)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
    }
    return t3;
}

int FUN_8c072180(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    t1 = 0x0;
    if (t0 != 0) {
        t2 = FUN_8c04a8b8(t0);
        t0 = 0x0;
        if (t2 != 0) {
            t0 = (0x22C + t2);
        }
        t1 = t0;
    }
    if (t1 == 0) {
        fn_vOnAIErm_M_UpdateLastError(0x3A, 0x0);
    }
    return t1;
}

int FUN_8c072474(int a4, int a5)
{
    register float u3;

    *(unsigned char *)((a5 + 0x0)) = (int)((*(float *)((a4 + 0x0))) * 100.0f);
    *(unsigned char *)((a5 + 0x1)) = (int)(((((struct o4_float *)(a4))->v)) * 100.0f);
    *(unsigned char *)((a5 + 0x2)) = (int)(((((struct o8_float *)(a4))->v)) * 100.0f);
    u3 = (((struct oC_float *)(a4))->v);
    *(unsigned char *)((a5 + 0x3)) = (int)(u3 * 100.0f);
    *(unsigned int *)((a5 + 0xC)) = 0x27;
    return (int)(u3 * 100.0f);
}

int FUN_8c08ae8e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = *(int *)((((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x0))) << 2) + 0x8C0C69CC));
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (((int (*)(int, int, int, int))(t0))((a4 + 0x8), 0x0, a6, a7));
    }
    t0 = 0x1;
    if ((unsigned char)t1 == 1) {
        t0 = 0x0;
    }
    return t0;
}

/* manual: r4-r7 go through untouched to FUN_8c0631f6, which reads r4-r6 */
int FUN_8c097444(int a4, int a5, int a6, int a7, Stk2 s)
{
    int t0;

    t0 = (((struct o54_int *)(s.w[0]))->v);
    if ((t0 != 4) && (t0 != 1)) {
        SND_fn_vDisplayError();
        return 0xFFFFFFFF;
    }
    { Stk2 w_; w_.w[0] = s.w[0]; w_.w[1] = s.w[1]; return (FUN_8c0631f6(a4, a5, a6, w_)); }   /* manual: the stack words by value, in their place on the stack */
}

int FUN_8c09d4e0(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0xC));
    } else {
        t3 = (FUN_8c0199c4(0xC));
    }
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x4)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
    }
    return t3;
}

float FUN_8c0b1d80(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register float u0;
    register float u1;
    register float u2;

    if (a9 == 1) {
        if (((unsigned char)(*(signed char *)((a4 + 0x74))) & 1) != 0) {
            u0 = (*(float *)((a7 + 0x0)));
        } else {
            u0 = (*(float *)((a6 + 0x0)));
        }
        u1 = u0;
    } else {
        if (a9 == -1) {
            u0 = (*(float *)((a5 + 0x0)));
        } else {
            if (((unsigned char)(*(signed char *)((a4 + 0x75))) & 2) != 0) {
                u2 = (*(float *)((a8 + 0x0)));
            } else {
                u2 = (*(float *)((a6 + 0x0)));
            }
            u0 = u2;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c010610(int a4)
{
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x3)) {
        *(unsigned char *)((a4 + 0x8C0F46E0)) = 0x0;
        return 0x0;
    }
    return (FUN_8c01045a(a4));
}

int FUN_8c011920(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t4;

    t0 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t0 = ((short)a4 & 0xF);
    }
    *(unsigned short *)(((int)stk + 4)) = t0;
    t4 = *(int *)((((*(int *)0x8C0BDE44) + 0x1C) + ((*(short *)(((int)stk + 4))) << 2)));
    *(unsigned int *)(((int)stk + 0)) = t4;
    (((struct o60_uint *)(t4))->v) = a5;
    return 0x1;
}

void FUN_8c010fa0(void)
{
    gdFsFinish();
    syRtcFinish();
    pdExitPeripheral();
    FUN_8c0d3aa0();
    FUN_8c0d062e();
    syHwFinish();
    _builtin_set_imask(0xF);
}

int FUN_8c012acc(int a4)
{
    register int t0;

    t0 = FUN_8c012a66(a4);
    if (t0 != -1) {
        *(unsigned int *)(((t0 << 2) + 0x8C123AC4)) = 0x0;
    }
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    FUN_8c01342a();
    gdFsClose(((((struct o830_int *)(a4))->v)));
    return 0x0;
}

int FUN_8c0194a0(int a4, int a5)
{
    register int t2;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    t2 = *(int *)0x8C1294D0;
    (((struct o64_uint *)(((a4 * 0x74) + t2)))->v) = a5;
    SND_fn_vSynchroSound(a5, ((a4 * 0x74) + t2));
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int FUN_8c035228(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t5;

    t0 = *(short *)((a4 + 0x0));
    t1 = *(int *)(((int)_builtin_get_gbr() + 48));
    t3 = *(short *)(((a4 + 0x2) + 0x0));
    t5 = *(short *)((((a4 + 0x2) + 0x2) + 0x0));
    (((struct o8_uint *)0x8C140CFC)->v) = (t1 + (((t5 << 1) + t5) << 2));
    (((struct o4_uint *)0x8C140CFC)->v) = (t1 + (((t3 << 1) + t3) << 2));
    (((struct o0_uint *)0x8C140CFC)->v) = (t1 + (((t0 << 1) + t0) << 2));
    return t1;
}

int FUN_8c038242(void)
{
    register int t5;

    (((struct o0_uint *)0x8C140EA4)->v) = 0x0;
    FUN_8c0686b8(0x8C140EA8, 0x0, 0x18);
    FUN_8c0686b8(0x8C140EC0, 0x0, 0x18);
    { Stk1 w_; w_.w[0] = (((((struct o18_int *)0x8C140EA4)->v))); FUN_8c0db720(w_); }   /* manual: the stack words by value, in their place on the stack */
    t5 = (((struct o30_int *)0x8C140EA4)->v);
    *(volatile unsigned int *)0xA05F80B4 = t5;
    return t5;
}

int FUN_8c03bdd6(int a4)
{
    register int t1;
    register int t4;

    t1 = gdFsGetNumRd(((((struct o830_int *)(a4))->v)));
    (((struct oC_uint *)0x8C2CBD8C)->v) = t1;
    t4 = (int)((unsigned int)((((((struct o8_int *)0x8C2CBD8C)->v)) + t1) * 0x64) / (unsigned int)((((struct o4_int *)0x8C2CBD8C)->v)));
    (((struct o0_uint *)0x8C2CBD8C)->v) = t4;
    return t4;
}

int fn_v3dDataSetFrameRate(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((int)(unsigned char)a5 > (int)0x1) {
        t1 = *(int *)0x8C123B74;
        (((struct oCC_uint *)(a4))->v) = (t1 - ((int)((unsigned int)((t1 - ((((struct oCC_int *)(a4))->v))) * (unsigned char)(*(signed char *)((a4 + 0xF0)))) / (unsigned int)(unsigned char)a5)));
    }
    (((struct oF0_uchar *)(a4))->v) = a5;
    return 0xF0;
}

int FUN_8c05caa0(int a4)
{
    register int t0;

    *(unsigned int *)0x8C2D1E00 = a4;
    t0 = 0x3;
    for (;;) {
        *(unsigned int *)((0x8C2D1E00 + ((t0 - 2) << 2))) = t0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((0x8C2D1E00 + ((t0 - 2) << 2))) = t0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((0x8C2D1E00 + ((t0 - 2) << 2))) = t0;
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x12) {
            break;
        }
    }
    *(unsigned int *)((0x8C2D1E00 + ((a4 - 2) << 2))) = 0x2;
    return FUN_8c05c26a();
}

int FUN_8c05e964(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0686d0();
    t2 = (((a5 - a4) + 0x1) * t0);
    if ((int)(((a5 - a4) + 0x1) * t0) < 0) {
        t2 = ((((a5 - a4) + 0x1) * t0) + 0x7FFF);
    }
    return (a4 + ((int)t2 >> 15));
}

int FUN_8c06a132(int a4)
{
    register int t0;
    int t1;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x20));
        t1 = GMT_fn_b_ulIsValid(t0);
        if (t1 != 0) {
            t1 = FUN_8c05a40e(t0);
            if ((t1 != 0) && (t1 != -1)) {
                return GMT_fn_hGetCollideMaterialIdentifier(t1);
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c06fb6c(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t4 = *(int *)(((int)stk + 8));
    if ((*(int *)(((int)stk + 0))) == 0x1C7) {
        FUN_8c05bd80(t4);
    }
    return (*(int *)(((int)stk + 4)));
}

int FUN_8c080b60(int a4, int a5, int a6, int a7)
{
    register int t5;

    if ((*(int *)0x8C0C81C8) == 2) {
        gdFsStopRd(((((struct o830_int *)(a4))->v)));
    } else {
        t5 = a4;
    }
    FUN_8c0807e4(t5);
    gdFsClose(((((struct o830_int *)(a4))->v)));
    *(unsigned int *)0x8C0C81C8 = 0x1;
    FUN_8c080840();
    return 0x0;
}

int FUN_8c095888(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = SND_fn_rDivRealRealSnd(0x12C0000, a4);
        t1 = (~((unsigned int)(~t0) >> 16));
        if ((int)t0 >= 0) {
            t1 = ((unsigned int)t0 >> 16);
        }
        *(unsigned int *)0x8C0C91CC = t1;
        t0 = t1;
    } else {
        *(unsigned int *)0x8C0C91CC = 0x0;
    }
    return t0;
}

int FUN_8c098740(void)
{
    register int t3;
    register int t4;
    register int t5;
    register int t0;
    register int t1;

    t3 = 0x8C2E6CD8;
    t4 = 0x8C2E6CD8;
    t5 = 0x8C2E6CD8;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)0x8C2E7098) {
            break;
        }
        t0 = (*(int *)((t4 + 0x0)));
        if (t0 == 3) {
            t1 = (*(int *)((t3 + 0xC)));
            t1 = (t1 + 0x1);
            *(unsigned int *)((t3 + 0xC)) = t1;
            if ((int)(t1) > (int)0xA) {
                *(unsigned int *)((t5 + 0x0)) = 0x0;
            }
        }
        t4 = (t4 + 0x10);
        t3 = (t3 + 0x10);
        t5 = (t5 + 0x10);
    }
    return t0;
}

int FUN_8c099800(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8));
    if ((*(int *)((t0 + 0x4))) != 0) {
        t1 = *(int *)((t0 + 0xC));
        t2 = t1;
        if (t1 != 1) {
            t1 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0));
            t2 = t1;
            if (t1 == 1) {
                t2 = (FUN_8c0f0878((*(int *)((t0 + 0x0))), 0xFFFFFF80, 0x0));
            }
            *(unsigned int *)((t0 + 0xC)) = 0x1;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c09d1dc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = a4;
    for (;;) {
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    t1 = t0;
    if ((unsigned int)0x0 < (unsigned int)a6) {
        t2 = a5;
        t3 = 0x0;
        t4 = t0;
        for (;;) {
            t0 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            *(unsigned char *)((t4 + 0x0)) = t0;
            t4 = (t4 + 0x1);
            if ((unsigned char)t0 != 0) {
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)a6) {
                    break;
                }
                continue;
            }
            break;
        }
        t0 = t3;
        t1 = t4;
    } else {
        t0 = 0x0;
    }
    if ((unsigned int)t0 >= (unsigned int)a6) {
        *(unsigned char *)((t1 + 0x0)) = 0x0;
    }
    return a4;
}

int FUN_8c0b1db8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t1;

    if (a9 == 1) {
        t0 = a6;
        if (((unsigned char)(*(signed char *)((a4 + 0x74))) & 1) != 0) {
            t0 = a7;
        }
        t1 = t0;
    } else {
        t0 = a5;
        if (a9 == -1) {
        } else {
            t0 = a6;
            if (((unsigned char)(*(signed char *)((a4 + 0x75))) & 2) != 0) {
                t0 = a8;
            }
        }
        t1 = t0;
    }
    return t1;
}



int FUN_8c048636(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a6;
    t1 = 0x0;
    t2 = a5;
    for (;;) {
        t1 = (t1 + 0x3);
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) + t3);
        t0 = (t0 + 0x2);
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) + t3);
        t0 = (t0 + 0x2);
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) + t3);
        t0 = (t0 + 0x2);
        if ((int)t1 >= (int)0x9) {
            break;
        }
    }
    return FUN_8c04834a(a4, a6);
}

int FUN_8c04cb28(void)
{
    register int t1;

    if ((*(int *)0x8C0C7630) == 0) {
        t1 = SAI_fn_ucPlayerSaveValues(0x8C0C5F3F);
        if ((unsigned char)t1 == 1) {
            *(unsigned char *)0x8C0C5F3E = 0x0;
            return 0x1;
        }
        *(unsigned char *)0x8C0C5F3E = 0xFF;
        return 0x0;
    }
    return 0x1;
}

int FUN_8c052764(void)
{
    FUN_8c01a5d4();
    POS_fn_vSetIdentityMatrix(0x8C123D00);
    POS_fn_vSetIdentityMatrix(0x8C123D68);
    *(unsigned char *)0x8C12473F = 0x0;
    SND_fn_vKillAllObjectTypeSound((*(int *)0x8C2D105C));
    return fn_vChangeEngineMode(0x8);
}

int FUN_8c05c002(void)
{
    int stk[2];
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2D20D0;
    t2 = t0;
    if (t0 != -1) {
        *(unsigned char *)(((int)stk + 0)) = 0x1;
        *(unsigned char *)(((int)stk + 1)) = 0x1;
        *(unsigned char *)(((int)stk + 2)) = 0xFFFFFFF9;
        *(unsigned char *)(((int)stk + 3)) = 0x32;
        *(unsigned char *)(((int)stk + 4)) = 0x0;
        t2 = (pdVibMxStart(t0, ((int)stk + 0)));
    }
    return t2;
}

int FUN_8c061ac8(void)
{
    (((struct o0_uint *)0x8C2D494C)->v) = 0x0;
    (((struct o4_uint *)0x8C2D494C)->v) = 0x0;
    (((struct o8_uint *)0x8C2D494C)->v) = 0x0;
    (((struct o0_uint *)0x8C2E2CA4)->v) = 0x0;
    (((struct o4_uint *)0x8C2E2CA4)->v) = 0x0;
    (((struct o8_uint *)0x8C2E2CA4)->v) = 0x0;
    (((struct oC_uint *)0x8C2E2CA4)->v) = 0x18000;
    (((struct o0_uint *)0x8C0C932C)->v) = 0xFFFFFFFF;
    (((struct o4_uint *)0x8C0C932C)->v) = 0xFFFFFFFF;
    FUN_8c097b80(0x4000);
    return FUN_8c097b80(0x4000);
}

int FUN_8c06596e(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0C75E0;
    if (((int)a4 < (int)t0) && ((int)t0 > 0)) {
        for (t1 = 0; ; t1++) { *(unsigned char *)(a5 + t1) = *(unsigned char *)((0x8C2DC8B0 + (a4 * 0xD)) + t1); if (*(unsigned char *)((0x8C2DC8B0 + (a4 * 0xD)) + t1) == 0) break; }
        return 0x0;
    }
    *(unsigned char *)((a5 + 0x0)) = (*(signed char *)0x8C0BB714);
    return 0xFFFFFFFF;
}

int FUN_8c068580(int a4, int a5, int a6)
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

int FUN_8c0700d0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned char *)(((int)stk + 8)) = a7;
    if (a5 == 11) {
        return FUN_8c06ff64((*(signed char *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a9);
    }
    if (a5 == 9) {
        return FUN_8c06ff28(a8, (*(int *)(((int)stk + 0))), a9);
    }
    return a5;
}

int FUN_8c070104(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned char *)(((int)stk + 8)) = a7;
    if (a5 == 11) {
        return FUN_8c06ff7e((*(signed char *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a9);
    }
    if (a5 == 9) {
        return FUN_8c06ff46(a8, (*(int *)(((int)stk + 0))), a9, a7);
    }
    return a5;
}

int FUN_8c0722c2(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0xC));
    if ((unsigned char)(((t0 == 8)) ? 1 : 0) != 0) {
        if ((*(int *)((a5 + 0xC))) != 8) {
            *(float *)((a5 + 0x0)) = (float)(*(int *)((a5 + 0x0)));
        }
        t1 = (((t0 == 8)) ? 1 : 0);
    } else {
        t0 = *(int *)((a5 + 0xC));
        if ((unsigned char)(((t0 == 8)) ? 1 : 0) != 0) {
            *(float *)((a4 + 0x0)) = (float)(*(int *)((a4 + 0x0)));
        }
        t1 = (((t0 == 8)) ? 1 : 0);
    }
    return t1;
}

int FUN_8c09989e(int a4)
{
    int stk[1];

    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) != 1) {
        return 0x0;
    }
    FUN_8c0f0478((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8))) + 0x0))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0998d2(int a4)
{
    int stk[1];

    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) != 1) {
        return 0x0;
    }
    FUN_8c0f05f4((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8))) + 0x0))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0aaa60(int a4, int a5, float f4)
{
    int stk[5];
    register int t2;

    *(unsigned char *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (0xE0 + a4);
    MEC_fn_vComputeStream((((int)stk + 0) + 0x8), a4, (*(signed char *)(((int)stk + 0))), f4);
    t2 = *(int *)(((int)stk + 4));
    return (FUN_8c05e5f4((t2 + 0x58), (t2 + 0x58), (((int)stk + 0) + 0x8)));
}

int FUN_8c0b3d1c(int a4, int a5)
{
    POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), 0x0, 0x0, 0x0);
    FUN_8c05e6ea(a5, 0x0);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c0b3d80(int a4, int a5)
{
    POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), 0x0, 0x0, 0x0);
    FUN_8c05e6ea(a5, 0x0);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c0b3ce8(int a4, int a5)
{
    POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), 0x0, 0x0, 0x0);
    FUN_8c05e6ea(a5, 0x0);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c029684(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c05c8b0(a4);
    if ((unsigned char)t0 == 1) {
        *(unsigned int *)((a6 + 0x0)) = 0x1;
        t0 = 0x1;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t0 = 0x0;
    }
    *(unsigned int *)0x8C0C6114 = t0;
    *(unsigned int *)0x8C0C6830 = t0;
    return a5;
}

float FUN_8c037e60(int a4)
{
    register float t0;

    t0 = FUN_8c09cff8((1.0f + 1.0f), (float)((int)a4 >> 4));
    return ((t0 * (float)((a4 & 0xF) + 0x10)) / (*(float *)0x8C037F48));
}

int FUN_8c050ae0(int a4, float f4, float f5, float f6, float f7)
{
    int stk[7];
    register int t1;

    *(float *)(((int)stk + 12)) = f4;
    *(float *)(((int)stk + 16)) = f5;
    *(float *)(((int)stk + 20)) = f6;
    *(float *)(((int)stk + 24)) = f7;
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0x8);
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    t1 = FUN_8c050ba6((*(int *)(((int)stk + 4))));
    return (GLI_xSetLightColor(t1, (((int)stk + 4) + 0x8)));
}

int FUN_8c05beea(int a4)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2D1E00;
    t2 = thunk_FUN_8c0db1bc(((((t0 - 2) << 1) + ((t0 - 2) << 2)) + a4));
    if (t2 != 0) {
        *(unsigned int *)0x8C2D20D0 = ((((t0 - 2) << 1) + ((t0 - 2) << 2)) + a4);
    } else {
        *(unsigned int *)0x8C2D20D0 = 0xFFFFFFFF;
    }
    return t2;
}

int FUN_8c05bf24(int a4)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2D1E00;
    t2 = thunk_FUN_8c0db1bc(((((t0 - 2) << 1) + ((t0 - 2) << 2)) + a4));
    if (t2 != 0) {
        return 0x1;
    }
    return 0x0;
}

float FUN_8c05e9c0(float f4, float f5)
{
    register float u1;

    u1 = (((f5 - f4) * (float)(FUN_8c0686d0())) / 32767.0f);
    return (f4 + u1);
}

int FUN_8c065166(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C0C75DC;
    t1 = t0;
    if (t0 == 1) {
        t0 = 0x0;
        for (;;) {
            t2 = FUN_0c18e9a0(a4);
            t0 = (t0 + 0x1);
            if ((t2 == -1) && ((int)t0 < (int)0x2DC6C0)) continue;
            break;
        }
        t1 = t2;
    }
    return t1;
}

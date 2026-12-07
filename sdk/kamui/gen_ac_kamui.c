typedef struct { int w[2]; } Stk2;
typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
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
int FUN_8c067b64(int, int, int, int);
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
int sprintf(int a4, Stk3 s);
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


int kmytex_VQFreeEntry(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0F43E8)->v))) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t3 = (((struct o3C_int *)0x8C0F43E8)->v);
            t2 = ((t1 * 0x4C) + t3);
            if (((t1 * 0x4C) + t3) == a4) {
                t0 = ((((struct o3C_int *)0x8C0F43E8)->v));
                t3 = (*(short *)((((t1 * 0x4C) + t0) + 0x0)));
                t3 = (t3 & 0xFFFE);
                *(unsigned short *)((((t1 * 0x4C) + t0) + 0x0)) = t3;
                t2 = 0x48;
            }
            t1 = (t1 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)((((struct o0_int *)0x8C0F43E8)->v))) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}


int kmiQueryFinishAllPacket(void)
{
    register int t6;

    if ((*(int *)0x8C2EE72C) != 0) {
        kmWaitVBlank();
        *(unsigned int *)0x8C2EE72C = 0x0;
    }
    t6 = 0x0;
    for (;;) {
        if ((*(int *)((t6 + 0x8C2ED8A8))) != 0) {
            break;
        }
        t6 = (t6 + 0x1C4);
        if ((unsigned int)t6 >= (unsigned int)0xE20) {
            return 0x0;
        }
    }
    return 0xEEEE;
}

int kmyInitializeDriver(int a4, int a5, int a6, int a7)
{
    register int t0;

    kmyiInitializeDriverObject(0x8C2F9148, 0x8C2F9160);
    *(unsigned int *)0x8C2EF0BC = 0x8C0D2D46;
    t0 = ((int (*)(int, int, int, int))((*(int *)0x8C2F915C)))(0x8C2F9148, 0x8C2EF0B0, 0x8C2EF0C8, a7);
    *(unsigned int *)0x8C2EF564 = 0x8C0DE8B2;
    t0 = ((int (*)(int, int, int, int))((*(int *)0x8C2F915C)))(0x8C2F9148, 0x8C2EF558, 0x8C2EF570, a7);
    return 0x0;
}

int kmyRequestDMA(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x28)) = 0x2;
    (((struct o0_uint *)0x8C0ECC08)->v) = (((((struct o0_int *)0x8C0ECC08)->v)) - 1);
    kmiStartupDMA();
    if (((((struct o0_int *)0x8C0ECC08)->v)) == 0) {
        _builtin_set_imask(((unsigned int)(((((((struct o4_int *)0x8C0ECC08)->v)) & 0xF) << 2) << 2) >> 4));
    }
    return t0;
}

int FUN_8c0e0520(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    if (((t0 & 0x20000) != 0) && ((0x1 & a5) == 0)) {
        return 0xA;
    }
    if (((t0 & 0x20000) == 0) && ((0x1 & a5) == 1)) {
        return 0xA;
    }
    *(unsigned int *)((a4 + 0x0)) = ((((a5 & 0x7) << 16) << 8) | ((*(int *)((a4 + 0x0))) & 0xF8FFFFFF));
    return 0x0;
}

int FUN_8c0ecb28(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = (((struct oC_int *)0x8C0ECC10)->v);
    if (t0 != 27) {
        if (t0 != 28) {
        } else {
            t0 = (((struct o4_int *)0x8C0ECC10)->v);
            if (t0 != 0) {
                t2 = ((int (*)(int, int, int, int))(t0))(t1, 0x8C0ECC00, a6, a7);
            }
        }
    } else {
        t0 = (((struct o0_int *)0x8C0ECC10)->v);
        if (t0 != 0) {
            t2 = ((int (*)(int, int, int, int))(t0))(t1, 0x8C0ECC00, a6, a7);
        }
    }
    return 0x1;
}


int kmyInitializeFogTable(void)
{
    register int t0;

    t0 = 0x80;
    for (;;) {
        t0 = (t0 - 1);
        *(unsigned int *)(((t0 << 2) + 0x8C2F9184)) = 0x0;
        kmiWriteRegister(((t0 << 2) + 0x200), 0x0);
        if (t0 == 0) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c0e2c70(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleClosePort(a4));
        }
    }
    if (t9 != 0) {
        FUN_8c0d6fc8(0x8C0E2C70, t9);
    }
    return t9;
}

int kmyiCheckNativeHandle(int a4)
{
    register int t11;
    register int t1;
    register int t2;

    t11 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)(*(int *)0x8C2F9468)) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if (a4 == ((t2 * 0x8C) + 0x8C2F9474)) {
                break;
            }
            t1 = (*(int *)0x8C2F9468);
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)t1) {
                return 0x0;
            }
        }
        t11 = 0x1;
    }
    return t11;
}

int FUN_8c0f066c(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleOpenPort(a4, 0x2));
        }
    }
    if (t9 != 0) {
        FUN_8c0d6fc8(0x8C0F066C, t9);
    }
    return t9;
}

int FUN_8c0f0428(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t9 = 0x7000103;
        if (a4 == 0) {
        } else {
            t9 = (sdModuleClosePort(a4));
        }
    }
    if (t9 != 0) {
        FUN_8c0d6fc8(0x8C0F0428, t9);
    }
    return t9;
}


int kmyReleaseFrameBufferHandle(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    int t5;

    if (a4 != 0) {
        t0 = 0x8C2EF190;
        t1 = 0x0;
        for (;;) {
            t3 = t0 == a4;
            t0 = (t0 + 0x34);
            if (t3) {
                t1 = 0x1;
            }
            if ((unsigned int)t0 >= (unsigned int)0x8C2EF260) {
                break;
            }
        }
        if ((t1 != 0) && (t5 = *(int *)((a4 + 0x28)), t5 != 0)) {
            *(unsigned int *)((a4 + 0x28)) = 0x0;
        }
    }
    return 0x0;
}

int kmySetStripBuffer(int a4, int a5)
{
    register int t0;

    t0 = a5;
    if ((int)a5 < 0) {
        t0 = (a5 + 0x1F);
    }
    *(unsigned int *)0x8C2EF0E8 = (((*(int *)0x8C2EF0E8) & 0xFFA0FFFF) | (((((int)t0 >> 5) & 0x1F) << 16) | ((0x1 & a4) << 22)));
    (((struct o0_uint *)0x8C2EF180)->v) = a4;
    (((struct o4_uint *)0x8C2EF180)->v) = a5;
    return 0x0;
}


int FUN_8c0d6e7c(void)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        *(unsigned int *)0x8C2EE734 = 0x85;
        t3 = (sdSetHostCmd(0x8C2EE734));
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0D6E7C, t3);
    }
    return t3;
}


int FUN_8c0e0580(int a4, int a5)
{
    if (((*(int *)((a4 + 0x4))) & 0x20000) == 0) {
        return 0xA;
    }
    *(unsigned int *)(((a4 + 0x4) + 0x0)) = (((*(int *)(((a4 + 0x4) + 0x0))) & 0x1FFFFFFF) | a5);
    if (a5 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x40);
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xFFFFFFBF);
    }
    return 0x0;
}



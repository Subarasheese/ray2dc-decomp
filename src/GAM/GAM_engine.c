struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct oC_int { char p[0xC]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o0_uchar { unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };

int CAM_fn_vActualizeAViewport(int a4);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c013b52(void);
int FUN_8c0148e0(void);
int FUN_8c01a5e0(void);
int FUN_8c03a5aa(int, int);
int FUN_8c03a960(void);
int FUN_8c03bb0c(void);
extern int FUN_8c045700();
int FUN_8c045990(int);
int FUN_8c0474b4(void);
int FUN_8c04c300(void);
int FUN_8c04f656(int);
int FUN_8c05249a(void);
int FUN_8c055560(int);
int FUN_8c05b2c0(void);
int FUN_8c05b4bc(int, int);
int FUN_8c05b4d4(int);
int FUN_8c064680(void);
int FUN_8c064e7c(void);
int GAM_fn_vChooseTheGoodInit(int a4, int a5, int a6, int a7);
int HIE_fn_vInitGlobalMatrixFrameCounter(int);
int IPT_fn_vActivateAllEntryElements(void);
int MOR_pc_fn_vCleanAllMorphTasks(void);
int SAI_fn_bInitAllWhen();
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int SAI_fn_vFreeLevelMemory(void);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int SND_fn_vKillAllObjectSound(void);
int SND_fn_vKillObjectSound2(int, int);
int SND_fn_vSetDopplerFactorSound(int);
int TFMT_vInitTextAfficheStructure(void);
int fn_bIsNextLevelNameValid(void);
int fn_p_szGetFirstLevelName(void);
int fn_p_szGetNextLevelName(void);
int fn_vChangeEngineMode(int);
int fn_vDesInitDeadLoop(int);
int fn_vDestroyAllHierarchy(int, int, int, int, int, int, int, int, int);
int fn_vDestructAllFatherSonLinks(int);
int fn_vFreeNextLevelName(void);
int fn_vInitAllObjectsWhenPlayerDead(void);
int fn_vInitDeadLoop(int);
int fn_vInitGameLoop(void);
int fn_vKillAllAlways(void);
int fn_vKillAllAlwaysModel(void);
int fn_vLastDesinitAlwaysStructure(void);
int fn_vReinitTheMap(int, int);
int fn_vRemoveAllMicros(void);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int fn_vSetLevelName(int);
int fn_vStartEngineClock();
int fn_vStopEngineClock(void);
int thunk_SAI_fn_vSAIUseLevelMemory(void);

int GAM_fn_vChooseTheGoodInit(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C123B08;
    if ((unsigned char)t0 != 1) {
        if ((unsigned char)t0 != 3) {
            if ((unsigned char)t0 != 5) {
                if ((unsigned char)t0 == 7) {
                    fn_vInitDeadLoop(a4);
                    FUN_8c04c300();
                    t0 = (fn_vChangeEngineMode(0x9));
                } else {
                    ERM_fn_vClearLastError();
                    t0 = (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x11, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B7C54, 0xF9));
                }
                t1 = t0;
            } else {
                t0 = ((int (*)(int, int, int, int))(FUN_8c045700))(a4, a5, a6, a7);
                (((struct o0_uint *)0x8C0BE038)->v) = 0x8C04B4E0;
                (((struct o4_uint *)0x8C0BE038)->v) = 0x8C04B7E0;
                FUN_8c0148e0();
                fn_vChangeEngineMode(0x9);
                t1 = (FUN_8c04c300());
            }
            return t1;
        }
        t0 = ((int (*)(int, int, int, int))(FUN_8c045700))(a4, a5, a6, a7);
    } else {
        FUN_8c013b52();
        fn_vFreeNextLevelName();
        fn_vChangeEngineMode(0x3);
        t0 = ((int (*)(void))(FUN_8c045700))();
    }
    fn_vInitGameLoop();
    FUN_8c05b4bc(0x8C0BF244, 0x1);
    FUN_8c05b4bc(0x8C0BF844, 0x2);
    FUN_8c05b4bc(0x8C0BFE44, 0x3);
    FUN_8c05b4bc(0x8C0C0444, 0x4);
    FUN_8c05b4bc(0x8C0C0A44, 0x5);
    FUN_8c05b4bc(0x8C0C1044, 0x6);
    FUN_8c05b4d4(0x8C0C3444);
    FUN_8c05b2c0();
    (((struct o0_uint *)0x8C0BE038)->v) = 0x8C04B4E0;
    (((struct o4_uint *)0x8C0BE038)->v) = 0x8C04B7E0;
    fn_vChangeEngineMode(0x9);
    FUN_8c04c300();
    fn_vFreeNextLevelName();
    return fn_vStartEngineClock();
}

int fn_vDesInitLevelLoop(int a4)
{
    int stk[1];

    fn_vDesInitDeadLoop(a4);
    fn_vStopEngineClock();
    FUN_8c064680();
    fn_vKillAllAlwaysModel();
    fn_vLastDesinitAlwaysStructure();
    SND_fn_vKillObjectSound2(0xFFFFFFFF, (*(int *)0x8C2D1064));
    SND_fn_vSetDopplerFactorSound(0x0);
    FUN_8c055560(((((struct o4_int *)0x8C2D03AC)->v)));
    FUN_8c055560(((((struct oC_int *)0x8C2D03AC)->v)));
    fn_vDestroyAllHierarchy(((((struct o0_int *)0x8C2D03AC)->v)), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
    MOR_pc_fn_vCleanAllMorphTasks();
    *(unsigned int *)0x8C0C4298 = 0x0;
    SND_fn_vKillAllObjectSound();
    fn_vRemoveAllMicros();
    GAM_dc_fn_vFreeLevelMemory();
    (((struct o0_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o4_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o8_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o24_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o28_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o18_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o1C_uint *)0x8C123CCC)->v) = 0x0;
    (((struct o20_uint *)0x8C123CCC)->v) = 0x0;
    return FUN_8c045990(0x8C123B08);
}

int fn_vInitGameLoop(void)
{
    int stk[1];
    register int t4;
    register int t5;
    register int t8;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)0x8C123B08);
    thunk_SAI_fn_vSAIUseLevelMemory();
    FUN_8c0474b4();
    HIE_fn_vInitGlobalMatrixFrameCounter(0x0);
    t4 = fn_bIsNextLevelNameValid();
    if ((unsigned char)t4 != 0) {
        t5 = fn_p_szGetNextLevelName();
        fn_vSetLevelName(t5);
        fn_vFreeNextLevelName();
    } else {
        t8 = fn_p_szGetFirstLevelName();
        fn_vSetLevelName(t8);
    }
    FUN_8c05249a();
    SAI_fn_bInitAllWhen(0x1);
    fn_vChangeEngineMode(0x5);
    FUN_8c0148e0();
    fn_vChangeEngineMode((*(signed char *)(((int)stk + 0))));
    return TFMT_vInitTextAfficheStructure();
}

int fn_vInitDeadLoop(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)0x8C123B6C = 0x0;
    (((struct o0_uchar *)0x8C12473E)->v) = 0x0;
    (((struct o2_uchar *)0x8C12473E)->v) = 0x0;
    fn_vStartEngineClock(a4);
    CAM_fn_vActualizeAViewport(0x1);
    t1 = *(signed char *)0x8C123B08;
    if (((unsigned char)t1 != 5) && ((unsigned char)t1 != 3)) {
        t1 = (((struct o0_int *)0x8C123CF0)->v);
        t2 = *(int *)(((*(int *)((t1 + 0x4))) + 0x4));
        t3 = *(signed char *)((t2 + 0x1D));
        if ((int)(unsigned char)t3 > 0) {
            SAI_fn_bInitAllWhen(0x20, t2);
            fn_vInitAllObjectsWhenPlayerDead();
            IPT_fn_vActivateAllEntryElements();
        } else {
            fn_vReinitTheMap((unsigned char)t3, t2);
        }
        if ((*(signed char *)0x8C12473F) != 0) {
            if (t1 != 0) {
                t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
                FUN_0c187a88(t2, 0x8C123D00, 0x68);
            }
            t1 = (((struct o8_int *)0x8C123CF0)->v);
            if (t1 != 0) {
                t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
                FUN_0c187a88(t2, 0x8C123D68, 0x68);
            }
        }
        (((struct o1_uchar *)0x8C12473E)->v) = 0x0;
        *(unsigned int *)0x8C2D03C0 = 0x0;
        *(unsigned char *)0x8C0C5374 = 0x0;
        FUN_8c03a960();
    }
    fn_vReputCharacterSuperObjectAtTheWorld(((((struct o0_int *)0x8C123CF0)->v)));
    t1 = *(signed char *)0x8C123B08;
    t2 = (unsigned char)t1;
    if (((unsigned char)t1 == 7) && (t0 = *(signed char *)0x8C0C60D0, t0 != 0)) {
        t0 = (FUN_8c04f656(0x0));
        t2 = (SND_fn_lSendRequestSound(0xFFFFFFFF, (*(int *)0x8C2D1064), 0x0, 0x0, t0));
    }
    return t2;
}

int fn_vDesInitDeadLoop(int a4)
{
    fn_vDestructAllFatherSonLinks(a4);
    fn_vKillAllAlways();
    return FUN_8c01a5e0();
}

int GAM_dc_fn_vFreeLevelMemory(void)
{
    SAI_fn_vFreeLevelMemory();
    FUN_8c03a5aa(((((struct o90_int *)((*(int *)0x8C0C55F0)))->v)), ((((struct o8C_int *)((*(int *)0x8C0C55F0)))->v)));
    FUN_8c064e7c();
    return FUN_8c03bb0c();
}

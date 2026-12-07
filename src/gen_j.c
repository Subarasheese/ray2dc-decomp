typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o11_uchar { char p[0x11]; unsigned char v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o170_int { char p[0x170]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_int { char p[0x24]; int v; };

struct o24_uchar { char p[0x24]; unsigned char v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_uchar { char p[0x2C]; unsigned char v; };

struct o3C_float { char p[0x3C]; float v; };

struct o3C_uchar { char p[0x3C]; unsigned char v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_uchar { char p[0x40]; unsigned char v; };

struct o400_uint { char p[0x400]; unsigned int v; };

struct o404_float { char p[0x404]; float v; };

struct o408_float { char p[0x408]; float v; };

struct o40C_float { char p[0x40C]; float v; };

struct o41_uchar { char p[0x41]; unsigned char v; };

struct o410_uchar { char p[0x410]; unsigned char v; };

struct o411_uchar { char p[0x411]; unsigned char v; };

struct o412_uchar { char p[0x412]; unsigned char v; };

struct o413_uchar { char p[0x413]; unsigned char v; };

struct o58_int { char p[0x58]; int v; };

struct o58_uint { char p[0x58]; unsigned int v; };

struct o65_uchar { char p[0x65]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_float { char p[0x80]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oF4_int { char p[0xF4]; int v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

int FUN_0c1828fe(int);

extern int FUN_0c187a88();

int FUN_0c187d98(int, int, int);

int FUN_0c2b16a0(int);

int FUN_0c2b176e(void);

int FUN_0c2bad7a(int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int SND_fn_vSetDopplerFactorSound(int);

int SND_fn_lSendRequestSound(int, int, int, int, int);

int SND_fn_vKillObjectSound2(int, int);

int SND_fn_vKillAllObjectTypeSound(int, int, int, int);

int SND_fn_vKillAllObjectSound(void);

int SND_fn_vResumeSound(int, int, int, int);

int FUN_8c018fc0(int, int, int, int, int, int, int);

int FUN_8c0199c4(int);

int FUN_8c019d80(int, int);

int FUN_8c019e94(void);

int FUN_8c01acf0(void);

int FUN_8c01ad16(void);

int FUN_8c025520(void);

int FUN_8c025fa0(int, int, int, int, float);

int FUN_8c0268a0(void);

int FUN_8c026c60(int);

int AI_fn_vInsertDsgVarInSAI(int);

int fn_vReinitAI(int);

int fn_vReinitAIWithFlags(int, int);

int fn_h_3dDataRealAlloc(void);

int fn_v3dDataInitValueSAI(int);

int fn_v3dDataFreeInitValueSAI(int);

int fn_vLastDesinitAlwaysStructure(void);

int fn_vKillAllAlwaysModel(void);

int FUN_8c044a00(int);

int FUN_8c045990(int);

int FUN_8c045f2c(void);

int fn_vStopEngineClock(void);

int fn_p_stDynamGetDynamicsSO(int);

int FUN_8c04d91a(int);

int fn_vDesInitDeadLoop(int);

int fn_vRemoveAllMicros(void);

int fn_h_LightRealAlloc(void);

int fn_vLightInitValueSAI(int);

int fn_h_MSSoundRealAlloc(void);

int fn_vMSSoundInitValueSAI(int);

int FUN_8c051860(int);

int fn_vDestroyAllHierarchy(int, int, int, int, int, int, int, int, int);

int FUN_8c052260(int);

int PLA_fn_vDesInitAllChildOfCharacter(int, int);

int FUN_8c055560(int);

int fn_h_StdGameRealAlloc(void);

int fn_vStdGameInitValueSAI(int);

int GAM_dc_fn_vFreeLevelMemory(void);

int FUN_8c05a68e(int, int);

int FUN_8c05a6d6(int);

extern int FUN_8c05b4f0();

int FUN_8c05c4ba(void);

int FUN_8c05cdf8(void);

int MOR_pc_fn_vCleanAllMorphTasks(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_lPlaySnd(int, ...);

int FUN_8c062742(void);

int FUN_8c062f60(int, int, int);

int FUN_8c063d46(int, int);

int FUN_8c064160(int, int);

int FUN_8c064680(void);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c065166(int);

int FUN_8c065834(int, int);

int FUN_8c06596e(int, int);

int FUN_8c0659e0(int);

int FUN_8c065d36(int, int);

int FUN_8c068580(int, int, int);

int FUN_8c0686b8(int, int, int);

int fn_p_stOperatorGetPerso(int, int, int, int);

int FUN_8c06ff28(int, int, int);

int FUN_8c06ff64(int, int, int, int);

int FUN_8c071640(int);

int FUN_8c071ce0(int);

int FUN_8c076d08(int, int);

int FUN_8c07c8c0(int);

int FUN_8c07c914(void);

int FUN_8c080b60(int);

int fn_vFreeMorphList(int);

int FUN_8c089280(int);

int MEC_fn_hGetFatherActor(int);

int SND_fn_tdGetEffectiveResourceRandom(Stk2);

int FUN_8c09803e(int, int, int, int, int, int, int, int);

int FUN_8c0996c0(int);

int FUN_8c09d954(int, int);

int FUN_8c09ea62(int);

int FUN_8c0d6fc8(int, int);

int buGetDiskInfo(int, int);

int FUN_8c0d9d0e(int, int);

int FUN_8c0daa34(int, int, int);

int FUN_8c0daa48(int, int, int);

int FUN_8c0e2c70(int);

int _ray2_slow_strcmp1(int, int);

int buGetLastError(int);

int buLoadFile(int, int, int, int);

int buSaveExecFile(int, int, int, int, int, int);

int fmMngClearBuf(int, int);

int fmMngReadSctAllData(int);

int fmMngWrite(int, int);

int pdVibMxStop(int);

int sdPstmPlay(int, int, int, int);

int sdSetHostCmd(int);

int sprintf(int, int, int, int, int);

int syG2DmaIsBusy(int, int);

int thunk_FUN_8c0daa9e(void);

int buIsReady(int);

int buIsFormat(int);

int fn_v3dDataFree(int a4);

int fn_p_stSoundProcedure(int a4, int a5, int a6, int a7);

int SND_fn_lPlayRandom(int a4, int a5, int a6, int a7, int a8);

int FUN_8c061fea(int a4, int a5, int a6, int a7);

int FUN_8c09e53e(int a4, int a5, int a6, int a7);

int FUN_8c0827c0(int a4, int a5);

int FUN_8c04d2da(int a4, int a5);

int FUN_8c05ae4a(int a4, int a5);

int fn_p_stIntToText(int a4, int a5, int a6, int a7);

int FUN_8c030820(int a4, int a5, int a6, int a7);

int fn_vChangeEngineMode(int a4);

int FUN_8c05b2c8(int a4, int a5, int a6);

int FUN_8c065440(int a4, int a5, int a6, int a7);

int FUN_8c070878(int a4);

int FUN_8c089aa6(int a4, int a5);

int FUN_8c092fa6(int a4, int a5);

int FUN_8c09bec4(int a4, int a5);

int MTH_fn_vVectorPlaneProjection(int a4, int a5, int a6, int a7);

int MEC_fn_vReportCollideActor(int a4, int a5);

int sdPstmStop(int a4);

int syG2DmaTrigger(int a4, int a5);

int FUN_8c01a720(void);

int FUN_8c0268f0(int a4, int a5);

int FUN_8c0138e0(int a4, int a5, int a6, int a7);

int fn_h_CollSetRealAlloc(void);

int fn_vMSWayDesinit(int a4);

int fn_vKillEngineObjectOrAlwaysByPointer(int a4);

int FUN_8c05c42e(int a4);

int FUN_8c0652e0(int a4, int a5, int a6, int a7);

int FUN_8c065ec0(int a4);

int fn_p_stGetWpAbsolutePosition(int a4, int a5, int a6, int a7);

int FUN_8c0a227a(int a4);

int fmMngFormat(int a4, int a5, int a6);

int fn_v3dDataAlloc(int a4);

int FUN_8c04ccc0(int a4);

int fn_vLightAlloc(int a4);

int fn_vStdGameAlloc(int a4);

int FUN_8c06d606(int a4, int a5);

int fn_p_stDotOperator(int a4, int a5, int a6, int a7);

int FUN_8c083500(int a4, int a5, int a6, int a7);

int FUN_8c099742(void);

int fn_p_stTimeCondition(int a4, int a5, int a6, int a7);

int FUN_8c01a5e0(void);

int FUN_0c18294e(int a4);

int fn_vBrainInit(int a4, int a5);

int fn_p_stPauseSound(int a4, int a5, int a6, int a7);

int FUN_8c061fea(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t11;
    register int t20;

    t0 = (((struct o0_int *)0x8C2D49B4)->v);
    *(unsigned int *)(((int)stk + 0)) = (0x8C2D49DC + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2));
    FUN_8c062f60((((((((struct o18_int *)0x8C2D4968)->v)) << 8) << 2) << 1), (*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10))), 0xFFFFFFFF);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC)) = ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC))) + (((((((struct o18_int *)0x8C2D4968)->v)) << 8) << 2) << 1));
    t11 = sdPstmPlay(((((struct o4_int *)0x8C2D4968)->v)), ((((struct o1C_int *)0x8C2D4968)->v)), ((((struct o20_int *)0x8C2D4968)->v)), 0x0);
    if (t11 != 0) {
        FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
        FUN_8c0e2c70(((((struct o4_int *)0x8C2D4968)->v)));
        t20 = 0x6C;
        if (((((struct o20_int *)0x8C2D49B4)->v)) != 0) {
            t20 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o20_int *)0x8C2D49B4)->v))))(((((struct o24_int *)0x8C2D49B4)->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
        (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
        return t20;
    }
    FUN_8c09803e((*(int *)(((int)stk + 0))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    (((struct o0_uint *)0x8C2D4968)->v) = 0x3;
    return FUN_8c062742();
}

int FUN_8c09e53e(int a4, int a5, int a6, int a7)
{
    int stk[52];
    register int t0;
    register int t4;
    register int t10;

    t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))(((int)stk + 0), a4, 0xD0, a7);
    if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 2) != 0) {
        t4 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C2E7634, (*(int *)((a4 + 0x18))), 0x7C);
        (((struct o0_float *)0x8C2E764C)->v) = ((((struct o18_float *)((*(int *)((a4 + 0xC)))))->v));
        (((struct o4_float *)0x8C2E764C)->v) = ((((struct o1C_float *)((*(int *)((a4 + 0xC)))))->v));
    } else {
        t10 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C2E7634, (*(int *)((a4 + 0xC))), 0x7C);
    }
    *(unsigned short *)0x8C2E76A6 = ((*(short *)0x8C2E76A6) | 0x40);
    *(unsigned int *)(((int)stk + 12)) = 0x8C2E7634;
    FUN_8c09ea62(((int)stk + 0));
    return (FUN_8c05e6ea((a4 + 0x38), (((int)stk + 0) + 0x2C)));
}

int FUN_8c0827c0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90((((a5 << 2) + a5) << 2)));
    } else {
        t0 = (FUN_8c0199c4((((a5 << 2) + a5) << 2)));
    }
    *(unsigned int *)((a4 + 0x0)) = t0;
    t1 = (FUN_8c076d08(t0, (((a5 << 2) + a5) << 2)));
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t0 = 0x0;
        t2 = 0x0;
        for (;;) {
            t2 = (t2 + 0x1);
            *(unsigned int *)((((*(int *)((a4 + 0x0))) + t0) + 0x8)) = 0x0;
            *(unsigned int *)((((*(int *)((a4 + 0x0))) + t0) + 0xC)) = 0x0;
            *(unsigned int *)((((*(int *)((a4 + 0x0))) + t0) + 0x0)) = 0x0;
            *(unsigned int *)((((*(int *)((a4 + 0x0))) + t0) + 0x4)) = 0x0;
            (((struct o11_uchar *)(((*(int *)((a4 + 0x0))) + t0)))->v) = 0x1;
            (((struct o10_uchar *)(((*(int *)((a4 + 0x0))) + t0)))->v) = 0x0;
            t0 = (t0 + 0x14);
            if ((unsigned int)t2 >= (unsigned int)a5) {
                break;
            }
        }
        t1 = 0x10;
    }
    return t1;
}

int FUN_8c04d2da(int a4, int a5)
{
    int stk[7];
    register int t3;
    register int t22;
    register int t4;
    register int t18;
    register int t5;
    register int t8;
    register int t9;
    register int t10;
    register int t16;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
    t3 = FUN_8c065834((*(int *)((((*(int *)(((int)stk + 8))) << 2) + 0x8C0BB6E8))), ((int)stk + 0));
    t22 = 0x0;
    if (t3 == 0) {
        t4 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t4 - 1);
        t18 = 0x0;
        if ((int)(t4 - 1) >= 0) {
            t5 = 0x0;
            for (;;) {
                FUN_8c06596e((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC));
                t8 = FUN_0c187d98((((int)stk + 0) + 0xC), 0x8C0B9F78, 0x9);
                if (t8 == 0) {
                    t9 = _ray2_slow_strcmp1((((int)stk + 0) + 0xC), 0x8C0B9F90);
                    if (t9 != 0) {
                        t10 = _ray2_slow_strcmp1((((int)stk + 0) + 0xC), 0x8C0B9FA0);
                        if (t10 != 0) {
                            t5 = (t5 + 0x1);
                        }
                    }
                }
                t16 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t16 - 1);
                if ((int)(t16 - 1) < 0) {
                    break;
                }
            }
            t18 = t5;
        }
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t18;
        t22 = 0x1;
    }
    return t22;
}

int FUN_8c05ae4a(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (((*(int *)((a4 + 0xC))) != 0) && ((t0 = *(int *)((a4 + 0x1C)), t0 != 1) && (t1 = *(int *)((a4 + 0x1C)), t1 != 2))) {
        t0 = *(int *)((a4 + 0x24));
        t1 = t0;
        t2 = t0;
        t3 = 0x0;
        if (t0 != 0) {
            t4 = t0;
            t5 = t0;
            t0 = 0x0;
            for (;;) {
                if (((*(int *)((a4 + 0x14))) + t5) == a5) {
                    t0 = 0x1;
                } else {
                    t4 = t5;
                    t5 = (*(int *)((t5 + 0x0)));
                }
                if ((t5 != 0) && (t0 == 0)) continue;
                break;
            }
            t1 = t4;
            t2 = t5;
            t3 = t0;
        }
        if (t3 == 0) {
            return 0x0;
        }
        if (t2 == (*(int *)((a4 + 0x24)))) {
            *(unsigned int *)((a4 + 0x24)) = (*(int *)((t2 + 0x0)));
        } else {
            *(unsigned int *)((t1 + 0x0)) = (*(int *)((t2 + 0x0)));
        }
        *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x4))) + (*(int *)((a4 + 0x18))));
        FUN_8c05a68e(a4, t2);
        FUN_8c05a6d6(a4);
        return 0x1;
    }
    return 0x0;
}

int FUN_8c030820(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t11;
    register int t14;
    register int t15;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t2 = *(int *)(((int)stk + 4));
    t3 = t2;
    if ((unsigned int)t2 > (unsigned int)0x4F) {
        t3 = 0x4F;
    }
    t5 = (int)((unsigned int)(t3 * 0x32) / (unsigned int)0x4F);
    t6 = *(int *)((t1 + 0x4));
    t7 = t5;
    if ((unsigned int)t5 < (unsigned int)0xF) {
        t7 = 0xF;
    }
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t6))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((int)stk + 4));
    t11 = t10;
    if ((unsigned int)t10 > (unsigned int)0x7) {
        t11 = 0x7;
    }
    t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t9 + 0x4)))))(a4, t9, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t15 = *(int *)(((int)stk + 4));
    (((struct o8_uint *)0x8C0C6B30)->v) = 0x1;
    (((struct o4_uint *)0x8C0C6B30)->v) = t11;
    (((struct o0_uint *)0x8C0C6B30)->v) = t7;
    if (t15 == 1) {
        (((struct o4_uint *)0x8C0C6B30)->v) = 0x0;
    }
    return t14;
}

int FUN_8c05b2c8(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;

    t1 = 0x0;
    if ((unsigned int)a4 < (unsigned int)0x8) {
        if ((a4 == a6) && (t0 = (((struct o8_int *)0x8C0C67C4)->v), t0 != 0)) {
            t0 = (((struct oC_int *)0x8C0C67C4)->v);
            (((struct oC_uint *)0x8C0C67C4)->v) = (t0 - 1);
            if ((int)(t0 - 1) < 0) {
                (((struct oC_uint *)0x8C0C67C4)->v) = 0x0;
                (((struct o8_uint *)0x8C0C67C4)->v) = 0x0;
                (((struct o0_uint *)0x8C0C67C4)->v) = (((((struct o0_int *)0x8C0C67C4)->v)) & (~((int)0x1 << (int)a4)));
                t0 = 0x0;
            } else {
                t2 = 0x0;
                if ((((((struct o0_int *)0x8C0C67C4)->v)) & ((int)0x1 << (int)a4)) == 0) {
                    t2 = ((((struct o8_int *)0x8C0C67C4)->v));
                }
                t0 = t2;
            }
            t2 = t0;
        } else {
            if ((a4 >> 1) == a5) {
                t0 = (*(int *)0x8C2D1D9C);
            } else {
                t0 = ((((struct o4_int *)0x8C0C67C4)->v));
            }
            t2 = t0;
        }
        if (t2 != 0) {
            t0 = FUN_8c019d80((*(int *)(((a4 << 2) + 0x8C0B9134))), t2);
            if (t0 != 0) {
                (((struct o0_uint *)0x8C0C67C4)->v) = (((((struct o0_int *)0x8C0C67C4)->v)) | ((int)0x1 << (int)a4));
            }
        }
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c065440(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t15;
    register int t9;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t15 = 0xFFFFFFFF;
    if ((((((struct o8_int *)0x8C0C75D4)->v)) == 1) && (((int)a7 > 0) && (a6 != 0))) {
        FUN_8c065d36(a4, (((int)stk + 8) + 0x4));
        if (((((struct o0_int *)0x8C0C75D4)->v)) == 0) {
            *(int *)((int)stk + 4) = 0x80000000;
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
            t15 = (buSaveExecFile(a4, (*(int *)(((int)stk + 8))), a6, a7, (((int)stk + 4) + 0x8), 0x80000000));
        } else {
            FUN_8c065166(a4);
            *(int *)((int)stk + 4) = 0x80000000;
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
            buSaveExecFile(a4, (*(int *)(((int)stk + 8))), a6, a7, (((int)stk + 4) + 0x8), 0x80000000);
            FUN_8c065166(a4);
            t9 = buGetLastError(a4);
            *(unsigned int *)(((int)stk + 8)) = t9;
            FUN_8c0659e0(t9);
            FUN_8c065166(a4);
            t15 = (*(int *)(((int)stk + 8)));
        }
    }
    return t15;
}

int FUN_8c070878(int a4)
{
    int stk[1];
    register int t4;
    register int t5;
    register int t19;
    register int t45;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t4 = *(int *)((a4 + 0x0));
    t5 = 0x0;
    if (t4 != 0) {
        t5 = (*(int *)((t4 + 0x0)));
    }
    if (t4 != 0) {
        for (;;) {
            if ((*(int *)((t4 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t4 + 0x0))) + 0x4)) = (*(int *)((t4 + 0x4)));
            }
            if ((*(int *)((t4 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t4 + 0x4))) + 0x0)) = (*(int *)((t4 + 0x0)));
            }
            if ((*(int *)((t4 + 0x8))) != 0) {
                t19 = *(int *)((t4 + 0x8));
                *(unsigned int *)((t19 + 0x8)) = ((*(int *)((t19 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t4 + 0x8))) + 0x0))) == t4) {
                    *(unsigned int *)(((*(int *)((t4 + 0x8))) + 0x0)) = (*(int *)((t4 + 0x0)));
                }
                if ((*(int *)(((*(int *)((t4 + 0x8))) + 0x4))) == t4) {
                    *(unsigned int *)(((*(int *)((t4 + 0x8))) + 0x4)) = (*(int *)((t4 + 0x4)));
                }
            }
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t4 + 0x4)) = 0x0;
            *(unsigned int *)((t4 + 0x8)) = 0x0;
            FUN_8c071640(t4);
            t4 = t5;
            if (t4 != 0) {
                t5 = (*(int *)((t4 + 0x0)));
            } else {
                t5 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
    }
    t45 = FUN_8c064eb8(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    return t45;
}

int FUN_8c089aa6(int a4, int a5)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2544))) + 0x0))) & a5) != a5) {
            *(unsigned int *)0x8C2E2540 = 0x1004;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2574))) + 0x4))) & a5) == a5) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c092fa6(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c05e612((((int)stk + 0) + 0x4), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    t1 = *(int *)(((int)stk + 0));
    *(float *)(((int)stk + 4)) = ((float)t1 * (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 8)) = ((float)t1 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = ((float)t1 * (*(float *)(((int)stk + 12))));
    FUN_8c05e612(((a4 + 0x78) + 0x58), ((0xE0 + a4) + 0x58), (((int)stk + 0) + 0x4));
    (((struct o3C_float *)(a4))->v) = ((float)t1 * ((((struct o3C_float *)(a4))->v)));
    (((struct o4_float *)((a4 + 0x3C)))->v) = ((float)t1 * ((((struct o4_float *)((a4 + 0x3C)))->v)));
    (((struct o8_float *)((a4 + 0x3C)))->v) = ((float)t1 * ((((struct o8_float *)((a4 + 0x3C)))->v)));
    return 0x8;
}

int FUN_8c09bec4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(signed char *)0x8C0C955C;
    if ((*(short *)0x8C0C95C2) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x250);
        t1 = 0x7FFF;
    } else {
        if ((*(short *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C2E7374) + 0x2))) == 0) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x255);
            t0 = 0x7FFF;
        } else {
            t2 = *(short *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C2E7374) + 0x0));
            if ((int)t2 <= (int)0x2) {
                *(unsigned int *)((a5 + 0x0)) = (*(int *)((((short)t2 << 2) + 0x8C2E7368)));
            }
            t0 = 0x0;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c01a720(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    t1 = (((struct oC_int *)0x8C129AF4)->v);
    t2 = 0x8C129AF4;
    t3 = 0x0;
    if ((((((((((struct o0_int *)0x8C129AF4)->v)) == 0)) ? 1 : 0) ^ 0x1) | 0x60000000) != 0) {
        t4 = 0x8C129AF4;
        t5 = 0x0;
        for (;;) {
            t4 = (t4 + 0x60);
            t5 = (t5 + 0x1);
            if ((((((((*(int *)((t4 + 0x0))) == 0)) ? 1 : 0) ^ 0x1) | 0x60000000) != 0) && (t0 = 0x12C, (unsigned int)t5 < (unsigned int)t0)) continue;
            break;
        }
        t2 = t4;
        t3 = t5;
    }
    if ((unsigned int)t3 >= (unsigned int)0x12B) {
        return 0xFFFFFFFF;
    }
    u0 = (((struct oC_float *)(t2))->v);
    if ((unsigned int)(t3 + 0x1) < (unsigned int)0x12C) {
        t0 = 0xC;
        t4 = t1;
        t1 = t2;
        t2 = (t3 + 0x1);
        t5 = t3;
        u1 = u0;
        for (;;) {
            if (((*(int *)((t1 + 0x0))) & 0x1000000) != 0) {
                break;
            }
            t0 = 0xC;
            if (u1 > ((*(float *)((t1 + t0))))) {
                t0 = (*(int *)((t1 + 0x0)));
                t4 = 0x60000000;
                t0 = (((t0 == 0)) ? 1 : 0);
                t0 = (t0 ^ 0x1);
                t0 = (t0 | t4);
                if (t0 != 0) {
                    t0 = (*(int *)((t1 + 0x0)));
                    t0 = (unsigned char)t0;
                    if (t0 != 19) {
                        t0 = 0xC;
                        t5 = t2;
                        u1 = (*(float *)((t1 + t0)));
                    }
                }
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x60);
            if ((unsigned int)t2 >= (unsigned int)0x12C) {
                t0 = t5;
                return t0;
            }
        }
        return t2;
    }
    return t3;
}

int FUN_8c0268f0(int a4, int a5)
{
    int stk[5];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = FUN_8c026c60(a4);
    if (t0 != -1) {
        (((struct o400_uint *)(((t0 * 0x41C) + 0x8C131E94)))->v) = (*(int *)(((int)stk + 8)));
        *(unsigned char *)((((t0 * 0x41C) + 0x8C131E94) + 0x0)) = 0x0;
        (((struct o410_uchar *)(((t0 * 0x41C) + 0x8C131E94)))->v) = 0xFF;
        (((struct o411_uchar *)(((t0 * 0x41C) + 0x8C131E94)))->v) = 0x0;
        (((struct o40C_float *)(((t0 * 0x41C) + 0x8C131E94)))->v) = ((((struct o8_float *)(a5))->v));
        FUN_8c025fa0(((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x10), ((((struct o40C_float *)(((t0 * 0x41C) + 0x8C131E94)))->v)));
        (((struct o404_float *)(((t0 * 0x41C) + 0x8C131E94)))->v) = ((*(float *)((a5 + 0x0))) + (float)(((*(int *)(((int)stk + 0))) >> 1) >> 1));
        (((struct o408_float *)(((t0 * 0x41C) + 0x8C131E94)))->v) = (((((struct o4_float *)(a5))->v)) - (float)((*(int *)(((int)stk + 4))) >> 1));
        (((struct o412_uchar *)(((t0 * 0x41C) + 0x8C131E94)))->v) = 0x0;
        (((struct o413_uchar *)(((t0 * 0x41C) + 0x8C131E94)))->v) = 0x0;
    }
    return t0;
}

int FUN_8c0138e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0C3E44) != 0) {
        *(unsigned int *)0x8C0C3E44 = 0x0;
        t0 = 0xC;
        for (;;) {
            t1 = ((int (*)(int))(FUN_8c05b4f0))(0x8C0C3E44);
            t1 = ((int (*)(void))(FUN_8c05b4f0))();
            t1 = ((int (*)(void))(FUN_8c05b4f0))();
            t0 = (t0 - 3);
            if (t0 == 0) {
                break;
            }
        }
        FUN_8c05c4ba();
        t0 = FUN_8c04d91a(0x1);
        if ((int)t0 < 0) {
            FUN_8c045f2c();
            *(unsigned char *)0x8C0C61A8 = 0x2;
        }
    }
    *(unsigned short *)0x8C123BDC = (*(short *)0x8C0FAA84);
    t0 = *(signed char *)0x8C123B08;
    t1 = 0x0;
    if ((unsigned char)t0 == 2) {
        t1 = 0x1;
    }
    if ((unsigned char)t1 == 0) {
        t2 = ((int (*)(int, int, int, int))(((((struct o8_int *)0x8C0BE030)->v))))(t1, (unsigned char)t1, a6, a7);
        t1 = *(signed char *)0x8C123B08;
        if ((unsigned char)t1 != 2) {
            t2 = ((int (*)(void))(((((struct oC_int *)0x8C0BE030)->v))))();
            t2 = (((struct o0_int *)0x8C0BE030)->v);
            return ((int (*)(void))(t2))();
        }
        return (unsigned char)t1;
    }
    return (unsigned char)t0;
}

int FUN_8c05c42e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = 0x2;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t1 + 0x8C2D1E45))) == 1) {
            t0 = t1;
            *(unsigned char *)(((0x8C2D1E45 + t1) + 0x0)) = 0x4;
            t0 = (t0 - 2);
            FUN_8c089280(t0);
        }
        t0 = 0x8C2D1E44;
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x1);
        t0 = (t0 + t1);
        if ((unsigned char)(*(signed char *)((t0 + 0x0))) == 1) {
            *(unsigned char *)((t0 + 0x0)) = 0x4;
            t0 = t1;
            t0 = (t0 - 2);
            FUN_8c089280(t0);
        }
        t0 = 0x8C2D1E44;
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x1);
        t0 = (t0 + t1);
        if ((unsigned char)(*(signed char *)((t0 + 0x0))) == 1) {
            *(unsigned char *)((t0 + 0x0)) = 0x4;
            t0 = t1;
            t0 = (t0 - 2);
            FUN_8c089280(t0);
        }
        t0 = 0x8C2D1E44;
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x1);
        t0 = (t0 + t1);
        t3 = *(signed char *)((t0 + 0x0));
        t2 = (unsigned char)t3;
        if ((unsigned char)t3 == 1) {
            *(unsigned char *)((t0 + 0x0)) = 0x4;
            t0 = t1;
            t0 = (t0 - 2);
            t2 = (FUN_8c089280(t0));
        } else {
            t3 = t0;
        }
        t1 = (t1 + 0x1);
        t0 = t3;
        if ((unsigned int)t1 > (unsigned int)0x11) {
            break;
        }
    }
    return t2;
}

int FUN_8c0652e0(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((((((struct o8_int *)0x8C0C75D4)->v)) == 1) && (((int)a7 >= 0) && (a6 != 0))) {
        t0 = *(int *)0x8C2D20D0;
        if (t0 != -1) {
            pdVibMxStop(t0);
        }
        if (((((struct o0_int *)0x8C0C75D4)->v)) == 0) {
            return buLoadFile(a4, a5, a6, a7);
        }
        FUN_8c065166(a4);
        buLoadFile(a4, a5, a6, a7);
        FUN_8c065166(a4);
        t0 = buGetLastError(a4);
        FUN_8c0659e0(t0);
        FUN_8c065166(a4);
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c065ec0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 0) {
        t1 = *(int *)(((a4 << 2) + 0x8C0BB6E8));
        (((struct o58_uint *)(((a4 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x8)));
        *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x0)) = t1;
        *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x4)) = 0x0;
        *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x8)) = 0x0;
        *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0xC)) = 0x0;
        buGetDiskInfo(t1, (((a4 * 0x5C) + 0x8C2DCDC4) + 0x20));
        t2 = buIsReady(t1);
        t0 = 0xFFFFFFFF;
        if (t2 != 0) {
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x8)) = 0x1;
            t2 = buIsFormat(t1);
            t0 = 0xFFFFFFFF;
            if (t2 != 0) {
            } else {
                *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0xC)) = 0x1;
                *(unsigned int *)(((((a4 * 0x5C) + 0x8C2DCDC4) + 0x4) + 0x0)) = (FUN_8c0d9d0e(t1, 0x0));
                t0 = 0x0;
            }
        }
    }
    return t0;
}

int FUN_8c0a227a(int a4)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x18));
    } else {
        t3 = (FUN_8c0199c4(0x18));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD4B4, 0xE0);
    }
    FUN_8c0686b8(t3, 0x0, 0x18);
    *(float *)((t3 + 0x0)) = 0.0f;
    (((struct o4_float *)(t3))->v) = 0.0f;
    (((struct o8_float *)(t3))->v) = 0.0f;
    (((struct oC_float *)(t3))->v) = 0.0f;
    (((struct o10_float *)(t3))->v) = 0.0f;
    (((struct o14_float *)(t3))->v) = 0.0f;
    *(unsigned int *)((a4 + 0x0)) = t3;
    return 0x14;
}

int FUN_8c04ccc0(int a4)
{
    int stk[6];
    register int t0;
    register int t16;
    register int t1;
    register int t22;

    if ((unsigned int)(a4 - 1) < (unsigned int)0x64) {
        t0 = FUN_8c05cdf8();
        t16 = 0x0;
        if ((int)t0 >= 0) {
            t1 = FUN_8c065d36(t0, ((int)stk + 0));
            t16 = 0x0;
            if (t1 == 0) {
                t16 = (((((((((((((((((((((unsigned short)(*(short *)(((int)stk + 0))) - 1990) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 2)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 3)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 4)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 5)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 6))));
            }
        }
        *(unsigned int *)(((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C2D05D8)) = t16;
        t22 = 0x8C2D05D8;
    }
    return t22;
}

int FUN_8c06d606(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t10;
    register int t14;
    register int t18;
    register int t22;

    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    t0 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x1));
    t1 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x0));
    t2 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x2));
    t3 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x0));
    t4 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x2));
    t5 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x1));
    t6 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x3));
    t7 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x3));
    t10 = 0x0;
    if ((int)((unsigned char)t3 + (unsigned char)t1) < 0) {
    } else {
        t10 = ((unsigned char)t3 + (unsigned char)t1);
        if ((int)((unsigned char)t3 + (unsigned char)t1) > (int)0x64) {
            t10 = 0x64;
        }
    }
    t14 = 0x0;
    if ((int)((unsigned char)t0 + (unsigned char)t2) < 0) {
    } else {
        t14 = ((unsigned char)t0 + (unsigned char)t2);
        if ((int)((unsigned char)t0 + (unsigned char)t2) > (int)0x64) {
            t14 = 0x64;
        }
    }
    t18 = 0x0;
    if ((int)((unsigned char)t4 + (unsigned char)t5) < 0) {
    } else {
        t18 = ((unsigned char)t4 + (unsigned char)t5);
        if ((int)((unsigned char)t4 + (unsigned char)t5) > (int)0x64) {
            t18 = 0x64;
        }
    }
    t22 = 0x0;
    if ((int)((unsigned char)t6 + (unsigned char)t7) < 0) {
    } else {
        t22 = ((unsigned char)t6 + (unsigned char)t7);
        if ((int)((unsigned char)t6 + (unsigned char)t7) > (int)0x64) {
            t22 = 0x64;
        }
    }
    *(unsigned char *)((((int)stk + 0) + 0x0)) = t10;
    *(unsigned char *)((((int)stk + 0) + 0x1)) = t14;
    *(unsigned char *)((((int)stk + 0) + 0x2)) = t18;
    *(unsigned char *)((((int)stk + 0) + 0x3)) = t22;
    return (*(int *)((((int)stk + 0) + 0x0)));
}

int FUN_8c083500(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t28;
    register int t5;
    register int t6;
    register int t8;
    register int t15;
    register int t16;
    register int t21;
    register int t24;

    *(unsigned short *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 0)) = a6;
    t28 = a5;
    if ((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10))) != 0) {
        t5 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10));
        *(unsigned int *)(((int)stk + 4)) = t5;
        t6 = *(short *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 12)) = (((unsigned short)t6 << 2) << 2);
        t8 = ((int (*)(int, int, int, int))(FUN_0c187a88))((((int)stk + 0) + 0x14), ((*(int *)((t5 + 0x0))) + (((unsigned short)t6 << 2) << 2)), 0x10, a7);
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10)));
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10)));
        t15 = *(short *)(((int)stk + 8));
        t16 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 4)) = (((unsigned short)t15 << 2) << 2);
        t21 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))) + (*(int *)(((int)stk + 12)))), ((*(int *)((t16 + 0x0))) + (((unsigned short)t15 << 2) << 2)), 0x10);
        t24 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10));
        *(unsigned int *)(((int)stk + 0)) = t24;
        t28 = (((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)((t24 + 0x0))) + (*(int *)(((int)stk + 4)))), (((int)stk + 0) + 0x14), 0x10));
    }
    return t28;
}

int FUN_8c099742(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((unsigned int)0x8C2E2CD8 < (unsigned int)0x8C2E34D8) {
        t1 = 0x8C2E2CD8;
        for (;;) {
            t3 = *(int *)((t1 + 0x4));
            t2 = t3;
            t4 = t0;
            if (t3 != 0) {
                if (t3 != 5) {
                    if (t3 != 2) {
                        if (t3 != 3) {
                            t2 = t3;
                            if (t3 != 4) {
                            } else {
                                t0 = ((((struct oF4_int *)(t1))->v));
                                t0 = (t0 - 1);
                                (((struct oF4_uint *)(t1))->v) = t0;
                                t2 = 0xF4;
                            }
                            t3 = t2;
                            t2 = t0;
                        } else {
                            t3 = (FUN_8c0996c0(t1));
                        }
                        t4 = t3;
                        t3 = t2;
                    } else {
                        t0 = ((((struct oF4_int *)(t1))->v));
                        t0 = (t0 + 0x1);
                        (((struct oF4_uint *)(t1))->v) = t0;
                        t4 = 0xF4;
                        t3 = t0;
                    }
                    t2 = t4;
                    t4 = t3;
                } else {
                    t0 = ((((struct oF4_int *)(t1))->v));
                    t0 = (t0 - 1);
                    (((struct oF4_uint *)(t1))->v) = t0;
                    t2 = 0xF4;
                    t4 = t0;
                }
            }
            t1 = (t1 + 0x100);
            t0 = t4;
            if ((unsigned int)t1 >= (unsigned int)0x8C2E34D8) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c01a5e0(void)
{
    register int t5;

    (((struct o0_uint *)0x8C0C4630)->v) = 0x0;
    (((struct o2C_uchar *)0x8C0C4630)->v) = 0x0;
    (((struct o10_float *)0x8C0C4670)->v) = 0.0f;
    (((struct o18_uint *)0x8C0C4670)->v) = 0x0;
    (((struct o4_uint *)0x8C0C4630)->v) = 0x1;
    (((struct oC_uint *)0x8C0C4630)->v) = 0x0;
    (((struct o14_uint *)0x8C0C4630)->v) = 0x0;
    (((struct o1C_uint *)0x8C0C4630)->v) = 0x0;
    (((struct o18_uint *)0x8C0C4630)->v) = 0x0;
    (((struct o1C_float *)0x8C0C4670)->v) = 0.0f;
    (((struct o3C_uchar *)0x8C0C4630)->v) = 0x0;
    (((struct o20_float *)0x8C0C4670)->v) = 0.0f;
    FUN_8c01acf0();
    FUN_8c01ad16();
    FUN_8c025520();
    FUN_8c0268a0();
    (((struct o0_float *)0x8C0C4670)->v) = 0.0f;
    (((struct o4_float *)0x8C0C4670)->v) = 0.0f;
    *(unsigned char *)0x8C0C5480 = 0x0;
    (((struct o1_uchar *)0x8C0C806C)->v) = 0x0;
    FUN_8c07c8c0(0x0);
    (((struct o0_uchar *)0x8C0C806C)->v) = 0x0;
    t5 = FUN_8c07c914();
    (((struct o4_uint *)0x8C0C4BF4)->v) = 0x0;
    (((struct o0_uint *)0x8C0C4BF4)->v) = 0x0;
    *(unsigned int *)0x8C0C5050 = 0x0;
    (((struct o24_uchar *)0x8C0C4630)->v) = 0x0;
    (((struct o28_float *)0x8C0C4630)->v) = 0.0f;
    return t5;
}

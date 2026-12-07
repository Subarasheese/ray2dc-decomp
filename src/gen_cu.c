typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;

typedef struct { int w[4]; } Stk4;

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o190_int { char p[0x190]; int v; };

struct o1A8_uint { char p[0x1A8]; unsigned int v; };

struct o2_short { char p[0x2]; short v; };

struct o230_uint { char p[0x230]; unsigned int v; };

struct o234_uint { char p[0x234]; unsigned int v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o8_int { char p[0x8]; int v; };

struct o8_short { char p[0x8]; short v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o838_int { char p[0x838]; int v; };

struct o88_float { char p[0x88]; float v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC0_int { char p[0xC0]; int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c011956(int);

int FUN_8c0128be(int, int, int);

int FUN_8c012acc(int);

int FUN_8c012b02(int, int, int);

int FUN_8c012b78(int, int, int);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vSetTranslationVector(int, int);

int SND_fn_vKillAllObjectTypeSound(int);

int FUN_8c01a5e0(void);

int FUN_8c027902(int, int, int, float);

int FUN_8c027a00(int);

int FUN_8c0337f4(int, int);

int FUN_8c03a960(void);

int fn_vKillAllAlways(void);

int fn_vStartEngineClock(void);

int FUN_8c047f28(int, int);

int FUN_8c047f80(int, int);

int FUN_8c047f9c(int, int);

int FUN_8c047fb8(int, int);

int FUN_8c04800c(int, int);

int FUN_8c048028(int, int);

int FUN_8c0480b8(int);

int FUN_8c04a8b8(int);

int fn_vTreatCameraHierarchy(int, int, int, int);

int fn_vDestructAllFatherSonLinks(void);

int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);

int FUN_8c04d960(int);

int FUN_8c04dd3c(void);

int FUN_8c04f64e(int, int);

int fn_vForceReinitAllObjects(void);

int FUN_8c054e48(int, int);

int FUN_8c055cc0(int, int);

int TFMT_vInitTextAfficheStructure(void);

int CAM_fn_p_stGetViewPortManagement(int);

int FUN_8c05846e(int, int);

int CAM_fn_vActualizeAViewport(int);

int fn_vGetAllCharactersInContactWithThisZde(int, int, int, int, int, int);

int IPT_fn_vActivateAllEntryElements(void);

int MOR_fn_vRemoveAllMorphedObjects(void);

int SAI_fn_bInitAllWhen(int);

int desassocie_snd(int);

int pre_initSnd(void);

int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int, int);

int SND_fn_pGetBinEvent(int);

int FUN_8c061c00(void);

int SND_fn_bInitBank2(int);

int SND_fn_bEndLoadBanks(void);

int SND_fn_bUnLoadBinaryBank(int);

int SND_fn_rGetRandomSnd(int);

int SND_fn_vDisplayError(void);

int FUN_8c063d46(int, int);

int FUN_8c064160(int, int);

int FUN_8c064680(void);

int FUN_8c0686b8(int, int, int);

int fn_vInitActionTableEntry(int, int, int, int, int);

int fn_vSetProcedureActionReturn(int);

int FUN_8c0735a0(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c0761ce(int, int, int);

int FUN_8c082fa0(int);

int FUN_8c0841c4(int);

float CAM_fn_xComputeHorizontalAngle(int, int, int);

float CAM_fn_xComputeVerticalAngle(void);

int DNM_fn_vChangeIdCard(int, int);

int FUN_8c093328(int, int);

int FUN_8c09341a(int);

int FUN_8c094582(int);

int SND_fn_tdGetEffectiveResourceRandom(Stk2);

int SND_fn_tdGetResourceChoosenRandom(Stk2);

int SND_fn_iInitSeq(void);

int SND_fn_vGetDefaultRollOff(int);

int SND_fn_vInitTheme(void);

int FUN_8c0971e0(int);

int FUN_8c097da4(void);

int FUN_8c097f94(void);

int FUN_8c09cfec(int);

int FUN_8c09d1c0(int, int);

extern int FUN_8c09d254();

int MEC_fn_vCollideBaseMechanic(int, int, int, int, float);

int MEC_fn_bCollision(int, int, int, int);

int MEC_fn_vEdgeAnalysis(int, int, int, int);

int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int, int, int, int, int, int, int, int, int);

int FUN_8c0d06a2(void);

int FUN_8c0d0770(void);

int FUN_8c0d6fdc(int, int, int);

int FUN_8c0e2910(int);

int FUN_8c0e2af4(int, int, int, int, int);

int FUN_8c0efcb0(int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

int _ray2_slow_strcmp1(int, int);

int kmiRegisterPhIntHandler(int);

int sdMemBlkDestroy(int);

int sprintf(int, int, int, int, int, int);

int thunk_FUN_8c062870(void);

int thunk_FUN_8c0628a8(void);

int thunk_FUN_8c0ab2d2(void);

int MEC_fn_vBaseObstacleManagement(int a4, int a5, float f4);

int fn_p_stSetCollSetCollisionFlag(int a4, int a5, int a6, int a7);

int FUN_8c07f6a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c097c80(void);

void FUN_8c027d80(int a4, int a5, int a6);

int DCLoad_LoadLanguageTexts(int a4, int a5, int a6, int a7);

int FUN_8c05877c(int a4, int a5, int a6, int a7);

int DCLoad_LoadLevelDat(int a4, int a5, int a6, int a7);

int fn_vReinitTheMap(void);

int FUN_8c05839c(int a4, int a5, int a6);

int kmyiInitializeInterrupt(int a4);

int FUN_8c0582dc(int a4, int a5, int a6);

int FUN_8c03b1e0(int a4);

int CAM_fn_vReInitCameras(void);

int fn_rGetDeTune(Stk1 s);

int SND_fn_vDesInitBankSnd(void);

int SND_fn_bSetParamTransitionSnd(int a4);

int FUN_8c073c22(int a4, int a5, int a6, int a7, int a8);

int DCLoad_LoadFixTmp(int a4, int a5, int a6, int a7);

int fn_p_stChangeActionRandomProcedure(int a4, int a5, int a6, int a7);

int FUN_8c0e2bc8(int a4, int a5, int a6);

int fn_vCollideStaticCharacterWithStaticPhysicals(int a4, int a5, int a6, int a7, int a8);

int FUN_8c04da80(int a4);

int FUN_8c055c78(int a4);

int SND_fn_iInitSnd(int a4);

int SND_fn_tduGetLowestResourceRandom(int a4, int a5, Stk2 s);

int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c073d40(int a4, int a5, int a6, int a7);

int FUN_8c0430b6(int a4);

int SND_fn_vStopTransitionSnd(int a4);


int FUN_8c07f6a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = (((struct o88_float *)(a4))->v);
    u1 = (((struct o8C_float *)(a4))->v);
    u2 = (((struct o90_float *)(a4))->v);
    t0 = 0x8C07F728;
    t1 = a5;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    u3 = u2;
    u4 = f7;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
            break;
        }
        t1 = 0x80;
        t5 = t3;
        t5 = (*(int *)((t5 + 0x8)));
        t2 = t4;
        t1 = (t1 + a4);
        t2 = (t2 + 0x8);
        if ((int)t5 < (int)((*(int *)((t1 + 0x0))))) {
            t0 = 0x4;
            u5 = 0.0f;
            *(float *)((t2 + 0x0)) = -8000.0f;
            u3 = (*(float *)((t3 + t0)));
            if (u3 > u5) {
                u3 = -8000.0f;
            } else {
                t0 = 0x8C07F72C;
                u3 = (*(float *)((t0 + 0x0)));
            }
            *(float *)(((t2 - 0x4) + 0x0)) = u3;
            t2 = (t2 - 0x4);
            u3 = (*(float *)((t3 + 0x0)));
            u5 = 0.0f;
            t2 = (t2 - 4);
            if (u3 > u5) {
                u3 = -8000.0f;
            } else {
                t0 = 0x8C07F72C;
                u3 = (*(float *)((t0 + 0x0)));
            }
            *(float *)((t2 + 0x0)) = u3;
        } else {
            t0 = 0x8;
            u4 = 1.0f;
            u3 = (*(float *)((t3 + t0)));
            t0 = 0x4;
            u4 = (u4 / u3);
            u3 = u4;
            u3 = (u3 * 0.25f);
            *(float *)((t2 + 0x0)) = u3;
            u3 = (*(float *)((t3 + t0)));
            u5 = (u0 * u2);
            u3 = (u3 * u5);
            u3 = (u3 * u4);
            *(float *)(((t2 - 0x4) + 0x0)) = u3;
            t2 = (t2 - 0x4);
            u3 = (*(float *)((t3 + 0x0)));
            u5 = (u0 * u1);
            u3 = (u3 * u5);
            u3 = (u3 * u4);
            *(float *)(((t2 - 0x4) + 0x0)) = u3;
            t2 = (t2 - 0x4);
        }
        t4 = (t4 + 0xC);
        t3 = (t3 + 0xC);
    }
    return t0;
}


void FUN_8c027d80(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t4 = *(int *)0x8C0C4648;
    if (t4 != 0) {
        t5 = 0x0;
        if ((0x1 != 0) && (0x1 != 0)) {
            t6 = t4;
            t7 = 0x8C0C4648;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                t10 = a5;
                if (((*(signed char *)((a5 + 0x0))) != 0) && (t0 = *(signed char *)((((t8 * 0xE) + 0x8C0C4C00) + 0x0)), t1 = *(signed char *)((a5 + 0x0)), t6 = t1, t6 != t0)) {
                    t11 = a5;
                    for (;;) {
                        t11 = (t11 + 0x1);
                        if (((*(signed char *)((a5 + 0x0))) != 0) && (t2 = *(signed char *)((((t8 * 0xE) + 0x8C0C4C00) + 0x0)), t3 = *(signed char *)((t11 + 0x0)), t6 = t3, t6 != t2)) continue;
                        break;
                    }
                    t10 = t11;
                }
                if ((*(signed char *)((t10 + 0x0))) != 0) {
                    t9 = 0x1;
                    t6 = (t8 * 0xE);
                    t6 = (t6 + 0x8C0C4C00);
                    if (0x1 != 0) {
                        t11 = 0x0;
                        for (;;) {
                            t7 = (*(signed char *)((t6 + t11)));
                            t12 = *(signed char *)((t10 + t11));
                            t11 = (t11 + 0x1);
                            if (t12 != t7) {
                                t9 = 0x0;
                            }
                            if (((int)t11 < (int)0xE) && ((unsigned char)t9 != 0)) continue;
                            break;
                        }
                    }
                }
                t7 = 0x3;
                t8 = (t8 + 0x1);
                if (((int)t8 < (int)t7) && (t6 = (unsigned char)t9, t6 == 0)) continue;
                break;
            }
            t5 = t9;
        }
        if ((unsigned char)t5 == 0) {
            FUN_8c027a00(a4);
    return;
        }
        FUN_8c027902(a4, t4, 0x2, (*(float *)0x8C027EC8));
    return;
    }
}


int FUN_8c05877c(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    t3 = *(short *)0x8C0C59CC;
    if (((unsigned short)t3 != 2) && (t0 = *(int *)0x8C123CCC, t0 != 0)) {
        t4 = (unsigned short)t3;
        t3 = 0x8C123CCC;
        t5 = 0x8C0C59CC;
        t6 = a4;
        t7 = a5;
        t8 = t0;
        for (;;) {
            if (t8 != 0) {
                t7 = (*(int *)((t8 + 0x0)));
                t4 = 0x74;
                t0 = (*(int *)((t7 + 0x4)));
                t5 = (*(int *)((t0 + 0x10)));
                t3 = (*(signed char *)((t5 + t4)));
                t3 = (unsigned char)t3;
                t4 = 0x79;
                if ((t3 & 0x1) != 0) {
                    t6 = (*(int *)((t7 + 0x4)));
                    t6 = (*(int *)((t6 + 0x10)));
                    t6 = (*(int *)((t6 + 0xC)));
                } else {
                    t6 = (*(int *)((t7 + 0x4)));
                    t6 = (*(int *)((t6 + 0x10)));
                    t6 = (*(int *)((t6 + 0x4)));
                }
                t5 = (*(signed char *)((t6 + t4)));
                if ((t5 == 0) && (t4 = 0x74, t1 = *(int *)((t6 + t4)), t2 = (t5 == 0), t5 = t1, t5 == 0)) {
                    t9 = t3;
                    t10 = t0;
                    t11 = t5;
                    t12 = t6;
                    t13 = t7;
                } else {
                    t4 = 0x74;
                    t5 = (*(int *)((t6 + t4)));
                    t6 = (*(int *)((t8 + 0x0)));
                    if (t5 != 0) {
                        t7 = 0x1;
                    } else {
                        t7 = 0x0;
                    }
                    t4 = (fn_vTreatCameraHierarchy(t6, t7, a6, a7));
                }
                t14 = t9;
                t9 = t10;
                t10 = t11;
                t11 = t12;
                t12 = t13;
            } else {
                t14 = t3;
                t9 = t0;
                t10 = t5;
                t11 = t6;
                t12 = t7;
            }
            t3 = t14;
            t8 = (*(int *)((t8 + 0x4)));
            t0 = t9;
            t5 = t10;
            t6 = t11;
            t7 = t12;
            if (t8 == 0) {
                break;
            }
        }
    }
    t0 = 0x2;
    for (;;) {
        t2 = *(signed char *)(((CAM_fn_p_stGetViewPortManagement(t0)) + 0xC));
        t1 = t2;
        if (t2 != 0) {
            t1 = (CAM_fn_vActualizeAViewport(t0));
        }
        t0 = (t0 - 1);
        if ((int)t0 <= 0) {
            break;
        }
    }
    return t1;
}



int FUN_8c05839c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = ((int (*)(int, int, int))(FUN_8c09d254))(a4, 0x8C0BA304, a6);
    t1 = FUN_8c09cfec(t0);
    *(float *)0x8C2D1C88 = ((float)t1 / 1000.0f);
    t2 = t1;
    t1 = 0x1;
    if (t0 != 0) {
        t0 = 0x1;
        for (;;) {
            t4 = ((int (*)(int, int))(FUN_8c09d254))(0x0, 0x8C0BA304);
            if (t4 != 0) {
                t0 = (t0 + 0x1);
                t5 = FUN_8c09cfec(t4);
                *(float *)((((t0 << 2) + 0x8C2D1C88) + 0x0)) = ((float)t5 / 1000.0f);
                *(unsigned char *)(((t4 - 0x1) + 0x0)) = 0x3A;
                if ((t4 != 0) && ((int)t0 < (int)0x100)) continue;
                t2 = t5; break;
            }
            t2 = t4; break;
        }
        t1 = t0;
    }
    *(unsigned int *)0x8C0C6494 = t1;
    return t2;
}

int FUN_8c0582dc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((int (*)(int, int, int))(FUN_8c09d254))(a4, 0x8C0BA304, a6);
    t1 = FUN_8c09cfec(t0);
    *(float *)0x8C2D1888 = ((float)t1 / 1000.0f);
    t2 = t1;
    if (t0 != 0) {
        t0 = 0x1;
        for (;;) {
            t3 = ((int (*)(int, int))(FUN_8c09d254))(0x0, 0x8C0BA304);
            if (t3 != 0) {
                t0 = (t0 + 0x1);
                t4 = FUN_8c09cfec(t3);
                *(float *)((((t0 << 2) + 0x8C2D1888) + 0x0)) = ((float)t4 / 1000.0f);
                *(unsigned char *)(((t3 - 0x1) + 0x0)) = 0x3A;
                if ((t3 != 0) && ((int)t0 < (int)0x100)) continue;
                t1 = t4; break;
            }
            t1 = t3; break;
        }
        t2 = t1;
    }
    return t2;
}

int SND_fn_bSetParamTransitionSnd(int a4)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        t6 = (thunk_FUN_8c062870());
    } else {
        SND_fn_vDisplayError();
        t6 = 0x0;
    }
    if (t6 == 0) {
        desassocie_snd(a4);
    }
    return t6;
}

int FUN_8c073c22(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned char *)(((int)stk + 12)) = a6;
    *(unsigned short *)(((int)stk + 20)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 4) = ((short)(a8 >> 0));
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t5 = *(short *)(((int)stk + 8));
    t10 = (fn_vGetAllCharactersInContactWithThisZde((*(int *)(((int)stk + 16))), (*(signed char *)(((int)stk + 12))), (*(short *)(((int)stk + 20))), 0x8C2DD1E8, (((int)stk + 4) + 0x4), ((short)(a8 >> 0))));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C2DD1E8 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 8)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}


int FUN_8c04da80(int a4)
{
    register int t0;

    t0 = FUN_8c04dd3c();
    if (t0 == 0) {
        FUN_8c04d36c((*(int *)(((a4 << 2) + 0x8C0BB6E8))), 0x8C0B9FA0, 0x8C0B9FEC, 0x8C0B9FF4, 0x8C0BA010, 0x8C0C5F14, 0x8C0C5B14, (((((struct o0_short *)0x8C0C5F34)->v))), (((((struct o2_short *)0x8C0C5F34)->v))), (((((struct o4_int *)0x8C0C5F34)->v))), (((((struct o8_short *)0x8C0C5F34)->v))), 0x8C0C5F3F, 0xF7);
    }
    return FUN_8c04d960((*(int *)0x8C2D0F38));
}

int FUN_8c055c78(int a4)
{
    int stk[1];
    register int t1;
    register int t15;
    register int t9;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t22;

    if (a4 == (*(int *)0x8C2D152C)) {
        t1 = FUN_8c094582(((int)stk + 0));
        t15 = (short)t1;
        if ((int)(short)t1 > (int)0x1) {
            t5 = *(int *)(((int)stk + 0));
            t9 = (short)t1;
            if ((int)((short)t1 - 1) > 0) {
                t4 = 0x0;
                for (;;) {
                    t6 = *(int *)((t5 + 0x4));
                    t7 = *(int *)((t5 + 0x0));
                    t5 = (t5 + 0x4);
                    t8 = FUN_8c055cc0(t7, t6);
                    t4 = (t4 + 0x1);
                    if ((int)(short)t4 >= (int)((short)t1 - 1)) {
                        break;
                    }
                }
                t9 = t8;
            }
            t15 = t9;
        }
        t22 = t15;
    }
    return t22;
}

int SND_fn_tduGetLowestResourceRandom(int a4, int a5, Stk2 s)
{
    int stk[7];
    register int t5;
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    if (a5 != 0) {
        *(int *)((int)stk + 12) = s.w[1];
        *(int *)((int)stk + 8) = (((int)stk + 16) + 0x8);
        { Stk2 w_; w_.w[0] = (((int)stk + 16) + 0x8); w_.w[1] = s.w[1]; SND_fn_tdGetEffectiveResourceRandom(w_); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        *(int *)((int)stk + 12) = s.w[1];
        *(int *)((int)stk + 8) = (((int)stk + 16) + 0x8);
        { Stk2 w_; w_.w[0] = (((int)stk + 16) + 0x8); w_.w[1] = s.w[1]; SND_fn_tdGetResourceChoosenRandom(w_); }   /* manual: the stack words by value, in their place on the stack */
    }
    t5 = (*(int *)(((((int)stk + 16) + 0x8) + 0x0)));
    *(int *)((int)stk + 4) = t5;
    t6 = *(int *)(((int)stk + 16));
    t7 = *(int *)(((int)stk + 20));
    *(int *)((int)stk + 0) = s.w[0];
    return (SND_fn_tduGetLowestResourceSnd(t7, t6, 0x0, 0x0, s.w[0], t5));
}

int FUN_8c073d40(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t1;

    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned short *)(((int)stk + 16)) = a7;
    *(unsigned short *)(((int)stk + 8)) = 0x1;
    t1 = (*(short *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = t1;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    fn_vGetAllCharactersInContactWithThisZde(a4, a5, (*(short *)(((int)stk + 12))), 0x8C2DD1E8, (((int)stk + 4) + 0x4), t1);
    return (((((unsigned short)(*(short *)(((int)stk + 8))) == 0)) ? 1 : 0) ^ 0x1);
}

int FUN_8c0430b6(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c09d1c0((a4 + 0xA), 0x2E);
    if (t0 != 0) {
        t1 = FUN_8c0337f4(t0, 0x8C0B9C7C);
        if (t1 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


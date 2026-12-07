struct o220_int { char p[0x220]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oEC_int { char p[0xEC]; int v; };

int FUN_8c02831c(int, int);
int FUN_8c028364(int, int);
int FUN_8c02854c(int, int);
int FUN_8c044f2a(int, int);
int FUN_8c047ef0(int);
int FUN_8c047ef8(int);
int FUN_8c047f00(int);
int FUN_8c047f10(int);
int FUN_8c047f18(int);
int FUN_8c04a8b8(int);
int FUN_8c04bc7e(int);
int FUN_8c050954(int);
int FUN_8c050bca(int);
int FUN_8c050bee(int);
int FUN_8c055200(int, int);
int FUN_8c055446(int);
int FUN_8c05bc8a(int);
int FUN_8c05bc94(int);
int FUN_8c05bc9e(int);
int FUN_8c05bca8(int);
int FUN_8c05cd40(void);
int FUN_8c05cd4c(void);
int FUN_8c05d6f2(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c071d06(int, int);
int FUN_8c0721b8(int);
int FUN_8c072ff8(int);
int FUN_8c073654(int, int);
int FUN_8c0736c0(int, int);
int FUN_8c073716(int, int);
int FUN_8c073cf2(int, int, int);
int FUN_8c073d40(int, int, int, int);
int FUN_8c084020(int);
int FUN_8c084204(int);
int FUN_8c087f46(int);
int FUN_8c09d954(int, int);
int FUN_8c0a1746(int);
int GAM_fn_hGetCurrentSector(int);
int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);
int MEC_fn_hGetFatherActor(int);
int PLA_fn_bTestIfEndOfAction(int);
int PLA_fn_bTestNewState(int, int);
int SND_fn_bIsMusicPlayingSound(int, int, int);
int fn_b3dDataGetUserEventFlag(int, int, int);
int fn_bIsCharacterTWODetectedByCharacterOne(int, int);
int fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(int, int, int, int);
int fn_bPerso1Point1IntersectPerso2Point2(int, int, int, int);
int fn_bThisTypeFromOneVsThisTypeFromTwo(int, int, int, int);
int fn_bThisZdeFromOneVsAllZdeFromTwo(int, int, int, int, int);
int fn_bThisZdeFromOneVsThisZdeFromTwo(int, int, int, int, int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int fn_ucCollSetGetColliderPriority(int);
int fn_ucSetDsgVar(int, int, int, int);
int fn_vCollSetSetColliderPriority(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int thunk_FUN_8c09999e(int, int, int);

int fn_p_stComparisonCondition(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[9];

    register int R3;
    register float F2;
    register float F3;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_2 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_7 = a7;
    w0_1 = f4;
    w0_0 = f5;
    w0_2 = f6;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_1 = *(int *)(((v0_0 - 12) + 0x0));
    v0_0 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_0 + 0x4)))))(v0_2, v0_0, (((int)stk + 0) + 0x14), v0_7, w0_1, w0_0, w0_2);
    w0_1 = *(float *)(((int)stk + 20));
    v0_7 = *(int *)(((int)stk + 32));
    v0_4 = (0x0);
    v0_5 = (v0_1);
    v0_1 = (v0_3);
    v0_2 = ((*(int *)(((int)stk + 20))));
    v0_0 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + 0x4)))))((*(int *)(((int)stk + 0))), v0_0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_8 = *(int *)(((int)stk + 4));
    w0_0 = *(float *)(((int)stk + 4));
    v0_6 = v0_7 == (*(int *)(((int)stk + 16)));
    v0_3 = (v0_8);
    v0_7 = (v0_7);
    w0_1 = (w0_1);
    w0_2 = (w0_0);
    if (v0_6) goto L_8C0283DA;
    if ((v0_7 != 8)) goto L_8C0284DE;
    if (((*(int *)(((int)stk + 32))) == 8)) goto L_8C0284D6;
    w0_1 = ((float)v0_2);
    FPUL_ = (v0_2);
    L_8C0284D6:;
    w0_0 = ((float)v0_3);
    FPUL_ = (v0_3);
    L_8C0284F4:;
    v0_6 = (v0_5);
    if ((v0_5 == 4)) goto L_8C028512;
    if ((v0_6 == 5)) goto L_8C028516;
    if ((v0_6 == 6)) goto L_8C02851E;
    if ((v0_6 == 7)) goto L_8C028524;
    if ((v0_6 == 8)) goto L_8C02852A;
    if ((v0_6 == 9)) goto L_8C028532;
    *(unsigned int *)((v0_1 + 0x0)) = v0_4;
    L_8C02853E:;
    return v0_0;
    L_8C028532:;
    v0_6 = (((((w0_0 > w0_1)) ? 1 : 0) ^ 0x1));
    L_8C028538:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_6;
    goto L_8C02853E;
    L_8C02852A:;
    v0_6 = (((((w0_1 > w0_0)) ? 1 : 0) ^ 0x1));
    goto L_8C028538;
    L_8C028524:;
    v0_6 = ((((w0_1 > w0_0)) ? 1 : 0));
    goto L_8C028538;
    L_8C02851E:;
    v0_2 = (((w0_0 > w0_1)));
    L_8C028520:;
    v0_6 = (((v0_2) ? 1 : 0));
    goto L_8C028538;
    L_8C028516:;
    v0_6 = (((((w0_1 == w0_0)) ? 1 : 0) ^ 0x1));
    goto L_8C028538;
    L_8C028512:;
    v0_2 = (((w0_1 == w0_0)));
    goto L_8C028520;
    L_8C0284DE:;
    w0_1 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (!(((*(int *)(((int)stk + 16))) != 8))) goto L_8C0284EA;
    w0_0 = ((float)v0_3);
    FPUL_ = (v0_3);
    goto L_8C0284F4;
    L_8C0284EA:;
    w0_0 = (w0_2);
    goto L_8C0284F4;
    L_8C0283DA:;
    if ((v0_7 != 8)) goto L_8C0283E4;
    goto L_8C0284EA;
    L_8C0283E4:;
    if ((v0_7 != 21)) goto L_8C028476;
    v0_6 = (v0_5);
    if ((v0_5 == 4)) goto L_8C0283F8;
    if ((v0_6 == 5)) goto L_8C028444;
    *(unsigned int *)((v0_1 + 0x0)) = v0_4;
    goto L_8C02853E;
    L_8C028444:;
    if (((*(float *)(((int)stk + 20))) != (*(float *)(((int)stk + 4))))) goto L_8C02846C;
    if (((*(float *)(((int)stk + 24))) != (*(float *)(((int)stk + 8))))) goto L_8C02846C;
    if (((*(float *)(((int)stk + 28))) != (*(float *)(((int)stk + 12))))) goto L_8C02846C;
    v0_2 = (0x0);
    L_8C02846E:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_2;
    goto L_8C02853E;
    L_8C02846C:;
    v0_2 = (0x1);
    goto L_8C02846E;
    L_8C0283F8:;
    if (((*(float *)(((int)stk + 20))) != (*(float *)(((int)stk + 4))))) goto L_8C028440;
    if (((*(float *)(((int)stk + 24))) != (*(float *)(((int)stk + 8))))) goto L_8C028440;
    if (((*(float *)(((int)stk + 28))) != (*(float *)(((int)stk + 12))))) goto L_8C028440;
    v0_2 = (0x1);
    goto L_8C02846E;
    L_8C028440:;
    v0_2 = (0x0);
    goto L_8C02846E;
    L_8C028476:;
    v0_6 = (v0_5);
    if ((v0_5 == 4)) goto L_8C028494;
    if ((v0_6 == 5)) goto L_8C028498;
    if ((v0_6 == 6)) goto L_8C0284A0;
    if ((v0_6 == 7)) goto L_8C0284A8;
    if ((v0_6 == 8)) goto L_8C0284AE;
    if ((v0_6 == 9)) goto L_8C0284B6;
    *(unsigned int *)((v0_1 + 0x0)) = v0_4;
    goto L_8C02853E;
    L_8C0284B6:;
    v0_6 = (((((int)v0_2 >= (int)v0_3)) ? 1 : 0));
    L_8C0284BA:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_6;
    goto L_8C02853E;
    L_8C0284AE:;
    v0_6 = ((((((int)v0_2 > (int)v0_3)) ? 1 : 0) ^ 0x1));
    goto L_8C0284BA;
    L_8C0284A8:;
    v0_2 = ((((int)v0_2 > (int)v0_3)));
    L_8C0284AA:;
    v0_6 = (((v0_2) ? 1 : 0));
    goto L_8C0284BA;
    L_8C0284A0:;
    v0_6 = ((((((int)v0_2 >= (int)v0_3)) ? 1 : 0) ^ 0x1));
    goto L_8C0284BA;
    L_8C028498:;
    v0_6 = (((((v0_2 == v0_3)) ? 1 : 0) ^ 0x1));
    goto L_8C0284BA;
    L_8C028494:;
    v0_2 = (((v0_2 == v0_3)));
    goto L_8C0284AA;
}

int fn_p_stBooleanCondition(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;
    register int t30;
    register int t56;
    register int t71;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 4)));
    t4 = *(int *)(((int)stk + 0));
    if (t4 != 0) {
        if (t4 != 1) {
            if (t4 != 2) {
                if (t4 != 3) {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                    t71 = t2;
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a6 + 0x0)));
                    t71 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) ^ (*(int *)(((int)stk + 0))));
                }
            } else {
                *(unsigned int *)((a6 + 0x0)) = ((((*(int *)((a6 + 0x0))) == 0)) ? 1 : 0);
                t71 = t2;
            }
        } else {
            if ((*(int *)((a6 + 0x0))) != 0) {
                if ((*(short *)((t2 + 0x8))) != 0) {
                    t30 = *(short *)((t2 + 0x8));
                    t71 = (t2 + ((((unsigned short)t30 << 1) + (unsigned short)t30) << 2));
                } else {
                    t71 = (FUN_8c02854c(t2, (t2 + 0x8)));
                }
            } else {
                t71 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 4)));
            }
        }
    } else {
        if ((*(int *)((a6 + 0x0))) == 0) {
            if ((*(short *)((t2 + 0x8))) == 0) {
                t71 = (FUN_8c02854c(t2, (t2 + 0x8)));
            } else {
                t56 = *(short *)((t2 + 0x8));
                t71 = (t2 + ((((unsigned short)t56 << 1) + (unsigned short)t56) << 2));
            }
        } else {
            t71 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 4)));
        }
    }
    return t71;
}

int fn_p_stButtonCondition(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t2;
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 4));
    switch (t3) {
    case 44:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c05bc94(t4));
        break;
    case 45:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c05bc8a(t4));
        break;
    case 46:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c05bca8(t4));
        break;
    case 47:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c05bc9e(t4));
        break;
    default:
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        break;
    }
    return t2;
}

int fn_p_stZDDCondition(int a4, int a5, int a6, int a7)
{
    int stk[7];
    int t0;
    register int t2;
    register int t6;
    register int t7;
    register int t17;
    register int t19;
    int t30;
    register int t37;
    register int t44;
    register int t52;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((t0 != 10) && (t0 != 11)) {
        if (t0 != 12) {
            if ((t0 != 13) && (t0 != 14)) {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
            } else {
                t17 = 0x1;
                if (t0 == 13) {
                    t17 = 0x0;
                }
                t19 = *(int *)(((int)stk + 12));
                *(unsigned char *)(((int)stk + 0)) = t19;
                if (t6 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c073cf2(t6, t17, (unsigned char)t19));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
            }
        } else {
            t30 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC));
            if ((t6 != 0) && (t30 != 0)) {
                *(unsigned int *)((a6 + 0x0)) = (unsigned char)(fn_bIsCharacterTWODetectedByCharacterOne(t6, t30));
            } else {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
            }
        }
        t52 = t7;
    } else {
        t37 = 0x1;
        if (t0 == 10) {
            t37 = 0x0;
        }
        *(unsigned char *)(((int)stk + 8)) = t37;
        *(unsigned char *)(((int)stk + 0)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        t44 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC));
        if (t6 != 0) {
            *(unsigned int *)((a6 + 0x0)) = (unsigned char)(fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(t6, (*(signed char *)(((int)stk + 8))), (*(signed char *)(((int)stk + 0))), t44));
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        }
        t52 = (*(int *)(((int)stk + 4)));
    }
    return t52;
}

int fn_p_stZDECondition(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t3;
    register int t8;
    register int t13;
    int t16;
    register int t29;
    register int t32;
    register int t33;
    register int t42;
    register int t46;
    register int t47;
    register int t52;
    int t55;
    register int t60;
    register int t62;
    register int t71;
    register int t75;
    register int t76;
    register int t77;
    register int t87;
    register int t94;
    register int t130;
    register int t133;
    register int t137;
    register int t138;
    register int t142;
    register int t158;
    register int t150;
    int t123;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if ((unsigned int)(t0 - 15) >= (unsigned int)0xC) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t158 = a5;
    } else {
        switch (((t0 - 15) << 1)) {
            case 0:
            case 2:
            case 4:
            case 6:
            {
                t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                *(unsigned int *)(((int)stk + 20)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC)));
                t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))(a4, t3, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                *(unsigned char *)(((int)stk + 24)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                t13 = *(int *)(((int)stk + 8));
                t16 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                t32 = *(int *)(((int)stk + 28));
                t33 = 0x0;
                t29 = 0x0;
                if (t0 == 15) {
                } else {
                    t33 = 0x0;
                    t29 = 0x1;
                    if (t0 == 16) {
                    } else {
                        t33 = 0x1;
                        t29 = 0x0;
                        if (t0 == 17) {
                        } else {
                            t33 = 0x0;
                            t29 = 0x0;
                            if (t0 == 18) {
                                t33 = 0x1;
                                t29 = 0x1;
                            }
                        }
                    }
                }
                if (((*(int *)(((int)stk + 20))) != 0) && (t16 != 0)) {
                    *(int *)((int)stk + 4) = t32;
                    *(int *)((int)stk + 0) = t33;
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(fn_bThisZdeFromOneVsThisZdeFromTwo((*(int *)(((int)stk + 20))), t29, (*(signed char *)(((int)stk + 24))), t16, t33, t32));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
                t150 = (*(int *)(((int)stk + 8)));
            }
                break;
            case 8:
            case 10:
            {
                t42 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                t46 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t42 + 0x4)))))(a4, t42, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                *(unsigned char *)(((int)stk + 20)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t47 + 0x4)))))(a4, t47, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                t52 = *(int *)(((int)stk + 8));
                t55 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t52 + 0x4)))))(a4, t52, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                t62 = *(short *)(((int)stk + 28));
                t60 = 0x0;
                if (t0 == 19) {
                } else {
                    t60 = 0x0;
                    if (t0 == 20) {
                        t60 = 0x1;
                    }
                }
                if ((t46 != 0) && (t55 != 0)) {
                    *(int *)((int)stk + 4) = t62;
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(fn_bThisZdeFromOneVsAllZdeFromTwo(t46, t60, (*(signed char *)(((int)stk + 20))), t55, t62));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
                t150 = (*(int *)(((int)stk + 8)));
            }
                break;
            case 12:
            case 14:
            case 16:
            case 18:
            {
                FUN_8c087f46((((int)stk + 8) + 0x8));
                FUN_8c087f46((((int)stk + 8) + 0x4));
                t71 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                t75 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                t76 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t71 + 0x4)))))(a4, t71, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                t77 = *(int *)(((int)stk + 28));
                if (t0 == 22) {
                    t150 = t76;
                    t123 = (*(int *)(((*(int *)((t77 + 0x4))) + 0xC)));
                } else {
                    if (t0 == 24) {
                        t123 = *(int *)(((*(int *)((t77 + 0x4))) + 0xC));
                        t150 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t76 + 0x4)))))(a4, t76, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                        *(unsigned short *)(((int)stk + 12)) = (*(short *)(((int)stk + 28)));
                    } else {
                        t87 = *(short *)(((int)stk + 28));
                        if (t0 == 23) {
                            *(unsigned short *)(((int)stk + 16)) = t87;
                            t123 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                            t150 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t76 + 0x4)))))(a4, t76, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                        } else {
                            t150 = t76;
                            t123 = 0x0;
                            if (t0 == 21) {
                                *(unsigned short *)(((int)stk + 16)) = t87;
                                t94 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t76 + 0x4)))))(a4, t76, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                                t123 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                                t150 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t94 + 0x4)))))(a4, t94, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                                *(unsigned short *)(((int)stk + 12)) = (*(short *)(((int)stk + 28)));
                            }
                        }
                    }
                }
                if ((t75 != 0) && (t123 != 0)) {
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(fn_bThisTypeFromOneVsThisTypeFromTwo(t75, (*(short *)(((int)stk + 16))), t123, (*(short *)(((int)stk + 12)))));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
            }
                break;
            default:
            {
                t130 = 0x1;
                if (t0 == 25) {
                    t130 = 0x0;
                }
                *(unsigned char *)(((int)stk + 8)) = t130;
                t133 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                t137 = *(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0xC));
                t138 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t133 + 0x4)))))(a4, t133, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
                *(unsigned char *)(((int)stk + 24)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t138 + 0x4)))))(a4, t138, (((int)stk + 8) + 0x14), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
                t142 = *(short *)(((int)stk + 28));
                if (t137 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c073d40(t137, (*(signed char *)(((int)stk + 8))), (unsigned char)(*(signed char *)(((int)stk + 24))), t142));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
                t150 = (*(int *)(((int)stk + 20)));
            }
                break;
        }
        t158 = t150;
    }
    return t158;
}

int fn_p_stReportOnSurfaceCondition(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[2];
    register int t1;
    register int t4;
    register int t7;
    int t8;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t4 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
    if (t4 != 0) {
        t7 = *(int *)(((int)stk + 4));
        t8 = *(int *)((t4 + 0x4));
        switch (t7) {
        case 27:
            *(unsigned int *)((p_lValue + 0x0)) = ((((0x1 & t8) == 1)) ? 1 : 0);
            break;
        case 28:
            *(unsigned int *)((p_lValue + 0x0)) = ((((0x4 & t8) == 4)) ? 1 : 0);
            break;
        case 29:
            *(unsigned int *)((p_lValue + 0x0)) = (((t8 == 0)) ? 1 : 0);
            break;
        case 30:
            *(unsigned int *)((p_lValue + 0x0)) = ((((0x10 & t8) == 16)) ? 1 : 0);
            break;
        case 31:
            *(unsigned int *)((p_lValue + 0x0)) = ((((t8 & 0x10000) == 0x10000)) ? 1 : 0);
            break;
        case 32:
            *(unsigned int *)((p_lValue + 0x0)) = ((((0x40 & t8) == 64)) ? 1 : 0);
            break;
        default:
            *(unsigned int *)((p_lValue + 0x0)) = 0x0;
            break;
        }
    } else {
        *(unsigned int *)((p_lValue + 0x0)) = 0x0;
    }
    return p_stTree;
}

int fn_p_stReportThisPerso(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t3;
    register int t8;
    register int t9;
    int t10;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0xC)));
    t8 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
    if ((t8 != 0) && ((t9 = *(int *)((t8 + 0x4)), (t9 & 0x10000) == 0x10000) && (t10 = *(int *)(((t8 + 0x80) + 0x24)), t10 != 0))) {
        *(unsigned int *)((a6 + 0x0)) = ((((MEC_fn_hGetFatherActor(t10)) == (*(int *)(((int)stk + 4))))) ? 1 : 0);
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    return t3;
}

int fn_p_stReportOnZDMSurfaceCondition(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[7];
    int t13;

    register int R2;
    register int R3;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_3 = p_SuperObjPerso;
    v0_5 = p_stTree;
    v0_6 = p_lValue;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((v0_5 - 12) + 0x0)));
    v0_4 = *(int *)0x8C0C76FC;
    v0_0 = (v0_5);
    v0_1 = (0x0);
    v0_2 = (v0_6);
    v0_3 = (v0_4);
    v0_5 = (0x8C0C76FC);
    if ((v0_4 == 0)) goto L_8C028CCE;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    *(unsigned int *)((v0_5 + 0x0)) = v0_1;
    L_8C028CD2:;
    v0_3 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
    v0_4 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C028DE0;
    t13 = *(int *)((v0_4 + 0x4));
    v0_7 = *(int *)(((int)stk + 8));
    v0_8 = (v0_7);
    v0_9 = (t13);
    v0_0 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + 0x4)))))((*(int *)(((int)stk + 4))), v0_0, (((int)stk + 0) + 0xC), R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_5 = *(short *)(((int)stk + 12));
    v0_3 = ((t13 & 0x1));
    v0_5 = (v0_5);
    v0_6 = (0x1);
    R7 = ((0x4 & t13));
    v0_10 = ((0x10 & t13));
    if ((v0_7 == 34)) goto L_8C028D1A;
    if ((v0_8 == 35)) goto L_8C028D28;
    if ((v0_8 == 36)) goto L_8C028D3C;
    if ((v0_8 == 37)) goto L_8C028D9E;
    goto L_8C028DE0;
    L_8C028DE0:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_1;
    L_8C028DE2:;
    return v0_0;
    L_8C028D9E:;
    if ((v0_10 != 16)) goto L_8C028DB0;
    v0_8 = ((unsigned char)(FUN_8c02831c(((((struct oEC_int *)(v0_4))->v)), v0_5)));
    L_8C028DAC:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_8;
    goto L_8C028DE2;
    L_8C028DB0:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_1;
    goto L_8C028DE2;
    L_8C028D3C:;
    if ((v0_9 == 0)) goto L_8C028D9A;
    if ((v0_3 != 1)) goto L_8C028D50;
    v0_8 = ((FUN_8c02831c(((((struct o4C_int *)(v0_4))->v)), v0_5)));
    L_8C028D8C:;
    v0_8 = (((((unsigned char)v0_8 == 0)) ? 1 : 0));
    goto L_8C028DAC;
    L_8C028D50:;
    if ((R7 != 4)) goto L_8C028D80;
    v0_8 = ((FUN_8c02831c(((((struct o74_int *)(v0_4))->v)), v0_5)));
    goto L_8C028D8C;
    L_8C028D80:;
    if ((v0_10 != 16)) goto L_8C028D96;
    v0_8 = ((FUN_8c02831c(((((struct oEC_int *)(v0_4))->v)), v0_5)));
    goto L_8C028D8C;
    L_8C028D96:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    goto L_8C028DE2;
    L_8C028D9A:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    goto L_8C028DE2;
    L_8C028D28:;
    if ((R7 != 4)) goto L_8C028D38;
    v0_8 = (0x74);
    L_8C028D30:;
    v0_8 = ((unsigned char)(FUN_8c02831c((*(int *)((v0_4 + v0_8))), v0_5)));
    goto L_8C028DAC;
    L_8C028D38:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_1;
    goto L_8C028DE2;
    L_8C028D1A:;
    if ((v0_3 != 1)) goto L_8C028D24;
    v0_8 = (0x4C);
    goto L_8C028D30;
    L_8C028D24:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_1;
    goto L_8C028DE2;
    L_8C028CCE:;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
    goto L_8C028CD2;
}

int fn_p_stListCondition(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;
    register int t13;
    register int t29;
    register int t45;
    register int t54;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 38) {
        if (t0 != 39) {
            if (t0 != 40) {
                if (t0 != 41) {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                    t54 = a5;
                } else {
                    t54 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    *(unsigned int *)((a6 + 0x0)) = ((((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) == 0)) ? 1 : 0);
                }
            } else {
                t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c073716((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 4)))));
                t54 = (*(int *)(((int)stk + 0)));
            }
        } else {
            t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t29 + 0x4)))))(a4, t29, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            *(unsigned int *)((a6 + 0x0)) = (FUN_8c0736c0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 4)))));
            t54 = (*(int *)(((int)stk + 0)));
        }
    } else {
        t45 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t45 + 0x4)))))(a4, t45, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c073654((*(int *)(((int)stk + 20))), (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC)))));
        t54 = (*(int *)(((int)stk + 0)));
    }
    return t54;
}

int fn_p_stTimeCondition(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t3 = *(int *)0x8C123B74;
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((int)stk + 12));
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))((*(int *)(((int)stk + 0))), t5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((int)stk + 12));
    t11 = (-(t3 - t7));
    if ((unsigned int)t3 >= (unsigned int)t7) {
        t11 = (t3 - t7);
    }
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = ((((unsigned int)t11 >= (unsigned int)t10)) ? 1 : 0);
    return t9;
}

int fn_p_stValidityCondition(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t3;
    register int t4;
    register int t29;
    register int t14;
    register int t19;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 4));
    t4 = *(int *)(((int)stk + 8));
    switch (t3) {
    case 53:
        *(unsigned int *)((a6 + 0x0)) = (((((*(int *)(((int)stk + 8))) == -1)) ? 1 : 0) ^ 0x1);
        break;
    case 49:
        t29 = 0x0;
        if (t4 != 0) {
            t14 = *(int *)((t4 + 0x4));
            *(unsigned int *)(((int)stk + 0)) = t14;
            t29 = 0x0;
            if (t14 != 0) {
                t19 = 0x0;
                if (((unsigned char)(*(signed char *)((0x25 + (*(int *)(((int)stk + 0)))))) & 1) != 0) {
                    t19 = 0x1;
                }
                t29 = 0x0;
                if ((unsigned char)t19 == 0) {
                    t29 = 0x1;
                }
            }
        }
        *(unsigned int *)((a6 + 0x0)) = t29;
        break;
    case 50:
        *(unsigned int *)((a6 + 0x0)) = ((((t4 == 0)) ? 1 : 0) ^ 0x1);
        break;
    case 51:
        *(unsigned int *)((a6 + 0x0)) = ((((t4 == 0)) ? 1 : 0) ^ 0x1);
        break;
    case 52:
        *(unsigned int *)((a6 + 0x0)) = ((((t4 == 0)) ? 1 : 0) ^ 0x1);
        break;
    default:
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        break;
    }
    return t2;
}

int fn_p_stMiscCondition(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int R2;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_4 = a4;
    v0_5 = a5;
    v0_1 = a6;
    v0_7 = a7;
    v0_8 = *(int *)(((v0_5 - 12) + 0x0));
    v0_9 = (v0_8);
    v0_6 = (v0_8);
    v0_3 = (0x0);
    v0_0 = (v0_4);
    v0_1 = (v0_1);
    v0_2 = (v0_5);
    if ((v0_8 == 72)) goto L_8C02904A;
    if ((v0_9 == 65)) goto L_8C029058;
    if ((v0_9 == 66)) goto L_8C029090;
    if ((v0_9 == 67)) goto L_8C0290C0;
    if ((v0_9 != 69)) goto L_8C02902E;
    L_8C029124:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), v0_7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_2 = ((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC))));
    v0_5 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_0, v0_4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    if ((v0_6 != 68)) goto L_8C029156;
    v0_4 = ((*(int *)(((*(int *)(((*(int *)(((*(int *)((v0_2 + 0x4))) + 0xC))) + 0x0))) + 0x4))));
    L_8C02915E:;
    if ((v0_4 == 0)) goto L_8C02916E;
    *(unsigned int *)((v0_1 + 0x0)) = ((((*(int *)((v0_4 + 0x8))) == (*(int *)(((int)stk + 4))))) ? 1 : 0);
    L_8C029170:;
    v0_9 = (v0_5);
    L_8C0291D2:;
    return v0_9;
    L_8C02916E:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C029170;
    L_8C029156:;
    v0_4 = ((*(int *)(((*(int *)(((*(int *)(((*(int *)((v0_2 + 0x4))) + 0xC))) + 0x0))) + 0x8))));
    goto L_8C02915E;
    L_8C02902E:;
    if ((v0_9 != 68)) goto L_8C029036;
    goto L_8C029124;
    L_8C029036:;
    if ((v0_9 != 71)) goto L_8C02903E;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), v0_7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)((v0_1 + 0x0)) = (PLA_fn_bTestNewState(v0_0, (*(int *)(((int)stk + 4)))));
    v0_9 = ((*(int *)(((int)stk + 0))));
    goto L_8C0291D2;
    L_8C02903E:;
    if ((v0_9 != 73)) goto L_8C029046;
    *(unsigned char *)(((int)stk + 0)) = (*(int *)((v0_2 + 0x0)));
    v0_5 = FUN_8c084020(v0_0);
    v0_2 = ((v0_2 + 0xC));
    v0_4 = ((unsigned short)v0_5);
    if (((unsigned short)v0_5 == 0xFFFF)) goto L_8C0291CA;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = 0x6;
    v0_0 = (unsigned char)(fn_ucSetDsgVar((*(signed char *)(((int)stk + 0))), 0x0, (*(int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0xC))) + 0x0))), (((int)stk + 0) + 0x4))) == 0;
    if (v0_0) goto L_8C0291CA;
    *(unsigned int *)((v0_1 + 0x0)) = 0x1;
    L_8C0291D0:;
    v0_9 = (v0_2);
    goto L_8C0291D2;
    L_8C0291CA:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C0291D0;
    L_8C029046:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C0291D0;
    L_8C0290C0:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), v0_7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_5 = FUN_8c0721b8(v0_0);
    v0_2 = (v0_2);
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0290DE;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C0291D0;
    L_8C0290DE:;
    v0_5 = *(int *)((v0_4 + 0x4));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C029120;
    v0_9 = ((unsigned char)(FUN_8c028364(v0_0, (*(short *)(((int)stk + 4))))));
    L_8C0290EE:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_9;
    goto L_8C0291D0;
    L_8C029120:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C0291D0;
    L_8C029090:;
    v0_3 = *(int *)(((*(int *)((v0_0 + 0x4))) + 0x14));
    v0_0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0290A8;
    v0_3 = (unsigned char)(fn_ucCollSetGetColliderPriority(v0_0)) == 0;
    if (v0_3) goto L_8C0290A8;
    v0_3 = (0x1);
    L_8C0290AA:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    if ((v0_3 != 0)) goto L_8C0290B4;
    goto L_8C0291D0;
    L_8C0290B4:;
    fn_vCollSetSetColliderPriority(v0_0, 0x0);
    goto L_8C0291D0;
    L_8C0290A8:;
    v0_3 = (0x0);
    goto L_8C0290AA;
    L_8C029058:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), v0_7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned short *)(((int)stk + 0)) = (*(short *)(((int)stk + 4)));
    v0_2 = (v0_4);
    v0_5 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_0, v0_4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_3 = ((unsigned short)(*(short *)(((int)stk + 0))) & (unsigned short)(*(short *)(((int)stk + 4)))) == 0;
    if (v0_3) goto L_8C02908A;
    v0_3 = (0x1);
    L_8C02908C:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    goto L_8C029170;
    L_8C02908A:;
    v0_3 = (0x0);
    goto L_8C02908C;
    L_8C02904A:;
    v0_9 = ((((((unsigned char)(*(signed char *)0x8C123B08) == 9)) ? 1 : 0) ^ 0x1));
    goto L_8C0290EE;
}

int fn_bPerso1Point1IntersectPerso2Point2(int hPerso1, int p_stVertex1, int hPerso2, int p_stVertex2)
{
    int stk[5];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_3 = hPerso1;
    v0_0 = p_stVertex1;
    v0_1 = hPerso2;
    v0_2 = p_stVertex2;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    v0_2 = GAM_fn_hGetCurrentSector(v0_3);
    v0_0 = (v0_0);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0292B2;
    v0_3 = GAM_fn_hGetCurrentSector((*(int *)(((int)stk + 0))));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0292B2;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 4))), v0_0);
    v0_3 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject(v0_0, (((int)stk + 0) + 0x8), v0_1)) != 0;
    if (v0_3) goto L_8C0292A0;
    if ((v0_1 == v0_2)) goto L_8C02927E;
    v0_3 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject(v0_0, (((int)stk + 0) + 0x8), v0_2)) != 0;
    if (v0_3) goto L_8C0292A0;
    L_8C02927E:;
    v0_1 = *(int *)((v0_1 + 0x4));
    v0_4 = ((*(int *)((v0_1 + 0x24))));
    v0_3 = ((*(int *)((v0_1 + 0x20))));
    L_8C0292AC:;
    v0_1 = (v0_3);
    if (!(((int)v0_4 > 0))) goto L_8C0292B2;
    v0_5 = *(int *)((v0_1 + 0x4));
    v0_6 = (v0_5);
    v0_3 = (v0_1);
    if ((v0_5 == v0_2)) goto L_8C0292A4;
    v0_3 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject(v0_0, (((int)stk + 0) + 0x8), v0_6)) == 0;
    if (v0_3) goto L_8C0292A4;
    goto L_8C0292A0;
    L_8C0292B2:;
    v0_0 = (0x0);
    L_8C0292B4:;
    return v0_0;
    L_8C0292A0:;
    v0_0 = (0x1);
    goto L_8C0292B4;
    L_8C0292A4:;
    v0_4 = ((v0_4 - 1));
    v0_3 = ((v0_1 + 0x8));
    goto L_8C0292AC;
}

int fn_p_stSectorCondition(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t5;
    register int t9;
    register int t16;

    *(unsigned int *)(((int)stk + 4)) = p_lValue;
    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 == 54) {
        t5 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x24), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        t9 = *(int *)(((*(int *)(((*(int *)(((int)stk + 36))) + 0x4))) + 0xC));
        FUN_8c071d06(t5, (((int)stk + 0) + 0x18));
        FUN_8c071d06(t9, (((int)stk + 0) + 0xC));
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((((unsigned char)(fn_bPerso1Point1IntersectPerso2Point2(t5, (((int)stk + 0) + 0x18), t9, (((int)stk + 0) + 0xC))) == 0)) ? 1 : 0);
        t16 = (*(int *)(((int)stk + 8)));
    } else {
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
        t16 = p_stTree;
    }
    return t16;
}

int fn_p_stLightCondition(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t10;
    register int t12;
    register int t48;

    *(unsigned int *)(((int)stk + 4)) = p_stTree;
    *(unsigned int *)(((int)stk + 8)) = p_lValue;
    t1 = *(int *)0x8C0C76FC;
    t2 = *(int *)((((*(int *)(((int)stk + 4))) - 12) + 0x0));
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t10 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t10 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t12 = *(int *)((t10 + 0x1C));
    t48 = 0x0;
    if (t12 != 0) {
        if (t2 != 58) {
            if (t2 != 59) {
                t48 = 0x0;
                if (t2 != 60) {
                } else {
                    t48 = (unsigned char)(FUN_8c050bca(t12));
                }
            } else {
                t48 = (unsigned char)(FUN_8c050bee(t12));
            }
        } else {
            t48 = (unsigned char)(FUN_8c050954(t12));
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = t48;
    return (*(int *)(((int)stk + 4)));
}

int fn_p_st_ActivationCondition(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[1];
    register int t0;
    register int t8;
    register int t12;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t8 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t8 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t12 = 0x0;
    if (((unsigned char)(*(signed char *)((0x25 + (*(int *)((t8 + 0x4)))))) & 2) != 0) {
        t12 = 0x1;
    }
    *(unsigned int *)((p_lValue + 0x0)) = ((((unsigned char)t12 == 1)) ? 1 : 0);
    return p_stTree;
}

int fn_p_st_HandledCondition(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x14))) == (*(int *)0x8C123B6C))) ? 1 : 0);
    return t2;
}

int fn_p_st_UserEvent_IsSet(int a4, int a5, int a6, int a7)
{
    int stk[7];
    int t0;
    register int t26;
    register int t2;
    register int t3;
    register int t5;
    register int t10;
    register int t15;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t26 = a5;
    if ((t0 != 42) && (t0 != 43)) {
    } else {
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t3 = *(int *)(((int)stk + 12));
        t5 = 0x0;
        t26 = t2;
        if (t0 == 43) {
            t5 = (*(int *)((t2 + 0x0)));
            t26 = (t2 + 0xC);
        }
        if ((int)(unsigned char)t3 <= (int)0x7) {
            t10 = fn_b3dDataGetUserEventFlag((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))), t3, ((int)stk + 0));
            *(unsigned int *)((a6 + 0x0)) = t10;
            if ((t10 != 0) && (t0 == 43)) {
                FUN_8c05e6ea((((int)stk + 0) + 0xC), ((int)stk + 0));
                *(unsigned int *)(((int)stk + 24)) = 0x15;
                t15 = fn_ucSetDsgVar(t5, 0x0, (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0))), (((int)stk + 0) + 0xC));
                if ((unsigned char)t15 == 0) {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                }
            }
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        }
    }
    return t26;
}

int fn_p_stAlw_IsMine(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t3;
    register int t6;
    register int t7;
    register int t14;
    int t8;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t3 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))(a4, t3, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t6 = *(int *)(((int)stk + 12));
    t7 = *(int *)(((int)stk + 8));
    t14 = 0x0;
    if ((t6 != 0) && (t8 = *(int *)((t6 + 0x4)), t8 != 0)) {
        t14 = (unsigned char)(FUN_8c044f2a((*(int *)(((*(int *)((t6 + 0x4))) + 0xC))), (*(int *)(((int)stk + 0)))));
    }
    *(unsigned int *)((t7 + 0x0)) = t14;
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stCustomBitsCond(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t6;
    register int t11;
    register int t18;
    register int t12;
    register int t30;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t6 = *(int *)(((int)stk + 4));
    if (t6 != 75) {
        if (t6 != 78) {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
            t11 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))) + 0x4));
            t18 = 0x0;
            if (t11 != 0) {
                t12 = FUN_8c084204(t11);
                t18 = 0x0;
                if (((unsigned char)t12 & (*(int *)(((int)stk + 4)))) != 0) {
                    t18 = 0x1;
                }
            }
            *(unsigned int *)((a6 + 0x0)) = t18;
        }
    } else {
        t30 = 0x0;
        if ((((int)0x1 << (int)((*(int *)(((int)stk + 12))) - 1)) & (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4))) + 0x20)))) != 0) {
            t30 = 0x1;
        }
        *(unsigned int *)((a6 + 0x0)) = t30;
    }
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stCollisionWP(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t6;
    register int t8;
    int t9;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register int t18;
    register int t19;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 20))) + 0x4))) + 0xC));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 0))), t2, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 20));
    if ((t6 != 0) && (t9 != 0)) {
        if ((*(int *)((t9 + 0x10))) != 0) {
            FUN_8c09d954(t9, (((int)stk + 0) + 0x8));
            t18 = (((int)stk + 0) + 0x8);
            t19 = ((*(int *)((t6 + 0x24))) + 0x58);
        } else {
            t18 = t9;
            t19 = ((*(int *)((t6 + 0x24))) + 0x58);
        }
        FUN_8c05e612((((int)stk + 0) + 0x8), t18, t19);
        u22 = *(float *)(((int)stk + 8));
        u23 = *(float *)(((int)stk + 12));
        u24 = *(float *)(((int)stk + 16));
        u25 = (((struct oC_float *)(t9))->v);
        u26 = (u23 * u23);
        u26 = u26 + u22 * u22;
        u27 = u26;
        u27 = u27 + u24 * u24;
        if ((u27 - ((u25 * u25))) > 0.0f) {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x1;
        }
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    return t8;
}

int fn_p_stNullVector(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register float u3;
    register int t4;
    register float u5;
    register int t24;
    register float u8;
    register float u10;
    register float u13;
    register float u15;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u3 = (((struct o8_float *)(((int)stk + 0)))->v);
    t4 = *(int *)(((int)stk + 4));
    u5 = (-u3);
    if (u3 > 0.0f) {
        u5 = u3;
    }
    t24 = 0x0;
    if (9.99999975e-06f > u5) {
        u8 = (((struct o4_float *)((((int)stk + 0) + 0x8)))->v);
        u10 = (-u8);
        if (u8 > 0.0f) {
            u10 = ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
        }
        t24 = 0x0;
        if (9.99999975e-06f > u10) {
            u13 = (((struct o8_float *)((((int)stk + 0) + 0x8)))->v);
            u15 = (-u13);
            if (u13 > 0.0f) {
                u15 = ((((struct o8_float *)((((int)stk + 0) + 0x8)))->v));
            }
            t24 = 0x0;
            if (9.99999975e-06f > u15) {
                t24 = 0x1;
            }
        }
    }
    *(unsigned int *)((t4 + 0x0)) = t24;
    return t2;
}

int fn_p_stMechanicOption(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[8];

    register int R1;
    int R4;
    int R5;
    int R6;
    int R7;
    register int R8;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    int orig_perso;
    R4 = p_SuperObjPerso;
    R5 = p_stTree;
    R6 = p_lValue;
    orig_perso = p_SuperObjPerso;
    *(unsigned int *)(((int)stk + 8)) = R6;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((R5 - 12) + 0x0)));
    v0_1 = *(int *)0x8C0C76FC;
    v0_3 = (R4);
    v0_2 = (0x0);
    v0_0 = (R5);
    R4 = (v0_1);
    R5 = (0x8C0C76FC);
    if ((v0_1 == 0)) goto L_8C0AD0AC;
    *(unsigned int *)(((int)stk + 4)) = R4;
    *(unsigned int *)((R5 + 0x0)) = v0_2;
    L_8C0AD0AE:;
    v0_1 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x8));
    R4 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0AD0E0;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_2;
    L_8C0AD3D4:;
    return v0_0;
    L_8C0AD0E0:;
    v0_1 = FUN_8c04a8b8(R4);
    v0_3 = *(int *)(((int)stk + 12));
    v0_4 = ((v0_3 - 79));
    v0_1 = (v0_1);
    R4 = (0x200);
    R5 = (0x20);
    R6 = (0x100);
    R7 = (0x2000);
    if (((unsigned int)(v0_3 - 79) < (unsigned int)0x18)) goto L_8C0AD0FE;
    v0_2 = (v0_2);
    L_8C0AD3C6:;
    v0_3 = ((*(int *)(((int)stk + 8))));
    if ((v0_2 == 0)) goto L_8C0AD3D0;
    v0_1 = (0x1);
    L_8C0AD3D2:;
    *(unsigned int *)((v0_3 + 0x0)) = v0_1;
    goto L_8C0AD3D4;
    L_8C0AD3D0:;
    v0_1 = (0x0);
    goto L_8C0AD3D2;
    L_8C0AD0FE:;
    switch (((v0_4 << 1))) { case 0: goto L_8C0AD31C; case 2: goto L_8C0AD31C; case 4: goto L_8C0AD144; case 6: goto L_8C0AD152; case 8: goto L_8C0AD160; case 10: goto L_8C0AD16E; case 12: goto L_8C0AD17C; case 14: goto L_8C0AD18A; case 16: goto L_8C0AD198; case 18: goto L_8C0AD1A6; case 20: goto L_8C0AD1B4; case 22: goto L_8C0AD1C2; case 24: goto L_8C0AD1E0; case 26: goto L_8C0AD1F0; case 28: goto L_8C0AD1FE; case 30: goto L_8C0AD20C; case 32: goto L_8C0AD21A; case 34: goto L_8C0AD260; case 36: goto L_8C0AD270; case 38: goto L_8C0AD280; case 40: goto L_8C0AD36A; case 42: goto L_8C0AD374; case 44: goto L_8C0AD28E; case 46: goto L_8C0AD38C; }
    L_8C0AD38C:;
    if (!((((*(int *)((v0_1 + 0xC))) & 0x80000) == 0))) goto L_8C0AD394;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD394:;
    v0_2 = (0x1);
    goto L_8C0AD3C6;
    L_8C0AD374:;
    if ((((*(int *)((v0_1 + 0xC))) & R7) == 0)) goto L_8C0AD37E;
    v0_2 = (0x1);
    L_8C0AD380:;
    v0_3 = *(int *)((v0_1 + 0xC));
    *(unsigned int *)((v0_1 + 0xC)) = (v0_3 & 0xFFFFDFFF);
    v0_3 = ((v0_3 & 0xFFFFDFFF));
    L_8C0AD388:;
    *(unsigned int *)((v0_1 + 0xC)) = v0_3;
    goto L_8C0AD3C6;
    L_8C0AD37E:;
    v0_2 = (0x0);
    goto L_8C0AD380;
    L_8C0AD36A:;
    if ((((*(int *)((v0_1 + 0x8))) & R7) != 0)) goto L_8C0AD394;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD31C:;
    if ((((*(int *)((v0_1 + 0xC))) & 0x10000) == 0)) goto L_8C0AD360;
    v0_2 = (0x1);
    L_8C0AD362:;
    v0_3 = (((*(int *)((v0_1 + 0xC))) & 0xFFFEFFFF));
    goto L_8C0AD388;
    L_8C0AD360:;
    v0_2 = (0x0);
    goto L_8C0AD362;
    L_8C0AD28E:;
    if ((((*(int *)((v0_1 + 0xC))) & 64) == 0)) goto L_8C0AD2C0;
    v0_2 = (0x1);
    L_8C0AD2C2:;
    if ((v0_2 == 0)) goto L_8C0AD312;
    if (((unsigned char)(*(signed char *)((v0_0 + 0xB))) != 2)) goto L_8C0AD2DE;
    v0_0 = ((fn_p_stOperatorGetPerso(orig_perso, (v0_0 + 0xC), ((int)stk + 0), R7)));
    L_8C0AD2E0:;
    v0_3 = *(int *)(((0x220 + v0_1) + 0x4));
    v0_4 = *(int *)((v0_0 + 0x0));
    v0_5 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o220_int *)(v0_1))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = v0_3;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = (*(int *)(((0x220 + v0_1) + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = 0x15;
    fn_ucSetDsgVar(v0_4, 0x0, v0_5, (((int)stk + 0) + 0x10));
    v0_0 = ((v0_0 + 0xC));
    goto L_8C0AD3C6;
    L_8C0AD2DE:;
    *(unsigned int *)(((int)stk + 0)) = orig_perso;
    goto L_8C0AD2E0;
    L_8C0AD312:;
    v0_0 = ((FUN_8c072ff8(v0_0)));
    goto L_8C0AD3C6;
    L_8C0AD2C0:;
    v0_2 = (0x0);
    goto L_8C0AD2C2;
    L_8C0AD280:;
    if ((((*(int *)((v0_1 + 0xC))) & R5) == 0)) goto L_8C0AD28A;
    goto L_8C0AD394;
    L_8C0AD28A:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD270:;
    if ((((*(int *)((v0_1 + 0x8))) & 0x1000) == 0)) goto L_8C0AD27C;
    goto L_8C0AD394;
    L_8C0AD27C:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD260:;
    if ((((*(int *)((v0_1 + 0x8))) & 0x800) == 0)) goto L_8C0AD26C;
    goto L_8C0AD394;
    L_8C0AD26C:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD21A:;
    if ((((*(int *)((v0_1 + 0x8))) & 0x400) == 0)) goto L_8C0AD226;
    goto L_8C0AD394;
    L_8C0AD226:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD20C:;
    if ((((*(int *)((v0_1 + 0x8))) & R4) == 0)) goto L_8C0AD216;
    goto L_8C0AD394;
    L_8C0AD216:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1FE:;
    if ((((*(int *)((v0_1 + 0x8))) & R6) == 0)) goto L_8C0AD208;
    goto L_8C0AD394;
    L_8C0AD208:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1F0:;
    if ((((*(int *)((v0_1 + 0x8))) & 128) == 0)) goto L_8C0AD1FA;
    goto L_8C0AD394;
    L_8C0AD1FA:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1E0:;
    if ((((*(int *)((v0_1 + 0xC))) & 0x200000) == 0)) goto L_8C0AD1EC;
    goto L_8C0AD394;
    L_8C0AD1EC:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1C2:;
    if ((((*(int *)((v0_1 + 0xC))) & R4) == 0)) goto L_8C0AD1CC;
    goto L_8C0AD394;
    L_8C0AD1CC:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1B4:;
    if ((((*(int *)((v0_1 + 0xC))) & R4) == 0)) goto L_8C0AD1BE;
    goto L_8C0AD394;
    L_8C0AD1BE:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD1A6:;
    if ((((*(int *)((v0_1 + 0xC))) & R6) == 0)) goto L_8C0AD1B0;
    goto L_8C0AD394;
    L_8C0AD1B0:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD198:;
    if ((((*(int *)((v0_1 + 0x8))) & R5) == 0)) goto L_8C0AD1A2;
    goto L_8C0AD394;
    L_8C0AD1A2:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD18A:;
    if ((((*(int *)((v0_1 + 0x8))) & 64) == 0)) goto L_8C0AD194;
    goto L_8C0AD394;
    L_8C0AD194:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD17C:;
    if ((((*(int *)((v0_1 + 0x8))) & 16) == 0)) goto L_8C0AD186;
    goto L_8C0AD394;
    L_8C0AD186:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD16E:;
    if ((((*(int *)((v0_1 + 0x8))) & 8) == 0)) goto L_8C0AD178;
    goto L_8C0AD394;
    L_8C0AD178:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD160:;
    if ((((*(int *)((v0_1 + 0x8))) & 4) == 0)) goto L_8C0AD16A;
    goto L_8C0AD394;
    L_8C0AD16A:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD152:;
    if ((((*(int *)((v0_1 + 0x8))) & 2) == 0)) goto L_8C0AD15C;
    goto L_8C0AD394;
    L_8C0AD15C:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD144:;
    if ((((*(int *)((v0_1 + 0x8))) & 1) == 0)) goto L_8C0AD14E;
    goto L_8C0AD394;
    L_8C0AD14E:;
    v0_2 = (0x0);
    goto L_8C0AD3C6;
    L_8C0AD0AC:;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    goto L_8C0AD0AE;
}

int fn_p_stCheckAnimEnd(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t19;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 106) {
        if (t1 != 77) {
            if (t1 != 70) {
                fn_vOnAIErm_M_UpdateLastError(0x2B, 0x0);
                t19 = p_stTree;
            } else {
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x8), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((p_lValue + 0x0)) = (FUN_8c055200((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8)))));
                t19 = (*(int *)(((int)stk + 4)));
            }
        } else {
            *(unsigned int *)((p_lValue + 0x0)) = (PLA_fn_bTestIfEndOfAction((*(int *)(((int)stk + 0)))));
            t19 = p_stTree;
        }
    } else {
        *(unsigned int *)((p_lValue + 0x0)) = (FUN_8c055446((*(int *)(((int)stk + 0)))));
        t19 = p_stTree;
    }
    return t19;
}

int fn_p_stHierarchySon(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[10];
    register int t0;
    register int t3;
    register int t8;
    register int t9;
    register int t10;
    register int t16;
    register int t28;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    *(unsigned int *)((p_lValue + 0x0)) = 0x0;
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x4), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    t9 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
    if (t8 != 0) {
        t10 = FUN_8c04a8b8(t8);
        if (((*(int *)((t10 + 0xC))) & 4) != 0) {
            if (((((struct o2A8_int *)(t10))->v)) == t9) {
                *(unsigned int *)((p_lValue + 0x0)) = 0x1;
            }
        } else {
            t16 = *(int *)((t9 + 0x8));
            if (t16 != 0) {
                for (;;) {
                    if (t16 == (*(int *)(((int)stk + 0)))) {
                        break;
                    }
                    t16 = (*(int *)((t16 + 0x14)));
                    if (t16 == 0) {
                        return t3;
                    }
                }
                *(unsigned int *)((p_lValue + 0x0)) = 0x1;
            }
        }
    } else {
        t28 = *(int *)((t9 + 0x8));
        if (t28 != 0) {
            for (;;) {
                if (t28 == (*(int *)(((int)stk + 0)))) {
                    break;
                }
                t28 = (*(int *)((t28 + 0x14)));
                if (t28 == 0) {
                    return t3;
                }
            }
            *(unsigned int *)((p_lValue + 0x0)) = 0x1;
        }
    }
    return t3;
}

int fn_p_stCheckCapabilities(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    int t1;
    register int t37;
    register int t43;
    register int t45;
    register int t48;
    register int t49;
    register int t68;
    register int t70;
    int t73;
    register int t74;
    register int t86;
    register int t88;
    register int t90;
    register int t91;
    register int t108;
    register int t110;
    int t112;
    register int t113;
    register int t117;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    if ((t1 != 107) && (t1 != 108)) {
        if (t1 != 109) {
            if ((t1 != 110) && (t1 != 111)) {
                if (t1 != 112) {
                    t37 = ((((0x0 == 0)) ? 1 : 0) ^ 0x1);
                    if ((t1 != 108) && (t1 != 111)) {
                        t37 = (((0x0 == 0x0)) ? 1 : 0);
                    }
                    *(unsigned int *)((a6 + 0x0)) = t37;
                    t117 = a5;
                } else {
                    t43 = 0x0;
                    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
                    } else {
                        t43 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
                    }
                    t45 = FUN_8c0a1746(t43);
                    t117 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t48 = *(int *)(((int)stk + 4));
                    if ((int)(unsigned char)t48 < (int)0x20) {
                        t49 = (((((t45 & ((int)0x1 << (int)(unsigned char)t48)) == 0)) ? 1 : 0) ^ 0x1);
                        if ((t1 != 108) && (t1 != 111)) {
                            t49 = ((((t45 & ((int)0x1 << (int)(unsigned char)t48)) == ((int)0x1 << (int)(unsigned char)t48))) ? 1 : 0);
                        }
                        *(unsigned int *)((a6 + 0x0)) = t49;
                    }
                }
            } else {
                t68 = 0x0;
                if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
                } else {
                    t68 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
                }
                t70 = FUN_8c0a1746(t68);
                t117 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t73 = *(int *)(((int)stk + 4));
                t74 = (((((t70 & t73) == 0)) ? 1 : 0) ^ 0x1);
                if ((t1 != 108) && (t1 != 111)) {
                    t74 = ((((t70 & t73) == t73)) ? 1 : 0);
                }
                *(unsigned int *)((a6 + 0x0)) = t74;
            }
        } else {
            t86 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t88 = *(int *)(((int)stk + 4));
            t117 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t86 + 0x4)))))(a4, t86, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t90 = *(int *)(((int)stk + 4));
            if ((int)(unsigned char)t90 < (int)0x20) {
                t91 = (((((t88 & ((int)0x1 << (int)(unsigned char)t90)) == 0)) ? 1 : 0) ^ 0x1);
                if ((t1 != 108) && (t1 != 111)) {
                    t91 = ((((t88 & ((int)0x1 << (int)(unsigned char)t90)) == ((int)0x1 << (int)(unsigned char)t90))) ? 1 : 0);
                }
                *(unsigned int *)((a6 + 0x0)) = t91;
            }
        }
    } else {
        t108 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t110 = *(int *)(((int)stk + 4));
        t117 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t108 + 0x4)))))(a4, t108, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t112 = *(int *)(((int)stk + 4));
        t113 = (((((t110 & t112) == 0)) ? 1 : 0) ^ 0x1);
        if ((t1 != 108) && (t1 != 111)) {
            t113 = ((((t110 & t112) == t112)) ? 1 : 0);
        }
        *(unsigned int *)((a6 + 0x0)) = t113;
    }
    return t117;
}

int fn_p_stIsPersoActive(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t3 = *(int *)(((int)stk + 8));
    if ((*(int *)((t3 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned char)(FUN_8c04bc7e((*(int *)(((*(int *)((t3 + 0x4))) + 0xC)))));
    } else {
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
    }
    return (*(int *)(((int)stk + 0)));
}

int AI_fn_p_stIsNotInCollisionWith(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = p_stTree;
    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14));
    switch (t1) {
    case 114:
        *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c047ef0(t6));
        break;
    case 115:
        *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c047ef8(t6));
        break;
    case 116:
        *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c047f00(t6));
        break;
    case 117:
        *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c047f10(t6));
        break;
    case 118:
        *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c047f18(t6));
        break;
    }
    return (*(int *)(((int)stk + 4)));
}

int AI_fn_p_stIsOfFamilyOrModel(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t5;
    register int t6;
    register int t24;
    register int t25;
    register int t31;
    int t26;
    register int t27;
    register int t28;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 8));
    if (t6 != 119) {
        if (t6 != 120) {
            fn_vOnAIErm_M_UpdateLastError(0x2B, 0x0);
        } else {
            t24 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC));
            t25 = *(int *)(((int)stk + 4));
            t31 = 0x0;
            if ((t24 != 0) && (t26 = *(int *)((t24 + 0x0)), t27 = *(int *)(((int)stk + 12)), t28 = *(int *)((t26 + 0x0)), t28 == t27)) {
                t31 = 0x1;
            }
            *(unsigned int *)((t25 + 0x0)) = t31;
        }
    } else {
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))) + 0x14))) == (*(int *)(((int)stk + 12))))) ? 1 : 0);
    }
    return t5;
}

int AI_fn_p_stIsJoypadConnected(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c05cd40());
    return p_stTree;
}

int AI_fn_p_stIsButtonPadJustPressed(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    *(unsigned int *)((p_lValue + 0x0)) = (unsigned char)(FUN_8c05cd4c());
    return p_stTree;
}

int fn_p_stIsInStereoMode(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    *(unsigned int *)((p_lValue + 0x0)) = (thunk_FUN_8c09999e(p_SuperObjPerso, p_stTree, p_lValue));
    return p_stTree;
}

int fn_p_stIsMusicPlaying(int p_SuperObjPerso, int p_stTree, int p_lValue)
{
    *(unsigned int *)((p_lValue + 0x0)) = (SND_fn_bIsMusicPlayingSound(p_SuperObjPerso, p_stTree, p_lValue));
    return p_stTree;
}

int fn_p_stIsMorphing(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned char)(FUN_8c05d6f2(a4, (*(int *)(((int)stk + 12)))));
    return (*(int *)(((int)stk + 8)));
}

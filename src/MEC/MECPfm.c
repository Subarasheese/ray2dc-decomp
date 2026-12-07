struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o4_float { char p[0x4]; float v; };

int FUN_0c187a88(int, int, int);
int FUN_8c0568e8(int);
int FUN_8c05e612(int, int, int);
int FUN_8c08ebae(int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int HIE_fn_vComputeNewRelativeMatrix(int);
int MEC_fn_bCeilObstacle(int, int);
int MEC_fn_bIsEqualRotationMatrix(int, int);
int MEC_fn_hGetFatherActor(int);
int MEC_fn_vSetPlatformLink(int, int, int);
int MEC_fn_vUpdateMatrix(int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int fn_p_stDynamGetDynamicsSO(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);

int MEC_fn_vBasePlatformManagement(int p_stDynamic, int hSupObj);
int MEC_fn_vDynamicComputeAbsoluteMatrix(int p_stDynamic, int hSupObj, int hPreviousMatrix, int hInvPreviousMatrix, int hCurrentMatrix);
int MEC_fn_vForcePlatformLink(int p_stDynamic, int hSupObj, int hFatherSupObj);
int MEC_fn_vFreePlatformLink(int p_stDynamic, int hSupObj);
int MEC_fn_vUpdatePlatform(int p_stDynamic, int hSupObj, int hPreviousReferenceMatrix, int hInvPreviousReferenceMatrix);
void MEC_fn_vCutPlatformLink(int p_stDynamic, int hSupObj);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int MEC_fn_vUpdatePlatform(int p_stDynamic, int hSupObj, int hPreviousReferenceMatrix, int hInvPreviousReferenceMatrix)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)((hSupObj + 0x8));
    if (t0 != 0) {
        t1 = p_stDynamic;
        t2 = hSupObj;
        t3 = hPreviousReferenceMatrix;
        t4 = hInvPreviousReferenceMatrix;
        t5 = t0;
        for (;;) {
            t6 = *(int *)((t5 + 0x0));
            t0 = t6;
            if (t6 == 2) {
                t1 = t5;
                t6 = fn_p_stDynamGetDynamicsSO(t1);
                t7 = t6;
                t8 = t6;
                if (t7 != 0) {
                    t1 = (*(int *)((t7 + 0x4)));
                    t9 = t6;
                    if (t1 != 0) {
                        t6 = FUN_8c08ebae(t1);
                        t9 = t6;
                        if (t6 == 1) {
                            t2 = t5;
                            t3 = hPreviousReferenceMatrix;
                            t4 = hInvPreviousReferenceMatrix;
                            t1 = t7;
                            t9 = (MEC_fn_vDynamicComputeAbsoluteMatrix(t1, t2, t3, t4, (0xE0 + p_stDynamic)));
                        }
                    } else {
                        t6 = t1;
                    }
                    t8 = t9;
                    t7 = t6;
                }
                t0 = t8;
                t6 = t7;
            } else {
                t6 = t1;
                t7 = t2;
                t8 = t3;
                t9 = t4;
            }
            t5 = (*(int *)((t5 + 0x14)));
            t1 = t6;
            t2 = t7;
            t3 = t8;
            t4 = t9;
            if (t5 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int MEC_fn_vBasePlatformManagement(int p_stDynamic, int hSupObj)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R6;
    register int R7;
    register int R8;
    register int R9;
    register int R10;
    register float F0;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
    register float F6;
    register float F13;
    register float F14;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_3 = p_stDynamic;
    v0_0 = hSupObj;
    v0_2 = *(int *)((v0_3 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_0 = (v0_0);
    v0_1 = (v0_3);
    if ((v0_2 == 0)) goto L_8C090760;
    v0_2 = (FUN_8c08ebae((*(int *)(((int)stk + 0))))) != 1;
    if (v0_2) goto L_8C090760;
    v0_2 = (0x1);
    L_8C090762:;
    if (!(((unsigned char)v0_2 != 0))) goto L_8C0908A0;
    v0_3 = (0x8C2E8700);
    if ((((*(int *)0x8C2E8700) & 0x10000) != 0)) goto L_8C09077A;
    goto L_8C09084E;
    L_8C0908A0:;
    v0_4 = (0x0);
    L_8C0908A2:;
    return v0_4;
    L_8C09084E:;
    if (((unsigned char)((((((((struct o2A8_int *)(v0_1))->v)) == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C0908A0;
    MEC_fn_vCutPlatformLink(v0_1, v0_0);
    L_8C090864:;
    v0_4 = (0x1);
    goto L_8C0908A2;
    L_8C09077A:;
    v0_5 = *(int *)((v0_1 + 0x8));
    v0_4 = (v0_5);
    v0_2 = ((*(int *)(((0x13C + v0_3) + 0x24))));
    v0_3 = ((0x13C + v0_3));
    if (((v0_5 & 16) == 0)) goto L_8C090798;
    v0_3 = (unsigned char)(MEC_fn_bCeilObstacle(v0_1, v0_3)) != 0;
    if (v0_3) goto L_8C0907F0;
    goto L_8C0908A0;
    L_8C0907F0:;
    if ((v0_2 == 0)) goto L_8C09084E;
    v0_2 = MEC_fn_hGetFatherActor(v0_2);
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C09084E;
    v0_2 = (unsigned char)(FUN_8c0568e8(v0_3)) == 0;
    if (v0_2) goto L_8C09084E;
    v0_2 = (unsigned char)(FUN_8c0568e8(v0_0)) != 0;
    if (v0_2) goto L_8C0908A0;
    if (((unsigned char)((((((((struct o2A8_int *)(v0_1))->v)) == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C090842;
    if ((((((struct o2A8_int *)(v0_1))->v)) == v0_3)) goto L_8C0908A0;
    MEC_fn_vCutPlatformLink(v0_1, v0_0);
    MEC_fn_vSetPlatformLink(v0_1, v0_0, v0_3);
    goto L_8C090864;
    L_8C090842:;
    MEC_fn_vSetPlatformLink(v0_1, v0_0, v0_3);
    goto L_8C090864;
    L_8C090798:;
    if (((v0_4 & 64) == 0)) goto L_8C0907E0;
    v0_3 = (unsigned char)(FUN_8c090d60(v0_1, (v0_3 + 0x4))) != 0;
    if (v0_3) goto L_8C0907F0;
    goto L_8C0908A0;
    L_8C0907E0:;
    v0_3 = (unsigned char)(FUN_8c090dac(v0_1, (v0_3 + 0x4))) == 0;
    if (v0_3) goto L_8C0908A0;
    goto L_8C0907F0;
    L_8C090760:;
    v0_2 = (0x0);
    goto L_8C090762;
}

void MEC_fn_vCutPlatformLink(int p_stDynamic, int hSupObj)
{
    if (((*(int *)((p_stDynamic + 0x8))) & 0x40000000) == 0) {
        (((struct o2A8_uint *)(p_stDynamic))->v) = 0x0;
        fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
    return;
    }
}

int MEC_fn_vForcePlatformLink(int p_stDynamic, int hSupObj, int hFatherSupObj)
{
    register int t0;

    t0 = MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hFatherSupObj);
    *(unsigned int *)((p_stDynamic + 0x8)) = ((*(int *)((p_stDynamic + 0x8))) | 0x40000000);
    return t0;
}

int MEC_fn_vFreePlatformLink(int p_stDynamic, int hSupObj)
{
    *(unsigned int *)((p_stDynamic + 0x8)) = ((*(int *)((p_stDynamic + 0x8))) & 0xBFFFFFFF);
    return ((int (*)(int, int))MEC_fn_vCutPlatformLink)(p_stDynamic, hSupObj);
}

int MEC_fn_vDynamicComputeAbsoluteMatrix(int p_stDynamic, int hSupObj, int hPreviousMatrix, int hInvPreviousMatrix, int hCurrentMatrix)
{
    int stk[35];
    register int t8;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t26;
    register float u33;
    register int t34;
    register int t35;
    register float u42;
    register int t43;
    register int t44;
    register float u51;
    register int t52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u58;
    register int t60;
    register int t62;
    register int t67;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register int t75;
    register int t77;
    register int t79;
    register int t81;
    register int t82;
    register float u89;
    register int t90;
    register int t91;
    register float u98;
    register int t99;
    register int t100;
    register float u107;
    register int t108;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register int t116;
    register int t118;

    *(unsigned int *)(((int)stk + 12)) = hSupObj;
    *(unsigned int *)(((int)stk + 20)) = hPreviousMatrix;
    *(unsigned int *)(((int)stk + 16)) = hInvPreviousMatrix;
    POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x24), hCurrentMatrix, hInvPreviousMatrix, hInvPreviousMatrix, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    *(unsigned int *)(((int)stk + 16)) = (0x214 + p_stDynamic);
    POS_fn_vGetTranslationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0x18));
    FUN_8c05e612((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 16))));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    POS_fn_vMulMatrixMatrix((p_stDynamic + 0x78), (((int)stk + 0) + 0x24), (p_stDynamic + 0x78), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    POS_fn_vMulMatrixMatrix((0xE0 + p_stDynamic), (((int)stk + 0) + 0x24), (0xE0 + p_stDynamic), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    if (((*(int *)((p_stDynamic + 0x8))) & 0x1000) != 0) {
    } else {
        t8 = MEC_fn_bIsEqualRotationMatrix((*(int *)(((int)stk + 20))), hCurrentMatrix);
        if ((unsigned char)t8 != 0) {
        } else {
            POS_fn_vGetRotationVector((p_stDynamic + 0x78), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = 0.0f;
            t11 = *(int *)(((int)stk + 0));
            u12 = (((struct o4_float *)(t11))->v);
            u13 = *(float *)((t11 + 0x0));
            u14 = (((struct o8_float *)(t11))->v);
            u15 = (u12 * u12);
            u15 = u15 + u13 * u13;
            u16 = u15;
            u16 = u16 + u14 * u14;
            u17 = iaFsrra(u16);
            *(float *)((t11 + 0x0)) = (u17 * (*(float *)((t11 + 0x0))));
            t19 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t19))->v) = (u17 * ((((struct o4_float *)(t19))->v)));
            t21 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t21))->v) = (u17 * ((((struct o8_float *)(t21))->v)));
            t23 = *(int *)(((int)stk + 8));
            *(float *)((t23 + 0x0)) = 0.0f;
            (((struct o4_float *)(t23))->v) = 0.0f;
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = 1.0f;
            t25 = *(int *)(((int)stk + 8));
            t26 = *(int *)(((int)stk + 0));
            u33 = (((((struct o8_float *)(t26))->v)) * ((((struct o4_float *)(t25))->v)));
            *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t26))->v)) * ((((struct o8_float *)(t25))->v)))) - u33);
            t34 = *(int *)(((int)stk + 8));
            t35 = *(int *)(((int)stk + 0));
            u42 = ((*(float *)((t35 + 0x0))) * ((((struct o8_float *)(t34))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t35))->v)) * (*(float *)((t34 + 0x0))))) - u42);
            t43 = *(int *)(((int)stk + 0));
            t44 = *(int *)(((int)stk + 8));
            u51 = (((((struct o4_float *)(t43))->v)) * (*(float *)((t44 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t43 + 0x0))) * ((((struct o4_float *)(t44))->v)))) - u51);
            t52 = *(int *)(((int)stk + 4));
            u53 = (((struct o4_float *)(t52))->v);
            u54 = *(float *)((t52 + 0x0));
            u55 = (((struct o8_float *)(t52))->v);
            u56 = (u53 * u53);
            u56 = u56 + u54 * u54;
            u57 = u56;
            u57 = u57 + u55 * u55;
            u58 = iaFsrra(u57);
            *(float *)((t52 + 0x0)) = (u58 * (*(float *)((t52 + 0x0))));
            t60 = *(int *)(((int)stk + 4));
            (((struct o4_float *)(t60))->v) = (u58 * ((((struct o4_float *)(t60))->v)));
            t62 = *(int *)(((int)stk + 4));
            (((struct o8_float *)(t62))->v) = (u58 * ((((struct o8_float *)(t62))->v)));
            MEC_fn_vUpdateMatrix(p_stDynamic, (p_stDynamic + 0x78));
            POS_fn_vGetRotationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = 0.0f;
            t67 = *(int *)(((int)stk + 0));
            u68 = (((struct o4_float *)(t67))->v);
            u69 = *(float *)((t67 + 0x0));
            u70 = (((struct o8_float *)(t67))->v);
            u71 = (u68 * u68);
            u71 = u71 + u69 * u69;
            u72 = u71;
            u72 = u72 + u70 * u70;
            u73 = iaFsrra(u72);
            *(float *)((t67 + 0x0)) = (u73 * (*(float *)((t67 + 0x0))));
            t75 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t75))->v) = (u73 * ((((struct o4_float *)(t75))->v)));
            t77 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t77))->v) = (u73 * ((((struct o8_float *)(t77))->v)));
            t79 = *(int *)(((int)stk + 8));
            *(float *)((t79 + 0x0)) = 0.0f;
            (((struct o4_float *)(t79))->v) = 0.0f;
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = 1.0f;
            t81 = *(int *)(((int)stk + 8));
            t82 = *(int *)(((int)stk + 0));
            u89 = (((((struct o8_float *)(t82))->v)) * ((((struct o4_float *)(t81))->v)));
            *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t82))->v)) * ((((struct o8_float *)(t81))->v)))) - u89);
            t90 = *(int *)(((int)stk + 8));
            t91 = *(int *)(((int)stk + 0));
            u98 = ((*(float *)((t91 + 0x0))) * ((((struct o8_float *)(t90))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t91))->v)) * (*(float *)((t90 + 0x0))))) - u98);
            t99 = *(int *)(((int)stk + 0));
            t100 = *(int *)(((int)stk + 8));
            u107 = (((((struct o4_float *)(t99))->v)) * (*(float *)((t100 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t99 + 0x0))) * ((((struct o4_float *)(t100))->v)))) - u107);
            t108 = *(int *)(((int)stk + 4));
            u109 = (((struct o4_float *)(t108))->v);
            u110 = *(float *)((t108 + 0x0));
            u111 = (((struct o8_float *)(t108))->v);
            u112 = (u109 * u109);
            u112 = u112 + u110 * u110;
            u113 = u112;
            u113 = u113 + u111 * u111;
            u114 = iaFsrra(u113);
            *(float *)((t108 + 0x0)) = (u114 * (*(float *)((t108 + 0x0))));
            t116 = *(int *)(((int)stk + 4));
            (((struct o4_float *)(t116))->v) = (u114 * ((((struct o4_float *)(t116))->v)));
            t118 = *(int *)(((int)stk + 4));
            (((struct o8_float *)(t118))->v) = (u114 * ((((struct o8_float *)(t118))->v)));
            MEC_fn_vUpdateMatrix(p_stDynamic, (0xE0 + p_stDynamic));
        }
    }
    FUN_0c187a88((*(int *)(((*(int *)(((int)stk + 12))) + 0x24))), (0xE0 + p_stDynamic), 0x68);
    return (HIE_fn_vComputeNewRelativeMatrix((*(int *)(((int)stk + 12)))));
}

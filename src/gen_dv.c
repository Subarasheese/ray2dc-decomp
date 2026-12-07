typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_dv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o108_uint { char p[0x108]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_short { char p[0x18]; short v; };

struct o1C_float { char p[0x1C]; float v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o24_float { char p[0x24]; float v; };

struct o258_int { char p[0x258]; int v; };

struct o25C_int { char p[0x25C]; int v; };

struct o264_float { char p[0x264]; float v; };

struct o268_float { char p[0x268]; float v; };

struct o26C_float { char p[0x26C]; float v; };

struct o27C_float { char p[0x27C]; float v; };

struct o280_float { char p[0x280]; float v; };

struct o284_float { char p[0x284]; float v; };

struct o288_float { char p[0x288]; float v; };

struct o28C_float { char p[0x28C]; float v; };

struct o290_float { char p[0x290]; float v; };

struct o2AC_int { char p[0x2AC]; int v; };

struct o2AC_uint { char p[0x2AC]; unsigned int v; };

struct o2B0_float { char p[0x2B0]; float v; };

struct o2B4_float { char p[0x2B4]; float v; };

struct o2B8_uchar { char p[0x2B8]; unsigned char v; };

struct o3_uchar { char p[0x3]; unsigned char v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o534_int { char p[0x534]; int v; };

struct o538_int { char p[0x538]; int v; };

struct o58_int { char p[0x58]; int v; };

struct o6_uchar { char p[0x6]; unsigned char v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uchar { char p[0x8]; unsigned char v; };

struct o9_uchar { char p[0x9]; unsigned char v; };

struct oA_uchar { char p[0xA]; unsigned char v; };

struct oB_uchar { char p[0xB]; unsigned char v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uchar { char p[0xC]; unsigned char v; };

int FUN_0c187a88(int, int, int);

int FUN_8c010b08(void);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int FUN_8c0337c4(void);

int FUN_8c04a8b8(int);

int FUN_8c04d8da(int);

int PLA_fn_bSetNewState(int, int, int, int, int);

int fn_hIsThisZoneActive(int, int, int);

int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int, int);

int fn_vGetAllCharactersInContactWithThisModuleZde(int, int, int, int, int, int);

int FUN_8c05b4e0(int, int);

int FUN_8c05bc8a(int);

int FUN_8c05bd92(void);

int FUN_8c05c140(int);

int FUN_8c05caa0(int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int SND_fn_lPlaySnd(int, int, int, int, int, int);

int FUN_8c063d46(int, int, int, int);

int FUN_8c064160(int, int);

int FUN_8c067480(int, int, int, int, int, int, int, int, int, int);

int FUN_8c0676b6(int, int, int, int);

int FUN_8c0677e0(int);

int fn_vSetProcedureActionReturn(int);

int INT_fn_ulGetPositionPointWithBox(int, int, int);

int ucPlaneCrossingdetect(int, int, int, int, int, float);

int INT_fn_bGetInclusionPointInSphere(int, int, float);

int INT_fn_bIntersectSegmentWithSphere(int, int, int, int, int, int, float);

int FUN_8c07a9c0(void);

int FUN_8c0841c4(int);

int DNM_fn_vChangeIdCard(int, int);

int SND_fn_tdGetEffectiveResourceRandom(Stk2);

int FUN_8c096a00(int, int, int, int);

int FUN_8c098f20(int, int, int, int, int);

int FUN_8c09d1a0(int, int);

int COL_fn_vAddInStaticCollisionTable(int, int, int, int, int, int, int, int, int, int, int, float, float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int sprintf(int, int, int, int, int);

int COL_fn_vCollideStaticSphereWithStaticSphere(int a4);

int INT_fn_bDetectIntersectSegmentWithBox(int a4, int a5, int a6, int a7, int a8);

int FUN_8c04c3fe(int a4);

int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7);

int FUN_8c05c8b0(void);

int FUN_8c05c95e(void);

int SND_fn_lPlayRandom(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0124d2(int a4, int a5, int a6, int a7);

int fn_vGetAllCharactersInContactWithThisZde(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c0633e8(int a4, int a5, int a6);

int FUN_8c05ca02(void);

int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8);

int COL_fn_vCollideStaticSphereWithStaticSphere(int a4)
{
    int stk[29];
    register int t3;
    register int t9;
    register int t153;
    register float u14;
    register float u16;
    register float u17;
    register float u18;
    register float u30;
    register float u31;
    register int t33;
    register int t37;
    register float u38;
    register float u44;
    register float u45;
    register float u51;
    register float u52;
    register float u58;
    register int t61;
    register float u66;
    register float u69;
    register int t71;
    register float u75;
    register float u78;
    register int t80;
    register float u84;
    register float u87;
    register int t91;
    register int t93;
    register int t95;
    register float u107;
    register float u108;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u122;
    register float u127;
    register float u132;
    register int t142;
    register int t144;
    register int t146;

    t3 = *(short *)((((((struct o25C_int *)(a4))->v)) + 0x8));
    (((struct o2AC_uint *)(a4))->v) = ((((t3 << 1) + t3) << 2) + (*(int *)(((*(int *)((a4 + 0x10))) + 0x0))));
    t9 = INT_fn_bGetInclusionPointInSphere((0x264 + a4), ((((struct o2AC_int *)(a4))->v)), (((((struct o2B0_float *)(a4))->v)) + (*(float *)((((((struct o25C_int *)(a4))->v)) + 0x0)))));
    t153 = (unsigned char)t9;
    if ((unsigned char)t9 == 0) {
    } else {
        *(float *)(((int)stk + 104)) = (-((((struct o27C_float *)(a4))->v)));
        *(float *)(((int)stk + 108)) = (-((((struct o280_float *)(a4))->v)));
        *(float *)(((int)stk + 112)) = (-((((struct o284_float *)(a4))->v)));
        if ((*(signed char *)((a4 + 0x2B8))) != 0) {
            u14 = (((struct o2B0_float *)(a4))->v);
            (((struct o2B0_float *)(a4))->v) = ((((struct o2B4_float *)(a4))->v));
            (((struct o2B4_float *)(a4))->v) = u14;
            u16 = (((struct o264_float *)(a4))->v);
            u17 = (((struct o268_float *)(a4))->v);
            u18 = (((struct o26C_float *)(a4))->v);
            (((struct o264_float *)(a4))->v) = ((((struct o288_float *)(a4))->v));
            (((struct o268_float *)(a4))->v) = ((((struct o28C_float *)(a4))->v));
            (((struct o26C_float *)(a4))->v) = ((((struct o290_float *)(a4))->v));
            (((struct o288_float *)(a4))->v) = u16;
            (((struct o28C_float *)(a4))->v) = u17;
            (((struct o290_float *)(a4))->v) = u18;
            (((struct o2B8_uchar *)(a4))->v) = 0x0;
        }
        u30 = (((struct o2B0_float *)(a4))->v);
        u31 = *(float *)((((((struct o25C_int *)(a4))->v)) + 0x0));
        t33 = INT_fn_bGetInclusionPointInSphere((0x270 + a4), ((((struct o2AC_int *)(a4))->v)), (u30 + u31));
        if ((unsigned char)t33 == 0) {
            POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x4), (*(int *)((a4 + 0x14))), (0x264 + a4));
            *(int *)((int)stk + 24) = (((int)stk + 28) + 0x34);
            *(int *)((int)stk + 20) = (((int)stk + 24) + 0x44);
            t37 = INT_fn_bIntersectSegmentWithSphere((0x270 + a4), (((int)stk + 20) + 0x54), ((((struct o2AC_int *)(a4))->v)), (((int)stk + 20) + 0x8), (((int)stk + 24) + 0x44), (((int)stk + 28) + 0x34), (u30 + u31));
            t153 = (unsigned char)t37;
            if ((unsigned char)t37 == 0) {
            } else {
                u38 = *(float *)(((int)stk + 92));
                u44 = u38;
                u44 = u44 + (((*(float *)((((((struct o2AC_int *)(a4))->v)) + 0x0))) - u38)) * ((((((struct o2B0_float *)(a4))->v)) / (u30 + u31)));
                *(float *)(((int)stk + 92)) = u44;
                u45 = *(float *)(((int)stk + 96));
                u51 = u45;
                u51 = u51 + ((((((struct o4_float *)(((((struct o2AC_int *)(a4))->v))))->v)) - u45)) * ((((((struct o2B0_float *)(a4))->v)) / (u30 + u31)));
                *(float *)(((int)stk + 96)) = u51;
                u52 = *(float *)(((int)stk + 100));
                u58 = u52;
                u58 = u58 + ((((((struct o8_float *)(((((struct o2AC_int *)(a4))->v))))->v)) - u52)) * ((((((struct o2B0_float *)(a4))->v)) / (u30 + u31)));
                *(float *)(((int)stk + 100)) = u58;
                POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x28), (*(int *)((a4 + 0x14))), (((int)stk + 28) + 0x40));
                t61 = *(int *)((a4 + 0x14));
                u66 = (((((struct o10_float *)(t61))->v)) * (*(float *)(((int)stk + 84))));
                u66 = u66 + (*(float *)(((int)stk + 80))) * ((((struct o4_float *)(t61))->v));
                u69 = u66;
                u69 = u69 + (*(float *)(((int)stk + 88))) * ((((struct o1C_float *)(t61))->v));
                *(float *)(((int)stk + 56)) = u69;
                t71 = *(int *)((a4 + 0x14));
                u75 = (((((struct o14_float *)(t71))->v)) * (*(float *)(((int)stk + 84))));
                u75 = u75 + (*(float *)(((int)stk + 80))) * ((((struct o8_float *)(t71))->v));
                u78 = u75;
                u78 = u78 + (*(float *)(((int)stk + 88))) * ((((struct o20_float *)(t71))->v));
                *(float *)(((int)stk + 60)) = u78;
                t80 = *(int *)((a4 + 0x14));
                u84 = (((((struct o18_float *)(t80))->v)) * (*(float *)(((int)stk + 84))));
                u84 = u84 + (*(float *)(((int)stk + 80))) * ((((struct oC_float *)(t80))->v));
                u87 = u84;
                u87 = u87 + (*(float *)(((int)stk + 88))) * ((((struct o24_float *)(t80))->v));
                *(float *)(((int)stk + 64)) = u87;
                *(float *)(((int)stk + 44)) = 0.0f;
                *(float *)(((int)stk + 48)) = 0.0f;
                *(float *)(((int)stk + 52)) = 0.0f;
                POS_fn_vMulMatrixVector((((int)stk + 28) + 0x4C), (*(int *)((a4 + 0x14))), (((int)stk + 28) + 0x4C));
                *(int *)((int)stk + 24) = (((int)stk + 28) + 0x4);
                *(int *)((int)stk + 20) = (((int)stk + 24) + 0x50);
                t91 = ((((struct o20_short *)(a4))->v));
                *(int *)((int)stk + 16) = t91;
                t93 = (*(int *)((a4 + 0x1C)));
                *(int *)((int)stk + 12) = t93;
                *(int *)((int)stk + 8) = 0x3;
                *(int *)((int)stk + 4) = 0x3;
                t95 = ((((struct o538_int *)(a4))->v));
                *(int *)((int)stk + 0) = t95;
                t153 = (COL_fn_vAddInStaticCollisionTable((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), ((((struct o534_int *)(a4))->v)), t95, 0x3, 0x3, t93, t91, (((int)stk + 24) + 0x50), (((int)stk + 28) + 0x4), (*(float *)(((int)stk + 28))), (*(float *)((((((struct o258_int *)(a4))->v)) + 0x0)))));
            }
        } else {
            FUN_8c05e612((((int)stk + 28) + 0x40), (0x264 + a4), ((((struct o2AC_int *)(a4))->v)));
            POS_fn_vMulMatrixVector((((int)stk + 28) + 0x40), (*(int *)((a4 + 0x14))), (((int)stk + 28) + 0x40));
            u107 = *(float *)(((int)stk + 92));
            u108 = *(float *)(((int)stk + 96));
            u109 = *(float *)(((int)stk + 100));
            u110 = (u108 * u108);
            u110 = u110 + u107 * u107;
            u111 = u110;
            u111 = u111 + u109 * u109;
            u112 = iaFsrra(u111);
            *(float *)(((int)stk + 80)) = (u112 * u107);
            *(float *)(((int)stk + 84)) = (u112 * (*(float *)(((int)stk + 96))));
            *(float *)(((int)stk + 88)) = (u112 * (*(float *)(((int)stk + 100))));
            POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x28), (*(int *)((a4 + 0x14))), ((((struct o2AC_int *)(a4))->v)));
            u122 = (*(float *)(((int)stk + 68)));
            u122 = u122 + (*(float *)(((int)stk + 80))) * (*(float *)((((((struct o25C_int *)(a4))->v)) + 0x0)));
            *(float *)(((int)stk + 68)) = u122;
            u127 = (*(float *)(((int)stk + 72)));
            u127 = u127 + (*(float *)(((int)stk + 84))) * (*(float *)((((((struct o25C_int *)(a4))->v)) + 0x0)));
            *(float *)(((int)stk + 72)) = u127;
            u132 = (*(float *)(((int)stk + 76)));
            u132 = u132 + (*(float *)(((int)stk + 88))) * (*(float *)((((((struct o25C_int *)(a4))->v)) + 0x0)));
            *(float *)(((int)stk + 76)) = u132;
            *(float *)(((int)stk + 56)) = (((u30 + u31) + 0.000999999931f) * (*(float *)(((int)stk + 80))));
            *(float *)(((int)stk + 60)) = (((u30 + u31) + 0.000999999931f) * (*(float *)(((int)stk + 84))));
            *(float *)(((int)stk + 64)) = (((u30 + u31) + 0.000999999931f) * (*(float *)(((int)stk + 88))));
            FUN_8c05e612((((int)stk + 28) + 0x1C), (((int)stk + 28) + 0x1C), (((int)stk + 28) + 0x40));
            POS_fn_vMulMatrixVector((((int)stk + 28) + 0x4C), (*(int *)((a4 + 0x14))), (((int)stk + 28) + 0x4C));
            POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x10), (*(int *)((a4 + 0x14))), (0x264 + a4));
            *(int *)((int)stk + 24) = (((int)stk + 28) + 0x10);
            *(int *)((int)stk + 20) = (((int)stk + 24) + 0x50);
            t142 = ((((struct o20_short *)(a4))->v));
            *(int *)((int)stk + 16) = t142;
            t144 = (*(int *)((a4 + 0x1C)));
            *(int *)((int)stk + 12) = t144;
            *(int *)((int)stk + 8) = 0x3;
            *(int *)((int)stk + 4) = 0x3;
            t146 = ((((struct o538_int *)(a4))->v));
            *(int *)((int)stk + 0) = t146;
            t153 = (COL_fn_vAddInStaticCollisionTable((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x50), ((((struct o534_int *)(a4))->v)), t146, 0x3, 0x3, t144, t142, (((int)stk + 24) + 0x50), (((int)stk + 28) + 0x10), -1.0f, (*(float *)((((((struct o258_int *)(a4))->v)) + 0x0)))));
        }
    }
    return t153;
}

int INT_fn_bDetectIntersectSegmentWithBox(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];

    register int R2;
    register int R3;
    int R4;
    int R8;
    int R9;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    R4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_2 = a7;
    v0_0 = (v0_0);
    v0_3 = (v0_2);
    v0_1 = (v0_1);
    v0_4 = (R4);
    if ((a8 != 0)) goto L_8C077760;
    v0_2 = (((int)stk + 4));
    R8 = (0x0);
    L_8C077764:;
    v0_5 = INT_fn_ulGetPositionPointWithBox(v0_4, v0_0, v0_3);
    R9 = (v0_5);
    if ((v0_5 != 0)) goto L_8C077776;
    w0_1 = (0.0f);
    L_8C077794:;
    *(float *)((v0_2 + 0x0)) = w0_1;
    L_8C077846:;
    v0_0 = (0x1);
    L_8C07796E:;
    return v0_0;
    L_8C077776:;
    FUN_8c05e5f4((((int)stk + 4) + 0x4), v0_4, v0_1);
    v0_5 = INT_fn_ulGetPositionPointWithBox((((int)stk + 4) + 0x4), v0_0, v0_3);
    R4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C077798;
    w0_1 = (1.0f);
    goto L_8C077794;
    L_8C077798:;
    if (!(((R9 & R4) == 0))) goto L_8C07796C;
    v0_5 = (0xF & (R4 | R9)) != 0;
    R4 = ((R4 | R9));
    if (v0_5) goto L_8C0777D2;
    if (((unsigned char)R8 == 0)) goto L_8C077846;
    if (((0x10 & R9) == 0)) goto L_8C0777BE;
    w0_0 = (((((struct o8_float *)(v0_0))->v)));
    w0_1 = (((((struct o8_float *)(v0_4))->v)));
    goto L_8C0777C4;
    L_8C07796C:;
    v0_0 = (0x0);
    goto L_8C07796E;
    L_8C0777C4:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    goto L_8C077846;
    L_8C0777BE:;
    w0_0 = (((((struct o8_float *)(v0_3))->v)));
    w0_1 = (((((struct o8_float *)(v0_4))->v)));
    goto L_8C0777C4;
    L_8C0777D2:;
    if (((0x33 & R4) != 0)) goto L_8C077820;
    if (((unsigned char)R8 == 0)) goto L_8C077846;
    if (((0x4 & R9) == 0)) goto L_8C0777EC;
    w0_0 = (((((struct o4_float *)(v0_0))->v)));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    L_8C0777F2:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    goto L_8C077846;
    L_8C0777EC:;
    w0_0 = (((((struct o4_float *)(v0_3))->v)));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    goto L_8C0777F2;
    L_8C077820:;
    if (((R4 & 0x3C) != 0)) goto L_8C07784A;
    if (((unsigned char)R8 == 0)) goto L_8C077846;
    if (((0x1 & R9) == 0)) goto L_8C077838;
    w0_0 = ((*(float *)((v0_0 + 0x0))));
    w0_1 = ((*(float *)((v0_4 + 0x0))));
    L_8C07783C:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    goto L_8C077846;
    L_8C077838:;
    w0_0 = ((*(float *)((v0_3 + 0x0))));
    w0_1 = ((*(float *)((v0_4 + 0x0))));
    goto L_8C07783C;
    L_8C07784A:;
    R8 = (0x2);
    if (((0x1 & R9) == 0)) goto L_8C07787A;
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    *(int *)((int)stk + 0) = 0x58;
    v0_5 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x58, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C077968;
    L_8C07787A:;
    if (((R9 & R8) == 0)) goto L_8C0778A8;
    w0_0 = *(float *)((v0_3 + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    *(int *)((int)stk + 0) = 0x58;
    v0_5 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x58, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C077968;
    L_8C0778A8:;
    if (((0x4 & R9) == 0)) goto L_8C0778D8;
    w0_0 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x59;
    v0_5 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x59, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C077968;
    L_8C0778D8:;
    if (((0x8 & R9) == 0)) goto L_8C077908;
    w0_0 = (((struct o4_float *)(v0_3))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x59;
    v0_5 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x59, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C077968;
    L_8C077908:;
    if (((0x10 & R9) == 0)) goto L_8C077938;
    w0_0 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x5A;
    v0_5 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x5A, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C077968;
    L_8C077938:;
    if (((0x20 & R9) == 0)) goto L_8C07796C;
    w0_0 = (((struct o8_float *)(v0_3))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x5A;
    v0_0 = ucPlaneCrossingdetect(v0_4, v0_1, v0_0, v0_3, 0x5A, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_0);
    if (((int)(unsigned char)v0_0 >= (int)R8)) goto L_8C07796C;
    L_8C077968:;
    v0_0 = (R4);
    goto L_8C07796E;
    L_8C077760:;
    v0_2 = (a8);
    R8 = (0x1);
    goto L_8C077764;
}

int FUN_8c04c3fe(int a4)
{
    int stk[7];
    register int t51;
    register int t1;
    register int t15;
    register int t17;
    register int t18;
    register int t29;
    register int t36;

    t51 = 0x0;
    if ((*(int *)0x8C0C5ACC) == 0) {
        t1 = FUN_8c04d8da(0x0);
        if (t1 == 0) {
            *(unsigned int *)0x8C0C5ACC = 0x1;
            t51 = 0x0;
        } else {
            if ((int)t1 < 0) {
                *(unsigned int *)0x8C0C5ACC = 0x1;
                t51 = 0x2;
            } else {
                (((struct o0_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDC);
                (((struct o1_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDD);
                (((struct o2_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDE);
                (((struct o3_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDF);
                (((struct o4_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE0);
                (((struct o5_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE1);
                (((struct o6_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE2);
                (((struct o7_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE3);
                (((struct o8_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE4);
                (((struct o9_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE5);
                (((struct oA_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE6);
                (((struct oB_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE7);
                (((struct oC_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE8);
                *(int *)((int)stk + 20) = 0x0;
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0x1;
                *(int *)((int)stk + 4) = 0x8C0C5D14;
                *(int *)((int)stk + 0) = 0x8C0C5F14;
                t15 = FUN_8c067480(0x8C2D04D8, 0x8C0B9EEC, 0x8C0B9EFC, 0x8C0B9F18, 0x8C0C5F14, 0x8C0C5D14, 0x1, 0x0, 0x0, 0x0);
                if (t15 == 0) {
                    *(unsigned int *)0x8C0C5ACC = 0x1;
                    t51 = 0x2;
                } else {
                    FUN_8c0676b6(0x8C2D0F44, 0x1, 0x4, t15);
                    t17 = FUN_8c010b08();
                    t18 = 0x0;
                    if (t17 != 0) {
                        t18 = 0x1;
                    }
                    *(unsigned int *)(((int)stk + 24)) = t18;
                    FUN_8c0676b6(((int)stk + 24), 0x1, 0x4, t15);
                    *(unsigned int *)(((int)stk + 24)) = (FUN_8c07a9c0());
                    FUN_8c0676b6(((int)stk + 24), 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C2D0F50, 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C2D0F54, 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C2D0F58, 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C0C5AD0, 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C0C5404, 0x1, 0x4, t15);
                    FUN_8c0676b6(0x8C0C5408, 0x1, 0x4, t15);
                    t29 = FUN_8c0677e0(t15);
                    t51 = 0x0;
                    if (t29 != 0) {
                    } else {
                        *(unsigned int *)0x8C0C5ACC = 0x1;
                        t51 = 0x1;
                    }
                }
                t36 = 0x8C0BEC44;
                if (t51 == 0) {
                    t36 = 0x8C0BE644;
                }
                FUN_8c05b4e0(t36, 0xA);
            }
        }
    }
    return t51;
}

int FUN_8c05c8b0(void)
{
    int stk[10];
    register int t2;
    register int t6;
    register int t7;
    register int t1;

    *(unsigned char *)0x8C2D1E44 = 0x2;
    FUN_8c05caa0(0x2);
    t2 = 0x2;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t2 + 0x8C2D1E45))) == 4) {
            *(int *)((int)stk + 4) = (t2 - 2);
            *(int *)((int)stk + 0) = 0x8C0BA60C;
            ((int (*)(int, int, int, int, int, int))(sprintf))(((int)stk + 8), 0x0, 0x0, 0x0, 0x8C0BA60C, (*(int *)((int)stk + 4)));
            t1 = (FUN_8c05c140(((int)stk + 8)));
            if (t1 != 0) {
                t6 = FUN_8c05bc8a(t1);
                if ((unsigned char)t6 == 1) {
                    break;
                }
                t2 = (t2 + 0x1);
                if ((unsigned int)t2 >= (unsigned int)0x12) {
                    *(unsigned char *)0x8C2D1E44 = 0x1;
                    return 0x0;
                }
                continue;
            }
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)0x12) {
                *(unsigned char *)0x8C2D1E44 = 0x1;
                return 0x0;
            }
            continue;
        }
        t2 = (t2 + 0x1);
        if ((unsigned int)t2 >= (unsigned int)0x12) {
            *(unsigned char *)0x8C2D1E44 = 0x1;
            return 0x0;
        }
    }
    t7 = FUN_8c05bd92();
    if ((int)t7 < (int)0x1) {
        FUN_8c05caa0(t2);
    }
    return 0x1;
}

int FUN_8c05c95e(void)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    register int t14;
    register int t21;
    register int t9;

    t0 = FUN_8c05bd92();
    *(unsigned char *)0x8C2D1E44 = 0x2;
    if ((unsigned int)t0 < (unsigned int)0x1) {
        t1 = FUN_8c05c140(0x8C0BA61C);
        if (t1 != 0) {
            t2 = FUN_8c05bc8a(t1);
            t21 = 0x1;
            if ((unsigned char)t2 == 1) {
            } else {
                *(unsigned char *)0x8C2D1E44 = 0x1;
                t21 = 0x0;
            }
        } else {
            *(unsigned char *)0x8C2D1E44 = 0x1;
            t21 = 0x0;
        }
    } else {
        if (0x1 != 0) {
            t10 = 0x2;
            for (;;) {
                if ((unsigned char)(*(signed char *)((t10 + 0x8C2D1E45))) == 4) {
                    *(int *)((int)stk + 4) = (t10 - 2);
                    *(int *)((int)stk + 0) = 0x8C0BA60C;
                    ((int (*)(int, int, int, int, int, int))(sprintf))(((int)stk + 8), 0x2, 0x0, 0x0, 0x8C0BA60C, (*(int *)((int)stk + 4)));
                    t9 = (FUN_8c05c140(((int)stk + 8)));
                    if (t9 != 0) {
                        t14 = FUN_8c05bc8a(t9);
                        if ((unsigned char)t14 == 1) {
                            break;
                        }
                        t10 = (t10 + 0x1);
                        if ((unsigned int)t10 >= (unsigned int)0x12) {
                            *(unsigned char *)0x8C2D1E44 = 0x1;
                            return 0x0;
                        }
                        continue;
                    }
                    t10 = (t10 + 0x1);
                    if ((unsigned int)t10 >= (unsigned int)0x12) {
                        *(unsigned char *)0x8C2D1E44 = 0x1;
                        return 0x0;
                    }
                    continue;
                }
                t10 = (t10 + 0x1);
                if ((unsigned int)t10 >= (unsigned int)0x12) {
                    *(unsigned char *)0x8C2D1E44 = 0x1;
                    return 0x0;
                }
            }
            t21 = 0x1;
        } else {
            *(unsigned char *)0x8C2D1E44 = 0x1;
            t21 = 0x0;
        }
    }
    return t21;
}

int SND_fn_lPlayRandom(int a4, int a5, int a6, int a7, int a8)
{
    int stk[25];
    register int t0;
    register int t10;
    register int t14;
    register int t19;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = FUN_8c063d46(0x6, 0xC, a6, a7);
    *(unsigned int *)((t0 + 0x4)) = 0x1;
    *(unsigned int *)((t0 + 0x8)) = a8;
    *(int *)((int)stk + 4) = a8;
    *(int *)((int)stk + 0) = (((int)stk + 8) + 0x58);
    { Stk2 w_; w_.w[0] = (((int)stk + 8) + 0x58); w_.w[1] = a8; SND_fn_tdGetEffectiveResourceRandom(w_); }   /* manual: the stack words by value, in their place on the stack */
    if (((((struct o58_int *)(((int)stk + 8)))->v)) != 0) {
        FUN_0c187a88((((int)stk + 8) + 0x10), (*(int *)(((int)stk + 20))), 0x48);
        *(unsigned char *)(((((int)stk + 8) + 0x10) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x10) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t0 + 0x8))) + 0xC)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x10) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x10) + 0x20))) | 0x4);
        *(int *)((int)stk + 4) = (t0 + 0x4);
        t10 = ((((struct o58_int *)(((int)stk + 8)))->v));
        *(int *)((int)stk + 0) = t10;
        t14 = SND_fn_lPlaySnd((((int)stk + 8) + 0x10), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), t10, (t0 + 0x4));
        *(unsigned int *)((t0 + 0x0)) = t14;
        t19 = t0;
        if (t14 != -1) {
        } else {
            FUN_8c064160(0x6, t0);
            t19 = 0xFFFFFFFF;
        }
    } else {
        FUN_8c064160(0x6, t0);
        t19 = 0xFFFFFFFF;
    }
    return t19;
}

int FUN_8c0124d2(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if ((*(short *)(((*(int *)((0x8C11F2B0 + ((unsigned char)(*(signed char *)((a4 + 0x2))) << 2)))) + 0x0))) != (*(short *)((a4 + 0x0)))) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if ((*(short *)((((*(int *)((0x8C11F2B0 + ((unsigned char)(*(signed char *)((a4 + 0x2))) << 2)))) + (((unsigned short)t1 << 2) << 1)) + 0x0))) == (*(short *)((a4 + 0x0)))) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = *(signed char *)((a4 + 0x2));
    /* "From %s '%s' (line:%d):\n>>%s\n": the module's name, the source file, the line and the message */
    ((int (*)(int, int, int, int, int, int, int, int, int))(sprintf))(0x8C11F6BC, a5, a6, a7, 0x8C0B7810,
        (*(int *)(((*(int *)((((unsigned char)t1 << 2) + 0x8C11EEB4))) + 0x0))),
        (*(int *)((a4 + 0x8))),
        (int)(*(unsigned short *)((a4 + 0xC))),
        (*(int *)((((*(int *)((0x8C11F2B0 + ((unsigned char)t1 << 2)))) + (((unsigned short)t0 << 2) << 1)) + 0x4))));
    return 0x8C11F6BC;
}

int FUN_8c0633e8(int a4, int a5, int a6)
{
    int stk[134];
    register int t1;
    register int t3;
    register int t5;

    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t1 = (((struct o4_int *)0x8C0BADC0)->v);
    (((struct o108_uint *)(((int)stk + 16)))->v) = ((((struct o0_int *)0x8C0BADC0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0BADC0)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x8)) = ((((struct o8_int *)0x8C0BADC0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C0BADC0)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x10)) = ((((struct o10_int *)0x8C0BADC0)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 16)) + 0x14)) = t5;
    *(unsigned short *)((((0x108 + ((int)stk + 16)) + 0x18) + 0x0)) = ((((struct o18_short *)0x8C0BADC0)->v));
    *(unsigned char *)(((((0x108 + ((int)stk + 16)) + 0x18) + 0x2) + 0x0)) = 0x0;
    FUN_8c09d1a0((0x108 + ((int)stk + 16)), (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = ((*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 8) = 0x8C0BADDC;
    ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 8) + 0x10), 0x0, 0x0, 0x0, 0x8C0BADDC, (*(int *)((int)stk + 12)));
    FUN_8c09d1a0((0x110 + ((int)stk + 8)), (((int)stk + 8) + 0x10));
    *(int *)((int)stk + 4) = (0x110 + ((int)stk + 8));
    *(int *)((int)stk + 0) = 0x8C0BADEC;
    return (FUN_8c0337c4());
}

int FUN_8c05ca02(void)
{
    int stk[10];
    register int t2;
    register int t6;
    register int t1;

    FUN_8c05caa0(0x2);
    t2 = 0x2;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t2 + 0x8C2D1E45))) == 4) {
            *(int *)((int)stk + 4) = (t2 - 2);
            *(int *)((int)stk + 0) = 0x8C0BA60C;
            ((int (*)(int, int, int, int, int, int))(sprintf))(((int)stk + 8), 0x0, 0x0, 0x0, 0x8C0BA60C, (*(int *)((int)stk + 4)));
            t1 = (FUN_8c05c140(((int)stk + 8)));
            if (t1 != 0) {
                t6 = FUN_8c05bc8a(t1);
                if ((unsigned char)t6 == 1) {
                    break;
                }
                t2 = (t2 + 0x1);
                if ((unsigned int)t2 >= (unsigned int)0x12) {
                    return 0x0;
                }
                continue;
            }
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)0x12) {
                return 0x0;
            }
            continue;
        }
        t2 = (t2 + 0x1);
        if ((unsigned int)t2 >= (unsigned int)0x12) {
            return 0x0;
        }
    }
    return 0x1;
}

int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    FUN_8c096a00(a4, (((int)stk + 4) + 0xC), a6, a7);
    *(int *)((int)stk + 0) = a8;
    return (FUN_8c098f20((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), a8));
}

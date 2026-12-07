/* Straight-line functions with calls and guards (batch gen_am): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o194_float { char p[0x194]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o20_short { char p[0x20]; short v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_float { char p[0x30]; float v; };

struct o30_int { char p[0x30]; int v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_float { char p[0x34]; float v; };

struct o34_int { char p[0x34]; int v; };

struct o34_uint { char p[0x34]; unsigned int v; };

struct o38_float { char p[0x38]; float v; };

struct o38_int { char p[0x38]; int v; };

struct o38_uint { char p[0x38]; unsigned int v; };

struct o3C_int { char p[0x3C]; int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o48_uint { char p[0x48]; unsigned int v; };

struct o4C_uint { char p[0x4C]; unsigned int v; };

struct o50_uint { char p[0x50]; unsigned int v; };

struct o54_float { char p[0x54]; float v; };

struct o54_uint { char p[0x54]; unsigned int v; };

struct o58_float { char p[0x58]; float v; };

struct o58_uint { char p[0x58]; unsigned int v; };

struct o5C_uint { char p[0x5C]; unsigned int v; };

struct o60_float { char p[0x60]; float v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o64_float { char p[0x64]; float v; };

struct o64_uint { char p[0x64]; unsigned int v; };

struct o68_float { char p[0x68]; float v; };

struct o68_uint { char p[0x68]; unsigned int v; };

struct o6C_uint { char p[0x6C]; unsigned int v; };

struct o70_uint { char p[0x70]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o80_float { char p[0x80]; float v; };

struct oB8_float { char p[0xB8]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC8_float { char p[0xC8]; float v; };

struct oD8_float { char p[0xD8]; float v; };

struct oE8_float { char p[0xE8]; float v; };

int FUN_0c187a88(int, int, int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c02059e(int);

int COL_fn_vExploreOctreeWithSegment(int, int, int, int, int, int);

int FUN_8c05a40e(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065166(int);

int FUN_8c0659e0(int);

int FUN_8c0686d0(void);

int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);

int INT_fn_bDetectIntersectSegmentWithTriangle(int, int, int, int, int, int, float);

int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int FUN_8c090d60(int, int);

int FUN_8c090dac(int, int);

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int buGetFileSize(int, int);

int buAnalyzeBackupFileImage(int, int);

int buGetLastError(int);

int buLoadFile(int, int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmiWriteFBRegister(void);

int FUN_8c066c00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);

float MEC_fn_vEdgeAnalysis(int a4, int a5, int a6, int a7);

int kmiFBControl(int a4, int a5);

float FUN_8c020ce0(int a4, int a5, int a6, int a7, int a8, float f4);

int INT_fn_bDetectIntersectSegmentWithFaceOfGeometricObject(int a4, int a5, int a6, int a7, float f4);

int GEO_lCullingBox(int a4, int a5, int a6, int a7);

float FUN_8c020ce0(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[32];

    register int R1;
    register int R2;
    register int R3;
    register float F0;
    register float F2;
    register int T_;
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
    register float w0_10;
    register float w0_11;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_0 = a4;
    v0_5 = a5;
    v0_6 = a6;
    v0_1 = a7;
    w0_2 = f4;
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    *(unsigned int *)(((int)stk + 40)) = v0_6;
    *(float *)(((int)stk + 32)) = w0_2;
    v0_5 = (0x8C020D88);
    w0_0 = (0.299999982f);
    w0_3 = (-0.349999994f);
    w0_1 = (0.299999982f);
    if (((*(signed char *)0x8C0C6D7C) != 0)) goto L_8C020D18;
    L_8C02128A:;
    return F0;
    L_8C020D18:;
    if ((((((struct o2C_float *)0x8C0C4644)->v)) > 0.0f)) goto L_8C020D26;
    goto L_8C02128A;
    L_8C020D26:;
    w0_2 = (((struct o34_float *)0x8C0C4644)->v);
    v0_5 = (0x8C020D98);
    F0 = ((w0_2 + 0.0299999993f));
    w0_4 = (0.0299999993f);
    if ((((((struct o0_float *)0x8C2D4110)->v)) > (w0_2 + 0.0299999993f))) goto L_8C020D3C;
    goto L_8C02128A;
    L_8C020D3C:;
    w0_4 = (0.0f);
    if ((a8 == 0)) goto L_8C020D4A;
    w0_3 = (0.349999994f);
    L_8C020D4A:;
    v0_5 = (0x4);
    if ((!(w0_4 > ((((struct o4_float *)(v0_0))->v))))) goto L_8C020D5E;
    if ((w0_4 > (*(float *)((v0_1 + 0x0))))) goto L_8C020D5E;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_0 + v0_5)));
    v0_0 = *(int *)(((int)stk + 8));
    (((struct o60_float *)(((int)stk + 8)))->v) = (*(float *)((v0_0 + 0x0)));
    (((struct o4_float *)((((int)stk + 8) + 0x60)))->v) = ((((struct o4_float *)(v0_0))->v));
    (((struct o4_float *)(((((int)stk + 8) + 0x60) + 0x4)))->v) = ((((struct o4_float *)((v0_0 + 0x4)))->v));
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x68);
    w0_2 = (((struct o8_float *)0x8C2D4110)->v);
    w0_4 = (((struct o68_float *)(((int)stk + 8)))->v);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 8) + 0x64);
    w0_5 = (((((struct oC_float *)0x8C2D4110)->v)) * ((((struct o64_float *)(((int)stk + 8)))->v)));
    (((struct o24_float *)(((int)stk + 8)))->v) = (((w0_2 * w0_4)) - w0_5);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0x60);
    w0_2 = (((((struct o4_float *)0x8C2D4110)->v)) * (*(float *)(((*(int *)(((int)stk + 20))) + 0x0))));
    (((struct o4_float *)((((int)stk + 8) + 0x24)))->v) = (((((((struct oC_float *)0x8C2D4110)->v)) * ((((struct o60_float *)(((int)stk + 8)))->v)))) - w0_2);
    w0_2 = (((((struct o8_float *)0x8C2D4110)->v)) * (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
    (((struct o8_float *)((((int)stk + 8) + 0x24)))->v) = (((((((struct o4_float *)0x8C2D4110)->v)) * (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))))) - w0_2);
    FUN_8c02059e((((int)stk + 8) + 0x24));
    w0_2 = (((((struct o8_float *)0x8C2D4110)->v)) * ((((struct o8_float *)((((int)stk + 8) + 0x24)))->v)));
    *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = (((((((struct oC_float *)0x8C2D4110)->v)) * ((((struct o4_float *)((((int)stk + 8) + 0x24)))->v)))) - w0_2);
    w0_2 = (((((struct oC_float *)0x8C2D4110)->v)) * ((((struct o24_float *)(((int)stk + 8)))->v)));
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((((((struct o4_float *)0x8C2D4110)->v)) * ((((struct o8_float *)((((int)stk + 8) + 0x24)))->v)))) - w0_2);
    w0_2 = (((((struct o4_float *)0x8C2D4110)->v)) * ((((struct o4_float *)((((int)stk + 8) + 0x24)))->v)));
    *(float *)(((*(int *)(((int)stk + 20))) + 0x0)) = (((((((struct o8_float *)0x8C2D4110)->v)) * ((((struct o24_float *)(((int)stk + 8)))->v)))) - w0_2);
    FUN_8c02059e((((int)stk + 8) + 0x60));
    (((struct o0_float *)0x8C2D4110)->v) = (((((struct o0_float *)0x8C2D4110)->v)) + 0.000999999931f);
    v0_2 = ((((int)stk + 8) + 0x48));
    v0_6 = (0xC);
    v0_7 = ((((int)stk + 8) + 0x24));
    v0_0 = (0x0);
    v0_5 = (0x8C2D4108);
    v0_1 = ((((int)stk + 8) + 0x3C));
    w0_2 = (-0.299999982f);
    w0_4 = ((w0_3 - w0_1));
    w0_3 = ((w0_3 + w0_1));
    L_8C020EA0:;
    w0_5 = ((*(float *)(((v0_0 + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + v0_0) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x54) + v0_0) + 0x0)) = (w0_5 + (*(float *)(((v0_0 + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((v0_0 + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + v0_0) + 0x0)));
    *(float *)((v0_2 + v0_0)) = (w0_5 + (*(float *)(((v0_0 + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((v0_0 + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + v0_0) + 0x0)));
    *(float *)((v0_1 + v0_0)) = (w0_5 + (*(float *)(((v0_0 + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((v0_0 + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + v0_0) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x30) + v0_0) + 0x0)) = (w0_5 + (*(float *)(((v0_0 + v0_5) + 0x0))));
    w0_5 = ((*(float *)((((v0_0 + 0x4) + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + (v0_0 + 0x4)) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x54) + (v0_0 + 0x4)) + 0x0)) = (w0_5 + (*(float *)((((v0_0 + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)((((v0_0 + 0x4) + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + (v0_0 + 0x4)) + 0x0)));
    *(float *)((v0_2 + (v0_0 + 0x4))) = (w0_5 + (*(float *)((((v0_0 + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)((((v0_0 + 0x4) + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + (v0_0 + 0x4)) + 0x0)));
    *(float *)((v0_1 + (v0_0 + 0x4))) = (w0_5 + (*(float *)((((v0_0 + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)((((v0_0 + 0x4) + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + (v0_0 + 0x4)) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x30) + (v0_0 + 0x4)) + 0x0)) = (w0_5 + (*(float *)((((v0_0 + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((((v0_0 + 0x4) + 0x4) + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + ((v0_0 + 0x4) + 0x4)) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x54) + ((v0_0 + 0x4) + 0x4)) + 0x0)) = (w0_5 + (*(float *)(((((v0_0 + 0x4) + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((((v0_0 + 0x4) + 0x4) + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_1 * (*(float *)((((((int)stk + 8) + 0x60) + ((v0_0 + 0x4) + 0x4)) + 0x0)));
    *(float *)((v0_2 + ((v0_0 + 0x4) + 0x4))) = (w0_5 + (*(float *)(((((v0_0 + 0x4) + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((((v0_0 + 0x4) + 0x4) + v0_7) + 0x0))) * w0_3);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + ((v0_0 + 0x4) + 0x4)) + 0x0)));
    *(float *)((v0_1 + ((v0_0 + 0x4) + 0x4))) = (w0_5 + (*(float *)(((((v0_0 + 0x4) + 0x4) + v0_5) + 0x0))));
    w0_5 = ((*(float *)(((((v0_0 + 0x4) + 0x4) + v0_7) + 0x0))) * w0_4);
    w0_5 = w0_5 + w0_2 * (*(float *)((((((int)stk + 8) + 0x60) + ((v0_0 + 0x4) + 0x4)) + 0x0)));
    *(float *)((((((int)stk + 8) + 0x30) + ((v0_0 + 0x4) + 0x4)) + 0x0)) = (w0_5 + (*(float *)(((((v0_0 + 0x4) + 0x4) + v0_5) + 0x0))));
    v0_3 = (unsigned int)(((v0_0 + 0x4) + 0x4) + 0x4) >= (unsigned int)v0_6;
    v0_0 = ((((v0_0 + 0x4) + 0x4) + 0x4));
    if (v0_3) goto L_8C020FB6;
    goto L_8C020EA0;
    L_8C020FB6:;
    v0_0 = FUN_8c01a7e0(0x14, (((int)stk + 8) + 0x6C), (((int)stk + 8) + 0x60), (*(int *)(((int)stk + 40))), (*(float *)(((int)stk + 32))), 1.0f, 1.0f);
    v0_5 = (v0_0);
    v0_6 = (v0_0);
    v0_3 = ((((int)stk + 8) + 0x6C));
    if ((v0_0 == 0)) goto L_8C021040;
    *(unsigned int *)((v0_6 + 0x4)) = 0x8;
    (((struct o58_float *)(v0_6))->v) = ((((struct o2C_float *)0x8C0C4644)->v));
    (((struct o10_float *)(v0_6))->v) = ((((struct o54_float *)(((int)stk + 8)))->v));
    (((struct o4_float *)((v0_6 + 0x10)))->v) = ((((struct o4_float *)((((int)stk + 8) + 0x54)))->v));
    (((struct o4_float *)(((v0_6 + 0x10) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 8) + 0x54) + 0x4)))->v));
    (((struct o1C_float *)(v0_6))->v) = (*(float *)((v0_2 + 0x0)));
    (((struct o4_float *)((v0_6 + 0x1C)))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o4_float *)(((v0_6 + 0x1C) + 0x4)))->v) = ((((struct o4_float *)((v0_2 + 0x4)))->v));
    (((struct o28_float *)(v0_6))->v) = (*(float *)((v0_1 + 0x0)));
    (((struct o4_float *)((v0_6 + 0x28)))->v) = ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(((v0_6 + 0x28) + 0x4)))->v) = ((((struct o4_float *)((v0_1 + 0x4)))->v));
    (((struct o34_float *)(v0_6))->v) = ((((struct o30_float *)(((int)stk + 8)))->v));
    (((struct o4_float *)((v0_6 + 0x34)))->v) = ((((struct o4_float *)((((int)stk + 8) + 0x30)))->v));
    (((struct o4_float *)(((v0_6 + 0x34) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 8) + 0x30) + 0x4)))->v));
    v0_5 = (0x58);
    L_8C021040:;
    v0_4 = (0x8C0C4644);
    if ((((((struct o0_int *)0x8C0C4644)->v)) != 0)) goto L_8C02104C;
    goto L_8C02128A;
    L_8C02104C:;
    if ((a8 == 0)) goto L_8C02108E;
    v0_0 = (0x8C131904);
    L_8C021090:;
    *(float *)(((int)stk + 28)) = (((((*(float *)(((int)stk + 92))) + (*(float *)((v0_2 + 0x0)))) + (*(float *)((v0_1 + 0x0)))) + (*(float *)(((int)stk + 56)))) * 0.25f);
    w0_4 = (((struct o4_float *)(v0_2))->v);
    w0_8 = *(float *)(((int)stk + 96));
    w0_9 = (((struct o4_float *)(v0_1))->v);
    w0_10 = *(float *)(((int)stk + 60));
    *(float *)(((int)stk + 24)) = ((((w0_8 + w0_4) + w0_9) + w0_10) * 0.25f);
    w0_1 = *(float *)(((int)stk + 28));
    w0_2 = 0.099999994f;
    w0_2 = w0_2 + 0.25f * (((((*(float *)(((int)stk + 100))) + ((((struct o8_float *)(v0_2))->v))) + ((((struct o8_float *)(v0_1))->v))) + (*(float *)(((int)stk + 64)))));
    w0_5 = *(float *)((v0_0 + 0x0));
    w0_3 = (((struct o4_float *)(v0_0))->v);
    w0_7 = ((((w0_8 + w0_4) + w0_9) + w0_10) * 0.25f);
    w0_11 = (((struct o8_float *)(v0_0))->v);
    w0_6 = ((w0_7 - w0_3) * (w0_7 - w0_3));
    w0_6 = w0_6 + ((w0_1 - w0_5)) * ((w0_1 - w0_5));
    w0_6 = w0_6;
    w0_6 = w0_6 + ((w0_2 - w0_11)) * ((w0_2 - w0_11));
    *(float *)((v0_0 + 0x0)) = (*(float *)(((int)stk + 28)));
    (((struct o4_float *)(v0_0))->v) = (*(float *)(((int)stk + 24)));
    (((struct o8_float *)(v0_0))->v) = w0_2;
    v0_5 = (0x8C021174);
    v0_5 = ((v0_0 + 0x4));
    v0_6 = ((v0_0 + 0x8));
    F0 = ((w0_2 - w0_11));
    w0_4 = (((((w0_8 + w0_4) + w0_9) + w0_10) * 0.25f));
    w0_2 = (w0_2);
    w0_4 = (w0_6);
    w0_3 = ((w0_7 - w0_3));
    w0_1 = ((w0_1 - w0_5));
    if ((!(10.0f > w0_6))) goto L_8C02112C;
    goto L_8C02128A;
    L_8C02112C:;
    v0_5 = (0x8C021178);
    if ((!(w0_4 > 30.0f))) goto L_8C021138;
    goto L_8C02128A;
    L_8C021138:;
    (((struct o8_float *)(v0_3))->v) = w0_2;
    w0_1 = (((struct o2C_float *)0x8C0C4644)->v);
    v0_1 = (v0_3);
    w0_4 = (w0_1);
    w0_2 = (140.0f);
    if ((!(w0_1 > 140.0f))) goto L_8C0211A0;
    *(float *)(((int)stk + 36)) = w0_2;
    L_8C0211A6:;
    v0_5 = (0x8C0212D4);
    v0_2 = ((v0_3 + 0x4));
    v0_6 = (0x3001);
    v0_8 = (0x5);
    v0_7 = (0x8C0686D0);
    w0_2 = (0.239999995f);
    w0_0 = (-0.119999997f);
    w0_3 = (1.5999999f);
    w0_1 = (32767.0f);
    L_8C021286:;
    if ((v0_8 != 0)) goto L_8C0211C2;
    goto L_8C02128A;
    L_8C0211C2:;
    *(float *)((v0_1 + 0x0)) = (((*(float *)(((int)stk + 28))) + ((((float)(FUN_8c0686d0()) * w0_2) / w0_1))) + w0_0);
    *(float *)((v0_2 + 0x0)) = (((*(float *)(((int)stk + 24))) + ((((float)(FUN_8c0686d0()) * w0_2) / w0_1))) + w0_0);
    v0_0 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = v0_0;
    w0_4 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
    *(float *)(((int)stk + 0)) = (-w0_4);
    *(float *)((v0_0 + 0x0)) = (((-w0_4) + ((((float)(FUN_8c0686d0()) * w0_3) / w0_1))) + -0.799999952f);
    v0_0 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 4) = v0_0;
    w0_4 = (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v);
    *(float *)(((int)stk + 0)) = (-w0_4);
    *(float *)((v0_0 + 0x0)) = (((-w0_4) + ((((float)(FUN_8c0686d0()) * w0_3) / w0_1))) + -0.799999952f);
    v0_0 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 4) = v0_0;
    w0_4 = (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v);
    *(float *)(((int)stk + 0)) = w0_4;
    *(float *)((v0_0 + 0x0)) = ((w0_4 + ((((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / w0_1))) + 4.0f);
    v0_7 = FUN_8c01a7e0(v0_6, v0_3, (((int)stk + 8) + 0x60), (*(int *)((v0_4 + 0x0))), (*(float *)(((int)stk + 32))), 0.0349999964f, 0.0349999964f);
    v0_5 = (v0_7);
    v0_8 = ((v0_8 - 1));
    v0_0 = (v0_7);
    if ((v0_7 == 0)) goto L_8C021286;
    (((struct o58_float *)(v0_0))->v) = (*(float *)(((int)stk + 36)));
    v0_5 = (0x58);
    goto L_8C021286;
    L_8C0211A0:;
    *(float *)(((int)stk + 36)) = (w0_4 * w0_0);
    goto L_8C0211A6;
    L_8C02108E:;
    v0_0 = (0x8C131910);
    goto L_8C021090;
    L_8C020D5E:;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_0 + v0_5)));
    goto L_8C02128A;
}

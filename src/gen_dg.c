/* Straight-line functions with calls and guards (batch gen_dg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uchar { char p[0x24]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_uchar { char p[0x2C]; unsigned char v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o58_float { char p[0x58]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o820_int { char p[0x820]; int v; };

struct o828_int { char p[0x828]; int v; };

struct o828_uint { char p[0x828]; unsigned int v; };

struct o82C_int { char p[0x82C]; int v; };

struct o82C_uint { char p[0x82C]; unsigned int v; };

struct o830_int { char p[0x830]; int v; };

struct o834_int { char p[0x834]; int v; };

struct o834_uint { char p[0x834]; unsigned int v; };

struct o838_int { char p[0x838]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c01ad60(int, int, int, int, float);

int FUN_8c01ade6(int, int, int, float);

int FUN_8c01e760(int, int, int, float);

int FUN_8c01f160(int, int, int, float);

int FUN_8c01f8f4(int, int, int, float);

int FUN_8c01fae0(int, int, int, float);

int FUN_8c01fc80(int, int, int);

int FUN_8c01fde0(int, int, int);

int FUN_8c01ff20(int, int, int);

int FUN_8c0200c0(int, int, int, float);

int FUN_8c020240(int, int, int);

int FUN_8c020640(int, int, int, float);

int FUN_8c020ce0(int, int, int, int, int, float);

int FUN_8c02142c(int, int, int);

int FUN_8c0218a6(int, int, int);

int FUN_8c021a40(int, int, int);

int FUN_8c021e00(int, int, int);

int FUN_8c0221a4(int, int, int, float);

int FUN_8c022320(int, int, int);

int FUN_8c02243a(int, int);

int FUN_8c022456(int, int);

int FUN_8c02532c(float);

int FUN_8c027902(int, int, int, float);

int FUN_8c02820e(int, int);

float FUN_8c03aeda(float);

int FUN_8c047ef0(int);

int FUN_8c047ef8(int);

int FUN_8c047f00(int);

int FUN_8c047f10(int);

int FUN_8c047f18(int);

int CAM_fn_hGetActiveCamera(int);

int fn_hMakeOneObjectFromManyZdx(int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_rMulRealRealSnd(int, int);

int FUN_8c0686d0(void);

int FUN_8c07c8c0(int);

int FUN_8c0807e4(void);

int FUN_8c080840(void);

int FUN_8c0809b0(int, int, int);

int SECT_fn_bIsThisSectorVirtual(int);

int SND_fn_ucDistanceToVolume(int);

int SND_fn_ucDistanceToVolumeEx(int, int, int, int, int, int, int);

int SND_fn_rDopplerPitch(int, int, int, int);

int SND_fn_ucPositionToPan(int, int, int, int);

int SND_fn_ucPositionToDolby(int, int, int);

int SND_fn_rPseudoNormeVectorSnd(int);

int fn_vNewTestStaticCollideFor2Characters(int, int, int, int, int);

int COL_fn_vStaticCollisionWithPartOfTreeForSector(int, int, int, int, int);

int MTH_fn_vVectorPlaneProjection(int, int, int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(int, int, int);

extern float _builtin_sqrtf(float);

int gdFsGetStat(int);

int gdFsReqRd32(int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c023ec0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c096a00(int a4, int a5, int a6, int a7);

int COL_fn_vNewStaticCollisionForCharacter(int a4, int a5, int a6, int a7);

int FUN_8c080b96(int a4, int a5, int a6);

float CAM_fn_xComputeHorizontalAngle(int a4, int a5, int a6);

int FUN_8c023ec0(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[15];
    register float u576;
    register float u582;

    register int R2;
    register int R3;
    register int FPUL_;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    v0_6 = a4;
    v0_8 = a5;
    v0_9 = a6;
    v0_10 = a7;
    w0_2 = f4;
    w0_4 = f5;
    w0_5 = f6;
    *(unsigned int *)(((int)stk + 20)) = v0_8;
    *(unsigned int *)(((int)stk + 16)) = v0_9;
    *(unsigned int *)(((int)stk + 12)) = v0_10;
    *(float *)(((int)stk + 8)) = w0_2;
    *(float *)0x8C129AF0 = 1.0f;
    v0_0 = *(int *)(((int)stk + 20));
    (((struct o28_float *)(((int)stk + 8)))->v) = (*(float *)((v0_0 + 0x0)));
    (((struct o4_float *)((((int)stk + 8) + 0x28)))->v) = ((((struct o4_float *)(v0_0))->v));
    (((struct o4_float *)(((((int)stk + 8) + 0x28) + 0x4)))->v) = ((((struct o4_float *)((v0_0 + 0x4)))->v));
    v0_0 = *(int *)(((int)stk + 16));
    (((struct o1C_float *)(((int)stk + 8)))->v) = (*(float *)((v0_0 + 0x0)));
    (((struct o4_float *)((((int)stk + 8) + 0x1C)))->v) = ((((struct o4_float *)(v0_0))->v));
    (((struct o4_float *)(((((int)stk + 8) + 0x1C) + 0x4)))->v) = ((((struct o4_float *)((v0_0 + 0x4)))->v));
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 8) + 0x24);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 8) + 0x28);
    w0_6 = *(float *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 32)) = ((((struct o20_int *)0x8C0C4630)->v));
    v0_4 = (v0_6);
    v0_3 = (0xC);
    v0_1 = ((((int)stk + 8) + 0x1C));
    v0_2 = (0x8C03AEDA);
    v0_0 = (0x1);
    v0_8 = (0x8C0686D0);
    v0_8 = (0x3);
    v0_9 = (0x8C0C4678);
    v0_10 = (0x6);
    v0_7 = (0x0);
    v0_5 = ((((int)stk + 8) + 0x20));
    w0_3 = ((w0_6 + w0_6));
    w0_2 = (-2.0f);
    w0_1 = (4.0f);
    w0_0 = (32767.0f);
    w0_6 = (w0_6);
    if ((v0_6 != 68)) goto L_8C023F5C;
    v0_0 = (v0_10);
    if ((v0_10 != 0)) goto L_8C02430C;
    v0_4 = (0x8C0251EE);
    L_8C0251EE:;
    return v0_4;
    L_8C02430C:;
    v0_2 = (0x3005);
    w0_3 = (0.0700000003f);
    w0_1 = (-1.0f);
    L_8C024316:;
    *(float *)((v0_1 + 0x0)) = (((((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / w0_0)) + w0_1);
    *(float *)((v0_5 + 0x0)) = (((((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / w0_0)) + w0_1);
    v0_3 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 4) = v0_3;
    *(float *)((v0_3 + 0x0)) = (((((float)(FUN_8c0686d0()) * 4.19999981f) / w0_0)) + -0.199999988f);
    w0_2 = *(float *)(((int)stk + 8));
    v0_4 = *(int *)(((int)stk + 12));
    w0_4 = (((float)(FUN_8c0686d0()) * w0_3) / w0_0);
    v0_3 = (v0_0 - 0x1) != 0;
    v0_4 = ((FUN_8c01a7e0(v0_2, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), v0_4, w0_2, (w0_4 + 0.049999997f), (w0_4 + 0.049999997f))));
    v0_0 = ((v0_0 - 0x1));
    if (v0_3) goto L_8C024316;
    goto L_8C0251EE;
    L_8C023F5C:;
    if ((v0_4 != 69)) goto L_8C023F64;
    FUN_8c022456((((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C));
    (((struct o24_uchar *)0x8C0C4630)->v) = 0x2;
    v0_0 = (v0_7);
    w0_2 = (-1.5f);
    w0_1 = (3.0f);
    L_8C0243DC:;
    *(int *)((int)stk + 4) = ((((int)stk + 8) + 0x1C) + v0_0);
    w0_3 = *(float *)((((((int)stk + 4) + 0x2C) + v0_0) + 0x0));
    *(float *)(((int)stk + 0)) = w0_3;
    *(float *)((((((int)stk + 8) + 0x1C) + v0_0) + 0x0)) = ((w0_3 + ((((float)(FUN_8c0686d0()) * w0_1) / w0_0))) + w0_2);
    *(int *)((int)stk + 4) = ((((int)stk + 8) + 0x1C) + (v0_0 + 0x4));
    w0_3 = *(float *)((((((int)stk + 4) + 0x2C) + (v0_0 + 0x4)) + 0x0));
    *(float *)(((int)stk + 0)) = w0_3;
    *(float *)((((((int)stk + 8) + 0x1C) + (v0_0 + 0x4)) + 0x0)) = ((w0_3 + ((((float)(FUN_8c0686d0()) * w0_1) / w0_0))) + w0_2);
    *(int *)((int)stk + 4) = ((((int)stk + 8) + 0x1C) + ((v0_0 + 0x4) + 0x4));
    w0_3 = *(float *)((((((int)stk + 4) + 0x2C) + ((v0_0 + 0x4) + 0x4)) + 0x0));
    *(float *)(((int)stk + 0)) = w0_3;
    v0_1 = FUN_8c0686d0();
    v0_2 = (unsigned int)(((v0_0 + 0x4) + 0x4) + 0x4) < (unsigned int)v0_3;
    *(float *)((((((int)stk + 8) + 0x1C) + ((v0_0 + 0x4) + 0x4)) + 0x0)) = ((w0_3 + ((((float)v0_1 * w0_1) / w0_0))) + w0_2);
    v0_0 = ((((v0_0 + 0x4) + 0x4) + 0x4));
    FPUL_ = (v0_1);
    if (v0_2) goto L_8C0243DC;
    v0_0 = FUN_8c01a7e0(0x50006000, (((int)stk + 8) + 0x28), 0x0, (*(int *)(((int)stk + 12))), 0.099999994f, 5.0f, 5.0f);
    v0_4 = (v0_0);
    v0_8 = (v0_0);
    if ((v0_0 != 0)) goto L_8C02447C;
    goto L_8C0251EE;
    L_8C02447C:;
    v0_6 = (v0_7);
    L_8C02447E:;
    *(float *)((((v0_8 + 0x10) + v0_6) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + v0_6) + 0x0)));
    *(float *)((((v0_8 + 0x10) + (v0_6 + 0x4)) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + (v0_6 + 0x4)) + 0x0)));
    *(float *)((((v0_8 + 0x10) + ((v0_6 + 0x4) + 0x4)) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + ((v0_6 + 0x4) + 0x4)) + 0x0)));
    v0_0 = (unsigned int)(((v0_6 + 0x4) + 0x4) + 0x4) < (unsigned int)v0_3;
    v0_6 = ((((v0_6 + 0x4) + 0x4) + 0x4));
    if (v0_0) goto L_8C02447E;
    goto L_8C0251EE;
    L_8C023F64:;
    if ((v0_4 != 71)) goto L_8C023F6C;
    FUN_8c022456((((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C));
    w0_1 = *(float *)(((int)stk + 8));
    v0_1 = *(int *)(((int)stk + 12));
    w0_2 = (w0_1 * 0.299999982f);
    w0_3 = (w0_1 * 0.299999982f);
    w0_0 = (((float)(FUN_8c0686d0()) * (w0_2 - w0_3)) / w0_0);
    w0_1 = (w0_1 * 0.299999982f);
    v0_1 = FUN_8c01a7e0(0x6000, (((int)stk + 8) + 0x28), 0x0, v0_1, 0.099999994f, (w0_0 + w0_1), (w0_0 + w0_1));
    v0_6 = (v0_1);
    if ((v0_1 == 0)) goto L_8C02452C;
    (((struct o58_float *)(v0_6))->v) = 500.0f;
    L_8C02452C:;
    v0_1 = *(signed char *)0x8C0C4654;
    v0_4 = ((unsigned char)v0_1);
    v0_6 = ((unsigned char)v0_1);
    v0_8 = (0x8C0C4658);
    w0_2 = (-0.000849999953f);
    if (((unsigned char)v0_1 != 1)) goto L_8C024544;
    w0_6 = (((*(float *)((v0_8 + 0x0))) + w0_2));
    L_8C024F48:;
    *(float *)((v0_8 + 0x0)) = w0_6;
    goto L_8C0251EE;
    L_8C024544:;
    if ((v0_6 == 0)) goto L_8C02454C;
    goto L_8C0251EE;
    L_8C02454C:;
    (((struct o24_uchar *)0x8C0C4630)->v) = v0_0;
    *(float *)((v0_8 + 0x0)) = w0_2;
    goto L_8C0251EE;
    L_8C023F6C:;
    if ((v0_4 != 72)) goto L_8C023F74;
    v0_4 = ((FUN_8c01e760((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C023F74:;
    if ((v0_4 != 83)) goto L_8C023F7C;
    v0_4 = ((FUN_8c0221a4((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C023F7C:;
    if ((v0_4 != 99)) goto L_8C023F84;
    w0_4 = *(float *)(((int)stk + 8));
    v0_3 = *(int *)(((int)stk + 12));
    w0_5 = (((float)(FUN_8c0686d0()) * 0.299999952f) / w0_0);
    w0_3 = w0_1;
    v0_2 = (((int)stk + 8) + 0x1C);
    v0_1 = (((int)stk + 8) + 0x24);
    v0_0 = (((int)stk + 8) + 0x20);
    v0_4 = ((FUN_8c01a7e0(0x4500, (((int)stk + 8) + 0x28), 0x0, v0_3, w0_4, (w0_5 + 0.5f), (w0_5 + 0.5f))));
    w0_3 = w0_3 + w0_1 * (*(float *)(((int)stk + 8)));   /* manual: read after the call, as the original does (the call may write it) */
    v0_3 = v0_2;
    v0_1 = v0_1;
    v0_2 = v0_0;
    v0_0 = ((int)w0_3);
    w0_4 = (w0_1);
    FPUL_ = ((int)w0_3);
    if (((int)w0_3 != 0)) goto L_8C02461C;
    goto L_8C0251EE;
    L_8C02461C:;
    *(float *)((v0_3 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    *(float *)((v0_2 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    *(float *)((v0_1 + 0x0)) = (((((float)(FUN_8c0686d0()) * 6.19999981f) / w0_0)) + -0.199999988f);
    w0_3 = *(float *)(((int)stk + 8));
    v0_4 = *(int *)(((int)stk + 12));
    w0_4 = (((float)(FUN_8c0686d0()) * 0.159999996f) / w0_0);
    v0_5 = (v0_0 - 0x1) != 0;
    v0_4 = ((FUN_8c01a7e0(0x3001, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), v0_4, w0_3, (w0_4 + 0.189999998f), (w0_4 + 0.189999998f))));
    v0_0 = ((v0_0 - 0x1));
    if (v0_5) goto L_8C02461C;
    goto L_8C0251EE;
    L_8C023F84:;
    if ((v0_4 != 100)) goto L_8C023F8E;
    goto L_8C0251EE;
    L_8C023F8E:;
    if ((v0_4 != 101)) goto L_8C023F98;
    goto L_8C0251EE;
    L_8C023F98:;
    if ((v0_4 != 102)) goto L_8C023FA2;
    goto L_8C0251EE;
    L_8C023FA2:;
    if ((v0_4 != 103)) goto L_8C023FAC;
    goto L_8C0251EE;
    L_8C023FAC:;
    if ((v0_4 != 104)) goto L_8C023FB4;
    v0_0 = *(int *)(((int)stk + 16));
    *(volatile float *)(((int)stk + 8));
    v0_4 = ((FUN_8c022320((*(int *)(((int)stk + 20))), v0_0, (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C023FB4:;
    if ((v0_4 != 105)) goto L_8C023FBC;
    w0_2 = *(float *)((v0_5 + 0x0));
    v0_2 = (((int)w0_2 + 0x1));
    w0_1 = ((*(float *)((v0_1 + 0x0))));
    FPUL_ = ((int)w0_2);
    if ((((int)w0_2 + 0x1) != 0)) goto L_8C024702;
    goto L_8C0251EE;
    L_8C024702:;
    v0_3 = (0x3E10);
    L_8C024704:;
    v0_0 = (v0_1);
    if (((unsigned int)v0_1 >= (unsigned int)(*(int *)(((int)stk + 24))))) goto L_8C024746;
    L_8C02470C:;
    w0_2 = *(float *)(((int)stk + 8));
    *(float *)((v0_0 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) - w0_2);
    (((struct o4_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) - w0_2);
    v0_4 = FUN_8c0686d0();
    (((struct o4_float *)((v0_0 + 0x4)))->v) = (((((float)v0_4 * w0_3) / w0_0)) - w0_2);
    v0_5 = (unsigned int)(((v0_0 + 0x4) + 0x4) + 0x4) < (unsigned int)(*(int *)(((int)stk + 24)));
    v0_0 = ((((v0_0 + 0x4) + 0x4) + 0x4));
    FPUL_ = (v0_4);
    if (v0_5) goto L_8C02470C;
    L_8C024746:;
    v0_0 = (v0_2 - 0x1) != 0;
    v0_4 = ((FUN_8c01a7e0(v0_3, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), 1.0f, w0_1, w0_1)));
    v0_2 = ((v0_2 - 0x1));
    if (v0_0) goto L_8C024704;
    goto L_8C0251EE;
    L_8C023FBC:;
    if ((v0_4 != 110)) goto L_8C023FC4;
    v0_0 = FUN_8c01a7e0(0x11, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), w0_6, 1.0f, 1.0f);
    v0_4 = (v0_0);
    v0_6 = (v0_0);
    if ((v0_6 != 0)) goto L_8C024784;
    goto L_8C0251EE;
    L_8C024784:;
    (((struct o58_float *)(v0_6))->v) = (*(float *)(((int)stk + 8)));
    v0_4 = (0x58);
    goto L_8C0251EE;
    L_8C023FC4:;
    if ((v0_4 != 111)) goto L_8C023FCC;
    v0_0 = FUN_8c01a7e0(0x15, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), w0_6, 1.0f, 1.0f);
    v0_4 = (v0_0);
    v0_6 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0247E0;
    goto L_8C0251EE;
    L_8C0247E0:;
    (((struct o58_float *)(v0_6))->v) = (*(float *)(((int)stk + 8)));
    v0_4 = (0x58);
    goto L_8C0251EE;
    L_8C023FCC:;
    if ((v0_4 != 120)) goto L_8C023FD4;
    v0_4 = ((FUN_8c01ad60((((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), ((((struct o10_int *)0x8C0C4630)->v)), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C023FD4:;
    if ((v0_4 != 125)) goto L_8C023FDC;
    v0_4 = ((FUN_8c01ade6((((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C023FDC:;
    if ((v0_4 != 0x84)) goto L_8C023FE6;
    w0_1 = *(float *)(((int)stk + 8));
    w0_2 = ((*(float *)(((int)stk + 8))) * 0.799999952f);
    w0_3 = (w0_1 * 0.599999964f);
    w0_0 = (((float)(FUN_8c0686d0()) * (w0_2 - w0_3)) / w0_0);
    w0_1 = (w0_1 * 0.599999964f);
    w0_2 = FUN_8c03aeda((((((struct o0_float *)0x8C0C46DC)->v)) + -1.57079625f));
    *(float *)(((int)stk + 4)) = (w0_2 * 0.577350259f);
    w0_3 = ((FUN_8c03aeda(((((struct o4_float *)0x8C0C46DC)->v)))) * 0.577350259f);
    (((struct o1C_float *)(((int)stk + 8)))->v) = (((w0_2 * 0.577350259f)) - w0_3);
    w0_2 = FUN_8c03aeda(((((struct o0_float *)0x8C0C46DC)->v)));
    *(float *)(((int)stk + 4)) = w0_2;
    w0_3 = ((FUN_8c03aeda((((((struct o4_float *)0x8C0C46DC)->v)) + -1.57079625f))) * 0.577350259f);
    w0_3 = w0_3 + 0.577350259f * w0_2;
    *(float *)(((int)stk + 4)) = w0_3;
    w0_2 = w0_3;
    w0_2 = w0_2 + 0.577350259f * (FUN_8c03aeda((((((struct o8_float *)0x8C0C46DC)->v)) + -1.57079625f)));
    *(float *)(((int)stk + 4)) = w0_2;
    (((struct o20_float *)(((int)stk + 8)))->v) = (w0_2 - (((FUN_8c03aeda(((((struct o0_float *)0x8C0C46DC)->v)))) * 0.577350259f)));
    w0_2 = FUN_8c03aeda((((((struct o0_float *)0x8C0C46DC)->v)) + -1.57079625f));
    *(float *)(((int)stk + 4)) = (w0_2 * 0.577350259f);
    w0_2 = (w0_2 * 0.577350259f);
    w0_3 = ((FUN_8c03aeda((((((struct o4_float *)0x8C0C46DC)->v)) + -1.57079625f))) * 0.577350259f);
    *(float *)(((int)stk + 4)) = (w0_2 - w0_3);
    w0_2 = (w0_2 - w0_3);
    w0_2 = w0_2 + 0.577350259f * (FUN_8c03aeda(((((struct o8_float *)0x8C0C46DC)->v))));
    *(float *)(((int)stk + 4)) = w0_2;
    (((struct o24_float *)(((int)stk + 8)))->v) = (w0_2 - (((FUN_8c03aeda((((((struct o4_float *)0x8C0C46DC)->v)) + -1.57079625f))) * 0.577350259f)));
    w0_2 = ((((struct o0_float *)0x8C0C46DC)->v));
    w0_2 = w0_2 + 1.0f * ((((struct o10_float *)0x8C0C4674)->v));
    (((struct o0_float *)0x8C0C46DC)->v) = w0_2;
    w0_2 = ((((struct o4_float *)0x8C0C46DC)->v));
    w0_2 = w0_2 + 6.89999962f * ((((struct o10_float *)0x8C0C4674)->v));
    (((struct o4_float *)0x8C0C46DC)->v) = w0_2;
    w0_2 = ((((struct o8_float *)0x8C0C46DC)->v));
    w0_2 = w0_2 + 3.15639997f * ((((struct o10_float *)0x8C0C4674)->v));
    (((struct o8_float *)0x8C0C46DC)->v) = w0_2;
    w0_4 = (((struct o20_float *)(((int)stk + 8)))->v);
    w0_2 = (((struct o1C_float *)(((int)stk + 8)))->v);
    w0_3 = (((struct o24_float *)(((int)stk + 8)))->v);
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = iaFsrra(w0_4);
    (((struct o1C_float *)(((int)stk + 8)))->v) = (w0_2 * w0_3);
    (((struct o20_float *)(((int)stk + 8)))->v) = (((((struct o20_float *)(((int)stk + 8)))->v)) * w0_3);
    (((struct o24_float *)(((int)stk + 8)))->v) = (((((struct o24_float *)(((int)stk + 8)))->v)) * w0_3);
    FUN_8c01a7e0(0x20004000, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), 0.099999994f, (w0_0 + w0_1), (w0_0 + w0_1));
    *(float *)(((int)stk + 48)) = ((*(float *)(((int)stk + 48))) + (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
    *(float *)(((int)stk + 52)) = ((*(float *)(((int)stk + 52))) + ((((struct o4_float *)((*(int *)(((int)stk + 16)))))->v)));
    *(float *)(((int)stk + 56)) = ((*(float *)(((int)stk + 56))) + ((((struct o8_float *)((*(int *)(((int)stk + 16)))))->v)));
    w0_2 = (((struct o1C_float *)(((int)stk + 8)))->v);
    (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o24_float *)(((int)stk + 8)))->v));
    (((struct o24_float *)(((int)stk + 8)))->v) = w0_2;
    v0_8 = ((((int)stk + 8) + 0x1C));
    v0_6 = (0x20004000);
    v0_8 = ((((int)stk + 8) + 0x28));
    v0_9 = ((((int)stk + 8) + 0x1C));
    v0_10 = ((*(int *)(((int)stk + 12))));
    w0_2 = (0.099999994f);
    w0_4 = ((w0_0 + w0_1));
    w0_5 = ((w0_0 + w0_1));
    L_8C0251E8:;
    v0_4 = ((FUN_8c01a7e0(v0_6, v0_8, v0_9, v0_10, w0_2, w0_4, w0_5)));
    goto L_8C0251EE;
    L_8C023FE6:;
    if ((v0_4 != 0x97)) goto L_8C023FF0;
    w0_1 = *(float *)(((int)stk + 8));
    v0_0 = *(int *)(((int)stk + 12));
    w0_0 = (((float)(FUN_8c0686d0()) * 0.400000006f) / w0_0);
    v0_0 = FUN_8c01a7e0(0x1A003, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), v0_0, w0_1, (w0_0 + 0.099999994f), (w0_0 + 0.099999994f));
    v0_4 = (v0_0);
    v0_6 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0249CA;
    goto L_8C0251EE;
    L_8C0249CA:;
    (((struct o58_float *)(v0_6))->v) = 0.00999999978f;
    v0_4 = (0x58);
    goto L_8C0251EE;
    L_8C023FF0:;
    if ((v0_4 != 0x9B)) goto L_8C02404A;
    w0_2 = *(float *)((v0_5 + 0x0));
    v0_3 = (((int)w0_2 + 0x1));
    w0_1 = ((*(float *)((v0_1 + 0x0))));
    FPUL_ = ((int)w0_2);
    if ((((int)w0_2 + 0x1) != 0)) goto L_8C024A52;
    goto L_8C0251EE;
    L_8C024A52:;
    v0_5 = (0x5003);
    L_8C024A54:;
    v0_2 = (v0_1);
    if (((unsigned int)v0_1 >= (unsigned int)(*(int *)(((int)stk + 24))))) goto L_8C024A96;
    L_8C024A5C:;
    w0_2 = *(float *)(((int)stk + 8));
    *(float *)((v0_2 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) - w0_2);
    (((struct o4_float *)(v0_2))->v) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) - w0_2);
    v0_4 = FUN_8c0686d0();
    (((struct o4_float *)((v0_2 + 0x4)))->v) = (((((float)v0_4 * w0_3) / w0_0)) - w0_2);
    v0_6 = (unsigned int)(((v0_2 + 0x4) + 0x4) + 0x4) < (unsigned int)(*(int *)(((int)stk + 24)));
    v0_2 = ((((v0_2 + 0x4) + 0x4) + 0x4));
    FPUL_ = (v0_4);
    if (v0_6) goto L_8C024A5C;
    L_8C024A96:;
    v0_2 = FUN_8c01a7e0(v0_5, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), 1.0f, w0_1, w0_1);
    v0_4 = (v0_2);
    v0_6 = (v0_2);
    if ((v0_2 == 0)) goto L_8C024AB4;
    *(unsigned int *)((v0_6 + 0x4)) = v0_0;
    L_8C024AB4:;
    v0_2 = (v0_3 - 0x1) != 0;
    v0_3 = ((v0_3 - 0x1));
    if (v0_2) goto L_8C024A54;
    goto L_8C0251EE;
    L_8C02404A:;
    if ((v0_4 != 0x9C)) goto L_8C024054;
    w0_0 = *(float *)(((int)stk + 8));
    *(float *)(((int)stk + 8)) = (w0_0 + 1.0f);
    *(float *)0x8C129AF0 = 0.333333284f;
    v0_6 = (0x10000);
    v0_8 = ((((int)stk + 8) + 0x28));
    v0_9 = (0x0);
    v0_10 = ((*(int *)(((int)stk + 12))));
    w0_2 = ((1.0f + 1.0f));
    w0_4 = ((w0_0 + 1.0f));
    w0_5 = ((w0_0 + 1.0f));
    goto L_8C0251E8;
    L_8C024054:;
    if ((v0_4 != 0x9D)) goto L_8C02405E;
    v0_4 = ((FUN_8c01a7e0(0x10006000, (((int)stk + 8) + 0x28), 0x0, (*(int *)(((int)stk + 12))), (1.0f + 1.0f), w0_6, w0_6)));
    goto L_8C0251EE;
    L_8C02405E:;
    if ((v0_4 != 0x9E)) goto L_8C024068;
    v0_4 = ((FUN_8c01f160((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C024068:;
    if ((v0_4 != 0xA3)) goto L_8C024072;
    v0_1 = (0x8C0C4630);
    v0_2 = (0x60000000);
    v0_6 = (((((struct o0_int *)0x8C0C4630)->v)));
    v0_8 = (0x8C129AF4);
    if ((w0_6 != (1.0f + 1.0f))) goto L_8C024BBC;
    v0_4 = (0x0);
    v0_3 = (v0_7);
    v0_5 = (v0_8);
    if (!(((unsigned int)v0_6 > (unsigned int)0x0))) goto L_8C024C8E;
    v0_7 = (0x1000000);
    goto L_8C024B50;
    L_8C024C8E:;
    (((struct o2C_uchar *)0x8C0C4630)->v) = v0_0;
    goto L_8C0251EE;
    L_8C024B50:;
    v0_6 = *(int *)((v0_5 + 0x0));
    v0_4 = (((((v0_6 == 0)) ? 1 : 0) | v0_2));
    v0_8 = (v0_5);
    if ((((((v0_6 == 0)) ? 1 : 0) | v0_2) == 0)) goto L_8C024BAE;
    v0_4 = (FUN_8c02243a((v0_8 + 0x10), (((int)stk + 8) + 0x28))) == 0;
    if (v0_4) goto L_8C024B86;
    v0_6 = FUN_8c02243a((v0_8 + 0x1C), (((int)stk + 8) + 0x1C));
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C024B86;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) | v0_7);
    goto L_8C0251EE;
    L_8C024B86:;
    v0_6 = FUN_8c02243a((v0_8 + 0x10), (((int)stk + 8) + 0x1C));
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C024BAE;
    v0_6 = FUN_8c02243a((v0_8 + 0x1C), (((int)stk + 8) + 0x28));
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C024BAE;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) | v0_7);
    goto L_8C0251EE;
    L_8C024BAE:;
    v0_6 = (unsigned int)(v0_3 + 0x1) < (unsigned int)(*(int *)((v0_1 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_5 = ((v0_5 + 0x60));
    if (v0_6) goto L_8C024B50;
    goto L_8C024C8E;
    L_8C024BBC:;
    *(unsigned int *)(((int)stk + 24)) = v0_7;
    v0_5 = (v0_8);
    if (((unsigned int)v0_6 <= (unsigned int)0x0)) goto L_8C024C2A;
    L_8C024BC6:;
    v0_8 = (v0_5);
    if (((((((*(int *)((v0_5 + 0x0))) == 0)) ? 1 : 0) | v0_2) == 0)) goto L_8C024C1C;
    v0_4 = (FUN_8c02243a((v0_8 + 0x10), (((int)stk + 8) + 0x28))) == 0;
    if (v0_4) goto L_8C024BF8;
    v0_6 = FUN_8c02243a((v0_8 + 0x1C), (((int)stk + 8) + 0x1C));
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C024BF8;
    goto L_8C0251EE;
    L_8C024BF8:;
    v0_4 = (FUN_8c02243a((v0_8 + 0x10), (((int)stk + 8) + 0x1C))) == 0;
    if (v0_4) goto L_8C024C1C;
    v0_6 = FUN_8c02243a((v0_8 + 0x1C), (((int)stk + 8) + 0x28));
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C024C1C;
    goto L_8C0251EE;
    L_8C024C1C:;
    v0_4 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = (v0_4 + 0x1);
    v0_5 = ((v0_5 + 0x60));
    if (((unsigned int)(v0_4 + 0x1) < (unsigned int)(*(int *)((v0_1 + 0x0))))) goto L_8C024BC6;
    L_8C024C2A:;
    v0_4 = ((FUN_8c01a7e0(v0_2, (((int)stk + 8) + 0x28), 0x0, (*(int *)(((int)stk + 12))), 0.099999994f, 1.0f, 1.0f)));
    v0_1 = *(int *)((v0_1 + 0x0));   /* manual: read after the call, as the original does (the call may write it) */
    v0_8 = (((((((v0_1 << 1) + v0_1) << 2) << 2) << 1) + 0x8C129AF4));
    v0_6 = (v0_7);
    L_8C024C54:;
    *(float *)((((v0_8 + 0x10) + v0_6) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + v0_6) + 0x0)));
    *(float *)((((v0_8 + 0x10) + (v0_6 + 0x4)) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + (v0_6 + 0x4)) + 0x0)));
    *(float *)((((v0_8 + 0x10) + ((v0_6 + 0x4) + 0x4)) + 0x0)) = (*(float *)((((((int)stk + 8) + 0x1C) + ((v0_6 + 0x4) + 0x4)) + 0x0)));
    v0_1 = (unsigned int)(((v0_6 + 0x4) + 0x4) + 0x4) < (unsigned int)v0_3;
    v0_6 = ((((v0_6 + 0x4) + 0x4) + 0x4));
    if (v0_1) goto L_8C024C54;
    goto L_8C024C8E;
    L_8C024072:;
    if ((v0_4 != 0xA7)) goto L_8C02407C;
    v0_4 = (0x8C024D84);
    v0_6 = (0x8C0C466C);
    if ((w0_6 > 0.00999999978f)) goto L_8C024CEE;
    *(unsigned char *)((v0_6 + 0x0)) = v0_7;
    goto L_8C0251EE;
    L_8C024CEE:;
    *(unsigned char *)((v0_6 + 0x0)) = v0_0;
    goto L_8C0251EE;
    L_8C02407C:;
    if ((v0_4 != 0xAA)) goto L_8C024086;
    *(unsigned int *)((((int)w0_6 << 2) + 0x8C130C1C)) = (*(int *)(((int)stk + 12)));
    v0_4 = (0x8C130C1C);
    FPUL_ = ((int)w0_6);
    goto L_8C0251EE;
    L_8C024086:;
    if ((v0_4 != 0xAB)) goto L_8C024090;
    *(volatile int *)(((int)stk + 16));
    *(volatile int *)(((int)stk + 20));
    v0_4 = ((FUN_8c02532c(w0_6)));
    goto L_8C0251EE;
    L_8C024090:;
    if ((v0_4 != 0xC8)) goto L_8C02409A;
    *(unsigned int *)0x8C0C947C = (int)w0_6;
    v0_4 = (0x8C0C947C);
    FPUL_ = ((int)w0_6);
    goto L_8C0251EE;
    L_8C02409A:;
    if ((v0_4 != 0x104)) goto L_8C0240A6;
    goto L_8C0251EE;
    L_8C0240A6:;
    if ((v0_4 != 0x105)) goto L_8C0240B2;
    goto L_8C0251EE;
    L_8C0240B2:;
    if ((v0_4 != 0x12C)) goto L_8C0240BE;
    goto L_8C0251EE;
    L_8C0240BE:;
    if ((v0_4 != 0x15E)) goto L_8C0240C8;
    v0_4 = ((FUN_8c01f8f4((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C0240C8:;
    if ((v0_4 != 0x15F)) goto L_8C0240D2;
    v0_4 = ((FUN_8c01fae0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C0240D2:;
    if ((v0_4 != 0x160)) goto L_8C0240DC;
    v0_4 = ((FUN_8c01fc80((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C0240DC:;
    if ((v0_4 != 0x163)) goto L_8C0240E6;
    v0_4 = ((FUN_8c01fde0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C0240E6:;
    if ((v0_4 != 0x164)) goto L_8C0240F0;
    v0_4 = ((FUN_8c01ff20((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C0240F0:;
    if ((v0_4 != 0x165)) goto L_8C0240FA;
    v0_4 = (0x8C0C4654);
    if (((*(signed char *)0x8C0C4654) != 0)) goto L_8C024D76;
    goto L_8C0251EE;
    L_8C024D76:;
    (((struct o24_uchar *)0x8C0C4630)->v) = v0_8;
    goto L_8C0251EE;
    L_8C0240FA:;
    if ((v0_4 != 0x18B)) goto L_8C024104;
    v0_4 = ((FUN_8c0200c0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C024104:;
    if ((v0_4 != 0x18C)) goto L_8C02410E;
    v0_4 = ((FUN_8c020240((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C02410E:;
    if ((v0_4 != 0x18D)) goto L_8C02411A;
    goto L_8C0251EE;
    L_8C02411A:;
    if ((v0_4 != 0x190)) goto L_8C024124;
    w0_1 = *(float *)(((int)stk + 8));
    w0_0 = (2.14748365e+09f);
    w0_6 = (w0_1);
    w0_2 = ((*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
    FPUL_ = (0x4F000000);
    if ((2.14748365e+09f > w0_1)) goto L_8C024DF4;
    w0_6 = ((w0_6 - (w0_0 + w0_0)));
    L_8C024DF4:;
    v0_4 = ((FUN_8c027902((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 12))), (int)w0_6, w0_2)));
    goto L_8C0251EE;
    L_8C024124:;
    if ((v0_4 != 0x198)) goto L_8C02412E;
    v0_4 = ((FUN_8c020640((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), w0_6)));
    goto L_8C0251EE;
    L_8C02412E:;
    v0_3 = (((v0_4 == 0x199)));
    if ((!v0_3)) goto L_8C024186;
    v0_2 = (v0_8);
    if ((v0_8 != 0)) goto L_8C024E4A;
    goto L_8C0251EE;
    L_8C024E4A:;
    v0_3 = (0x4503);
    L_8C024E4C:;
    *(float *)((v0_1 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    *(float *)((v0_5 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    v0_4 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 4) = v0_4;
    *(float *)((v0_4 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    w0_3 = *(float *)(((int)stk + 8));
    v0_4 = *(int *)(((int)stk + 12));
    w0_4 = (((float)(FUN_8c0686d0()) * 0.049999997f) / w0_0);
    v0_7 = FUN_8c01a7e0(v0_3, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), v0_4, w0_3, (w0_4 + 0.049999997f), (w0_4 + 0.049999997f));
    v0_4 = (v0_7);
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C024EAE;
    *(unsigned int *)((v0_6 + 0x4)) = v0_0;
    L_8C024EAE:;
    v0_6 = (v0_2 - 0x1) != 0;
    v0_2 = ((v0_2 - 0x1));
    if (v0_6) goto L_8C024E4C;
    goto L_8C0251EE;
    L_8C024186:;
    if ((v0_4 != 0x19A)) goto L_8C024190;
    v0_0 = v0_7;
    *(int *)((int)stk + 4) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_10 = (0x8C0C46E8);
    L_8C024EC0:;
    v0_4 = ((FUN_8c020ce0((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), v0_10, *(int *)((int)stk + 4), w0_6)));
    goto L_8C0251EE;
    L_8C024190:;
    if ((v0_4 != 0x19B)) goto L_8C02419A;
    v0_0 = v0_0;
    *(int *)((int)stk + 4) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_10 = (0x8C0C46EC);
    goto L_8C024EC0;
    L_8C02419A:;
    if ((v0_4 != 0x19C)) goto L_8C0241A4;
    v0_6 = (0x8C0C4670);
    v0_8 = (0x8C0C4674);
    if ((w0_6 != 0.0f)) goto L_8C024F28;
    if ((((((struct o0_float *)0x8C0C4674)->v)) != 1.0f)) goto L_8C024F28;
    *(float *)((v0_6 + 0x0)) = 320.0f;
    *(float *)((v0_9 + 0x0)) = ((*(float *)(((int)stk + 56))) + -1000.0f);
    v0_4 = (0x30);
    L_8C024F46:;
    w0_6 = ((*(float *)(((int)stk + 8))));
    goto L_8C024F48;
    L_8C024F28:;
    w0_1 = *(float *)(((int)stk + 8));
    w0_0 = (w0_1);
    if ((w0_1 != 1.0f)) goto L_8C024F36;
    *(float *)((v0_6 + 0x0)) = 0.0f;
    w0_1 = (0.0f);
    goto L_8C024F46;
    L_8C024F36:;
    w0_1 = ((1.0f + 1.0f));
    if ((w0_0 != (1.0f + 1.0f))) goto L_8C024F46;
    *(float *)((v0_6 + 0x0)) = 0.0f;
    *(float *)((v0_8 + 0x0)) = 0.0f;
    w0_1 = (0.0f);
    goto L_8C024F46;
    L_8C0241A4:;
    if ((v0_4 != 0x1AC)) goto L_8C0241AE;
    v0_4 = ((FUN_8c02142c((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C0241AE:;
    if ((v0_4 != 0x1AD)) goto L_8C0241B8;
    (((struct oC_uint *)0x8C0C4630)->v) = (*(int *)(((int)stk + 12)));
    *(float *)((v0_9 + 0x0)) = (((((struct o8_float *)((*(int *)(((int)stk + 20)))))->v)) + -13.3699999f);
    v0_4 = (0x8);
    goto L_8C0251EE;
    L_8C0241B8:;
    if ((v0_4 != 0x1B0)) goto L_8C0241C2;
    v0_2 = (v0_10);
    L_8C025010:;
    if ((v0_2 != 0)) goto L_8C024FA0;
    goto L_8C0251EE;
    L_8C024FA0:;
    *(float *)((v0_1 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    *(float *)((v0_5 + 0x0)) = (((((float)(FUN_8c0686d0()) * w0_1) / w0_0)) + w0_2);
    v0_3 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 4) = v0_3;
    *(float *)((v0_3 + 0x0)) = (((((float)(FUN_8c0686d0()) * 9.0f) / w0_0)) + 7.0f);
    w0_3 = *(float *)(((int)stk + 8));
    v0_3 = *(int *)(((int)stk + 12));
    w0_4 = (((float)(FUN_8c0686d0()) * 0.400000036f) / w0_0);
    v0_3 = FUN_8c01a7e0(0x3001, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), v0_3, w0_3, (w0_4 + 0.599999964f), (w0_4 + 0.599999964f));
    v0_4 = (v0_3);
    v0_2 = ((v0_2 - 1));
    v0_6 = (v0_3);
    if ((v0_3 == 0)) goto L_8C025010;
    *(unsigned int *)((v0_6 + 0x4)) = v0_0;
    goto L_8C025010;
    L_8C0241C2:;
    if ((v0_4 != 0x1B1)) goto L_8C0241CE;
    v0_1 = ((int (*)(int, int, int, int, float, float, float))(v0_2))(v0_6, v0_8, v0_9, v0_10, (((((struct o8_float *)0x8C0C4674)->v)) * 6.0f), w0_4, w0_5);
    w0_0 = (*(float *)(((int)stk + 48)));
    w0_0 = w0_0 + 1.0f * u576;
    *(float *)(((int)stk + 48)) = w0_0;
    w0_0 = -1.57079625f;
    w0_0 = w0_0 + 6.0f * ((((struct o8_float *)0x8C0C4674)->v));
    v0_1 = ((int (*)(float))(v0_2))(w0_0);
    w0_0 = (*(float *)(((int)stk + 52)));
    w0_0 = w0_0 + 1.0f * u582;
    *(float *)(((int)stk + 52)) = w0_0;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 7.0f;
    v0_1 = FUN_8c01a7e0(0x4003, (((int)stk + 8) + 0x28), (((int)stk + 8) + 0x1C), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8))), 0.599999964f, 0.599999964f);
    v0_4 = (v0_1);
    v0_6 = (v0_1);
    if ((v0_1 != 0)) goto L_8C025084;
    goto L_8C0251EE;
    L_8C025084:;
    *(unsigned int *)((v0_6 + 0x4)) = v0_0;
    goto L_8C0251EE;
    L_8C0241CE:;
    if ((v0_4 != 0x1B8)) goto L_8C0241DA;
    v0_4 = ((FUN_8c0218a6((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C0241DA:;
    if ((v0_4 != 0x1C2)) goto L_8C0241E6;
    w0_0 = *(float *)(((int)stk + 8));
    w0_1 = (((struct o60_float *)((*(int *)(((CAM_fn_hGetActiveCamera(0x1)) + 0x20)))))->v);
    v0_4 = ((FUN_8c07c8c0((((w0_0 > w0_1)) ? 1 : 0))));
    goto L_8C0251EE;
    L_8C0241E6:;
    if ((v0_4 != 0x1C3)) goto L_8C0241F2;
    v0_6 = (0x8C0C5480);
    if ((w0_6 == 1.0f)) goto L_8C025122;
    *(unsigned char *)((v0_6 + 0x0)) = v0_7;
    goto L_8C0251EE;
    L_8C025122:;
    *(unsigned char *)((v0_6 + 0x0)) = v0_0;
    goto L_8C0251EE;
    L_8C0241F2:;
    if ((v0_4 != 0x1C4)) goto L_8C0241FE;
    v0_6 = (0x8C0C806D);
    if ((w0_6 != 1.0f)) goto L_8C025126;
    goto L_8C025122;
    L_8C025126:;
    *(unsigned char *)((v0_6 + 0x0)) = v0_7;
    goto L_8C0251EE;
    L_8C0241FE:;
    if ((v0_4 != 0x1CC)) goto L_8C02420A;
    v0_4 = (0x8C0C4644);
    v0_0 = ((*(int *)(((int)stk + 12))));
    L_8C025146:;
    *(unsigned int *)((v0_4 + 0x0)) = v0_0;
    goto L_8C0251EE;
    L_8C02420A:;
    if ((v0_4 != 0x1E0)) goto L_8C024216;
    v0_4 = ((FUN_8c021a40((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C024216:;
    if ((v0_4 != 0x1E6)) goto L_8C024222;
    v0_4 = (0x8C0C4648);
    v0_0 = ((*(int *)(((int)stk + 12))));
    goto L_8C025146;
    L_8C024222:;
    if ((v0_4 != 0x1E9)) goto L_8C02422E;
    v0_4 = ((FUN_8c021e00((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C02422E:;
    if ((v0_4 != 0x1EA)) goto L_8C02423A;
    v0_4 = ((FUN_8c02820e((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 12))))));
    goto L_8C0251EE;
    L_8C02423A:;
    if ((v0_4 != 0x1F4)) goto L_8C024246;
    goto L_8C0251EE;
    L_8C024246:;
    if ((v0_4 != 0x226)) goto L_8C024252;
    (((struct o0_uint *)0x8C130C14)->v) = ((((struct o0_int *)0x8C0C5404)->v));
    (((struct o4_uint *)0x8C130C14)->v) = ((((struct o4_int *)0x8C0C5404)->v));
    v0_4 = (0x8C0C5404);
    goto L_8C0251EE;
    L_8C024252:;
    if ((v0_4 != 0x227)) goto L_8C02425E;
    (((struct o0_uint *)0x8C0C5404)->v) = ((((struct o0_int *)0x8C130C14)->v));
    (((struct o4_uint *)0x8C0C5404)->v) = ((((struct o4_int *)0x8C130C14)->v));
    (((struct o8_uint *)0x8C0C5404)->v) = v0_0;
    v0_4 = (0x8C0C540C);
    goto L_8C0251EE;
    L_8C02425E:;
    if (!((v0_4 != 0))) goto L_8C0251D6;
    goto L_8C0251D6;
    L_8C0251D6:;
    v0_6 = (0x4010000);
    v0_8 = ((((int)stk + 8) + 0x28));
    v0_9 = (0x0);
    v0_10 = ((*(int *)(((int)stk + 12))));
    w0_2 = ((1.0f + 1.0f));
    w0_4 = (1.0f);
    w0_5 = (1.0f);
    goto L_8C0251E8;
}

int FUN_8c096a00(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t5;
    register int t68;
    register int t73;
    register int t74;
    register int t14;
    int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t54;
    register int t57;
    register int t60;
    register int t79;
    register int t81;
    register int t84;
    register int t88;
    register int t94;
    register int t91;
    register int t130;
    register int t15;
    register int t32;
    register int t33;
    register int t34;

    if (((*(int *)((a4 + 0x20))) & 1) != 0) {
        t5 = 0x7F;
        if (((*(int *)((a4 + 0x20))) & 4) != 0) {
            t5 = (*(signed char *)((a4 + 0x4)));
        }
        *(unsigned char *)((a5 + 0x4)) = t5;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned char *)((a5 + 0x5)) = (*(signed char *)((a4 + 0x5)));
        *(unsigned char *)((a5 + 0x6)) = (*(signed char *)((a4 + 0x6)));
    } else {
        if (((((struct o0_int *)0x8C2E2C80)->v)) == 0) {
            FUN_0c187a88(a5, 0x8C0C9448, 0x8, a7);
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
        } else {
            *(unsigned char *)(((int)stk + 12)) = 0x40;
            *(unsigned char *)(((int)stk + 4)) = 0x0;
            *(unsigned int *)(((int)stk + 16)) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = 0x0;
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t21 = (((struct o4_int *)0x8C2E2C80)->v);
            t68 = 0x0;
            t73 = 0x10000;
            t74 = 0x0;
            if (t21 == 0) {
            } else {
                t14 = 0x0;
                t16 = 0x8C2E2C84;
                t17 = a4;
                t18 = 0x10000;
                t19 = 0x0;
                t20 = 0x0;
                for (;;) {
                    if ((*(int *)((t21 + 0x30))) != 0) {
                    } else {
                        t17 = 0x0;
                        if ((int)(*(int *)((a4 + 0x24))) > 0) {
                            for (;;) {
                                t15 = t17;
                                t15 = (t15 << 2);
                                t15 = (t15 << 1);
                                t15 = (t15 + (a4 + 0x28));
                                t16 = (*(int *)((t15 + 0x0)));
                                if (t16 != t21) {
                                    t17 = (t17 + 0x1);
                                    if ((int)t17 >= (int)(*(int *)((a4 + 0x24)))) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                        }
                        t15 = (*(int *)((a4 + 0x24)));
                        if (((int)t17 < (int)t15) && (t16 = a4, t32 = ((int)t17 >= (int)t15), t17 = (t17 << 2), t16 = (t16 + 0x28), t33 = (int)(((unsigned int)t17) >> 31), t17 = (t17 << 1), t17 = (t17 + t16), t34 = *(int *)((t17 + 0x4)), t34 != 0)) {
                            t15 = (*(int *)((a4 + 0x8)));
                            t17 = ((int)stk + 0);
                            t15 = (t15 - (*(int *)((t21 + 0x0))));
                            *(unsigned int *)(((int)stk + 20)) = t15;
                            t16 = (*(int *)((a4 + 0xC)));
                            t16 = (t16 - (*(int *)((t21 + 0x4))));
                            *(unsigned int *)(((int)stk + 24)) = t16;
                            t15 = (*(int *)((a4 + 0x10)));
                            t15 = (t15 - (*(int *)((t21 + 0x8))));
                            *(unsigned int *)(((int)stk + 28)) = t15;
                            t17 = (t17 + 0x14);
                            t14 = (SND_fn_rPseudoNormeVectorSnd(t17));
                            t17 = t14;
                            t14 = (*(int *)((a4 + 0x20)));
                            if ((t14 & 16) != 0) {
                                t18 = (*(int *)((a4 + 0x24)));
                                t18 = (t18 - 2);
                                t18 = (t18 << 2);
                                t18 = (t18 << 1);
                                t18 = (t18 + a4);
                                t18 = (t18 + 0x38);
                                t14 = (SND_fn_ucDistanceToVolumeEx(t17, t18, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
                            } else {
                                t14 = (SND_fn_ucDistanceToVolume(t17));
                            }
                            t16 = 0x8C095900;
                            t17 = a4;
                            t20 = t14;
                            t18 = t21;
                            t17 = (t17 + 0x8);
                            t14 = (SND_fn_ucPositionToPan(t17, t18, (t21 + 0x18), (t21 + 0x24)));
                            t17 = a4;
                            t18 = t21;
                            *(unsigned char *)(((int)stk + 12)) = t14;
                            t17 = (t17 + 0x8);
                            t14 = (SND_fn_ucPositionToDolby(t17, t18, (t21 + 0x18)));
                            t18 = a4;
                            t18 = (t18 + 0x14);
                            t17 = a4;
                            *(unsigned char *)(((int)stk + 4)) = t14;
                            t17 = (t17 + 0x8);
                            t14 = (SND_fn_rDopplerPitch(t17, t18, t21, (t21 + 0xC)));
                            t18 = t14;
                            t14 = (*(signed char *)(((int)stk + 12)));
                            t16 = (unsigned char)t20;
                            t17 = 0x7F;
                            t14 = (unsigned char)t14;
                            t15 = (*(int *)(((int)stk + 16)));
                            t54 = ((unsigned short)t16 * (unsigned short)t14);
                            t14 = (*(signed char *)(((int)stk + 4)));
                            t14 = (unsigned char)t14;
                            t16 = t54;
                            t17 = (t17 - t14);
                            t14 = (*(signed char *)(((int)stk + 12)));
                            t16 = ((int)t16 >> 7);
                            t14 = (unsigned char)t14;
                            t16 = (t16 * t17);
                            t16 = ((int)t16 >> 7);
                            t19 = (t19 + t16);
                            t16 = (unsigned char)t20;
                            t57 = ((0x7F - t14) * t16);
                            t16 = 0xFFFFFFF9;
                            t15 = (t15 + ((int)(((int)t57 << (int)t16) * t17) << (int)t16));
                            *(unsigned int *)(((int)stk + 16)) = t15;
                            t14 = (*(signed char *)(((int)stk + 4)));
                            t14 = (unsigned char)t14;
                            t60 = ((unsigned short)(unsigned char)t20 * (unsigned short)t14);
                            t14 = (*(int *)(((int)stk + 8)));
                            t14 = (t14 + ((int)t60 << (int)t16));
                            *(unsigned int *)(((int)stk + 8)) = t14;
                        }
                    }
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    t21 = (*(int *)((t21 + 0x38)));
                    if (t21 != 0) continue;
                    break;
                }
                t68 = t20;
                t73 = t18;
                t74 = t19;
            }
            if ((*(int *)(((int)stk + 0))) == 1) {
                *(unsigned char *)((a5 + 0x4)) = t68;
                *(unsigned char *)((a5 + 0x5)) = (*(signed char *)(((int)stk + 12)));
                *(unsigned char *)((a5 + 0x6)) = (*(signed char *)(((int)stk + 4)));
                *(unsigned int *)((a5 + 0x0)) = t73;
            } else {
                t79 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 16)) = ((int)((int)(*(int *)(((int)stk + 16))) / (int)t79));
                t81 = (int)((int)t74 / (int)t79);
                *(unsigned int *)(((int)stk + 8)) = ((int)((int)(*(int *)(((int)stk + 8))) / (int)t79));
                t84 = *(int *)(((int)stk + 16));
                *(unsigned char *)((a5 + 0x4)) = ((*(signed char *)(((int)stk + 8))) + (t84 + t81));
                t88 = 0x0;
                if (t81 == 0) {
                } else {
                    t88 = ((int)((int)(((((t81 << 2) << 2) << 2) << 1) - t81) / (int)(t84 + t81)));
                }
                *(unsigned char *)((a5 + 0x5)) = t88;
                t94 = 0x7F;
                if ((t84 + t81) == 0) {
                } else {
                    t91 = *(int *)(((int)stk + 8));
                    t94 = ((int)((int)(((((t91 << 2) << 2) << 2) << 1) - t91) / (int)(t84 + t81)));
                }
                *(unsigned char *)((a5 + 0x6)) = t94;
                *(unsigned int *)((a5 + 0x0)) = 0x10000;
            }
            *(unsigned int *)((a5 + 0x0)) = (SND_fn_rMulRealRealSnd((*(int *)((a5 + 0x0))), (*(int *)((a4 + 0x0)))));
            if (((*(int *)((a4 + 0x20))) & 4) != 0) {
                *(unsigned char *)((a5 + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)((a5 + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((a4 + 0x4)))) >> 7);
            }
        }
    }
    t130 = *(signed char *)((a4 + 0x7));
    *(unsigned char *)((a5 + 0x7)) = t130;
    return t130;
}

int FUN_8c080b96(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    FUN_8c0807e4();
    if (((((struct o0_int *)0x8C0C81C8)->v)) == 2) {
        (((struct oC_uint *)0x8C0C81C8)->v) = (((((struct oC_int *)0x8C0C81C8)->v)) + 0x1);
    }
    t0 = (((struct o828_int *)(a4))->v);
    t1 = (((struct o82C_int *)(a4))->v);
    if ((int)((((((struct o834_int *)(a4))->v)) + a5) - (t1 - t0)) > (int)((((struct o838_int *)(a4))->v))) {
        (((struct oC_uint *)0x8C0C81C8)->v) = (((((struct oC_int *)0x8C0C81C8)->v)) + 0x1);
        FUN_8c080840();
        t2 = 0xFFFFFFFF;
    } else {
        t3 = (t1 - t0);
        if ((int)(t1 - t0) >= (int)a5) {
            t3 = a5;
        }
        t4 = a5;
        if ((int)t3 > 0) {
            FUN_8c0809b0(a4, t3, a6);
            t4 = (a5 - t3);
        } else {
            t5 = (t1 - t0);
        }
        if (t4 == 0) {
            (((struct o0_uint *)0x8C0C81C8)->v) = 0x3;
            FUN_8c080840();
        } else {
            (((struct o4_uint *)0x8C2DE344)->v) = (t3 + a6);
            (((struct o8_uint *)0x8C2DE344)->v) = t4;
            if ((int)t4 > (int)(*(int *)0x8C0BC980)) {
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC984, 0x1C8);
            }
            t0 = (int)((int)t4 / (int)0x800);
            t1 = t0;
            if (((int)((int)t4 % (int)0x800)) != 0) {
                t1 = (t0 + 0x1);
            }
            t0 = (((t1 << 8) << 2) << 1);
            if ((int)(((((struct o834_int *)(a4))->v)) + (((t1 << 8) << 2) << 1)) <= (int)((((struct o838_int *)(a4))->v))) {
            } else {
                if ((int)(((((struct o834_int *)(a4))->v)) + t4) > (int)((((struct o838_int *)(a4))->v))) {
                    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC984, 0x1D8);
                }
                t0 = t4;
            }
            (((struct o828_uint *)(a4))->v) = 0x0;
            (((struct o82C_uint *)(a4))->v) = t0;
            (((struct o834_uint *)(a4))->v) = (((((struct o834_int *)(a4))->v)) + t0);
            for (;;) {
                t3 = gdFsReqRd32(((((struct o830_int *)(a4))->v)), t1, ((((struct o820_int *)(a4))->v)));
                *(unsigned int *)0x8C123AF0 = t3;
                if ((int)t3 < 0) continue;
                t0 = gdFsGetStat(((((struct o830_int *)(a4))->v)));
                if (t0 != 0) {
                    break;
                }
            }
            (((struct o0_uint *)0x8C2DE344)->v) = (*(int *)0x8C0C70C8);
            if ((int)(*(int *)0x8C123AF0) < 0) {
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC984, 0x1F2);
            } else {
                t1 = t0;
            }
            (((struct o0_uint *)0x8C0C81C8)->v) = 0x2;
            FUN_8c080840();
        }
        t2 = 0x1;
    }
    return t2;
}

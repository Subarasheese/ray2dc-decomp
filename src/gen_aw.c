/* Straight-line functions with calls and guards (batch gen_aw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o10_float { char p[0x10]; float v; };

struct o120_float { char p[0x120]; float v; };

struct o124_float { char p[0x124]; float v; };

struct o128_float { char p[0x128]; float v; };

struct o12C_float { char p[0x12C]; float v; };

struct o130_int { char p[0x130]; int v; };

struct o134_int { char p[0x134]; int v; };

struct o134_uint { char p[0x134]; unsigned int v; };

struct o138_int { char p[0x138]; int v; };

struct o13C_int { char p[0x13C]; int v; };

struct o13C_uint { char p[0x13C]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o140_int { char p[0x140]; int v; };

struct o144_float { char p[0x144]; float v; };

struct o174_float { char p[0x174]; float v; };

struct o178_float { char p[0x178]; float v; };

struct o17C_float { char p[0x17C]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o200_float { char p[0x200]; float v; };

struct o204_float { char p[0x204]; float v; };

struct o208_float { char p[0x208]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o404_float { char p[0x404]; float v; };

struct o40C_float { char p[0x40C]; float v; };

struct o42_short { char p[0x42]; short v; };

struct o4A_short { char p[0x4A]; short v; };

struct o4C_int { char p[0x4C]; int v; };

struct o4C_uint { char p[0x4C]; unsigned int v; };

struct o60_int { char p[0x60]; int v; };

struct o64_float { char p[0x64]; float v; };

struct o68_float { char p[0x68]; float v; };

struct o6C_float { char p[0x6C]; float v; };

struct o70_float { char p[0x70]; float v; };

struct o72_short { char p[0x72]; short v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oB4_int { char p[0xB4]; int v; };

struct oBC_float { char p[0xBC]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uchar { char p[0xC]; unsigned char v; };

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetScaleMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c025ee6(int);

int FUN_8c025f20(int, int);

int FUN_8c025fa0(int, int, int, int, float);

int FUN_8c04a8b8(int);

int FUN_8c050948(int, int, int, int);

int FUN_8c05096c(int, int);

int FUN_8c0509a8(int, float, float);

int FUN_8c050a5c(int, float);

int FUN_8c050aa6(int, float);

int FUN_8c050ae0(int, float, float, float, float);

int FUN_8c050bc0(int, int, float);

int FUN_8c050be0(int, int, float, float);

int fn_hIsTypeExistsInGeoObj(int, int);

int fn_p_stGetCurrentZoneSetOfType2(int, int);

int FUN_8c058c66(int);

int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);

int fn_bThisZdeFromOneVsAllZdeFromTwo(int, int, int, int, int);

int fn_bThisZdeFromOneVsThisZdeFromTwo(int, int, int, int, int, int);

int fn_bThisTypeFromOneVsThisTypeFromTwo(int, int, int, int);

int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);

int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int, int);

int fn_lGetZdxListNumberOfElements(int, int);

int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SECT_fn_vSendFogToViewport(int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0723e0(int, int);

int fn_p_stSwapNextParameter(int);

int FUN_8c072fcc(int);

int FUN_8c073d40(int, int, int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c076180(int, int, float);

int INT_fn_bDetectIntersectGeomObjWithGeomObj(int, int, int, int, int);

int FUN_8c083672(int);

int GEO_lCullingBox(int, int, int, int);

int FUN_8c087f46(int);

int FUN_8c0932dc(int);

int FUN_8c09341a(int);

int SECT_fn_p_stGetMinPointInBorder(int);

int SECT_fn_p_stGetMaxPointInBorder(int);

int HIE_fn_vSendStaticWorldToViewport(int, int, int);

int FUN_8c09fd30(int, int, int, int, float, float);

int FUN_8c0a027a(int, int, int, int);

int FUN_8c0a0ac0(int, int, int);

int FUN_8c0a0b96(int);

int FUN_8c0a12a0(int, int, int, int);

extern float _builtin_sqrtf(float);

int _ray2_slow_strcmp1(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c0a0dbc(int a4, float f4, float f5, float f6);

float GLI_pc_vRefreshOneCyclingTexture(int a4, int a5, int a6, int a7, float f4);

int GEO_hAllocGeometricObject(int a4, int a5);

int fn_p_stZDECondition(int a4, int a5, int a6, int a7);

int fn_p_stPersoLightProcedure(int a4, int a5, int a6, int a7);

int DNM_fn_vInitDynamic(int a4, int a5);

int FUN_8c027a3a(int a4, int a5);

int FUN_8c026ec0(int a4, int a5, int a6);

int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int a4, int a5, int a6, int a7);

int SCT_fn_lSendSectorToViewportStatic(int a4, int a5, int a6);

int fn_p_st3DFunc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c0a0dbc(int a4, float f4, float f5, float f6)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int R5;
    register int R6;
    register float F0;
    register float F1;
    register float F2;
    register float F5;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    R4 = a4;
    w0_0 = f4;
    w0_0 = f6;
    v0_0 = *(int *)((R4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_1 = (((struct o60_int *)(v0_0))->v);
    v0_0 = (R4);
    R4 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0A0DE6;
    v0_3 = (R4);
    if ((R4 == 1)) goto L_8C0A0DE6;
    L_8C0A10E8:;
    return v0_3;
    L_8C0A0DE6:;
    v0_1 = (((struct o72_short *)((*(int *)((v0_0 + 0xC)))))->v);
    v0_3 = (0x72);
    R4 = ((unsigned short)v0_1);
    if (((0x8 & (unsigned short)v0_1) == 0)) goto L_8C0A0DF8;
    goto L_8C0A10E8;
    L_8C0A0DF8:;
    if (((0x2000 & R4) == 0)) goto L_8C0A0E02;
    goto L_8C0A10E8;
    L_8C0A0E02:;
    v0_1 = *(signed char *)((0x74 + (*(int *)((v0_0 + 0x8)))));
    v0_3 = ((unsigned char)v0_1);
    if ((((unsigned char)v0_1 & 2) == 0)) goto L_8C0A0E12;
    goto L_8C0A10E8;
    L_8C0A0E12:;
    v0_2 = *(int *)0x8C123BBC;
    v0_1 = (0x8C123B08);
    R4 = ((*(int *)((v0_0 + 0x8))));
    w0_2 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C0A0E2A;
    w0_2 = ((w0_2 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C0A0E2A:;
    (((struct o68_float *)(R4))->v) = (((((struct o68_float *)(R4))->v)) + w0_2);
    v0_4 = *(short *)0x8C2CFF70;
    w0_1 = ((float)v0_4 * ((((struct oBC_float *)(v0_1))->v)));
    v0_3 = (0x68);
    v0_2 = (0x8C2CFF2C);
    w0_0 = (1000.0f);
    FPUL_ = (v0_4);
    if ((!((w0_1 * 1000.0f) > ((((struct o68_float *)((*(int *)((v0_0 + 0x8)))))->v))))) goto L_8C0A0E56;
    goto L_8C0A10E8;
    L_8C0A0E56:;
    *(float *)(((*(int *)((v0_0 + 0x8))) + v0_3)) = 0.0f;
    w0_1 = (0.0f);
    if (!((((((struct o6C_float *)((*(int *)((v0_0 + 0x8)))))->v)) == 0.0f))) goto L_8C0A0FFC;
    if ((!(((((struct o70_float *)((*(int *)((v0_0 + 0x8)))))->v)) > (((((struct oBC_float *)(v0_1))->v)) * 10000.0f)))) goto L_8C0A0EC0;
    *(unsigned char *)0x8C0CBA6E = 0x0;
    goto L_8C0A0FFC;
    L_8C0A0FFC:;
    v0_3 = FUN_8c09fd30(v0_0, (v0_0 + 0x44), (v0_0 + 0x20), ((((struct o42_short *)(v0_2))->v)), ((((struct o8_float *)(v0_2))->v)), ((((struct oC_float *)(v0_2))->v)));
    v0_4 = ((signed char)v0_3);
    if (((signed char)v0_3 != 0)) goto L_8C0A1024;
    (((struct o6C_float *)((*(int *)((v0_0 + 0x8)))))->v) = w0_1;
    v0_3 = (0x6C);
    goto L_8C0A10E8;
    L_8C0A1024:;
    v0_3 = (((struct oB4_int *)(v0_1))->v);
    R4 = ((*(int *)((v0_0 + 0x8))));
    w0_2 = ((float)v0_3);
    FPUL_ = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C0A103A;
    w0_2 = ((w0_2 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C0A103A:;
    (((struct o6C_float *)(R4))->v) = (((((struct o6C_float *)(R4))->v)) + w0_2);
    v0_2 = (((struct o4A_short *)(v0_2))->v);
    w0_2 = ((float)v0_2 * ((((struct oBC_float *)(v0_1))->v)));
    v0_3 = (0x6C);
    FPUL_ = (v0_2);
    if ((!(((((struct o6C_float *)((*(int *)((v0_0 + 0x8)))))->v)) > (w0_2 * w0_0)))) goto L_8C0A10A0;
    *(float *)(((*(int *)((v0_0 + 0x8))) + v0_3)) = w0_1;
    L_8C0A10CC:;
    v0_3 = ((FUN_8c0a0b96(v0_0)));
    goto L_8C0A10E8;
    L_8C0A10A0:;
    v0_1 = FUN_8c0a027a(v0_0, (v0_0 + 0x2C), 0x3, v0_4);
    v0_3 = ((signed char)v0_1);
    if (((signed char)v0_1 == 0)) goto L_8C0A10E8;
    (((struct o64_float *)((*(int *)((v0_0 + 0x8)))))->v) = w0_1;
    (((struct o6C_float *)((*(int *)((v0_0 + 0x8)))))->v) = w0_1;
    v0_1 = (signed char)(FUN_8c0a0ac0(v0_0, (((int)stk + 0) + 0x1C), 0x3)) != 0;
    if (v0_1) goto L_8C0A10D4;
    goto L_8C0A10CC;
    L_8C0A10D4:;
    FUN_8c0a12a0(v0_0, (((int)stk + 0) + 0x1C), R6, v0_4);
    v0_0 = *(int *)((v0_0 + 0x8));
    (((struct o75_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x75))) | 0x8);
    v0_3 = (0x75);
    goto L_8C0A10E8;
    L_8C0A0EC0:;
    *(float *)(((int)stk + 4)) = w0_1;
    *(float *)(((int)stk + 8)) = w0_1;
    *(float *)(((int)stk + 12)) = w0_1;
    FUN_8c05e6ea((((int)stk + 0) + 0x1C), ((*(int *)((v0_0 + 0x0))) + 0xF8));
    FUN_8c05e612((((int)stk + 0) + 0x10), (v0_0 + 0x44), (v0_0 + 0x20));
    v0_3 = (unsigned char)(FUN_8c076180((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4), 9.99999975e-05f)) == 0;
    w0_2 = (9.99999975e-05f);
    if (v0_3) goto L_8C0A0F06;
    goto L_8C0A0FFC;
    L_8C0A0F06:;
    v0_3 = (unsigned char)(FUN_8c076180((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), w0_2)) == 0;
    if (v0_3) goto L_8C0A0F1E;
    goto L_8C0A0FFC;
    L_8C0A0F1E:;
    w0_3 = *(float *)(((int)stk + 28));
    w0_4 = *(float *)(((int)stk + 32));
    w0_2 = *(float *)(((int)stk + 36));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = w0_4;
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = iaFsrra(w0_3);
    *(float *)(((int)stk + 28)) = (w0_2 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 32)) = (w0_2 * (*(float *)(((int)stk + 32))));
    *(float *)(((int)stk + 36)) = (w0_2 * (*(float *)(((int)stk + 36))));
    w0_3 = *(float *)(((int)stk + 16));
    w0_4 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = w0_4;
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = iaFsrra(w0_3);
    *(float *)(((int)stk + 16)) = (w0_2 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 20)) = (w0_2 * (*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 24)) = (w0_2 * (*(float *)(((int)stk + 24))));
    v0_3 = !((FUN_8c05e55c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C))) > 0.0f);
    v0_4 = (0x8C05E55C);
    if (v0_3) goto L_8C0A0FE0;
    w0_2 = ((FUN_8c05e55c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C))));
    L_8C0A0FEE:;
    if ((!(w0_2 > 0.899999976f))) goto L_8C0A0FFC;
    *(unsigned char *)0x8C0CBA6E = 0x0;
    goto L_8C0A0FFC;
    L_8C0A0FE0:;
    w0_2 = ((-(FUN_8c05e55c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C)))));
    goto L_8C0A0FEE;
}

int FUN_8c027a3a(int a4, int a5)
{
    register int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    int t27;
    register int t28;
    register int t29;

    t23 = *(signed char *)((a4 + 0x0));
    t24 = t23;
    if (t23 != 0) {
        t25 = t23;
        t23 = 0x0;
        for (;;) {
            t27 = *(signed char *)((a4 + t23));
            if ((t27 != 0) && (t27 != 86)) {
                t23 = (t23 + 0x1);
                continue;
            }
            t27 = (*(signed char *)(((t23 + a4) + 0x0)));
            if ((t27 != 0) && ((t0 = *(signed char *)(((t23 + a4) + 0x1)), t0 == 77) && (t1 = *(signed char *)(((t23 + a4) + 0x2)), t1 == 83))) {
                t27 = ((((struct o0_int *)0x8C0BDBF0)->v));
                if (t27 == 0) {
                    t25 = t23;
                    t25 = (t25 + a4);
                    *(unsigned char *)((t25 + 0x2)) = 0x55;
                } else {
                    t27 = (t23 + 0x2);
                    t27 = (t27 + a4);
                    t28 = (t23 + 0x2);
                    if ((*(signed char *)((t27 + 0x1))) != 0) {
                        t27 = (t23 + 0x2);
                        for (;;) {
                            t26 = t27;
                            t26 = (t26 + a4);
                            t27 = (t27 + 0x1);
                            t25 = t27;
                            t25 = (t25 + a4);
                            *(unsigned char *)((t26 + 0x0)) = (*(signed char *)((t26 + 0x1)));
                            if ((*(signed char *)((t25 + 0x1))) == 0) {
                                break;
                            }
                        }
                        t28 = t27;
                    }
                    *(unsigned char *)((a4 + t28)) = 0x0;
                }
            }
            t25 = (*(signed char *)((a4 + t23)));
            if (t25 != 0) {
                t23 = (t23 + 0x1);
            }
            t25 = (*(signed char *)((a4 + t23)));
            if (t25 == 0) {
                break;
            }
        }
        t0 = t23;
        t1 = t26;
        t24 = t25;
    }
    t23 = (((struct o0_int *)0x8C0BDBF0)->v);
    if (t23 != 0) {
        t25 = t0;
    } else {
        t0 = t23;
        t23 = t24;
        t24 = 0xFFFFFFFF;
        t26 = t1;
        for (;;) {
            t24 = (t24 + 0x1);
            t1 = t24;
            for (;;) {
                t27 = *(signed char *)((a4 + t1));
                if ((t27 != 0) && (t2 = 0x8C0C46F0, t23 = (signed char)t27, t3 = *(int *)((t2 + 0x0)), t0 = t3, t4 = *(signed char *)((t0 + 0x0)), t0 = t4, t23 != t0)) {
                    t1 = (t1 + 0x1);
                    continue;
                }
                break;
            }
            t23 = (*(signed char *)((a4 + t1)));
            t24 = t1;
            if (t23 != 0) {
                t27 = t1;
                t28 = (t1 + 0x1);
                t1 = 0x1;
                for (;;) {
                    t26 = (*(signed char *)((t28 + a4)));
                    if ((t26 != 0) && ((t23 = 0x8C0C46F0, t5 = *(int *)((t23 + 0x0)), t6 = *(signed char *)((t1 + t5)), t0 = t6, t0 != 0) && (t7 = *(signed char *)((t1 + t5)), t2 = t7, t0 = (signed char)t26, t0 == t2))) {
                        t1 = (t1 + 0x1);
                        t28 = (t28 + 0x1);
                        continue;
                    }
                    break;
                }
                t23 = (*(signed char *)((t1 + (*(int *)0x8C0C46F0))));
                if (t23 == 0) {
                    t23 = 0x8C0B91AC;
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    t0 = (t27 + a4);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t23 + 0x0)));
                    t23 = (t23 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (*(signed char *)(((t27 + a4) + 0x0)));
                    t1 = t27;
                    if (t0 != 0) {
                        t28 = t27;
                        for (;;) {
                            t28 = (t28 + 0x1);
                            t23 = (*(signed char *)((a4 + t28)));
                            if (t23 == 0) {
                                break;
                            }
                        }
                        t1 = t28;
                    }
                    t23 = (*(signed char *)((a4 + (t1 + 0x5))));
                    t27 = t1;
                    if (t23 != 0) {
                        t28 = t1;
                        t29 = (t1 + 0x5);
                        for (;;) {
                            t23 = (*(signed char *)((t29 + a4)));
                            t29 = (t29 + 0x1);
                            *(unsigned char *)((t28 + a4)) = t23;
                            t23 = (*(signed char *)((a4 + t29)));
                            t28 = (t28 + 0x1);
                            if (t23 == 0) {
                                break;
                            }
                        }
                        t27 = t28;
                    }
                    *(unsigned char *)((a4 + t27)) = 0x0;
                }
            }
            t23 = (*(signed char *)((a4 + t24)));
            if (t23 != 0) continue;
            break;
        }
        t25 = t24;
    }
    t0 = *(signed char *)0x8C0C42A4;
    if (t0 != 0) {
        t1 = (((struct o4_int *)0x8C0BDBF0)->v);
        if (t1 == 2) {
            t2 = _ray2_slow_strcmp1(a4, 0x8C0B91B8);
            if (t2 == 0) {
                for (t8 = 0; ; t8++) { *(unsigned char *)(a4 + t8) = *(unsigned char *)(0x8C0C4C2A + t8); if (*(unsigned char *)(0x8C0C4C2A + t8) == 0) break; }
                t2 = a4;
            } else {
                t3 = _ray2_slow_strcmp1(a4, 0x8C0B9260);
                if (t3 == 0) {
                    for (t9 = 0; ; t9++) { *(unsigned char *)(a4 + t9) = *(unsigned char *)(0x8C0C4CB9 + t9); if (*(unsigned char *)(0x8C0C4CB9 + t9) == 0) break; }
                    t3 = a4;
                } else {
                    t4 = _ray2_slow_strcmp1(a4, 0x8C0B92AC);
                    if (t4 == 0) {
                        for (t10 = 0; ; t10++) { *(unsigned char *)(a4 + t10) = *(unsigned char *)(0x8C0C4CF8 + t10); if (*(unsigned char *)(0x8C0C4CF8 + t10) == 0) break; }
                        t4 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0B94F0);
                        if (t5 == 0) {
                            for (t11 = 0; ; t11++) { *(unsigned char *)(a4 + t11) = *(unsigned char *)(0x8C0C4F04 + t11); if (*(unsigned char *)(0x8C0C4F04 + t11) == 0) break; }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0B9624);
                            t7 = t6;
                            if (t6 != 0) {
                            } else {
                                for (t12 = 0; ; t12++) { *(unsigned char *)(a4 + t12) = *(unsigned char *)(0x8C0C502C + t12); if (*(unsigned char *)(0x8C0C502C + t12) == 0) break; }
                                t7 = a4;
                            }
                            t5 = t7;
                        }
                        t4 = t5;
                    }
                    t3 = t4;
                }
                t2 = t3;
            }
            t3 = t2;
        } else {
            t2 = t1;
            if ((signed char)t0 != 0) {
                t1 = (((struct o4_int *)0x8C0BDBF0)->v);
                t4 = t1;
                if (t1 == 3) {
                    t1 = _ray2_slow_strcmp1(a4, 0x8C0C4C2A);
                    if (t1 == 0) {
                        for (t13 = 0; ; t13++) { *(unsigned char *)(a4 + t13) = *(unsigned char *)(0x8C0B91B8 + t13); if (*(unsigned char *)(0x8C0B91B8 + t13) == 0) break; }
                        t1 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0C4CB9);
                        if (t5 == 0) {
                            for (t14 = 0; ; t14++) { *(unsigned char *)(a4 + t14) = *(unsigned char *)(0x8C0B9260 + t14); if (*(unsigned char *)(0x8C0B9260 + t14) == 0) break; }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0C4CF8);
                            if (t6 == 0) {
                                for (t15 = 0; ; t15++) { *(unsigned char *)(a4 + t15) = *(unsigned char *)(0x8C0B92AC + t15); if (*(unsigned char *)(0x8C0B92AC + t15) == 0) break; }
                                t6 = a4;
                            } else {
                                t7 = _ray2_slow_strcmp1(a4, 0x8C0C4F04);
                                if (t7 == 0) {
                                    for (t16 = 0; ; t16++) { *(unsigned char *)(a4 + t16) = *(unsigned char *)(0x8C0B94F0 + t16); if (*(unsigned char *)(0x8C0B94F0 + t16) == 0) break; }
                                    t7 = a4;
                                } else {
                                    t8 = _ray2_slow_strcmp1(a4, 0x8C0C502C);
                                    t9 = t8;
                                    if (t8 == 0) {
                                        for (t17 = 0; ; t17++) { *(unsigned char *)(a4 + t17) = *(unsigned char *)(0x8C0B9624 + t17); if (*(unsigned char *)(0x8C0B9624 + t17) == 0) break; }
                                        t9 = a4;
                                    }
                                    t7 = t9;
                                }
                                t6 = t7;
                            }
                            t5 = t6;
                        }
                        t1 = t5;
                    }
                    t4 = t1;
                }
                t2 = t4;
            }
            t3 = t2;
        }
        t1 = t3;
    } else {
        t2 = t25;
        if ((signed char)t0 != 0) {
            t0 = (((struct o4_int *)0x8C0BDBF0)->v);
            t3 = t0;
            if (t0 == 3) {
                t0 = _ray2_slow_strcmp1(a4, 0x8C0C4C2A);
                if (t0 == 0) {
                    for (t18 = 0; ; t18++) { *(unsigned char *)(a4 + t18) = *(unsigned char *)(0x8C0B91B8 + t18); if (*(unsigned char *)(0x8C0B91B8 + t18) == 0) break; }
                    t0 = a4;
                } else {
                    t4 = _ray2_slow_strcmp1(a4, 0x8C0C4CB9);
                    if (t4 == 0) {
                        for (t19 = 0; ; t19++) { *(unsigned char *)(a4 + t19) = *(unsigned char *)(0x8C0B9260 + t19); if (*(unsigned char *)(0x8C0B9260 + t19) == 0) break; }
                        t4 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0C4CF8);
                        if (t5 == 0) {
                            for (t20 = 0; ; t20++) { *(unsigned char *)(a4 + t20) = *(unsigned char *)(0x8C0B92AC + t20); if (*(unsigned char *)(0x8C0B92AC + t20) == 0) break; }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0C4F04);
                            if (t6 == 0) {
                                for (t21 = 0; ; t21++) { *(unsigned char *)(a4 + t21) = *(unsigned char *)(0x8C0B94F0 + t21); if (*(unsigned char *)(0x8C0B94F0 + t21) == 0) break; }
                                t6 = a4;
                            } else {
                                t7 = _ray2_slow_strcmp1(a4, 0x8C0C502C);
                                t8 = t7;
                                if (t7 == 0) {
                                    for (t22 = 0; ; t22++) { *(unsigned char *)(a4 + t22) = *(unsigned char *)(0x8C0B9624 + t22); if (*(unsigned char *)(0x8C0B9624 + t22) == 0) break; }
                                    t8 = a4;
                                }
                                t6 = t8;
                            }
                            t5 = t6;
                        }
                        t4 = t5;
                    }
                    t0 = t4;
                }
                t3 = t0;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c026ec0(int a4, int a5, int a6)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F2;
    register float F3;
    register float F5;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_2 = (0x0);
    v0_3 = (v0_7);
    v0_4 = (0x0);
    w0_1 = (0.0f);
    if (((*(signed char *)0x8C0C52DC) == 0)) goto L_8C026F06;
    w0_0 = ((*(float *)0x8C0C52E4) * 1000.0f);
    w0_1 = (((1000.0f - w0_0) * 0.5f));
    L_8C026F06:;
    w0_3 = (((struct o404_float *)(v0_3))->v);
    w0_0 = (((struct o4_float *)0x8C0C4628)->v);
    w0_2 = (((((((struct o4_float *)((0x404 + v0_3)))->v)) * 0.099999994f)) + -50.0f);
    w0_4 = 50.0f;
    w0_4 = w0_4 + ((((struct o0_float *)0x8C0C4628)->v)) * w0_2;
    *(float *)((v0_0 + 0x0)) = (w0_1 + w0_3);
    *(float *)((v0_1 + 0x0)) = (w0_1 + w0_3);
    *(unsigned int *)(((int)stk + 0)) = (v0_1 + 0x4);
    w0_2 = (w0_4 * 10.0f);
    w0_2 = w0_2 + 10.0f * w0_0;
    *(unsigned int *)(((int)stk + 12)) = (v0_0 + 0x4);
    (((struct o4_float *)(v0_0))->v) = w0_2;
    (((struct o4_float *)(v0_1))->v) = w0_2;
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14), ((((struct o40C_float *)(v0_3))->v)));
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_3 + 0x0))));
    v0_5 = (0x3E8);
    v0_6 = (v0_3);
    v0_7 = (v0_8);
    w0_0 = (0.099999994f);
    w0_2 = (w0_2);
    w0_3 = ((w0_1 + w0_3));
    if (((signed char)v0_8 != 0)) goto L_8C026F7C;
    L_8C02716E:;
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 12));
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    *(float *)((v0_1 + 0x0)) = (((*(float *)((v0_1 + 0x0))) + 10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 8));
    v0_1 = *(int *)(((int)stk + 0));
    w0_1 = *(float *)((v0_1 + 0x0));
    *(float *)((v0_1 + 0x0)) = (((w0_1 + (float)v0_0) + 10.0f) * w0_0);
    v0_8 = (0x8C0271F0);
    w0_0 = ((((w0_1 + (float)v0_0) + 10.0f) * w0_0));
    FPUL_ = (v0_0);
    L_8C0271A6:;
    return v0_8;
    L_8C026F7C:;
    if (((signed char)v0_7 == 47)) goto L_8C026F86;
    v0_8 = *(int *)(((int)stk + 4));
    w0_4 = ((float)v0_8);
    FPUL_ = (v0_8);
    if (((signed char)v0_7 != 32)) goto L_8C02714C;
    w0_3 = ((w0_3 + ((float)(int)(w0_4 * 0.599999964f))));
    FPUL_ = ((int)(w0_4 * 0.599999964f));
    L_8C02714E:;
    if ((!(w0_3 > (*(float *)((v0_1 + 0x0)))))) goto L_8C027156;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C027156:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_6 + (v0_2 + 0x1)))));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_8);
    if (((signed char)v0_8 == 0)) goto L_8C02716E;
    goto L_8C026F7C;
    L_8C02714C:;
    w0_3 = ((w0_3 + w0_4));
    goto L_8C02714E;
    L_8C026F86:;
    v0_9 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_6 + (v0_2 + 0x1)))));
    v0_8 = (v0_9);
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if (((signed char)v0_9 != 0)) goto L_8C026F9E;
    goto L_8C0271A6;
    L_8C026F9E:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 76)) goto L_8C02704E;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C026FB2;
    goto L_8C0271A6;
    L_8C026FB2:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == 58)) goto L_8C026FBC;
    goto L_8C0271A6;
    L_8C026FBC:;
    if ((v0_4 == 0)) goto L_8C027020;
    v0_7 = FUN_8c025f20(((v0_2 + v0_6) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_5) >> 1));
    FPUL_ = ((((-v0_7) + v0_5) >> 1));
    L_8C02702C:;
    if ((!((*(float *)((v0_0 + 0x0))) > w0_3))) goto L_8C027034;
    *(float *)((v0_0 + 0x0)) = w0_3;
    L_8C027034:;
    v0_7 = *(int *)(((int)stk + 8));
    v0_8 = (w0_2 + (float)v0_7) > (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    if (v0_8) goto L_8C027048;
    goto L_8C02714E;
    L_8C027048:;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_2;
    goto L_8C02714E;
    L_8C027020:;
    w0_3 = w0_1;
    w0_3 = w0_3 + (*(float *)0x8C0C52E4) * ((((struct o404_float *)(v0_3))->v));
    w0_3 = (w0_3);
    goto L_8C02702C;
    L_8C02704E:;
    if ((v0_8 != 79)) goto L_8C0270C0;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C027060;
    goto L_8C0271A6;
    L_8C027060:;
    if (((signed char)v0_7 != 58)) goto L_8C02706A;
    goto L_8C02714E;
    L_8C02706A:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C027078;
    goto L_8C0271A6;
    L_8C027078:;
    if (((signed char)v0_7 != 58)) goto L_8C02706A;
    goto L_8C02714E;
    L_8C0270C0:;
    if (((signed char)v0_7 != 67)) goto L_8C027108;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0271A6;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 58)) goto L_8C0271A6;
    v0_7 = (v0_4 ^ 0x1) == 0;
    v0_4 = ((v0_4 ^ 0x1));
    if (v0_7) goto L_8C02714E;
    v0_7 = FUN_8c025f20(((v0_2 + v0_6) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_5) >> 1));
    FPUL_ = ((((-v0_7) + v0_5) >> 1));
    if ((!((*(float *)((v0_0 + 0x0))) > (float)(((-v0_7) + v0_5) >> 1)))) goto L_8C0270FE;
    *(float *)((v0_0 + 0x0)) = w0_3;
    L_8C0270FE:;
    if ((!(w0_3 > (*(float *)((v0_1 + 0x0)))))) goto L_8C027156;
    *(float *)((v0_1 + 0x0)) = w0_3;
    goto L_8C02714E;
    L_8C027108:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0271A6;
    if (((signed char)v0_7 == 58)) goto L_8C02714E;
    L_8C027118:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0271A6;
    if (((signed char)v0_7 != 58)) goto L_8C027118;
    goto L_8C02714E;
}

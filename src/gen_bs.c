/* Straight-line functions with calls and guards (batch gen_bs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o10C_uint { char p[0x10C]; unsigned int v; };

struct o110_uint { char p[0x110]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1E0_float { char p[0x1E0]; float v; };

struct o1E4_float { char p[0x1E4]; float v; };

struct o1E8_float { char p[0x1E8]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o210_float { char p[0x210]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_float { char p[0x30]; float v; };

struct o30_int { char p[0x30]; int v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_uint { char p[0x34]; unsigned int v; };

struct o38_uint { char p[0x38]; unsigned int v; };

struct o3C_int { char p[0x3C]; int v; };

struct o3C_uint { char p[0x3C]; unsigned int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o44_int { char p[0x44]; int v; };

struct o48_int { char p[0x48]; int v; };

struct o4C_int { char p[0x4C]; int v; };

struct o50_int { char p[0x50]; int v; };

struct o54_float { char p[0x54]; float v; };

struct o54_int { char p[0x54]; int v; };

struct o58_int { char p[0x58]; int v; };

struct o5C_float { char p[0x5C]; float v; };

struct o5C_int { char p[0x5C]; int v; };

struct o60_float { char p[0x60]; float v; };

struct o60_int { char p[0x60]; int v; };

struct o64_int { char p[0x64]; int v; };

struct o68_int { char p[0x68]; int v; };

struct o6C_int { char p[0x6C]; int v; };

struct o76_uchar { char p[0x76]; unsigned char v; };

struct o78_float { char p[0x78]; float v; };

struct o78_int { char p[0x78]; int v; };

struct o7C_float { char p[0x7C]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_short { char p[0x8]; short v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o88_int { char p[0x88]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oD4_int { char p[0xD4]; int v; };

struct oD4_uint { char p[0xD4]; unsigned int v; };

struct oD8_uint { char p[0xD8]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_0c187d98(int, int, int);

int GLI_xGetMaterialAmbientCoef(int, int);

int GLI_xGetMaterialColor(int, int);

int GLI_xGetMaterialDiffuseCoef(int, int);

int GLI_xGetMaterialSpecularCoef(int, int, int);

int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);

int GLI_lGetMaterialNumberOfAnimatedTexture(int);

int GLI_lGetCurrentAnimatedTextureNumber(int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c019e40(int);

int GMT_fn_b_ulIsValid(int);

int FUN_8c05a3fa(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_lPlayTransitionSnd(int, int, int, int, int, int);

int SND_fn_bSetNextTransitionSnd(int, int, int, int, int);

int SND_fn_bDoTransitionWithFadeSnd(int, int, int, int, int);

int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int, int);

int FUN_8c065198(int);

int FUN_8c065834(int, int);

int FUN_8c06596e(int, int);

int FUN_8c0678e0(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0687c0(int);

int fn_p_stOperatorGetPerso(int, int, int, int);

int FUN_8c072474(int, int);

int FUN_8c07275c(int, int, int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c090d60(int, int);

int FUN_8c090dac(int, int);

int FUN_8c093320(int);

int FUN_8c09341a(int);

int change_theme(int, int, int, int, int);

int start_new_theme(int, int, int, int, int);

int FUN_8c0964f6(int, int);

int FUN_8c09850a(void);

int FUN_8c098a42(void);

int FUN_8c098bc0(int);

int FUN_8c099d0c(int, int);

int FUN_8c099d66(int, int, int, int, int, int, int, int);

int fn_vTimerGetCounter(int, int);

int FUN_8c09d048(int, int, int, int);

int FUN_8c09f1a0(int, float);

float FUN_8c09f2c4(int);

int FUN_8c0a2880(int);

int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int, int, int, int);

int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int, int, int, int, int, int, int, int, int);

int FUN_8c0d5aa0(int);

int FUN_8c0d65cc(int);

int FUN_8c0e3dcc(void);

int FUN_8c0e4044(void);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

int _ray2_slow_strcmp1(int, int);

int kmiAllocateFB(int);

int kmiCalculateWorkSize(int);

int kmiCheckSysConfigSetting(int);

int kmiFLWCTRLInitFLWControl(void);

int kmiInitVertexBufferDesc(int);

int kmiSetDisplayClipSize(void);

int kmiSetVertexBufferBase(int);

int kmyEnableASyncCopy(int);

int kmyInitAllocator(int, int, int, int, int);

int kmySetDisplayFrameBuffer(int, int);

int kmySetStripBuffer(int, int);

int kmyZeroMemory(int, int);

int kmyiCheckNativeHandle(int);

int syChainAddHandler(int, int, int, int);

int syG2DmaReset(int);

int syG2DmaResumeAll(void);

int syG2DmaSetProtect(int, int);

int syG2DmaSuspendAll(void);

int kmSetSystemConfiguration(int a4);

int FUN_8c091628(int a4, int a5, int a6, int a7, int a8);

int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);

void MEC_fn_vDeleteHangingObstacle(int a4, int a5, int a6);

int FUN_8c04d74a(int a4);

int COL_fn_vStaticCollisionWithPartOfTreeForSector(int a4, int a5, int a6, int a7, int a8);

int FUN_0c2bbaac(void);

int FUN_8c099e9a(void);

int FUN_8c09f2f2(int a4, float f4);

int kmySetVirticalFilterMode(int a4, int a5);

int fn_p_stVisualGameMaterialFunction(int a4, int a5, int a6, int a7, float f4);

int fn_p_stGetCollision(int a4, int a5, int a6, int a7);

int fn_p_GetBooleanInArray(int a4, int a5, int a6, int a7);

int FUN_8c07daa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int TMR_fn_wStopTimer(int a4);

float FUN_8c092258(int a4, int a5, int a6, int a7, int a8);

int SND_fn_lPlayTheme(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int kmiWriteFBRegister(Stk29 s);

int FUN_8c091628(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];

    register int R0;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    v0_6 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned char *)((a8 + 0x0)) = 0x1;
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_2);
    v0_3 = (0x0);
    v0_4 = (v0_7);
    L_8C0917AA:;
    if (((int)v0_1 >= (int)(*(int *)(((int)stk + 0))))) goto L_8C0917B4;
    v0_5 = *(int *)(((int)stk + 4));
    v0_6 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_5)))->v);
    v0_5 = (((v0_1 * 0x68) + v0_5));
    v0_7 = ((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)));
    if (!(((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C0917A8;
    v0_6 = (unsigned char)(FUN_8c090dac(v0_4, (v0_5 + 0x4))) != 0;
    if (v0_6) goto L_8C09168A;
    goto L_8C0917A8;
    L_8C0917A8:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C0917AA;
    L_8C09168A:;
    w0_0 = (-0.5f);
    if ((v0_3 != 0)) goto L_8C091700;
    v0_3 = (v0_5);
    if ((((*(int *)((v0_4 + 0xC))) & 0x10) == 0)) goto L_8C0916AE;
    if (((unsigned char)(((0.0f > (*(float *)((v0_3 + 0x0))))) ? 1 : 0) != 0)) goto L_8C0916AE;
    L_8C0917B4:;
    return v0_3;
    L_8C0916AE:;
    w0_3 = *(float *)((v0_3 + 0x0));
    w0_1 = (w0_3);
    w0_2 = ((w0_3 + w0_0));
    if ((!((w0_3 + w0_0) > 0.0f))) goto L_8C0916BE;
    F14 = (w0_2);
    goto L_8C0917A8;
    L_8C0916BE:;
    w0_0 = (0.5f);
    F14 = (((-w0_1) + 0.5f));
    goto L_8C0917A8;
    L_8C091700:;
    FUN_8c05e612((((int)stk + 0) + 0x8), (v0_3 + 0x10), (v0_5 + 0x10));
    if ((!((*(float *)(((int)stk + 16))) > ((((struct o0_float *)0x8C091864)->v))))) goto L_8C0917A8;
    w0_2 = FUN_8c05e55c(v0_2, (v0_5 + 0x4));
    v0_6 = (0x8C05E55C);
    w0_1 = (w0_2);
    if ((!(((((struct o8_float *)0x8C091864)->v)) > w0_2))) goto L_8C0917A8;
    w0_4 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o4_float *)(v0_2))->v);
    w0_1 = (((struct o8_float *)(v0_2))->v);
    w0_2 = (w0_3 * w0_3);
    w0_2 = w0_2 + w0_4 * w0_4;
    w0_4 = *(float *)(((int)stk + 16));
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = (_builtin_sqrtf(w0_2));
    w0_2 = (w0_4);
    w0_3 = (w0_3);
    if ((w0_4 > 0.0f)) goto L_8C091756;
    w0_2 = ((-w0_2));
    L_8C091756:;
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    v0_7 = _builtin_sqrtf(w0_2) != 0.0f;
    v0_6 = (v0_5);
    w0_2 = (_builtin_sqrtf(w0_2));
    if (v0_7) goto L_8C091770;
    w0_2 = (1.0f);
    w0_1 = (1.0f);
    L_8C091774:;
    w0_3 = FUN_8c05e55c((v0_3 + 0x4), (v0_6 + 0x4));
    w0_1 = (w0_3);
    if ((!(w0_3 > w0_2))) goto L_8C0917A8;
    w0_3 = *(float *)((v0_5 + 0x0));
    w0_1 = ((w0_3 + w0_0));
    w0_2 = (w0_3);
    if (((w0_3 + w0_0) > 0.0f)) goto L_8C09179A;
    w0_1 = (((struct oC_float *)0x8C091864)->v);
    w0_0 = (w0_1);
    w0_1 = (((-w0_2) + w0_1));
    L_8C09179A:;
    if ((!(F14 > w0_1))) goto L_8C0917A8;
    *(unsigned char *)((a8 + 0x0)) = v0_0;
    v0_3 = (v0_5);
    F14 = (w0_1);
    goto L_8C0917A8;
    L_8C091770:;
    w0_2 = ((w0_1 / w0_2));
    goto L_8C091774;
}

int FUN_8c04d74a(int a4)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t9;
    register int t61;
    register int t15;
    register int t38;
    register int t39;
    register int t44;
    register int t16;
    register int t32;
    register int t33;
    register int t36;
    register int t17;
    register int t18;
    register int t19;
    register int t22;
    register int t23;
    register int t24;
    register int t30;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t0 = (((struct o8_short *)0x8C0C5F34)->v);
    t5 = 0x1F80;
    if ((unsigned short)t0 == 1) {
    } else {
        t5 = 0x11C0;
        if ((unsigned short)t0 == 2) {
        } else {
            t5 = 0x0;
            if ((unsigned short)t0 == 3) {
                t5 = 0x800;
            }
        }
    }
    t9 = FUN_8c065198((0x280 + (t5 + ((((unsigned short)((((struct o0_short *)0x8C0C5F34)->v)) - 1) << 8) << 1))));
    t19 = FUN_8c0678e0((*(int *)(((int)stk + 4))));
    t61 = 0x1;
    if ((int)t19 < (int)(t9 << 1)) {
        t15 = FUN_8c065834((*(int *)((((*(int *)(((int)stk + 4))) << 2) + 0x8C0BB6E8))), ((int)stk + 0));
        t38 = 0x0;
        t39 = t19;
        t44 = 0x0;
        if (t15 == 0) {
            t16 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t16 - 1);
            t32 = 0x0;
            t33 = t19;
            t36 = 0x0;
            if ((int)(t16 - 1) >= 0) {
                t17 = 0x0;
                t18 = 0x0;
                for (;;) {
                    FUN_8c06596e((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
                    t22 = _ray2_slow_strcmp1((((int)stk + 0) + 0x8), 0x8C0B9FA0);
                    if (t22 == 0) {
                        t19 = (t19 + t9);
                    } else {
                        t23 = _ray2_slow_strcmp1((((int)stk + 0) + 0x8), 0x8C0B9F90);
                        if (t23 == 0) {
                            t17 = 0x1;
                        } else {
                            t24 = FUN_0c187d98((((int)stk + 0) + 0x8), 0x8C0B9F78, 0x9);
                            if (t24 == 0) {
                                t18 = 0x1;
                            }
                        }
                    }
                    t30 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t30 - 1);
                    if ((int)(t30 - 1) < 0) {
                        break;
                    }
                }
                t32 = t18;
                t33 = t19;
                t36 = t17;
            }
            t38 = t32;
            t39 = t33;
            t44 = t36;
        }
        t61 = 0x1;
        if ((int)t39 < (int)(t9 << 1)) {
            if ((unsigned char)t44 != 0) {
                t61 = 0x1;
                if ((int)t39 < (int)t9) {
                    t61 = 0xFFFFFFFD;
                    if ((unsigned char)t38 != 0) {
                        t61 = 0xFFFFFFFC;
                    }
                }
            } else {
                t61 = 0xFFFFFFFD;
                if ((unsigned char)t38 != 0) {
                    t61 = 0xFFFFFFFC;
                    if ((int)t39 >= (int)t9) {
                        t61 = 0x1;
                    }
                }
            }
        }
    }
    return t61;
}

int FUN_8c099e9a(void)
{
    int stk[63];
    register int t59;
    register int t2;
    register int t4;
    register int t6;
    register int t7;
    register int t13;
    register int t15;
    register int t16;
    register int t17;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t5;
    int t11;
    register int t14;
    register int t24;
    register int t55;
    register int t47;

    t59 = 0xFFFFFF04;
    if (((((struct o1C_int *)0x8C0C9458)->v)) != 0) {
    } else {
        t2 = (FUN_8c09850a());
        t4 = 0x0;
        t6 = t5;
        t7 = 0x0;
        for (;;) {
            if ((int)t4 >= (int)0x3C) {
                break;
            }
            t6 = t4;
            t6 = (t6 << 2);
            t6 = (t6 << 2);
            t6 = (t6 + 0x8C2E6CD8);
            if ((((*(int *)((t6 + 0x0)))) != 0) && (t11 = *(int *)((t6 + 0x0)), t2 = t11, t2 != 3)) {
                t2 = t7;
                t2 = (t2 << 2);
                *(unsigned int *)(((((int)stk + 0) + 0xC) + t2)) = t4;
                t7 = (t7 + 0x1);
            }
            t4 = (t4 + 0x1);
        }
        t13 = (FUN_8c09d048((((int)stk + 0) + 0xC), t7, 0x4, 0x8C099C32));
        t15 = t14;
        t16 = (0x20 + (((int)stk + 0) + 0xC));
        t17 = 0x8;
        for (;;) {
            if ((int)t17 >= (int)t7) {
                break;
            }
            t15 = (*(int *)((t16 + 0x0)));
            t16 = (t16 + 0x4);
            t13 = t15;
            t13 = (t13 << 2);
            t13 = (t13 << 2);
            t13 = (*(int *)((0x8C2E6CD8 + t13)));
            if (t13 == 1) {
                t15 = (t15 << 2);
                t15 = (t15 << 2);
                t15 = (t15 + 0x8C2E6CD8);
                t15 = (*(int *)((t15 + 0x8)));
                t13 = (FUN_8c099d66(t15, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12)));
            } else {
                t24 = t15;
            }
            t17 = (t17 + 0x1);
            t15 = t24;
        }
        t29 = t7;
        if ((int)t7 > (int)0x8) {
            t29 = 0x8;
        }
        *(unsigned int *)(((int)stk + 4)) = t29;
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xC);
        t28 = t13;
        t30 = t15;
        t31 = t16;
        t32 = t17;
        t33 = (((int)stk + 0) + 0xC);
        t34 = t7;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 0))) >= (int)(*(int *)(((int)stk + 4)))) {
                break;
            }
            t30 = (*(int *)(((int)stk + 8)));
            t30 = (t30 + 0x4);
            *(unsigned int *)(((int)stk + 8)) = t30;
            t30 = (t30 - 4);
            t30 = (*(int *)((t30 + 0x0)));
            t33 = t30;
            t33 = (t33 << 2);
            t33 = (t33 << 2);
            t28 = t33;
            t28 = (*(int *)((0x8C2E6CD8 + t28)));
            if (t28 == 2) {
                t29 = 0x8C098A42;
                t31 = t33;
                t31 = (t31 + 0x8C2E6CD8);
                t31 = (*(int *)((t31 + 0x8)));
                t28 = (FUN_8c098a42());
                t34 = t28;
                t29 = 0x8C2E2CD8;
                t34 = (t34 << 8);
                t34 = (t34 + t29);
                t32 = t28;
                t30 = t34;
                t28 = (FUN_8c099d0c(t30, t31));
                t29 = 0x8C0C945C;
                *(unsigned int *)((t31 + 0x4)) = 0x0;
                *(unsigned int *)((t29 + 0x0)) = ((*(int *)((t29 + 0x0))) - 1);
                t29 = (*(int *)((t34 + 0x4)));
                if (t29 == 0) {
                    t29 = 0x8C098BC0;
                    t30 = t32;
                    t28 = (FUN_8c098bc0(t30));
                } else {
                    t29 = 0x5;
                    *(unsigned int *)((t34 + 0x4)) = t29;
                    t47 = t29;
                }
                t29 = t47;
                t30 = t33;
                t29 = 0x1;
                (((struct o0_uint *)0x8C0C9458)->v) = (((((struct o0_int *)0x8C0C9458)->v)) + 0x1);
                t30 = (t30 + 0x8C2E6CD8);
                *(unsigned int *)((t30 + 0x0)) = t29;
                *(unsigned int *)((t30 + 0x8)) = t34;
                *(unsigned int *)((t30 + 0x4)) = t32;
                t28 = (FUN_8c09850a());
            } else {
                t55 = t30;
            }
            t29 = (*(int *)(((int)stk + 0)));
            t30 = t55;
            t29 = (t29 + 0x1);
            *(unsigned int *)(((int)stk + 0)) = t29;
        }
        t59 = (FUN_8c09850a());
    }
    return t59;
}

int FUN_8c09f2f2(int a4, float f4)
{
    int t0;
    register int t1;
    register int t2;
    float u0;
    float u1;
    register float u2;
    register float u3;

    t1 = *(signed char *)((0x76 + (*(int *)((a4 + 0x8)))));
    t2 = t1;
    if (t1 == -2) {
    } else {
        if ((((*(signed char *)(((*(int *)((a4 + 0x0))) + 0x168))) & 0x1) != 0) && ((0x1 != 0) && (t0 = (((struct oC_short *)0x8C2CFF9C)->v), (t0 & 0x1) == 0))) {
            (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFE;
        } else {
            u2 = (((struct o7C_float *)(a4))->v);
            if (0.0f > (((((struct o5C_float *)((*(int *)((a4 + 0x8)))))->v)) * u2)) {
                u3 = (-u2);
                if (u2 > 0.0f) {
                    u3 = u2;
                }
                if (((-((((struct o0_float *)0x8C2CFF9C)->v))) + 3.1415925f) > u3) {
                    (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                }
            }
            if ((*(signed char *)(((*(int *)((a4 + 0x8))) + 0x76))) == 0) {
                (((struct o5C_float *)((*(int *)((a4 + 0x8)))))->v) = ((((struct o7C_float *)(a4))->v));
            }
            u2 = (((struct o78_float *)(a4))->v);
            u3 = u2;
            if (((*(signed char *)((0x76 + (*(int *)((a4 + 0x8)))))) == -1) && (u0 = (((struct o7C_float *)(a4))->v), u0 > 0.0f)) {
                u3 = (FUN_8c09f2c4(a4));
            }
            u0 = u3;
            if (((*(signed char *)((0x76 + (*(int *)((a4 + 0x8)))))) == 1) && (u1 = (((struct o7C_float *)(a4))->v), 0.0f > u1)) {
                u0 = (FUN_8c09f2c4(a4));
            }
            t0 = FUN_8c09f1a0(a4, u0);
            if ((signed char)t0 != 0) {
                if ((*(signed char *)(((*(int *)((a4 + 0x8))) + 0x76))) == 0) {
                    if (((((struct o7C_float *)(a4))->v)) > 0.0f) {
                        (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x1;
                    } else {
                        (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFF;
                    }
                }
            } else {
                if ((*(signed char *)(((*(int *)((a4 + 0x8))) + 0x76))) == 0) {
                    u0 = (((struct o7C_float *)(a4))->v);
                    u1 = (-u0);
                    if (u0 > 0.0f) {
                        u1 = u0;
                    }
                    if (!(((-((((struct o0_float *)0x8C2CFF9C)->v))) + 3.1415925f) > u1)) {
                        u1 = FUN_8c09f2c4(a4);
                        t0 = FUN_8c09f1a0(a4, u1);
                        if ((signed char)t0 != 0) {
                            if (((((struct o7C_float *)(a4))->v)) > 0.0f) {
                                (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFF;
                            } else {
                                (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x1;
                            }
                        } else {
                            (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFE;
                        }
                    } else {
                        (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFE;
                    }
                } else {
                    (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0xFFFFFFFE;
                }
            }
        }
        t2 = 0x76;
    }
    return t2;
}

int FUN_8c07daa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    t1 = *(int *)0x8C143AB0;
    t2 = *(signed char *)0x8C0C806E;
    u0 = (((struct o20_float *)(t1))->v);
    if ((t2 == 0) && (t0 = *(signed char *)0x8C0C4654, t0 != 0)) {
        u1 = *(float *)0x8C0C4658;
        t3 = t0;
        u2 = ((((((struct o14_float *)(t1))->v)) + u1) * 510.0f);
        u3 = (((((struct o1C_float *)(t1))->v)) + u1);
        u4 = ((((((struct o18_float *)(t1))->v)) + u1) * 510.0f);
    } else {
        t3 = t2;
        u2 = (((((struct o14_float *)(t1))->v)) * 510.0f);
        u3 = ((((struct o1C_float *)(t1))->v));
        u4 = (((((struct o18_float *)(t1))->v)) * 510.0f);
    }
    u1 = (((struct o30_float *)(t1))->v);
    u5 = (((struct o24_float *)(t1))->v);
    u6 = (((struct o28_float *)(t1))->v);
    u7 = (((struct o2C_float *)(t1))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 52));
    t2 = t0;
    t4 = 0x8C0C806E;
    t5 = t3;
    t3 = a4;
    t6 = a5;
    t7 = t1;
    t1 = a7;
    u8 = 510.0f;
    for (;;) {
        t8 = (short)t3 == 0;
        t3 = (t3 - 1);
        if (t8) {
            break;
        }
        t5 = (*(short *)((t6 + 0x0)));
        t2 = (*(int *)(((int)_builtin_get_gbr() + 60)));
        t5 = (t5 << 2);
        u8 = u2;
        t8 = t2;
        t5 = (t5 << 2);
        t8 = (t8 + t5);
        u9 = (u5 * 510.0f);
        u10 = (*(float *)((t8 + 0x0)));
        t2 = 0x4;
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u6 * 510.0f);
        t2 = 0x8;
        t7 = (int)u8;
        u8 = u4;
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u7 * 510.0f);
        t2 = 0xC;
        t1 = t7;
        t7 = (int)u8;
        u8 = (u3 * 510.0f);
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        u10 = (*(float *)((t8 + t2)));
        u9 = (u1 * 510.0f);
        t4 = t7;
        t7 = (int)u8;
        u8 = (u0 * 510.0f);
        u11 = u8;
        u11 = u11 + u9 * u10;
        u8 = u11;
        t8 = (int)u8;
        if ((int)t1 > (int)0xFF) {
            t1 = 0xFF;
        } else {
            if ((int)t1 < 0) {
                t1 = 0x0;
            }
        }
        if ((int)t4 > (int)0xFF) {
            t4 = 0xFF;
        } else {
            if ((int)t4 < 0) {
                t4 = 0x0;
            }
        }
        if ((int)t7 > (int)0xFF) {
            t7 = 0xFF;
        } else {
            if ((int)t7 < 0) {
                t7 = 0x0;
            }
        }
        if ((int)t8 > (int)0xFF) {
            t8 = 0xFF;
        } else {
            if ((int)t8 < 0) {
                t8 = 0x0;
            }
        }
        t8 = (t8 << 16);
        t2 = (*(short *)((t6 + 0x0)));
        t6 = (t6 + 0x2);
        t8 = (t8 << 8);
        t1 = (t1 << 16);
        t8 = (t8 | t1);
        t4 = (t4 << 8);
        t8 = (t8 | t4);
        t8 = (t8 | t7);
        t2 = (t2 << 2);
        *(unsigned int *)((t0 + t2)) = t8;
    }
    return t2;
}

float FUN_8c092258(int a4, int a5, int a6, int a7, int a8)
{
    int stk[9];

    register int R2;
    register int R3;
    register float F0;
    register float F2;
    register float F3;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    v0_4 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    v0_5 = (0x44);
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (a8);
    L_8C0923BC:;
    if (((int)v0_0 >= (int)(*(int *)(((int)stk + 0))))) goto L_8C0923C6;
    v0_3 = *(int *)(((int)stk + 8));
    v0_6 = (((struct o2E_short *)(((v0_0 * 0x68) + v0_3)))->v);
    v0_5 = (v0_6);
    v0_3 = (((v0_0 * 0x68) + v0_3));
    v0_4 = ((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)));
    if (!(((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C0923BA;
    v0_5 = (unsigned char)(FUN_8c090d60(v0_1, (v0_3 + 0x4))) == 0;
    v0_4 = (0x8C05E612);
    v0_4 = (0x63);
    v0_6 = (0x8C05E55C);
    if (v0_5) goto L_8C092380;
    w0_0 = FUN_8c05e55c((v0_3 + 0x4), (*(int *)(((int)stk + 4))));
    F0 = (w0_0);
    w0_1 = (w0_0);
    if ((w0_0 > 0.0f)) goto L_8C092344;
    FUN_8c05e612((((int)stk + 0) + 0x18), (v0_3 + 0x10), (0xD0 + v0_1));
    *(float *)(((int)stk + 12)) = (((((struct o54_float *)(v0_3))->v)) * ((((struct o1E0_float *)(v0_1))->v)));
    *(float *)(((int)stk + 16)) = (((((struct o54_float *)(v0_3))->v)) * ((((struct o1E4_float *)(v0_1))->v)));
    *(float *)(((int)stk + 20)) = (((((struct o54_float *)(v0_3))->v)) * ((((struct o1E8_float *)(v0_1))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
    w0_0 = FUN_8c05e55c((v0_3 + 0x4), (((int)stk + 0) + 0x18));
    F0 = (w0_0);
    if ((!(w0_0 > 0.0f))) goto L_8C0923BA;
    (((struct o2E_ushort *)(v0_3))->v) = v0_4;
    v0_5 = (0x2E);
    goto L_8C0923BA;
    L_8C0923BA:;
    v0_0 = ((v0_0 + 0x1));
    goto L_8C0923BC;
    L_8C092344:;
    (((struct o2E_ushort *)(v0_3))->v) = v0_4;
    v0_5 = (0x2E);
    goto L_8C0923BA;
    L_8C092380:;
    v0_6 = FUN_8c090dac(v0_1, (v0_3 + 0x4));
    v0_5 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 != 0)) goto L_8C0923BA;
    if ((v0_2 == 0)) goto L_8C0923BA;
    FUN_8c05e612((((int)stk + 0) + 0x18), (v0_3 + 0x10), (v0_2 + 0x10));
    w0_0 = FUN_8c05e55c((v0_2 + 0x4), (((int)stk + 0) + 0x18));
    v0_5 = (0x8C0924E4);
    F0 = (w0_0);
    if ((!((*(float *)0x8C0924E4) > w0_0))) goto L_8C0923BA;
    (((struct o2E_ushort *)(v0_3))->v) = v0_4;
    v0_5 = (0x2E);
    goto L_8C0923BA;
    L_8C0923C6:;
    return F0;
}

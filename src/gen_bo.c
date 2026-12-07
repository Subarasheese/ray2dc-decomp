/* Straight-line functions with calls and guards (batch gen_bo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o120_float { char p[0x120]; float v; };

struct o124_float { char p[0x124]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o2_short { char p[0x2]; short v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o24_float { char p[0x24]; float v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o2A_uchar { char p[0x2A]; unsigned char v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_float { char p[0x30]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_short { char p[0x4]; short v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o5C_uint { char p[0x5C]; unsigned int v; };

struct o6_short { char p[0x6]; short v; };

struct o68_int { char p[0x68]; int v; };

struct o6C_int { char p[0x6C]; int v; };

struct o78_uint { char p[0x78]; unsigned int v; };

struct o7C_uint { char p[0x7C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_uint { char p[0x80]; unsigned int v; };

struct o84_uint { char p[0x84]; unsigned int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oE0_int { char p[0xE0]; int v; };

int FUN_0c187a88(int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c01342a(void);

int POS_fn_vGetScaleMatrix(int, int, int, int);

int POS_fn_vGetTransformMatrix(int, int, int, int);

int erase_association(int);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c02059e(int);

int FUN_8c0205d8(int);

int FUN_8c0337f4(int, int);

int FUN_8c0388c0(float);

int FUN_8c0388f8(void);

int FUN_8c0389f8(void);

int FUN_8c0423c0(int, int);

int FUN_8c04297e(int, int);

int FUN_8c043074(int, int);

int FUN_8c0430b6(int);

int FUN_8c0454fe(int, int, int, int, int, int, int, int, int, int);

int FUN_8c04991e(int);

int FUN_8c04ce12(int);

int FUN_8c04cfa4(int, int);

int FUN_8c04d40c(int, int, int, int);

int FUN_8c04d8da(int);

int FUN_8c04d960(int);

int FUN_8c051d00(int);

int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);

int PLA_fn_vDesInitAllChildOfCharacter(int, int);

int TFMT_wPositionModulesAccordingToText(int, int, int, int, int, int, int, float);

int FUN_8c05b2c8(int, int, int);

int FUN_8c05b4e0(int, int);

int FUN_8c05cad6(void);

int FUN_8c05cdf8(void);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e698(int, int);

int SND_fn_lPlaySnd(int, ...);

int SND_fn_vDisplayError(void);

int SND_fn_vDisplayErrorEx(void);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c066280(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c071ce0(int);

int FUN_8c07a340(int, int, float);

int fn_vActivateChannel(int, int, int);

int FUN_8c08358a(int, int, int, int);

int FUN_8c0835ba(int);

int FUN_8c090d60(int, int);

int FUN_8c094f60(void);

int FUN_8c0a11c0(int, int);

float FUN_8c0ac154(float, float);

extern void _builtin_ftrv(float *, float *);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_prefetch(void *);

extern void _builtin_st_ext(float (*)[4]);

int gdFsChangeDir(int);

int gdFsSetDir(void);

int kmyGetDisplayRegionSize(int, int, int, int);

int kmyMemCopy(int, int, int);

int FUN_8c07f4b4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int FUN_8c021e00(int a4, int a5, int a6);

int FUN_8c04de00(int a4);

int FUN_8c0429d2(int a4, int a5);

int FUN_8c091338(int a4, int a5, int a6);

int CAM_fn_vCineinfoFree(int a4);

int FUN_8c07fd18(int a4, int a5);

int FUN_8c043f54(int a4, int a5, int a6);

int FUN_8c07ef20(int a4, int a5, float f4, float f5, float f6, float f7);

float FUN_8c0a0394(int a4, int a5);

int FUN_8c035f40(float f4, float f5);

int fn_p_stChangeScreen(int a4, int a5, int a6, int a7);

int FUN_8c04924a(int a4, int a5, int a6);

int POS_fn_vSetRotationMatrix(int a4, int a5, int a6, int a7);

int fn_p_stBuildObjectTableFromTableAndStringProcedure(int a4, int a5, int a6, int a7);

int associe_sound(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);

int SND_fn_lPlaySeq(int a4, int a5, int a6, int a7, int a8, int a9);

int kmyGetDisplayParametersInfo(int a4, int a5, int a6);

int FUN_8c07f4b4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[9];
    register float u4;
    register float u7;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register float u39;
    register int t42;
    register float u44;
    register float u47;
    register float u50;
    register float u53;
    register float u57;
    register int t59;
    register int t72;
    int t5;
    register float u16;
    register float u17;
    register float u18;
    register int t35;
    register float u36;
    register float u37;
    register float u38;

    t34 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t29 = *(int *)0x8C143AB0;
    u4 = (((struct o20_float *)(t29))->v);
    if (((*(signed char *)0x8C0C806E) == 0) && (t5 = *(signed char *)0x8C0C4654, t5 != 0)) {
        u7 = (((struct o0_float *)0x8C0C4658)->v);
        u16 = ((((((struct o18_float *)(t29))->v)) + u7) * 510.0f);
        u17 = (((((struct o1C_float *)(t29))->v)) + u7);
        u18 = ((((((struct o14_float *)(t29))->v)) + u7) * 510.0f);
    } else {
        u16 = (((((struct o18_float *)(t29))->v)) * 510.0f);
        u17 = ((((struct o1C_float *)(t29))->v));
        u18 = (((((struct o14_float *)(t29))->v)) * 510.0f);
    }
    u20 = (((struct o30_float *)(t29))->v);
    u21 = (((struct o24_float *)(t29))->v);
    u22 = (((struct o28_float *)(t29))->v);
    u23 = (((struct o2C_float *)(t29))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    t27 = 0x8C07F610;
    t28 = a4;
    t30 = a6;
    t31 = a7;
    t32 = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t33 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u39 = 510.0f;
    for (;;) {
        t42 = (short)t28 == 0;
        t28 = (t28 - 1);
        if (t42) {
            break;
        }
        u38 = (*(float *)((t33 + 0x0)));
        t27 = 0x4;
        u39 = u18;
        u36 = (u21 * 510.0f);
        u44 = u39;
        u44 = u44 + u36 * u38;
        u39 = u44;
        u38 = (*(float *)((t33 + t27)));
        t27 = 0x8;
        u36 = (u22 * 510.0f);
        t29 = (int)u39;
        u39 = u16;
        u47 = u39;
        u47 = u47 + u36 * u38;
        u39 = u47;
        u38 = (*(float *)((t33 + t27)));
        u36 = (u23 * 510.0f);
        t27 = 0xC;
        t35 = (int)u39;
        u39 = (u17 * 510.0f);
        u50 = u39;
        u50 = u50 + u36 * u38;
        u39 = u50;
        u38 = (*(float *)((t33 + t27)));
        u36 = (u20 * 510.0f);
        t27 = 0x4;
        t31 = (int)u39;
        u39 = (u4 * 510.0f);
        u53 = u39;
        u53 = u53 + u36 * u38;
        u39 = u53;
        u38 = ((((struct o24_float *)0x8C0C4658)->v));
        u36 = 2.5f;
        t30 = (int)u39;
        u39 = (*(float *)((t34 + 0x0)));
        u57 = u39;
        u57 = u57 + u36 * u38;
        u39 = u57;
        u38 = (*(float *)((t34 + t27)));
        t27 = 0x8C2CB938;
        u39 = (u39 + u38);
        u39 = (u39 * 40.7436638f);
        t59 = (int)u39;
        u39 = 0.0f;
        u37 = (*(float *)((((t59 & 0xFF) << 2) + t27)));
        if (u37 > u39) {
            u37 = (u37 * 50.0f);
            *(unsigned int *)((t32 + 0x0)) = (((unsigned char)(int)u37 << 16) | 0x0);
        } else {
            *(unsigned int *)((t32 + 0x0)) = 0x0;
        }
        t32 = (t32 + 0x4);
        if ((int)t29 > (int)0xFF) {
            t29 = 0xFF;
        } else {
            if ((int)t29 < 0) {
                t29 = 0x0;
            }
        }
        if ((int)t35 > (int)0xFF) {
            t35 = 0xFF;
        } else {
            if ((int)t35 < 0) {
                t35 = 0x0;
            }
        }
        if ((int)t31 > (int)0xFF) {
            t31 = 0xFF;
        } else {
            if ((int)t31 < 0) {
                t31 = 0x0;
            }
        }
        if ((int)t30 > (int)0xFF) {
            t30 = 0xFF;
        } else {
            if ((int)t30 < 0) {
                t30 = 0x0;
            }
        }
        t30 = (t30 << 16);
        t72 = *(int *)(((int)stk + 0));
        t30 = (t30 << 8);
        t29 = (t29 << 16);
        t35 = (t35 << 8);
        t30 = (t30 | t29);
        t30 = (t30 | t35);
        t30 = (t30 | t31);
        *(unsigned int *)(((int)stk + 0)) = (t72 + 0x4);
        t34 = (t34 + 0xC);
        *(unsigned int *)((((t72 + 0x4) - 0x4) + 0x0)) = t30;
        t33 = (t33 + 0x10);
    }
    return t27;
}

int FUN_8c021e00(int a4, int a5, int a6)
{
    int stk[17];
    register int t0;
    register int t4;
    register int t8;
    register int t14;
    register int t16;
    register float u21;
    register int t25;
    register float u30;
    register int t34;
    register float u39;
    register int t45;
    register int t49;
    register float u54;
    register int t56;
    register int t57;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    t0 = *(int *)(((int)stk + 12));
    (((struct o0_float *)0x8C130BD4)->v) = (*(float *)((t0 + 0x0)));
    (((struct o4_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t0))->v));
    (((struct o8_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t0 + 0x4)))->v));
    t4 = *(int *)(((int)stk + 8));
    (((struct oC_float *)0x8C130BD4)->v) = (*(float *)((t4 + 0x0)));
    (((struct o10_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t4))->v));
    (((struct o14_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t4 + 0x4)))->v));
    t8 = *(int *)(((int)stk + 8));
    (((struct o18_float *)0x8C130BD4)->v) = (*(float *)((t8 + 0x0)));
    (((struct o1C_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t8))->v));
    (((struct o20_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t8 + 0x4)))->v));
    FUN_8c02059e(0x8C130BE0);
    FUN_8c0205d8(0x8C130BEC);
    *(unsigned int *)(((int)stk + 40)) = (((int)stk + 8) + 0x30);
    *(unsigned int *)(((int)stk + 36)) = ((((int)stk + 8) + 0x30) + 0x4);
    *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 8) + 0x30) + 0x8);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 8) + 0x24);
    *(unsigned int *)(((int)stk + 32)) = ((((int)stk + 8) + 0x24) + 0x4);
    t14 = 0x5;
    for (;;) {
        t16 = (*(int *)(((int)stk + 40)));
        *(int *)((int)stk + 4) = t16;
        u21 = (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
        u21 = u21 + 12.0f * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)));
        *(float *)(((int)stk + 0)) = u21;
        *(float *)((t16 + 0x0)) = ((u21 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
        t25 = (*(int *)(((int)stk + 36)));
        *(int *)((int)stk + 4) = t25;
        u30 = ((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v));
        u30 = u30 + 12.0f * ((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v));
        *(float *)(((int)stk + 0)) = u30;
        *(float *)((t25 + 0x0)) = ((u30 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
        t34 = (*(int *)(((int)stk + 28)));
        *(int *)((int)stk + 4) = t34;
        u39 = ((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v));
        u39 = u39 + 12.0f * ((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v));
        *(float *)(((int)stk + 0)) = u39;
        *(float *)((t34 + 0x0)) = ((u39 + ((((float)(FUN_8c0686d0()) * 5.0f) / 32767.0f))) + 1.0f);
        *(float *)(((int)stk + 16)) = (((((float)(FUN_8c0686d0()) * 0.0299999975f) / 32767.0f)) + 0.0199999996f);
        t45 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 4) = t45;
        *(float *)((t45 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        t49 = (*(int *)(((int)stk + 32)));
        *(int *)((int)stk + 4) = t49;
        *(float *)((t49 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        (((struct o8_float *)((((int)stk + 8) + 0x24)))->v) = (((((float)(FUN_8c0686d0()) * 3.0f) / 32767.0f)) + -5.5f);
        u54 = *(float *)(((int)stk + 16));
        t56 = FUN_8c01a7e0(0x8700B, (((int)stk + 8) + 0x30), (((int)stk + 8) + 0x24), (*(int *)(((int)stk + 20))), 0.5f, u54, u54);
        t57 = t56;
        if (t56 != 0) {
            *(unsigned int *)((t56 + 0x4)) = 0x10;
            (((struct o5C_uint *)(t56))->v) = 0x8C021CA0;
            t57 = 0x5C;
        }
        t14 = (t14 - 0x1);
        if (t14 != 0) continue;
        break;
    }
    return t57;
}

int FUN_8c04de00(int a4)
{
    int stk[7];
    register int t46;
    register int t1;
    register int t2;
    register int t8;
    register int t10;
    register int t26;
    register int t34;

    t46 = 0x0;
    if ((unsigned int)(a4 - 1) >= (unsigned int)(*(int *)0x8C2D0F38)) {
    } else {
        t1 = FUN_8c04d8da(0x0);
        t46 = t1;
        if (t1 != 1) {
        } else {
            t2 = FUN_8c05cdf8();
            *(unsigned short *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_short *)0x8C0BA01A)->v));
            *(unsigned short *)(((((int)stk + 0) + 0x4) + 0x2)) = ((((struct o2_short *)0x8C0BA01A)->v));
            *(unsigned short *)(((((int)stk + 0) + 0x4) + 0x4)) = ((((struct o4_short *)0x8C0BA01A)->v));
            *(unsigned short *)(((((int)stk + 0) + 0x4) + 0x6)) = ((((struct o6_short *)0x8C0BA01A)->v));
            FUN_8c05b4e0(0x8C0BE044, 0xA);
            t8 = FUN_8c05cad6();
            FUN_8c05b2c8(t2, t8, t2);
            t10 = FUN_8c04ce12(a4);
            FUN_8c04cfa4((((int)stk + 0) + 0xC), t10);
            *(unsigned int *)(((int)stk + 0)) = ((t2 << 2) + 0x8C0BB6E8);
            FUN_8c066280((*(int *)((((t2 << 2) + 0x8C0BB6E8) + 0x0))), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
            *(unsigned int *)(((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C2D05D8)) = ((((((((((((((((((((0xFFFFF83A + (unsigned short)(*(short *)(((int)stk + 4)))) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 6)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 7)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 8)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 9)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 10))));
            t26 = FUN_8c04d40c((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (((int)stk + 0) + 0xC), 0x8C0C5F3F, 0xF7);
            if ((unsigned char)t26 == 0) {
                *(unsigned char *)0x8C0C5F3E = 0xFF;
                t46 = 0xFFFFFFFB;
            } else {
                (((struct o0_uchar *)0x8C124738)->v) = (*(signed char *)0x8C0C6035);
                (((struct o1_uchar *)0x8C124738)->v) = 0x63;
                *(unsigned char *)0x8C0C603A = 0x0;
                *(unsigned char *)0x8C0C5F3E = 0x0;
                t46 = (FUN_8c04d960(a4));
            }
            if ((int)t46 <= 0) {
                FUN_8c05b4e0(0x8C0BEC44, 0xA);
                t34 = FUN_8c05cad6();
                FUN_8c05b2c8(t2, t34, t2);
            }
        }
    }
    return t46;
}


int FUN_8c091338(int a4, int a5, int a6)
{
    int stk[7];

    register int R0;
    register int R1;
    register int R2;
    register float F2;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    v0_6 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (0x1);
    L_8C0914DA:;
    if (((int)v0_1 >= (int)(*(int *)(((int)stk + 0))))) goto L_8C0914E4;
    v0_3 = *(int *)(((int)stk + 4));
    v0_5 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_3)))->v);
    R0 = (v0_5);
    v0_3 = (((v0_1 * 0x68) + v0_3));
    v0_6 = ((unsigned char)(-((((v0_5 == 99)) ? 1 : 0) - 1)));
    v0_4 = (0x68);
    if (!(((unsigned char)(-((((v0_5 == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C0914D8;
    v0_5 = FUN_8c090d60((*(int *)(((int)stk + 8))), (v0_3 + 0x4));
    R0 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 != 0)) goto L_8C09138A;
    goto L_8C0914D8;
    L_8C0914D8:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C0914DA;
    L_8C09138A:;
    v0_5 = (((struct o2E_short *)(v0_3))->v);
    R0 = (v0_5);
    if ((v0_5 == 8)) goto L_8C091396;
    goto L_8C0914D8;
    L_8C091396:;
    v0_5 = *(int *)((v0_3 + 0x28));
    R0 = ((unsigned char)((((v0_5 & 0x4) == 4)) ? 1 : 0));
    if (((unsigned char)((((v0_5 & 0x4) == 4)) ? 1 : 0) == 0)) goto L_8C0913AA;
    goto L_8C0914D8;
    L_8C0913AA:;
    v0_5 = (v0_0);
    L_8C0914C2:;
    if (((int)v0_5 >= (int)(*(int *)(((int)stk + 0))))) goto L_8C0914CC;
    if (!((v0_5 != v0_1))) goto L_8C0914C0;
    v0_6 = *(int *)(((int)stk + 4));
    v0_8 = (((struct o2E_short *)(((v0_5 * v0_4) + v0_6)))->v);
    R0 = (v0_8);
    v0_7 = (((v0_5 * v0_4) + v0_6));
    v0_6 = ((unsigned char)(-((((v0_8 == 99)) ? 1 : 0) - 1)));
    if (((unsigned char)(-((((v0_8 == 99)) ? 1 : 0) - 1)) != 0)) goto L_8C0913D4;
    goto L_8C0914C0;
    L_8C0914C0:;
    v0_5 = ((v0_5 + 0x1));
    goto L_8C0914C2;
    L_8C0913D4:;
    v0_6 = (((struct o2E_short *)(v0_7))->v);
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    R0 = (v0_6);
    if ((v0_6 == 7)) goto L_8C091420;
    if ((R0 == 8)) goto L_8C091420;
    v0_6 = (0x0);
    L_8C091422:;
    if (((unsigned char)v0_6 == 0)) goto L_8C0914C0;
    v0_6 = FUN_8c090d60((*(int *)(((int)stk + 8))), (v0_7 + 0x4));
    R0 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 == 0)) goto L_8C0914C0;
    FUN_8c05e612((((int)stk + 0) + 0x10), (v0_3 + 0x10), (v0_7 + 0x10));
    w0_4 = (((struct o4_float *)0x8C091564)->v);
    w0_5 = *(float *)(((int)stk + 16));
    R0 = (0x10);
    w0_0 = (0.0f);
    w0_1 = (w0_4);
    w0_2 = (((((struct o0_float *)0x8C091564)->v)));
    w0_3 = (w0_5);
    w0_6 = ((w0_5 + w0_4));
    if ((!((w0_5 + w0_4) > 0.0f))) goto L_8C091460;
    w0_0 = (w0_6);
    L_8C09146A:;
    if ((!(w0_2 > w0_0))) goto L_8C0914B6;
    if ((!(((*(float *)(((int)stk + 20))) + w0_1) > 0.0f))) goto L_8C091482;
    R0 = (0x14);
    w0_0 = (((*(float *)(((int)stk + 20))) + w0_1));
    L_8C09148C:;
    if ((!(w0_2 > w0_0))) goto L_8C0914B6;
    if ((!(((*(float *)(((int)stk + 24))) + w0_1) > 0.0f))) goto L_8C0914A4;
    R0 = (0x18);
    w0_0 = (((*(float *)(((int)stk + 24))) + w0_1));
    L_8C0914AE:;
    if ((!(w0_2 > w0_0))) goto L_8C0914B6;
    v0_6 = (0x1);
    L_8C0914B8:;
    if (((unsigned char)v0_6 == 0)) goto L_8C0914C0;
    v0_2 = (v0_0);
    goto L_8C0914C0;
    L_8C0914B6:;
    v0_6 = (0x0);
    goto L_8C0914B8;
    L_8C0914A4:;
    R0 = (0x18);
    w0_0 = (((-(*(float *)(((int)stk + 24)))) + 0.0f));
    goto L_8C0914AE;
    L_8C091482:;
    R0 = (0x14);
    w0_0 = (((-(*(float *)(((int)stk + 20)))) + 0.0f));
    goto L_8C09148C;
    L_8C091460:;
    w0_4 = (w0_0);
    w0_0 = (((-w0_3) + w0_0));
    goto L_8C09146A;
    L_8C091420:;
    v0_6 = (0x1);
    goto L_8C091422;
    L_8C0914CC:;
    if (((unsigned char)v0_2 == 0)) goto L_8C0914D8;
    (((struct o2E_ushort *)(v0_3))->v) = 0x63;
    R0 = (0x2E);
    goto L_8C0914D8;
    L_8C0914E4:;
    return R0;
}

int FUN_8c07fd18(int a4, int a5)
{
    int stk[25];
    register int t1;
    register int t42;
    register int t8;
    register int t25;
    register float u28;
    register float u32;
    register int t34;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t1 = *(int *)((a4 + 0x4));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)_builtin_get_gbr() + 12)));
    t42 = 0x68;
    if (((((struct o68_int *)(t1))->v)) == 0) {
    } else {
        *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x40) + 0x18);
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
        POS_fn_vGetTransformMatrix((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x40), ((((int)stk + 0) + 0x40) + 0xC), ((((int)stk + 0) + 0x40) + 0x18));
        if (((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) > 0.899999976f) {
            (((struct o0_float *)0x8C140CF4)->v) = 0.0f;
        } else {
            t8 = *(int *)(((int)stk + 0));
            (((struct o0_float *)0x8C140CF4)->v) = (-((FUN_8c0ac154(((((struct o4_float *)(t8))->v)), (*(float *)((t8 + 0x0))))) / 3.1415925f));
        }
        (((struct o0_float *)0x8C140CF4)->v) = (((((struct o0_float *)0x8C140CF4)->v)) + ((((struct o120_float *)(((((struct o68_int *)(t1))->v))))->v)));
        (((struct o4_float *)0x8C140CF4)->v) = ((-((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v))) + ((((struct o124_float *)(((((struct o68_int *)(t1))->v))))->v)));
        t25 = *(int *)(((*(int *)(((int)stk + 12))) + 0x4));
        u28 = (float)t25;
        if (0.0f > (float)t25) {
            u28 = ((float)t25 + 4.2949673e+09f);
        }
        u32 = (float)t25;
        if (0.0f > (float)t25) {
            u32 = ((float)t25 + 4.2949673e+09f);
        }
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = 0.0f;
        (((struct oC_float *)((((int)stk + 0) + 0x10)))->v) = u28;
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0xC)))->v) = 0.0f;
        (((struct o18_float *)((((int)stk + 0) + 0x10)))->v) = u28;
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x18)))->v) = u32;
        (((struct o24_float *)((((int)stk + 0) + 0x10)))->v) = 0.0f;
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x24)))->v) = u32;
        t34 = (((struct o68_int *)(t1))->v);
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t34;
        *(unsigned int *)((t34 + 0x0)) = 0xFFFFFBF7;
        *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
        *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
        FUN_8c0388c0(((-(float)(unsigned char)(*(signed char *)((t1 + 0x6C)))) + ((((struct o0_float *)0x8C07FF04)->v))));
        FUN_8c0388f8();
        FUN_8c0389f8();
        t42 = (FUN_8c07a340((((int)stk + 0) + 0x10), 0x0, ((((struct o10_float *)0x8C07FF04)->v))));
    }
    return t42;
}

int FUN_8c043f54(int a4, int a5, int a6)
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
    register int t10;

    t0 = 0x8C0C4240;
    t1 = a4;
    t2 = a5;
    t3 = ((((struct o0_int *)0x8C0C4240)->v));
    t4 = a4;
    for (;;) {
        if (t3 == 0) {
            break;
        }
        t1 = (*(int *)((t4 + 0x4)));
        t6 = (*(int *)((t3 + 0xC)));
        t2 = (*(int *)((t1 + 0x4)));
        if (t6 == t2) {
            t7 = 0xF0;
            t8 = 0x8C0B9D04;
            t9 = t7;
            t9 = (t9 + 0xF);
            t6 = 0x8C0C3FA8;
            t0 = 0x8C012658;
            t2 = (*(signed char *)((t6 + 0x0)));
            t1 = 0x30;
            t5 = (ERM_fn_vUpdateLastError(t1, t2, 0x0, 0x35, ((0xFFFFFFFF)), (t9), (t9), 0x0, (t8), (t7)));
            t9 = 0x8C051D00;
            t1 = t4;
            t5 = (FUN_8c051d00(t1));
            t9 = 0xF2;
            t2 = t8;
            t6 = 0x8C0125CC;
            t4 = t5;
            t1 = 0x0;
            t5 = (ERM_fn_vClearLastError());
        } else {
            t7 = t6;
            t8 = t0;
            t9 = t1;
            t10 = t2;
        }
        t6 = t7;
        t0 = t8;
        t1 = t9;
        t2 = t10;
        t3 = (*(int *)((t3 + 0x0)));
    }
    t0 = t5;
    if (t4 == 0) {
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t1 = (FUN_8c064e90(0x14));
        } else {
            t1 = (FUN_8c0199c4(0x14));
        }
        *(unsigned int *)((t1 + 0x10)) = t4;
        *(unsigned int *)((t1 + 0xC)) = (*(int *)(((*(int *)((t4 + 0x4))) + 0x4)));
        if ((*(int *)((t1 + 0x0))) != 0) {
            *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
        }
        if ((*(int *)((t1 + 0x4))) != 0) {
            *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
        }
        if ((*(int *)((t1 + 0x8))) != 0) {
            t2 = *(int *)((t1 + 0x8));
            *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) - 1);
            if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
        }
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        *(unsigned int *)((t1 + 0x8)) = 0x0;
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        *(unsigned int *)((t1 + 0x4)) = ((((struct o4_int *)0x8C0C4240)->v));
        *(unsigned int *)((t1 + 0x8)) = 0x8C0C4240;
        if (((((struct o0_int *)0x8C0C4240)->v)) == 0) {
            (((struct o0_uint *)0x8C0C4240)->v) = t1;
        } else {
            *(unsigned int *)((((((struct o4_int *)0x8C0C4240)->v)) + 0x0)) = t1;
        }
        (((struct o4_uint *)0x8C0C4240)->v) = t1;
        (((struct o8_uint *)0x8C0C4240)->v) = (((((struct o8_int *)0x8C0C4240)->v)) + 0x1);
        t1 = 0x8C0C4240;
        if ((*(int *)((t4 + 0x4))) != 0) {
            t2 = *(int *)((t4 + 0x4));
            (((struct o25_uchar *)(t2))->v) = ((*(signed char *)((t2 + 0x25))) | 0x10);
            t1 = 0x25;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c07ef20(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int stk[2];
    register int t1;
    register float u4;
    register float u16;
    register int t19;
    register float u21;
    register float u22;
    register float u23;
    register int t26;
    register float u27;
    register float u28;
    register float u29;
    register int t72;
    register int t30;
    register int t31;
    register int t32;
    register float u37;
    register float u38;
    register float u40;
    register float u41;
    register float u43;
    register float u44;
    register int t45;
    register float u48;
    register float u50;
    register int t60;
    register int t64;
    register int t68;
    register int t70;
    register int t71;
    int t2;
    register float u12;
    register float u13;
    register float u14;

    t1 = *(int *)0x8C143AB0;
    if (((*(signed char *)0x8C0C806E) == 0) && (t2 = *(signed char *)0x8C0C4654, t2 != 0)) {
        u4 = (((struct o0_float *)0x8C0C4658)->v);
        u12 = (((((struct o1C_float *)(t1))->v)) + u4);
        u13 = ((((((struct o14_float *)(t1))->v)) + u4) * 510.0f);
        u14 = ((((((struct o18_float *)(t1))->v)) + u4) * 510.0f);
    } else {
        u12 = ((((struct o1C_float *)(t1))->v));
        u13 = (((((struct o14_float *)(t1))->v)) * 510.0f);
        u14 = (((((struct o18_float *)(t1))->v)) * 510.0f);
    }
    u16 = (((struct o20_float *)(t1))->v);
    t19 = 0xFF;
    if ((int)(int)(u16 * 510.0f) > (int)0xFF) {
    } else {
        t19 = (int)(u16 * 510.0f);
        if ((int)(int)(u16 * 510.0f) < 0) {
            t19 = 0x0;
        }
    }
    u21 = (((struct o24_float *)(t1))->v);
    u22 = (((struct o28_float *)(t1))->v);
    u23 = (((struct o2C_float *)(t1))->v);
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    t26 = *(int *)(((int)_builtin_get_gbr() + 56));
    u27 = (((struct o0_float *)0x8C07F148)->v);
    u28 = (((struct o4_float *)0x8C07F148)->v);
    u29 = (((struct o8_float *)0x8C07F148)->v);
    t72 = 0x8C07F150;
    if ((unsigned int)a5 < (unsigned int)(((short)a4 << 1) + a5)) {
        t30 = a5;
        for (;;) {
            t31 = *(short *)((t30 + 0x0));
            t32 = *(int *)(((int)_builtin_get_gbr() + 60));
            *(unsigned int *)(((int)stk + 0)) = ((((t31 << 1) + t31) << 2) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0))));
            u37 = (u21 * 510.0f);
            u38 = u13;
            u38 = u38 + u37 * (*(float *)(((((t31 << 2) << 2) + t32) + 0x0)));
            u40 = (u22 * 510.0f);
            u41 = u14;
            u41 = u41 + u40 * ((((struct o4_float *)((((t31 << 2) << 2) + t32)))->v));
            u43 = (u23 * 510.0f);
            u44 = (u12 * 510.0f);
            u44 = u44 + u43 * ((((struct o8_float *)((((t31 << 2) << 2) + t32)))->v));
            t45 = *(int *)(((int)stk + 0));
            u48 = (*(float *)((t45 + 0x0)));
            u48 = u48 + u28 * ((((struct o24_float *)0x8C0C4658)->v));
            u50 = *(float *)((0x8C2CB938 + (((int)((u48 + ((((struct o4_float *)(t45))->v))) * u27) & 0xFF) << 2)));
            if (u50 > 0.0f) {
                *(unsigned int *)((t26 + ((*(short *)((t30 + 0x0))) << 2))) = (((unsigned char)(int)(u50 * u29) << 16) | 0x0);
            } else {
                *(unsigned int *)((t26 + ((*(short *)((t30 + 0x0))) << 2))) = 0x0;
            }
            t60 = 0xFF;
            if ((int)(int)u38 > (int)0xFF) {
            } else {
                t60 = (int)u38;
                if ((int)(int)u38 < 0) {
                    t60 = 0x0;
                }
            }
            t64 = 0xFF;
            if ((int)(int)u41 > (int)0xFF) {
            } else {
                t64 = (int)u41;
                if ((int)(int)u41 < 0) {
                    t64 = 0x0;
                }
            }
            t68 = 0xFF;
            if ((int)(int)u44 > (int)0xFF) {
            } else {
                t68 = (int)u44;
                if ((int)(int)u44 < 0) {
                    t68 = 0x0;
                }
            }
            t70 = *(short *)((t30 + 0x0));
            t30 = (t30 + 0x2);
            t71 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((t70 << 2) + t71)) = ((((t60 << 16) | (t64 << 8)) | t68) | ((t19 << 16) << 8));
            if ((unsigned int)t30 >= (unsigned int)(((short)a4 << 1) + a5)) {
                break;
            }
        }
        t72 = t71;
    }
    return t72;
}

float FUN_8c0a0394(int a4, int a5)
{
    int stk[35];
    register int t1;
    register float u9;
    register float u13;
    register float u15;
    register float u19;
    register float u22;
    register float u24;
    register float u25;
    register float u29;
    register float u31;
    register float u34;
    register float u36;
    register float u38;
    register float u39;
    register float u40;
    register float u42;
    register float u44;
    register float u46;
    register float u47;
    register float u48;

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c05e5f4((0x80 + ((int)stk + 0)), (a4 + 0x50), a5);
    t1 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t1;
    *(unsigned int *)(((int)stk + 108)) = ((((struct o68_int *)(t1))->v));
    *(unsigned int *)(((int)stk + 112)) = ((((struct o6C_int *)((*(int *)((a4 + 0xC)))))->v));
    *(unsigned char *)(((int)stk + 124)) = (*(signed char *)(((*(int *)((a4 + 0xC))) + 0x78)));
    *(unsigned int *)((a4 + 0xC)) = (((int)stk + 0) + 0x4);
    FUN_8c0a11c0(a4, (0x80 + ((int)stk + 0)));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 0)));
    u9 = (((struct o10_float *)0x8C2E764C)->v);
    u13 = u9;
    if (u9 > 3.1415925f) {
        u13 = ((-u9) + 6.28318501f);
    }
    u15 = *(float *)(((int)stk + 44));
    u19 = u15;
    if (u15 > 3.1415925f) {
        u19 = ((-u15) + 6.28318501f);
    }
    u22 = (u19 - u13);
    if ((u13 - u19) > 0.0f) {
        u22 = (u13 - u19);
    }
    u24 = (((struct o18_float *)0x8C2E764C)->v);
    u25 = (float)((int)(u22 * 200.0f) - (int)(u22 * 100.0f));
    u29 = u24;
    if (u24 > 3.1415925f) {
        u29 = ((-u24) + 6.28318501f);
    }
    u31 = *(float *)(((int)stk + 52));
    u34 = u31;
    if (u31 > 3.1415925f) {
        u34 = (u31 + -6.28318501f);
    }
    u36 = (u34 - u29);
    if ((u29 - u34) > 0.0f) {
        u36 = (u29 - u34);
    }
    u38 = (((struct o0_float *)0x8C2E764C)->v);
    u39 = *(float *)(((int)stk + 28));
    u40 = (float)((int)(u36 * 200.0f) - (int)(u36 * 100.0f));
    u42 = (u38 - u39);
    if (!((u38 - u39) > 0.0f)) {
        u42 = ((-u38) + u39);
    }
    u44 = (float)((int)(u42 * 200.0f) - (int)(u42 * 100.0f));
    u46 = (u40 * 0.099999994f);
    u47 = (u44 * 0.00999999978f);
    u48 = (((u25 * 0.00999999978f)) + u46);
    u48 = u48 + 0.099999994f * u47;
    return u48;
}

int FUN_8c035f40(float f4, float f5)
{
    register int t0;
    register int t1;
    register int t3;
    int t4;
    register int t7;
    register int t9;
    register int t18;
    register int t26;
    register int t28;
    register int t37;
    register int t38;

    t0 = *(int *)(((int)_builtin_get_gbr() + 84));
    t1 = (((struct oE0_int *)(t0))->v);
    *(unsigned int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8));
    t3 = (((struct o0_int *)0x8C0FA82C)->v);
    t4 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t4) | 0xE0000000), (0xE0 + t0), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    t7 = (((struct o8_int *)0x8C140CF4)->v);
    *(unsigned int *)((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 40)));
    t9 = 0x0;
    if ((*(signed char *)0x8C0C8138) == 1) {
        t9 = 0xFFFFFF;
    }
    *(unsigned int *)(((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) + 0x0)) = ((*(int *)(((int)_builtin_get_gbr() + 36))) | t9);
    *(float *)((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)0x8C140CF4)->v)) + f5);
    *(float *)(((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o0_float *)0x8C140CF4)->v)) + 0.0f);
    *(float *)((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t7))->v));
    *(float *)(((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((t7 + 0x8) - 4) + 0x0)));
    *(float *)((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((t7 + 0x8) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t18 = (((struct o14_int *)0x8C140CF4)->v);
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 40)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 36)));
    *(float *)(((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)0x8C140CF4)->v)) + 0.0f);
    *(float *)((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o0_float *)0x8C140CF4)->v)) + 0.0f);
    *(float *)(((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t18))->v));
    *(float *)((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((t18 + 0x8) - 4) + 0x0)));
    *(float *)(((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((t18 + 0x8) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t26 = (((struct oC_int *)0x8C140CF4)->v);
    *(unsigned int *)((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 40)));
    t28 = 0x0;
    if ((*(signed char *)0x8C0C8138) == 1) {
        t28 = 0xFFFFFF;
    }
    *(unsigned int *)(((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((*(int *)(((int)_builtin_get_gbr() + 36))) | t28);
    *(float *)((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)0x8C140CF4)->v)) + f5);
    *(float *)(((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o0_float *)0x8C140CF4)->v)) + f4);
    *(float *)((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t26))->v));
    *(float *)(((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((t26 + 0x8) - 4) + 0x0)));
    *(float *)((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((t26 + 0x8) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t37 = (((struct o10_int *)0x8C140CF4)->v);
    *(unsigned int *)(((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((int)_builtin_get_gbr() + 40)));
    t38 = *(int *)(((int)_builtin_get_gbr() + 36));
    *(unsigned int *)((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = t38;
    *(float *)(((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)0x8C140CF4)->v)) + 0.0f);
    *(float *)((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o0_float *)0x8C140CF4)->v)) + f4);
    *(float *)(((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t37))->v));
    *(float *)((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((t37 + 0x8) - 4) + 0x0)));
    *(float *)(((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((t37 + 0x8) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)t1 >> 16) >> 8)) << 2) + t3) + 0x0))) + ((((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t4) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - ((0x3FFFFFF & t4) | 0xE0000000)));
    return t38;
}

int FUN_8c04924a(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t90;
    register int t1;
    register int t4;
    register int t7;
    register int t8;
    register int t10;
    register int t14;
    register int t17;
    register int t22;
    register int t23;
    register int t25;
    register int t40;
    register int t41;
    register int t44;

    *(unsigned short *)(((int)stk + 12)) = 0x0;
    *(unsigned short *)(((int)stk + 8)) = 0x0;
    t0 = (((struct o20_short *)0x8C0C59AC)->v);
    t90 = (unsigned short)t0;
    if ((unsigned short)t0 != 2) {
    } else {
        t1 = FUN_8c04991e(a4);
        FUN_0c187a88((((int)stk + 0) + 0x8), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
        t4 = (((struct o0_int *)0x8C0C59AC)->v);
        (((struct o0_uint *)0x8C0C59AC)->v) = (t4 + 0x2);
        FUN_0c187a88((((int)stk + 0) + 0xC), (t4 + 0x2), 0x2);
        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
        t7 = *(short *)(((int)stk + 8));
        t8 = *(int *)((a4 + 0x4));
        if (((unsigned short)t7 & 0x100) == 0x100) {
            t10 = *(int *)((t8 + 0x4));
            (((struct o25_uchar *)(t10))->v) = ((*(signed char *)((t10 + 0x25))) | 0x4);
            PLA_fn_bDoAnimPlayerForCharacter(a4, 0x0, 0x0);
            (((struct o2A_uchar *)(t1))->v) = 0x1;
            t90 = 0x2A;
        } else {
            if (((unsigned short)t7 & 0x200) == 0x200) {
                t14 = *(int *)((t8 + 0x4));
                (((struct o25_uchar *)(t14))->v) = ((*(signed char *)((t14 + 0x25))) & 0xFB);
                PLA_fn_vDesInitAllChildOfCharacter(a4, t8);
                (((struct o2A_uchar *)(t1))->v) = 0x0;
                t90 = 0x2A;
            } else {
                t17 = (((struct o0_int *)0x8C0C59AC)->v);
                if (((unsigned short)t7 & 0x400) == 0x400) {
                    FUN_0c187a88(((int)stk + 0), t17, 0x1);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                    t22 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
                    t23 = *(signed char *)(((int)stk + 0));
                    t25 = 0x0;
                    if (t22 != 0) {
                        t25 = (*(int *)(((((((unsigned short)(unsigned char)t23 << 2) + (unsigned short)(unsigned char)t23) << 2) + t22) + 0x0)));
                    }
                    *(unsigned int *)(((int)stk + 4)) = t25;
                    t90 = 0xA0;
                    if (t25 != 0) {
                        t90 = (fn_vActivateChannel(a4, (unsigned char)(*(signed char *)(((int)stk + 0))), 0x1));
                    }
                } else {
                    t90 = t7;
                    if (((unsigned short)t7 & 0x800) == 0x800) {
                        FUN_0c187a88(((int)stk + 0), t17, 0x1);
                        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                        t40 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
                        t41 = *(signed char *)(((int)stk + 0));
                        *(unsigned short *)(((int)stk + 16)) = (unsigned char)t41;
                        t90 = (unsigned char)t41;
                        t44 = 0x0;
                        if (t40 != 0) {
                            t90 = (((((unsigned short)(unsigned char)t41 << 2) + (unsigned short)(unsigned char)t41) << 2) + t40);
                            t44 = (*(int *)(((((((unsigned short)(unsigned char)t41 << 2) + (unsigned short)(unsigned char)t41) << 2) + t40) + 0x0)));
                        }
                        *(unsigned int *)(((int)stk + 4)) = t44;
                        if (t44 != 0) {
                            t90 = (fn_vActivateChannel(a4, (*(short *)(((int)stk + 16))), 0x0));
                        }
                    }
                }
            }
        }
    }
    return t90;
}

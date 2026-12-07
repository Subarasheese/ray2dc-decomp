/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o148_int { char p[0x148]; int v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o28_short { char p[0x28]; short v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o28_ushort { char p[0x28]; unsigned short v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o32_short { char p[0x32]; short v; };

struct o32_ushort { char p[0x32]; unsigned short v; };

struct o34_int { char p[0x34]; int v; };

struct o34_short { char p[0x34]; short v; };

struct o34_uint { char p[0x34]; unsigned int v; };

struct o34_ushort { char p[0x34]; unsigned short v; };

struct o38_short { char p[0x38]; short v; };

struct o38_ushort { char p[0x38]; unsigned short v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_float { char p[0x5C]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o84_short { char p[0x84]; short v; };

struct o84_ushort { char p[0x84]; unsigned short v; };

struct o88_float { char p[0x88]; float v; };

struct o88_int { char p[0x88]; int v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o94_float { char p[0x94]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct o9E_uchar { char p[0x9E]; unsigned char v; };

struct o9F_uchar { char p[0x9F]; unsigned char v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oCC_int { char p[0xCC]; int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oD0_uint { char p[0xD0]; unsigned int v; };

struct oD4_uint { char p[0xD4]; unsigned int v; };

struct oD8_ushort { char p[0xD8]; unsigned short v; };

struct oDA_uchar { char p[0xDA]; unsigned char v; };

struct oDB_uchar { char p[0xDB]; unsigned char v; };

int FUN_0c187a88(int, int, int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c01342a(void);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationMatrixCol2(int, int);

int POS_fn_vGetTranslationVector(int, int);

float POS_fn_xGetMaxScale(int);

int POS_fn_vQuatToMat(int, float, float, float, float);

int FUN_8c027f00(int, int, float, float, float, float, float);

int FUN_8c037e92(int);

int FUN_8c03d500(void);

int FUN_8c0423c0(int, int);

int FUN_8c04a8b8(int);

int fn_vTreatCharactersInSector(int);

int FUN_8c05689e(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e698(int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e7e8(int, int, int, int);

int FUN_8c05e8c4(int, int, int);

int FUN_8c0630a0(int, int, int, int, int);

int HIE_fn_bPopMatrix(void);

int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);

int HIE_fn_bPopOnCameraMatrixStack(void);

int HIE_fn_hForceGetSuperObjectNextBrother(int);

extern int HIE_fn_vPushMatrix();

int FUN_8c068580(int, int, int);

float FUN_8c0686fc(float);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_xTrinomeResolution(int, int, float, float, float);

int FUN_8c076fc6(int, int, int);

int FUN_8c076ff2(int, int, int);

int FUN_8c077020(int, int, int);

int INT_fn_bFastRejectIntersectSegmentWithSphere(int, int, int, float);

int FUN_8c0807c0(void);

int FUN_8c080a20(int);

int FUN_8c081040(int, int);

int fn_hGetNextStateInState(int);

int GEO_lMainCullingSphere(int, int, int, int, float);

int FUN_8c098000(int);

int FUN_8c0980f4(int);

float FUN_8c09cf34(float);

int FUN_8c0ab4c0(int);

int FUN_8c0ab4c6(int, int);

float _app_atans(float);

extern void _builtin_ftrv(float *, float *);

extern int _builtin_get_imask(void);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

extern void _builtin_st_ext(float (*)[4]);

int _in_fmods(int, float, float);

float _in_ldexps(int, float);

float cos(float);

int gdFsChangeDir(int);

int gdFsCreateDirhn(int, int);

int gdFsLoadDir(void);

int gdFsSetDir(void);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmyGenerateRegionArray(int, int, int);

int kmyZeroMemory(int, int);

int kmyiCheckNativeHandle(int);

int HIE_fn_vSendSPOToFixViewport(int a4, int a5, int a6, int a7);

int FUN_8c0427c0(void);

float FUN_8c07b6e0(int a4);

int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8);

int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int GEO_vTurnLookAt(int a4, int a5);

int FUN_8c09815c(int a4, int a5, int a6, int a7);

int fn_p_stVectorOperations(int a4, int a5, int a6, int a7);

float FUN_8c075fb2(int a4, int a5, int a6);

int FUN_8c077280(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int fn_vTreatDynamicHierarchyOfPlatForms(int a4, int a5, int a6, int a7);

int PLA_fn_vComputeNextFrame(int a4, int a5, int a6, int a7);

int fn_p_ComputeJumpImpulsion(int a4, int a5, int a6, int a7);

int fn_vInsertActorInDynamicHierarchy(int a4, int a5);

float _in_atans(float f4);

int kmyGetDMAHANDLE(int a4);

int FUN_8c052ce0(int a4);

int INT_fn_bIntersectSegmentWithSphere(int a4, int a5, int a6, int a7, int a8, int a9, float f4);

int kmyCreateRegionArray(int a4);

int POS_fn_vRotatePositionAroundAxis(int a4, int a5, float f4);



int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[10];
    register float u5;
    register float u3;
    register float u9;
    register float u7;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t25;
    register int t26;
    int t27;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register int t70;
    register int t50;

    if (f5 > f7) {
        *(float *)(((int)stk + 0)) = f7;
        *(float *)(((int)stk + 4)) = f5;
    } else {
        *(float *)(((int)stk + 0)) = f5;
        *(float *)(((int)stk + 4)) = f7;
    }
    if ((*(float *)(((int)stk + 4))) > f8) {
        *(float *)(((int)stk + 8)) = f7;
    } else {
        *(float *)(((int)stk + 8)) = f8;
    }
    u5 = 0.0f;
    if (0.0f > f4) {
    } else {
        u3 = f4;
        if (f4 > 255.0f) {
            u3 = 255.0f;
        }
        u5 = u3;
    }
    u9 = 0.0f;
    if (0.0f > f6) {
    } else {
        u7 = f6;
        if (f6 > 255.0f) {
            u7 = 255.0f;
        }
        u9 = u7;
    }
    *(float *)(((int)stk + 12)) = u5;
    *(float *)(((int)stk + 16)) = ((u9 - u5) / ((*(float *)(((int)stk + 4))) - (*(float *)(((int)stk + 0)))));
    *(unsigned char *)(((int)stk + 20)) = (int)(((((struct o8_float *)(a4))->v)) * 255.0f);
    *(unsigned char *)(((int)stk + 21)) = (int)(((((struct o4_float *)(a4))->v)) * 255.0f);
    *(unsigned char *)(((int)stk + 22)) = (int)((*(float *)((a4 + 0x0))) * 255.0f);
    *(unsigned char *)(((int)stk + 23)) = 0x0;
    t16 = FUN_8c068580(((int)stk + 0), 0x8C140EA8, 0x18);
    if (t16 == 0) {
        t17 = (((struct o0_int *)0x8C140EA4)->v);
        (((struct o0_uint *)0x8C140EA4)->v) = (t17 | 0xA);
        t70 = (t17 | 0xA);
    } else {
        t18 = FUN_8c068580((((int)stk + 0) + 0x14), 0x8C140ED4, 0x4);
        if (t18 == 0) {
            t20 = *(int *)((((int)stk + 0) + 0x4));
            (((struct o1C_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x0)));
            (((struct o20_uint *)0x8C140EA4)->v) = t20;
            t22 = *(int *)((((int)stk + 0) + 0xC));
            (((struct o24_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x8)));
            (((struct o28_uint *)0x8C140EA4)->v) = t22;
            t25 = *(int *)((((int)stk + 0) + 0x14));
            (((struct o2C_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x10)));
            (((struct o30_uint *)0x8C140EA4)->v) = t25;
            t26 = (((struct o0_int *)0x8C140EA4)->v);
            (((struct o0_uint *)0x8C140EA4)->v) = ((t26 | 0x4) & 0xFFFFFFF7);
            t70 = (t26 | 0x4);
        } else {
            t27 = (((struct o0_int *)0x8C140EA4)->v);
            if ((0x2 & t27) == 0) {
                t29 = *(int *)((((int)stk + 0) + 0x4));
                (((struct o4_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                (((struct o8_uint *)0x8C140EA4)->v) = t29;
                t31 = *(int *)((((int)stk + 0) + 0xC));
                (((struct oC_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x8)));
                (((struct o10_uint *)0x8C140EA4)->v) = t31;
                t33 = *(int *)((((int)stk + 0) + 0x14));
                (((struct o14_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x10)));
                (((struct o18_uint *)0x8C140EA4)->v) = t33;
                FUN_8c037e92(t27);
                t35 = (((struct o0_int *)0x8C140EA4)->v);
                (((struct o0_uint *)0x8C140EA4)->v) = (t35 | 0x2A);
                t70 = (t35 | 0x2A);
            } else {
                if ((t27 & 0x4) == 0) {
                    t37 = *(int *)((((int)stk + 0) + 0x4));
                    (((struct o1C_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                    (((struct o20_uint *)0x8C140EA4)->v) = t37;
                    t39 = *(int *)((((int)stk + 0) + 0xC));
                    (((struct o24_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x8)));
                    (((struct o28_uint *)0x8C140EA4)->v) = t39;
                    t70 = *(int *)((((int)stk + 0) + 0x14));
                    (((struct o2C_uint *)0x8C140EA4)->v) = (*(int *)((((int)stk + 0) + 0x10)));
                    (((struct o30_uint *)0x8C140EA4)->v) = t70;
                    t50 = (((((struct o0_int *)0x8C140EA4)->v)) | 0x44);
                } else {
                    (((struct o1C_float *)0x8C140EA4)->v) = (*(float *)(((int)stk + 0)));
                    (((struct o20_float *)0x8C140EA4)->v) = (*(float *)(((int)stk + 4)));
                    (((struct o24_float *)0x8C140EA4)->v) = (*(float *)(((int)stk + 8)));
                    (((struct o28_float *)0x8C140EA4)->v) = (*(float *)(((int)stk + 12)));
                    (((struct o2C_float *)0x8C140EA4)->v) = (*(float *)(((int)stk + 16)));
                    t70 = 0x10;
                    t50 = (((((struct o0_int *)0x8C140EA4)->v)) | 0x44);
                }
                (((struct o0_uint *)0x8C140EA4)->v) = (t50 & 0xFFFFFFF7);
            }
        }
    }
    return t70;
}

int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10)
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

    t1 = *(int *)(((int)_builtin_get_gbr() + 76));
    t2 = *(int *)(((int)_builtin_get_gbr() + 44));
    t3 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t2, (t1 + 0x28), (*(int *)((t3 + 0x0))), ((((struct o2C_short *)(t3))->v)));
    t1 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t1))->v);
    u1 = (((struct o8C_float *)(t1))->v);
    u2 = (((struct o90_float *)(t1))->v);
    u3 = (((struct o98_float *)(t1))->v);
    u4 = (((struct o9C_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 48));
    t3 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    (((struct o10_float *)0x8C2DDAC4)->v) = 1.23132125e+11f;
    (((struct o0_float *)0x8C2DDAC4)->v) = 1.23456123e+10f;
    (((struct o4_float *)0x8C2DDAC4)->v) = -1.23456123e+10f;
    (((struct o8_float *)0x8C2DDAC4)->v) = 1.23456123e+10f;
    (((struct oC_float *)0x8C2DDAC4)->v) = -1.23456123e+10f;
    t4 = 0x8C07D084;
    t5 = 0x2C;
    t6 = 0x8C2DDAD0;
    t7 = t1;
    t1 = t0;
    t0 = t2;
    u5 = 1.23132125e+11f;
    u6 = -1.23456123e+10f;
    u7 = f10;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((t3 << 1) + t3) << 2) + t2)) {
            break;
        }
        t4 = (*(int *)(((int)_builtin_get_gbr() + 88)));
        t8 = t0;
        t6 = 0x80;
        t1 = t7;
        t8 = (*(int *)((t8 + 0x8)));
        t5 = (*(int *)((t6 + t4)));
        t1 = (t1 + 0x8);
        if ((int)t8 < (int)t5) {
            t4 = 0x4;
            u8 = 0.0f;
            *(float *)((t1 + 0x0)) = -8000.0f;
            u5 = (*(float *)((t0 + t4)));
            if (u5 > u8) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C07D140;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)(((t1 - 0x4) + 0x0)) = u5;
            t1 = (t1 - 0x4);
            u5 = (*(float *)((t0 + 0x0)));
            u8 = 0.0f;
            t1 = (t1 - 4);
            if (u5 > u8) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C07D140;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)((t1 + 0x0)) = u5;
        } else {
            t4 = 0x8;
            u9 = 1.0f;
            u5 = (*(float *)((t0 + t4)));
            t4 = 0x4;
            u6 = u4;
            u9 = (u9 / u5);
            u8 = u3;
            u5 = u9;
            u5 = (u5 * 0.25f);
            u7 = u5;
            *(float *)((t1 + 0x0)) = u5;
            u5 = (*(float *)((t0 + t4)));
            u10 = (u0 * u2);
            u5 = (u5 * u10);
            u10 = u6;
            u10 = u10 + u9 * u5;
            u6 = u10;
            u5 = (*(float *)((t0 + 0x0)));
            u10 = (u0 * u1);
            u5 = (u5 * u10);
            *(float *)(((t1 - 0x4) + 0x0)) = u6;
            t1 = (t1 - 0x4);
            u10 = u8;
            u10 = u10 + u9 * u5;
            u8 = u10;
            u9 = u8;
            *(float *)(((t1 - 0x4) + 0x0)) = u9;
            t1 = (t1 - 0x4);
            u5 = ((((struct o0_float *)0x8C2DDAC4)->v));
            if (u5 > u6) {
                (((struct o0_float *)0x8C2DDAC4)->v) = u6;
            }
            u5 = ((((struct o4_float *)0x8C2DDAC4)->v));
            if (u6 > u5) {
                (((struct o4_float *)0x8C2DDAC4)->v) = u6;
            }
            u5 = ((((struct o8_float *)0x8C2DDAC4)->v));
            if (u5 > u9) {
                (((struct o8_float *)0x8C2DDAC4)->v) = u9;
            }
            t8 = 0x8C2DDAD0;
            u5 = (*(float *)((t8 + 0x0)));
            if (u9 > u5) {
                t8 = 0x8C2DDAD0;
                *(float *)((t8 + 0x0)) = u9;
            }
            u5 = ((((struct o10_float *)0x8C2DDAC4)->v));
            if (u5 > u7) {
                (((struct o10_float *)0x8C2DDAC4)->v) = u7;
            }
        }
        t7 = (t7 + 0xC);
        t0 = (t0 + 0xC);
    }
    return FUN_8c027f00(t7, ((((t3 << 1) + t3) << 2) + t2), ((((struct o0_float *)0x8C2DDAC4)->v)), ((((struct o8_float *)0x8C2DDAC4)->v)), ((((struct o4_float *)0x8C2DDAC4)->v)), ((((struct oC_float *)0x8C2DDAC4)->v)), ((((struct o10_float *)0x8C2DDAC4)->v)));
}

int FUN_8c09815c(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    t1 = FUN_8c0807c0();
    if (t1 != 1) {
        t1 = *(int *)((a4 + 0x0));
        t2 = (((struct o18_int *)0x8C2D4978)->v);
        switch (t1) {
        case 0:
            break;
        case 1:
            t1 = FUN_8c080a20(t2);
            if (t1 != 1) {
                if (t1 != 3) {
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                if (((*(int *)((a4 + 0x4))) != 0x4000) && (t0 = (((struct o34_int *)0x8C2D4978)->v), t0 != 0)) {
                    FUN_8c0980f4(a4);
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x3;
                }
            }
            break;
        case 2:
            t1 = FUN_8c080a20(t2);
            if (t1 != 1) {
                if (t1 == 3) {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                FUN_8c0630a0(0x8C2D4974, (*(int *)0x8C2E2CCC), 0x0, 0x0, (((((struct o34_int *)0x8C2D4978)->v))));
                *(unsigned int *)((a4 + 0x8)) = (*(int *)((a4 + 0x4)));
                FUN_8c081040(((((struct o18_int *)0x8C2D4978)->v)), ((-((((struct o0_int *)0x8C2D4978)->v))) + 0x64));
                (((struct o34_uint *)0x8C2D4978)->v) = 0x0;
                if (((((struct o0_int *)0x8C2D49D4)->v)) != 0) {
                    t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C2D49D4)->v))))(((((struct o4_int *)0x8C2D49D4)->v)), a5, a6, a7);
                }
                FUN_8c098000(a4);
            }
            break;
        case 4:
            t1 = FUN_8c080a20(t2);
            if (t1 != 1) {
                if (t1 == 3) {
                    *(unsigned int *)((a4 + 0x0)) = 0x5;
                }
            } else {
                *(unsigned int *)((a4 + 0x0)) = 0x3;
            }
            break;
        }
    }
    return (*(int *)((a4 + 0x0)));
}

float FUN_8c075fb2(int a4, int a5, int a6)
{
    int stk[3];
    register float t102;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float t22;
    register float u85;
    register float u28;
    register float u34;
    register float u40;
    register float u46;
    register float u52;
    register float u58;
    register float u78;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u76;
    register float u91;
    register int t93;
    register float u89;
    register float u1;
    float u2;
    register float u10;
    float u11;
    register float u66;
    float u67;

    t102 = 0.0f;
    if (((*(float *)((a5 + 0x0))) == 0.0f) && ((u1 = (((struct o4_float *)(a5))->v), u1 == 0.0f) && (u2 = (((struct o8_float *)(a5))->v), u2 == 0.0f))) {
    } else {
        t102 = 0.0f;
        if (((*(float *)((a4 + 0x0))) == 0.0f) && ((u10 = (((struct o4_float *)(a4))->v), u10 == 0.0f) && (u11 = (((struct o8_float *)(a4))->v), u11 == 0.0f))) {
        } else {
            u12 = *(float *)((a5 + 0x0));
            u13 = (((struct o4_float *)(a5))->v);
            u14 = (((struct o8_float *)(a5))->v);
            u15 = (((struct o4_float *)(a4))->v);
            u16 = (u13 * u13);
            u16 = u16 + u12 * u12;
            u17 = *(float *)((a4 + 0x0));
            u18 = (((struct o8_float *)(a4))->v);
            u19 = u16;
            u19 = u19 + u14 * u14;
            u20 = (u15 * u15);
            u20 = u20 + u17 * u17;
            u21 = u20;
            u21 = u21 + u18 * u18;
            t22 = FUN_8c05e55c(a5, a4);
            u85 = _builtin_sqrtf((u19 * u21));
            if (a6 != 0) {
                if ((a6 != a5) && (a6 != a4)) {
                    u28 = (((((struct o8_float *)(a5))->v)) * ((((struct o4_float *)(a4))->v)));
                    *(float *)((a6 + 0x0)) = (((((((struct o4_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)))) - u28);
                    u34 = ((*(float *)((a5 + 0x0))) * ((((struct o8_float *)(a4))->v)));
                    (((struct o4_float *)(a6))->v) = (((((((struct o8_float *)(a5))->v)) * (*(float *)((a4 + 0x0))))) - u34);
                    u40 = (((((struct o4_float *)(a5))->v)) * (*(float *)((a4 + 0x0))));
                    (((struct o8_float *)(a6))->v) = ((((*(float *)((a5 + 0x0))) * ((((struct o4_float *)(a4))->v)))) - u40);
                } else {
                    u46 = (((((struct o8_float *)(a5))->v)) * ((((struct o4_float *)(a4))->v)));
                    *(float *)(((int)stk + 0)) = (((((((struct o4_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)))) - u46);
                    u52 = ((*(float *)((a5 + 0x0))) * ((((struct o8_float *)(a4))->v)));
                    *(float *)(((int)stk + 4)) = (((((((struct o8_float *)(a5))->v)) * (*(float *)((a4 + 0x0))))) - u52);
                    u58 = (((((struct o4_float *)(a5))->v)) * (*(float *)((a4 + 0x0))));
                    *(float *)(((int)stk + 8)) = ((((*(float *)((a5 + 0x0))) * ((((struct o4_float *)(a4))->v)))) - u58);
                    FUN_8c05e6ea(a6, ((int)stk + 0));
                }
                u78 = 0.0f;
                if (((*(float *)((a6 + 0x0))) == 0.0f) && ((u66 = (((struct o4_float *)(a6))->v), u66 == 0.0f) && (u67 = (((struct o8_float *)(a6))->v), u67 == 0.0f))) {
                } else {
                    u68 = *(float *)((a6 + 0x0));
                    u69 = (((struct o4_float *)(a6))->v);
                    u70 = (((struct o8_float *)(a6))->v);
                    u71 = (u69 * u69);
                    u71 = u71 + u68 * u68;
                    u72 = u71;
                    u72 = u72 + u70 * u70;
                    u73 = iaFsrra(u72);
                    *(float *)((a6 + 0x0)) = (u73 * (*(float *)((a6 + 0x0))));
                    (((struct o4_float *)(a6))->v) = (u73 * ((((struct o4_float *)(a6))->v)));
                    u76 = (((struct o8_float *)(a6))->v);
                    (((struct o8_float *)(a6))->v) = (u73 * u76);
                    u78 = u76;
                }
                u85 = u78;
            }
            u91 = -1.0f;
            t93 = 0;
            if (-1.0f > (t22 / _builtin_sqrtf((u19 * u21)))) {
                t93 = (1);
            } else {
                u89 = (t22 / _builtin_sqrtf((u19 * u21)));
                if ((t22 / _builtin_sqrtf((u19 * u21))) > 1.0f) {
                    u89 = 1.0f;
                }
                u91 = u89;
                t93 = (((t22 / _builtin_sqrtf((u19 * u21))) > 1.0f));
            }
            t102 = (FUN_8c09cf34(u91));
        }
    }
    return t102;
}

int FUN_8c077280(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{

    register int R3;
    register int R5;
    int R9;
    register int R10;
    register int R11;
    register int R12;
    register int R13;
    register float F0;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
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
    v0_0 = a4;
    v0_1 = a6;
    v0_2 = a7;
    v0_3 = R13;
    v0_4 = R12;
    v0_5 = R11;
    v0_6 = R10;
    v0_7 = R9;
    R10 = (v0_2);
    R11 = (a8);
    R12 = (v0_0);
    R13 = (v0_1);
    v0_0 = (a10);
    R9 = (a9);
    if (((0x1 & a9) == 0)) goto L_8C0772D8;
    w0_0 = *(float *)((R10 + 0x0));
    w0_1 = *(float *)((R12 + 0x0));
    w0_2 = *(float *)((R13 + 0x0));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_3 = ((((struct o4_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o4_float *)(R13))->v));
    (((struct o4_float *)(v0_0))->v) = w0_3;
    w0_3 = ((((struct o8_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o8_float *)(R13))->v));
    (((struct o8_float *)(v0_0))->v) = w0_3;
    v0_1 = (unsigned char)(FUN_8c076ff2(v0_0, R10, R11)) == 0;
    if (v0_1) goto L_8C0772D8;
    L_8C0773FE:;
    v0_0 = (0x1);
    L_8C077404:;
    return v0_0;
    L_8C0772D8:;
    if (((0x2 & R9) == 0)) goto L_8C077312;
    w0_0 = *(float *)((R11 + 0x0));
    w0_1 = *(float *)((R12 + 0x0));
    w0_2 = *(float *)((R13 + 0x0));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_3 = ((((struct o4_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o4_float *)(R13))->v));
    (((struct o4_float *)(v0_0))->v) = w0_3;
    w0_3 = ((((struct o8_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o8_float *)(R13))->v));
    (((struct o8_float *)(v0_0))->v) = w0_3;
    v0_1 = (unsigned char)(FUN_8c076ff2(v0_0, R10, R11)) != 0;
    if (v0_1) goto L_8C0773FE;
    L_8C077312:;
    if (((0x4 & R9) == 0)) goto L_8C07734C;
    w0_0 = (((struct o4_float *)(R10))->v);
    w0_1 = (((struct o4_float *)(R12))->v);
    w0_2 = (((struct o4_float *)(R13))->v);
    w0_3 = (*(float *)((R12 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((R13 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_3;
    (((struct o4_float *)(v0_0))->v) = ((((struct o4_float *)(R10))->v));
    w0_3 = ((((struct o8_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o8_float *)(R13))->v));
    (((struct o8_float *)(v0_0))->v) = w0_3;
    v0_1 = (unsigned char)(FUN_8c077020(v0_0, R10, R11)) != 0;
    if (v0_1) goto L_8C0773FE;
    L_8C07734C:;
    if (((0x8 & R9) == 0)) goto L_8C077386;
    w0_0 = (((struct o4_float *)(R11))->v);
    w0_1 = (((struct o4_float *)(R12))->v);
    w0_2 = (((struct o4_float *)(R13))->v);
    w0_3 = (*(float *)((R12 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((R13 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_3;
    (((struct o4_float *)(v0_0))->v) = ((((struct o4_float *)(R11))->v));
    w0_3 = ((((struct o8_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o8_float *)(R13))->v));
    (((struct o8_float *)(v0_0))->v) = w0_3;
    v0_1 = (unsigned char)(FUN_8c077020(v0_0, R10, R11)) != 0;
    if (v0_1) goto L_8C0773FE;
    L_8C077386:;
    if (((0x10 & R9) == 0)) goto L_8C0773C2;
    w0_0 = (((struct o8_float *)(R10))->v);
    w0_1 = (((struct o8_float *)(R12))->v);
    w0_2 = (((struct o8_float *)(R13))->v);
    w0_3 = (*(float *)((R12 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((R13 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_3;
    w0_3 = ((((struct o4_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o4_float *)(R13))->v));
    (((struct o4_float *)(v0_0))->v) = w0_3;
    (((struct o8_float *)(v0_0))->v) = ((((struct o8_float *)(R10))->v));
    v0_1 = (unsigned char)(FUN_8c076fc6(v0_0, R10, R11)) != 0;
    if (v0_1) goto L_8C0773FE;
    L_8C0773C2:;
    if (((R9 & 0x20) == 0)) goto L_8C077402;
    w0_0 = (((struct o8_float *)(R11))->v);
    w0_1 = (((struct o8_float *)(R12))->v);
    w0_2 = (((struct o8_float *)(R13))->v);
    w0_3 = (*(float *)((R12 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((R13 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_3;
    w0_3 = ((((struct o4_float *)(R12))->v));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * ((((struct o4_float *)(R13))->v));
    (((struct o4_float *)(v0_0))->v) = w0_3;
    (((struct o8_float *)(v0_0))->v) = ((((struct o8_float *)(R11))->v));
    v0_0 = (unsigned char)(FUN_8c076fc6(v0_0, R10, R11)) == 0;
    if (v0_0) goto L_8C077402;
    goto L_8C0773FE;
    L_8C077402:;
    v0_0 = (0x0);
    goto L_8C077404;
}

int PLA_fn_vComputeNextFrame(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t4;
    register int t7;
    register int t54;
    register int t72;
    register int t98;
    register int t15;
    register int t37;
    register int t45;
    int t46;
    register int t47;
    int t53;
    int t70;
    register int t71;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t2 = *(int *)((t1 + 0x4));
    if (t2 == 0) {
    } else {
        t4 = *(int *)((t2 + 0x0));
        if (t4 == 0) {
        } else {
            (((struct oD8_ushort *)(t1))->v) = ((((struct o84_short *)(t1))->v));
            t7 = *(int *)0x8C123B74;
            if ((*(int *)0x8C0C63C0) != 0) {
                t15 = ((unsigned short)((((struct o84_short *)(t1))->v)) + 0x1);
            } else {
                t15 = ((int)((unsigned int)((unsigned char)(*(signed char *)((t1 + 0xF0))) * (t7 - ((((struct oCC_int *)(t1))->v)))) / (unsigned int)0x3E8));
            }
            if ((unsigned int)t15 > (unsigned int)(unsigned short)(*(short *)((t4 + 0x0)))) {
                if ((unsigned char)(*(signed char *)((t1 + 0x9F))) == 0) {
                    (((struct oD0_uint *)(t1))->v) = ((t7 - ((((struct oCC_int *)(t1))->v))) - ((int)((int)((unsigned short)(*(short *)((t4 + 0x0))) * (unsigned short)0x3E8) / (int)(unsigned char)(*(signed char *)((t1 + 0xF0))))));
                    t37 = (*(short *)((t4 + 0x0)));
                } else {
                    (((struct oD0_uint *)(t1))->v) = 0x0;
                    (((struct oCC_uint *)(t1))->v) = (*(int *)0x8C123B74);
                    t37 = 0x0;
                }
            } else {
                (((struct oD0_uint *)(t1))->v) = 0x0;
                t37 = t15;
            }
            *(unsigned int *)(((int)stk + 0)) = (unsigned short)t37;
            if (((unsigned short)((((struct o84_short *)(t1))->v)) == (unsigned short)t37) && ((t45 = *(signed char *)((t1 + 0xDA)), t45 == 0) && (t46 = *(short *)((t4 + 0x0)), t47 = *(int *)(((int)stk + 0)), t47 != (unsigned short)t46))) {
                (((struct oDB_uchar *)(t1))->v) = 0x1;
            }
            if (((unsigned short)(*(short *)((t4 + 0x0))) == 1) && (t53 = *(signed char *)((t1 + 0xDA)), t53 == 0)) {
                t54 = fn_hGetNextStateInState(t2);
                if (t54 == t2) {
                    (((struct oDB_uchar *)(t1))->v) = 0x1;
                    (((struct o84_ushort *)(t1))->v) = 0x0;
                    (((struct oD0_uint *)(t1))->v) = 0x0;
                } else {
                    (((struct o84_ushort *)(t1))->v) = t37;
                }
            } else {
                (((struct o84_ushort *)(t1))->v) = t37;
            }
            (((struct o9F_uchar *)(t1))->v) = ((((*(int *)(((int)stk + 0))) == (unsigned short)(*(short *)((t4 + 0x0))))) ? 1 : 0);
            *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((t1 + 0x86)));
            if (((*(signed char *)(((int)stk + 0))) == 0) && (t70 = *(short *)((t4 + 0x0)), t71 = (((struct o84_short *)(t1))->v), t71 == t70)) {
                t72 = fn_hGetNextStateInState(t2);
                if (t72 == 0) {
                    (((struct o9E_uchar *)(t1))->v) = 0x1;
                }
            }
            (((struct oDA_uchar *)(t1))->v) = 0x0;
            (((struct oD4_uint *)(t1))->v) = (*(int *)0x8C123B74);
            t98 = 0xD4;
        }
    }
    return t98;
}

float _in_atans(float f4)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    int R7;
    register float F1;
    register float F2;
    register float F12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    w0_2 = f4;
    *(float *)(((int)stk + 8)) = w0_2;
    v0_0 = (0x8);
    R4 = (0x0);
    w0_0 = (w0_2);
    if (((int)(*(int *)(((int)stk + 8))) >= 0)) goto L_8C0AB6C8;
    R4 = (0x8);
    L_8C0AB6C8:;
    v0_1 = (0x1);
    R7 = (0x4);
    if ((w0_0 != 0.0f)) goto L_8C0AB6D6;
    R4 = ((R4 | R7));
    L_8C0AB6EE:;
    *(float *)(((int)stk + 0)) = w0_2;
    v0_2 = (R4);
    if ((((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) == 0)) goto L_8C0AB702;
    *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
    L_8C0AB702:;
    if (((v0_1 & R4) == 0)) goto L_8C0AB70C;
    w0_0 = (((((struct o0_float *)0x8C0BD640)->v)));
    L_8C0AB824:;
    w0_0 = (w0_0);
    L_8C0AB826:;
    return w0_0;
    L_8C0AB70C:;
    v0_0 = (0x20);
    v0_1 = ((0x8 & R4));
    if (((int)(((int)((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) >> 23) - 127) < (int)0x20)) goto L_8C0AB734;
    w0_0 = (((((struct o28_float *)0x8C0BD640)->v)));
    if ((v0_1 != 0)) goto L_8C0AB730;
    goto L_8C0AB824;
    L_8C0AB730:;
    w0_0 = ((-w0_0));
    goto L_8C0AB824;
    L_8C0AB734:;
    if (((R4 & R7) == 0)) goto L_8C0AB73C;
    w0_0 = (w0_2);
    goto L_8C0AB824;
    L_8C0AB73C:;
    w0_1 = *(float *)(((int)stk + 0));
    w0_4 = (((struct oC_float *)0x8C0BD640)->v);
    w0_3 = (w0_1);
    w0_2 = (((((struct o2C_float *)0x8C0BD640)->v)));
    w0_0 = (w0_4);
    if ((!(w0_4 > w0_1))) goto L_8C0AB752;
    w0_1 = (((((struct o4_float *)0x8C0BD640)->v)));
    w0_2 = (w0_3);
    L_8C0AB770:;
    /* manual: the original leaves this argument in fr5, which its default octant path returns */
    w0_0 = ((((struct o14_float *)0x8C0BD57C)->v));
    _in_fmods((((int)stk + 0) + 0x4), w0_2, w0_0);
    v0_2 = *(int *)(((int)stk + 4));
    v0_0 = (v0_2);
    v0_3 = (0x8C0B2E60);
    w0_3 = (((((struct oC_float *)0x8C0BD640)->v)));
    if ((v0_2 == 0)) goto L_8C0AB7AA;
    if ((v0_0 == 1)) goto L_8C0AB7AE;
    if ((v0_0 == 2)) goto L_8C0AB7AE;
    if ((v0_0 == 3)) goto L_8C0AB7CC;
    if ((v0_0 == 4)) goto L_8C0AB7CC;
    if ((v0_0 == 5)) goto L_8C0AB7EA;
    if ((v0_0 == 6)) goto L_8C0AB7EA;
    if (!((v0_0 == 7))) goto L_8C0AB81E;
    w0_1 = ((w0_1 + ((((struct o2C_float *)0x8C0BD640)->v))));
    w0_2 = (((((((struct o3C_float *)0x8C0BD640)->v)) + w0_2) / (w0_3 + w0_2)));
    goto L_8C0AB816;
    L_8C0AB81E:;
    if ((v0_1 == 0)) goto L_8C0AB824;
    w0_0 = ((-w0_0));
    goto L_8C0AB824;
    L_8C0AB816:;
    w0_0 = ((w0_1 + (_app_atans(w0_2))));
    goto L_8C0AB81E;
    L_8C0AB7EA:;
    w0_0 = w0_3;
    w0_0 = w0_0 + ((((struct oC_float *)0x8C0BD57C)->v)) * w0_2;
    w0_1 = ((w0_1 + ((((struct o8_float *)0x8C0BD57C)->v))));
    w0_2 = (((w0_2 + ((((struct o10_float *)0x8C0BD57C)->v))) / w0_0));
    goto L_8C0AB816;
    L_8C0AB7CC:;
    w0_1 = ((w0_1 + ((((struct o4_float *)0x8C0BD57C)->v))));
    w0_2 = (((((((struct o0_float *)0x8C0BD680)->v)) + w0_2) / (w0_3 + (_in_ldexps(0xFFFFFFFF, w0_2)))));
    goto L_8C0AB816;
    L_8C0AB7AE:;
    w0_1 = ((w0_1 + ((((struct o0_float *)0x8C0BD57C)->v))));
    w0_2 = (((((((struct o4_float *)0x8C0BD680)->v)) + w0_2) / (w0_3 + (_in_ldexps(0xFFFFFFFE, w0_2)))));
    goto L_8C0AB816;
    L_8C0AB7AA:;
    w0_2 = (w0_2);
    goto L_8C0AB816;
    L_8C0AB752:;
    if ((w0_0 != w0_3)) goto L_8C0AB760;
    if ((v0_1 == 0)) goto L_8C0AB75C;
    w0_2 = ((-w0_2));
    L_8C0AB75C:;
    w0_0 = (w0_2);
    goto L_8C0AB826;
    L_8C0AB760:;
    w0_3 = *(float *)(((int)stk + 0));
    w0_1 = (w0_2);
    w0_2 = (((((((struct o3C_float *)0x8C0BD640)->v)) + w0_3) / (w0_0 + w0_3)));
    goto L_8C0AB770;
    L_8C0AB6D6:;
    if ((((*(int *)(((int)stk + 8))) & 0x7FFFFFFF) != 0x7F800000)) goto L_8C0AB6E8;
    v0_0 = (0x2);
    R4 = ((R4 | 0x2));
    goto L_8C0AB6EE;
    L_8C0AB6E8:;
    if ((w0_0 == w0_0)) goto L_8C0AB6EE;
    R4 = ((R4 | v0_1));
    goto L_8C0AB6EE;
}

int FUN_8c052ce0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = (((struct o0_int *)0x8C1247A8)->v);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t2 + 0x10))) == (unsigned char)a4) {
                if ((*(int *)((t2 + 0x0))) != 0) {
                    t3 = (*(int *)((t2 + 0x0)));
                    *(unsigned int *)((t3 + 0x4)) = (*(int *)((t2 + 0x4)));
                }
                t3 = (*(int *)((t2 + 0x4)));
                if (t3 != 0) {
                    t3 = (*(int *)((t2 + 0x4)));
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t2 + 0x0)));
                }
                t3 = (*(int *)((t2 + 0x8)));
                if (t3 != 0) {
                    t3 = (*(int *)((t2 + 0x8)));
                    *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
                    t3 = (*(int *)((t2 + 0x8)));
                    if ((*(int *)((t3 + 0x0))) == t2) {
                        t3 = (*(int *)((t2 + 0x0)));
                        t1 = (*(int *)((t2 + 0x8)));
                        *(unsigned int *)((t1 + 0x0)) = t3;
                    }
                    t3 = (*(int *)(((*(int *)((t2 + 0x8))) + 0x4)));
                    if (t3 == t2) {
                        t3 = (*(int *)((t2 + 0x4)));
                        t1 = (*(int *)((t2 + 0x8)));
                        *(unsigned int *)((t1 + 0x4)) = t3;
                    }
                }
                *(unsigned int *)((t2 + 0x0)) = 0x0;
                *(unsigned int *)((t2 + 0x4)) = 0x0;
                *(unsigned int *)((t2 + 0x8)) = 0x0;
            }
            t2 = t0;
            if (t2 != 0) {
                t0 = (*(int *)((t2 + 0x0)));
            } else {
                t0 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = 0x10;
        t2 = t1;
        t1 = t3;
    }
    t3 = (((struct oC_int *)0x8C1247A8)->v);
    t4 = 0x0;
    if (t3 != 0) {
        t4 = (*(int *)((t3 + 0x0)));
    }
    t5 = t0;
    t0 = t2;
    t6 = t1;
    if (t3 != 0) {
        t7 = t2;
        t2 = t1;
        t1 = t3;
        t3 = t4;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t1 + 0x10))) == (unsigned char)a4) {
                if ((*(int *)((t1 + 0x0))) != 0) {
                    t2 = (*(int *)((t1 + 0x0)));
                    *(unsigned int *)((t2 + 0x4)) = (*(int *)((t1 + 0x4)));
                }
                t2 = (*(int *)((t1 + 0x4)));
                if (t2 != 0) {
                    t2 = (*(int *)((t1 + 0x4)));
                    *(unsigned int *)((t2 + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                t2 = (*(int *)((t1 + 0x8)));
                if (t2 != 0) {
                    t2 = (*(int *)((t1 + 0x8)));
                    *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) - 1);
                    t2 = (*(int *)((t1 + 0x8)));
                    if ((*(int *)((t2 + 0x0))) == t1) {
                        t2 = (*(int *)((t1 + 0x0)));
                        t7 = (*(int *)((t1 + 0x8)));
                        *(unsigned int *)((t7 + 0x0)) = t2;
                    }
                    t2 = (*(int *)(((*(int *)((t1 + 0x8))) + 0x4)));
                    if (t2 == t1) {
                        t2 = (*(int *)((t1 + 0x4)));
                        t7 = (*(int *)((t1 + 0x8)));
                        *(unsigned int *)((t7 + 0x4)) = t2;
                    }
                }
                *(unsigned int *)((t1 + 0x0)) = 0x0;
                *(unsigned int *)((t1 + 0x4)) = 0x0;
                *(unsigned int *)((t1 + 0x8)) = 0x0;
            }
            t1 = t3;
            if (t1 != 0) {
                t3 = (*(int *)((t1 + 0x0)));
            } else {
                t3 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t5 = 0x10;
        t0 = t7;
        t6 = t2;
    }
    t1 = (((struct o18_int *)0x8C1247A8)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x0)));
    }
    t3 = t5;
    if (t1 != 0) {
        t4 = t0;
        t0 = t6;
        t5 = t1;
        t1 = t2;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t5 + 0x10))) == (unsigned char)a4) {
                if ((*(int *)((t5 + 0x0))) != 0) {
                    t0 = (*(int *)((t5 + 0x0)));
                    *(unsigned int *)((t0 + 0x4)) = (*(int *)((t5 + 0x4)));
                }
                t0 = (*(int *)((t5 + 0x4)));
                if (t0 != 0) {
                    t0 = (*(int *)((t5 + 0x4)));
                    *(unsigned int *)((t0 + 0x0)) = (*(int *)((t5 + 0x0)));
                }
                t0 = (*(int *)((t5 + 0x8)));
                if (t0 != 0) {
                    t0 = (*(int *)((t5 + 0x8)));
                    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                    t0 = (*(int *)((t5 + 0x8)));
                    if ((*(int *)((t0 + 0x0))) == t5) {
                        t0 = (*(int *)((t5 + 0x0)));
                        t4 = (*(int *)((t5 + 0x8)));
                        *(unsigned int *)((t4 + 0x0)) = t0;
                    }
                    t0 = (*(int *)(((*(int *)((t5 + 0x8))) + 0x4)));
                    if (t0 == t5) {
                        t0 = (*(int *)((t5 + 0x4)));
                        t4 = (*(int *)((t5 + 0x8)));
                        *(unsigned int *)((t4 + 0x4)) = t0;
                    }
                }
                *(unsigned int *)((t5 + 0x0)) = 0x0;
                *(unsigned int *)((t5 + 0x4)) = 0x0;
                *(unsigned int *)((t5 + 0x8)) = 0x0;
            }
            t5 = t1;
            if (t5 != 0) {
                t1 = (*(int *)((t5 + 0x0)));
            } else {
                t1 = 0x0;
            }
            if (t5 == 0) {
                break;
            }
        }
        t3 = 0x10;
    }
    return t3;
}

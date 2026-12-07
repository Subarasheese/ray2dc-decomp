/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o14_short { char p[0x14]; short v; };

struct o18_float { char p[0x18]; float v; };

struct o188_float { char p[0x188]; float v; };

struct o18C_float { char p[0x18C]; float v; };

struct o190_float { char p[0x190]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_float { char p[0x50]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o60_int { char p[0x60]; int v; };

struct o64_float { char p[0x64]; float v; };

struct o72_short { char p[0x72]; short v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o88_float { char p[0x88]; float v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_short { char p[0xC]; short v; };

int FUN_0c187a88(int, int, int, int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

float POS_fn_xGetMaxScale(int);

int FUN_8c0199c4(int);

int FUN_8c03ac56(int);

int fn_vChangeEngineMode(int);

int GAM_fn_vAskToChangeLevel(int, int);

int CS_fn_vSetPrivilegedActivationZone(int, int, int, int);

int FUN_8c04a8b8(int);

int FUN_8c055c1a(int);

int fn_bIsCharacterInZdd(int, int, int);

int fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(int, int, int, int);

int fn_bIsCharacterTWODetectedByCharacterOne(int, int);

int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int, int);

int FUN_8c05c036(void);

int FUN_8c05e40c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e7e8(int, int, int, int);

int FUN_8c05ee70(int);

int SCT_fn_lSendSectorToViewportStatic(int, int, int);

int SCT_fn_vSendSectorToViewportDynamic(int, int, int, int, int, int, int, int, int, int, int, int);

int HIE_fn_bInitCameraMatrixStack(int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c065166(int);

int FUN_8c0686d0(void);

int fn_vSetProcedureActionReturn(int);

int FUN_8c073cf2(int, int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c075ca0(int, int, int);

int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);

int FUN_8c07ac00(void);

int FUN_8c0812ea(int, int, int);

int GEO_fn_vComputeCameraParametersForCulling(int, int, int, int, float);

int FUN_8c085660(int, int, int);

int FUN_8c0858da(int, int);

int GEO_hGetGameMaterialOfIndexedSphere(int, int, int);

int FUN_8c085aa2(int, int);

int GEO_vGetGameMaterialOfIndexedAlignedBox(int, int, int);

int GEO_xGetElementType(int, int);

int GEO_xGetGeometricObjectNumberOfElementsMax(int);

float FUN_8c09d9fe(int, int);

int FUN_8c09da7a(int, int);

int FUN_8c09db2c(int, int, int);

int FUN_8c09db78(int, int);

int FUN_8c0a027a(int, int, int);

int FUN_8c0a0ac0(int, int, int);

int FUN_8c0a0b96(int);

int FUN_8c0a12a0(int, int, int);

int FUN_8c0a1740(int, int);

int FUN_8c0a174c(int, int);

int FUN_8c0a1756(int, int);

int FUN_8c0a1764(int, int, int);

int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);

int FUN_8c0cf070(void);

extern float _builtin_sqrtf(float);

int bcd2bin(int);

int bcdtime2fad(int);

int crcchk(int, int, int, int);

int pdVibMxStop(int);

int fn_p_stSetPrivilegeActivationZDx(int a4, int a5, int a6, int a7);

int SCT_fn_vSendSectorWhereIAmToViewport(int a4, int a5, int a6, int a7);

int FUN_8c090e80(int a4, int a5, int a6, int a7);

int FUN_8c07d2c0(float f4);

int fn_p_stZDDCondition(int a4, int a5, int a6, int a7);

int fn_p_stRealFunction(int a4, int a5, int a6, int a7);

int fn_hIsTypeExistsInGeoObj(int a4, int a5);

int fn_vDetectAllObjectsInThisModule(int a4, int a5, int a6, int a7, int a8, int a9);

float FUN_8c081508(int a4, int a5, int a6);

int FUN_8c089b34(int a4, int a5);

int FUN_8c01f5e4(int a4);

int fn_p_stCapabilityProcedure(int a4, int a5, int a6, int a7);

int FUN_8c0867c0(int a4, int a5);

int FUN_8c0b19d8(int a4);

int FUN_8c089c58(int a4, int a5);

int FUN_8c04ee88(int a4);

float FUN_8c05e2ea(int a4, int a5);

int fn_bDetectIntersectSegmentWithBoundingSphere(int a4, int a5, int a6, int a7);

int FUN_8c0d70d4(int a4, int a5, int a6, int a7);

int FUN_8c0aa620(int a4, int a5, int a6, float f4);

int FUN_8c0aa900(int a4, int a5, int a6, float f4);

float FUN_8c0a0ca0(int a4);

int fn_p_SetMechanic3Real(int a4, int a5, int a6, int a7, float f4);

int SCT_fn_vSendSectorWhereIAmToViewport(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t16;
    register int t20;
    register int t21;
    register int t22;
    register int t46;
    register int t47;
    register int t48;
    register int t9;
    int t24;
    register int t50;
    int t51;
    register int t58;

    t0 = *(int *)((a5 + 0x4));
    GEO_fn_vComputeCameraParametersForCulling((*(int *)(((int)_builtin_get_gbr() + 88))), a5, a6, a7, ((((struct o60_float *)(t0))->v)));
    if ((*(int *)0x8C0C758C) != 0) {
        t9 = (FUN_8c064e90((((*(int *)((t0 + 0x24))) + 0x1) << 2)));
    } else {
        t9 = (FUN_8c0199c4((((*(int *)((t0 + 0x24))) + 0x1) << 2)));
    }
    *(unsigned int *)(((int)stk + 4)) = t9;
    FUN_8c05ee70(a5);
    HIE_fn_bInitCameraMatrixStack((*(int *)(((int)_builtin_get_gbr() + 88))));
    if ((*(signed char *)0x8C0C5198) == 0) {
        t16 = (*(int *)(((int)stk + 4)));
        *(int *)((int)stk + 0) = t16;
        *(unsigned int *)((t16 + 0x0)) = (SCT_fn_lSendSectorToViewportStatic(a4, a5, a6));
        t20 = *(int *)((t0 + 0x24));
        t22 = *(int *)((t0 + 0x20));
        if ((int)t20 > 0) {
            t21 = 0x0;
            for (;;) {
                if (((*(signed char *)0x8C124740) != 1) && (t24 = *(signed char *)((t22 + 0x2)), t24 == 2)) {
                } else {
                    t20 = (*(int *)(((int)stk + 4)));
                    *(int *)((int)stk + 0) = (0x4 + (((short)t21 << 2) + t20));
                    t20 = (0x4 + (((short)t21 << 2) + t20));
                    *(unsigned int *)((t20 + 0x0)) = (SCT_fn_lSendSectorToViewportStatic(a4, (*(int *)((t22 + 0x4))), a6));
                }
                t20 = (*(int *)((t0 + 0x24)));
                t21 = (t21 + 0x1);
                t22 = (t22 + 0x8);
                if ((int)(short)t21 >= (int)t20) {
                    break;
                }
            }
        }
    }
    SCT_fn_vSendSectorToViewportDynamic(a4, a5, a6, (*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24), *(int *)((int)stk + 4 + 28));
    t46 = *(int *)((t0 + 0x24));
    t48 = *(int *)((t0 + 0x20));
    if ((int)t46 > 0) {
        t47 = 0x0;
        for (;;) {
            if (((*(signed char *)0x8C0C5198) == 0) && ((t50 = *(signed char *)0x8C124740, t50 != 1) && (t51 = *(signed char *)((t48 + 0x2)), t51 == 2))) {
                t58 = t46;
            } else {
                SCT_fn_vSendSectorToViewportDynamic(a4, (*(int *)((t48 + 0x4))), a6, (*(int *)(((((short)t47 << 2) + (*(int *)(((int)stk + 4)))) + 0x4))), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24), *(int *)((int)stk + 4 + 28));
            }
            t46 = t58;
            t47 = (t47 + 0x1);
            t46 = (short)t47;
            t48 = (t48 + 0x8);
            if ((int)t46 >= (int)(*(int *)((t0 + 0x24)))) {
                break;
            }
        }
    }
    FUN_8c07ac00();
    *(unsigned int *)0x8C2D408C = a5;
    return (FUN_8c064eb8(((int)stk + 4)));
}

int FUN_8c090e80(int a4, int a5, int a6, int a7)
{
    int stk[3901];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t9;
    register int t28;
    register int t12;
    register int t13;
    register int t16;
    register int t18;
    register int t22;
    register int t24;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t44;
    register int t39;
    register int t41;
    register int t47;
    register int t50;
    register int t0;
    register int t1;
    register int t5;
    register int t19;
    register int t25;
    register int t42;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t2 = 0x0;
    t3 = a7;
    t4 = 0x0;
    t6 = 0x0;
    for (;;) {
        t9 = *(int *)((a4 + 0x0));
        if ((int)t4 >= (int)t9) {
            break;
        }
        t1 = (*(int *)(((int)stk + 0)));
        t5 = (t4 * 0x68);
        t5 = (t5 + t1);
        t12 = (((struct o2E_short *)(t5))->v);
        t0 = (((t12 == 99)) ? 1 : 0);
        t0 = (t0 - 1);
        t0 = (-t0);
        t0 = (unsigned char)t0;
        t28 = t1;
        if (t0 != 0) {
            t13 = t9;
            for (;;) {
                if ((((*(float *)((t5 + 0x0)))) > ((*(float *)((t3 + 0x0))))) && ((int)t2 < (int)a6)) {
                    t1 = 0x8C09C3DC;
                    t13 = t3;
                    t0 = (t6 * 0x68);
                    t0 = (t0 + (((int)stk + 0) + 0x4));
                    t12 = 0x68;
                    t16 = t13;
                    t18 = t0;
                    for (;;) { t19 = *(int *)t16; t16 = (t16 + 4); if ((unsigned int)((t13 + 104)) < (unsigned int)t16) break; *(unsigned int *)t18 = t19; t18 = (t18 + 4); }
                    t6 = (t6 + 0x1);
                    for (;;) {
                        t2 = (t2 + 0x1);
                        t12 = 0x2E;
                        t3 = (t2 * 0x68);
                        t3 = (t3 + a7);
                        t12 = (*(short *)((t3 + t12)));
                        t0 = (((t12 == 99)) ? 1 : 0);
                        t0 = (t0 - 1);
                        t0 = (-t0);
                        t0 = (unsigned char)t0;
                        if ((t0 == 0) && ((int)t2 < (int)a6)) continue;
                        break;
                    }
                    t3 = (t2 * 0x68);
                    t3 = (t3 + a7);
                    continue;
                }
                break;
            }
            t0 = (t6 * 0x68);
            t0 = (t0 + (((int)stk + 0) + 0x4));
            t22 = t5;
            t24 = t0;
            for (;;) { t25 = *(int *)t22; t22 = (t22 + 4); if ((unsigned int)((t5 + 104)) < (unsigned int)t22) break; *(unsigned int *)t24 = t25; t24 = (t24 + 4); }
            t6 = (t6 + 0x1);
            t28 = 0x8C09C3DC;
        }
        t4 = (t4 + 0x1);
        t1 = t28;
    }
    t30 = t0;
    t31 = t9;
    t32 = t1;
    t33 = t2;
    t34 = t3;
    t35 = t5;
    t36 = t6;
    for (;;) {
        if ((int)t33 >= (int)a6) {
            break;
        }
        t35 = (t33 * 0x68);
        t35 = (t35 + a7);
        t34 = (((((((struct o2E_short *)(t35))->v)) == 99)) ? 1 : 0);
        t34 = (t34 - 1);
        t34 = (-t34);
        t34 = (unsigned char)t34;
        t44 = t32;
        if (t34 != 0) {
            t31 = t35;
            t30 = (t36 * 0x68);
            t30 = (t30 + (((int)stk + 0) + 0x4));
            t39 = t31;
            t41 = t30;
            for (;;) { t42 = *(int *)t39; t39 = (t39 + 4); if ((unsigned int)((t31 + 104)) < (unsigned int)t39) break; *(unsigned int *)t41 = t42; t41 = (t41 + 4); }
            t36 = (t36 + 0x1);
            t44 = 0x8C09C3DC;
        }
        t32 = t44;
        t33 = (t33 + 0x1);
    }
    t47 = t36;
    if ((int)t36 > (int)0x4B) {
        t47 = 0x4B;
    }
    t50 = FUN_0c187a88((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4), (t47 * 0x68), a7);
    *(unsigned int *)((a4 + 0x0)) = t47;
    return t50;
}

int FUN_8c07d2c0(float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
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

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t2 = *(int *)(((int)_builtin_get_gbr() + 48));
    t3 = *(int *)(((int)_builtin_get_gbr() + 16));
    t4 = (((struct o2C_short *)(t3))->v);
    t5 = t3;
    t3 = 0x2C;
    t6 = t4;
    t7 = t0;
    t0 = t2;
    t2 = t1;
    u5 = u2;
    u6 = f4;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((t4 << 1) + t4) << 2) + t1)) {
            break;
        }
        t7 = t2;
        t5 = (FUN_8c03ac56(t7));
        t5 = (*(int *)(((int)_builtin_get_gbr() + 88)));
        t6 = t2;
        t7 = t0;
        t6 = (*(int *)((t6 + 0x8)));
        t3 = (*(int *)(((0x80) + t5)));
        t7 = (t7 + 0x8);
        if ((int)t6 < (int)t3) {
            t5 = 0x8C07D38C;
            u7 = 0.0f;
            u5 = (*(float *)((t5 + 0x0)));
            t5 = 0x4;
            *(float *)((t7 + 0x0)) = u5;
            u5 = (*(float *)((t2 + t5)));
            if (u5 > u7) {
                t5 = 0x8C07D38C;
                u5 = (*(float *)((t5 + 0x0)));
            } else {
                t5 = 0x8C07D390;
                u5 = (*(float *)((t5 + 0x0)));
            }
            *(float *)(((t7 - 0x4) + 0x0)) = u5;
            t7 = (t7 - 0x4);
            u5 = (*(float *)((t2 + 0x0)));
            u7 = 0.0f;
            t7 = (t7 - 4);
            if (u5 > u7) {
                t5 = 0x8C07D38C;
                u5 = (*(float *)((t5 + 0x0)));
            } else {
                t5 = 0x8C07D400;
                u5 = (*(float *)((t5 + 0x0)));
            }
            *(float *)((t7 + 0x0)) = u5;
        } else {
            t5 = 0x8;
            u6 = 1.0f;
            u5 = (*(float *)((t2 + t5)));
            t5 = 0x8C07D404;
            u8 = u4;
            u6 = (u6 / u5);
            u5 = (*(float *)((t5 + 0x0)));
            t5 = 0x4;
            u7 = u6;
            u7 = (u7 * u5);
            *(float *)((t7 + 0x0)) = u7;
            u7 = (*(float *)((t2 + t5)));
            u9 = (u0 * u2);
            u7 = (u7 * u9);
            u9 = u8;
            u9 = u9 + u6 * u7;
            u8 = u9;
            *(float *)(((t7 - 0x4) + 0x0)) = u8;
            t7 = (t7 - 0x4);
            u7 = (*(float *)((t2 + 0x0)));
            u8 = u3;
            u9 = (u0 * u1);
            u7 = (u7 * u9);
            u9 = u8;
            u9 = u9 + u6 * u7;
            u8 = u9;
            *(float *)(((t7 - 0x4) + 0x0)) = u8;
            t7 = (t7 - 0x4);
            u7 = u8;
            u9 = u6;
        }
        u8 = u7;
        u6 = u9;
        t0 = (t0 + 0xC);
        t2 = (t2 + 0xC);
    }
    return t5;
}

int fn_vDetectAllObjectsInThisModule(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];
    register int t2;
    register int t5;
    register int t8;
    register int t9;
    register int t48;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register int t55;
    register int t7;
    register int t10;
    register int t85;
    register int t49;
    register int t50;
    register int t57;
    register int t80;
    register int t82;
    register int t83;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t2 = FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
    t5 = t2;
    t8 = t2;
    t9 = (*(int *)(((*(int *)((t2 + 0x4))) + 0x0)));
    for (;;) {
        if (t9 == 0) {
            break;
        }
        t8 = t9;
        t10 = (*(int *)((t8 + 0x0)));
        if (a4 != t10) {
            t5 = (*(int *)((t10 + 0x4)));
            t5 = (*(int *)((t5 + 0x4)));
            t5 = (*(signed char *)(((0x25) + t5)));
            t5 = (unsigned char)t5;
            if ((t5 & 0x4) != 0) {
                t5 = 0x1;
            } else {
                t5 = 0x0;
            }
            t5 = (unsigned char)t5;
            if (t5 == 1) {
                t7 = 0x8C058A76;
                t8 = (*(int *)(((int)stk + 4)));
                t5 = (fn_bIsCharacterInZdd(t8, (*(int *)(((int)stk + 8))), t10));
                t5 = (unsigned char)t5;
                if (t5 != 0) {
                    t7 = (*(int *)((a9 + 0x0)));
                    if ((int)t7 < (int)a8) {
                        t5 = (*(int *)((a9 + 0x0)));
                        t5 = (t5 + 0x1);
                        *(unsigned int *)((a9 + 0x0)) = t5;
                        t5 = (t5 - 1);
                        t5 = (t5 << 2);
                        *(unsigned int *)((a7 + t5)) = t10;
                        t9 = (*(int *)((t9 + 0x4)));
                        continue;
                    }
                    break;
                }
                t9 = (*(int *)((t9 + 0x4)));
                continue;
            }
            t9 = (*(int *)((t9 + 0x4)));
            continue;
        }
        t9 = (*(int *)((t9 + 0x4)));
    }
    if ((int)(*(int *)((a9 + 0x0))) < (int)a8) {
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))))) + 0x4))) + 0x34)));
        t52 = FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
        t53 = *(int *)(((*(int *)((t52 + 0x4))) + 0x30));
        t48 = t52;
        t51 = t53;
        t54 = t9;
        t55 = t10;
        for (;;) {
            if (((int)(*(int *)(((int)stk + 0))) <= 0) || (t57 = *(int *)((a9 + 0x0)), t50 = t57, (int)t50 >= (int)a8)) {
                break;
            }
            t51 = t53;
            t55 = (*(int *)((t51 + 0x0)));
            t51 = (*(int *)((t55 + 0x4)));
            t51 = (*(int *)((t51 + 0x0)));
            t54 = t51;
            for (;;) {
                if (t54 == 0) {
                    t80 = t49; t82 = t51; t83 = t52; break;
                }
                t51 = t54;
                t55 = (*(int *)((t51 + 0x0)));
                t49 = 0x25;
                t48 = (*(int *)((t55 + 0x4)));
                t48 = (*(int *)((t48 + 0x4)));
                t48 = (*(signed char *)((t49 + t48)));
                t48 = (unsigned char)t48;
                if ((t48 & 0x4) != 0) {
                    t48 = 0x1;
                } else {
                    t48 = 0x0;
                }
                t48 = (unsigned char)t48;
                if (t48 == 1) {
                    t52 = (*(int *)(((int)stk + 8)));
                    t51 = (*(int *)(((int)stk + 4)));
                    t48 = (fn_bIsCharacterInZdd(t51, t52, t55));
                    t48 = (unsigned char)t48;
                    if (t48 != 0) {
                        t50 = (*(int *)((a9 + 0x0)));
                        if ((int)t50 < (int)a8) {
                            t48 = (*(int *)((a9 + 0x0)));
                            t48 = (t48 + 0x1);
                            *(unsigned int *)((a9 + 0x0)) = t48;
                            t48 = (t48 - 1);
                            t48 = (t48 << 2);
                            *(unsigned int *)((a7 + t48)) = t55;
                            t54 = (*(int *)((t54 + 0x4)));
                            continue;
                        }
                        break;
                    }
                    t54 = (*(int *)((t54 + 0x4)));
                    continue;
                }
                t54 = (*(int *)((t54 + 0x4)));
            }
            t49 = t80;
            t51 = t82;
            t52 = t83;
            t52 = t53;
            t52 = (t52 + 0x4);
            t51 = t53;
            t53 = t52;
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
        }
        t85 = t48;
    } else {
        t85 = t5;
    }
    return t85;
}

float FUN_8c081508(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    FUN_8c0812ea(0x8C2E2364, a6, a5);
    u0 = (((((struct o4_float *)0x8C2E2364)->v)) * ((((struct o4_float *)(a5))->v)));
    u0 = u0 + (*(float *)((a5 + 0x0))) * ((((struct o0_float *)0x8C2E2364)->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)(a5))->v)) * ((((struct o8_float *)0x8C2E2364)->v));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((((struct o4_float *)((a5 + 0xC)))->v)) * ((((struct o4_float *)0x8C2E2364)->v)));
    u0 = u0 + ((((struct o0_float *)0x8C2E2364)->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)0x8C2E2364)->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o4_float *)0x8C2E2364)->v)));
    u0 = u0 + ((((struct o0_float *)0x8C2E2364)->v)) * ((((struct o18_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)0x8C2E2364)->v)) * ((((struct o8_float *)((a5 + 0x18)))->v));
    (((struct o8_float *)(a4))->v) = u1;
    (((struct oC_float *)(a4))->v) = ((((struct o4_float *)(a4))->v));
    u0 = (((((struct o4_float *)((a5 + 0xC)))->v)) * ((((struct o10_float *)0x8C2E2364)->v)));
    u0 = u0 + ((((struct oC_float *)0x8C2E2364)->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + ((((struct o14_float *)0x8C2E2364)->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    (((struct o4_float *)((a4 + 0xC)))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o10_float *)0x8C2E2364)->v)));
    u0 = u0 + ((((struct oC_float *)0x8C2E2364)->v)) * ((((struct o18_float *)(a5))->v));
    u1 = (((struct o14_float *)0x8C2E2364)->v);
    u2 = u0;
    u2 = u2 + u1 * ((((struct o8_float *)((a5 + 0x18)))->v));
    (((struct o8_float *)((a4 + 0xC)))->v) = u2;
    (((struct o18_float *)(a4))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o4_float *)((a4 + 0x18)))->v) = ((((struct o8_float *)((a4 + 0xC)))->v));
    (((struct o8_float *)((a4 + 0x18)))->v) = ((((((((struct o4_float *)(a6))->v)) + ((((struct o8_float *)(a6))->v))) - ((((struct o4_float *)((a4 + 0xC)))->v))) - (*(float *)((a4 + 0x0)))) + (*(float *)((a6 + 0x0))));
    return u1;
}

int FUN_8c089b34(int a4, int a5)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2544))) + 0x0))) & a5) != a5) {
            *(unsigned int *)0x8C2E2540 = 0x1004;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x4)), (t1 & a5) == a5)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = ((unsigned short)t0 - 1);
            if ((int)((unsigned short)t0 - 1) < 0) {
                t1 = (((unsigned short)t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if ((a5 & (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t1 << 1) + t1) << 2)) + 0x4)))) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c01f5e4(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = (((struct o10_float *)0x8C01F788)->v);
    u1 = (((struct o14_float *)0x8C01F788)->v);
    u2 = (((struct o18_float *)0x8C01F788)->v);
    u3 = ((((struct o0_float *)0x8C130BD4)->v));
    u3 = u3 + u2 * ((((struct oC_float *)0x8C130BD4)->v));
    u4 = (((struct o0_float *)0x8C01F788)->v);
    (((struct o1C_float *)(a4))->v) = ((u3 + ((((float)(FUN_8c0686d0()) * u0) / u4))) + u1);
    u3 = ((((struct o4_float *)0x8C130BD4)->v));
    u3 = u3 + u2 * ((((struct o10_float *)0x8C130BD4)->v));
    (((struct o20_float *)(a4))->v) = ((u3 + ((((float)(FUN_8c0686d0()) * u0) / u4))) + u1);
    u0 = ((((struct o8_float *)0x8C130BD4)->v));
    u0 = u0 + u2 * ((((struct o14_float *)0x8C130BD4)->v));
    (((struct o24_float *)(a4))->v) = ((u0 + ((((float)(FUN_8c0686d0()) * ((((struct o24_float *)0x8C01F788)->v))) / u4))) + ((((struct o28_float *)0x8C01F788)->v)));
    u0 = (((struct o2C_float *)0x8C01F788)->v);
    u1 = (((struct o30_float *)0x8C01F788)->v);
    (((struct o28_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u1) / u4)) + u0);
    (((struct o2C_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u1) / u4)) + u0);
    (((struct o30_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / u4)) + ((((struct o34_float *)0x8C01F788)->v)));
    *(unsigned int *)((a4 + 0x0)) = 0x8700B;
    u0 = (((struct o8_float *)0x8C01F788)->v);
    (((struct o10_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u0) / u4)) + ((((struct o3C_float *)0x8C01F788)->v)));
    (((struct o18_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u0) / u4)) + 1.0f);
    (((struct o58_float *)(a4))->v) = (*(float *)0x8C01F7C8);
    (((struct oC_float *)(a4))->v) = (*(float *)0x8C0C467C);
    return 0xC;
}

int FUN_8c0867c0(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0x44));
    } else {
        t0 = (FUN_8c0199c4(0x44));
    }
    (((struct o2E_ushort *)(t0))->v) = a5;
    (((struct o2C_ushort *)(t0))->v) = a4;
    if ((*(int *)0x8C0C758C) != 0) {
        t1 = (FUN_8c064e90(((short)a5 << 1)));
    } else {
        t1 = (FUN_8c0199c4(((short)a5 << 1)));
    }
    *(unsigned int *)((t0 + 0x10)) = t1;
    if ((*(int *)0x8C0C758C) != 0) {
        t1 = (FUN_8c064e90(((short)a5 << 2)));
    } else {
        t1 = (FUN_8c0199c4(((short)a5 << 2)));
    }
    *(unsigned int *)((t0 + 0x14)) = t1;
    if ((*(int *)0x8C0C758C) != 0) {
        t1 = (FUN_8c064e90(((((short)a4 << 1) + (short)a4) << 2)));
    } else {
        t1 = (FUN_8c0199c4(((((short)a4 << 1) + (short)a4) << 2)));
    }
    *(unsigned int *)((t0 + 0x0)) = t1;
    if ((*(int *)0x8C0C758C) != 0) {
        t1 = (FUN_8c064e90(((((short)a4 << 1) + (short)a4) << 2)));
    } else {
        t1 = (FUN_8c0199c4(((((short)a4 << 1) + (short)a4) << 2)));
    }
    *(unsigned int *)((t0 + 0x4)) = t1;
    return t0;
}

int FUN_8c0b19d8(int a4)
{
    int stk[15];
    register int t0;
    register int t1;
    register int t4;
    register int t10;
    register int t13;
    register int t15;
    register int t17;
    register float t18;
    register int t22;

    t0 = FUN_8c09da7a(0x5, a4);
    t1 = FUN_8c09da7a(0x3, a4);
    if ((unsigned int)(*(int *)0x8C123B74) >= (unsigned int)(t0 + t1)) {
        t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        *(unsigned int *)((t4 + 0x20)) = ((*(int *)((t4 + 0x20))) & 0xFFFF7FFF);
        t22 = 0x4;
    } else {
        POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (((int)stk + 12) + 0x24));
        POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), ((int)stk + 12), (((int)stk + 12) + 0x18), (((int)stk + 12) + 0x18));
        t10 = FUN_8c09db78(0x1, a4);
        FUN_8c05e6ea((((int)stk + 12) + 0x18), t10);
        t13 = (FUN_8c09da7a(0x4, a4));
        *(int *)((int)stk + 8) = t13;
        t15 = (FUN_8c09da7a(0x3, a4));
        *(int *)((int)stk + 4) = t15;
        t17 = (FUN_8c09db78(0x0, a4));
        *(int *)((int)stk + 0) = t17;
        t18 = FUN_8c09d9fe(0x2, a4);
        FUN_8c0b0eb2(a4, (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0xC), t17, t15, t13, t18);
        *(float *)(((int)stk + 24)) = 0.0f;
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 1.0f;
        FUN_8c075ca0(a4, (((int)stk + 12) + 0x18), (((int)stk + 12) + 0xC));
        FUN_8c09db2c(0x0, a4, (((int)stk + 12) + 0x18));
        t22 = 0x1;
    }
    return t22;
}

int FUN_8c089c58(int a4, int a5)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2544))) + 0x0))) & a5) != a5) {
            *(unsigned int *)0x8C2E2540 = 0x1004;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x4)), (t1 & a5) == 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = ((unsigned short)t0 - 1);
            if ((int)((unsigned short)t0 - 1) < 0) {
                t1 = (((unsigned short)t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t1 << 1) + t1) << 2)) + 0x4))) & a5) == a5) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c04ee88(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)0x8C0C7630 = 0x0;
    (((struct o4_uint *)0x8C0C6114)->v) = 0x1;
    if (0x1 != 0) {
        t0 = a4;
        for (;;) {
            t1 = FUN_8c0cf070();
            t0 = t1;
            if (t1 != 3) {
                (((struct o4_uint *)0x8C0C6114)->v) = 0x0;
            }
            if (((((struct o4_int *)0x8C0C6114)->v)) == 0) {
                break;
            }
        }
    }
    if ((*(int *)0x8C0BDBF8) != 0) {
        fn_vChangeEngineMode(0x2);
        return fn_vSetProcedureActionReturn(0x3);
    }
    t0 = (((struct o0_int *)0x8C0C6114)->v);
    t1 = *(int *)0x8C2D20D0;
    if (t0 == 1) {
        if (t1 != -1) {
            pdVibMxStop(t1);
            *(unsigned int *)0x8C2D20D0 = 0xFFFFFFFF;
        }
        FUN_8c05c036();
        t2 = GAM_fn_vAskToChangeLevel(0x8C123DD6, 0x0);
        (((struct o0_uint *)0x8C0C6114)->v) = 0x0;
        return t2;
    }
    if (t0 == 0) {
        if (t1 != -1) {
            pdVibMxStop(t1);
            *(unsigned int *)0x8C2D20D0 = 0xFFFFFFFF;
        }
        if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
            t1 = 0x8C0BB6E8;
            for (;;) {
                t2 = *(int *)((t1 + 0x0));
                t1 = (t1 + 0x4);
                FUN_8c065166(t2);
                t2 = *(int *)((t1 + 0x0));
                t1 = (t1 + 0x4);
                FUN_8c065166(t2);
                if ((unsigned int)t1 >= (unsigned int)0x8C0BB708) {
                    break;
                }
            }
        }
        return fn_vChangeEngineMode(0x2);
    }
    return t0;
}

float FUN_8c05e2ea(int a4, int a5)
{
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
    register float u12;
    register float u13;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o8_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x8)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u6 = (((struct o8_float *)((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u9 = (u4 * u8);
    u10 = (u5 * u7);
    *(float *)((a4 + 0x0)) = (u9 - u10);
    u11 = (u1 * u8);
    (((struct o4_float *)(a4))->v) = (((u2 * u7)) - u11);
    u11 = (u2 * u4);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((u1 * u5)) - u11);
    u11 = (u3 * u8);
    u12 = (u5 * u6);
    u13 = (u11 - u12);
    u13 = -u13;
    (((struct o8_float *)(((a4 + 0x4) + 0x4)))->v) = u13;
    u13 = (u2 * u6);
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x8)))->v) = (((u0 * u8)) - u13);
    u8 = (u0 * u5);
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u2 * u3)) - u8);
    u5 = (u3 * u7);
    u8 = (u4 * u6);
    (((struct o8_float *)((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v) = (u5 - u8);
    u13 = (u0 * u7);
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v) = (((u1 * u6)) - u13);
    u6 = (u1 * u3);
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u0 * u4)) - u6);
    FUN_8c05e40c(a4, a5);
    u3 = (u1 * (u11 - u12));
    u1 = (((u0 * (u9 - u10))) - u3);
    u1 = u1 + ((u5 - u8)) * u2;
    *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * (1.0f / u1));
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) * (1.0f / u1));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) * (1.0f / u1));
    (((struct o10_float *)(a4))->v) = (((((struct o10_float *)(a4))->v)) * (1.0f / u1));
    (((struct o14_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) * (1.0f / u1));
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) * (1.0f / u1));
    (((struct o20_float *)(a4))->v) = (((((struct o20_float *)(a4))->v)) * (1.0f / u1));
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) * (1.0f / u1));
    (((struct o28_float *)(a4))->v) = (((((struct o28_float *)(a4))->v)) * (1.0f / u1));
    return (u5 - u8);
}

int FUN_8c0aa620(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u52;
    register float u53;
    register float u54;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o24_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((a4 + 0x24)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((a4 + 0x24)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x4000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            POS_fn_vInvertMatrix(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x20000) != 0) {
        *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 8)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x40000) != 0) {
        *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 12)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x80000) != 0) {
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 16)));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x4000) == 0) && ((u52 = *(float *)(((int)stk + 20)), u52 != 0.0f) || ((u53 = *(float *)(((int)stk + 24)), u53 != 0.0f) || (u54 = *(float *)(((int)stk + 28)), u54 != 0.0f)))) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}

int FUN_8c0aa900(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u52;
    register float u53;
    register float u54;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o30_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((a4 + 0x30)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((a4 + 0x30)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x8000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            POS_fn_vInvertMatrix(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x100000) != 0) {
        *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 8)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x200000) != 0) {
        *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 12)));
    }
    if (((*(int *)((a4 + 0x8))) & 0x400000) != 0) {
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 16)));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x8000) == 0) && ((u52 = *(float *)(((int)stk + 20)), u52 != 0.0f) || ((u53 = *(float *)(((int)stk + 24)), u53 != 0.0f) || (u54 = *(float *)(((int)stk + 28)), u54 != 0.0f)))) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}

float FUN_8c0a0ca0(int a4)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int R5;
    register float F0;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    R4 = a4;
    v0_0 = *(int *)((R4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_1 = (((struct o60_int *)(v0_0))->v);
    v0_0 = (R4);
    R4 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0A0CBE;
    v0_1 = (R4);
    if ((R4 == 1)) goto L_8C0A0CBE;
    L_8C0A0DB4:;
    return F0;
    L_8C0A0CBE:;
    v0_2 = (((struct o72_short *)((*(int *)((v0_0 + 0xC)))))->v);
    v0_1 = (0x72);
    R4 = ((unsigned short)v0_2);
    if (((0x1000 & (unsigned short)v0_2) == 0)) goto L_8C0A0CD0;
    goto L_8C0A0DB4;
    L_8C0A0CD0:;
    if (((0x2000 & R4) != 0)) goto L_8C0A0DB4;
    v0_2 = *(signed char *)((0x74 + (*(int *)((v0_0 + 0x8)))));
    v0_1 = ((unsigned char)v0_2);
    if ((((unsigned char)v0_2 & 2) != 0)) goto L_8C0A0DB4;
    FUN_8c05e612((((int)stk + 0) + 0x10), (v0_0 + 0x20), (v0_0 + 0x44));
    w0_1 = *(float *)(((int)stk + 16));
    w0_2 = *(float *)(((int)stk + 20));
    w0_0 = *(float *)(((int)stk + 24));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    v0_1 = (0x20);
    F0 = (w0_0);
    if ((_builtin_sqrtf(w0_1) > ((((struct o20_float *)((*(int *)((v0_0 + 0xC)))))->v)))) goto L_8C0A0DB4;
    if ((((*(signed char *)((0x168 + (*(int *)((v0_0 + 0x0)))))) & 1) != 0)) goto L_8C0A0D2C;
    v0_2 = *(signed char *)((0x74 + (*(int *)((v0_0 + 0x8)))));
    v0_1 = ((unsigned char)v0_2);
    if ((((unsigned char)v0_2 & 4) == 0)) goto L_8C0A0DB4;
    L_8C0A0D2C:;
    v0_2 = FUN_8c0a027a(v0_0, (v0_0 + 0x2C), 0x3);
    v0_1 = ((signed char)v0_2);
    if (((signed char)v0_2 == 0)) goto L_8C0A0DB4;
    (((struct o64_float *)((*(int *)((v0_0 + 0x8)))))->v) = 0.0f;
    v0_1 = (0x3);
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_0 + 0xC)))))->v)) & 8) == 0)) goto L_8C0A0D54;
    v0_1 = (0x2);
    L_8C0A0D54:;
    v0_2 = (signed char)(FUN_8c0a0ac0(v0_0, (((int)stk + 0) + 0x4), v0_1)) != 0;
    if (v0_2) goto L_8C0A0DA0;
    v0_1 = ((FUN_8c0a0b96(v0_0)));
    goto L_8C0A0DB4;
    L_8C0A0DA0:;
    FUN_8c0a12a0(v0_0, (((int)stk + 0) + 0x4), v0_1);
    v0_0 = *(int *)((v0_0 + 0x8));
    (((struct o75_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x75))) | 0x8);
    v0_1 = (0x75);
    goto L_8C0A0DB4;
}

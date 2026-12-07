/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o10_float { char p[0x10]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o4_float { char p[0x4]; float v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o44_int { char p[0x44]; int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o48_int { char p[0x48]; int v; };

struct o48_short { char p[0x48]; short v; };

struct o48_ushort { char p[0x48]; unsigned short v; };

struct o4A_ushort { char p[0x4A]; unsigned short v; };

struct o50_ushort { char p[0x50]; unsigned short v; };

struct o52_short { char p[0x52]; short v; };

struct o52_ushort { char p[0x52]; unsigned short v; };

struct o68_int { char p[0x68]; int v; };

struct o72_short { char p[0x72]; short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oC_float { char p[0xC]; float v; };

int FUN_0c187a88(int, int, int);

int GLI_xSetMaterialAmbientCoef(int, int);

int GLI_xSetMaterialColor(int, int);

int GLI_xSetMaterialDiffuseCoef(int, int);

int GLI_xSetMaterialSpecularCoef(int, int, int);

int GLI_xGetMaterialSpecularCoef(int, int, int);

int FUN_8c011be8(int, int);

int GLI_xSetMaterialTextureScrollingCoef(int, int, int, float, float);

int GLI_vSetCurrentAnimatedTextureNumber(int, int);

int GLI_vLockAnimatedTexture(int);

int GLI_vUnLockAnimatedTexture(int);

int FUN_8c01297c(int, int);

int FUN_8c012acc(int);

int FUN_8c012b78(int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int FUN_8c0199c4(int);

int FUN_8c0388f8(void);

int FUN_8c038abe(void);

int TexLoad_LoadPvrTexture(int, int, int);

int FUN_8c044212(int);

int FUN_8c047ede(int);

int FUN_8c047ef8(int);

int FUN_8c047f00(int);

int FUN_8c047f10(int);

int FUN_8c055c1a(int);

int FUN_8c05689e(int);

int fn_hStaticMakeOneObjectFromManyZdx(int, int);

int FUN_8c05a3fa(int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

float FUN_8c05e9c0(float, float);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

float FUN_8c0686fc(float);

int FUN_8c0723e0(int, int);

int FUN_8c072fcc(int);

int FUN_8c072ff8(int);

int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);

int FUN_8c07a222(int);

int FUN_8c07d800(int, int);

int FUN_8c07d948(int);

int FUN_8c07daa4(int, int);

int FUN_8c07dc28(int);

int FUN_8c07ddaa(int, int);

int FUN_8c07dfae(int);

int FUN_8c07e198(int, int);

int FUN_8c07e3ca(int);

int FUN_8c07e5e0(int, int);

int FUN_8c07e840(int);

int FUN_8c07ea40(int, int);

int FUN_8c07ecc0(int);

int FUN_8c07ef20(int, int);

int FUN_8c07f0d8(int, int);

int FUN_8c07f2c0(int, int);

int FUN_8c07f4b4(int);

int FUN_8c08563c(int, int);

int GEO_hGetParallelBox(int, int);

int GEO_xGetParallelBoxIndexOfElement(int, int);

int MEC_fn_vComputeSpeed(int, float);

int MEC_fn_vUpdateMatrix(int, int);

int FUN_8c09458c(int, int);

int SECT_fn_bIsThisSectorVirtual(int);

extern int HIE_bIntersectSegmentWithFirstSuperObject();

int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);

float FUN_8c09d2dc(float);

int FUN_8c09f9a0(int, int);

int FUN_8c09f9ca(int, int, int, int);

int fn_vCollideStaticCharacterWithStaticPhysicals(int, int, int, int, int);

int GEO_fn_vUpdateMinMaxBoxWithPoint(int, int, int);

int MTH_fn_vVectorPlaneProjection(int, int, int, int);

int MEC_fn_bCollision(int, int, int, int);

int MEC_fn_vReportCollision(int, int, int, int, int);

int MEC_fn_vComputeAdjustVector(int, int, int, int, int);

int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int, int, int, int);

int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int, int, int, int, int, int, int, int, int);

int FUN_8c0d06a2(void);

extern int FUN_8c0d0770();

int FUN_8c0d70d4(int, int);

int FUN_8c0e0a40(int, int);

extern float _builtin_sqrtf(float);

float cos(float);

int gdFsGetDrvStatG(int, int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int MEC_fn_vSpiderObstacleManagement(int a4, int a5, int a6, int a7, float f4);

int FUN_8c03a1c0(int a4, int a5, int a6, int a7);

int GEO_vComputeObjectParallelBox(int a4, int a5);

int FUN_8c038e80(int a4);

int fn_p_stVisualGameMaterialProcedure(int a4, int a5, int a6, int a7);

int FUN_8c0687c0(int a4, int a5, int a6, int a7);

float CAM_fn_vComputeCameraSystemAxis(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int FUN_8c09faa0(int a4, int a5, int a6, int a7);

int gdFsGetStatG(int a4, int a5, int a6, int a7);

int fn_vNewTestStaticCollideFor2Characters(int a4, int a5, int a6, int a7, int a8);

int fn_p_stMathFunctionReal(int a4, int a5, int a6, int a7);



int FUN_8c038e80(int a4)
{
    int stk[2];
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t1;
    int t4;
    register int t13;
    register int t24;
    int t25;
    register int t26;
    int t27;
    int t106;
    register int t107;
    int t162;

    *(unsigned short *)(((int)stk + 0)) = a4;
    *(unsigned char *)0x8C0C5454 = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 4)) = ((*(short *)(((int)stk + 0))) << 2);
    for (;;) {
        *(unsigned char *)0x8C0C5454 = ((*(signed char *)0x8C0C5454) + 0x1);
        if ((((*(signed char *)0x8C0C806E) & 0x4) != 0) && (t4 = *(signed char *)0x8C0C5454, t4 == 1)) {
            *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = ((*(int *)(((int)_builtin_get_gbr() + 28))) & 0xFFBFFFFF);
            FUN_8c011be8((*(int *)0x8C0C5058), 0x1);
            t13 = (*(int *)0x8C0C5058);
        } else {
            t1 = (*(int *)(((int)_builtin_get_gbr() + 28)));
            t13 = (FUN_8c08563c((*(int *)(((int)_builtin_get_gbr() + 16))), (*(short *)(((int)stk + 0)))));
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t13;
        t17 = *(int *)(((*(int *)(((int)stk + 4))) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x14)))));
        *(unsigned int *)0x8C140E98 = (*(int *)((t17 + 0x10)));
        FUN_8c0388f8();
        FUN_8c038abe();
        t21 = *(signed char *)0x8C0C5480;
        t22 = *(int *)(((int)_builtin_get_gbr() + 28));
        t23 = *(int *)(((int)_builtin_get_gbr() + 16));
        if (((unsigned char)t21 != 0) && (((t24 = *(signed char *)0x8C20AE78, t24 == 1) && (t25 = *(int *)(((int)_builtin_get_gbr() + 24)), (t25 & 0x80000000) == 0)) || ((t26 = *(signed char *)0x8C20AE78, t26 == 2) && (t27 = *(int *)(((int)_builtin_get_gbr() + 24)), (t27 & 0x80000000) != 0)))) {
            if ((t22 & 0x4000000) != 0) {
                if ((*(int *)((t17 + 0x18))) != 0) {
                    FUN_8c07e5e0((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                } else {
                    FUN_8c07e840(((((struct o2C_short *)(t23))->v)));
                }
            } else {
                if ((*(int *)((t17 + 0x18))) != 0) {
                    FUN_8c07ea40((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                } else {
                    FUN_8c07ecc0(((((struct o2C_short *)(t23))->v)));
                }
            }
        } else {
            if ((unsigned char)t21 != 0) {
                if ((t22 & 0x4000000) != 0) {
                    if ((*(int *)((t17 + 0x18))) != 0) {
                        FUN_8c07ef20((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                    } else {
                        FUN_8c07f0d8(((((struct o2C_short *)(t23))->v)), (unsigned char)t21);
                    }
                } else {
                    if ((*(int *)((t17 + 0x18))) != 0) {
                        FUN_8c07f2c0((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                    } else {
                        FUN_8c07f4b4(((((struct o2C_short *)(t23))->v)));
                    }
                }
            } else {
                if ((((*(signed char *)0x8C0C806C) == 0) && (t106 = *(signed char *)0x8C0C806D, t106 == 0)) || (t107 = *(signed char *)0x8C0C806E, t107 != 0)) {
                    if ((t22 & 0x4000000) != 0) {
                        if ((*(int *)((t17 + 0x18))) != 0) {
                            FUN_8c07d800((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                        } else {
                            FUN_8c07d948(((((struct o2C_short *)(t23))->v)));
                        }
                    } else {
                        if ((*(int *)((t17 + 0x18))) != 0) {
                            FUN_8c07daa4((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                        } else {
                            FUN_8c07dc28(((((struct o2C_short *)(t23))->v)));
                        }
                    }
                } else {
                    if ((t22 & 0x4000000) != 0) {
                        if ((*(int *)((t17 + 0x18))) != 0) {
                            FUN_8c07ddaa((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                        } else {
                            FUN_8c07dfae(((((struct o2C_short *)(t23))->v)));
                        }
                    } else {
                        if ((*(int *)((t17 + 0x18))) != 0) {
                            FUN_8c07e198((*(short *)((t17 + 0x1C))), (*(int *)((t17 + 0x18))));
                        } else {
                            FUN_8c07e3ca(((((struct o2C_short *)(t23))->v)));
                        }
                    }
                }
            }
        }
        FUN_8c07a222(t17);
        *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = t1;
        if ((((*(signed char *)0x8C0C806E) & 0x4) != 0) && (t162 = *(signed char *)0x8C0C5454, t162 == 0)) continue;
        break;
    }
    return t1;
}

int FUN_8c0687c0(int a4, int a5, int a6, int a7)
{
    int stk[11];

    register int R1;
    register int R3;
    register int R5;
    int R11;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    v0_0 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    (((struct o0_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct o4_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct o8_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct oC_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct o10_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct o14_float *)0x8C2DD0C8)->v) = 0.0f;
    (((struct o18_uint *)0x8C2DD0C8)->v) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    v0_1 = FUN_8c09458c((*(int *)0x8C2D03B4), 0x8C2DD0B0);
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    v0_4 = (((struct o0_int *)0x8C0C7624)->v);
    v0_2 = (v0_4);
    v0_0 = (0x8C2DD0E0);
    v0_3 = (v0_1);
    v0_1 = (0x8C09ADE0);
    v0_1 = (0x0);
    if ((v0_4 == 1)) goto L_8C0688B2;
    *(unsigned int *)0x8C0C9518 = ((((struct o8_int *)0x8C0C7624)->v));
    if ((v0_3 != 0)) goto L_8C06884A;
    *(int *)((int)stk + 4) = 0x8C2DD0E0;
    *(int *)((int)stk + 0) = 0x8C2DD0D4;
    v0_2 = ((((int (*)(int, int, int, int, int, int))(HIE_bIntersectSegmentWithFirstSuperObject))(0x8C2DD0B0, 0x8C2DD0BC, (*(int *)0x8C2D03B4), 0x8C2DD0C8, 0x8C2DD0D4, 0x8C2DD0E0)));
    L_8C0688A6:;
    if ((((((struct o0_int *)0x8C0C7624)->v)) != 0)) goto L_8C0688B2;
    L_8C068A40:;
    return v0_2;
    L_8C0688B2:;
    *(unsigned int *)0x8C0C9518 = v0_1;
    v0_4 = ((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x0))));
    L_8C068980:;
    R11 = (0x10);
    if ((v0_4 != 0)) goto L_8C0688BE;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)((v0_3 + 0x4))) + 0x34)));
    v0_4 = ((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x30))));
    L_8C068A3A:;
    if (((int)(*(int *)(((int)stk + 12))) > 0)) goto L_8C068994;
    goto L_8C068A40;
    L_8C068994:;
    v0_3 = *(int *)((v0_4 + 0x0));
    v0_2 = *(int *)((v0_3 + 0x4));
    v0_5 = v0_1;
    *(int *)((int)stk + 4) = v0_5;
    v0_6 = INT_fn_bDetectIntersectSegmentWithBox(0x8C2DD0B0, 0x8C2DD0BC, (v0_2 + 0x48), ((v0_2 + 0x48) + 0xC), v0_5);
    v0_2 = ((unsigned char)v0_6);
    v0_5 = (v0_3);
    if (((unsigned char)v0_6 == 0)) goto L_8C068A2C;
    v0_3 = ((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0))));
    L_8C068A28:;
    if (!((v0_3 != 0))) goto L_8C068A2C;
    v0_7 = *(int *)((v0_3 + 0x0));
    v0_5 = (v0_7);
    v0_6 = (v0_3);
    if ((v0_7 == (*(int *)(((int)stk + 16))))) goto L_8C068A26;
    v0_6 = FUN_8c05689e(v0_5);
    v0_2 = (v0_6);
    if (((v0_6 & R11) == 0)) goto L_8C068A26;
    v0_6 = *(signed char *)((0x25 + (*(int *)(((*(int *)((v0_5 + 0x4))) + 0x4)))));
    v0_2 = ((unsigned char)v0_6);
    if ((((unsigned char)v0_6 & 4) == 0)) goto L_8C0689E2;
    v0_6 = (0x1);
    goto L_8C0689E4;
    L_8C068A2C:;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) - 1);
    v0_4 = ((v0_4 + 0x4));
    goto L_8C068A3A;
    L_8C0689E4:;
    if (((unsigned char)v0_6 == 0)) goto L_8C068A26;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = 0x8C2DD0D4;
    v0_5 = ((int (*)(int, int, int, int, int, int))(HIE_bIntersectSegmentWithFirstSuperObject))(0x8C2DD0B0, 0x8C2DD0BC, v0_5, 0x8C2DD0C8, *(int *)((int)stk + 0), *(int *)((int)stk + 4));
    v0_2 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C068A26;
    L_8C068A0E:;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C068A26;
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_2 = (v0_5);
    if ((v0_5 != 2)) goto L_8C068A08;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C068A26;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 8)));
    L_8C068A26:;
    v0_3 = ((*(int *)((v0_3 + 0x4))));
    goto L_8C068A28;
    L_8C068A08:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0x1C)));
    goto L_8C068A0E;
    L_8C0689E2:;
    v0_6 = (0x0);
    goto L_8C0689E4;
    L_8C0688BE:;
    v0_7 = *(int *)((v0_4 + 0x0));
    v0_5 = (v0_7);
    v0_6 = (v0_4);
    if ((v0_7 == (*(int *)(((int)stk + 16))))) goto L_8C06897E;
    v0_6 = FUN_8c05689e(v0_5);
    v0_2 = (v0_6);
    if (((v0_6 & R11) == 0)) goto L_8C06897E;
    v0_6 = *(signed char *)((0x25 + (*(int *)(((*(int *)((v0_5 + 0x4))) + 0x4)))));
    v0_2 = ((unsigned char)v0_6);
    if ((((unsigned char)v0_6 & 4) == 0)) goto L_8C0688E4;
    v0_6 = (0x1);
    L_8C0688E6:;
    if (((unsigned char)v0_6 == 0)) goto L_8C06897E;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = 0x8C2DD0D4;
    v0_5 = ((int (*)(int, int, int, int, int, int))(HIE_bIntersectSegmentWithFirstSuperObject))(0x8C2DD0B0, 0x8C2DD0BC, v0_5, 0x8C2DD0C8, *(int *)((int)stk + 0), *(int *)((int)stk + 4));
    v0_2 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C06897E;
    L_8C068966:;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C06897E;
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_2 = (v0_5);
    if ((v0_5 != 2)) goto L_8C068960;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C06897E;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 8)));
    L_8C06897E:;
    v0_4 = ((*(int *)((v0_4 + 0x4))));
    goto L_8C068980;
    L_8C068960:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0x1C)));
    goto L_8C068966;
    L_8C0688E4:;
    v0_6 = (0x0);
    goto L_8C0688E6;
    L_8C06884A:;
    *(int *)((int)stk + 4) = 0x8C2DD0E0;
    *(int *)((int)stk + 0) = 0x8C2DD0D4;
    v0_2 = *(int *)((v0_3 + 0x4));
    v0_4 = *(int *)((v0_2 + 0x24));
    v0_5 = *(int *)((v0_2 + 0x20));
    v0_2 = ((((int (*)(int, int, int, int, int, int))(HIE_bIntersectSegmentWithFirstSuperObject))(0x8C2DD0B0, 0x8C2DD0BC, v0_3, 0x8C2DD0C8, 0x8C2DD0D4, 0x8C2DD0E0)));
    v0_5 = (v0_5);
    v0_4 = (v0_4);
    L_8C0688A2:;
    if (((int)v0_4 > 0)) goto L_8C068868;
    goto L_8C0688A6;
    L_8C068868:;
    v0_6 = *(signed char *)((v0_5 + 0x2));
    v0_2 = ((signed char)v0_6);
    if (((signed char)v0_6 == 2)) goto L_8C0688A6;
    v0_6 = *(int *)((v0_5 + 0x4));
    v0_7 = SECT_fn_bIsThisSectorVirtual(v0_6);
    v0_2 = ((unsigned char)v0_7);
    R11 = (v0_6);
    if (((unsigned char)v0_7 != 0)) goto L_8C068898;
    *(int *)((int)stk + 4) = 0x8C2DD0E0;
    *(int *)((int)stk + 0) = 0x8C2DD0D4;
    v0_2 = ((((int (*)(int, int, int, int, int, int))(HIE_bIntersectSegmentWithFirstSuperObject))(0x8C2DD0B0, 0x8C2DD0BC, R11, 0x8C2DD0C8, 0x8C2DD0D4, 0x8C2DD0E0)));
    L_8C068898:;
    v0_5 = ((v0_5 + 0x8));
    v0_4 = ((v0_4 - 1));
    goto L_8C0688A2;
}

int FUN_8c09faa0(int a4, int a5, int a6, int a7)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F4;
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
    v0_3 = a4;
    v0_2 = a5;
    v0_1 = a6;
    v0_0 = a7;
    v0_3 = (v0_3);
    if (((*(float *)((v0_2 + 0x0))) != (*(float *)((v0_1 + 0x0))))) goto L_8C09FAD4;
    if ((((((struct o4_float *)(v0_2))->v)) != ((((struct o4_float *)(v0_1))->v)))) goto L_8C09FAD4;
    if ((((((struct o8_float *)(v0_2))->v)) != ((((struct o8_float *)(v0_1))->v)))) goto L_8C09FAD4;
    L_8C09FD1A:;
    v0_0 = (0x0);
    L_8C09FD1C:;
    return v0_0;
    L_8C09FAD4:;
    v0_0 = (((struct o72_short *)((*(int *)((v0_3 + 0xC)))))->v);
    v0_4 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = (*(int *)((v0_2 + 0x8)));
    v0_2 = *(int *)((v0_1 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = v0_2;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = (*(int *)((v0_1 + 0x8)));
    *(float *)(((int)stk + 16)) = ((float)(int)((*(float *)(((int)stk + 16))) * 1000.0f) / 1000.0f);
    *(float *)(((int)stk + 20)) = ((float)(int)((*(float *)(((int)stk + 20))) * 1000.0f) / 1000.0f);
    *(float *)(((int)stk + 24)) = ((float)(int)((*(float *)(((int)stk + 24))) * 1000.0f) / 1000.0f);
    *(float *)(((int)stk + 4)) = ((float)(int)((*(float *)(((int)stk + 4))) * 1000.0f) / 1000.0f);
    *(float *)(((int)stk + 8)) = ((float)(int)((*(float *)(((int)stk + 8))) * 1000.0f) / 1000.0f);
    *(float *)(((int)stk + 12)) = ((float)(int)((*(float *)(((int)stk + 12))) * 1000.0f) / 1000.0f);
    v0_1 = *(int *)((v0_3 + 0x1C));
    v0_2 = FUN_8c055c1a((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x20))));
    v0_4 = (((struct o68_int *)((*(int *)((v0_3 + 0xC)))))->v);
    v0_0 = (((((0x10 & (unsigned short)v0_0) == 0)) ? 1 : 0));
    v0_1 = (v0_1);
    v0_5 = (v0_2);
    v0_2 = (v0_2);
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C09FBA0;
    v0_2 = ((FUN_8c055c1a((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x20))))));
    L_8C09FBA0:;
    FUN_8c05e612((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10));
    v0_4 = (0x8C0CBA6E);
    if (((*(signed char *)0x8C0CBA6E) == 0)) goto L_8C09FBD0;
    v0_3 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), v0_2)) == 0;
    if (v0_3) goto L_8C09FBD0;
    L_8C09FD08:;
    v0_0 = (0x1);
    goto L_8C09FD1C;
    L_8C09FBD0:;
    if (((signed char)v0_0 == 0)) goto L_8C09FBEE;
    v0_3 = (signed char)(FUN_8c09f9ca((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), v0_2, v0_1)) == 0;
    if (v0_3) goto L_8C09FBEE;
    goto L_8C09FD08;
    L_8C09FBEE:;
    if ((v0_2 == v0_5)) goto L_8C09FC2E;
    if (((*(signed char *)((v0_4 + 0x0))) == 0)) goto L_8C09FC10;
    v0_3 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), v0_5)) == 0;
    if (v0_3) goto L_8C09FC10;
    goto L_8C09FD08;
    L_8C09FC10:;
    if (((signed char)v0_0 == 0)) goto L_8C09FC2E;
    v0_3 = (signed char)(FUN_8c09f9ca((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), v0_5, v0_1)) == 0;
    if (v0_3) goto L_8C09FC2E;
    goto L_8C09FD08;
    L_8C09FC2E:;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)((v0_2 + 0x4))) + 0x2C)));
    v0_6 = ((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x28))));
    L_8C09FC88:;
    if (((int)(*(int *)(((int)stk + 0))) > 0)) goto L_8C09FC3E;
    if ((v0_2 == v0_5)) goto L_8C09FD1A;
    v0_5 = *(int *)((v0_5 + 0x4));
    v0_3 = ((*(int *)((v0_5 + 0x28))));
    v0_6 = ((*(int *)((v0_5 + 0x2C))));
    L_8C09FD14:;
    v0_3 = (v0_3);
    if (((int)v0_6 > 0)) goto L_8C09FCC0;
    goto L_8C09FD1A;
    L_8C09FCC0:;
    v0_5 = *(int *)((v0_3 + 0x0));
    v0_7 = (signed char)(FUN_8c09f9a0(v0_2, v0_5)) != 0;
    v0_5 = (v0_5);
    if (v0_7) goto L_8C09FD0C;
    if ((v0_5 == v0_2)) goto L_8C09FD0C;
    if (((*(signed char *)((v0_4 + 0x0))) == 0)) goto L_8C09FCEE;
    v0_7 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), v0_5)) != 0;
    if (v0_7) goto L_8C09FD08;
    L_8C09FCEE:;
    if (((signed char)v0_0 == 0)) goto L_8C09FD0C;
    v0_5 = (signed char)(FUN_8c09f9ca((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), v0_5, v0_1)) == 0;
    if (v0_5) goto L_8C09FD0C;
    goto L_8C09FD08;
    L_8C09FD0C:;
    v0_3 = ((v0_3 + 0x4));
    v0_6 = ((v0_6 - 1));
    goto L_8C09FD14;
    L_8C09FC3E:;
    v0_7 = *(int *)((v0_6 + 0x0));
    v0_3 = (v0_7);
    if ((v0_7 == v0_5)) goto L_8C09FC7A;
    if (((*(signed char *)((v0_4 + 0x0))) == 0)) goto L_8C09FC60;
    v0_7 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), v0_3)) != 0;
    if (v0_7) goto L_8C09FD08;
    L_8C09FC60:;
    if (((signed char)v0_0 == 0)) goto L_8C09FC7A;
    v0_3 = (signed char)(FUN_8c09f9ca((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), v0_3, v0_1)) != 0;
    if (v0_3) goto L_8C09FD08;
    L_8C09FC7A:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
    v0_6 = ((v0_6 + 0x4));
    goto L_8C09FC88;
}

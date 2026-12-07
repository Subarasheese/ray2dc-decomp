typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o110_short { char p[0x110]; short v; };

struct o110_ushort { char p[0x110]; unsigned short v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_short { char p[0x14]; short v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o16C_uchar { char p[0x16C]; unsigned char v; };

struct o170_int { char p[0x170]; int v; };

struct o170_uint { char p[0x170]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o184_float { char p[0x184]; float v; };

struct o194_int { char p[0x194]; int v; };

struct o198_int { char p[0x198]; int v; };

struct o1A_uchar { char p[0x1A]; unsigned char v; };

struct o1A0_int { char p[0x1A0]; int v; };

struct o1A0_uint { char p[0x1A0]; unsigned int v; };

struct o1A4_int { char p[0x1A4]; int v; };

struct o1A4_uint { char p[0x1A4]; unsigned int v; };

struct o1B0_uint { char p[0x1B0]; unsigned int v; };

struct o1B8_int { char p[0x1B8]; int v; };

struct o1BC_float { char p[0x1BC]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C0_float { char p[0x1C0]; float v; };

struct o1C4_float { char p[0x1C4]; float v; };

struct o1CC_int { char p[0x1CC]; int v; };

struct o1D3_uchar { char p[0x1D3]; unsigned char v; };

struct o20_short { char p[0x20]; short v; };

struct o24_int { char p[0x24]; int v; };

struct o24_short { char p[0x24]; short v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o2A8_uint { char p[0x2A8]; unsigned int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o32_short { char p[0x32]; short v; };

struct o32_ushort { char p[0x32]; unsigned short v; };

struct o34_float { char p[0x34]; float v; };

struct o34_short { char p[0x34]; short v; };

struct o38_uint { char p[0x38]; unsigned int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o58_float { char p[0x58]; float v; };

struct o68_int { char p[0x68]; int v; };

struct o72_short { char p[0x72]; short v; };

struct o72_ushort { char p[0x72]; unsigned short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_float { char p[0x80]; float v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c01145c(int, int);

int FUN_8c011956(int);

int GLI_xCreateMaterial(int);

int GLI_xSetMaterialAmbientCoef(int, int);

int GLI_xSetMaterialDiffuseCoef(int, int);

int GLI_xSetMaterialSpecularCoef(int, int, int);

int FUN_8c011be4(int, int);

int GLI_xSetMaterialTexture(int, int);

int FUN_8c01297c(int, int);

int FUN_8c012acc(int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

float POS_fn_xGetMaxScale(int);

int SND_fn_vChangeVolumeSound(int, int, int);

int FUN_8c0199c4(int);

int FUN_8c02fd00(int, int, int);

int FUN_8c02fd38(int, int, int);

int FUN_8c02fd70(int, int, int);

int FUN_8c032e90(int);

int FUN_8c032ee0(int);

int fn_v3dDataUpdateBrainCounter(int);

int fn_b3dDataCanComputeBrain(int);

int FUN_8c046e40(int, int, int, int);

int FUN_8c0470be(int, int, int, int);

int fn_vSetHitPointsToInitValue(int);

int GMT_fn_hCreateGameMaterial(void);

int FUN_8c05a3fe(int, int);

int FUN_8c05a68e(int, int);

int FUN_8c05b9c0(int, int, int);

int FUN_8c05cade(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c062dd0(int, int, int, int, int);

int FUN_8c063d46(int, int);

int HIE_fn_vComputeNewRelativeMatrix(int, int, int, int);

int FUN_8c064e90(int);

int FUN_8c064ed8(void);

int FUN_8c0686b8(int, int, int);

int fn_GetDsgVarType(int);

int fn_ulSizeOfDsgVar(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c075ca0(int, int, int);

int FUN_8c076800(int, int);

int INT_fn_bGetPointInTriangle(int, int, int, int, int);

int INT_fn_bFastRejectIntersectSegmentWithTriangle(int, int, int, int, int);

int GLI_lGetLightType(int);

int GLI_xGetLightBackgroundColor(int, int);

int FUN_8c0807c0(void);

int FUN_8c080a20(int);

int FUN_8c0810a0(int);

int FUN_8c083008(int, int);

int FUN_8c083018(int);

int GEO_vCreateElementIndexedTriangles(int, int, int, int);

int FUN_8c085654(int, int, int);

int GEO_vCreateGeometricObject(int, int, int);

int GEO_vEndModifyObject2(int);

int SND_fn_rPseudoNormeVectorSnd(int);

int SND_fn_rPseudoScalaireNormeVectorSnd(int, int);

int FUN_8c09803e(int, int, int, int);

int FUN_8c09815c(int);

int FUN_8c09d048(int, int, int, int);

float FUN_8c09d9fe(int, int);

int FUN_8c09da7a(int, int);

int FUN_8c09db2c(int, int, int);

int FUN_8c09db78(int, int);

int FUN_8c09e064(int);

int FUN_8c09e160(int);

int FUN_8c0a0322(int, int, int, int);

float FUN_8c0a0394(int, int);

int FUN_8c0a0580(int, int, int, float, float);

int FUN_8c0a06a0(int, int);

int DNM_p_stReportDefaultInit(int);

float FUN_8c0ab648(float);

int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);

int FUN_8c0d06a2(void);

int FUN_8c0d0770(void);

int FUN_8c0d6fc8(int, int);

int FUN_8c0e29f8(int, int);

int FUN_8c0e2af4(int, int, int, int, int);

int FUN_8c0e2bc8(int);

int FUN_8c0e2d50(int, int, int, int);

int FUN_8c0e3404(int, int, int);

int FUN_8c0efdc4(int, int, int, int);

int FUN_8c0f1a74(int, int);

int FUN_8c0f2a90(int, int);

float _app_sins(float);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

float _in_atans(float);

float _in_fmods(int, float, float);

float _in_ldexps(int, float);

int sprintf(int, int, int, int, int, int);

int FUN_8c062f60(int a4, int a5, int a6);

int fn_p_stMiscProcOnTypeOfWP(int a4, int a5, int a6, int a7);

int FUN_8c05f644(int a4);

int FUN_8c06237a(int a4, int a5, int a6, int a7);

int FUN_8c0f1f18(void);

int AI_fn_vInsertDsgVarInSAI(int a4);

int FUN_8c0a0ac0(int a4, int a5, int a6);

int ReinitDesignerVariables(int a4);

int FUN_8c04b38c(int a4);

int FUN_8c064d06(int a4, int a5, int a6, int a7);

int INT_fn_bIntersectSegmentWithTriangle2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5);

int FUN_8c08a3e0(int a4, int a5);

int FUN_8c038d42(void);

int FUN_8c049d48(void);

int FUN_8c06322c(Stk1 s);

int sdMemBlkQuePop(int a4, int a5);

int fn_p_stSetSoundVolume(int a4, int a5, int a6, int a7);

int FUN_8c0930c0(int a4);

float _in_coss(float f4);

int FUN_8c0b1908(int a4);

int CAM_fn_p_stComputeTargetWithTgtPerso(int a4, int a5, int a6, int a7);

float _in_asins(float f4);

int kmyGetFrameBufferHandle(int a4);

int fn_vMakeCharacterThink(int a4, int a5, int a6, int a7);

int FUN_8c05a716(int a4);

int SND_fn_ucPositionToDolby(int a4, int a5, int a6);

int FUN_8c0aab40(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int sdPstmGetCurAdr(int a4, int a5, int a6);

int fn_p_stHitPointsProcedure(int a4, int a5, int a6, int a7);

int FUN_8c06501e(int a4, int a5);

int FUN_8c0762fa(int a4, int a5, int a6);

int FUN_8c08206c(int a4);

int FUN_8c08b680(int a4);

int DNM_fn_vDynamicsInitDefault(int a4);

int FUN_8c097b80(int a4);

int CAM_fn_p_stGetTargetedSuperObject(int a4, int a5, int a6, int a7);

int MOR_fn_vMorphTo(int a4);

int FUN_8c062f60(int a4, int a5, int a6)
{
    int stk[4];
    register int t7;
    register int t35;
    register int t8;
    register int t11;
    register int t23;
    register int t30;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(int *)((int)stk + 0) = a6;
    FUN_8c062dd0(((((struct o14_int *)0x8C2D496C)->v)), ((((struct o18_int *)0x8C2D496C)->v)), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), a6);
    t7 = (((struct o14_int *)0x8C2D496C)->v);
    t35 = (FUN_8c0e2bc8((((((((struct o8_int *)0x8C0C7030)->v)) == 0)) ? 1 : 0)));
    if ((unsigned int)0x0 < (unsigned int)t7) {
        t8 = 0x0;
        for (;;) {
            t11 = FUN_8c0e29f8((*(int *)((((((t8 << 1) + t8) << 2) + 0x8C2D4A04) + 0x0))), 0x8C2D4A1C);
            if (t11 != 0) {
                (((struct o0_uint *)0x8C0C7030)->v) = (((((struct o0_int *)0x8C0C7030)->v)) + 0x1);
            }
            if ((*(int *)0x8C2D4A1C) != 1) {
                (((struct oC_uint *)0x8C0C7030)->v) = (((((struct oC_int *)0x8C0C7030)->v)) + 0x1);
            }
            *(int *)((int)stk + 0) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = ((((t8 << 1) + t8) << 2) + 0x8C2D4A04);
            t23 = FUN_8c0e2af4((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)((((((t8 << 1) + t8) << 2) + 0x8C2D4A04) + 0x8))), 0x800, 0xFFFFFFFF, 0x0);
            if (t23 != 0) {
                (((struct o0_uint *)0x8C0C7030)->v) = (((((struct o0_int *)0x8C0C7030)->v)) + 0x1);
            }
            t30 = FUN_8c0e3404(((((struct o0_int *)0x8C2D496C)->v)), t8, (*(int *)((((((t8 << 1) + t8) << 2) + 0x8C2D4A04) + 0x0))));
            t8 = (t8 + 0x1);
            if (t30 != 0) {
                (((struct o0_uint *)0x8C0C7030)->v) = (((((struct o0_int *)0x8C0C7030)->v)) + 0x1);
            }
            if ((unsigned int)t8 >= (unsigned int)((((struct o14_int *)0x8C2D496C)->v))) {
                break;
            }
        }
        t35 = t30;
    }
    return t35;
}

int FUN_8c05f644(int a4)
{
    int stk[5];
    register int t14;
    register int t17;
    register int t18;
    register int t19;
    register int t23;
    register int t25;
    register int t30;
    register int t32;
    register int t33;

    *(unsigned short *)(((int)stk + 0)) = a4;
    GLI_xCreateMaterial(0x8C2D40B8);
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    GLI_xSetMaterialAmbientCoef(((((struct o0_int *)0x8C2D40B8)->v)), (((int)stk + 0) + 0x4));
    GLI_xSetMaterialDiffuseCoef(((((struct o0_int *)0x8C2D40B8)->v)), (((int)stk + 0) + 0x4));
    GLI_xSetMaterialSpecularCoef(((((struct o0_int *)0x8C2D40B8)->v)), 0x2, (((int)stk + 0) + 0x4));
    FUN_8c011be4(((((struct o0_int *)0x8C2D40B8)->v)), 0xFFFFFFFF);
    FUN_8c01145c((*(short *)(((int)stk + 0))), 0x8C2D409C);
    GLI_xSetMaterialTexture(((((struct o0_int *)0x8C2D40B8)->v)), (*(int *)0x8C2D4104));
    t14 = GMT_fn_hCreateGameMaterial();
    (((struct o4_uint *)0x8C2D40B8)->v) = t14;
    FUN_8c05a3fe(t14, ((((struct o0_int *)0x8C2D40B8)->v)));
    t17 = 0x0;
    t18 = 0x8C2D40F0;
    t19 = 0x8C2D40C8;
    for (;;) {
        GEO_vCreateGeometricObject(t19, 0x64, 0x1);
        GEO_vCreateElementIndexedTriangles((*(int *)((t19 + 0x0))), t18, 0x30, 0x64);
        t23 = *(short *)((t18 + 0x0));
        t18 = (t18 + 0x2);
        t25 = *(int *)((t19 + 0x0));
        t19 = (t19 + 0x4);
        FUN_8c085654(t25, t23, ((((struct o4_int *)0x8C2D40B8)->v)));
        GEO_vCreateGeometricObject(t19, 0x64, 0x1);
        GEO_vCreateElementIndexedTriangles((*(int *)((t19 + 0x0))), t18, 0x30, 0x64);
        t30 = *(short *)((t18 + 0x0));
        t18 = (t18 + 0x2);
        t32 = *(int *)((t19 + 0x0));
        t19 = (t19 + 0x4);
        t33 = FUN_8c085654(t32, t30, ((((struct o4_int *)0x8C2D40B8)->v)));
        t17 = (t17 + 0x2);
        if ((int)(short)t17 >= (int)0xA) {
            break;
        }
    }
    (((struct o8_uint *)0x8C2D40B8)->v) = ((((struct o4_int *)0x8C2D40B8)->v));
    return t33;
}

int FUN_8c06237a(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t5;
    register int t7;
    register int t17;

    t0 = (((struct o0_int *)0x8C2D49B4)->v);
    *(unsigned int *)(((int)stk + 8)) = ((((t0 << 2) + t0) << 2) + 0x8C2D49DC);
    *(unsigned int *)(((int)stk + 4)) = (0x8C2D49DC + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2));
    t1 = FUN_8c0807c0();
    if (t1 != 1) {
        FUN_8c09815c((*(int *)(((int)stk + 8))));
        t5 = FUN_8c080a20(((((struct o28_int *)0x8C2D4968)->v)));
        if (t5 != 0) {
            t7 = FUN_8c09803e((*(int *)(((int)stk + 4))), 0x0, 0x0, 0x0);
            (((struct o0_uint *)0x8C2D4968)->v) = 0x3;
            return t7;
        }
        t17 = FUN_8c0e2d50(((((struct o4_int *)0x8C2D4968)->v)), ((((struct o4_int *)0x8C2D49B4)->v)), 0x800, ((int)stk + 0));
        if (t17 != 0) {
            *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
        }
        if ((*(int *)(((int)stk + 0))) != 0) {
            t17 = (FUN_8c062f60(0x0, 0x0, 0xFFFFFFFF));
        }
        return t17;
    }
    return t1;
}

int FUN_8c0a0ac0(int a4, int a5, int a6)
{
    int stk[3];
    register float u10;
    register int t0;
    register int t29;
    register int t17;
    register int t19;
    register int t20;

    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    u10 = 0.0f;
    if ((0x8 & (signed char)a6) != 0) {
        t0 = (a4 + 0x2C);
        if (((signed char)a6 & 0x4) != 0) {
            t0 = (a4 + 0x20);
        }
        FUN_8c05e612(((int)stk + 0), t0, (a4 + 0x50));
        u10 = (FUN_8c0a0394(a4, ((int)stk + 0)));
    }
    FUN_8c0a06a0(a4, a6);
    FUN_8c09d048(0x8C2E76B0, (unsigned short)(*(short *)0x8C0CBA6C), 0x10, 0x8C0A0646);
    t29 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)(unsigned short)(*(short *)0x8C0CBA6C)) {
        t17 = 0x0;
        for (;;) {
            t19 = FUN_8c0a0580(a4, (((t17 << 2) << 2) + 0x8C2E76B0), a6, ((((struct oC_float *)((((t17 << 2) << 2) + 0x8C2E76B0)))->v)), u10);
            if ((signed char)t19 != 0) {
                t20 = FUN_8c0a0322(a4, (((t17 << 2) << 2) + 0x8C2E76B0), a5, a6);
                if ((signed char)t20 != 0) {
                    break;
                }
                t17 = (t17 + 0x1);
                if ((unsigned int)t17 >= (unsigned int)(unsigned short)(*(short *)0x8C0CBA6C)) {
                    return 0x0;
                }
                continue;
            }
            t17 = (t17 + 0x1);
            if ((unsigned int)t17 >= (unsigned int)(unsigned short)(*(short *)0x8C0CBA6C)) {
                return 0x0;
            }
        }
        t29 = 0x2;
        if (t17 == 0) {
            t29 = 0x1;
        }
    }
    return t29;
}


int FUN_8c064d06(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t0 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t0 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = (*(int *)((a5 + 0x14)));
    *(unsigned int *)((a4 + 0x18)) = a5;
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x14)) = a4;
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a5 + 0x1C)));
    } else {
        *(unsigned int *)(((*(int *)(((*(int *)((a5 + 0x14))) + 0x1C))) + 0x8)) = a4;
    }
    if ((*(int *)((a5 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = a4;
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)(((*(int *)((a5 + 0x14))) + 0x1C)));
    } else {
        *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = a4;
    }
    t0 = *(int *)((a4 + 0x1C));
    *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) + 0x1);
    return (HIE_fn_vComputeNewRelativeMatrix(a4, a5, 0x0, a7));
}

int FUN_8c08a3e0(int a4, int a5)
{
    register int t19;
    register int t22;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2544))) + 0x4))) & 4) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1003;
            return 0x7FFF;
        }
        if ((int)(short)a5 >= (int)(unsigned short)(*(short *)(((0xE + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0)))) {
            *(unsigned int *)0x8C2E2540 = 0x100B;
            return 0x7FFF;
        }
        t19 = *(short *)(((0xC + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0));
        t22 = ((unsigned short)t19 - (short)a5);
        if ((int)((unsigned short)t19 - (short)a5) < 0) {
            t22 = (((unsigned short)t19 - (short)a5) + ((((struct o14_short *)0x8C0C879C)->v)));
        }
        if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t22 << 1) + t22) << 2)) + 0x0))) & 32) == 0) {
            return 0x7FFD;
        }
        return 0x7FFE;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c038d42(void)
{
    int stk[7];
    register float u1;
    register int t2;
    register float t4;
    register float u12;
    register int t13;
    register int t16;
    register int t20;

    u1 = (((struct o34_float *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    t2 = *(int *)0x8C143AB0;
    t4 = POS_fn_xGetMaxScale((*(int *)(((int)_builtin_get_gbr() + 76))));
    (((struct o10_float *)(t2))->v) = (u1 * t4);
    POS_fn_vMulMatrixVertex(((*(int *)0x8C143AB0) + 0x4), (*(int *)(((int)_builtin_get_gbr() + 76))), ((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x38));
    if ((u1 * t4) == 0.0f) {
        *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = 0x100;
        t20 = 0x100;
    } else {
        POS_fn_vMulMatrixVertex(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 76))), ((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x38));
        u12 = *(float *)(((int)stk + 8));
        t13 = *(int *)(((int)_builtin_get_gbr() + 88));
        t20 = t13;
        if (!((u12 - ((u1 * t4))) > ((((struct o80_float *)(t13))->v)))) {
            t16 = *(int *)(((int)_builtin_get_gbr() + 32));
            *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = (t16 | 0x100);
            t20 = (t16 | 0x100);
        }
    }
    return t20;
}

int FUN_8c049d48(void)
{
    int stk[602];
    register int t0;
    register int t1;
    register int t3;
    register int t41;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    register int t13;
    register int t16;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register int t4;
    register int t5;
    register int t40;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t23;

    *(unsigned char *)0x8C2D0398 = 0x0;
    t0 = 0x8C2D0078;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x2);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x14);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x14);
        if ((int)(unsigned char)t1 >= (int)0x28) {
            break;
        }
    }
    t3 = *(signed char *)0x8C124736;
    t41 = 0xC2E;
    if ((int)(unsigned char)t3 > 0) {
        t6 = (unsigned char)t3;
        t7 = t0;
        t8 = 0x0;
        t9 = t1;
        t10 = 0x28;
        t12 = 0x0;
        for (;;) {
            t13 = *(signed char *)0x8C2D0398;
            if ((unsigned char)t13 != 40) {
                t6 = 0x1E;
                t5 = 0x2CE;
                t16 = (unsigned char)t12;
                t5 = (t5 + 0x8C123B08);
                t16 = ((unsigned short)t16 * (unsigned short)t6);
                t16 = (t16 + t5);
                t4 = (*(signed char *)((t16 + 0x0)));
                if (t4 != 0) {
                    *(int *)((int)stk + 4) = t16;
                    *(int *)((int)stk + 0) = 0x8C0B9E44;
                    t7 = (((int)stk + 8) + 0x20);
                    sprintf(t7, t8, t9, t10, 0x8C0B9E44, t16);
                    t8 = 0x120;
                    t6 = 0x8C01297C;
                    t8 = (t8 + ((int)stk + 8));
                    t7 = (((int)stk + 8) + 0x20);
                    t18 = FUN_8c01297c(t7, t8);
                    if (t18 == 0) {
                        t5 = 0x1E;
                        t4 = 0x2CE;
                        t6 = (unsigned char)t12;
                        t19 = *(signed char *)0x8C2D0398;
                        t4 = (t4 + 0x8C123B08);
                        t6 = ((unsigned short)t6 * (unsigned short)t5);
                        t6 = (t6 + t4);
                        t4 = (unsigned char)t19;
                        t21 = (((unsigned char)t19 << 2) + t4);
                        t4 = t6;
                        t6 = 0x8C2D0078;
                        t22 = ((t21 << 2) + t6);
                        t6 = 0x8C09C4D4;
                        for (t23 = 0; ; t23++) { *(unsigned char *)(t22 + t23) = *(unsigned char *)(t4 + t23); if (*(unsigned char *)(t4 + t23) == 0) break; }
                        t4 = (*(signed char *)0x8C2D0398);
                        t7 = 0x120;
                        t6 = 0x8C012ACC;
                        t4 = (t4 + 0x1);
                        *(unsigned char *)0x8C2D0398 = t4;
                        t7 = (t7 + ((int)stk + 8));
                        FUN_8c012acc(t7);
                    }
                } else {
                    t30 = t4;
                    t31 = t5;
                    t32 = t6;
                    t33 = t7;
                    t34 = t8;
                    t35 = t9;
                    t36 = t10;
                }
                t4 = t30;
                t5 = t31;
                t6 = t32;
                t7 = t33;
                t8 = t34;
                t9 = t35;
                t10 = t36;
                t12 = (t12 + 0x1);
                t5 = (unsigned char)t12;
                t6 = (*(signed char *)0x8C124736);
                t6 = (unsigned char)t6;
                if ((int)t5 >= (int)t6) {
                    t40 = 0xC2E; break;
                }
                continue;
            }
            t40 = (unsigned char)t13; break;
        }
        t41 = t40;
    }
    return t41;
}

int FUN_8c06322c(Stk1 s)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    (((struct o38_uint *)0x8C2D4974)->v) = s.w[0];
    t0 = (((struct o0_int *)0x8C2D49B4)->v);
    t1 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC));
    t2 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4));
    t3 = *(int *)(((0x8C2D49DC + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2)) + 0x4));
    if (((((struct oC_int *)0x8C2D49B4)->v)) == 1) {
        if (((((struct o10_int *)0x8C2D49B4)->v)) != 0) {
            (((struct o0_uint *)0x8C2D4974)->v) = 0x0;
            t0 = (int)((unsigned int)((t2 - t1) + t3) / (unsigned int)(((((((struct oC_int *)0x8C2D4974)->v)) << 8) << 2) << 1));
            (((struct o14_uint *)0x8C2D49B4)->v) = t0;
            (((struct o1C_float *)0x8C2D49B4)->v) = (1.0f / (float)t0);
            (((struct o10_uint *)0x8C2D49B4)->v) = 0x0;
        }
        return 0x1;
    }
    t0 = (((struct o0_int *)0x8C2D4974)->v);
    t4 = (t0 + ((t2 - t1) + t3));
    if ((unsigned int)(t0 + ((t2 - t1) + t3)) > (unsigned int)0x204CC) {
        t4 = 0x204CC;
    }
    (((struct o0_uint *)0x8C2D4974)->v) = (t4 - ((t2 - t1) + t3));
    t0 = (int)((unsigned int)t4 / (unsigned int)(((((((struct oC_int *)0x8C2D4974)->v)) << 8) << 2) << 1));
    (((struct o14_uint *)0x8C2D49B4)->v) = t0;
    (((struct o14_uint *)0x8C2D49B4)->v) = (t0 + (*(int *)0x8C0C7044));
    (((struct o18_float *)0x8C2D49B4)->v) = 1.0f;
    (((struct o1C_float *)0x8C2D49B4)->v) = ((1.0f / (float)((((struct o14_int *)0x8C2D49B4)->v))) / (1.0f + 1.0f));
    (((struct oC_uint *)0x8C2D49B4)->v) = 0x1;
    (((struct o10_uint *)0x8C2D49B4)->v) = 0x0;
    return 0x10;
}

int FUN_8c0930c0(int a4)
{
    int stk[1];
    register int t0;
    register int t5;
    register int t13;
    register int t20;

    t0 = (((struct o2C_short *)(a4))->v);
    *(unsigned short *)(((int)stk + 0)) = ((((struct o2E_short *)(a4))->v));
    if ((*(int *)0x8C0C758C) != 0) {
        t5 = (FUN_8c064e90(0x44));
    } else {
        t5 = (FUN_8c0199c4(0x44));
    }
    (((struct o2E_ushort *)(t5))->v) = (*(short *)(((int)stk + 0)));
    (((struct o2C_ushort *)(t5))->v) = t0;
    if ((*(int *)0x8C0C758C) != 0) {
        t13 = (FUN_8c064e90(((((short)t0 << 1) + (short)t0) << 2)));
    } else {
        t13 = (FUN_8c0199c4(((((short)t0 << 1) + (short)t0) << 2)));
    }
    *(unsigned int *)((t5 + 0x0)) = t13;
    if ((*(int *)0x8C0C758C) != 0) {
        t20 = (FUN_8c064e90(((((short)t0 << 1) + (short)t0) << 2)));
    } else {
        t20 = (FUN_8c0199c4(((((short)t0 << 1) + (short)t0) << 2)));
    }
    *(unsigned int *)((t5 + 0x4)) = t20;
    *(unsigned int *)((t5 + 0x18)) = 0x0;
    (((struct o32_ushort *)(t5))->v) = 0x0;
    *(unsigned int *)((t5 + 0x24)) = 0x0;
    *(unsigned int *)((t5 + 0x28)) = 0x0;
    if (t5 != 0) {
        *(unsigned int *)((t5 + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((t5 + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    return t5;
}

float _in_coss(float f4)
{
    int stk[2];
    register int t1;
    int t15;
    register float u18;
    register float t21;
    register int t22;
    register float u26;
    int t28;
    register float u56;
    register float u49;
    register float u42;
    register float u35;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t15 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t15 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t15 = t1;
            if (f4 != f4) {
                t15 = (t1 | 0x1);
            }
        }
    }
    if ((0x3 & t15) != 0) {
        return ((((struct o0_float *)0x8C0BD640)->v));
    }
    u18 = f4;
    if ((0x8 & t15) != 0) {
        u18 = (-f4);
    }
    t21 = _in_fmods(((int)stk + 0), u18, ((((struct o2C_float *)0x8C0BD640)->v)));
    t22 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t22 & 0x7);
    u26 = t21;
    if (((t22 & 0x7) & 1) != 0) {
        u26 = ((*(float *)0x8C0BD69C) + t21);
    }
    t28 = *(int *)(((int)stk + 0));
    if ((t28 != 0) && (t28 != 7)) {
        if ((t28 != 1) && (t28 != 2)) {
            if ((t28 != 3) && (t28 != 4)) {
                if ((t28 != 5) && (t28 != 6)) {
                } else {
                    u35 = (_app_sins(u26));
                }
                u42 = u35;
            } else {
                u42 = (-(FUN_8c0ab648(u26)));
            }
            u49 = u42;
        } else {
            u49 = (-(_app_sins(u26)));
        }
        u56 = u49;
    } else {
        u56 = (FUN_8c0ab648(u26));
    }
    return u56;
}

int FUN_8c0b1908(int a4)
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
        POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), (((int)stk + 12) + 0x18), (((int)stk + 12) + 0x18), ((int)stk + 12));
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

float _in_asins(float f4)
{
    int stk[2];
    register int t1;
    int t14;
    register float u21;
    register float u22;
    register float u30;
    register float u31;
    register float u57;
    register float u37;
    register float u38;
    register float t43;
    register float u85;
    register float u71;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((0x1 & t14) != 0) {
        return ((((struct o0_float *)0x8C0BD640)->v));
    }
    *(float *)(((int)stk + 0)) = f4;
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) != 0) {
        *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
    }
    u21 = *(float *)(((int)stk + 0));
    u22 = (((struct oC_float *)0x8C0BD640)->v);
    if (u21 > u22) {
        u85 = ((((struct o0_float *)0x8C0BD640)->v));
    } else {
        if (u21 == u22) {
            u30 = (((struct o28_float *)0x8C0BD640)->v);
            u31 = u30;
            if ((t14 & 0x8) != 0) {
                u31 = (-u30);
            }
            u71 = u31;
        } else {
            u57 = f4;
            if ((t14 & 0x4) != 0) {
            } else {
                if (((((struct o10_float *)0x8C0BD640)->v)) > (*(float *)(((int)stk + 0)))) {
                    u37 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u37));
                    u40 = (u22 + _builtin_sqrtf((u22 - u37)));
                    u41 = (f4 / (u22 + _builtin_sqrtf((u22 - u37))));
                } else {
                    u38 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u38));
                    u40 = (u22 - _builtin_sqrtf((u22 - u38)));
                    u41 = ((u22 - _builtin_sqrtf((u22 - u38))) / f4);
                }
                t43 = _in_atans(u41);
                u57 = (_in_ldexps(0x1, t43));
            }
            u71 = u57;
        }
        u85 = u71;
    }
    return u85;
}

int FUN_8c0aab40(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    float u3;

    if (((*(int *)((a4 + 0x8))) & 0x1C000000) != 0) {
        t0 = (0xE0 + a4);
        if (((*(int *)((a4 + 0x8))) & 0x4000000) != 0) {
            u0 = (((struct o58_float *)((0xE0 + a4)))->v);
            u1 = (((struct o58_float *)((a4 + 0x78)))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u0;
            if (u1 > u0) {
                u3 = u1;
            }
            u0 = (((struct o1BC_float *)(a4))->v);
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o58_float *)((0xE0 + a4)))->v) = (*(float *)((a5 + 0x0)));
            }
            t0 = 0x1BC;
        }
        t1 = t0;
        if (((*(int *)((a4 + 0x8))) & 0x8000000) != 0) {
            u0 = (((struct o4_float *)(((0xE0 + a4) + 0x58)))->v);
            u1 = (((struct o4_float *)(((a4 + 0x78) + 0x58)))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u0;
            if (u1 > u0) {
                u3 = u1;
            }
            u0 = (((struct o1C0_float *)(a4))->v);
            t0 = 0x1C0;
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o4_float *)(((0xE0 + a4) + 0x58)))->v) = ((((struct o4_float *)(a5))->v));
                t0 = 0x4;
            }
            t1 = t0;
        }
        t0 = t1;
        if (((*(int *)((a4 + 0x8))) & 0x10000000) != 0) {
            u0 = (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v);
            u1 = (((struct o8_float *)(((a4 + 0x78) + 0x58)))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u1;
            if (!(u1 > u0)) {
                u3 = u0;
            }
            u0 = (((struct o1C4_float *)(a4))->v);
            t1 = 0x1C4;
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v) = ((((struct o8_float *)(a5))->v));
                t1 = 0x8;
            }
            t0 = t1;
        }
        t1 = t0;
    }
    return t1;
}


int FUN_8c0762fa(int a4, int a5, int a6)
{
    int stk[13];
    register int t1;
    register int t5;
    register int t17;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = (((struct o68_int *)((*(int *)((a4 + 0xC)))))->v);
    FUN_8c0470be((*(int *)((a4 + 0x8))), a5, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C));
    t5 = *(signed char *)(((*(int *)((a4 + 0xC))) + 0x78));
    t17 = t1;
    if ((unsigned char)t5 != 0xFF) {
        t11 = (((struct oA0_int *)((*(int *)(((*(int *)((t1 + 0x4))) + 0x0)))))->v);
        t17 = 0x0;
        if (t11 != 0) {
            t17 = (*(int *)(((((((unsigned short)(unsigned char)t5 << 2) + (unsigned short)(unsigned char)t5) << 2) + t11) + 0x0)));
        }
    }
    POS_fn_vGetRotationMatrix((*(int *)((t17 + 0x24))), (((int)stk + 0) + 0x10), a5, (((int)stk + 0) + 0x4));
    if ((*(int *)(((int)stk + 0))) != 0) {
        FUN_8c05e6ea((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    }
    *(float *)((a5 + 0x0)) = (-(*(float *)((a5 + 0x0))));
    (((struct o4_float *)(a5))->v) = (-((((struct o4_float *)(a5))->v)));
    (((struct o8_float *)(a5))->v) = (-((((struct o8_float *)(a5))->v)));
    return 0x8;
}

int FUN_8c08206c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    float u1;

    t0 = FUN_8c0810a0((*(short *)((a4 + 0x18))));
    *(unsigned short *)((a4 + 0x0)) = (*(short *)((t0 + 0xE)));
    *(unsigned char *)((a4 + 0x2)) = (*(signed char *)((t0 + 0x0)));
    *(unsigned char *)((a4 + 0x3)) = (*(signed char *)((t0 + 0xC)));
    (((struct o1A_uchar *)(a4))->v) = (*(short *)((t0 + 0x14)));
    t1 = (((struct o20_short *)(t0))->v);
    t2 = (((struct o0_int *)0x8C2CFDD0)->v);
    if (((*(float *)(((((((unsigned short)t1 << 1) + (unsigned short)t1) << 2) + t2) + 0x0))) == 0.0f) && ((u0 = (((struct o4_float *)((((((unsigned short)t1 << 1) + (unsigned short)t1) << 2) + t2)))->v), u0 == 0.0f) && (u1 = (((struct o8_float *)((((((unsigned short)t1 << 1) + (unsigned short)t1) << 2) + t2)))->v), u1 == 0.0f))) {
        FUN_8c0686b8((a4 + 0x8), 0x0, 0xC);
    } else {
        t1 = (((struct o20_short *)(t0))->v);
        FUN_0c187a88((a4 + 0x8), (((((unsigned short)t1 << 1) + (unsigned short)t1) << 2) + t2), 0xC);
    }
    if ((*(signed char *)((a4 + 0x1A))) == 0) {
        *(unsigned int *)((a4 + 0x4)) = 0x0;
    } else {
        t1 = (((struct o32_short *)(t0))->v);
        *(unsigned int *)((a4 + 0x4)) = ((((unsigned short)t1 << 1) + ((unsigned short)t1 << 2)) + ((((struct o24_int *)0x8C2CFDD0)->v)));
    }
    if (((((struct o24_short *)(t0))->v)) == 0) {
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        t1 = 0x24;
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((((unsigned short)((((struct o34_short *)(t0))->v)) << 2) << 1) + ((((struct o28_int *)0x8C2CFDD0)->v)));
        t1 = 0x34;
    }
    return t1;
}

int FUN_8c08b680(int a4)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t55;
    register float u44;
    int t46;

    (((struct o4_uint *)0x8C2E25FC)->v) = (a4 + 0x8);
    t1 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    t2 = (((struct o4_int *)0x8C2E25FC)->v);
    (((struct o4_uint *)0x8C2E25FC)->v) = (t2 + 0x8);
    t3 = *(short *)(((t2 + 0x8) + 0x0));
    (((struct o4_uint *)0x8C2E25FC)->v) = ((t2 + 0x8) + 0x8);
    *(unsigned int *)(((int)stk + 8)) = (*(short *)((((t2 + 0x8) + 0x8) + 0x0)));
    t5 = (((struct o4_int *)0x8C2E25FC)->v);
    (((struct o4_uint *)0x8C2E25FC)->v) = (t5 + 0x8);
    *(unsigned int *)(((int)stk + 4)) = (*(short *)(((t5 + 0x8) + 0x0)));
    t55 = 0x0;
    if ((unsigned char)(*(signed char *)((t1 + 0x8C2D1E47))) == 4) {
        switch (t3) {
        case 4:
            FUN_8c05b9c0(t1, 0x1, ((int)stk + 0));
            break;
        case 5:
            FUN_8c05b9c0(t1, 0x2, ((int)stk + 0));
            break;
        case 6:
            FUN_8c05b9c0(t1, 0x4, ((int)stk + 0));
            break;
        case 7:
            FUN_8c05b9c0(t1, 0x8, ((int)stk + 0));
            break;
        case 8:
            FUN_8c05b9c0(t1, 0x10, ((int)stk + 0));
            break;
        case 9:
            FUN_8c05b9c0(t1, 0x20, ((int)stk + 0));
            break;
        }
        u44 = *(float *)(((int)stk + 0));
        t55 = 0x0;
        if (((int)(int)(u44 * 100.0f) >= (int)(*(int *)(((int)stk + 8)))) && (t46 = *(int *)(((int)stk + 4)), (int)(int)(u44 * 100.0f) <= (int)t46)) {
            t55 = 0x1;
        }
        if ((unsigned char)t55 == 1) {
            (((struct o14_float *)(((((struct o0_int *)0x8C2E25FC)->v))))->v) = (u44 * 100.0f);
        }
    }
    (((struct o4_uint *)0x8C2E25FC)->v) = (((((struct o4_int *)0x8C2E25FC)->v)) + 0x8);
    return t55;
}

int FUN_8c097b80(int a4)
{
    register int t1;
    register int t15;

    *(unsigned int *)0x8C0C9330 = ((*(int *)0x8C0C9330) + 0x1);
    t1 = FUN_8c063d46(0x2, 0x3C);
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = 0x0;
    *(unsigned int *)((t1 + 0x38)) = 0x0;
    if ((*(int *)((t1 + 0x30))) != 0) {
        *(unsigned int *)(((*(int *)((t1 + 0x30))) + 0x34)) = (*(int *)((t1 + 0x34)));
    }
    if ((*(int *)((t1 + 0x34))) != 0) {
        *(unsigned int *)(((*(int *)((t1 + 0x34))) + 0x30)) = (*(int *)((t1 + 0x30)));
    }
    if ((*(int *)((t1 + 0x38))) != 0) {
        t15 = *(int *)((t1 + 0x38));
        *(unsigned int *)((t15 + 0x8)) = ((*(int *)((t15 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t1 + 0x38))) + 0x0))) == t1) {
            *(unsigned int *)(((*(int *)((t1 + 0x38))) + 0x0)) = (*(int *)((t1 + 0x30)));
        }
        if ((*(int *)(((*(int *)((t1 + 0x38))) + 0x4))) == t1) {
            *(unsigned int *)(((*(int *)((t1 + 0x38))) + 0x4)) = (*(int *)((t1 + 0x34)));
        }
    }
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = 0x0;
    *(unsigned int *)((t1 + 0x38)) = 0x0;
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = ((((struct o4_int *)0x8C2E2CA4)->v));
    *(unsigned int *)((t1 + 0x38)) = 0x8C2E2CA4;
    if (((((struct o0_int *)0x8C2E2CA4)->v)) == 0) {
        (((struct o0_uint *)0x8C2E2CA4)->v) = t1;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C2E2CA4)->v)) + 0x30)) = t1;
    }
    (((struct o4_uint *)0x8C2E2CA4)->v) = t1;
    (((struct o8_uint *)0x8C2E2CA4)->v) = (((((struct o8_int *)0x8C2E2CA4)->v)) + 0x1);
    *(unsigned int *)((t1 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0xC)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0x0)) = 0x1;
    *(unsigned int *)((t1 + 0x4)) = 0x1;
    *(unsigned int *)((t1 + 0x10)) = 0x52535053;
    *(unsigned int *)((t1 + 0x14)) = (*(int *)0x8C0C9330);
    *(unsigned int *)((t1 + 0x18)) = ((((struct oC_int *)0x8C2E2CA4)->v));
    (((struct oC_uint *)0x8C2E2CA4)->v) = ((((((struct oC_int *)0x8C2E2CA4)->v)) + a4) + 0x2000);
    *(unsigned int *)((t1 + 0x1C)) = a4;
    *(unsigned int *)((t1 + 0x28)) = 0x0;
    *(unsigned int *)((t1 + 0x2C)) = 0x0;
    *(unsigned int *)((t1 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0x24)) = 0xFFFFFFFF;
    return 0x1;
}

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
int fn_vInsertDsgvarOneDsgVarInSAI(int, int, int, int, int, int, int, int, int, int, int, int);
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
int FUN_8c0d06a2(int, int);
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


int FUN_8c0f1f18(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = *(int *)0x8C0F4334;
    t3 = 0xD000001;
    if (t2 == 0) {
    } else {
        t4 = (((struct o1CC_int *)(t2))->v);
        (((struct o1B0_uint *)(t2))->v) = (t4 + 0x20);
        FUN_8c0f2a90((t4 + 0x20), ((*(int *)0x8C0F4334) + 0x1D0));
        FUN_8c0f2a90(((t4 + 0x20) + 0x1), ((*(int *)0x8C0F4334) + 0x1D1));
        t2 = *(int *)0x8C0F4334;
        t5 = ((t4 + 0x20) + 0x2);
        if (((*(signed char *)((0x1D0 + t2))) == 1) && (t0 = *(int *)0x8C0F4334, t1 = *(signed char *)((t0 + 0x1D1)), t1 == 0)) {
            t5 = ((t4 + 0x20) + 0x3);
        }
        FUN_8c0f2a90(t5, (0x1D2 + t2));
        (((struct o1D3_uchar *)((*(int *)0x8C0F4334)))->v) = 0x0;
        FUN_8c0f1a74((0xA0 + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1B4));
        FUN_8c0f1a74((0xA4 + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1B8));
        FUN_8c0f1a74((0xA8 + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1BC));
        FUN_8c0f1a74((0xAC + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1C0));
        FUN_8c0f1a74((0xB0 + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1C4));
        FUN_8c0f1a74((0xB4 + (t4 + 0x20)), ((*(int *)0x8C0F4334) + 0x1C8));
        t3 = 0x0;
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0F1F18, t3);
    }
    return t3;
}


int sdMemBlkQuePop(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0F4334;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x0)));
        t1 = *(int *)0x8C0F4334;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x4)));
        t1 = *(int *)0x8C0F4334;
        *(unsigned int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x0)) = 0x0;
        t1 = *(int *)0x8C0F4334;
        *(unsigned int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x4)) = 0x0;
        t1 = *(int *)0x8C0F4334;
        (((struct o1A0_uint *)(t1))->v) = (((((struct o1A0_int *)(t1))->v)) + 0x1);
        t1 = *(int *)0x8C0F4334;
        if (((((struct o1A0_int *)(t1))->v)) == ((((struct o198_int *)(t1))->v))) {
            (((struct o1A0_uint *)((*(int *)0x8C0F4334)))->v) = 0x0;
        }
        t1 = *(int *)0x8C0F4334;
        (((struct o1A4_uint *)(t1))->v) = (((((struct o1A4_int *)(t1))->v)) - 1);
        t2 = 0x0;
    }
    if (t2 != 0) {
        FUN_8c0d6fc8(0x8C0F1724, t2);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}



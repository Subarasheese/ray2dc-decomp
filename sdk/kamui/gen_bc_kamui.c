/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_float { char p[0xE4]; float v; };
int FUN_8c011650(void);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vInvertIsoMatrix(int, int, int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
float POS_fn_xGetXScale(int, float, float, float, float);
float POS_fn_xGetYScale(int);
int POS_fn_vGetScaleMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c01bae0(void);
int FUN_8c0276fe(int, int, float);
int FUN_8c037d88(void);
int FUN_8c038238(void);
int FUN_8c0386e0(void);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c0394be(int);
int FUN_8c045f72(void);
int FUN_8c047640(int);
int FUN_8c055c1a(int);
int CAM_fn_hGetActiveCamera(int);
int fn_hIsThisZoneActive(int, int, int);
int fn_hIsTypeExistsInGeoObj(int, int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_lGetZdxListNumberOfElements(int, int);
int FUN_8c05bd92(void);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SCT_fn_vSendSectorWhereIAmToViewport(int, int, int);
int FUN_8c0721b8(int);
int FUN_8c0735a0(int, int);
int FUN_8c0735cc(int, int, int);
int FUN_8c073768(int, int);
int FUN_8c0737de(int, int);
int FUN_8c073880(int, int);
int FUN_8c0738f2(int, int);
int FUN_8c073d76(int, int);
int FUN_8c073de0(int, int, int);
int FUN_8c073e6c(int, int, int, int, int, int, int, int, int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c074360(int, int, int, int, int, int, int, float);
int FUN_8c07a340(int, int, float);
int FUN_8c07a9a0(int);
int FUN_8c07a9c0(void);
int FUN_8c07f6a0(int, int, int, int);
int FUN_8c07fd18(int, int);
int FUN_8c07ff20(int, int, float, float);
int FUN_8c082e40(void);
int FUN_8c082fa0(int);
int FUN_8c0932d8(int);
int FUN_8c0932dc(int);
int FUN_8c093320(int);
int FUN_8c093324(int);
int FUN_8c09341a(int);
int FUN_8c09dd40(int, int);
int FUN_8c09e3a0(int, int, int, int, int);
int FUN_8c09e480(int, int, float, float);
int FUN_8c09e758(int, int);
int FUN_8c09faa0(int, int, int);
int MTH_p_stRotationMulVector(int, int, int);
int FUN_8c0ae5a8(int, int);
float FUN_8c0b1d80(int, int, int, int, int, int);
extern float _builtin_sqrtf(float);
int sprintf(int, int, int, int, int, int, int);
int FUN_8c04b7e0(void);
int fn_p_stListProcedure(int a4, int a5, int a6, int a7);
float fn_vInternGetZDxCenter(int a4, int a5, int a6, int a7, int a8);
int FUN_8c07f8e0(int a4, float f4, float f5, float f6, float f7);
int FUN_8c09e7c0(int a4, float f4, float f5, float f6);
int FUN_8c09fd30(int a4, int a5, int a6, int a7, float f4, float f5);
int CAM_fn_p_stChangeRealParameter(int a4, int a5, int a6, int a7);
int fn_p_stGetNormalCollideVector(int a4, int a5, int a6, int a7);
float GEO_fn_vComputeCameraParametersForCulling(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0d6700(int a4, int a5, int a6);
int CAM_fn_p_stGetRealParameter(int a4, int a5, int a6);


int FUN_8c0d6700(int a4, int a5, int a6)
{
    int stk[14];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t99;
    register int t25;
    register int t27;
    register int t57;
    register int t62;
    register int t33;
    register int t70;

    t1 = (((struct o4_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o0_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = ((((struct o8_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x10)) = ((((struct o10_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x18)) = ((((struct o18_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x1C)) = t7;
    t8 = (((struct o24_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x20)) = ((((struct o20_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x24)) = t8;
    t10 = (((struct o2C_int *)0x8C0F36E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x28)) = ((((struct o28_int *)0x8C0F36E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x2C)) = t10;
    t99 = 0x7;
    if ((a4 != 0) && (a5 != 0)) {
        t99 = 0x9;
        if ((unsigned int)(*(int *)((a5 + 0x0))) < (unsigned int)0x90) {
        } else {
            *(unsigned int *)((a4 + 0x0)) = (((((((((*(int *)((a5 + 0x4))) & 0x7) << 16) << 8) | (((*(int *)((a5 + 0x8))) & 0x3) << 16)) | (((((*(int *)((a5 + 0xC))) & 0x3) << 2) << 2) << 2)) | (((*(int *)((a5 + 0x14))) & 0x1) << 2)) | (((*(int *)((a5 + 0x18))) & 0x1) << 1)) | 0x808C0108);
            *(unsigned int *)((a4 + 0x4)) = (((((((*(int *)((a5 + 0x1C))) & 0x7) << 29) | (((*(int *)((a5 + 0x20))) & 0x3) << 27)) | (((((*(int *)((a5 + 0x24))) & 0x1) << 16) << 8) << 2)) | (((((*(int *)((a5 + 0x28))) & 0x1) << 16) << 2) << 2)) | 0x8);
            *(unsigned int *)(((int)stk + 0)) = (a5 + 0x50);
            t25 = (((struct o50_int *)(a5))->v);
            t27 = *(int *)(((*(int *)(((int)stk + 0))) + 0x4));
            if (((unsigned int)t25 > (unsigned int)0x1) && ((unsigned int)t27 > (unsigned int)0x1)) {
                t33 = (((*(int *)(((((int)stk + 0) + 0x8) + (t25 << 2)))) << 29) | ((((*(int *)(((((int)stk + 0) + 0x8) + (t27 << 2)))) << 16) << 8) << 2));
            } else {
                t33 = 0x94000000;
                if (t25 == 0) {
                    t33 = 0xB0000000;
                }
            }
            *(unsigned int *)((a4 + 0x8)) = ((((((((((((t33 | (((((*(int *)(((a5 + 0x50) + 0x8))) & 0x1) << 16) << 8) << 1)) | ((((*(int *)(((a5 + 0x50) + 0xC))) & 0x1) << 16) << 8)) | (((*(int *)(((a5 + 0x50) + 0x10))) & 0x3) << 22)) | (((*(int *)(((a5 + 0x50) + 0x14))) & 0x1) << 21)) | (((((*(int *)(((a5 + 0x50) + 0x18))) & 0x1) << 16) << 2) << 2)) | (((((*(int *)(((a5 + 0x50) + 0x1C))) & 0x1) << 16) << 2) << 1)) | ((((*(int *)(((a5 + 0x50) + 0x20))) & 0x3) << 16) << 1)) | (((*(int *)(((a5 + 0x50) + 0x24))) & 0x3) << 15)) | (((*(int *)(((a5 + 0x50) + 0x28))) & 0x3) << 13)) | (((((*(int *)(((a5 + 0x50) + 0x2C))) & 0x1) << 8) << 2) << 2)) | (((*(int *)(((a5 + 0x50) + 0x30))) & 0xF) << 8)) | (((((*(int *)(((a5 + 0x50) + 0x34))) & 0x3) << 2) << 2) << 2));
            t99 = 0xE;
            if (((((struct o8C_int *)(a5))->v)) != 0) {
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | ((*(int *)((((((struct o8C_int *)(a5))->v)) + 0x18))) & 0x3F));
                if (((*(int *)((((((struct o8C_int *)(a5))->v)) + 0x18))) & 0x8000) == 0) {
                    *(unsigned int *)(((int)stk + 4)) = (a5 + 0x50);
                    t57 = *(int *)(((a5 + 0x50) + 0x3C));
                    t70 = ((((*(int *)((t57 + 0x18))) & 0xC6000000) | (0x38000000 & (*(int *)((t57 + 0x8))))) | ((unsigned int)((unsigned int)(*(int *)((t57 + 0x1C))) >> 2) >> 1));
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (a5 + 0x50);
                    t62 = *(int *)(((a5 + 0x50) + 0x3C));
                    t70 = (((((*(int *)((t62 + 0x18))) & 0xC0000000) | (0x38000000 & (*(int *)((t62 + 0x8))))) | (((*(int *)(((*(int *)(((int)stk + 0))) + 0x38))) & 0x3F) << 21)) | ((unsigned int)((unsigned int)(*(int *)((t62 + 0x1C))) >> 2) >> 1));
                }
                *(unsigned int *)((a4 + 0xC)) = t70;
                t99 = 0x0;
            }
        }
    }
    return t99;
}


/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o72_short { char p[0x72]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o838_int { char p[0x838]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01297c(int, int);
int FUN_8c012b02(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vRotateVector(int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0199c4(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c038d42(int);
int FUN_8c04695a(int);
int FUN_8c046e08(int);
int FUN_8c046ef0(int);
int FUN_8c0473a0(int, int, float);
int FUN_8c04c84a(void);
int FUN_8c0568e8(int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int GMT_fn_b_ulIsValid(int);
int FUN_8c05a40e(int);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c067440(int, int);
int FUN_8c0678e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c0721b8(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int);
int GLI_xSetLightState(int, int);
int GLI_xSetLightColor(int, int);
int GLI_vSetLightNearFar(int, float, float);
int FUN_8c07ca80(void);
int FUN_8c07cd40(void);
int FUN_8c07cfa0(void);
int FUN_8c07d160(void);
int FUN_8c07d2c0(void);
int FUN_8c07d420(void);
int FUN_8c07d4da(void);
int FUN_8c07d600(void);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);
int GEO_vSetPointOfObject(int, int, int);
int GEO_vGetPointOfObject(int, int, int);
int GEO_vEndModifyObject2(int);
int GEO_vGetNormalOfGeometricObjectElement(int, int, int, int);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int FUN_8c08ebae(int);
int MEC_fn_vSetPlatformLink(int, int, int);
int MEC_fn_vCutPlatformLink(int, int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int MEC_fn_bCeilObstacle(int, int);
int MEC_fn_hGetFatherActor(int);
int HIE_bIntersectSegmentWithSuperObject(int, int, int, int);
int FUN_8c0d06a2(int, int);
int FUN_8c0e9a6c(void);
extern float _builtin_sqrtf(float);
float _in_exps(float);
float _in_ldexps(int, float);
float _in_logs(float);
int clear_file(int, int);
int direntry(int, int);
int kmyiGetPALExtRatio(int);
int open_file_handle(void);
int search_dir(int, int, int);
int search_free_dir(int);
int set_vmstime(int, int);
int buIsFormat(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int MEC_fn_vBasePlatformManagement(int a4, int a5);
int fn_p_stFixePositionZDx(int a4, int a5, int a6, int a7);
float FUN_8c07d948(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c01eb80(int a4, int a5, int a6);
int FUN_8c01ff20(int a4, int a5, int a6);
int FUN_8c06ba0e(int a4, int a5, int a6, int a7);
int FUN_8c09df18(int a4, int a5, int a6, int a7);
int FUN_8c0aafa0(int a4, int a5, int a6, int a7);
int CAM_fn_vCineinfoInit(int a4, int a5);
int HIE_bIntersectSegmentWithFirstSuperObject(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_p_stGameMaterialFunction(int a4, int a5, int a6);
float FUN_8c07d800(int a4, int a5, float f4, float f5, float f6, float f7);
float FUN_8c0813c0(int a4, int a5, int a6);
int FUN_8c07d698(int a4);
int kmyGetDefaultFilterMode(int a4, int a5, int a6, int a7);
int FUN_8c0e772a(int a4, int a5, int a6, int a7);
int FUN_8c01e320(int a4, int a5, int a6);
int FUN_8c039e00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int GEO_p_stAllocElementSpheres(int a4);
int GEO_vCreateObjectListOfParallelBox(int a4, int a5, float f4, float f5);
float _in_pows(float f4, float f5);
int fn_p_stSetLight(int a4, int a5, int a6, int a7);
int GEO_p_stAllocElementAlignedBoxes(int a4);


int kmyGetDefaultFilterMode(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t19;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = (((struct o4_int *)0x8C0F35D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C0F35D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0F35D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C0F35D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x10)) = ((((struct o10_int *)0x8C0F35D0)->v));
    t6 = (((struct o18_int *)0x8C0F35D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o14_int *)0x8C0F35D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t6;
    t8 = (((struct o20_int *)0x8C0F35D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o1C_int *)0x8C0F35D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t8;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o24_int *)0x8C0F35D0)->v));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 0)));
    t19 = a7;
    if ((0x42 & a4) == 66) {
        t19 = (kmyiGetPALExtRatio(a4));
    }
    if ((*(int *)(((int)stk + 0))) != 0) {
        if ((0x42 & a4) == 66) {
            if (((a4 & 0x1) != 1) && ((0x2C & a4) == 32)) {
                *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x4) + (t19 << 2))));
            } else {
                *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x18) + (t19 << 2))));
            }
        } else {
            if ((0x20 & a4) != 0) {
                if (((a4 & 0x1) != 1) && ((0x2C & a4) == 32)) {
                    *(unsigned int *)((a7 + 0x0)) = 0x2;
                } else {
                    *(unsigned int *)((a7 + 0x0)) = 0x1;
                }
            } else {
                *(unsigned int *)((a7 + 0x0)) = 0x4;
            }
        }
    } else {
        if ((a4 & 0x1) != 0) {
            *(unsigned int *)((a7 + 0x0)) = 0x0;
        } else {
            if ((0x42 & a4) == 66) {
                if (((a4 & 0x1) != 1) && ((0x2C & a4) == 32)) {
                    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x4) + (t19 << 2))));
                } else {
                    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x18) + (t19 << 2))));
                }
            } else {
                if (((a4 & 0x1) != 1) && ((0x2C & a4) == 32)) {
                    *(unsigned int *)((a7 + 0x0)) = 0x2;
                } else {
                    *(unsigned int *)((a7 + 0x0)) = 0x1;
                }
            }
        }
    }
    return 0x0;
}



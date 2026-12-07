/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oE8_float { char p[0xE8]; float v; };
int FUN_0c187a88(int, int, int);
int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vInvertMatrix(int, int);
float POS_fn_xGetMaxScale(int);
int FUN_8c0199c4(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c033b80(int);
int FUN_8c035228(int);
int FUN_8c03525e(int, int);
int FUN_8c0352d6(int);
int FUN_8c0388c0(float);
int fn_vDynamInit(int, int);
int FUN_8c04a8b8(int);
int fn_vInitOneObject(int, int);
int fn_vDesinitOneObject(int, int);
int GMT_fn_b_ulIsValid(int);
int FUN_8c05a3fa(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int HIE_fn_bPopMatrix(void);
int HIE_fn_vInvalidateOneGlobalMatrix(int);
extern int HIE_fn_vPushMatrix();
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int);
int FUN_8c07fbc0(int, float, float, float, float, float);
int FUN_8c087680(int, int, int, int);
int FUN_8c093416(int);
float FUN_8c09d2dc(float);
int FUN_8c0a2880(int);
int MTH_fn_vVectorPlaneProjection(int, int, int, int);
int MTH_p_stRotationComputeRotationWith2Vectors(void);
extern void _builtin_prefetch(void *);
int kmyMemCopy(int, int, int);
int FUN_8c086b06(int a4, int a5);
int FUN_8c035be0(int a4, int a5, int a6, int a7);
int FUN_8c027fc0(int a4, int a5);
int fn_vInitAllObjectTree(int a4, int a5, int a6, int a7);
int FUN_8c034ac0(int a4, int a5, int a6, int a7);
float FUN_8c07e3ca(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c083140(int a4, int a5, int a6);
int FUN_8c021a40(int a4, int a5, int a6);
int fn_p_GetMechanicParameter(int a4, int a5, int a6);
int FUN_8c01e760(int a4, int a5, int a6, float f4);
float CAM_fn_xComputeHorizontalAngle(int a4, int a5, int a6);
int GEO_lMainCullingSphere(int a4, int a5, int a6, int a7, float f4);
void FUN_8c086da0(int a4, int a5, int a6);
int kmSetBackGround(int a4, int a5, int a6, int a7, int a8, float f4);


int kmSetBackGround(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    (((struct o0_uint *)0x8C2EF58C)->v) = ((*(int *)((a4 + 0x0))) & 0xFFFFFF3F);
    (((struct o4_uint *)0x8C2EF58C)->v) = (*(int *)((a4 + 0x4)));
    (((struct o8_uint *)0x8C2EF58C)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_uint *)0x8C2EF58C)->v) = (*(int *)((a4 + 0xC)));
    u0 = f4;
    if ((a5 == 7) || ((a5 == 8) || ((a5 == 2) || ((a5 == 10) || ((a5 == 13) || (a5 == 14)))))) {
        if ((((((struct o0_int *)0x8C2EF58C)->v)) & 0x30) != 32) {
            (((struct o10_uint *)0x8C2EF58C)->v) = 0xFFFFFFFF;
            (((struct o14_uint *)0x8C2EF58C)->v) = 0xFFFFFFFF;
            u1 = f4;
        } else {
            t0 = (a4 + 0x10);
            if (((((((struct o0_int *)0x8C2EF58C)->v)) & 4) != 0) || (a5 == 10)) {
                u2 = (((struct o10_float *)((a4 + 0x20)))->v);
                u3 = (u2 * 255.0f);
                if (!(2.14748365e+09f > (u2 * 255.0f))) {
                    u3 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
                }
                u2 = (((struct o14_float *)((a4 + 0x20)))->v);
                u4 = (u2 * 255.0f);
                if (!(2.14748365e+09f > (u2 * 255.0f))) {
                    u4 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
                }
                u2 = (((struct o18_float *)((a4 + 0x20)))->v);
                u5 = (u2 * 255.0f);
                if (!(2.14748365e+09f > (u2 * 255.0f))) {
                    u5 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
                }
                u2 = (((struct o1C_float *)((a4 + 0x20)))->v);
                u6 = (u2 * 255.0f);
                if (!(2.14748365e+09f > (u2 * 255.0f))) {
                    u6 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
                }
                (((struct o14_uint *)0x8C2EF58C)->v) = (((((((int)u3 & 0xFF) << 16) << 8) | (((int)u4 & 0xFF) << 16)) | (((int)u5 & 0xFF) << 8)) | ((int)u6 & 0xFF));
                t0 = (a4 + 0x20);
            }
            u2 = (((struct o4_float *)(t0))->v);
            u3 = (u2 * 255.0f);
            if (!(2.14748365e+09f > (u2 * 255.0f))) {
                u3 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
            }
            u2 = (((struct o8_float *)(t0))->v);
            u4 = (u2 * 255.0f);
            if (!(2.14748365e+09f > (u2 * 255.0f))) {
                u4 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
            }
            u2 = *(float *)((t0 + 0x0));
            u5 = (u2 * 255.0f);
            if (!(2.14748365e+09f > (u2 * 255.0f))) {
                u5 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
            }
            u2 = (((struct oC_float *)(t0))->v);
            u6 = (u2 * 255.0f);
            if (!(2.14748365e+09f > (u2 * 255.0f))) {
                u6 = (((u2 * 255.0f)) - (2.14748365e+09f + 2.14748365e+09f));
            }
            (((struct o10_uint *)0x8C2EF58C)->v) = ((((((int)u3 & 0xFF) << 16) | (((int)u4 & 0xFF) << 8)) | ((((int)u5 & 0xFF) << 16) << 8)) | ((int)u6 & 0xFF));
            u1 = 255.0f;
        }
        u0 = u1;
    }
    if ((a5 == 15) || (a5 == 16)) {
        (((struct o10_uint *)0x8C2EF58C)->v) = (*(int *)((a4 + 0x10)));
        (((struct o14_uint *)0x8C2EF58C)->v) = (*(int *)((a4 + 0x14)));
    }
    (((struct o18_uint *)0x8C2EF58C)->v) = (((((struct o18_int *)0x8C2EF58C)->v)) | 0x1);
    (((struct o28_float *)0x8C2EF58C)->v) = ((((struct oC_float *)(a6))->v));
    t0 = ((int (*)(int, int, int, int, float))((*(int *)(((a5 << 2) + 0x8C0F4434)))))(a4, a6, a7, a8, u0);
    t1 = 0x0;
    for (;;) {
        t2 = *(int *)(((0x8C2EF5AC + t1) + 0x0));
        t3 = (0x8C2EF5AC + t1);
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = (t2 | 0x1);
        if ((unsigned int)t1 >= (unsigned int)0x8) {
            break;
        }
    }
    (((struct o18_uint *)0x8C2EF58C)->v) = (((((struct o18_int *)0x8C2EF58C)->v)) & 0xFFFFFFFE);
    return t0;
}

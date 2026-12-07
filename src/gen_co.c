/* Straight-line functions with calls and guards (batch gen_co): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c063d46(int, int, int, int);
int FUN_8c064160(int, int, int);
int FUN_8c07b13e(int, float, float, float);
int FUN_8c07b400(int);
int FUN_8c07b6e0(int);
int GEO_vComputeObjectListOfParallelBox(int);
int GEO_xComputeObjectNormals(int);
int GEO_xComputeObjectSphereBox(int, int, int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int FUN_8c07b892(int a4, float f4, float f5, float f6);
int FUN_8c0964f6(int a4, int a5, int a6, int a7);
int GEO_vEndModifyObject2(int);

int FUN_8c07b892(int a4, float f4, float f5, float f6)
{
    int stk[26];
    register int t0;
    register int t27;

    t0 = FUN_8c07b13e(a4, f4, f5, f6);
    t27 = t0;
    if (t0 != 0) {
        if ((*(signed char *)((a4 + 0x9E))) != 0) {
            t27 = (FUN_8c07b6e0(a4));
        } else {
            if ((unsigned char)(*(signed char *)((a4 + 0x9F))) == 1) {
                (((struct o0_uint *)0x8C2DDA94)->v) = 0x8C07B27E;
            } else {
                if ((unsigned char)(*(signed char *)((a4 + 0x9F))) == 2) {
                    (((struct o0_uint *)0x8C2DDA94)->v) = 0x8C07B240;
                } else {
                    (((struct o0_uint *)0x8C2DDA94)->v) = 0x8C07B1EE;
                }
            }
            (((struct oC_uint *)0x8C2DDA94)->v) = (*(int *)(((int)_builtin_get_gbr() + 60)));
            (((struct o8_uint *)0x8C2DDA94)->v) = (0x8C + a4);
            POS_fn_vInvertMatrix(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 76))));
            POS_fn_vMulMatrixMatrix(((int)stk + 0), ((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 72))), 0x0);
            POS_fn_vMulMatrixVertex(0x8C2DDAA4, ((int)stk + 0), (a4 + 0x7C));
            t27 = (FUN_8c07b400(a4));
        }
    }
    return t27;
}

int FUN_8c0964f6(int a4, int a5, int a6, int a7)
{
    if (a5 == 0) {
        if (((((struct o58_int *)(a4))->v)) != 0) {
            FUN_8c064160(0x0, ((((struct o58_int *)(a4))->v)), a6);
            (((struct o58_uint *)(a4))->v) = 0x0;
            (((struct o5C_uint *)(a4))->v) = 0x0;
            return 0x5C;
        }
        return 0x58;
    }
    if (((((struct o58_int *)(a4))->v)) == 0) {
        (((struct o58_uint *)(a4))->v) = (FUN_8c063d46(0x0, 0x48, a6, a7));
        (((struct o5C_uint *)(a4))->v) = 0x48;
    }
    return FUN_0c187a88(((((struct o58_int *)(a4))->v)), a5, 0x48);
}

int GEO_vEndModifyObject2(int a4)
{
    int a5 = 0;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    register int t7;
    register int t9;

    if ((*(int *)((a4 + 0x4))) != 0) {
        GEO_xComputeObjectNormals(a4);
    }
    GEO_vComputeObjectListOfParallelBox(a4);
    t7 = *(int *)((a4 + 0x0));
    t9 = *(int *)((t7 + 0x4));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((t7 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = (*(int *)((t7 + 0x8)));
    (((struct o34_float *)(a4))->v) = 0.0f;
    return GEO_xComputeObjectSphereBox(a4, (a4 + 0x38), (a4 + 0x34));
}

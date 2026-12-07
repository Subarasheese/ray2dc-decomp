/* Straight-line functions with calls and guards (batch gen_f): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct oC_float { char p[0xC]; float v; };
int POS_fn_vSetIdentityMatrix(int);
int POS_fn_vNormalizeMatrix(int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vRotateX(int, float);
int POS_fn_vRotateZ(int, float);
int POS_fn_vSetTranslationVector(int, int);
int GLI_xCreateCamera(int, int);
int FUN_8c079e20(int, float, float);
int FUN_8c079e4e(int, int);
int FUN_8c079e62(int, int);
int FUN_8c079ea0(int, float, float);
int FUN_8c0458e0(void);

int FUN_8c0458e0(void)
{
    int stk[55];

    GLI_xCreateCamera(0x8C123CC4, 0x67);
    FUN_8c079ea0((*(int *)0x8C123CC4), ((((struct o4_float *)0x8C0459D0)->v)), ((((struct o0_float *)0x8C0459D0)->v)));
    FUN_8c079e20((*(int *)0x8C123CC4), ((((struct o10_float *)0x8C0459D0)->v)), ((((struct oC_float *)0x8C0459D0)->v)));
    FUN_8c079e4e((*(int *)0x8C123CC4), (((int)stk + 0) + 0x74));
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = ((((struct o1C_float *)0x8C0459D0)->v));
    POS_fn_vSetIdentityMatrix((((int)stk + 0) + 0x74));
    POS_fn_vSetTranslationVector((((int)stk + 0) + 0x74), ((int)stk + 0));
    POS_fn_vRotateX((((int)stk + 0) + 0x74), ((((struct o28_float *)0x8C0459D0)->v)));
    POS_fn_vSetIdentityMatrix((((int)stk + 0) + 0xC));
    POS_fn_vRotateZ((((int)stk + 0) + 0xC), ((((struct o30_float *)0x8C0459D0)->v)));
    POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x74), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x74), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    POS_fn_vNormalizeMatrix((((int)stk + 0) + 0x74));
    return (FUN_8c079e62((*(int *)0x8C123CC4), (((int)stk + 0) + 0x74)));
}

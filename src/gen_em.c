/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o134_int { char p[0x134]; int v; };

struct o14_int { char p[0x14]; int v; };

struct o140_int { char p[0x140]; int v; };

struct o18_int { char p[0x18]; int v; };

struct o4_float { char p[0x4]; float v; };

struct o8_float { char p[0x8]; float v; };

struct oC_float { char p[0xC]; float v; };

int FUN_8c038086(int, float, float, float, float, float);

int FUN_8c038230(void);

int FUN_8c038238(void);

int FUN_8c0388f8(void);

int FUN_8c0389f8(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c064eb8(int);

int FUN_8c0686b8(int, int, int);

int GLI_vFogGetColor(int, int);

int GLI_lGetLightType(int);

float FUN_8c07b0cc(int);

float FUN_8c07b0d8(int);

float FUN_8c07b120(int);

float FUN_8c07b12c(int);

float FUN_8c07b138(int);

int kmiExCallBackFunc(int, int, int, int, float, float, float, float, float, float, float, float);

int fn_p_stComparisonCondition(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int SECT_fn_vSendFogToViewport(int a4);

int FUN_8c0dd020(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c080050(int a4);

int FUN_8c0116ce(int a4);

int FUN_8c075f24(int a4, int a5, int a6);

int FUN_8c080050(int a4)
{
    int t0;

    t0 = (((struct o0_int *)0x8C0C4698)->v);
    if ((a4 == t0) && (t0 != 0)) {
        if (((((struct o140_int *)(a4))->v)) != 0) {
            if ((*(signed char *)((a4 + 0x148))) == 0) {
                if (((((struct o134_int *)(a4))->v)) != (*(int *)0x8C0BDE9C)) {
                    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = a4;
                    (((struct o4_float *)0x8C0C4698)->v) = (*(float *)(((*(int *)0x8C143AB0) + 0x0)));
                    (((struct o0_uint *)0x8C0C4698)->v) = a4;
                    FUN_8c0388f8();
                    return FUN_8c0389f8();
                }
                t0 = *(int *)0x8C143AB0;
                if (((((struct o4_float *)0x8C0C4698)->v)) != (*(float *)((t0 + 0x0)))) {
                    (((struct o4_float *)0x8C0C4698)->v) = (*(float *)((t0 + 0x0)));
                    return FUN_8c0389f8();
                }
                return 0x134;
            }
            t0 = *(int *)0x8C143AB0;
            if (((((struct o4_float *)0x8C0C4698)->v)) != (*(float *)((t0 + 0x0)))) {
                (((struct o4_float *)0x8C0C4698)->v) = (*(float *)((t0 + 0x0)));
                return FUN_8c0389f8();
            }
            return 0x148;
        }
        t0 = *(int *)0x8C143AB0;
        if (((((struct o4_float *)0x8C0C4698)->v)) != (*(float *)((t0 + 0x0)))) {
            (((struct o4_float *)0x8C0C4698)->v) = (*(float *)((t0 + 0x0)));
            return FUN_8c0389f8();
        }
        return 0x140;
    }
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = a4;
    (((struct o4_float *)0x8C0C4698)->v) = (*(float *)(((*(int *)0x8C143AB0) + 0x0)));
    (((struct o0_uint *)0x8C0C4698)->v) = a4;
    FUN_8c0388f8();
    return FUN_8c0389f8();
}

int FUN_8c0116ce(int a4)
{
    int stk[2];
    register int t1;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)0x8C0BDE44);
    t1 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t1 = ((short)a4 & 0xF);
    }
    t4 = *(int *)(((((short)t1 << 2) + ((*(int *)(((int)stk + 4))) + 0x1C)) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t4;
    FUN_8c0686b8(t4, 0xCC, 0x6C);
    FUN_8c064eb8(((int)stk + 0));
    *(unsigned int *)(((((short)t1 << 2) + ((*(int *)(((int)stk + 4))) + 0x1C)) + 0x0)) = 0x0;
    return 0x1;
}

int FUN_8c075f24(int a4, int a5, int a6)
{
    int stk[4];
    register float t0;
    register int t8;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = FUN_8c05e55c(a5, a6);
    if (t0 != 0.0f) {
        *(float *)(((int)stk + 4)) = (t0 * (*(float *)((a6 + 0x0))));
        *(float *)(((int)stk + 8)) = (t0 * ((((struct o4_float *)(a6))->v)));
        *(float *)(((int)stk + 12)) = (t0 * ((((struct o8_float *)(a6))->v)));
        t8 = (FUN_8c05e612((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x4)));
    } else {
        t8 = (FUN_8c05e6ea((*(int *)(((int)stk + 0))), a5));
    }
    return t8;
}

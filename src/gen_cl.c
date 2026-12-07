/* Straight-line functions with calls and guards (batch gen_cl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o18_float { char p[0x18]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c07a340(int, int, float);
int FUN_8c07fc1a(int a4, int a5, float f4, float f5, float f6, float f7, float f8);

int FUN_8c07fc1a(int a4, int a5, float f4, float f5, float f6, float f7, float f8)
{
    int stk[14];
    register int t0;
    register int t1;
    register float u3;
    register int t6;
    register float u7;
    register float u8;
    register float u10;
    register float u13;
    register float u14;

    *(float *)(((int)stk + 0)) = f8;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)(((int)_builtin_get_gbr() + 12));
    t1 = *(int *)((t0 + 0x4));
    u3 = (float)t1;
    if (0.0f > (float)t1) {
        u3 = ((float)t1 + 4.2949673e+09f);
    }
    t6 = *(int *)((t0 + 0x0));
    u7 = (f4 * u3);
    u8 = (u3 * f6);
    u10 = (float)t6;
    if (0.0f > (float)t6) {
        u10 = ((float)t6 + 4.2949673e+09f);
    }
    (((struct o8_float *)(((int)stk + 0)))->v) = (u7 * 0.00999999978f);
    u13 = (f5 * u10);
    u14 = (u10 * f7);
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (u13 * 0.00999999978f);
    (((struct oC_float *)((((int)stk + 0) + 0x8)))->v) = (u8 * 0.00999999978f);
    (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0xC)))->v) = (u13 * 0.00999999978f);
    (((struct o18_float *)((((int)stk + 0) + 0x8)))->v) = (u8 * 0.00999999978f);
    (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x18)))->v) = (u14 * 0.00999999978f);
    (((struct o24_float *)((((int)stk + 0) + 0x8)))->v) = (u7 * 0.00999999978f);
    (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x24)))->v) = (u14 * 0.00999999978f);
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = a4;
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
    FUN_8c0388f8(a4);
    FUN_8c0389f8();
    if ((*(signed char *)0x8C0C8138) != 0) {
        *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = ((*(int *)(((int)_builtin_get_gbr() + 36))) & 0xFF000000);
        *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = ((*(int *)(((int)_builtin_get_gbr() + 36))) | ((*(int *)(((int)stk + 4))) & 0xFFFFFF));
    }
    return (FUN_8c07a340((((int)stk + 0) + 0x8), 0x1, (*(float *)(((int)stk + 0)))));
}

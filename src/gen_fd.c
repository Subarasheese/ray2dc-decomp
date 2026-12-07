/* Straight-line functions with calls and guards (batch gen_fd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o28_float { char p[0x28]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c02520a(int, int, int);
float FUN_8c03aeda(float);
int FUN_8c0686d0(void);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c01ee20(int a4, int a5, int a6, float f4);

int FUN_8c01ee20(int a4, int a5, int a6, float f4)
{
    int stk[16];
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u11;
    register float u12;
    register float u18;
    register float t19;
    register float t20;
    register float u23;
    register float u26;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u40;
    register float u43;
    register float u44;
    register float u47;
    register float u48;
    register float u51;
    register float u52;
    int t35;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 4)) = ((*(float *)((a4 + 0x0))) - (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 8)) = (((((struct o4_float *)(a4))->v)) - ((((struct o4_float *)(a5))->v)));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o8_float *)(a4))->v);
    *(float *)(((int)stk + 12)) = (u5 - u4);
    u6 = *(float *)(((int)stk + 4));
    u7 = *(float *)(((int)stk + 8));
    u8 = (u7 * u7);
    u8 = u8 + u6 * u6;
    u11 = u8;
    u11 = u11 + ((u5 - u4)) * ((u5 - u4));
    u12 = iaFsrra(u11);
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) * u12);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) * u12);
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 12))) * u12);
    FUN_8c02520a((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
    u18 = (((float)(FUN_8c0686d0()) * 12.5599995f) / 32767.0f);
    {
        volatile float rounded_sum = u18 + -6.27999973f;
        t19 = FUN_8c03aeda((rounded_sum + -1.57079625f));
    }
    t20 = FUN_8c03aeda((u18 + -6.27999973f));
    u23 = (t20 * (*(float *)(((int)stk + 16))));
    u23 = u23 + t19 * (*(float *)(((int)stk + 28)));
    *(float *)(((int)stk + 4)) = u23;
    u26 = (t20 * (*(float *)(((int)stk + 20))));
    u26 = u26 + t19 * (*(float *)(((int)stk + 32)));
    *(float *)(((int)stk + 8)) = u26;
    u29 = (t20 * (*(float *)(((int)stk + 24))));
    u29 = u29 + t19 * (*(float *)(((int)stk + 36)));
    *(float *)(((int)stk + 12)) = u29;
    u30 = *(float *)(((int)stk + 4));
    u31 = *(float *)(((int)stk + 8));
    u32 = *(float *)(((int)stk + 12));
    u33 = (u31 * u31);
    u33 = u33 + u30 * u30;
    u34 = u33;
    u34 = u34 + u32 * u32;
    u40 = u34;
    if ((1.0f > u34) && (t35 = *(int *)0x8C0C4638, t35 != 0)) {
    } else {
        u40 = (iaFsrra(u34));
    }
    u43 = (u40 * f4);
    u44 = (*(float *)((a5 + 0x0)));
    u44 = u44 + u43 * (*(float *)(((int)stk + 4)));
    (((struct o34_float *)(((int)stk + 0)))->v) = u44;
    u47 = (u40 * f4);
    u48 = ((((struct o4_float *)(a5))->v));
    u48 = u48 + u47 * (*(float *)(((int)stk + 8)));
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = u48;
    u51 = (u40 * f4);
    u52 = ((((struct o8_float *)(a5))->v));
    u52 = u52 + u51 * (*(float *)(((int)stk + 12)));
    (((struct o8_float *)((((int)stk + 0) + 0x34)))->v) = u52;
    (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = ((((struct o8_float *)(a4))->v));
    return (FUN_8c01a7e0(0x4000000A, (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (*(int *)(((int)stk + 0))), (1.0f + 1.0f), 0.899999976f, 0.899999976f));
}

/* Straight-line functions with calls and guards (batch gen_fp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c187a88(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c075e8c(int, int);
float FUN_8c07627c(float);
int FUN_8c076800(int, int);
int FUN_8c09e064(int);
int FUN_8c09ea62(int);
float FUN_8c0a0394(int, int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c0a06a0(int a4, int a5);

int FUN_8c0a06a0(int a4, int a5)
{
    int stk[93];
    register float u5;
    register float u6;
    register float u7;
    register float u9;
    register float u10;
    register int t12;
    int t16;
    register float u25;
    register float u27;
    register int t28;
    register int t131;
    register int t32;
    register float u33;
    register int t36;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u54;
    register float u56;
    register float u58;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register float u67;
    register float u68;
    register float u73;
    register float u75;
    register float u77;
    register float t78;
    register int t79;
    register int t100;
    register int t107;
    register int t114;
    register int t121;
    register float u21;

    *(unsigned char *)(((int)stk + 4)) = a5;
    FUN_8c076800((*(int *)((a4 + 0x1C))), (((int)stk + 0) + 0x10));
    *(unsigned int *)(((int)stk + 28)) = (0xE0 + ((int)stk + 0));
    FUN_0c187a88((0xE0 + ((int)stk + 0)), 0x8C2E7634, 0x7C);
    FUN_8c09e064((((int)stk + 0) + 0x10));
    FUN_8c05e612((0x15C + ((int)stk + 0)), (a4 + 0x38), (a4 + 0x50));
    u5 = *(float *)(((int)stk + 348));
    u6 = *(float *)(((int)stk + 352));
    u7 = *(float *)(((int)stk + 356));
    u9 = (u6 * u6);
    u9 = u9 + u5 * u5;
    u10 = u9;
    u10 = u10 + u7 * u7;
    t12 = FUN_8c075e8c(((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)), (0x168 + ((int)stk + 0)));
    if ((unsigned char)t12 == 0) {
        *(float *)(((int)stk + 360)) = 0.0f;
        *(float *)(((int)stk + 364)) = 0.0f;
        *(float *)(((int)stk + 368)) = 1.0f;
    }
    t16 = *(signed char *)(((int)stk + 4));
    if ((t16 & 0x4) != 0) {
        u21 = ((((struct o4_float *)0x8C2CFF3C)->v));
    } else {
        u21 = ((((struct o0_float *)0x8C2CFF3C)->v));
    }
    u25 = (6.28318501f / u21);
    if ((6.28318501f / u21) > 2.14748365e+09f) {
        u25 = ((6.28318501f / u21) + -4.2949673e+09f);
    }
    *(unsigned int *)(((int)stk + 4)) = (int)u25;
    u27 = *(float *)(((int)stk + 264));
    t28 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o60_int *)(t28))->v));
    (((struct o60_uint *)(t28))->v) = 0x0;
    *(float *)(((int)stk + 8)) = (*(float *)(((int)stk + 272)));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t131 = 0x0;
    if ((unsigned int)0x0 >= (unsigned int)(*(int *)(((int)stk + 4)))) {
    } else {
        t32 = 0x0;
        u33 = u27;
        for (;;) {
            *(float *)(((int)stk + 264)) = u33;
            *(float *)(((int)stk + 264)) = (FUN_8c07627c(u33));
            *(float *)(((int)stk + 272)) = (*(float *)(((int)stk + 8)));
            t36 = *(int *)(((int)stk + 28));
            (((struct o72_ushort *)(t36))->v) = (((((struct o72_short *)(t36))->v)) | 0x40);
            FUN_8c09ea62((((int)stk + 0) + 0x10));
            FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
            (((struct oC_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0)));
            t32 = (t32 + 0x1);
            if (((*(short *)0x8C2CFFA8) & 64) != 0) {
            } else {
                if ((t16 & 0x4) == 0) {
                } else {
                    FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
                    u45 = *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0));
                    u46 = (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v);
                    u47 = (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v);
                    u48 = (u46 * u46);
                    u48 = u48 + u45 * u45;
                    u49 = u48;
                    u49 = u49 + u47 * u47;
                    u50 = iaFsrra(u49);
                    *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0)) = (u50 * u45);
                    (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u50 * ((((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                    (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u50 * ((((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                    u54 = (_builtin_sqrtf(u10) * (*(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0))));
                    *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0)) = (u54 * 0.5f);
                    u56 = (_builtin_sqrtf(u10) * ((((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                    (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u56 * 0.5f);
                    u58 = (_builtin_sqrtf(u10) * ((((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                    (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u58 * 0.5f);
                    (((struct oC_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0)));
                    t32 = (t32 + 0x1);
                    if ((0x8 & t16) != 0) {
                        FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
                        u63 = *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0));
                        u64 = (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v);
                        u65 = (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v);
                        u66 = (u64 * u64);
                        u66 = u66 + u63 * u63;
                        u67 = u66;
                        u67 = u67 + u65 * u65;
                        u68 = iaFsrra(u67);
                        *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0)) = (u68 * (*(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0))));
                        (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u68 * ((((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                        (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u68 * ((((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                        u73 = (_builtin_sqrtf(u10) * (*(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0))));
                        *(float *)(((((t32 << 2) << 2) + 0x8C2E76B0) + 0x0)) = (u73 * 0.329999983f);
                        u75 = (_builtin_sqrtf(u10) * ((((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                        (((struct o4_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u75 * 0.329999983f);
                        u77 = (_builtin_sqrtf(u10) * ((((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v)));
                        (((struct o8_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (u77 * 0.329999983f);
                        t78 = FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0));
                        t79 = (((t32 << 2) << 2) + 0x8C2E76B0);
                        t32 = (t32 + 0x1);
                        (((struct oC_float *)(t79))->v) = t78;
                    }
                }
            }
            *(float *)(((int)stk + 272)) = 0.0f;
            t100 = *(int *)(((int)stk + 28));
            (((struct o72_ushort *)(t100))->v) = (((((struct o72_short *)(t100))->v)) | 0x40);
            FUN_8c09ea62((((int)stk + 0) + 0x10));
            FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
            (((struct oC_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0)));
            t32 = (t32 + 0x1);
            *(float *)(((int)stk + 272)) = 0.785398126f;
            t107 = *(int *)(((int)stk + 28));
            (((struct o72_ushort *)(t107))->v) = (((((struct o72_short *)(t107))->v)) | 0x40);
            FUN_8c09ea62((((int)stk + 0) + 0x10));
            FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
            (((struct oC_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0)));
            t32 = (t32 + 0x1);
            *(float *)(((int)stk + 272)) = -0.785398126f;
            t114 = *(int *)(((int)stk + 28));
            (((struct o72_ushort *)(t114))->v) = (((((struct o72_short *)(t114))->v)) | 0x40);
            FUN_8c09ea62((((int)stk + 0) + 0x10));
            FUN_8c05e612((((t32 << 2) << 2) + 0x8C2E76B0), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x60));
            (((struct oC_float *)((((t32 << 2) << 2) + 0x8C2E76B0)))->v) = (FUN_8c0a0394(a4, (((t32 << 2) << 2) + 0x8C2E76B0)));
            t32 = (t32 + 0x1);
            t121 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t121 + 0x1);
            u33 = (u33 + u21);
            if ((unsigned int)(t121 + 0x1) < (unsigned int)(*(int *)(((int)stk + 4)))) continue;
            break;
        }
        t131 = t32;
    }
    *(unsigned short *)0x8C0CBA6C = t131;
    (((struct o60_uint *)((*(int *)(((int)stk + 24)))))->v) = (*(int *)(((int)stk + 12)));
    return 0x60;
}

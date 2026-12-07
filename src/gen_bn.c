/* Straight-line functions with calls and guards (batch gen_bn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
float FUN_8c09cf34(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c0a3060(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9);

int FUN_8c0a3060(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9)
{
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;

    u2 = *(float *)((a5 + 0x0));
    u3 = (((struct o10_float *)(a5))->v);
    u4 = (((struct o20_float *)(a5))->v);
    if (!((*(float *)0x8C0CBD34) > ((u2 + u3) + u4))) {
        *(float *)((a4 + 0x0)) = 0.0f;
        (((struct o4_float *)(a4))->v) = 0.0f;
        (((struct o8_float *)(a4))->v) = 0.0f;
        (((struct oC_float *)(a4))->v) = 0.0f;
    } else {
        u5 = *(float *)((a5 + 0x0));
        u6 = (((struct o4_float *)(a5))->v);
        u7 = (((struct o8_float *)(a5))->v);
        u8 = (((struct oC_float *)(a5))->v);
        u9 = (((struct o10_float *)(a5))->v);
        u10 = (((struct o18_float *)(a5))->v);
        u11 = (((struct o1C_float *)(a5))->v);
        u12 = (((struct o20_float *)(a5))->v);
        (((struct o4_float *)(a4))->v) = (((((struct o14_float *)(a5))->v)) - u11);
        (((struct o4_float *)((a4 + 0x4)))->v) = (u10 - u7);
        (((struct o8_float *)((a4 + 0x4)))->v) = (u6 - u8);
        if ((((((struct o4_float *)(a4))->v)) == 0.0f) && ((u0 = (((struct o4_float *)((a4 + 0x4)))->v), u0 == 0.0f) && (u1 = (((struct o8_float *)((a4 + 0x4)))->v), u1 == 0.0f))) {
            if (u5 == 1.0f) {
                (((struct o4_float *)(a4))->v) = 1.0f;
                (((struct o4_float *)((a4 + 0x4)))->v) = 0.0f;
                (((struct o8_float *)((a4 + 0x4)))->v) = 0.0f;
                *(float *)((a4 + 0x0)) = 3.1415925f;
            } else {
                if (u9 == 1.0f) {
                    (((struct o4_float *)(a4))->v) = 0.0f;
                    (((struct o4_float *)((a4 + 0x4)))->v) = 1.0f;
                    (((struct o8_float *)((a4 + 0x4)))->v) = 0.0f;
                    *(float *)((a4 + 0x0)) = 3.1415925f;
                } else {
                    if (u12 == 1.0f) {
                        (((struct o4_float *)(a4))->v) = 0.0f;
                        (((struct o4_float *)((a4 + 0x4)))->v) = 0.0f;
                        (((struct o8_float *)((a4 + 0x4)))->v) = 1.0f;
                        *(float *)((a4 + 0x0)) = 3.1415925f;
                    }
                }
            }
        } else {
            u0 = (((struct o4_float *)(a4))->v);
            u1 = (((struct o4_float *)((a4 + 0x4)))->v);
            u5 = (((struct o8_float *)((a4 + 0x4)))->v);
            u6 = (u1 * u1);
            u6 = u6 + u0 * u0;
            u0 = u6;
            u0 = u0 + u5 * u5;
            u1 = iaFsrra(u0);
            (((struct o4_float *)(a4))->v) = (u1 * ((((struct o4_float *)(a4))->v)));
            (((struct o4_float *)((a4 + 0x4)))->v) = (u1 * ((((struct o4_float *)((a4 + 0x4)))->v)));
            (((struct o8_float *)((a4 + 0x4)))->v) = (u1 * ((((struct o8_float *)((a4 + 0x4)))->v)));
            if (!(((((u2 + u3) + u4) + -1.0f) * 0.5f) > -1.0f)) {
                *(float *)((a4 + 0x0)) = 3.1415925f;
            } else {
                if (!(1.0f > ((((u2 + u3) + u4) + -1.0f) * 0.5f))) {
                    *(float *)((a4 + 0x0)) = 0.0f;
                } else {
                    if (!(0.0f > ((u8 + u10) + u11))) {
                        u0 = (-(FUN_8c09cf34(((((u2 + u3) + u4) + -1.0f) * 0.5f))));
                    } else {
                        u0 = (FUN_8c09cf34(((((u2 + u3) + u4) + -1.0f) * 0.5f)));
                    }
                    *(float *)((a4 + 0x0)) = u0;
                }
            }
        }
    }
    return a4;
}

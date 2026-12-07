/* Straight-line functions with calls and guards (batch gen_du): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c08123a(int, int);
float FUN_8c0817c0(int a4, int a5, int a6, int a7, float f4);
float FUN_8c01ad60(int a4, int a5, int a6, int a7, float f4);
float FUN_8c01ade6(int a4, int a5, int a6, float f4);
float FUN_8c03aeda(float f4);

float FUN_8c0817c0(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    FUN_8c08123a(0x8C2E23AC, a6);
    t0 = *(short *)((0x8C2DE364 + ((((short)a7 + 0x800) & 0x1FFF) << 1)));
    t1 = a7;
    t2 = t0;
    if ((int)(short)t0 < 0) {
        (((struct o0_float *)0x8C2E23AC)->v) = (-((((struct o0_float *)0x8C2E23AC)->v)));
        (((struct o4_float *)0x8C2E23AC)->v) = (-((((struct o4_float *)0x8C2E23AC)->v)));
        (((struct o8_float *)0x8C2E23AC)->v) = (-((((struct o8_float *)0x8C2E23AC)->v)));
        (((struct oC_float *)0x8C2E23AC)->v) = (-((((struct oC_float *)0x8C2E23AC)->v)));
        t1 = (0x1000 - a7);
        t2 = (-t0);
    }
    if ((int)(short)t2 > (int)0xFFFF8002) {
        t0 = *(short *)((0x8C2DE364 + (((short)t1 & 0x1FFF) << 1)));
        u0 = (1.0f - f4);
        u1 = f4;
        if ((short)t0 != 0) {
            u0 = ((float)(*(short *)((0x8C2DE364 + ((((short)t1 - (short)(int)((float)(short)t1 * f4)) & 0x1FFF) << 1)))) * (1.0f / (float)(short)t0));
            u1 = ((float)(*(short *)((0x8C2DE364 + (((short)(int)((float)(short)t1 * f4) & 0x1FFF) << 1)))) * (1.0f / (float)(short)t0));
        }
        u2 = ((*(float *)((a5 + 0x0))) * u0);
        u2 = u2 + u1 * ((((struct o0_float *)0x8C2E23AC)->v));
        *(float *)((a4 + 0x0)) = u2;
        u2 = (((((struct o4_float *)0x8C2E23AC)->v)) * u1);
        u2 = u2 + u0 * ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(a4))->v) = u2;
        u2 = (((((struct o8_float *)0x8C2E23AC)->v)) * u1);
        u2 = u2 + u0 * ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(a4))->v) = u2;
        u2 = (((((struct oC_float *)0x8C2E23AC)->v)) * u1);
        u2 = u2 + u0 * ((((struct oC_float *)(a5))->v));
        (((struct oC_float *)(a4))->v) = u2;
        u1 = u0;
    } else {
        t0 = *(short *)((0x8C2DE364 + ((((-(short)(int)(f4 * 2048.0f)) + 0x800) & 0x1FFF) << 1)));
        t1 = *(short *)((0x8C2DE364 + (((short)(int)(f4 * 2048.0f) & 0x1FFF) << 1)));
        u0 = (((((struct o4_float *)0x8C2E23AC)->v)) * (float)t1);
        *(float *)((a4 + 0x0)) = ((((*(float *)((a5 + 0x0))) * (float)t0)) - u0);
        u0 = (((((struct o0_float *)0x8C2E23AC)->v)) * (float)t1);
        u0 = u0 + (float)t0 * ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(a4))->v) = u0;
        u0 = (((((struct oC_float *)0x8C2E23AC)->v)) * (float)t1);
        (((struct o8_float *)(a4))->v) = (((((((struct o8_float *)(a5))->v)) * (float)t0)) - u0);
        (((struct oC_float *)(a4))->v) = ((((struct o8_float *)0x8C2E23AC)->v));
        u1 = (float)t0;
    }
    return u1;
}

float FUN_8c01ad60(int a4, int a5, int a6, int a7, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((struct o0_float *)0x8C01AE80)->v);
    u1 = (((struct o4_float *)0x8C01AE80)->v);
    u2 = u0;
    u2 = u2 + ((((struct o0_float *)0x8C0C4628)->v)) * ((((((struct o4_float *)(a4))->v)) + u1));
    (((struct o4_float *)(a4))->v) = u2;
    u2 = (((struct o0_float *)0x8C0C4628)->v);
    u3 = u0;
    u3 = u3 + u2 * ((((((struct o4_float *)(a5))->v)) + u1));
    (((struct o4_float *)(a5))->v) = u3;
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) + ((((struct o4_float *)0x8C0C4628)->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) + ((((struct o4_float *)0x8C0C4628)->v)));
    *(float *)(((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC)))->v) = (*(float *)((a5 + 0x0)));
    (((struct oC_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC) + 0x10)) = a6;
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC) + 0x14)) = a7;
    (((struct o18_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC)))->v) = ((((struct o8_float *)(a4))->v));
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C130FBC) + 0x1C)) = (int)((((struct o8_float *)(a5))->v));
    return u2;
}

float FUN_8c01ade6(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;

    u0 = 50.0f;
    u0 = u0 + ((((struct o0_float *)0x8C0C4628)->v)) * ((((((struct o4_float *)(a4))->v)) + -50.0f));
    (((struct o4_float *)(a4))->v) = u0;
    u0 = (((struct o0_float *)0x8C0C4628)->v);
    u1 = 50.0f;
    u1 = u1 + u0 * ((((((struct o4_float *)(a5))->v)) + -50.0f));
    (((struct o4_float *)(a5))->v) = u1;
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) + ((((struct o4_float *)0x8C0C4628)->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) + ((((struct o4_float *)0x8C0C4628)->v)));
    *(float *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74)))->v) = (*(float *)((a5 + 0x0)));
    (((struct oC_float *)(((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74) + 0x10)) = a6;
    *(unsigned int *)((((((((int)f4 << 1) + (int)f4) << 2) << 1) + 0x8C130C74) + 0x14)) = (int)((((struct o8_float *)(a5))->v));
    return u0;
}

float FUN_8c03aeda(float f4)
{
    return (*(float *)((0x8C2CB938 + (((int)(f4 * 40.7436638f) & 0xFF) << 2))));
}

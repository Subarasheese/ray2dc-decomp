/* Straight-line functions with calls and guards (batch gen_fn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c081660(int a4, int a5);

int FUN_8c081660(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u3;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o8_float *)(a5))->v);
    (((struct o0_float *)0x8C2E2388)->v) = (((((struct oC_float *)(a5))->v)) * (u0 + u0));
    (((struct o4_float *)0x8C2E2388)->v) = (((((struct oC_float *)(a5))->v)) * (u1 + u1));
    (((struct o8_float *)0x8C2E2388)->v) = (((((struct oC_float *)(a5))->v)) * (u3 + u3));
    (((struct oC_float *)0x8C2E2388)->v) = ((*(float *)((a5 + 0x0))) * (u0 + u0));
    (((struct o10_float *)0x8C2E2388)->v) = ((*(float *)((a5 + 0x0))) * (u1 + u1));
    (((struct o14_float *)0x8C2E2388)->v) = ((*(float *)((a5 + 0x0))) * (u3 + u3));
    (((struct o18_float *)0x8C2E2388)->v) = (((((struct o4_float *)(a5))->v)) * (u1 + u1));
    (((struct o1C_float *)0x8C2E2388)->v) = (((((struct o4_float *)(a5))->v)) * (u3 + u3));
    (((struct o20_float *)0x8C2E2388)->v) = (((((struct o8_float *)(a5))->v)) * (u3 + u3));
    {
        volatile float rounded_difference = 1.0f - ((((struct o18_float *)0x8C2E2388)->v));
        *(float *)((a4 + 0x0)) = rounded_difference - ((((struct o20_float *)0x8C2E2388)->v));
    }
    (((struct oC_float *)(a4))->v) = (((((struct o8_float *)0x8C2E2388)->v)) + ((((struct o10_float *)0x8C2E2388)->v)));
    (((struct o18_float *)(a4))->v) = (((((struct o14_float *)0x8C2E2388)->v)) - ((((struct o4_float *)0x8C2E2388)->v)));
    (((struct o4_float *)(a4))->v) = (((((struct o10_float *)0x8C2E2388)->v)) - ((((struct o8_float *)0x8C2E2388)->v)));
    {
        volatile float rounded_difference = 1.0f - ((((struct oC_float *)0x8C2E2388)->v));
        (((struct o4_float *)((a4 + 0xC)))->v) = rounded_difference - ((((struct o20_float *)0x8C2E2388)->v));
    }
    (((struct o4_float *)((a4 + 0x18)))->v) = (((((struct o0_float *)0x8C2E2388)->v)) + ((((struct o1C_float *)0x8C2E2388)->v)));
    (((struct o8_float *)(a4))->v) = (((((struct o4_float *)0x8C2E2388)->v)) + ((((struct o14_float *)0x8C2E2388)->v)));
    (((struct o8_float *)((a4 + 0xC)))->v) = (((((struct o1C_float *)0x8C2E2388)->v)) - ((((struct o0_float *)0x8C2E2388)->v)));
    {
        volatile float rounded_difference = 1.0f - ((((struct oC_float *)0x8C2E2388)->v));
        (((struct o8_float *)((a4 + 0x18)))->v) = rounded_difference - ((((struct o18_float *)0x8C2E2388)->v));
    }
    return 0x8;
}

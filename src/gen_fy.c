/* Straight-line functions with calls and guards (batch gen_fy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c0686d0(void);
int kmyRequestCallback(int);
int FUN_8c021ca0(int a4);
int FUN_8c0dcf40(void);
int FUN_8c099c32(int a4, int a5);
int FUN_8c098cd6(int a4, int a5);
int CompareFirstU32Descending(int a4, int a5);
int CompareFloatAtOffset12Ascending(int a4, int a5);
int FUN_8c0d3920(int a4, int a5, int a6, int a7);

int FUN_8c021ca0(int a4)
{
    register float u0;

    u0 = ((((struct o0_float *)0x8C130BD4)->v));
    u0 = u0 + 12.0f * ((((struct oC_float *)0x8C130BD4)->v));
    (((struct o1C_float *)(a4))->v) = ((u0 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
    u0 = ((((struct o4_float *)0x8C130BD4)->v));
    u0 = u0 + 12.0f * ((((struct o10_float *)0x8C130BD4)->v));
    (((struct o20_float *)(a4))->v) = ((u0 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
    u0 = ((((struct o8_float *)0x8C130BD4)->v));
    u0 = u0 + 12.0f * ((((struct o14_float *)0x8C130BD4)->v));
    (((struct o24_float *)(a4))->v) = ((u0 + ((((float)(FUN_8c0686d0()) * 5.0f) / 32767.0f))) + 1.0f);
    (((struct o28_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
    (((struct o2C_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
    (((struct o30_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * 3.0f) / 32767.0f)) + -5.5f);
    *(unsigned int *)((a4 + 0x0)) = 0x8700B;
    (((struct o10_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * 3.0f) / 32767.0f)) + -1.5f);
    (((struct o18_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * 3.0f) / 32767.0f)) + 1.0f);
    (((struct o58_float *)(a4))->v) = 255.0f;
    (((struct oC_float *)(a4))->v) = (*(float *)0x8C0C467C);
    return 0xC;
}


int FUN_8c099c32(int a4, int a5)
{
    register int t2;
    register int t4;
    int t79;
    register int t80;
    int t99;
    register int t100;

    t2 = *(int *)((((((*(int *)((a4 + 0x0))) << 2) << 2) + 0x8C2E6CD8) + 0x8));
    t4 = *(int *)((((((*(int *)((a5 + 0x0))) << 2) << 2) + 0x8C2E6CD8) + 0x8));
    if ((*(int *)((t2 + 0xC))) == 1) {
        if ((*(int *)((t4 + 0xC))) == 1) {
            return 0x0;
        }
        return 0x1;
    }
    if ((*(int *)((t4 + 0xC))) != 1) {
        if (((((struct oE4_int *)(t2))->v)) != ((((struct oE4_int *)(t4))->v))) {
            return (((((struct oE4_int *)(t4))->v)) - ((((struct oE4_int *)(t2))->v)));
        }
        if (((*(int *)((((((struct oE0_int *)(t2))->v)) + 0x2C))) == 1) && (t79 = (((struct oE0_int *)(t4))->v), t80 = *(int *)((t79 + 0x2C)), t80 == 0)) {
            return 0x1;
        }
        if (((*(int *)((((((struct oE0_int *)(t2))->v)) + 0x2C))) == 0) && (t99 = (((struct oE0_int *)(t4))->v), t100 = *(int *)((t99 + 0x2C)), t100 == 1)) {
            return 0xFFFFFFFF;
        }
        if ((*(signed char *)((t4 + 0x8))) != (*(signed char *)((t2 + 0x8)))) {
            return ((unsigned char)(*(signed char *)((t4 + 0x8))) - (unsigned char)(*(signed char *)((t2 + 0x8))));
        }
        return (((((struct oFC_int *)(t2))->v)) - ((((struct oFC_int *)(t4))->v)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c098cd6(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    int t10;

    t8 = *(int *)((a4 + 0x0));
    t9 = *(int *)((a5 + 0x0));
    t10 = *(int *)((((t8 << 8) + 0x8C2E2CD8) + 0x4));
    if (t10 != 0) {
        if (t10 != 4) {
            if ((t10 != 2) && ((t10 != 3) && (t10 != 5))) {
                if (((((struct oE4_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) != ((((struct oE4_int *)(((t9 << 8) + 0x8C2E2CD8)))->v))) {
                    return (((((struct oE4_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) - ((((struct oE4_int *)(((t9 << 8) + 0x8C2E2CD8)))->v)));
                }
                if (((*(int *)((((((struct oE0_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 1) && (t0 = (((struct oE0_int *)(((t9 << 8) + 0x8C2E2CD8)))->v), t1 = *(int *)((t0 + 0x2C)), t1 == 0)) {
                    return 0xFFFFFFFF;
                }
                if (((*(int *)((((((struct oE0_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 0) && (t2 = (((struct oE0_int *)(((t9 << 8) + 0x8C2E2CD8)))->v), t3 = *(int *)((t2 + 0x2C)), t3 == 1)) {
                    return 0x1;
                }
                return ((unsigned char)(*(signed char *)((((t8 << 8) + 0x8C2E2CD8) + 0x8))) - (unsigned char)(*(signed char *)((((t9 << 8) + 0x8C2E2CD8) + 0x8))));
            }
            t0 = *(int *)((((t9 << 8) + 0x8C2E2CD8) + 0x4));
            if (t0 != 0) {
                if (t0 != 4) {
                    if (((((struct oE4_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) != ((((struct oE4_int *)(((t9 << 8) + 0x8C2E2CD8)))->v))) {
                        return (((((struct oE4_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) - ((((struct oE4_int *)(((t9 << 8) + 0x8C2E2CD8)))->v)));
                    }
                    if (((*(int *)((((((struct oE0_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 1) && (t4 = (((struct oE0_int *)(((t9 << 8) + 0x8C2E2CD8)))->v), t5 = *(int *)((t4 + 0x2C)), t5 == 0)) {
                        return 0xFFFFFFFF;
                    }
                    if (((*(int *)((((((struct oE0_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 0) && (t6 = (((struct oE0_int *)(((t9 << 8) + 0x8C2E2CD8)))->v), t7 = *(int *)((t6 + 0x2C)), t7 == 1)) {
                        return 0x1;
                    }
                    return ((unsigned char)(*(signed char *)((((t8 << 8) + 0x8C2E2CD8) + 0x8))) - (unsigned char)(*(signed char *)((((t9 << 8) + 0x8C2E2CD8) + 0x8))));
                }
                return 0x1;
            }
            return 0x1;
        }
        if ((*(int *)((((t9 << 8) + 0x8C2E2CD8) + 0x4))) != 0) {
            if ((*(int *)((((t9 << 8) + 0x8C2E2CD8) + 0x4))) == 4) {
                return (((((struct oF4_int *)(((t8 << 8) + 0x8C2E2CD8)))->v)) - ((((struct oF4_int *)(((t9 << 8) + 0x8C2E2CD8)))->v)));
            }
            return 0xFFFFFFFF;
        }
        return 0x1;
    }
    if ((*(int *)((((t9 << 8) + 0x8C2E2CD8) + 0x4))) == 0) {
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int CompareFirstU32Descending(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x0));
    t1 = *(int *)((a4 + 0x0));
    if ((unsigned int)t1 > (unsigned int)t0) {
        return 0xFFFFFFFF;
    }
    if ((unsigned int)t1 < (unsigned int)t0) {
        return 0x1;
    }
    return 0x0;
}

int CompareFloatAtOffset12Ascending(int a4, int a5)
{
    register float u0;
    register float u1;

    u0 = (((struct oC_float *)(a5))->v);
    u1 = (((struct oC_float *)(a4))->v);
    if (u0 > u1) {
        return 0xFFFFFFFF;
    }
    if (u0 == u1) {
        return 0x0;
    }
    return 0x1;
}


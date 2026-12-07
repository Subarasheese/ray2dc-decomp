/* Straight-line functions with calls and guards (batch gen_by): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o28_float { char p[0x28]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o48_int { char p[0x48]; int v; };

struct oC_int { char p[0xC]; int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c05e8c4(int, int, int);

int FUN_8c0686b8(int, int, int);

extern void _builtin_ftrv(float *, float *);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_st_ext(float (*)[4]);

int FUN_8c062dd0(int a4, int a5, int a6, int a7);

int POS_fn_vMulMatrixMatrix(int a4, int a5, int a6, int a7);

int FUN_8c062dd0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x80;
    if (a5 == 1) {
        t0 = 0x0;
    }
    if (a4 != 1) {
        t1 = a4;
        if (a4 == 2) {
            t2 = (int)((unsigned int)((int)((unsigned int)a6 + (unsigned int)0x0)) + ((((int)0x0 > (int)a6)) ? 1u : 0u));
            if ((int)(t2 >> 1) < (int)0x800) {
                FUN_8c0686b8(((((struct o0_int *)0x8C2D4A0C)->v)), (signed char)t0, 0x800);
                FUN_8c0686b8(((((struct oC_int *)0x8C2D4A0C)->v)), (signed char)t0, 0x800);
            }
            if (a5 != 1) {
                if (a5 == 2) {
                    t3 = (((struct oC_int *)0x8C2D4A0C)->v);
                    t4 = (((struct o0_int *)0x8C2D4A0C)->v);
                    if ((int)(t2 >> 1) > 0) {
                        t5 = 0x0;
                        t6 = a7;
                        t7 = t3;
                        t3 = t4;
                        for (;;) {
                            t4 = *(signed char *)((t6 + 0x0));
                            t6 = (t6 + 0x1);
                            t5 = (t5 + 0x1);
                            *(unsigned char *)((t3 + 0x0)) = t4;
                            t3 = (t3 + 0x1);
                            t4 = *(signed char *)((t6 + 0x0));
                            t6 = (t6 + 0x1);
                            *(unsigned char *)((t7 + 0x0)) = t4;
                            t7 = (t7 + 0x1);
                            if ((int)t5 >= (int)(t2 >> 1)) {
                                break;
                            }
                        }
                    }
                }
            } else {
                t2 = a6;
                if ((int)a6 < 0) {
                    t2 = (a6 + 0x3);
                }
                t3 = (((struct o0_int *)0x8C2D4A0C)->v);
                t4 = (((struct oC_int *)0x8C2D4A0C)->v);
                if ((int)((t2 >> 1) >> 1) > 0) {
                    t5 = 0x0;
                    t6 = a7;
                    t7 = t4;
                    t4 = t3;
                    for (;;) {
                        t3 = *(short *)((t6 + 0x0));
                        t6 = (t6 + 0x2);
                        t5 = (t5 + 0x1);
                        *(unsigned short *)((t4 + 0x0)) = t3;
                        t4 = (t4 + 0x2);
                        t3 = *(short *)((t6 + 0x0));
                        t6 = (t6 + 0x2);
                        *(unsigned short *)((t7 + 0x0)) = t3;
                        t7 = (t7 + 0x2);
                        if ((int)t5 >= (int)((t2 >> 1) >> 1)) {
                            break;
                        }
                    }
                }
            }
            t1 = a5;
        }
        return t1;
    }
    if ((int)a6 < (int)0x800) {
        FUN_8c0686b8(((((struct o0_int *)0x8C2D4A0C)->v)), (signed char)t0, 0x800);
    } else {
        t0 = a7;
    }
    return FUN_0c187a88(((((struct o0_int *)0x8C2D4A0C)->v)), a7, a6, t0);
}

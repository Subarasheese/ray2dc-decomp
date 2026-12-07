/* Straight-line functions with calls and guards (batch gen_cq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };

struct o8_float { char p[0x8]; float v; };

struct oC_float { char p[0xC]; float v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c05e6ea(int, int);

extern float _builtin_sqrtf(float);

int FUN_8c01ac0a(int a4, int a5, int a6, int a7);

int INT_fn_vViewAndAddFaceElementInList(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6);

int FUN_8c01ac0a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t23;
    register int t25;
    register int t1;
    register int t2;
    register int t14;
    register int t17;

    t0 = *(int *)0x8C0C4630;
    if ((unsigned int)0x0 < (unsigned int)t0) {
        t3 = 0x0;
        t4 = 0x0;
        t5 = 0x0;
        t6 = 0x8C129AF4;
        t7 = 0x8C129AF4;
        for (;;) {
            if (((*(int *)((t7 + 0x0))) & 0x1000000) != 0) {
                t2 = (*(int *)((t7 + 0x0)));
                t4 = (t4 + 0x1);
                if ((t2 & 0x80000) != 0) {
                    t2 = (*(int *)0x8C0C4688);
                    t2 = (t2 - 1);
                    *(unsigned int *)0x8C0C4688 = t2;
                }
            } else {
                if (t7 != t6) {
                    t2 = 0x8C0685B4;
                    t3 = t6;
                    t1 = (FUN_0c187a88(t3, t7, 0x60, a7));
                } else {
                    t14 = t2;
                    t17 = t3;
                }
                t2 = t14;
                t6 = (t6 + 0x60);
                t3 = t17;
            }
            t5 = (t5 + 0x1);
            t7 = (t7 + 0x60);
            if ((unsigned int)t5 >= (unsigned int)t0) {
                break;
            }
        }
        t23 = t1;
        t25 = t4;
    } else {
        t25 = 0x0;
    }
    *(unsigned int *)0x8C0C4630 = ((*(int *)0x8C0C4630) - t25);
    return t23;
}

/* Straight-line functions with calls and guards (batch gen_fo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int kmyGetDisplayParametersInfo(int, int, int);
int FUN_8c0d65cc(int a4);

int FUN_8c0d65cc(int a4)
{
    int stk[7];
    register int t1;
    register int t2;
    register int t4;
    register int t8;
    register int t11;
    register int t12;
    register int t22;

    t1 = (((struct o4_int *)0x8C0F36C8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C0F36C8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t2 = (((struct oC_int *)0x8C0F36C8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C0F36C8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C0F36C8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C0F36C8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t4;
    t8 = 0x2;
    if (((*(int *)((a4 + 0x4))) & 0x2) != 0) {
    } else {
        t8 = (*(int *)((a4 + 0xC)));
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t11 = *(int *)((a4 + 0x8));
    if ((unsigned int)0x0 < (unsigned int)t8) {
        for (;;) {
            t12 = *(int *)((t11 + 0x0));
            *(unsigned int *)((t12 + 0x0)) = 0x1;
            *(unsigned int *)((t12 + 0x8)) = ((((struct o0_int *)0x8C2ECF20)->v));
            *(unsigned int *)((t12 + 0x4)) = (*(int *)((((((((struct o0_int *)0x8C2ECF20)->v)) << 2) + (((int)stk + 0) + 0x4)) + 0x0)));
            *(unsigned int *)((t12 + 0x18)) = 0x0;
            if (((((struct o14_int *)0x8C2ECF20)->v)) != 0) {
                *(unsigned int *)((t12 + 0x18)) = ((*(int *)((t12 + 0x18))) | 0x1);
            }
            kmyGetDisplayParametersInfo(0x7, 0x0, (t12 + 0xC));
            kmyGetDisplayParametersInfo(0x8, 0x0, (t12 + 0x10));
            t22 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t22 + 0x1);
            t11 = (t11 + 0x4);
            if ((unsigned int)(t22 + 0x1) >= (unsigned int)t8) {
                break;
            }
        }
    }
    return 0x0;
}

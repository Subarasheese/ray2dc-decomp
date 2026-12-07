/* Straight-line functions with calls and guards (batch gen_z): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oF0_int { char p[0xF0]; int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c011602(int, int, int, int);

int FUN_8c036e62(int, int, int);

int GLI_vCopyLight(int, int, int);

int FUN_8c079f00(int a4, int a5, int a6, int a7);

int fn_vLightCopyClone(int a4, int a5, int a6, int a7);

int FUN_8c079f00(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t1;
    register int t18;
    register int t6;
    int t8;
    register int t9;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t1 = FUN_8c011602((*(short *)(((int)stk + 0))), (((int)stk + 0) + 0x8), a6, a7);
    t18 = t1;
    if (t1 != 0) {
        t6 = *(int *)(((int)stk + 104));
        t18 = 0xF0;
        if ((a6 == (*(int *)((t6 + 0x0)))) && (t8 = (((struct oF0_int *)(a6))->v), t9 = *(signed char *)0x8C0C52DC, t8 == t9)) {
        } else {
            *(unsigned int *)((t6 + 0x0)) = a6;
            t18 = (FUN_8c036e62((*(short *)(((int)stk + 4))), (*(short *)(((int)stk + 0))), a6));
        }
    }
    return t18;
}

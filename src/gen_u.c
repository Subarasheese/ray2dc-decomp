/* Straight-line functions with calls and guards (batch gen_u): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c04cda0(int);
int FUN_8c04ce12(int);
int FUN_8c04cfa4(int, int);
int FUN_8c04d8da(int);
int FUN_8c05cdf8(void);
int FUN_8c0654ce(int, int);
int FUN_8c04e180(int a4);

int FUN_8c04e180(int a4)
{
    int stk[5];
    register int t15;
    register int t1;
    register int t3;
    register int t7;

    t15 = 0x0;
    if ((unsigned int)a4 > (unsigned int)(*(int *)0x8C2D0F38)) {
    } else {
        t1 = FUN_8c04d8da(0x0);
        t15 = t1;
        if (t1 == 1) {
            *(unsigned int *)(((int)stk + 0)) = (FUN_8c05cdf8());
            t3 = FUN_8c04ce12(a4);
            FUN_8c04cfa4((((int)stk + 0) + 0x4), t3);
            t7 = FUN_8c0654ce((*(int *)((((*(int *)(((int)stk + 0))) << 2) + 0x8C0BB6E8))), (((int)stk + 0) + 0x4));
            t15 = 0xFFFFFFFB;
            if (t7 != 0) {
            } else {
                FUN_8c04cda0(a4);
                t15 = t1;
            }
        }
    }
    return t15;
}

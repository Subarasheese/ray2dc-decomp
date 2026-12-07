/* Straight-line functions with calls and guards (batch gen_es): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c073de0(int a4, int a5, int a6, int a7);

int FUN_8c073de0(int a4, int a5, int a6, int a7)
{
    int stk[36];
    register int t15;
    register int t1;
    register int t4;

    *(unsigned char *)(((int)stk + 0)) = a5;
    *(unsigned char *)(((int)stk + 20)) = 0x0;
    t15 = a6;
    if ((unsigned int)(a4 + 0x4) < (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
        t1 = (a4 + 0x4);
        for (;;) {
            t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a6 + 0x4)))))((*(int *)((t1 + 0x0))), a6, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if (((signed char)(*(int *)(((int)stk + 4))) ^ (*(signed char *)(((int)stk + 0)))) != 0) {
                FUN_8c0735a0((((int)stk + 0) + 0x14), (*(int *)((t1 + 0x0))));
            }
            t1 = (t1 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
                break;
            }
        }
        t15 = t4;
    }
    FUN_0c187a88(a4, (((int)stk + 0) + 0x14), ((((unsigned char)(*(signed char *)(((int)stk + 20))) - 1) << 2) + 0x8));
    return t15;
}

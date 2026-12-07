/* Straight-line functions with calls and guards (batch gen_fc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int search_fat_backward(int, int, int, int);
int search_fat_dir(int a4, int a5);

int search_fat_dir(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t15;
    register int t6;
    register int t12;

    *(volatile unsigned short *)(((int)stk + 4)) = a5;
    t1 = *(volatile int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C));
    t2 = *(volatile int *)((t1 + 0x8));
    t3 = *(volatile int *)((t1 + 0x10));
    t5 = search_fat_backward(a4, (*(volatile short *)(((int)stk + 4))), ((t2 - t3) - (*(volatile int *)((t1 + 0x18)))), ((t2 - t3) - 1));
    t15 = t5;
    if ((int)t5 <= 0) {
        t6 = *(volatile int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C));
        *(volatile unsigned int *)(((int)stk + 0)) = (*(volatile int *)((t6 + 0x1C)));
        t12 = search_fat_backward(a4, (*(volatile short *)(((int)stk + 4))), (*(volatile int *)(((int)stk + 0))), (((*(volatile int *)(((int)stk + 0))) + (*(volatile int *)((t6 + 0x20)))) - 1));
        t15 = 0xFFFFFFFF;
        if ((int)t12 > 0) {
            t15 = t12;
        }
    }
    return t15;
}

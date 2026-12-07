/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int, int);
void FUN_8c033008(int a4, int a5, int a6, int a7);

void FUN_8c033008(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0xC)), t0 != 0)) {
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == 0) {
            t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
            t1 = (*(int *)((a4 + 0xC)));
            t2 = (*(int *)((t0 + 0x0)));
            t3 = (*(int *)((t0 + 0x8)));
        } else {
            t0 = *(int *)((a4 + 0xC));
            t1 = t0;
            t2 = (*(int *)((t0 + 0x4)));
            t3 = (*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0x8))) + 0x8)));
        }
        FUN_0c187a88((*(int *)((t1 + 0x8))), t2, t3, a7);
    return;
    }
}

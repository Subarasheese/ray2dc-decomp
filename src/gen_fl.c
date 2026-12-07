/* Straight-line functions with calls and guards (batch gen_fl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0b3788(int, int, int, int);
int _lsfts(int, int, int);
int _pow10(int a4, int a5, int a6, int a7);

int _pow10(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t4;
    register int t5;
    register int t8;
    register int t9;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned short *)((a5 + 0x0)) = (a4 + 0x3F);
    FUN_8c0b3788(a4, (((int)stk + 0) + 0x8), a6, a7);
    FUN_8c0686b8((*(int *)(((int)stk + 0))), 0x0, 0x8);
    t4 = 0x0;
    t5 = (((int)stk + 0) + 0x8);
    for (;;) {
        if ((*(signed char *)((t5 + 0x0))) != 0) {
            break;
        }
        t3 = (*(short *)((a5 + 0x0)));
        t4 = (t4 + 0x1);
        t5 = (t5 + 0x1);
        t3 = (t3 - 8);
        *(unsigned short *)((a5 + 0x0)) = t3;
    }
    t8 = 0x80;
    t9 = 0x0;
    for (;;) {
        if (((unsigned char)(*(signed char *)((t5 + 0x0))) & (unsigned char)t8) != 0) {
            break;
        }
        t8 = (unsigned char)t8;
        t9 = (t9 + 0x1);
        t8 = ((unsigned int)t8 >> 1);
    }
    *(unsigned int *)(((int)stk + 4)) = (0x8 - t4);
    _lsfts(t5, (0x8 - t4), t9);
    *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) - t9);
    return (FUN_0c187a88((*(int *)(((int)stk + 0))), t5, (*(int *)(((int)stk + 4)))));
}

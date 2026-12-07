/* Straight-line functions with calls and guards (batch gen_aj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c05e5f4(int, int, int);
int FUN_8c06d4d0(int, int, int, int);
int FUN_8c06d5a0(int a4, int a5, int a6, int a7);
int FUN_8c091cea(int a4, int a5);
int FUN_8c092c96(int a4, int a5);
int FUN_8c0aab02(int a4);

int FUN_8c06d5a0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x3)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c091cea(int a4, int a5)
{
    return FUN_8c05e5f4(((a4 + 0xE0) + 0x58), ((a4 + 0xE0) + 0x58), a5);
}

int FUN_8c092c96(int a4, int a5)
{
    return FUN_8c05e5f4(((a4 + 0xE0) + 0x58), ((a4 + 0xE0) + 0x58), a5);
}

int FUN_8c0aab02(int a4)
{
    return FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), (a4 + 0x6C));
}

typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int FUN_8c05e6ea(int, int);
int FUN_8c09899c(int, int);
int FUN_8c099a70(int, ...);
int FUN_8c0d0770(int);
int FUN_8c0ab2ec(Stk1 s);
int FUN_8c03ab40(int a4);
int FUN_8c063222(Stk1 s);
int FUN_8c0632fe(Stk1 s);
int FUN_8c03bb0c(void);
int thunk_FUN_8c09899c(int a4, int a5);

int FUN_8c0ab2ec(Stk1 s)
{
    return (FUN_8c099a70(s.w[0]));
}

int FUN_8c03ab40(int a4)
{
    return FUN_8c05e6ea(0x8C20B0C8, a4);
}

int FUN_8c063222(Stk1 s)
{
    *(unsigned int *)0x8C2D49AC = s.w[0];
    return 0x1;
}

int FUN_8c0632fe(Stk1 s)
{
    *(unsigned int *)0x8C2D49AC = s.w[0];
    return 0x1;
}

int FUN_8c03bb0c(void)
{
    return FUN_8c0d0770((*(int *)0x8C0C55D8));
}

int thunk_FUN_8c09899c(int a4, int a5)
{
    return FUN_8c09899c(a4, a5);
}

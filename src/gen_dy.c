/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c062870(int, int);
int FUN_8c0628a8(int, int, int, int);
int FUN_8c062960(int);
int FUN_8c0629b0(int);
int thunk_FUN_8c0629b0(int a4);
int thunk_FUN_8c062960(int a4);
int thunk_FUN_8c0628a8(int a4, int a5, int a6, int a7);
int thunk_FUN_8c062870(int a4, int a5);

int thunk_FUN_8c0629b0(int a4)
{
    return FUN_8c0629b0(a4);
}

int thunk_FUN_8c062960(int a4)
{
    return FUN_8c062960(a4);
}

int thunk_FUN_8c0628a8(int a4, int a5, int a6, int a7)
{
    return FUN_8c0628a8(a4, a5, a6, a7);
}

int thunk_FUN_8c062870(int a4, int a5)
{
    return FUN_8c062870(a4, a5);
}

/* Straight-line functions with calls and guards (batch gen_ga): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0625b8(void);
int FUN_8c099742(void);
int FUN_8c0d6fdc(void);
int FUN_8c0633a0(int a4, int a5, int a6, int a7);
int FUN_8c0139c0(int a4, int a5, int a6, int a7);

int FUN_8c0633a0(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)0x8C0C70C8 = ((*(int *)0x8C0C70C8) + 0x1);
    FUN_8c099742();
    FUN_8c0d6fdc();
    return FUN_8c0625b8();
}

int FUN_8c0139c0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0633a0(a4, a5, a6, a7);
}

/* Straight-line functions with calls and guards (batch gen_ej): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0610fa(int a4);
int FUN_8c097174(void);
int FUN_8c097ff4(void);
int FUN_8c0ab2d6(void);
int FUN_8c097f60(void);

int FUN_8c0610fa(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                return 0x1;
            }
            return FUN_8c097f60();
        }
        return FUN_8c097ff4();
    }
    return FUN_8c097174();
}

int FUN_8c097174(void)
{
    return FUN_8c0ab2d6();
}

int FUN_8c097ff4(void)
{
    return 0x0;
}

int FUN_8c0ab2d6(void)
{
    return 0x1;
}

int FUN_8c097f60(void)
{
    return 0x0;
}

/* Straight-line functions with calls and guards (batch gen_ad): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c010fa0(int);
int FUN_8c065166(int);
int syBtExit(void);
int FUN_8c012780(void);

int FUN_8c012780(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
        t0 = 0x8C0BB6E8;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            if ((unsigned int)t0 >= (unsigned int)0x8C0BB708) {
                break;
            }
        }
    } else {
        t0 = 0x8C0BB6E8;
    }
    FUN_8c010fa0(t0);
    return syBtExit();
}

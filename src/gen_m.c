/* Straight-line functions with calls and guards (batch gen_m): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0887dc(int, int);
int FUN_8c088caa(int a4, int a5);

int FUN_8c088caa(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;

    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        t3 = 0x7FFF;
    } else {
        t1 = 0x0;
        for (;;) {
            t2 = FUN_8c0887dc(t1, a5);
            if ((short)t2 != 0x7FFF) {
                break;
            }
            t1 = (t1 + 0x1);
            if ((int)(short)t1 >= (int)0x4) {
                *(unsigned int *)0x8C2E2540 = 0x100E;
                return 0x7FFF;
            }
        }
        t3 = t1;
    }
    return t3;
}

/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int);

int FUN_8c0337f4(int, int);

int FUN_8c05a9b2(int, int);

int FUN_8c05ae4a(int, int);

int FUN_8c05adce(int a4, int a5, int a6);

int SND_fn_vRemoveDataDirectory(int a4);

int FUN_8c05adce(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;

    t2 = 0x0;
    if (((*(int *)((a4 + 0xC))) != 0) && ((t0 = *(int *)((a4 + 0x1C)), t0 != 1) && (t1 = *(int *)((a4 + 0x1C)), t1 != 2))) {
        t0 = *(int *)((a4 + 0x24));
        t1 = t0;
        t3 = 0x0;
        if (t0 != 0) {
            t4 = 0x0;
            t5 = t0;
            for (;;) {
                if (((*(int *)((a4 + 0x14))) + t5) == a5) {
                    t4 = 0x1;
                } else {
                    t5 = (*(int *)((t5 + 0x0)));
                }
                if ((t5 != 0) && (t4 == 0)) continue;
                break;
            }
            t1 = t5;
            t3 = t4;
        }
        t0 = 0x0;
        if (t3 != 0) {
            t3 = FUN_8c05a9b2(a4, (*(int *)((t1 + 0x4))));
            t4 = 0x0;
            if (t3 != 0) {
                if ((unsigned int)t3 < (unsigned int)a5) {
                    FUN_0c187a88(t3, a5, (*(int *)((t1 + 0x4))));
                    FUN_8c05ae4a(a4, a5);
                    t1 = t3;
                } else {
                    FUN_8c05ae4a(a4, t3);
                    t1 = 0x0;
                }
                t4 = t1;
            }
            t0 = t4;
        }
        t2 = t0;
    }
    return t2;
}

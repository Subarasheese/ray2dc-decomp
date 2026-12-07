/* Straight-line functions with calls and guards (batch gen_bi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c05a68e(int, int);
extern int FUN_8c0d06a2();
int FUN_8c0d0770(int);
int FUN_8c05a7fe(int a4, int a5, int a6, int a7);
int FUN_8c05a716(int a4);

int FUN_8c05a7fe(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t26;
    register int t2;
    register int t5;
    register int t7;
    int t9;
    register int t11;
    register int t19;

    t0 = ((int (*)(int, int, int, int))(FUN_8c0d06a2))(0x34, a5, a6, a7);
    t26 = 0x0;
    if (t0 != 0) {
        t2 = a4;
        if ((a4 & 0x3) != 0) {
            t2 = ((((unsigned int)a4 >> 2) + 0x1) << 2);
        }
        t5 = a5;
        if ((a5 & 0x3) != 0) {
            t5 = ((((unsigned int)a5 >> 2) + 0x1) << 2);
        }
        t7 = ((int (*)(int, int))(FUN_8c0d06a2))(t2, t5);
        *(unsigned int *)((t0 + 0x28)) = t7;
        if (t7 == 0) {
            FUN_8c0d0770(t0);
            t19 = 0x0;
        } else {
            *(unsigned int *)((t0 + 0x2C)) = t2;
            *(unsigned int *)((t0 + 0x30)) = 0x0;
            t9 = *(int *)((t0 + 0x28));
            t11 = t9;
            if ((0x3 & t9) != 0) {
                t11 = ((((unsigned int)t9 >> 2) + 0x1) << 2);
            }
            *(unsigned int *)((t0 + 0x20)) = t11;
            *(unsigned int *)((t11 + 0x0)) = t2;
            *(unsigned int *)(((*(int *)((t0 + 0x20))) + 0x4)) = 0x0;
            *(unsigned int *)((t0 + 0x24)) = 0x0;
            switch (a6) {
            case 0:
                *(unsigned int *)((t0 + 0x14)) = 0x8;
                *(unsigned int *)((t0 + 0x18)) = 0x8;
                break;
            case 1:
                *(unsigned int *)((t0 + 0x14)) = 0x4;
                *(unsigned int *)((t0 + 0x18)) = 0x4;
                break;
            case 2:
                *(unsigned int *)((t0 + 0x14)) = 0x0;
                *(unsigned int *)((t0 + 0x18)) = 0x0;
                break;
            }
            *(unsigned int *)((t0 + 0x0)) = t2;
            *(unsigned int *)((t0 + 0x4)) = t5;
            *(unsigned int *)((t0 + 0x8)) = a7;
            *(unsigned int *)((t0 + 0x1C)) = a6;
            *(unsigned int *)((t0 + 0xC)) = 0x1;
            *(unsigned int *)((t0 + 0x10)) = 0x100000;
            t19 = t0;
        }
        t26 = t19;
    }
    return t26;
}

int FUN_8c05a716(int a4)
{
    register int t0;
    register int t41;
    register int t2;
    register int t12;
    register int t13;
    register int t23;
    int t25;
    register int t27;
    int t1;
    register int t17;
    register int t20;

    t0 = *(int *)((a4 + 0x4));
    t41 = 0x0;
    if ((t0 != 0) && (t1 = *(int *)((a4 + 0x0)), (unsigned int)t1 >= (unsigned int)t0)) {
    } else {
        t2 = ((int (*)(int))(FUN_8c0d06a2))(0xC);
        t41 = 0x0;
        if (t2 != 0) {
            if ((*(int *)((a4 + 0x4))) == 0) {
                t17 = (*(int *)((a4 + 0x10)));
            } else {
                t12 = *(int *)((a4 + 0x4));
                t13 = *(int *)((a4 + 0x0));
                t20 = *(int *)((a4 + 0x10));
                t17 = (t12 - t13);
                if ((unsigned int)t20 < (unsigned int)(t12 - t13)) {
                    t17 = t20;
                }
            }
            t23 = ((int (*)(int, int))(FUN_8c0d06a2))(((*(int *)((a4 + 0x8))) + t17), t20);
            *(unsigned int *)((t2 + 0x0)) = t23;
            if (t23 == 0) {
                FUN_8c0d0770(t2);
                t41 = 0x0;
            } else {
                *(unsigned int *)((t2 + 0x4)) = t17;
                t25 = *(int *)((t2 + 0x0));
                t27 = t25;
                if ((0x3 & t25) != 0) {
                    t27 = ((((unsigned int)t25 >> 2) + 0x1) << 2);
                }
                *(unsigned int *)((t27 + 0x0)) = t17;
                FUN_8c05a68e(a4, t27);
                *(unsigned int *)((t2 + 0x8)) = (*(int *)((a4 + 0x30)));
                *(unsigned int *)((a4 + 0x30)) = t2;
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + t17);
                t41 = 0x1;
            }
        }
    }
    return t41;
}

/* Straight-line functions with calls and guards (batch gen_eh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c05cade(int);
int FUN_8c089740(int);
int FUN_8c0897fc(int);
int FUN_8c0898e6(int);
int FUN_8c0899bc(int);
int FUN_8c089b34(int, int);
int FUN_8c089c58(int, int);
int FUN_8c089dfc(int, int);
int FUN_8c08ba40(int a4);
int FUN_8c08bb80(int a4);
int FUN_8c08b020(int a4);

int FUN_8c08ba40(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t1 = *(signed char *)((t0 + 0x8C2D1E47));
    t2 = 0x0;
    if (((unsigned char)t1 == 4) || ((unsigned char)t1 == 3)) {
        t1 = *(int *)0x8C2E2600;
        t3 = *(short *)((t1 + 0x0));
        if (t3 != 0) {
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        t3 = *(short *)((t1 + 0x0));
                        t1 = 0x0;
                        if (((int)t3 >= (int)0xA) && ((int)t3 <= (int)0xF)) {
                            t3 = FUN_8c089b34(t0, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 10) << 2) + 0x8C0C694C))));
                            t4 = 0x0;
                            if ((short)t3 == 0x7FFE) {
                                t4 = 0x1;
                            }
                            t1 = t4;
                        }
                        t3 = t1;
                    } else {
                        t1 = FUN_8c0897fc(t0);
                        t4 = 0x1;
                        if ((short)t1 != 0x7FFE) {
                            t4 = 0x0;
                        }
                        t3 = t4;
                    }
                    t1 = t3;
                } else {
                    t3 = FUN_8c089740(t0);
                    t4 = 0x1;
                    if ((short)t3 != 0x7FFE) {
                        t4 = 0x0;
                    }
                    t1 = t4;
                }
                t3 = t1;
            } else {
                t1 = FUN_8c0899bc(t0);
                t4 = 0x1;
                if ((short)t1 != 0x7FFE) {
                    t4 = 0x0;
                }
                t3 = t4;
            }
            t1 = t3;
        } else {
            t3 = FUN_8c0898e6(t0);
            t0 = 0x1;
            if ((short)t3 != 0x7FFE) {
                t0 = 0x0;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    *(unsigned int *)0x8C2D1DF4 = ((*(int *)0x8C2D1DF4) | (unsigned char)t2);
    return t2;
}

int FUN_8c08bb80(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t1 = *(signed char *)((t0 + 0x8C2D1E47));
    t2 = 0x0;
    if (((unsigned char)t1 == 4) || ((unsigned char)t1 == 3)) {
        t1 = *(int *)0x8C2E2600;
        t3 = *(short *)((t1 + 0x0));
        if (t3 != 0) {
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        t3 = *(short *)((t1 + 0x0));
                        t1 = 0x0;
                        if (((int)t3 >= (int)0xA) && ((int)t3 <= (int)0xF)) {
                            t3 = FUN_8c089c58(t0, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 10) << 2) + 0x8C0C694C))));
                            t4 = 0x0;
                            if ((short)t3 == 0x7FFE) {
                                t4 = 0x1;
                            }
                            t1 = t4;
                        }
                        t3 = t1;
                    } else {
                        t1 = FUN_8c089dfc(t0, 0x2);
                        t4 = 0x1;
                        if ((short)t1 != 0x7FFE) {
                            t4 = 0x0;
                        }
                        t3 = t4;
                    }
                    t1 = t3;
                } else {
                    t3 = FUN_8c089dfc(t0, 0x1);
                    t4 = 0x1;
                    if ((short)t3 != 0x7FFE) {
                        t4 = 0x0;
                    }
                    t1 = t4;
                }
                t3 = t1;
            } else {
                t1 = FUN_8c089dfc(t0, 0x8);
                t4 = 0x1;
                if ((short)t1 != 0x7FFE) {
                    t4 = 0x0;
                }
                t3 = t4;
            }
            t1 = t3;
        } else {
            t3 = FUN_8c089dfc(t0, 0x4);
            t0 = 0x1;
            if ((short)t3 != 0x7FFE) {
                t0 = 0x0;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return t2;
}

int FUN_8c08b020(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t1 = 0x0;
    if ((unsigned char)(*(signed char *)((t0 + 0x8C2D1E47))) == 3) {
        t1 = *(int *)0x8C2E2600;
        t3 = *(short *)((t1 + 0x0));
        if (t3 != 0) {
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        t3 = *(short *)((t1 + 0x0));
                        t1 = 0x0;
                        if (((int)t3 >= (int)0xA) && ((int)t3 <= (int)0xF)) {
                            t3 = FUN_8c089c58(t0, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 10) << 2) + 0x8C0C694C))));
                            t4 = 0x0;
                            if ((short)t3 == 0x7FFE) {
                                t4 = 0x1;
                            }
                            t1 = t4;
                        }
                        t3 = t1;
                    } else {
                        t1 = FUN_8c089dfc(t0, 0x2);
                        t4 = 0x1;
                        if ((short)t1 != 0x7FFE) {
                            t4 = 0x0;
                        }
                        t3 = t4;
                    }
                    t1 = t3;
                } else {
                    t3 = FUN_8c089dfc(t0, 0x1);
                    t4 = 0x1;
                    if ((short)t3 != 0x7FFE) {
                        t4 = 0x0;
                    }
                    t1 = t4;
                }
                t3 = t1;
            } else {
                t1 = FUN_8c089dfc(t0, 0x8);
                t4 = 0x1;
                if ((short)t1 != 0x7FFE) {
                    t4 = 0x0;
                }
                t3 = t4;
            }
            t1 = t3;
        } else {
            t3 = FUN_8c089dfc(t0, 0x4);
            t0 = 0x1;
            if ((short)t3 != 0x7FFE) {
                t0 = 0x0;
            }
            t1 = t0;
        }
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return t1;
}

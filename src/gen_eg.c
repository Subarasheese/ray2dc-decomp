/* Straight-line functions with calls and guards (batch gen_eg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c05cade(int);
int FUN_8c089380(int);
int FUN_8c089406(int);
int FUN_8c08949a(int);
int FUN_8c089510(int);
int FUN_8c089aa6(int, int);
int FUN_8c08bcc0(int a4);
int FUN_8c08b160(int a4);

int FUN_8c08bcc0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t1 = *(signed char *)((t0 + 0x8C2D1E47));
    t2 = 0x0;
    if (((unsigned char)t1 == 4) || ((unsigned char)t1 == 3)) {
        t1 = *(int *)0x8C2E2600;
        t2 = *(short *)((t1 + 0x0));
        if (t2 != 0) {
            if (t2 != 1) {
                if (t2 == 2) {
                    t4 = FUN_8c089380(t0);
                    t5 = 0x0;
                    if ((short)t4 == 0x7FFE) {
                        t4 = 0x0;
                        if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                            t6 = 0x1;
                            if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) > (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                t6 = 0x0;
                            }
                            t4 = t6;
                        }
                        t5 = t4;
                    }
                    t4 = t5;
                } else {
                    if (t2 == 3) {
                        t2 = FUN_8c089406(t0);
                        t5 = 0x0;
                        if ((short)t2 == 0x7FFE) {
                            t2 = 0x0;
                            if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                                t6 = 0x1;
                                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) > (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                    t6 = 0x0;
                                }
                                t2 = t6;
                            }
                            t5 = t2;
                        }
                        t2 = t5;
                    } else {
                        t5 = *(short *)((t1 + 0x0));
                        t1 = 0x0;
                        if (((int)t5 >= (int)0xA) && ((int)t5 <= (int)0xF)) {
                            t5 = FUN_8c089aa6(t0, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 10) << 2) + 0x8C0C694C))));
                            t6 = 0x0;
                            if ((short)t5 == 0x7FFE) {
                                t5 = 0x0;
                                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                                    t5 = 0x0;
                                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                        t5 = 0x1;
                                    }
                                }
                                t6 = t5;
                            }
                            t1 = t6;
                        }
                        t2 = t1;
                    }
                    t4 = t2;
                }
                t1 = t4;
            } else {
                t2 = FUN_8c089510(t0);
                t4 = 0x0;
                if ((short)t2 == 0x7FFE) {
                    t2 = 0x0;
                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                        t5 = 0x0;
                        if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                            t5 = 0x1;
                        }
                        t2 = t5;
                    }
                    t4 = t2;
                }
                t1 = t4;
            }
            t2 = t1;
        } else {
            t1 = FUN_8c08949a(t0);
            t4 = 0x0;
            if ((short)t1 == 0x7FFE) {
                t1 = 0x0;
                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                    t5 = 0x0;
                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                        t5 = 0x1;
                    }
                    t1 = t5;
                }
                t4 = t1;
            }
            t2 = t4;
        }
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    *(unsigned int *)0x8C2D1DF4 = ((*(int *)0x8C2D1DF4) | (unsigned char)t2);
    return t2;
}

int FUN_8c08b160(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t0 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t1 = 0x0;
    if ((unsigned char)(*(signed char *)((t0 + 0x8C2D1E47))) != 3) {
    } else {
        t2 = *(int *)0x8C2E2600;
        t1 = *(short *)((t2 + 0x0));
        if (t1 != 0) {
            if (t1 != 1) {
                if (t1 == 2) {
                    t4 = FUN_8c089380(t0);
                    t5 = 0x0;
                    if ((short)t4 == 0x7FFE) {
                        t4 = 0x0;
                        if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                            t6 = 0x1;
                            if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) > (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                t6 = 0x0;
                            }
                            t4 = t6;
                        }
                        t5 = t4;
                    }
                    t4 = t5;
                } else {
                    if (t1 == 3) {
                        t1 = FUN_8c089406(t0);
                        t5 = 0x0;
                        if ((short)t1 == 0x7FFE) {
                            t1 = 0x0;
                            if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                                t6 = 0x1;
                                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) > (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                    t6 = 0x0;
                                }
                                t1 = t6;
                            }
                            t5 = t1;
                        }
                        t1 = t5;
                    } else {
                        t5 = *(short *)((t2 + 0x0));
                        t2 = 0x0;
                        if (((int)t5 >= (int)0xA) && ((int)t5 <= (int)0xF)) {
                            t5 = FUN_8c089aa6(t0, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 10) << 2) + 0x8C0C694C))));
                            t6 = 0x0;
                            if ((short)t5 == 0x7FFE) {
                                t5 = 0x0;
                                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                                    t5 = 0x0;
                                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                                        t5 = 0x1;
                                    }
                                }
                                t6 = t5;
                            }
                            t2 = t6;
                        }
                        t1 = t2;
                    }
                    t4 = t1;
                }
                t2 = t4;
            } else {
                t1 = FUN_8c089510(t0);
                t4 = 0x0;
                if ((short)t1 == 0x7FFE) {
                    t1 = 0x0;
                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                        t5 = 0x0;
                        if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                            t5 = 0x1;
                        }
                        t1 = t5;
                    }
                    t4 = t1;
                }
                t2 = t4;
            }
            t1 = t2;
        } else {
            t2 = FUN_8c08949a(t0);
            t4 = 0x0;
            if ((short)t2 == 0x7FFE) {
                t2 = 0x0;
                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                    t5 = 0x0;
                    if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t0 << 2) << 2) + t0) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                        t5 = 0x1;
                    }
                    t2 = t5;
                }
                t4 = t2;
            }
            t1 = t4;
        }
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    *(unsigned int *)0x8C2D1DF4 = ((*(int *)0x8C2D1DF4) | (unsigned char)t1);
    return t1;
}

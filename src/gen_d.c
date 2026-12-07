/* Straight-line functions with calls and guards (batch gen_d): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(int);
int FUN_0c2b176e(int);
int FUN_8c01342a(void);
int FUN_8c0199c4(int, int, int);
int FUN_8c019e94(void);
int FUN_8c0337f4(int, int);
int FUN_8c03d500(void);
int FUN_8c0423c0(int, int);
int FUN_8c0430b6(int);
int FUN_8c068580(int, int, int);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int fmMngWrite(int, int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsCreateDirhn(int, int);
int gdFsLoadDir(int, int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int gdFsSetDir(int);
int FUN_8c0424b8(void);
int FUN_8c042ea0(int a4);
int FUN_8c0427c0(void);
int FUN_0c18294e(int a4);

int FUN_8c0424b8(void)
{
    int stk[10];
    register int t2;
    register int t8;
    register int t10;
    register int t11;
    register int t12;
    register int t29;
    register int t30;
    register int t36;
    register int t37;
    register int t55;
    register int t57;
    register int t59;
    register int t60;
    register int t78;
    register int t79;
    register int t83;
    register int t80;
    register int t81;
    register int t26;
    register int t58;
    register int t100;
    register int t74;
    register int t89;

    FUN_8c01342a();
    for (;;) {
        t2 = gdFsLoadDir(0x8C0B9C74, (*(int *)0x8C2CBDB0));
        *(unsigned int *)0x8C123AF0 = t2;
        if (t2 != -13) {
            break;
        }
    }
    t10 = t2;
    if (t2 != 0) {
        *(int *)((int)stk + 20) = 0x131;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t10 = (ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x131));
    }
    t8 = *(int *)0x8C2CBDB0;
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((t8 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t11 = t8;
    t12 = (t8 + 0x10);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t10 = (*(signed char *)((t12 + 0x8)));
        if (t10 != 0) {
            t11 = t12;
            t11 = (t11 + 0xA);
            t10 = (FUN_8c0337f4(t11, 0x8C0B9C74));
            if (t10 != 0) {
                t11 = t12;
                t11 = (t11 + 0xA);
                t10 = (FUN_8c0337f4(t11, 0x8C0B9C78));
                if (t10 != 0) {
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x1);
                }
            }
        } else {
            t26 = t11;
        }
        t11 = t26;
        t12 = (t12 + 0x2C);
        *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
    }
    t29 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 24)) = (((t29 - 1) << 2) + 0x2C);
    t30 = FUN_8c0199c4((((t29 - 1) << 2) + 0x2C), 0x8C0B98F0, 0x142);
    *(unsigned int *)(((int)stk + 24)) = t30;
    if (t30 == 0) {
        *(int *)((int)stk + 20) = 0x144;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x144);
    }
    t36 = *(int *)(((int)stk + 32));
    t37 = *(int *)(((int)stk + 24));
    *(int *)((int)stk + 20) = (0x20 + t37);
    *(unsigned int *)(((0x20 + t37) + 0x0)) = (FUN_8c0199c4((((t36 - 1) * 0x2C) + 0x3C), 0x8C0B98F0, 0x149));
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0x20))) == 0) {
        *(int *)((int)stk + 20) = 0x14B;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x14B);
    }
    t57 = FUN_0c187a88((*(int *)(((*(int *)(((int)stk + 24))) + 0x20))), (*(int *)0x8C2CBDB0), (((t36 - 1) * 0x2C) + 0x3C));
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x24)) = (*(int *)(((int)stk + 28)));
    t55 = *(int *)(((*(int *)(((int)stk + 24))) + 0x20));
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 24))) + 0x28);
    t59 = t58;
    t60 = (t55 + 0x10);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 36))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t57 = (*(signed char *)((t60 + 0x8)));
        if (t57 == 0) {
            t59 = t60;
            t57 = (FUN_8c0430b6(t59));
            if (t57 != 0) {
                t59 = t60;
                t57 = (FUN_8c042ea0(t59));
            }
        } else {
            t59 = t60;
            t59 = (t59 + 0xA);
            t57 = (FUN_8c0337f4(t59, 0x8C0B9C74));
            if (t57 != 0) {
                t59 = t60;
                t59 = (t59 + 0xA);
                t57 = (FUN_8c0337f4(t59, 0x8C0B9C78));
                if (t57 != 0) {
                    t57 = (FUN_8c01342a());
                    for (;;) {
                        t59 = t60;
                        t59 = (t59 + 0xA);
                        t57 = (gdFsChangeDir(t59));
                        *(unsigned int *)0x8C123AF0 = t57;
                        t59 = t57;
                        if (t57 != -13) {
                            break;
                        }
                    }
                    if (t59 != 0) {
                        *(int *)((int)stk + 20) = 0x163;
                        *(int *)((int)stk + 16) = 0x8C0B98F0;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        t59 = 0x4;
                        t57 = (ERM_fn_vUpdateLastError(t59, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x163));
                    } else {
                        t74 = t59;
                    }
                    t59 = t74;
                    t57 = ((int (*)(void))(FUN_8c0424b8))();
                    t59 = t57;
                    {
                    unsigned t78 = t57;
                    unsigned t79 = (t60 + 0xA);
                    t83 = -1;
                    if (((t78 | t79) & 3) == 0) {
                        unsigned t80 = *(unsigned int *)t79;
                        while (((t80 - 0x01010101u) & ~t80 & 0x80808080u) == 0) {
                            unsigned t81 = *(unsigned int *)(t79 + 4);
                            *(unsigned int *)t78 = t80;
                            t80 = t81;
                            t79 += 4;
                            t78 += 4;
                        }
                        t83 = 4;
                    }
                    while (t83 != 0) {
                        unsigned char t82 = *(unsigned char *)t79;
                        *(unsigned char *)t78 = t82;
                        if (t82 == 0) break;
                        t79++;
                        t78++;
                        if (t83 > 0) t83--;
                    }
                    }
                    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = t59;
                    t57 = (FUN_8c01342a());
                    for (;;) {
                        t59 = 0x8C0B9C78;
                        t57 = (gdFsChangeDir(t59));
                        *(unsigned int *)0x8C123AF0 = t57;
                        t59 = t57;
                        if (t57 != -13) {
                            break;
                        }
                    }
                    if (t59 != 0) {
                        *(int *)((int)stk + 20) = 0x16D;
                        *(int *)((int)stk + 16) = 0x8C0B98F0;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        t59 = 0x4;
                        t57 = (ERM_fn_vUpdateLastError(t59, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x16D));
                    } else {
                        t89 = t59;
                    }
                    t59 = t89;
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
                    t100 = t59;
                }
            }
        }
        t59 = t100;
        t60 = (t60 + 0x2C);
        *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x1);
    }
    return (*(int *)(((int)stk + 24)));
}

int FUN_8c042ea0(int a4)
{
    int stk[11];
    register int t0;
    register int t5;
    register int t6;
    register int t12;
    register int t19;
    register int t31;
    register int t55;
    register int t49;
    register int t50;
    register int t51;

    *(unsigned int *)(((int)stk + 36)) = a4;
    t0 = FUN_8c0d06a2(0x820);
    *(unsigned int *)(((int)stk + 40)) = t0;
    if (t0 == 0) {
        *(int *)((int)stk + 20) = 0x2ED;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x2ED);
    }
    t5 = *(int *)(((int)stk + 40));
    t6 = (t5 + 0x20);
    if ((int)(t5 + 0x20) < 0) {
        t6 = (t5 + 0x3F);
    }
    *(unsigned int *)(((int)stk + 28)) = (gdFsOpen(((*(int *)(((int)stk + 36))) + 0xA), 0x0));
    for (;;) {
        t12 = gdFsRead((*(int *)(((int)stk + 28))), 0x1, (((((int)t6 >> 5) << 2) << 2) << 1));
        *(unsigned int *)0x8C123AF0 = t12;
        if (t12 != -13) {
            break;
        }
    }
    if (t12 != 0) {
        *(int *)((int)stk + 20) = 0x2F5;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x2F5);
    }
    t19 = FUN_8c0199c4((*(int *)(((((((int)t6 >> 5) << 2) << 2) << 1) + 0x0))), 0x8C0B98F0, 0x2F8);
    if (t19 == 0) {
        *(int *)((int)stk + 20) = 0x2FA;
        *(int *)((int)stk + 16) = 0x8C0B98F0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x2FA);
    }
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((((int)t6 >> 5) << 2) << 2) << 1) + 0x0)));
    *(unsigned int *)(((int)stk + 32)) = t19;
    if ((unsigned int)(*(int *)(((int)stk + 24))) > (unsigned int)0x800) {
        for (;;) {
            FUN_0c187a88((*(int *)(((int)stk + 32))), (((((int)t6 >> 5) << 2) << 2) << 1), 0x800);
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x800);
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) - 0x800);
            for (;;) {
                t31 = gdFsRead((*(int *)(((int)stk + 28))), 0x1, (((((int)t6 >> 5) << 2) << 2) << 1));
                *(unsigned int *)0x8C123AF0 = t31;
                if (t31 != -13) {
                    break;
                }
            }
            if (t31 != 0) {
                *(int *)((int)stk + 20) = 0x307;
                *(int *)((int)stk + 16) = 0x8C0B98F0;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x307);
            }
            if ((unsigned int)(*(int *)(((int)stk + 24))) <= (unsigned int)0x800) {
                break;
            }
        }
    }
    FUN_0c187a88((*(int *)(((int)stk + 32))), (((((int)t6 >> 5) << 2) << 2) << 1), (*(int *)(((int)stk + 24))));
    FUN_8c0d0770((*(int *)(((int)stk + 40))));
    t55 = gdFsClose((*(int *)(((int)stk + 28))));
    *(unsigned int *)((t19 + 0xC)) = (t19 + 0x10);
    if ((unsigned int)0x0 < (unsigned int)(*(int *)((t19 + 0x8)))) {
        t49 = 0x0;
        t50 = (t19 + 0x10);
        for (;;) {
            t51 = *(int *)(((int)stk + 36));
            t49 = (t49 + 0x1);
            *(unsigned int *)((t50 + 0x0)) = ((*(int *)((t50 + 0x0))) + (*(int *)((t51 + 0x0))));
            t50 = (t50 + 0x2C);
            if ((unsigned int)t49 >= (unsigned int)(*(int *)((t19 + 0x8)))) {
                break;
            }
        }
        t55 = t51;
    }
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = t19;
    return t55;
}

int FUN_8c0427c0(void)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o0_uint *)0x8C123AEC)->v) = 0x0;
    FUN_8c01342a();
    (((struct o4_uint *)0x8C2CFCA4)->v) = (gdFsCreateDirhn(0x8C2CBDC0, 0x40));
    for (;;) {
        t0 = gdFsLoadDir(0x8C0B9C74, ((((struct o4_int *)0x8C2CFCA4)->v)));
        (((struct o4_uint *)0x8C123AEC)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    if (t0 != 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xC, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x184);
    }
    FUN_8c01342a();
    (((struct o0_uint *)0x8C2CFCA4)->v) = (gdFsCreateDirhn(0x8C2CC900, 0x12C));
    FUN_8c03d500();
    FUN_8c01342a();
    *(unsigned int *)((((((struct o8_int *)0x8C2CFCA4)->v)) + 0x20)) = 0x8C2CFCA8;
    t0 = *(int *)((((((struct o8_int *)0x8C2CFCA4)->v)) + 0x28));
    for (;;) {
        t1 = gdFsChangeDir(0x8C0B98FC);
        (((struct o4_uint *)0x8C123AEC)->v) = t1;
        if (t1 != -13) {
            break;
        }
    }
    FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
    FUN_8c01342a();
    t1 = (((struct o148_int *)(t0))->v);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0B9C1C);
        (((struct o4_uint *)0x8C123AEC)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    FUN_8c0423c0((t1 + 0x20), 0x8C0B9C74);
    FUN_8c01342a();
    t0 = *(int *)((t1 + 0x28));
    for (;;) {
        t2 = gdFsChangeDir(0x8C0B9C24);
        (((struct o4_uint *)0x8C123AEC)->v) = t2;
        if (t2 != -13) {
            break;
        }
    }
    FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0B9C78);
        (((struct o4_uint *)0x8C123AEC)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    FUN_8c01342a();
    t0 = *(int *)((t1 + 0x2C));
    for (;;) {
        t2 = gdFsChangeDir(0x8C0B9C2C);
        (((struct o4_uint *)0x8C123AEC)->v) = t2;
        if (t2 != -13) {
            break;
        }
    }
    FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
    for (;;) {
        t0 = gdFsChangeDir(0x8C0B9C78);
        (((struct o4_uint *)0x8C123AEC)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    FUN_8c01342a();
    t0 = *(int *)((t1 + 0x30));
    for (;;) {
        t1 = gdFsChangeDir(0x8C0B9C34);
        (((struct o4_uint *)0x8C123AEC)->v) = t1;
        if (t1 != -13) {
            break;
        }
    }
    FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
    (((struct o4_uint *)0x8C123AEC)->v) = (gdFsSetDir(((((struct o4_int *)0x8C2CFCA4)->v))));
    return (FUN_8c01342a());
}

int FUN_0c18294e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = FUN_0c2b16a0(0x2D0);
    t1 = 0xFFFFFFFE;
    if (t0 != 0) {
        FUN_0c1828fe(t0);
        t2 = (0x0 + a4);
        t3 = (0x0 + t0);
        t4 = 0x0;
        t5 = 0xC0;
        for (;;) {
            t7 = FUN_8c068580(t3, ((t4 * 0x3C) + a4), 0x3C);
            if (t7 != 0) {
                t6 = 0x8C0DB080;
                t6 = (fmMngWrite(t5, t2));
                if (t6 == 0) {
                    t7 = FUN_8c019e94();
                    t6 = t7;
                    if (t7 == 1) {
                        t4 = (t4 + 0x1);
                        t5 = (t5 + 0x1);
                        t2 = (t2 + 0x3C);
                        t3 = (t3 + 0x3C);
                        if ((int)t4 >= (int)0xC) {
                            break;
                        }
                        continue;
                    }
                    return t6;
                }
                return t6;
            }
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x1);
            t2 = (t2 + 0x3C);
            t3 = (t3 + 0x3C);
            if ((int)t4 >= (int)0xC) {
                break;
            }
        }
        FUN_0c2b176e(t0);
        t1 = t6;
    }
    return t1;
}

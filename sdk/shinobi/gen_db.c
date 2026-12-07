/* Straight-line functions with calls and guards (batch gen_db): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
int FUN_8c0e4044(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int mpdrv_init_ex(int a4, int a5, int a6, int a7);
int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9);

int mpdrv_init_ex(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t4;
    register int t6;
    register int t12;
    register int t15;
    register int t20;
    register int t22;
    register int t25;
    register int t28;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t35;
    register int t36;
    register int t45;
    register int t47;
    register int t49;
    register int t51;
    register int t53;
    register int t56;
    register int t57;
    int t58;
    register int t73;
    register int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t78;
    register int t99;
    register int t88;
    register int t89;
    register int t90;
    register int t91;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)0x8C2F09FC = 0x8C2EF900;
    *(unsigned int *)0x8C2F08C4 = a6;
    (((struct oFC8_uint *)((*(int *)0x8C2F09FC)))->v) = (*(int *)(((int)stk + 0)));
    if ((((((struct oFC4_int *)((*(int *)0x8C2F09FC)))->v)) & 0x1F) != 0) {
        t4 = *(int *)0x8C2F09FC;
        (((struct oFC4_uint *)(t4))->v) = (((((struct oFC4_int *)(t4))->v)) + 0x20);
        t6 = *(int *)0x8C2F09FC;
        (((struct oFC4_uint *)(t6))->v) = (((((struct oFC4_int *)(t6))->v)) & 0xFFFFFFE0);
    }
    t12 = *(int *)0x8C2F09FC;
    if ((((((struct oFC8_int *)(t12))->v)) & 0x1F) != 0) {
        (((struct oFC8_uint *)(t12))->v) = (((((struct oFC8_int *)(t12))->v)) + 0x20);
        t15 = *(int *)0x8C2F09FC;
        (((struct oFC8_uint *)(t15))->v) = (((((struct oFC8_int *)(t15))->v)) & 0xFFFFFFE0);
    }
    t20 = *(int *)0x8C2F09FC;
    (((struct oFC4_uint *)(t20))->v) = (((((struct oFC4_int *)(t20))->v)) | 0xA0000000);
    t22 = *(int *)0x8C2F09FC;
    (((struct oFC8_uint *)(t22))->v) = (((((struct oFC8_int *)(t22))->v)) | 0xA0000000);
    mpdrv_init_globals();
    t25 = 0x0;
    for (;;) {
        *(unsigned int *)((((0xFE8 + (*(int *)0x8C2F09FC)) + t25) + 0x0)) = 0x0;
        t28 = ((0xFE8 + (*(int *)0x8C2F09FC)) + t25);
        t25 = (t25 + 0x4);
        (((struct o60_uint *)(t28))->v) = 0x0;
        if ((unsigned int)t25 >= (unsigned int)0x60) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    if ((int)a7 > 0) {
        t30 = 0x0;
        for (;;) {
            t31 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t31 + 0x4);
            t32 = *(int *)((((t31 + 0x4) - 4) + 0x0));
            t33 = t32;
            if ((t32 & 0x1F) != 0) {
                t33 = ((t32 + 0x20) & 0xFFFFFFE0);
            }
            t35 = *(int *)(((int)stk + 4));
            t30 = (t30 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x4);
            t36 = *(int *)((((t35 + 0x4) - 4) + 0x0));
            *(unsigned int *)((((0xFE8 + (*(int *)0x8C2F09FC)) + (t36 << 2)) + 0x0)) = (t33 | 0xA0000000);
            (((struct o60_uint *)(((t36 << 2) + (0xFE8 + (*(int *)0x8C2F09FC)))))->v) = ((t33 | 0xA0000000) + 0x400);
            if ((int)t30 >= (int)a7) {
                break;
            }
        }
    }
    t45 = *(int *)0x8C2F09FC;
    (((struct o10A8_uint *)(t45))->v) = ((((struct oFC4_int *)(t45))->v));
    t47 = *(int *)0x8C2F09FC;
    (((struct o10AC_uint *)(t47))->v) = (((a7 << 8) << 2) + ((((struct oFC4_int *)(t47))->v)));
    t49 = *(int *)0x8C2F09FC;
    (((struct oFCC_uint *)(t49))->v) = ((((struct o10A8_int *)(t49))->v));
    t51 = 0x0;
    for (;;) {
        t53 = ((0xF90 + (*(int *)0x8C2F09FC)) + t51);
        t51 = (t51 + 0x1);
        *(unsigned char *)((t53 + 0x0)) = 0x0;
        if ((int)t51 >= (int)0x18) {
            break;
        }
    }
    t57 = *(int *)(((int)stk + 8));
    if ((int)a7 > 0) {
        t56 = 0x0;
        for (;;) {
            t58 = *(int *)((t57 + 0x0));
            t57 = (t57 + 0x4);
            if (t58 != 0) {
                if ((t58 != 6) && ((t58 != 12) && (t58 != 18))) {
                    *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C2F09FC))) + 0x0)) = 0x65;
                } else {
                    *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C2F09FC))) + 0x0)) = 0x72;
                }
            } else {
                *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C2F09FC))) + 0x0)) = 0x72;
            }
            t56 = (t56 + 0x1);
            if ((int)t56 >= (int)a7) {
                break;
            }
        }
    }
    t73 = 0x8C0F4030;
    t74 = 0x8C0F4030;
    t75 = 0x72;
    t76 = 0x65;
    t77 = 0x8C0F4030;
    t78 = 0x8C0F4030;
    for (;;) {
        if ((*(signed char *)((((0xF90 + (*(int *)0x8C2F09FC)) + (*(int *)((t78 + 0x0)))) + 0x0))) != 0) {
            t73 = (*(int *)((t77 + 0x0)));
            mpdrv_set_dreq_ns(t73);
        } else {
            t88 = t73;
            t89 = t74;
            t90 = t75;
            t91 = t76;
        }
        t78 = (t78 + 0x4);
        t73 = t88;
        t74 = t89;
        t75 = t90;
        t76 = t91;
        t77 = (t77 + 0x4);
        if ((unsigned int)t78 >= (unsigned int)0x8C0F4040) {
            break;
        }
    }
    mpdrv_set_end_ns();
    (((struct oFC0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v))))->v) = 0x6155404F;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x10)) = 0x0;
    t99 = *(int *)0x8C2F09FC;
    (((struct o80_uint *)(((((struct o10F4_int *)(t99))->v))))->v) = (((((struct o10C0_int *)(t99))->v)) | ((((struct o10D0_int *)(t99))->v)));
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x14)) = 0x1;
    return 0x0;
}

int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[2];
    register int t4;
    register int t10;
    register int t19;
    register int t29;
    register int t30;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t45;
    register int t46;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t59;
    register int t60;
    register int t54;
    register int t55;
    register int t56;
    register int t57;
    register int t64;
    register int t65;
    register int t50;
    register int t51;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t4 = 0x0;
    if (a8 != 0) {
        t4 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t4 = 0xFFFFFFFF;
            }
        }
    }
    t10 = 0x0;
    if (a9 != 0) {
        t10 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t10 = 0xFFFFFFFF;
            }
        }
    }
    if (((((struct oD4_int *)((*(int *)0x8C0F44AC)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    syG2DmaSuspendAll();
    FUN_8c0e4044();
    t19 = *(int *)(((int)stk + 0));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                t29 = a5;
                t30 = a4;
                if ((int)a7 > 0) {
                    t24 = a5;
                    t25 = a4;
                    t26 = 0x0;
                    for (;;) {
                        t27 = *(int *)((t25 + 0x0));
                        t26 = (t26 + 0x1);
                        t25 = (t25 + (t4 << 2));
                        *(unsigned int *)((t24 + 0x0)) = t27;
                        t24 = (t24 + (t10 << 2));
                        if ((int)t26 >= (int)a7) {
                            break;
                        }
                    }
                    t29 = t24;
                    t30 = t25;
                }
                t50 = t29;
                t51 = t30;
            }
        } else {
            t45 = a5;
            t46 = 0x0;
            if ((int)a7 > 0) {
                t40 = a5;
                t41 = 0x0;
                t42 = a4;
                for (;;) {
                    t43 = *(short *)((t42 + 0x0));
                    t41 = (t41 + 0x1);
                    t42 = (t42 + (t4 << 1));
                    *(unsigned short *)((t40 + 0x0)) = t43;
                    t40 = (t40 + (t10 << 1));
                    if ((int)t41 >= (int)a7) {
                        break;
                    }
                }
                t45 = t40;
                t46 = t41;
            }
            t50 = t45;
            t51 = t46;
        }
        t64 = t50;
        t65 = t51;
    } else {
        t59 = 0x0;
        t60 = a4;
        if ((int)a7 > 0) {
            t54 = 0x0;
            t55 = a4;
            t56 = a5;
            for (;;) {
                t57 = *(signed char *)((t55 + 0x0));
                t54 = (t54 + 0x1);
                t55 = (t55 + t4);
                *(unsigned char *)((t56 + 0x0)) = t57;
                t56 = (t56 + t10);
                if ((int)t54 >= (int)a7) {
                    break;
                }
            }
            t59 = t54;
            t60 = t55;
        }
        t64 = t59;
        t65 = t60;
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C0F44AC)))->v)) == 1) {
        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 4))) & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}

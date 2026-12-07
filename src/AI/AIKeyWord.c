int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c052c80(int);
int fn_p_stSkipThenElseParameter(int, int);
int fn_p_stSwapNextParameter(int);
int sprintf(int, int, int, int, int, int);

int fn_p_stSkipThenElseParameter(int p_stTree, int p_stTreeInit)
{
    register int t0;

    if ((*(short *)((p_stTreeInit + 0x8))) != 0) {
        t0 = *(short *)((p_stTreeInit + 0x8));
        return (((((unsigned short)t0 << 1) + (unsigned short)t0) << 2) + p_stTreeInit);
    }
    t0 = fn_p_stSwapNextParameter((p_stTree + 0xC));
    *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t0 - p_stTreeInit) / (int)0xC));
    return t0;
}

int fn_p_stElseKeyWord(int a4, int a5)
{
    return fn_p_stSkipThenElseParameter((a5 - 12), (a5 - 12));
}

int fn_p_stIfNotU64(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t5;
    int t1;

    t5 = p_stTree;
    if (((*(int *)(((p_stTree - 12) + 0x0))) == 7) && (t1 = *(signed char *)0x8C0CC015, t1 != 0)) {
        t5 = (fn_p_stSkipThenElseParameter((p_stTree - 12), (p_stTree - 12)));
    }
    *(unsigned int *)((p_stValue + 0x0)) = 0x0;
    *(unsigned int *)((p_stValue + 0xC)) = 0x14;
    return t5;
}

int fn_p_stIfKeyWord(int a4, int a5, int a6, int a7)
{
    register int t5;
    int t6;
    register int t92;
    register int t78;
    register int t66;
    register int t86;
    int t87;

    if ((*(int *)(((a5 - 12) + 0x0))) == 0) {
        t66 = (((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7));
    } else {
        t5 = *(int *)(((a5 - 12) + 0x0));
        t6 = *(signed char *)0x8C0C608C;
        if (t5 != 2) {
            if (t5 != 3) {
                if (t5 != 4) {
                    if (t5 != 5) {
                        t66 = a5;
                        if (t5 != 1) {
                        } else {
                            t66 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
                            *(unsigned int *)((a6 + 0x0)) = ((((*(int *)((a6 + 0x0))) == 0)) ? 1 : 0);
                        }
                    } else {
                        if ((signed char)(0xF & t6) != 0) {
                            *(unsigned int *)((a6 + 0x0)) = 0x0;
                            t66 = (fn_p_stSkipThenElseParameter((a5 - 12), a5));
                        } else {
                            t66 = (((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7));
                        }
                    }
                } else {
                    if ((signed char)(0x7 & t6) != 0) {
                        *(unsigned int *)((a6 + 0x0)) = 0x0;
                        t66 = (fn_p_stSkipThenElseParameter((a5 - 12), a5));
                    } else {
                        t66 = (((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7));
                    }
                }
            } else {
                if ((signed char)(0x3 & t6) != 0) {
                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                    t66 = (fn_p_stSkipThenElseParameter((a5 - 12), a5));
                } else {
                    t66 = (((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7));
                }
            }
        } else {
            if ((signed char)(0x1 & t6) != 0) {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                t66 = (fn_p_stSkipThenElseParameter((a5 - 12), a5));
            } else {
                t66 = (((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7));
            }
        }
    }
    t92 = (t66 + 0xC);
    if ((*(int *)((a6 + 0x0))) == 0) {
        t78 = t66;
        if ((unsigned char)(*(signed char *)((t66 + 0xB))) != 8) {
            t78 = (fn_p_stSkipThenElseParameter(t66, (a5 - 12)));
        }
        t92 = t78;
        if (((*(signed char *)((t78 + 0xA))) == (*(signed char *)(((a5 - 12) + 0xA)))) && ((t86 = *(signed char *)((t78 + 0xB)), t86 == 0) && (t87 = *(int *)((t78 + 0x0)), t87 == 9))) {
            t92 = (t78 + 0xC);
        }
    }
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    *(unsigned int *)((a6 + 0xC)) = 0x14;
    return t92;
}

int fn_p_stEngineGotoKeyWord(int a4, int a5, int a6, int a7)
{
    int stk[59];
    register int t1;
    register int t11;
    register int t16;
    register int t30;
    register int t35;
    register int t48;
    register int t49;
    register int t54;
    register int t59;
    register int t5;
    register int t80;
    register int t70;

    *(unsigned int *)(((int)stk + 32)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 32), *(int *)((int)stk + 32 + 4), *(int *)((int)stk + 32 + 8), *(int *)((int)stk + 32 + 12), *(int *)((int)stk + 32 + 16), *(int *)((int)stk + 32 + 20), *(int *)((int)stk + 32 + 24));
    if ((*(int *)((a6 + 0xC))) == 8) {
        t5 = (int)(*(float *)((a6 + 0x0)));
    } else {
        t5 = (*(int *)((a6 + 0x0)));
    }
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    *(unsigned int *)((a6 + 0xC)) = 0x14;
    if (t5 == 0) {
        t11 = 0x0;
        if ((*(int *)((a4 + 0x0))) != 2) {
        } else {
            t11 = (*(int *)((a4 + 0x4)));
        }
        t16 = (FUN_8c052c80((*(int *)(((*(int *)((t11 + 0x4))) + 0x8)))));
        *(int *)((int)stk + 28) = t16;
        *(int *)((int)stk + 24) = 0x8C0BD6C8;
        sprintf((((int)stk + 32) + 0x4), 0x0, 0x0, 0x0, 0x8C0BD6C8, t16);
        *(int *)((int)stk + 20) = 0x136;
        *(int *)((int)stk + 16) = 0x8C0BD6E0;
        *(int *)((int)stk + 12) = (((int)stk + 32) + 0x4);
        *(int *)((int)stk + 8) = 0x0;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0C7A04), 0x0, 0x4D, 0xFFFFFFFF, 0xFF, 0x0, (((int)stk + 32) + 0x4), 0x8C0BD6E0, 0x136);
        ERM_fn_vClearLastError();
        t80 = t1;
    } else {
        if ((int)t5 < 0) {
            t70 = ((((t5 << 1) + t5) << 2) + t1);
            if ((unsigned int)((((t5 << 1) + t5) << 2) + t1) < (unsigned int)(*(int *)((((*(int *)(((*(int *)(((*(int *)0x8C2DD1D4) + 0x8))) + 0x0))) + ((unsigned char)(*(signed char *)0x8C2DD1D8) << 2)) + 0x0)))) {
                t30 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t30 = (*(int *)((a4 + 0x4)));
                }
                t35 = (FUN_8c052c80((*(int *)(((*(int *)((t30 + 0x4))) + 0x8)))));
                *(int *)((int)stk + 28) = t35;
                *(int *)((int)stk + 24) = 0x8C0BD6F4;
                sprintf((((int)stk + 32) + 0x4), 0x0, 0x0, 0x0, 0x8C0BD6F4, t35);
                *(int *)((int)stk + 20) = 0x140;
                *(int *)((int)stk + 16) = 0x8C0BD6E0;
                *(int *)((int)stk + 12) = (((int)stk + 32) + 0x4);
                *(int *)((int)stk + 8) = 0x0;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0C7A04), 0x0, 0x4D, 0xFFFFFFFF, 0xFF, 0x0, (((int)stk + 32) + 0x4), 0x8C0BD6E0, 0x140);
                ERM_fn_vClearLastError();
                t70 = t1;
            }
        } else {
            if ((int)t5 > 0) {
                t48 = t1;
                t49 = 0x0;
                for (;;) {
                    if ((unsigned char)(*(signed char *)((t48 + 0xB))) == 8) {
                        break;
                    }
                    t49 = (t49 + 0x1);
                    t48 = (t48 + 0xC);
                    if ((int)t49 >= (int)t5) {
                        return t48;
                    }
                }
                t54 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t54 = (*(int *)((a4 + 0x4)));
                }
                t59 = (FUN_8c052c80((*(int *)(((*(int *)((t54 + 0x4))) + 0x8)))));
                *(int *)((int)stk + 28) = t59;
                *(int *)((int)stk + 24) = 0x8C0BD71C;
                sprintf((((int)stk + 32) + 0x4), 0x0, 0x0, 0x0, 0x8C0BD71C, t59);
                *(int *)((int)stk + 20) = 0x14F;
                *(int *)((int)stk + 16) = 0x8C0BD6E0;
                *(int *)((int)stk + 12) = (((int)stk + 32) + 0x4);
                *(int *)((int)stk + 8) = 0x0;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0C7A04), 0x0, 0x4D, 0xFFFFFFFF, 0xFF, 0x0, (((int)stk + 32) + 0x4), 0x8C0BD6E0, 0x14F);
                ERM_fn_vClearLastError();
            }
            t70 = t1;
        }
        t80 = t70;
    }
    return t80;
}

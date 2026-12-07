struct o170_uint { char p[0x170]; unsigned int v; };

int FUN_8c0199c4(int);
int FUN_8c04a0a0(void);
int FUN_8c064e90(int);
int fn_h_DynamRealAlloc(void);
int fn_v_DynamicAlloc(int a4, int a5, int a6, int a7);

int fn_h_DynamRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = FUN_8c04a0a0();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = FUN_8c04a0a0();
        t1 = (FUN_8c0199c4(t0));
    }
    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0x1C));
    } else {
        t0 = (FUN_8c0199c4(0x1C));
    }
    *(unsigned int *)((t1 + 0x4)) = t0;
    return t1;
}

int fn_v_DynamicAlloc(int h_Dynam, int eSize, int bCollision, int bAlways)
{
    int stk[2];
    register int t28;
    register int t78;
    register int t104;
    register int t116;
    register int t126;
    register int t131;
    register int t149;

    *(unsigned int *)(((int)stk + 4)) = h_Dynam;
    *(unsigned char *)(((int)stk + 0)) = bCollision;
    if ((unsigned char)bAlways == 0) {
        if (eSize != 0) {
            if (eSize != 1) {
                t104 = 0x0;
                if (eSize != 2) {
                } else {
                    if ((*(int *)0x8C0C758C) != 0) {
                        t104 = (FUN_8c064e90(0x380));
                    } else {
                        t104 = (FUN_8c0199c4(0x380));
                    }
                    *(unsigned int *)((t104 + 0xC)) = ((*(int *)((t104 + 0xC))) | 0x7);
                }
            } else {
                if ((*(int *)0x8C0C758C) != 0) {
                    t104 = (FUN_8c064e90(0x1FC));
                } else {
                    t104 = (FUN_8c0199c4(0x1FC));
                }
                t28 = *(int *)((t104 + 0xC));
                *(unsigned int *)((t104 + 0xC)) = (t28 & 0xFFFFFFF8);
                *(unsigned int *)((t104 + 0xC)) = ((t28 & 0xFFFFFFF8) | 0x3);
            }
        } else {
            if ((*(int *)0x8C0C758C) != 0) {
                t104 = (FUN_8c064e90(0x174));
            } else {
                t104 = (FUN_8c0199c4(0x174));
            }
            *(unsigned int *)((t104 + 0xC)) = (((*(int *)((t104 + 0xC))) & 0xFFFFFFF8) | 0x1);
        }
    } else {
        if (eSize != 0) {
            if (eSize != 1) {
                t104 = 0x0;
                if (eSize != 2) {
                } else {
                    if ((*(int *)0x8C0C758C) != 0) {
                        t104 = (FUN_8c064e90(0x380));
                    } else {
                        t104 = (FUN_8c0199c4(0x380));
                    }
                    *(unsigned int *)((t104 + 0xC)) = ((*(int *)((t104 + 0xC))) | 0x7);
                }
            } else {
                if ((*(int *)0x8C0C758C) != 0) {
                    t104 = (FUN_8c064e90(0x1FC));
                } else {
                    t104 = (FUN_8c0199c4(0x1FC));
                }
                t78 = *(int *)((t104 + 0xC));
                *(unsigned int *)((t104 + 0xC)) = (t78 & 0xFFFFFFF8);
                *(unsigned int *)((t104 + 0xC)) = ((t78 & 0xFFFFFFF8) | 0x3);
            }
        } else {
            if ((*(int *)0x8C0C758C) != 0) {
                t104 = (FUN_8c064e90(0x174));
            } else {
                t104 = (FUN_8c0199c4(0x174));
            }
            *(unsigned int *)((t104 + 0xC)) = (((*(int *)((t104 + 0xC))) & 0xFFFFFFF8) | 0x1);
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t104;
    if ((unsigned char)bAlways != 0) {
        t116 = ((*(int *)((t104 + 0xC))) | 0x40000);
    } else {
        t116 = ((*(int *)((t104 + 0xC))) & 0xFFFBFFFF);
    }
    *(unsigned int *)((t104 + 0xC)) = t116;
    if ((*(signed char *)(((int)stk + 0))) != 0) {
        if ((unsigned char)bAlways != 0) {
            if ((*(int *)0x8C0C758C) != 0) {
                t126 = (FUN_8c064e90(0x16C));
            } else {
                t126 = (FUN_8c0199c4(0x16C));
            }
            (((struct o170_uint *)(t104))->v) = t126;
        } else {
            if ((*(int *)0x8C0C758C) != 0) {
                t131 = (FUN_8c064e90(0x16C));
            } else {
                t131 = (FUN_8c0199c4(0x16C));
            }
            (((struct o170_uint *)(t104))->v) = t131;
        }
    } else {
        (((struct o170_uint *)(t104))->v) = 0x0;
    }
    if ((*(signed char *)(((int)stk + 0))) != 0) {
        t149 = ((*(int *)((t104 + 0xC))) | 0x4000);
    } else {
        t149 = ((*(int *)((t104 + 0xC))) & 0xFFFFBFFF);
    }
    *(unsigned int *)((t104 + 0xC)) = t149;
    return 0x170;
}

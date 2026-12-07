struct o0_short { short v; };
struct o2_short { char p[0x2]; short v; };
struct o0_ushort { unsigned short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c05693a(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int GEO_fn_hCreateMatrix(void);
int HIE_fn_SO_SwitchSuperImposedTab(int a4, int a5, int a6);
int HIE_fn_SO_vClearSuperimposedFlag(int a4, int a5, int a6, int a7);
int HIE_fn_SO_vSetSuperimposedFlag(int a4, int a5, int a6);
int HIE_fn_bInitCameraMatrixStack(int a4, int a5, int a6, int a7);
int HIE_fn_bLoadIdentity(void);
int HIE_fn_bPopMatrix(void);
int HIE_fn_bPopOnCameraMatrixStack(void);
int HIE_fn_bPushOnCameraMatrixStack(int a4, int a5, int a6, int a7);
int HIE_fn_bStoreMatrix(int a4);
int HIE_fn_hForceGetSuperObjectNextBrother(int a4);
int HIE_fn_hForceGetSuperObjectPrevBrother(int a4);
int HIE_fn_hGetElementFormFixViewport(int a4);
int HIE_fn_p_stCreateSuperObjectTab(int a4);
int HIE_fn_vChangeFather(int a4, int a5, int a6);
int HIE_fn_vComputeNewRelativeMatrix(int a4, int a5, int a6, int a7);
int HIE_fn_vInitGlobalMatrixFrameCounter(int a4);
int HIE_fn_vInitMatrixStack(int a4, int a5, int a6, int a7);
int HIE_fn_vInvalidateAllGlobalMatrices(void);
int HIE_fn_vInvalidateHierarchy(int a4);
int HIE_fn_vInvalidateOneGlobalMatrix(int);
void HIE_fn_vIsolate(int a4);
void HIE_fn_vPseudoIsolate(int a4);
int HIE_fn_vPushMatrix(int a4, int a5, int a6, int a7);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetIdentityMatrix();

int HIE_fn_vInitMatrixStack(int a4, int a5, int a6, int a7)
{
    register int t2;

    *(unsigned int *)0x8C0C7504 = 0x0;
    POS_fn_vSetIdentityMatrix((*(int *)0x8C2DB2F0), a5, a6, a7);
    t2 = *(int *)0x8C0C7504;
    *(unsigned int *)0x8C0C7504 = (t2 + 0x1);
    *(unsigned int *)0x8C141124 = (*(int *)(((((t2 + 0x1) - 1) << 2) + 0x8C2DB2F0)));
    return 0x8C2DB2F0;
}

int HIE_fn_bLoadIdentity(void)
{
    register int t2;

    *(unsigned int *)((0x8C2DB2F0 + ((*(int *)0x8C0C7504) << 2))) = (*(int *)0x8C2DB2F0);
    t2 = *(int *)0x8C0C7504;
    *(unsigned int *)0x8C0C7504 = (t2 + 0x1);
    *(unsigned int *)0x8C141124 = (*(int *)((0x8C2DB2F0 + (((t2 + 0x1) - 1) << 2))));
    return 0x1;
}

int HIE_fn_bPopMatrix(void)
{
    register int t0;

    t0 = *(int *)0x8C0C7504;
    *(unsigned int *)0x8C0C7504 = (t0 - 1);
    *(unsigned int *)0x8C141124 = (*(int *)(((((t0 - 1) - 1) << 2) + 0x8C2DB2F0)));
    return 0x1;
}

int HIE_fn_bStoreMatrix(int hMatrix)
{
    register int t1;

    *(unsigned int *)((0x8C2DB2F0 + ((*(int *)0x8C0C7504) << 2))) = hMatrix;
    t1 = *(int *)0x8C0C7504;
    *(unsigned int *)0x8C0C7504 = (t1 + 0x1);
    *(unsigned int *)0x8C141124 = (*(int *)((0x8C2DB2F0 + (((t1 + 0x1) - 1) << 2))));
    return 0x1;
}

int HIE_fn_bInitCameraMatrixStack(int a4, int a5, int a6, int a7)
{
    register int t1;

    *(unsigned int *)0x8C2DC870 = 0x0;
    FUN_0c187a88(0x8C2DB3B8, (a4 + 0x10), 0x68, a7);
    t1 = *(int *)0x8C2DC870;
    *(unsigned int *)0x8C2DC870 = (t1 + 0x1);
    *(unsigned int *)0x8C2E70A4 = ((((t1 + 0x1) - 1) * 0x68) + 0x8C2DB3B8);
    return 0x1;
}

int HIE_fn_bPushOnCameraMatrixStack(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t2;
    register int t3;

    t2 = POS_fn_vMulMatrixMatrix((((*(int *)0x8C2DC870) * 0x68) + 0x8C2DB3B8), ((((*(int *)0x8C2DC870) - 1) * 0x68) + 0x8C2DB3B8), a4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    t3 = *(int *)0x8C2DC870;
    *(unsigned int *)0x8C2DC870 = (t3 + 0x1);
    *(unsigned int *)0x8C2E70A4 = ((((t3 + 0x1) - 1) * 0x68) + 0x8C2DB3B8);
    return t2;
}

int HIE_fn_bPopOnCameraMatrixStack(void)
{
    register int t0;

    t0 = *(int *)0x8C2DC870;
    *(unsigned int *)0x8C2DC870 = (t0 - 1);
    *(unsigned int *)0x8C2E70A4 = ((((t0 - 1) - 1) * 0x68) + 0x8C2DB3B8);
    return 0x8C2E70A4;
}

int HIE_fn_hGetElementFormFixViewport(int xIndex)
{
    if ((int)(short)xIndex < (int)(*(short *)0x8C0C94D4)) {
        return (*(int *)((0x8C2E70A8 + ((short)xIndex << 2))));
    }
    return 0x0;
}

int HIE_fn_SO_vSetSuperimposedFlag(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x30));
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) != 32) {
        t0 = *(int *)((a4 + 0x30));
        *(unsigned int *)((a4 + 0x30)) = (t0 | 0x21);
        t2 = *(short *)0x8C0C94D4;
        t1 = (t0 | 0x21);
        if ((int)(short)t2 < (int)0x20) {
            *(unsigned int *)((((short)t2 << 2) + 0x8C2E70A8)) = a4;
            *(unsigned short *)0x8C0C94D4 = ((*(short *)0x8C0C94D4) + 0x1);
            t1 = 0x8C2E70A8;
        }
    }
    return t1;
}

int HIE_fn_SO_vClearSuperimposedFlag(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x30));
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 32) {
        t2 = *(int *)((a4 + 0x30));
        *(unsigned int *)((a4 + 0x30)) = (t2 & 0xFFFFFFDE);
        t3 = (t0 & 0x20);
        if ((*(short *)0x8C0C94D4) != 0) {
            t4 = 0x0;
            t5 = (t2 & 0xFFFFFFDE);
            t2 = 0x8C2E70A8;
            t6 = 0x8C2E70A8;
            for (;;) {
                if ((*(int *)((t2 + 0x0))) == a4) {
                    break;
                }
                t4 = (t4 + 0x1);
                t5 = (short)t4;
                t6 = (t6 + 0x4);
                t2 = (t2 + 0x4);
                if ((int)t5 >= (int)0x20) {
                    return (t0 & 0x20);
                }
            }
            *(unsigned short *)0x8C0C94D4 = ((*(short *)0x8C0C94D4) - 1);
            if ((*(short *)0x8C0C94D4) != 0) {
                *(unsigned int *)((t6 + 0x0)) = (*(int *)((0x8C2E70A8 + ((*(short *)0x8C0C94D4) << 2))));
            }
            t0 = *(short *)0x8C0C94D4;
            *(unsigned int *)((0x8C2E70A8 + (t0 << 2))) = 0x0;
            t3 = (t0 << 2);
        }
        t1 = t3;
    }
    return t1;
}

int HIE_fn_SO_SwitchSuperImposedTab(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = (((struct o0_short *)0x8C0C94D4)->v);
        if (t0 != 0) {
            if ((int)(short)t0 > 0) {
                t0 = 0x8C2E70A8;
                t1 = 0x8C2DC880;
                t2 = 0x0;
                for (;;) {
                    t3 = (((struct o2_short *)0x8C0C94D4)->v);
                    t2 = (t2 + 0x1);
                    (((struct o2_ushort *)0x8C0C94D4)->v) = (t3 + 0x1);
                    t4 = *(int *)((t0 + 0x0));
                    t0 = (t0 + 0x4);
                    *(unsigned int *)((0x8C2E7128 + ((short)((t3 + 0x1) - 1) << 2))) = t4;
                    *(unsigned char *)((t1 + 0x0)) = (*(signed char *)0x8C0C7548);
                    t1 = (t1 + 0x1);
                    if ((int)t2 >= (int)((((struct o0_short *)0x8C0C94D4)->v))) {
                        break;
                    }
                }
                t0 = ((short)((t3 + 0x1) - 1) << 2);
            }
            (((struct o0_ushort *)0x8C0C94D4)->v) = 0x0;
            t1 = t0;
        }
        *(unsigned char *)0x8C0C7548 = ((*(signed char *)0x8C0C7548) + 0x1);
        t0 = t1;
    } else {
        *(unsigned char *)0x8C0C7548 = ((*(signed char *)0x8C0C7548) - 1);
        t1 = (((struct o2_short *)0x8C0C94D4)->v);
        if (t1 != 0) {
            (((struct o0_ushort *)0x8C0C94D4)->v) = 0x0;
            t2 = t1;
            for (;;) {
                t3 = (((struct o2_short *)0x8C0C94D4)->v);
                if ((int)t3 > 0) {
                    t1 = 0x8C2DC880;
                    t2 = t3;
                    t2 = (t2 - 1);
                    t3 = (*(signed char *)((t2 + t1)));
                    t2 = (*(signed char *)0x8C0C7548);
                    t3 = (unsigned char)t3;
                    t2 = (unsigned char)t2;
                    if (t3 != t2) {
                        break;
                    }
                    t1 = ((((struct o2_short *)0x8C0C94D4)->v));
                    t1 = (t1 - 1);
                    t1 = (t1 << 2);
                    t1 = (FUN_8c05693a((*(int *)((0x8C2E7128 + t1)))));
                    t1 = (unsigned char)t1;
                    if (t1 != 0) {
                        t1 = ((((struct o0_short *)0x8C0C94D4)->v));
                        t1 = (t1 + 0x1);
                        (((struct o0_ushort *)0x8C0C94D4)->v) = t1;
                        t1 = (t1 - 1);
                        t2 = ((((struct o2_short *)0x8C0C94D4)->v));
                        t1 = (short)t1;
                        t1 = (t1 << 2);
                        t2 = (t2 - 1);
                        t2 = (t2 << 2);
                        t2 = (t2 + 0x8C2E7128);
                        t3 = (*(int *)((t2 + 0x0)));
                        *(unsigned int *)((0x8C2E70A8 + t1)) = t3;
                        t4 = t3;
                    }
                    t3 = t4;
                    t2 = ((((struct o2_short *)0x8C0C94D4)->v));
                    t2 = (t2 - 1);
                    (((struct o2_ushort *)0x8C0C94D4)->v) = t2;
                    continue;
                }
                break;
            }
            t2 = t1;
        }
        t0 = t2;
    }
    return t0;
}

void HIE_fn_vIsolate(int _hSprObj)
{
    register int t13;

    if ((*(int *)((_hSprObj + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x14))) + 0x18)) = (*(int *)((_hSprObj + 0x18)));
    }
    if ((*(int *)((_hSprObj + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x18))) + 0x14)) = (*(int *)((_hSprObj + 0x14)));
    }
    if ((*(int *)((_hSprObj + 0x1C))) != 0) {
        t13 = *(int *)((_hSprObj + 0x1C));
        *(unsigned int *)((t13 + 0x10)) = ((*(int *)((t13 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8)) = (*(int *)((_hSprObj + 0x14)));
        }
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC)) = (*(int *)((_hSprObj + 0x18)));
        }
    }
    *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x1C)) = 0x0;
}

void HIE_fn_vPseudoIsolate(int _hSprObj)
{
    register int t0;
    register int t13;

    t0 = *(int *)((_hSprObj + 0x14));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x14))) + 0x18)) = (*(int *)((_hSprObj + 0x18)));
    }
    if ((*(int *)((_hSprObj + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x18))) + 0x14)) = (*(int *)((_hSprObj + 0x14)));
    }
    if ((*(int *)((_hSprObj + 0x1C))) != 0) {
        t13 = *(int *)((_hSprObj + 0x1C));
        *(unsigned int *)((t13 + 0x10)) = ((*(int *)((t13 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8)) = (*(int *)((_hSprObj + 0x14)));
        }
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC)) = (*(int *)((_hSprObj + 0x18)));
        }
    }
    *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x1C)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x14)) = t0;
}

int HIE_fn_p_stCreateSuperObjectTab(int _lSize)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((((((_lSize << 2) << 1) + _lSize) << 2) << 1) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90((((((_lSize << 2) << 1) + _lSize) << 2) << 1)));
        } else {
            t0 = (FUN_8c0199c4((((((_lSize << 2) << 1) + _lSize) << 2) << 1)));
        }
        t1 = t0;
    }
    if (t1 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BB6DC, 0xB5);
    }
    FUN_8c0686b8(t1, 0x0, (((((_lSize << 2) << 1) + _lSize) << 2) << 1));
    if ((int)_lSize > 0) {
        t0 = 0x0;
        t2 = t1;
        for (;;) {
            *(unsigned int *)((t2 + 0x8)) = 0x0;
            *(unsigned int *)((t2 + 0xC)) = 0x0;
            *(unsigned int *)((t2 + 0x10)) = 0x0;
            *(unsigned int *)((t2 + 0x14)) = 0x0;
            *(unsigned int *)((t2 + 0x18)) = 0x0;
            *(unsigned int *)((t2 + 0x1C)) = 0x0;
            *(unsigned int *)((t2 + 0x0)) = 0x1;
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x34)) = 0x0;
            *(unsigned int *)((t2 + 0x2C)) = 0xFFFFFFFF;
            t3 = GEO_fn_hCreateMatrix();
            *(unsigned int *)((t2 + 0x24)) = t3;
            POS_fn_vSetIdentityMatrix(t3);
            HIE_fn_vInvalidateOneGlobalMatrix(t2);
            (((struct o38_float *)(t2))->v) = 255.0f;
            if (0x0 != 0) {
                *(unsigned int *)((t2 + 0x30)) = ((*(int *)((t2 + 0x30))) | 0x20000);
            } else {
                *(unsigned int *)((t2 + 0x30)) = ((*(int *)((t2 + 0x30))) & 0xFFFDFFFF);
            }
            t0 = (t0 + 0x1);
            t2 = (t2 + 0x48);
            if ((int)t0 >= (int)_lSize) {
                break;
            }
        }
    }
    return t1;
}

int HIE_fn_hForceGetSuperObjectNextBrother(int _hSprObj)
{
    if (_hSprObj != 0) {
        return (*(int *)((_hSprObj + 0x14)));
    }
    return _hSprObj;
}

int HIE_fn_hForceGetSuperObjectPrevBrother(int _hSprObj)
{
    if (_hSprObj != 0) {
        return (*(int *)((_hSprObj + 0x18)));
    }
    return _hSprObj;
}

int HIE_fn_vInvalidateAllGlobalMatrices(void)
{
    register int t0;

    t0 = *(int *)0x8C2DC87C;
    *(unsigned int *)0x8C2DC87C = (t0 + 0x1);
    if ((t0 + 0x1) == -1) {
        *(unsigned int *)0x8C2DC87C = ((*(int *)0x8C2DC87C) + 0x1);
    }
    return (t0 + 0x1);
}

int HIE_fn_vInitGlobalMatrixFrameCounter(int lValue)
{
    register int t0;

    t0 = lValue;
    if (lValue == -1) {
        t0 = (lValue + 0x1);
    }
    *(unsigned int *)0x8C2DC87C = t0;
    return lValue;
}

int HIE_fn_vPushMatrix(int a4, int a5, int a6, int a7)
{
    int stk[2];
    int t1;
    register int t3;
    register int t11;

    t1 = *(int *)((a4 + 0x28));
    t3 = 0x1;
    if ((t1 != (*(int *)0x8C2DC87C)) && (t1 != -1)) {
        t3 = 0x0;
    }
    if ((unsigned char)t3 != 0) {
        return HIE_fn_bStoreMatrix((*(int *)((a4 + 0x24))));
    }
    POS_fn_vMulMatrixMatrix((*(int *)((a4 + 0x24))), (*(int *)(((((*(int *)0x8C0C7504) - 1) << 2) + 0x8C2DB2F0))), (*(int *)((a4 + 0x20))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    t11 = HIE_fn_bStoreMatrix((*(int *)((a4 + 0x24))));
    *(unsigned int *)((a4 + 0x28)) = (*(int *)0x8C2DC87C);
    return t11;
}

int HIE_fn_vComputeNewRelativeMatrix(int a4, int a5, int a6, int a7)
{
    int stk[26];

    POS_fn_vInvertMatrix(((int)stk + 0), (*(int *)(((*(int *)((a4 + 0x1C))) + 0x24))), a6, a7);
    return (POS_fn_vMulMatrixMatrix((*(int *)((a4 + 0x20))), ((int)stk + 0), (*(int *)((a4 + 0x24))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}

int HIE_fn_vChangeFather(int _hSprObj, int _hNewFather, int _bFirstChild)
{
    register int t0;

    if ((*(int *)((_hSprObj + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x14))) + 0x18)) = (*(int *)((_hSprObj + 0x18)));
    }
    if ((*(int *)((_hSprObj + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((_hSprObj + 0x18))) + 0x14)) = (*(int *)((_hSprObj + 0x14)));
    }
    if ((*(int *)((_hSprObj + 0x1C))) != 0) {
        t0 = *(int *)((_hSprObj + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8)) = (*(int *)((_hSprObj + 0x14)));
        }
        if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC))) == _hSprObj) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC)) = (*(int *)((_hSprObj + 0x18)));
        }
    }
    *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
    *(unsigned int *)((_hSprObj + 0x1C)) = 0x0;
    if ((unsigned char)_bFirstChild != 0) {
        if ((*(int *)((_hSprObj + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x14))) + 0x18)) = (*(int *)((_hSprObj + 0x18)));
        }
        if ((*(int *)((_hSprObj + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x18))) + 0x14)) = (*(int *)((_hSprObj + 0x14)));
        }
        if ((*(int *)((_hSprObj + 0x1C))) != 0) {
            t0 = *(int *)((_hSprObj + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8))) == _hSprObj) {
                *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8)) = (*(int *)((_hSprObj + 0x14)));
            }
            if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC))) == _hSprObj) {
                *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC)) = (*(int *)((_hSprObj + 0x18)));
            }
        }
        *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x1C)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x14)) = (*(int *)((_hNewFather + 0x8)));
        *(unsigned int *)((_hSprObj + 0x1C)) = _hNewFather;
        if ((*(int *)((_hNewFather + 0xC))) == 0) {
            *(unsigned int *)((_hNewFather + 0xC)) = _hSprObj;
        } else {
            *(unsigned int *)(((*(int *)((_hNewFather + 0x8))) + 0x18)) = _hSprObj;
        }
        *(unsigned int *)((_hNewFather + 0x8)) = _hSprObj;
    } else {
        if ((*(int *)((_hSprObj + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x14))) + 0x18)) = (*(int *)((_hSprObj + 0x18)));
        }
        if ((*(int *)((_hSprObj + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((_hSprObj + 0x18))) + 0x14)) = (*(int *)((_hSprObj + 0x14)));
        }
        if ((*(int *)((_hSprObj + 0x1C))) != 0) {
            t0 = *(int *)((_hSprObj + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8))) == _hSprObj) {
                *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0x8)) = (*(int *)((_hSprObj + 0x14)));
            }
            if ((*(int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC))) == _hSprObj) {
                *(unsigned int *)(((*(int *)((_hSprObj + 0x1C))) + 0xC)) = (*(int *)((_hSprObj + 0x18)));
            }
        }
        *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x18)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x1C)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x14)) = 0x0;
        *(unsigned int *)((_hSprObj + 0x18)) = (*(int *)((_hNewFather + 0xC)));
        *(unsigned int *)((_hSprObj + 0x1C)) = _hNewFather;
        if ((*(int *)((_hNewFather + 0x8))) == 0) {
            *(unsigned int *)((_hNewFather + 0x8)) = _hSprObj;
        } else {
            *(unsigned int *)(((*(int *)((_hNewFather + 0xC))) + 0x14)) = _hSprObj;
        }
        *(unsigned int *)((_hNewFather + 0xC)) = _hSprObj;
    }
    *(unsigned int *)((_hNewFather + 0x10)) = ((*(int *)((_hNewFather + 0x10))) + 0x1);
    return (HIE_fn_vComputeNewRelativeMatrix(_hSprObj, _hNewFather, _hSprObj, 0x0));
}

int HIE_fn_vInvalidateHierarchy(int _hSprObj)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((_hSprObj + 0x8));
    t1 = (HIE_fn_vInvalidateOneGlobalMatrix(_hSprObj));
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = ((int (*)(int))(HIE_fn_vInvalidateHierarchy))(t2);
            t2 = (*(int *)((t2 + 0x14)));
            if (t2 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

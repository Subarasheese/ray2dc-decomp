struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_uint { unsigned int v; };
struct o0_int { int v; };
struct o838_int { char p[0x838]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };

int FUN_0c187a88(int, int, int);
int FUN_8c03bdd6(int);
int FUN_8c058840(void);
int FUN_8c0639a0(int);
int FUN_8c0639a8(int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c096456(int);
int FUN_8c0976c0(int);
int FUN_8c097c80(void);
int SND_fn_bEndInitBank(int a4);
int SND_fn_bInitBank2(int a4);
int SND_fn_bLoadResBinarySnd(int, int, int);
int SND_fn_bUnLoadBinaryBank(int);
int SND_fn_pGetBinEvent(int);
int SND_fn_pGetBinRes(int);
int SND_fn_pStGetBankDescriptor(int a4);
int SND_fn_vDesInitBankSnd(void);
int SND_fn_vDisplayError(void);
int SND_fn_vResolveFileName(int, int);
int SND_fn_vStopBeforeUnLoadResSnd(int);
int SND_fn_vUnLoadResSnd(int);
int SND_pc_fn_bLinkBinRefField(int);
int SND_pc_fn_bLoadBankBnmFile(int a4);
int SND_pc_fn_pstCreateBankDescriptor(int a4, int a5);
int sprintf(int, int, int, int, int, int);
int strncpy(int, int, int);
int thunk_FUN_8c012acc(int);

int SND_fn_pStGetBankDescriptor(int lId)
{
    register int t1;

    t1 = *(int *)0x8C2D494C;
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == lId) {
                break;
            }
            t1 = (*(int *)((t1 + 0x28)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}

int SND_pc_fn_pstCreateBankDescriptor(int lBankId, int lLevel)
{
    int stk[69];
    register int t0;
    register int t15;
    register int t43;

    *(unsigned int *)(((int)stk + 8)) = lBankId;
    *(unsigned int *)(((int)stk + 12)) = lLevel;
    t0 = FUN_8c063d46(0x8, 0x34);
    FUN_8c0686b8(t0, 0x0, 0x34);
    *(unsigned int *)((t0 + 0x28)) = 0x0;
    *(unsigned int *)((t0 + 0x2C)) = 0x0;
    *(unsigned int *)((t0 + 0x30)) = 0x0;
    if ((*(int *)((t0 + 0x28))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x28))) + 0x2C)) = (*(int *)((t0 + 0x2C)));
    }
    if ((*(int *)((t0 + 0x2C))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x2C))) + 0x28)) = (*(int *)((t0 + 0x28)));
    }
    if ((*(int *)((t0 + 0x30))) != 0) {
        t15 = *(int *)((t0 + 0x30));
        *(unsigned int *)((t15 + 0x8)) = ((*(int *)((t15 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t0 + 0x30))) + 0x0))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x30))) + 0x0)) = (*(int *)((t0 + 0x28)));
        }
        if ((*(int *)(((*(int *)((t0 + 0x30))) + 0x4))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x30))) + 0x4)) = (*(int *)((t0 + 0x2C)));
        }
    }
    *(unsigned int *)((t0 + 0x28)) = 0x0;
    *(unsigned int *)((t0 + 0x2C)) = 0x0;
    *(unsigned int *)((t0 + 0x30)) = 0x0;
    *(unsigned int *)((t0 + 0x28)) = 0x0;
    *(unsigned int *)((t0 + 0x2C)) = ((((struct o4_int *)0x8C2D494C)->v));
    *(unsigned int *)((t0 + 0x30)) = 0x8C2D494C;
    if (((((struct o0_int *)0x8C2D494C)->v)) == 0) {
        (((struct o0_uint *)0x8C2D494C)->v) = t0;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C2D494C)->v)) + 0x28)) = t0;
    }
    (((struct o4_uint *)0x8C2D494C)->v) = t0;
    (((struct o8_uint *)0x8C2D494C)->v) = (((((struct o8_int *)0x8C2D494C)->v)) + 0x1);
    *(unsigned int *)((t0 + 0x0)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((int)stk + 16)) = (t0 + 0x8);
    t43 = (*(int *)(((int)stk + 8)));
    *(int *)((int)stk + 4) = t43;
    *(int *)((int)stk + 0) = 0x8C0BADAC;
    sprintf((((int)stk + 0) + 0x14), 0x0, 0x0, 0x0, 0x8C0BADAC, t43);
    strncpy((*(int *)(((int)stk + 16))), (((int)stk + 8) + 0xC), 0xD);
    *(unsigned int *)((t0 + 0x1C)) = 0x0;
    *(unsigned int *)((t0 + 0x20)) = 0x0;
    *(unsigned int *)((t0 + 0x24)) = 0x0;
    if ((*(int *)(((int)stk + 12))) == -1) {
        *(unsigned int *)((t0 + 0x4)) = 0xFFFFFFFF;
    } else {
        *(unsigned int *)((t0 + 0x4)) = ((int)0x1 << (int)(*(int *)(((int)stk + 12))));
    }
    return t0;
}

int SND_pc_fn_bLoadBankBnmFile(int pElt)
{
    int stk[70];
    register int t1;
    register int t25;
    register int t3;
    register int t4;
    register int t14;
    register int t16;
    register int t18;
    register int t22;

    *(unsigned int *)((pElt + 0x1C)) = 0x2;
    SND_fn_vResolveFileName((pElt + 0x8), (((int)stk + 0) + 0x18));
    t1 = FUN_8c0639a0((((int)stk + 0) + 0x18));
    t25 = 0x0;
    if (t1 != 0) {
        FUN_8c0639a8(t1, 0x18, ((int)stk + 0));
        t3 = *(int *)(((int)stk + 20));
        t4 = FUN_8c063d46(0x2, t3);
        *(unsigned int *)((pElt + 0x20)) = t4;
        FUN_0c187a88(t4, ((int)stk + 0), 0x18);
        FUN_8c0639a8(t1, t3, ((*(int *)((pElt + 0x20))) + 0x18));
        FUN_8c03bdd6(t1);
        *(unsigned int *)0x8C2CBD94 = ((*(int *)0x8C2CBD94) + ((((((struct o838_int *)(t1))->v)) + 0x7FF) & 0xFFFFF800));
        *(volatile int *)0x8C2CBD8C;
        FUN_8c058840();
        thunk_FUN_8c012acc(t1);
        t14 = *(int *)((pElt + 0x20));
        *(unsigned int *)((t14 + 0x4)) = ((*(int *)((t14 + 0x4))) + t14);
        t16 = *(int *)((pElt + 0x20));
        *(unsigned int *)((t16 + 0xC)) = ((*(int *)((t16 + 0xC))) + t16);
        t18 = *(int *)((pElt + 0x20));
        *(unsigned int *)((pElt + 0x24)) = (((*(int *)((t18 + 0x10))) * 0x64) + (*(int *)((t18 + 0xC))));
        t22 = FUN_8c0976c0((*(int *)((pElt + 0x0))));
        t25 = 0x1;
        if (t22 == 0) {
            t25 = 0x0;
        }
    }
    return t25;
}

int SND_fn_bEndInitBank(int pElt)
{
    int stk[28];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_4 = pElt;
    *(unsigned int *)(((int)stk + 8)) = 0x1;
    v0_6 = *(int *)((v0_4 + 0x20));
    v0_5 = (0x0);
    v0_3 = (v0_6);
    v0_2 = ((*(int *)((v0_6 + 0x4))));
    v0_0 = (v0_4);
    v0_1 = (0x0);
    if (((int)(*(int *)((v0_6 + 0x8))) <= 0)) goto L_8C0617E4;
    L_8C0617D6:;
    SND_pc_fn_bLinkBinRefField(v0_2);
    v0_4 = (int)(v0_5 + 0x1) < (int)(*(int *)((v0_3 + 0x8)));
    v0_5 = ((v0_5 + 0x1));
    v0_2 = ((v0_2 + 0x20));
    if (v0_4) goto L_8C0617D6;
    L_8C0617E4:;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_2 = *(int *)0x8C2E2CA4;
    v0_4 = (v0_2);
    if ((v0_2 == 0)) goto L_8C061826;
    L_8C0617EE:;
    if (((*(int *)((v0_4 + 0x8))) != (*(int *)((v0_0 + 0x0))))) goto L_8C061820;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    L_8C061826:;
    v0_2 = *(int *)(((*(int *)((v0_0 + 0x20))) + 0xC));
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_5 = (0x8C0633E0);
    v0_2 = (v0_2);
    v0_3 = (0x8C0BADB8);
    if (((int)(*(int *)(((*(int *)((v0_0 + 0x20))) + 0x10))) <= 0)) goto L_8C0618C8;
    L_8C061838:;
    FUN_0c187a88((((int)stk + 0) + 0xC), v0_2, 0x64);
    v0_4 = *(int *)(((int)stk + 16));
    v0_5 = (v0_4);
    v0_3 = (v0_1);
    v0_6 = (0x1);
    if ((v0_4 == 1)) goto L_8C061872;
    if ((v0_5 == 2)) goto L_8C0618A2;
    if ((v0_5 == 3)) goto L_8C061892;
    if ((v0_5 == 4)) goto L_8C061892;
    if ((v0_5 == 5)) goto L_8C061892;
    if ((v0_5 == 8)) goto L_8C061892;
    if ((v0_5 == 6)) goto L_8C061892;
    if ((v0_5 == 11)) goto L_8C061892;
    if ((v0_5 == 10)) goto L_8C061892;
    SND_fn_vDisplayError();
    *(unsigned int *)((v0_2 + 0x4)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    v0_6 = (v0_1);
    L_8C0618A2:;
    if ((v0_6 == 0)) goto L_8C0618B8;
    v0_3 = (SND_fn_bLoadResBinarySnd((((int)stk + 0) + 0xC), v0_2, v0_3)) != 0;
    if (v0_3) goto L_8C0618B8;
    *(unsigned int *)((v0_2 + 0x4)) = v0_1;
    L_8C0618B8:;
    v0_3 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_3 + 0x1);
    v0_2 = ((v0_2 + 0x64));
    if (((int)(v0_3 + 0x1) < (int)(*(int *)(((*(int *)((v0_0 + 0x20))) + 0x10))))) goto L_8C061838;
    L_8C0618C8:;
    v0_5 = (0x8C096456);
    v0_3 = (v0_1);
    v0_2 = ((*(int *)(((*(int *)((v0_0 + 0x20))) + 0xC))));
    L_8C0618E6:;
    if (((int)v0_3 < (int)(*(int *)(((*(int *)((v0_0 + 0x20))) + 0x10))))) goto L_8C0618D2;
    return (*(int *)(((int)stk + 8)));
    L_8C0618D2:;
    if (((*(int *)((v0_2 + 0x4))) != 11)) goto L_8C0618E2;
    v0_4 = (FUN_8c096456(v0_2)) != 0;
    if (v0_4) goto L_8C0618E2;
    *(unsigned int *)((v0_2 + 0x4)) = v0_1;
    L_8C0618E2:;
    v0_3 = ((v0_3 + 0x1));
    v0_2 = ((v0_2 + 0x64));
    goto L_8C0618E6;
    L_8C061892:;
    v0_3 = ((*(int *)((v0_0 + 0x24))));
    goto L_8C0618A2;
    L_8C061872:;
    if (((*(int *)(((int)stk + 56))) == 0)) goto L_8C06187C;
    v0_3 = (v0_1);
    goto L_8C0618A2;
    L_8C06187C:;
    if (((*(int *)(((int)stk + 80))) != 1)) goto L_8C061888;
    v0_3 = ((*(int *)(((int)stk + 4))));
    goto L_8C0618A2;
    L_8C061888:;
    SND_fn_vDisplayError();
    goto L_8C0618A2;
    L_8C061820:;
    v0_2 = *(int *)((v0_4 + 0x30));
    v0_4 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0617EE;
    goto L_8C061826;
}

int SND_pc_fn_bLinkBinRefField(int pEvent2)
{
    register int t0;
    register int t61;

    t0 = *(int *)((pEvent2 + 0x4));
    if ((unsigned int)(t0 - 1) >= (unsigned int)0xB) {
        SND_fn_vDisplayError();
        t61 = 0x0;
    } else {
        switch (((t0 - 1) << 1)) {
            case 0:
            {
                if ((*(int *)((pEvent2 + 0x8))) == -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinRes((*(int *)((pEvent2 + 0x8)))));
                }
            }
                break;
            case 2:
            {
                if ((*(int *)((pEvent2 + 0x8))) != -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinEvent((*(int *)((pEvent2 + 0x8)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                }
            }
                break;
            case 4:
            {
            }
                break;
            case 6:
            {
                if ((*(int *)((pEvent2 + 0x8))) != -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinEvent((*(int *)((pEvent2 + 0x8)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                }
                if ((*(int *)((pEvent2 + 0xC))) != -1) {
                    *(unsigned int *)((pEvent2 + 0xC)) = (SND_fn_pGetBinEvent((*(int *)((pEvent2 + 0xC)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0xC)) = 0x0;
                }
            }
                break;
            case 8:
            {
                if ((*(int *)((pEvent2 + 0x8))) != -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinEvent((*(int *)((pEvent2 + 0x8)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                }
                if ((*(int *)((pEvent2 + 0xC))) != -1) {
                    *(unsigned int *)((pEvent2 + 0xC)) = (SND_fn_pGetBinEvent((*(int *)((pEvent2 + 0xC)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0xC)) = 0x0;
                }
            }
                break;
            case 10:
            case 12:
            case 14:
            {
                if ((*(int *)((pEvent2 + 0x8))) != -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinRes((*(int *)((pEvent2 + 0x8)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                }
            }
                break;
            case 16:
            case 20:
            {
            }
                break;
            default:
            {
                if ((*(int *)((pEvent2 + 0x8))) != -1) {
                    *(unsigned int *)((pEvent2 + 0x8)) = (SND_fn_pGetBinRes((*(int *)((pEvent2 + 0x8)))));
                } else {
                    *(unsigned int *)((pEvent2 + 0x8)) = 0x0;
                }
            }
                break;
        }
        t61 = 0x1;
    }
    return t61;
}

int SND_fn_vDesInitBankSnd(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2D494C;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x28)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            SND_fn_bUnLoadBinaryBank((*(int *)((t1 + 0x0))));
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x28)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
    }
    return FUN_8c097c80();
}

int SND_fn_pGetBinEvent(int ulBinId)
{
    register int t0;
    register int t1;

    if (ulBinId != -1) {
        t0 = SND_fn_pStGetBankDescriptor(((unsigned int)ulBinId >> 16));
        if (t0 != 0) {
            t1 = *(int *)((t0 + 0x20));
            t0 = 0x0;
            if ((int)(unsigned short)ulBinId < (int)(*(int *)((t1 + 0x8)))) {
                t0 = ((*(int *)((t1 + 0x4))) + ((((unsigned short)ulBinId << 2) << 2) << 1));
            }
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

int SND_fn_pGetBinRes(int _ulBinId)
{
    register int t0;
    register int t1;

    if (_ulBinId != -1) {
        t0 = SND_fn_pStGetBankDescriptor(((unsigned int)_ulBinId >> 16));
        if (t0 != 0) {
            t1 = *(int *)((t0 + 0x20));
            t0 = 0x0;
            if ((int)(unsigned short)_ulBinId < (int)(*(int *)((t1 + 0x10)))) {
                t0 = ((*(int *)((t1 + 0xC))) + ((unsigned short)_ulBinId * 0x64));
            }
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

int SND_fn_bInitBank2(int a4)
{
    int t0;
    register int t1;

    t0 = SND_fn_pStGetBankDescriptor(a4);
    if (t0 == 0) {
        t1 = (SND_pc_fn_pstCreateBankDescriptor(a4, 0xFFFFFFFF));
    } else {
        if (0xFFFFFFFF == -1) {
            *(unsigned int *)((t0 + 0x4)) = 0xFFFFFFFF;
        } else {
            *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) & 0x0);
        }
        t1 = t0;
    }
    t0 = *(int *)((t1 + 0x1C));
    if ((t0 != 3) && (t0 != 1)) {
        if (t0 != 4) {
            if (t0 != 0) {
            } else {
                *(unsigned int *)((t1 + 0x1C)) = 0x4;
            }
        }
    } else {
        *(unsigned int *)((t1 + 0x1C)) = 0x1;
    }
    return 0x1;
}

int SND_fn_bUnLoadBinaryBank(int _iBankNum)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = SND_fn_pStGetBankDescriptor(_iBankNum);
    t3 = 0x0;
    if (t2 == 0) {
    } else {
        if ((*(int *)((t2 + 0x20))) != 0) {
            t4 = *(int *)(((*(int *)((t2 + 0x20))) + 0xC));
            if ((int)(*(int *)(((*(int *)((t2 + 0x20))) + 0x10))) > 0) {
                t5 = 0x0;
                t6 = t4;
                for (;;) {
                    SND_fn_vStopBeforeUnLoadResSnd(t6);
                    t5 = (t5 + 0x1);
                    t6 = (t6 + 0x64);
                    if ((int)t5 >= (int)(*(int *)(((*(int *)((t2 + 0x20))) + 0x10)))) {
                        break;
                    }
                }
            }
            t4 = *(int *)(((*(int *)((t2 + 0x20))) + 0xC));
            if ((int)(*(int *)(((*(int *)((t2 + 0x20))) + 0x10))) > 0) {
                t5 = 0x0;
                t6 = t4;
                for (;;) {
                    SND_fn_vUnLoadResSnd(t6);
                    t5 = (t5 + 0x1);
                    t6 = (t6 + 0x64);
                    if ((int)t5 >= (int)(*(int *)(((*(int *)((t2 + 0x20))) + 0x10)))) {
                        break;
                    }
                }
            }
            FUN_8c064160(0x2, (*(int *)((t2 + 0x20))));
        }
        t4 = (((struct o4_int *)0x8C2E2CA4)->v);
        t5 = t4;
        if (((*(int *)((t4 + 0x8))) != _iBankNum) && (t0 = *(int *)((t4 + 0x34)), t0 != 0)) {
            t6 = t0;
            t0 = t4;
            for (;;) {
                t0 = (*(int *)((t0 + 0x34)));
                if (((*(int *)((t0 + 0x8))) != _iBankNum) && (t1 = *(int *)((t0 + 0x34)), t6 = t1, t6 != 0)) continue;
                break;
            }
            t5 = t0;
        }
        if ((*(int *)((t5 + 0x8))) == _iBankNum) {
            t0 = t5;
            for (;;) {
                if ((*(int *)((t0 + 0x10))) == 0x42534F53) {
                    t1 = (*(int *)((t0 + 0x18)));
                    if ((unsigned int)t1 < (unsigned int)((((struct oC_int *)0x8C2E2CA4)->v))) {
                        (((struct oC_uint *)0x8C2E2CA4)->v) = (*(int *)((t0 + 0x18)));
                    }
                    *(unsigned int *)0x8C0C932C = ((*(int *)0x8C0C932C) - 1);
                }
                t1 = (*(int *)((t0 + 0x30)));
                if (t1 != 0) {
                    t1 = (*(int *)((t0 + 0x30)));
                    *(unsigned int *)((t1 + 0x34)) = (*(int *)((t0 + 0x34)));
                }
                t1 = (*(int *)((t0 + 0x34)));
                if (t1 != 0) {
                    t1 = (*(int *)((t0 + 0x34)));
                    *(unsigned int *)((t1 + 0x30)) = (*(int *)((t0 + 0x30)));
                }
                t1 = (*(int *)((t0 + 0x38)));
                if (t1 != 0) {
                    t1 = (*(int *)((t0 + 0x38)));
                    *(unsigned int *)((t1 + 0x8)) = ((*(int *)((t1 + 0x8))) - 1);
                    t1 = (*(int *)((t0 + 0x38)));
                    if ((*(int *)((t1 + 0x0))) == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x38))) + 0x0)) = (*(int *)((t0 + 0x30)));
                    }
                    t1 = (*(int *)((t0 + 0x38)));
                    if ((*(int *)((t1 + 0x4))) == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x38))) + 0x4)) = (*(int *)((t0 + 0x34)));
                    }
                }
                *(unsigned int *)((t0 + 0x30)) = 0x0;
                *(unsigned int *)((t0 + 0x34)) = 0x0;
                *(unsigned int *)((t0 + 0x38)) = 0x0;
                FUN_8c064160(0x2, t0);
                t0 = ((((struct o4_int *)0x8C2E2CA4)->v));
                t1 = (*(int *)((t0 + 0x8)));
                if (t1 != _iBankNum) {
                    break;
                }
            }
        }
        t0 = (((struct o0_int *)0x8C2E2CA4)->v);
        if (t0 != 0) {
            t1 = t0;
            for (;;) {
                if ((*(int *)((t1 + 0x8))) == _iBankNum) {
                    *(unsigned int *)((t1 + 0x4)) = 0x0;
                }
                t1 = (*(int *)((t1 + 0x30)));
                if (t1 == 0) {
                    break;
                }
            }
        }
        if ((*(int *)((t2 + 0x28))) != 0) {
            *(unsigned int *)(((*(int *)((t2 + 0x28))) + 0x2C)) = (*(int *)((t2 + 0x2C)));
        }
        if ((*(int *)((t2 + 0x2C))) != 0) {
            *(unsigned int *)(((*(int *)((t2 + 0x2C))) + 0x28)) = (*(int *)((t2 + 0x28)));
        }
        if ((*(int *)((t2 + 0x30))) != 0) {
            t0 = *(int *)((t2 + 0x30));
            *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
            if ((*(int *)(((*(int *)((t2 + 0x30))) + 0x0))) == t2) {
                *(unsigned int *)(((*(int *)((t2 + 0x30))) + 0x0)) = (*(int *)((t2 + 0x28)));
            }
            if ((*(int *)(((*(int *)((t2 + 0x30))) + 0x4))) == t2) {
                *(unsigned int *)(((*(int *)((t2 + 0x30))) + 0x4)) = (*(int *)((t2 + 0x2C)));
            }
        }
        *(unsigned int *)((t2 + 0x28)) = 0x0;
        *(unsigned int *)((t2 + 0x2C)) = 0x0;
        *(unsigned int *)((t2 + 0x30)) = 0x0;
        FUN_8c064160(0x8, t2);
        t3 = 0x1;
    }
    return t3;
}

typedef struct { int w[1]; } Stk1;
typedef struct { int w[4]; } Stk4;
struct o40_int { char p[0x40]; int v; };
/* Straight-line functions with calls and guards (batch gen_ez): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;

int FUN_0c187a88(int, int, int, int);
int FUN_8c064160(int, int);
int SND_fn_bIsResourceSwitch(Stk1);
int SND_fn_bLoadResBinarySwitch(int a4, int a5, int a6);
int SND_fn_bLoadResBinarySwitchOld(int a4, int a5, int a6, int a7);
int SND_fn_bTestIsPlayingSnd(int, int, int, int);
int SND_fn_bTestIsPlayingSwitch(int a4, int a5, int a6, int a7);
int SND_fn_lGetSwitchIndice(int, int, int, int, int);
int SND_fn_pGetBinRes(int a4);
int SND_fn_rGetPosSnd(int, int, int, int);
int SND_fn_rGetPosSwitch(int a4, int a5, int a6, int a7);
int SND_fn_tdGetEffectiveResourceSwitch(int a4, int a5, Stk2 s);
int SND_fn_vConvertResDiskToMemSwitch(int a4, int a5);
int SND_fn_vResumeSnd(int a4, int a5, int a6, int a7);
void SND_fn_vResumeSwitch(int a4, int a5, int a6, int a7);
int SND_fn_vStopSnd(int a4, int a5, int a6, int a7);
int SND_fn_vStopSwitch(int a4, int a5, int a6, int a7);

int SND_fn_tdGetEffectiveResourceSwitch(int a4, int a5, Stk2 s)
{
    int stk[4];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_5 = a4;
    v0_7 = a5;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x0)) = s.w[1];
    v0_1 = (v0_5);
    v0_2 = (0x1);
    v0_3 = (0x0);
    v0_0 = ((((int)stk + 4) + 0x8));
    v0_4 = (0x1);
    if ((s.w[1] == 0)) goto L_8C095BC6;
    v0_5 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_5;
    { Stk1 w_; w_.w[0] = v0_5; v0_5 = SND_fn_bIsResourceSwitch(w_); }   /* manual: the stack words by value, in their place on the stack */
    R0 = (v0_5);
    if ((v0_5 == 0)) goto L_8C095BC6;
    L_8C095B18:;
    v0_5 = *(signed char *)(((*(int *)((v0_0 + 0x0))) + 0xC));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    v0_6 = *(int *)((v0_1 + 0x20));
    R0 = (v0_6);
    v0_4 = ((v0_4 * (unsigned char)v0_5));
    if (((v0_6 & 32) == 0)) goto L_8C095B4C;
    v0_5 = *(int *)((v0_1 + 0x24));
    v0_6 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_6;
    v0_5 = SND_fn_lGetSwitchIndice(((((struct o40_int *)(((((v0_5 - 2) << 2) << 1) + v0_1)))->v)), (*(int *)(((((((v0_5 - 2) << 2) << 1) + v0_1) + 0x40) + 0x4))), R6, R7, v0_6);
    R0 = (v0_5);
    v0_6 = (v0_5);
    L_8C095B50:;
    v0_8 = *(int *)((v0_0 + 0x0));
    v0_5 = ((v0_8 + 0x14));
    v0_7 = ((*(int *)(((v0_8 + 0x14) + 0x0))));
    R6 = (v0_3);
    R7 = (v0_3);
    if (((int)(*(int *)(((v0_8 + 0x14) + 0x4))) <= 0)) goto L_8C095B78;
    L_8C095B60:;
    if (((*(int *)((v0_7 + 0x4))) != v0_6)) goto L_8C095B6E;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)((v0_7 + 0x0)));
    R7 = (v0_2);
    L_8C095B78:;
    v0_6 = ((*(int *)((v0_0 + 0x0))));
    if ((R7 != 0)) goto L_8C095BB4;
    v0_7 = *(int *)((v0_6 + 0x24));
    R0 = (v0_7);
    if ((v0_7 == -1)) goto L_8C095BB2;
    v0_7 = ((*(int *)((v0_5 + 0x0))));
    R6 = (v0_3);
    R7 = (v0_3);
    if (((int)(*(int *)((v0_5 + 0x4))) <= 0)) goto L_8C095BAA;
    L_8C095B90:;
    if (((*(int *)((v0_7 + 0x4))) != (*(int *)((v0_6 + 0x24))))) goto L_8C095BA0;
    v0_5 = *(int *)((v0_7 + 0x0));
    *(unsigned int *)((v0_0 + 0x0)) = v0_5;
    R0 = (v0_5);
    R7 = (v0_2);
    L_8C095BAA:;
    if ((R7 != 0)) goto L_8C095BB4;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    L_8C095BB4:;
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_8C095BC6;
    v0_5 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_5;
    { Stk1 w_; w_.w[0] = v0_5; v0_5 = SND_fn_bIsResourceSwitch(w_); }   /* manual: the stack words by value, in their place on the stack */
    R0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C095B18;
    L_8C095BC6:;
    if (((int)(*(int *)(((int)stk + 4))) <= (int)v0_2)) goto L_8C095BDA;
    v0_1 = (int)((unsigned int)v0_4 / (unsigned int)(*(int *)(((int)stk + 4))));
    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_1;
    R0 = (v0_1);
    L_8C095BDE:;
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((v0_0 + 0x0)));
    return R0;
    L_8C095BDA:;
    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_4;
    goto L_8C095BDE;
    L_8C095BA0:;
    v0_8 = (int)(R6 + 0x1) < (int)(*(int *)((v0_5 + 0x4)));
    v0_7 = ((v0_7 + 0x8));
    R6 = ((R6 + 0x1));
    if (v0_8) goto L_8C095B90;
    goto L_8C095BAA;
    L_8C095BB2:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    goto L_8C095BB4;
    L_8C095B6E:;
    v0_8 = (int)(R6 + 0x1) < (int)(*(int *)((v0_5 + 0x4)));
    v0_7 = ((v0_7 + 0x8));
    R6 = ((R6 + 0x1));
    if (v0_8) goto L_8C095B60;
    goto L_8C095B78;
    L_8C095B4C:;
    v0_6 = ((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x24))));
    goto L_8C095B50;
}

int SND_fn_bTestIsPlayingSwitch(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((*(int *)((a4 + 0x18))) != 0) {
        t0 = SND_fn_bTestIsPlayingSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
        if (t0 != 0) {
            return 0x1;
        }
    }
    if ((*(int *)((a4 + 0x10))) != 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x10)))))((*(int *)((a4 + 0x14))), a5, a6, a7);
    }
    FUN_8c064160(0x5, a4);
    return 0x0;
}

int SND_fn_vStopSwitch(int a4, int a5, int a6, int a7)
{
    register int t10;

    if ((*(int *)((a4 + 0x18))) != 0) {
        SND_fn_vStopSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    if ((*(int *)((a4 + 0x10))) != 0) {
        t10 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x10)))))((*(int *)((a4 + 0x14))), a5, a6, a7);
    }
    return FUN_8c064160(0x5, a4);
}

void SND_fn_vResumeSwitch(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        SND_fn_vResumeSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
    return;
    }
}

int SND_fn_rGetPosSwitch(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        return SND_fn_rGetPosSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int SND_fn_vConvertResDiskToMemSwitch(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    return t3;
}

int SND_fn_bLoadResBinarySwitch(int _pBRDisk, int _pBRMem, int pDataBloc)
{
    register int t0;
    register int t2;

    *(unsigned int *)((_pBRMem + 0x14)) = ((*(int *)((_pBRDisk + 0x10))) + pDataBloc);
    t0 = *(int *)((_pBRDisk + 0x20));
    *(unsigned int *)((_pBRMem + 0x18)) = t0;
    t2 = *(int *)((_pBRMem + 0x14));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0x0)) = (SND_fn_pGetBinRes((*(int *)((t2 + 0x0)))));
            t2 = (t2 + 0x8);
            if ((int)t0 >= (int)(*(int *)((_pBRMem + 0x18)))) {
                break;
            }
        }
    }
    SND_fn_vConvertResDiskToMemSwitch(_pBRDisk, _pBRMem);
    return 0x1;
}

int SND_fn_bLoadResBinarySwitchOld(int a4, int a5, int a6, int a7)
{
    int stk[27];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_0c187a88((((int)stk + 0) + 0x8), a4, 0x64, a7);
    *(unsigned int *)(((int)stk + 12)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)(((int)stk + 52)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    return (SND_fn_bLoadResBinarySwitch((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4)))));
}

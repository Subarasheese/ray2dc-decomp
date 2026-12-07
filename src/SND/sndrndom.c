/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;

int FUN_0c187a88(int, int, int, int);
int FUN_8c064160(int, int);
int SND_fn_bLoadResBinaryRandom(int a4, int a5, int a6);
int SND_fn_bSetParamRandom(int a4, int a5, int a6, int a7);
int SND_fn_bSetParamSnd(int, int);
int SND_fn_bTestIsPlayingRandom(int a4, int a5, int a6, int a7);
int SND_fn_bTestIsPlayingSnd(int a4, int a5, int a6, int a7);
int SND_fn_pGetBinRes(int a4);
int SND_fn_rGetRandomSnd(int);
int SND_fn_tdGetEffectiveResourceRandom(Stk2 s);
int SND_fn_tdGetResourceChoosenRandom(Stk2 s);
int SND_fn_vConvertResDiskToMemRandom(int a4, int a5);
void SND_fn_vResumeRandom(int a4, int a5, int a6, int a7);
int SND_fn_vResumeSnd(int a4, int a5, int a6, int a7);
int SND_fn_vStopRandom(int a4, int a5, int a6, int a7);
int SND_fn_vStopSnd(int, int, int, int);

int SND_fn_tdGetEffectiveResourceRandom(Stk2 s)
{
    int stk[21];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    stk[11] = s.w[0];
    stk[12] = s.w[1];
    v0_4 = *(int *)(((((int)stk + 4) + 0x2C) + 0x0));
    *(unsigned int *)(((((int)stk + 4) + 0x4) + 0x0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFFE;
    v0_6 = *(int *)(((((int)stk + 4) + 0x2C) + 0x0));
    v0_0 = ((((int)stk + 4) + 0x2C));
    v0_3 = (v0_6);
    v0_1 = (0xFFFFFFFF);
    v0_2 = ((((int)stk + 4) + 0x4));
    v0_4 = ((v0_4 + 0x14));
    v0_5 = (0xFFFFFFFE);
    if (((int)(*(int *)((v0_6 + 0x24))) < 0)) goto L_8C094B4C;
    v0_6 = *(int *)((v0_3 + 0x24));
    if (((*(int *)((((((v0_6 << 1) + v0_6) << 2) + (*(int *)((v0_4 + 0x14)))) + 0x8))) != 0)) goto L_8C094B4C;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_3 + 0x24)));
    L_8C094B4C:;
    if (((int)(*(int *)((v0_3 + 0x20))) < 0)) goto L_8C094B6A;
    v0_6 = *(int *)((v0_3 + 0x20));
    if (((*(int *)((((((v0_6 << 1) + v0_6) << 2) + (*(int *)((v0_4 + 0x14)))) + 0x8))) != 0)) goto L_8C094B78;
    v0_5 = ((*(int *)((v0_3 + 0x20))));
    L_8C094B78:;
    v0_8 = SND_fn_rGetRandomSnd(0x10000);
    v0_3 = (0x0);
    v0_7 = (v0_8);
    v0_6 = (0x0);
    if (((int)v0_8 >= (int)(*(int *)((v0_4 + 0x4))))) goto L_8C094B92;
    if ((v0_5 != -1)) goto L_8C094BDE;
    L_8C094B92:;
    v0_8 = ((*(int *)((v0_4 + 0x14))));
    v0_9 = (v0_6);
    v0_10 = (0x1);
    v0_7 = ((v0_7 - (*(int *)((v0_4 + 0x4)))));
    if (((int)(*(int *)((v0_4 + 0x18))) <= 0)) goto L_8C094BC6;
    L_8C094BA2:;
    if (((int)v0_7 > (int)(*(int *)((v0_8 + 0x4))))) goto L_8C094BB8;
    if (((*(int *)(((int)stk + 4))) == v0_9)) goto L_8C094BB8;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)((v0_8 + 0x0)));
    v0_3 = (v0_10);
    v0_1 = (v0_9);
    L_8C094BC6:;
    if ((v0_3 != 0)) goto L_8C094BE6;
    v0_3 = (v0_10);
    if ((v0_5 == 0)) goto L_8C094BDA;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)(((*(int *)((v0_4 + 0x14))) + 0x0)));
    v0_1 = (v0_6);
    L_8C094BDE:;
    if ((v0_3 != 0)) goto L_8C094BE6;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    v0_1 = (0xFFFFFFFF);
    L_8C094BE6:;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x20)) = v0_1;
    v0_3 = (v0_1);
    if ((v0_1 == -1)) goto L_8C094BF4;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x24)) = v0_1;
    L_8C094BF4:;
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((v0_2 + 0x0)));
    return v0_3;
    L_8C094BDA:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    v0_1 = (0xFFFFFFFF);
    goto L_8C094BDE;
    L_8C094BB8:;
    v0_11 = (int)(v0_9 + 0x1) < (int)(*(int *)((v0_4 + 0x18)));
    v0_7 = (v0_7 - (*(int *)((v0_8 + 0x4))));
    v0_8 = ((v0_8 + 0xC));
    v0_9 = ((v0_9 + 0x1));
    v0_7 = v0_7;
    if (v0_11) goto L_8C094BA2;
    goto L_8C094BC6;
    L_8C094B6A:;
    if (((*(int *)((v0_3 + 0x20))) != -1)) goto L_8C094B78;
    if (((*(int *)((v0_3 + 0x1C))) != 0)) goto L_8C094B78;
    v0_5 = (0xFFFFFFFF);
    goto L_8C094B78;
}

int SND_fn_tdGetResourceChoosenRandom(Stk2 s)
{
    int t0;
    register int t1;

    t1 = *(int *)((s.w[1] + 0x20));
    if ((t1 != -1) && (t0 = *(int *)((s.w[1] + 0x2C)), (int)t1 < (int)t0)) {
        t0 = *(int *)((s.w[1] + 0x20));
        *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((((((t0 << 1) + t0) << 2) + (*(int *)((s.w[1] + 0x28)))) + 0x0)));
        return t1;
    }
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)0x8C0C6EE0);
    return 0x8C0C6EE0;
}

int SND_fn_bSetParamRandom(int a4, int a5, int a6, int a7)
{
    int stk[18];
    register int t7;
    register int t14;

    FUN_0c187a88(((int)stk + 0), a5, 0x48, a7);
    *(unsigned char *)((((int)stk + 0) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)((((int)stk + 0) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0xC)))) >> 7);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((*(int *)((((int)stk + 0) + 0x20))) | 0x4);
    if ((*(int *)((a4 + 0x4))) != 0) {
        t7 = SND_fn_bSetParamSnd((*(int *)((a4 + 0x0))), ((int)stk + 0));
        t14 = 0x1;
        if (t7 != 0) {
        } else {
            FUN_8c064160(0x6, a4);
            t14 = 0x0;
        }
    } else {
        FUN_8c064160(0x6, a4);
        t14 = 0x0;
    }
    return t14;
}

int SND_fn_bTestIsPlayingRandom(int a4, int a5, int a6, int a7)
{
    register int t2;

    if ((*(int *)((a4 + 0x4))) != 0) {
        t2 = SND_fn_bTestIsPlayingSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
        if (t2 != 0) {
            return 0x1;
        }
    }
    FUN_8c064160(0x6, a4);
    return 0x0;
}

int SND_fn_vStopRandom(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        SND_fn_vStopSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return FUN_8c064160(0x6, a4);
}

void SND_fn_vResumeRandom(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        SND_fn_vResumeSnd((*(int *)((a4 + 0x0))), a5, a6, a7);
    return;
    }
}

int SND_fn_vConvertResDiskToMemRandom(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = 0xFFFFFFFE;
    *(unsigned int *)((a5 + 0x24)) = 0xFFFFFFFE;
    return t3;
}

int SND_fn_bLoadResBinaryRandom(int _pBRDisk, int _pBRMem, int pDataBloc)
{
    register int t0;
    register int t2;

    *(unsigned int *)((_pBRMem + 0x28)) = ((*(int *)((_pBRDisk + 0x10))) + pDataBloc);
    t0 = *(int *)((_pBRDisk + 0x18));
    *(unsigned int *)((_pBRMem + 0x2C)) = t0;
    t2 = *(int *)((_pBRMem + 0x28));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0x0)) = (SND_fn_pGetBinRes((*(int *)((t2 + 0x0)))));
            t2 = (t2 + 0xC);
            if ((int)t0 >= (int)(*(int *)((_pBRMem + 0x2C)))) {
                break;
            }
        }
    }
    SND_fn_vConvertResDiskToMemRandom(_pBRDisk, _pBRMem);
    return 0x1;
}

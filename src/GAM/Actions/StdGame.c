struct o27_uchar { char p[0x27]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o80_int { char p[0x80]; int v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c03b11e(int);
int FUN_8c044212(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int POS_fn_vGetTranslationVector(int, int);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int SAI_pc_fn_vInsertBoolIfType5(int);
int SAI_pc_fn_vRemoveBoolIfType5(int);
int fn_h_StdGameRealAlloc(void);
int fn_ucIsAnAlwaysModel(int);
int fn_ulStdGameSizeOf(void);
int fn_vSectInfoInitForSingleCharacter(int, int);
int fn_vSetHitPointsMaxToInitValue(int a4);
int fn_vSetHitPointsToInitValue(int a4);
int fn_vStdGameAlloc(int a4);
int fn_vStdGameCopyClone(int a4, int a5, int a6, int a7);
int fn_vStdGameDesinit(int a4, int a5);
int fn_vStdGameFree(int a4);
int fn_vStdGameInit(int a4, int a5, int a6, int a7);
int fn_vStdGameInitValueSAI(int);
int fn_vStdGamePlayerFreeInitValueSAI(int);
int fn_vStdGamePlayerSavedValueSAI(int);

int fn_ulStdGameSizeOf(void)
{
    return 0x30;
}

int fn_vStdGameAlloc(int p_stObject)
{
    register int t14;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x47);
    }
    if ((*(int *)((p_stObject + 0x4))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x4A);
    }
    t14 = fn_h_StdGameRealAlloc();
    *(unsigned int *)((p_stObject + 0x4)) = t14;
    return fn_vStdGameInitValueSAI(t14);
}

int fn_h_StdGameRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ulStdGameSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ulStdGameSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    *(unsigned int *)((t1 + 0x20)) = 0x200000;
    (((struct o26_uchar *)(t1))->v) = 0x46;
    (((struct o27_uchar *)(t1))->v) = 0x50;
    (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) & 0xFE);
    (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) | 0x2);
    (((struct o1D_uchar *)(t1))->v) = 0x0;
    (((struct o1E_uchar *)(t1))->v) = 0x0;
    (((struct o2F_uchar *)(t1))->v) = 0x46;
    return t1;
}

int fn_vStdGameFree(int p_stObject)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x6E);
    }
    if ((*(int *)((p_stObject + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x71);
    }
    SAI_pc_fn_vRemoveBoolIfType5((*(int *)((p_stObject + 0x4))));
    if (p_stObject == (*(int *)(((*(int *)0x8C123CF0) + 0x4)))) {
        fn_vStdGamePlayerFreeInitValueSAI((*(int *)((p_stObject + 0x4))));
    }
    return FUN_8c064eb8((p_stObject + 0x4));
}

int fn_vStdGameInit(int a4, int a5, int a6, int a7)
{
    int stk[10];

    register int R1;
    register int R6;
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
    v0_4 = a4;
    v0_0 = a5;
    v0_1 = a7;
    v0_2 = (0x0);
    v0_3 = (0xFF);
    v0_5 = (0x8C0BA2CC);
    v0_0 = (v0_0);
    v0_1 = (v0_4);
    v0_6 = (0x8C0125CC);
    if ((v0_4 != 0)) goto L_8C0562AA;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x8B;
    v0_4 = v0_5;
    *(int *)((int)stk + 16) = v0_4;
    v0_6 = v0_2;
    *(int *)((int)stk + 12) = v0_6;
    v0_7 = v0_3;
    *(int *)((int)stk + 8) = v0_7;
    v0_8 = v0_3;
    *(int *)((int)stk + 4) = v0_8;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, v0_8, v0_7, v0_6, v0_4, 0x8B);
    L_8C0562AA:;
    if (((*(int *)((v0_1 + 0x4))) != 0)) goto L_8C0562D8;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x8E;
    v0_4 = v0_5;
    *(int *)((int)stk + 16) = v0_4;
    v0_5 = v0_2;
    *(int *)((int)stk + 12) = v0_5;
    v0_6 = v0_3;
    *(int *)((int)stk + 8) = v0_6;
    v0_3 = v0_3;
    *(int *)((int)stk + 4) = v0_3;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, v0_3, v0_6, v0_5, v0_4, 0x8E);
    L_8C0562D8:;
    v0_6 = (v0_0);
    if (!((v0_0 != 6))) goto L_8C0565FC;
    *(unsigned int *)(((*(int *)((v0_1 + 0x4))) + 0x14)) = v0_2;
    FUN_8c044212(v0_1);
    if ((v0_0 == 2)) goto L_8C05630A;
    if ((v0_0 == 4)) goto L_8C05630A;
    if ((v0_0 != 1)) goto L_8C056310;
    v0_2 = (FUN_8c03b11e(v0_1)) == 0;
    if (v0_2) goto L_8C056310;
    goto L_8C05630A;
    L_8C0565FC:;
    return v0_6;
    L_8C05630A:;
    v0_2 = *(int *)((v0_1 + 0x4));
    *(unsigned int *)((v0_2 + 0x20)) = (*(int *)((v0_2 + 0x28)));
    v0_4 = (v0_2);
    L_8C056310:;
    v0_6 = (v0_0);
    v0_2 = (0x8C044260);
    v0_3 = (0x8C0163CE);
    v0_5 = (0x8C055A5C);
    if ((v0_0 == 2)) goto L_8C0563A0;
    if ((v0_6 == 5)) goto L_8C0563E2;
    if ((v0_6 != 4)) goto L_8C056328;
    v0_2 = (unsigned char)(fn_ucIsAnAlwaysModel(v0_1)) == 0;
    if (!(v0_2)) goto L_8C0565AC;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)((v0_1 + 0x4)))))) & 1) == 0)) goto L_8C056460;
    v0_2 = (0x1);
    goto L_8C056462;
    L_8C0565AC:;
    v0_1 = *(int *)((v0_1 + 0x4));
    v0_4 = (v0_1);
    if ((((*(int *)((v0_1 + 0x20))) & 0x80000000) == 0)) goto L_8C0565C4;
    if ((v0_0 != 0)) goto L_8C0565DC;
    (((struct o1D_uchar *)(v0_4))->v) = (*(signed char *)((v0_4 + 0x2C)));
    L_8C0565DC:;
    if ((v0_0 == 2)) goto L_8C0565E8;
    v0_6 = (v0_0);
    if ((v0_0 != 1)) goto L_8C0565FC;
    L_8C0565E8:;
    v0_0 = *(signed char *)((v0_4 + 0x25));
    v0_1 = *(signed char *)(((0x2E + v0_4) + 0x0));
    (((struct o25_uchar *)(v0_4))->v) = ((v0_0 & 0xF8) | v0_1);
    v0_6 = (((v0_0 & 0xF8) | v0_1));
    goto L_8C0565FC;
    L_8C0565C4:;
    if ((v0_0 == 2)) goto L_8C0565D4;
    if ((v0_0 == 4)) goto L_8C0565D4;
    if ((v0_0 != 0)) goto L_8C0565DC;
    L_8C0565D4:;
    (((struct o1D_uchar *)(v0_4))->v) = (*(signed char *)((v0_4 + 0x2C)));
    goto L_8C0565DC;
    L_8C056462:;
    if (((unsigned char)v0_2 == 0)) goto L_8C056484;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)((v0_1 + 0x4)))))) & 2) == 0)) goto L_8C056478;
    v0_3 = (0x1);
    L_8C05647A:;
    if (((unsigned char)v0_3 != 0)) goto L_8C056484;
    goto L_8C0565AC;
    L_8C056484:;
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) & 0xFE);
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) | 0x2);
    goto L_8C0565AC;
    L_8C056478:;
    v0_3 = (0x0);
    goto L_8C05647A;
    L_8C056460:;
    v0_2 = (0x0);
    goto L_8C056462;
    L_8C056328:;
    if ((v0_6 != 3)) goto L_8C056330;
    v0_2 = (unsigned char)(fn_ucIsAnAlwaysModel(v0_1)) == 0;
    if (v0_2) goto L_8C0564AA;
    goto L_8C0565AC;
    L_8C0564AA:;
    if (((unsigned char)(*(signed char *)((0x11 + (*(int *)((v0_1 + 0x4)))))) != 5)) goto L_8C05651E;
    v0_3 = *(int *)((v0_1 + 0x4));
    v0_6 = (0x25);
    v0_2 = (v0_3);
    v0_4 = (0x1);
    if ((((unsigned char)(*(signed char *)((v0_3 + 0x25))) & 0x1) == 0)) goto L_8C056500;
    v0_3 = (v0_4);
    L_8C056502:;
    if (((unsigned char)((((unsigned char)v0_3 == 0)) ? 1 : 0) == 0)) goto L_8C056516;
    v0_3 = (((*(signed char *)((v0_2 + v0_6))) | 0x2));
    L_8C05651C:;
    *(unsigned char *)((v0_2 + v0_6)) = v0_3;
    L_8C05651E:;
    v0_2 = (((struct o80_int *)((*(int *)((v0_1 + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 24)) = v0_2;
    POS_fn_vGetTranslationVector(v0_2, (((int)stk + 24) + 0x4));
    fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), (((int)stk + 24) + 0x4));
    goto L_8C0565AC;
    L_8C056516:;
    v0_3 = (((*(signed char *)((v0_2 + v0_6))) & 0xFD));
    goto L_8C05651C;
    L_8C056500:;
    v0_3 = (0x0);
    goto L_8C056502;
    L_8C056330:;
    if ((v0_6 != 1)) goto L_8C056338;
    SAI_pc_fn_vInsertBoolIfType5((*(int *)((v0_1 + 0x4))));
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) | 0x2);
    v0_4 = (v0_2);
    if ((((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x20))) & 0x80000000) == 0)) goto L_8C05655A;
    fn_vStdGamePlayerSavedValueSAI((*(int *)((v0_1 + 0x4))));
    L_8C05655A:;
    if (((0x8 & (unsigned char)(*(signed char *)(((*(int *)((v0_1 + 0x4))) + 0x25)))) == 0)) goto L_8C0565A0;
    v0_4 = (0x1);
    L_8C0565A2:;
    v0_2 = (unsigned char)v0_4 != 0;
    v0_4 = ((unsigned char)v0_4);
    if (v0_2) goto L_8C0565AC;
    fn_vStdGameInitValueSAI((*(int *)((v0_1 + 0x4))));
    goto L_8C0565AC;
    L_8C0565A0:;
    v0_4 = (0x0);
    goto L_8C0565A2;
    L_8C056338:;
    if ((v0_6 != 0)) goto L_8C056340;
    goto L_8C05655A;
    L_8C056340:;
    goto L_8C0565AC;
    L_8C0563E2:;
    v0_2 = (unsigned char)(fn_ucIsAnAlwaysModel(v0_1)) == 0;
    if (v0_2) goto L_8C0563F0;
    goto L_8C0565AC;
    L_8C0563F0:;
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) | 0x2);
    v0_2 = (((struct o80_int *)((*(int *)((v0_1 + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 24)) = v0_2;
    POS_fn_vGetTranslationVector(v0_2, (((int)stk + 24) + 0x4));
    fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), (((int)stk + 24) + 0x4));
    goto L_8C0565AC;
    L_8C0563A0:;
    v0_2 = (unsigned char)(fn_ucIsAnAlwaysModel(v0_1)) == 0;
    if (v0_2) goto L_8C0563AE;
    goto L_8C0565AC;
    L_8C0563AE:;
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) & 0xFE);
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) | 0x2);
    v0_2 = (((struct o80_int *)((*(int *)((v0_1 + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 24)) = v0_2;
    POS_fn_vGetTranslationVector(v0_2, (((int)stk + 24) + 0x4));
    fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), (((int)stk + 24) + 0x4));
    goto L_8C0565AC;
}

int fn_vStdGameDesinit(int p_stObject, int eObjectInit)
{
    register int t20;
    register int t18;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x10C);
    }
    if ((*(int *)((p_stObject + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA2CC, 0x10F);
    }
    t20 = eObjectInit;
    if ((eObjectInit == 5) || ((eObjectInit == 2) || ((eObjectInit == 1) || ((eObjectInit == 4) || (eObjectInit == 3))))) {
        t18 = *(int *)((p_stObject + 0x4));
        (((struct o25_uchar *)(t18))->v) = ((*(signed char *)((t18 + 0x25))) & 0xFD);
        t20 = 0x25;
    }
    return t20;
}

int fn_vStdGameInitValueSAI(int h_StdGame)
{
    register int t2;

    (((struct o2C_uchar *)(h_StdGame))->v) = (*(signed char *)((h_StdGame + 0x1D)));
    (((struct o2D_uchar *)(h_StdGame))->v) = (*(signed char *)((h_StdGame + 0x1E)));
    t2 = *(signed char *)((h_StdGame + 0x25));
    (((struct o2E_uchar *)(h_StdGame))->v) = (t2 & 0x7);
    *(unsigned int *)((h_StdGame + 0x28)) = (*(int *)((h_StdGame + 0x20)));
    return (t2 & 0x7);
}

int SAI_pc_fn_vInsertBoolIfType5(int h_StdGame)
{
    register int t0;

    t0 = *(signed char *)((0x11 + h_StdGame));
    if ((unsigned char)t0 == 5) {
        return SAI_fn_bInsertBoolInTable((h_StdGame + 0x25), 0x1, 0x200);
    }
    return (unsigned char)t0;
}

int fn_vStdGamePlayerSavedValueSAI(int h_StdGame)
{
    SAI_fn_bInsertCharInTable((h_StdGame + 0x1D), 0x80);
    SAI_fn_bInsertCharInTable((h_StdGame + 0x1E), 0x80);
    return (SAI_fn_bInsertCharInTable((h_StdGame + 0x1F), 0x80));
}

int SAI_pc_fn_vRemoveBoolIfType5(int h_StdGame)
{
    register int t0;

    t0 = *(signed char *)((0x11 + h_StdGame));
    if ((unsigned char)t0 == 5) {
        return SAI_fn_bRemoveValueFromTable((h_StdGame + 0x25), 0x200);
    }
    return (unsigned char)t0;
}

int fn_vStdGamePlayerFreeInitValueSAI(int h_StdGame)
{
    SAI_fn_bRemoveValueFromTable((h_StdGame + 0x1D), 0x80);
    SAI_fn_bRemoveValueFromTable((h_StdGame + 0x1E), 0x80);
    return (SAI_fn_bRemoveValueFromTable((h_StdGame + 0x1F), 0x80));
}

int fn_vSetHitPointsToInitValue(int _p_stObject)
{
    register int t0;

    t0 = *(int *)((_p_stObject + 0x4));
    (((struct o1D_uchar *)(t0))->v) = (*(signed char *)((t0 + 0x2C)));
    return 0x1D;
}

int fn_vSetHitPointsMaxToInitValue(int _p_stObject)
{
    register int t0;

    t0 = *(int *)((_p_stObject + 0x4));
    (((struct o1E_uchar *)(t0))->v) = (*(signed char *)((t0 + 0x2D)));
    return 0x1E;
}

int fn_vStdGameCopyClone(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a5 + 0x4))), 0x30, a7);
}

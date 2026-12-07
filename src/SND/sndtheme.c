struct o44_uint { char p[0x44]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o30_int { char p[0x30]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o0_int { int v; };
struct oC_int { char p[0xC]; int v; };
struct o14_int { char p[0x14]; int v; };

int FUN_0c187a88(int, int, int);
int FUN_8c0964f6(int, int);
int SND_fn_bAnyPlayingTheme(void);
int SND_fn_bDoTransitionWithFadeSnd(int, int, int, int, int);
int SND_fn_bLoadResBinaryTheme(int _pBRDisk, int _pBRMem, int pDataBloc);
int SND_fn_bSetNextTransitionSnd(int, int, int, int, int);
int SND_fn_bSetParamTheme(int a4, int a5, int a6);
int SND_fn_bSetParamTransitionSnd(int, int);
int SND_fn_lPlayTheme(int canal, int theme_res, int par, int prio, int fn_callback, int par_callback, int valid);
int SND_fn_lPlayTransitionSnd(int, int, int, int, int, int);
int SND_fn_pGetBinRes(int);
int SND_fn_tduGetLowestResourceSnd();
int SND_fn_vConvertResDiskToMemTheme(int a4, int a5);
int SND_fn_vInitTheme(void);
void SND_fn_vPauseTheme(int canal);
int SND_fn_vPauseTransitionSnd(int);
void SND_fn_vResumeTheme(int canal);
int SND_fn_vResumeTransitionSnd(int);
int SND_fn_vStopTheme(int a4, int a5, int a6, int a7);
int SND_fn_vStopTransitionSnd(int);
int change_theme(int a4, int a5, int a6, int a7, int a8);
int fn_Transition(int a4, int a5, int a6, int a7);
int raj_next_part(int theme);
void start_new_theme(int a4, int a5, int a6, int a7, int a8);

int raj_next_part(int theme)
{

    register int R1;
    register int R2;
    register int R3;
    register int R14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = theme;
    v0_1 = R14;
    v0_3 = (*(int *)((v0_0 + 0xC))) == 0;
    R14 = (0x0);
    v0_2 = (0x0);
    v0_1 = (0x1);
    if (v0_3) goto L_8C096054;
    *(unsigned int *)((v0_0 + 0xC)) = v0_2;
    v0_3 = ((((struct o44_int *)(v0_0))->v)) == 0;
    v0_4 = (0x44);
    if (v0_3) goto L_8C0960D6;
    *(unsigned int *)((v0_0 + 0x14)) = (*(int *)((v0_0 + v0_4)));
    v0_3 = (*(int *)((v0_0 + 0x10))) == 0;
    if (v0_3) goto L_8C096054;
    *(unsigned int *)((v0_0 + 0x10)) = v0_2;
    *(unsigned int *)((v0_0 + 0x38)) = v0_2;
    v0_1 = *(int *)(((*(int *)((v0_0 + 0x14))) + 0x2C));
    *(unsigned int *)((v0_0 + 0x34)) = v0_1;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)((v0_1 + 0x0)));
    L_8C096182:;
    return 0x1;
    L_8C096054:;
    v0_3 = *(int *)((v0_0 + 0x14));
    v0_4 = (*(int *)(((*(int *)((v0_0 + 0x28))) + 0x8))) == 0;
    v0_3 = ((v0_3 + 0x14));
    if (v0_4) goto L_8C09608A;
    v0_4 = (*(int *)((v0_0 + 0x20))) == 0;
    if (v0_4) goto L_8C09608A;
    *(unsigned int *)((v0_0 + 0x20)) = ((*(int *)((v0_0 + 0x20))) - 1);
    v0_1 = (*(int *)((v0_0 + 0x18))) == 0;
    if (v0_1) goto L_8C09607C;
    *(unsigned int *)((v0_0 + 0x34)) = (*(int *)((v0_0 + 0x18)));
    *(unsigned int *)((v0_0 + 0x38)) = (*(int *)((v0_0 + 0x1C)));
    L_8C096082:;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((*(int *)((v0_0 + 0x34))) + 0x0)));
    L_8C096166:;
    v0_1 = (*(int *)(((*(int *)((v0_0 + 0x34))) + 0x4))) == 0;
    if (v0_1) goto L_8C096182;
    v0_1 = (*(int *)((v0_0 + 0x18))) != 0;
    if (v0_1) goto L_8C096182;
    *(unsigned int *)((v0_0 + 0x18)) = (*(int *)((v0_0 + 0x34)));
    *(unsigned int *)((v0_0 + 0x1C)) = (*(int *)((v0_0 + 0x38)));
    *(unsigned int *)((v0_0 + 0x20)) = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0xC)));
    goto L_8C096182;
    L_8C09607C:;
    *(unsigned int *)((v0_0 + 0x34)) = (*(int *)((v0_3 + 0x18)));
    *(unsigned int *)((v0_0 + 0x38)) = v0_2;
    goto L_8C096082;
    L_8C09608A:;
    v0_4 = (*(int *)((v0_0 + 0x20))) != 0;
    if (v0_4) goto L_8C096092;
    *(unsigned int *)((v0_0 + 0x18)) = v0_2;
    L_8C096092:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) + 0x1);
    v0_2 = (unsigned int)(*(int *)((v0_0 + 0x38))) < (unsigned int)(*(int *)(((*(int *)((v0_0 + 0x14))) + 0x1C)));
    if (v0_2) goto L_8C09615A;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x14))) + 0x28))) == 0;
    if (v0_2) goto L_8C0960BC;
    *(unsigned int *)((v0_0 + 0x24)) = ((*(int *)((v0_0 + 0x24))) + 0x1);
    v0_2 = (unsigned int)(*(int *)((v0_0 + 0x24))) < (unsigned int)(*(int *)(((*(int *)((v0_0 + 0x14))) + 0x28)));
    if (v0_2) goto L_8C0960BC;
    R14 = (v0_1);
    L_8C0960BC:;
    if ((R14 == 0)) goto L_8C0960E8;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x14))) + 0x20))) == 0;
    if (v0_2) goto L_8C0960D6;
    *(unsigned int *)((v0_0 + 0x10)) = v0_1;
    *(unsigned int *)((v0_0 + 0xC)) = v0_1;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((*(int *)(((*(int *)((v0_0 + 0x14))) + 0x20))) + 0x0)));
    (((struct o44_uint *)(v0_0))->v) = (*(int *)0x8C0C6EE0);
    goto L_8C096166;
    L_8C0960D6:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_1;
    return 0x0;
    L_8C0960E8:;
    v0_1 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_0 + 0x38)) = v0_1;
    v0_2 = *(int *)((v0_3 + 0x18));
    *(unsigned int *)((v0_0 + 0x34)) = (((((v0_1 << 1) + v0_1) << 2) << 1) + v0_2);
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((((((v0_1 << 1) + v0_1) << 2) << 1) + v0_2) + 0x0)));
    v0_4 = *(int *)((v0_0 + 0x34));
    v0_1 = *(int *)((v0_3 + 0x0));
    v0_2 = (v0_4);
    v0_1 = (v0_1);
    if ((v0_4 == 0)) goto L_8C096166;
    L_8C09610A:;
    v0_3 = (*(int *)((v0_2 + 0x4))) == 0;
    if (v0_3) goto L_8C096140;
    *(unsigned int *)((v0_0 + 0x18)) = v0_2;
    *(unsigned int *)((v0_0 + 0x1C)) = v0_1;
    *(unsigned int *)((v0_0 + 0x20)) = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0xC)));
    goto L_8C096166;
    L_8C096140:;
    v0_3 = (int)(v0_1 - 1) < 0;
    v0_2 = ((v0_2 - 24));
    v0_1 = ((v0_1 - 1));
    if (v0_3) goto L_8C096166;
    if ((v0_2 == 0)) goto L_8C096152;
    v0_3 = (*(int *)((v0_2 + 0x8))) != 0;
    if (v0_3) goto L_8C096166;
    L_8C096152:;
    if ((v0_2 != 0)) goto L_8C09610A;
    goto L_8C096166;
    L_8C09615A:;
    v0_1 = *(int *)((v0_0 + 0x34));
    *(unsigned int *)((v0_0 + 0x34)) = (v0_1 + 0x18);
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((v0_1 + 0x18) + 0x0)));
    goto L_8C096166;
}

int change_theme(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];
    register int t3;
    int t11;
    register int t12;

    stk[1] = a8;
    t3 = 0x1;
    if ((*(int *)((a4 + 0x4))) != 0) {
    } else {
        t3 = (*(int *)(((*(int *)((a4 + 0x28))) + 0x10)));
    }
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x1;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    (((struct o44_uint *)(a4))->v) = (*(int *)((((int)stk + 4) + 0x0)));
    if ((*(int *)(((*(int *)((((int)stk + 4) + 0x0))) + 0x1C))) == 0) {
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x38)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)0x8C0C6EE0);
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = (*(int *)(((*(int *)((((int)stk + 4) + 0x0))) + 0x2C)));
    if ((t3 == 2) && (t11 = *(int *)((a4 + 0x14)), t12 = *(int *)((t11 + 0x20)), t12 != 0)) {
        *(unsigned int *)((a4 + 0x10)) = 0x1;
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + 0x20))) + 0x0)));
    } else {
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((*(int *)((a4 + 0x34))) + 0x0)));
    }
    if ((*(int *)(((*(int *)((a4 + 0x34))) + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a4 + 0x34)));
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((a4 + 0x20)) = (*(int *)(((*(int *)((a4 + 0x18))) + 0xC)));
    }
    if (t3 != 0) {
        return 0x0;
    }
    return 0x1;
}

void start_new_theme(int a4, int a5, int a6, int a7, int a8)
{
    int stk[11];
    register int t5;

    stk[2] = a8;
    *(unsigned int *)((a4 + 0x14)) = (*(int *)(((((int)stk + 4) + 0x4) + 0x0)));
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    if ((*(int *)(((*(int *)(((((int)stk + 4) + 0x4) + 0x0))) + 0x1C))) == 0) {
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)0x8C0C9260 = 0x0;
        return;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0x4) + 0x0))) + 0x2C)));
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    t5 = *(int *)((a4 + 0x28));
    *(unsigned int *)((a4 + 0x34)) = t5;
    *(unsigned int *)((a4 + 0x3C)) = (*(int *)((t5 + 0x0)));
    if ((*(int *)(((*(int *)((a4 + 0x28))) + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a4 + 0x2C)));
        *(unsigned int *)((a4 + 0x20)) = (*(int *)(((*(int *)((a4 + 0x18))) + 0xC)));
    }
    raj_next_part(a4);
}

int fn_Transition(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t5;
    register int t19;
    register int t20;
    register int t23;
    register int t1;
    int t2;
    register int t30;

    if (((*(int *)0x8C0C9260) == 0) && ((t1 = *(int *)((a4 + 0x0)), t1 != 0) && (t2 = *(int *)((a4 + 0x4)), t2 == 0))) {
        *(unsigned int *)((a4 + 0x2C)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x34)));
        t5 = raj_next_part(a4);
        if (t5 == 0) {
            if (((((struct o54_int *)(a4))->v)) != 0) {
                (((struct o54_uint *)(a4))->v) = 0x0;
            }
            t30 = 0x4C;
            if (((((struct o4C_int *)(a4))->v)) != 0) {
                t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o4C_int *)(a4))->v))))(((((struct o50_int *)(a4))->v)), a5, a6, a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
            }
        } else {
            t19 = (*(int *)((a4 + 0x3C)));
            *(int *)((int)stk + 8) = t19;
            t20 = (((struct o58_int *)(a4))->v);
            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
            SND_fn_tduGetLowestResourceSnd(t20, 0x1, 0x0, 0x0, (((int)stk + 8) + 0x4), t19);
            t23 = (*(int *)(((int)stk + 12)));
            *(int *)((int)stk + 0) = t23;
            t30 = (SND_fn_bSetNextTransitionSnd((*(int *)((a4 + 0x30))), 0x0, 0x0, 0x0, t23));
        }
    }
    return t30;
}

int SND_fn_vInitTheme(void)
{
    (((struct o0_uint *)0x8C2E2C68)->v) = 0x0;
    (((struct o4_uint *)0x8C2E2C68)->v) = 0x0;
    *(unsigned int *)0x8C2E2C10 = 0x0;
    return 0x5C;
}

int SND_fn_vConvertResDiskToMemTheme(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x2C)));
    return t3;
}

int SND_fn_bLoadResBinaryTheme(int _pBRDisk, int _pBRMem, int pDataBloc)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((_pBRDisk + 0x10));
    *(unsigned int *)((_pBRMem + 0x2C)) = (t0 + pDataBloc);
    t1 = *(int *)((_pBRDisk + 0x24));
    *(unsigned int *)((_pBRMem + 0x30)) = t1;
    t3 = *(int *)((_pBRMem + 0x2C));
    if ((int)t1 > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t3 + 0x0)) = (SND_fn_pGetBinRes((*(int *)((t3 + 0x0)))));
            t3 = (t3 + 0x18);
            if ((int)t1 >= (int)(*(int *)((_pBRMem + 0x30)))) {
                break;
            }
        }
    }
    if ((*(int *)((_pBRDisk + 0x28))) != -1) {
        t1 = *(int *)((_pBRDisk + 0x28));
        *(unsigned int *)((_pBRMem + 0x20)) = ((t0 + pDataBloc) + t1);
        *(unsigned int *)((((t0 + pDataBloc) + t1) + 0x0)) = (SND_fn_pGetBinRes((*(int *)((((t0 + pDataBloc) + t1) + 0x0)))));
    } else {
        *(unsigned int *)((_pBRMem + 0x20)) = 0x0;
    }
    SND_fn_vConvertResDiskToMemTheme(_pBRDisk, _pBRMem);
    return 0x1;
}

int SND_fn_lPlayTheme(int canal, int theme_res, int par, int prio, int fn_callback, int par_callback, int valid)
{
    int stk[47];
    register int t76;
    register int t16;
    register int t17;
    register int t19;
    register int t20;
    register int t23;
    register int t27;
    register int t28;
    register int t31;
    register int t36;
    register int t45;
    register int t48;
    register int t51;
    register int t53;
    register int t3;
    int t4;
    int t10;

    stk[38] = fn_callback;
    *(unsigned int *)(((int)stk + 32)) = theme_res;
    *(unsigned int *)(((int)stk + 36)) = prio;
    FUN_8c0964f6(0x8C2E2C10, (*(int *)(((int)stk + 32))));
    t76 = 0x8C2E2C10;
    if ((((((struct o0_int *)0x8C2E2C10)->v)) != 0) && ((t3 = (((struct o14_int *)0x8C2E2C10)->v), fn_callback == t3) && (t4 = (((struct oC_int *)0x8C2E2C10)->v), t4 == 0))) {
    } else {
        t76 = 0x8C2E2C10;
        if ((((((struct oC_int *)0x8C2E2C10)->v)) != 0) && (t10 = (((struct o0_int *)0x8C2E2C54)->v), t10 != 0)) {
        } else {
            *(unsigned int *)0x8C0C9260 = 0x1;
            FUN_0c187a88((((int)stk + 32) + 0x8), (*(int *)(((int)stk + 32))), 0x48);
            t36 = (((struct o78_int *)(((int)stk + 32)))->v);
            if (((((struct o0_int *)0x8C2E2C10)->v)) != 0) {
                t16 = ((((struct o78_int *)(((int)stk + 32)))->v));
                *(int *)((int)stk + 28) = t16;
                t17 = change_theme(0x8C2E2C10, 0x0, 0x0, 0x0, t16);
                if (t17 != 0) {
                    t19 = ((((struct o3C_int *)0x8C2E2C10)->v));
                    *(int *)((int)stk + 28) = t19;
                    t20 = (((struct o14_int *)0x8C2E2C54)->v);
                    *(int *)((int)stk + 24) = (((int)stk + 32) + 0x50);
                    SND_fn_tduGetLowestResourceSnd(t20, 0x1, 0x0, 0x0, (((int)stk + 32) + 0x50), t19);
                    t23 = ((((struct o50_int *)(((int)stk + 32)))->v));
                    *(int *)((int)stk + 20) = t23;
                    SND_fn_bDoTransitionWithFadeSnd(((((struct o30_int *)0x8C2E2C10)->v)), 0x0, 0x0, 0x0, t23);
                } else {
                    t27 = ((((struct o3C_int *)0x8C2E2C10)->v));
                    *(int *)((int)stk + 28) = t27;
                    t28 = (((struct o14_int *)0x8C2E2C54)->v);
                    *(int *)((int)stk + 24) = (((int)stk + 32) + 0x50);
                    SND_fn_tduGetLowestResourceSnd(t28, 0x1, 0x0, 0x0, (((int)stk + 32) + 0x50), t27);
                    t31 = ((((struct o50_int *)(((int)stk + 32)))->v));
                    *(int *)((int)stk + 20) = t31;
                    SND_fn_bSetNextTransitionSnd(((((struct o30_int *)0x8C2E2C10)->v)), 0x0, 0x0, 0x0, t31);
                }
            } else {
                *(int *)((int)stk + 28) = t36;
                start_new_theme(0x8C2E2C10, 0x0, 0x0, 0x0, t36);
                (((struct o10_uint *)0x8C2E2C54)->v) = valid;
                (((struct o8_uint *)0x8C2E2C54)->v) = (*(int *)(((int)stk + 36)));
                (((struct oC_uint *)0x8C2E2C54)->v) = par_callback;
                *(unsigned char *)(((((int)stk + 32) + 0x8) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 32) + 0x8) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((((((struct o78_int *)(((int)stk + 32)))->v)) + 0xC)))) >> 7);
                *(unsigned int *)(((((int)stk + 32) + 0x8) + 0x20)) = ((*(int *)(((((int)stk + 32) + 0x8) + 0x20))) | 0x4);
                t45 = (*(int *)((((((struct o28_int *)0x8C2E2C10)->v)) + 0x0)));
                *(int *)((int)stk + 24) = t45;
                *(int *)((int)stk + 20) = (((int)stk + 24) + 0x5C);
                SND_fn_tduGetLowestResourceSnd((((int)stk + 32) + 0x8), 0x1, 0x0, 0x0, (((int)stk + 24) + 0x5C), t45);
                t48 = ((((struct o3C_int *)0x8C2E2C10)->v));
                *(int *)((int)stk + 16) = t48;
                *(int *)((int)stk + 12) = (((int)stk + 32) + 0x50);
                SND_fn_tduGetLowestResourceSnd((((int)stk + 32) + 0x8), 0x1, 0x0, 0x0, (((int)stk + 32) + 0x50), t48);
                t51 = ((((struct o50_int *)(((int)stk + 32)))->v));
                *(int *)((int)stk + 8) = t51;
                t53 = (*(int *)(((int)stk + 116)));
                *(int *)((int)stk + 4) = t53;
                (((struct o30_uint *)0x8C2E2C10)->v) = (SND_fn_lPlayTransitionSnd(0x8C0962C4, 0x8C2E2C10, (((int)stk + 32) + 0x8), 0x0, t53, t51));
            }
            if (((((struct o0_int *)0x8C2E2C10)->v)) == 0) {
                if (((((struct o30_int *)0x8C2E2C10)->v)) != -1) {
                    (((struct o0_uint *)0x8C2E2C10)->v) = 0x1;
                    *(unsigned int *)((valid + 0x0)) = 0x1;
                } else {
                    *(unsigned int *)((valid + 0x0)) = 0x0;
                }
            }
            *(unsigned int *)0x8C0C9260 = 0x0;
            t76 = 0xFFFFFFFF;
            if (((((struct o0_int *)0x8C2E2C10)->v)) != 0) {
                t76 = 0x8C2E2C10;
            }
        }
    }
    return t76;
}

int SND_fn_bSetParamTheme(int a4, int a5, int a6)
{
    int stk[19];

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c0964f6(a4, a5);
    FUN_0c187a88((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))), 0x48);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 0) + 0x4) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((*(int *)((a4 + 0x14))) + 0xC)))) >> 7);
    SND_fn_bSetParamTransitionSnd((*(int *)((a4 + 0x30))), (((int)stk + 0) + 0x4));
    return (*(int *)((a4 + 0x0)));
}

int SND_fn_bAnyPlayingTheme(void)
{
    return (*(int *)0x8C2E2C10);
}

int SND_fn_vStopTheme(int a4, int a5, int a6, int a7)
{
    register int t12;

    *(unsigned int *)0x8C0C9260 = 0x1;
    if ((*(int *)((a4 + 0x0))) != 0) {
        SND_fn_vStopTransitionSnd((*(int *)((a4 + 0x30))));
    }
    if (((((struct o4C_int *)(a4))->v)) != 0) {
        t12 = ((int (*)(int, int, int, int))(((((struct o4C_int *)(a4))->v))))(((((struct o50_int *)(a4))->v)), a5, a6, a7);
    }
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    *(unsigned int *)0x8C0C9260 = 0x0;
    return 0x44;
}

void SND_fn_vPauseTheme(int canal)
{
    if ((*(int *)((canal + 0x0))) != 0) {
        SND_fn_vPauseTransitionSnd((*(int *)((canal + 0x30))));
    return;
    }
}

void SND_fn_vResumeTheme(int canal)
{
    if ((*(int *)((canal + 0x0))) != 0) {
        SND_fn_vResumeTransitionSnd((*(int *)((canal + 0x30))));
    return;
    }
}

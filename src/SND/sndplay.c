typedef struct { int w[2]; } Stk2;
typedef struct { int w[1]; } Stk1;
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o0_int { int v; };
struct o8_int { char p[0x8]; int v; };
struct o4_int { char p[0x4]; int v; };

int FUN_0c187a88(int, int, int, int);
int FUN_8c095888(int);
int FUN_8c0963b0(void);
int FUN_8c09647c(void);
int FUN_8c096eea(int, int, int, int, int);
int FUN_8c0970ae(int, int, int);
int FUN_8c0970c0(int, int, int, int);
int FUN_8c0971e0(int);
int FUN_8c097226(void);
int FUN_8c097444(int, int, int, int, Stk2);
int FUN_8c0974c6(Stk1);
int FUN_8c0974da(Stk1);
/* Straight-line functions with calls and guards (batch gen_fa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0974ee(Stk1);
int FUN_8c097da4(void);
int FUN_8c097dac(void);
int FUN_8c097e00(int, int, int, int, int);
int FUN_8c097ee2(int, int);
int FUN_8c097f2c(void);
int FUN_8c097f94(void);
int FUN_8c097f98(void);
int FUN_8c097fa4(void);
int FUN_8c097fd4(void);
/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int SND_fn_bAnyPlayingTheme(void);
int SND_fn_bLoadResBinaryRandom(int, int, int);
int SND_fn_bLoadResBinarySeq(int, int, int);
int SND_fn_bLoadResBinarySwitch(int, int, int);
int SND_fn_bLoadResBinarySwitchOld(int, int, int, int);
int SND_fn_bLoadResBinaryTheme(int a4, int a5, int a6);
int SND_fn_iInitSeq(void);
int SND_fn_lPlayRandom(int, int, int, int, int);
int SND_fn_lPlaySeq(int, int, int, int, int, int);
int SND_fn_lPlaySwitch(int, int, int, int, int);
int SND_fn_lPlayTheme(int, int, int, int, int, int, int);
int SND_fn_tduGetLowestResourceRandom(int, int, Stk2);
int SND_fn_tduGetLowestResourceSwitch(int, int, int, int, int, int);
int SND_fn_vDesInitSeq(void);
int SND_fn_vDisplayError(void);
int SND_fn_vDisplayErrorEx(void);
int SND_fn_vGetDefaultRollOff(int);
int SND_fn_vInitTheme(void);
extern int SND_fn_vStopSnd();
int SND_fn_vStopTransitionSnd(int);
int thunk_FUN_8c062960_8c097508(int);
int thunk_FUN_8c0629b0_8c09750e(int);
int thunk_FUN_8c0ab19e(void);
int thunk_FUN_8c0ab2c4(void);
int thunk_FUN_8c0ab2d2(void);

int SND_fn_bDoTransitionWithFadeSnd(int a4, int a5, int a6, int a7, int a8);
int SND_fn_bDoTransitionWithFadeSnd2(int a4, int a5, int a6, int a7, int a8);
int SND_fn_bIsMusicPlayingSnd(void);
int SND_fn_bLoadResBinarySnd(int a4, int a5, int a6, int a7);
int SND_fn_bSetNextTransitionSnd(int a4, int a5, int a6, int a7, int a8);
int SND_fn_iInitSnd(int pInitStruct);
int SND_fn_lPlaySnd(int res, int par, int prio, int fn_callback, int par_callback, int valid);
int SND_fn_lPlayTransitionSnd(int a4, int a5, int a6, int a7, int a8, int a9);
int SND_fn_rGetPosSnd(int a4, int a5, int a6, int a7);
int SND_fn_vCopySoundParam(int a4, int a5, int a6, int a7);
int SND_fn_vDesInitSnd(void);
int SND_fn_vPauseSnd(int a4, int a5, int a6, int a7);
int SND_fn_vPauseTransitionSnd(int voice);
int SND_fn_vResumeSnd(int a4, int a5, int a6, int a7);
int SND_fn_vResumeTransitionSnd(int voice);
int SND_fn_vSetDopplerFactorSnd(int factor);
int SND_fn_vStopBeforeUnLoadResSnd(int a4, int a5, int a6, int a7);
int SND_fn_vSynchroSnd(void);
int SND_fn_vUnLoadResSnd(int a4, int a5, int a6, int a7);
int associe_snd(int id_asso, int voice_sxd, int res, int prio, int valid, int transition);
int pre_associe_snd(void);
void SND_fn_tduGetLowestResourceSnd(int a4, int a5, int a6, int a7, int a8, int a9);
void desassocie_snd(int a4, int a5);
void invalidate_ptrvalid_snd(int voice);
void pre_initSnd(void);

int SND_fn_vCopySoundParam(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, a5, 0x48, a7);
}

int pre_associe_snd(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((((t0 << 2) << 2) << 1) + 0x8C2D4128) + 0x8))) == 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x40) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 64) {
        SND_fn_vDisplayErrorEx();
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C2D4128) + 0x8)) = 0x0;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C2D4128) + 0xC)) = 0x1;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C2D4128) + 0x14)) = 0x1;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C2D4128) + 0x0)) = 0xFFFFFFFF;
    return ((((t0 << 2) << 2) << 1) + 0x8C2D4128);
}

void desassocie_snd(int a4, int a5)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x0)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
    }
    *(unsigned int *)((a4 + 0x8)) = 0x1;
}

void invalidate_ptrvalid_snd(int voice)
{
    *(unsigned int *)((voice + 0x18)) = 0x0;
}

int associe_snd(int id_asso, int voice_sxd, int res, int prio, int valid, int transition)
{
    int stk[18];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t0;
    register int t1;
    register int t8;
    int t9;
    register int t10;
    int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t16;
    register int t18;
    register int t19;
    register int t20;
    register int t22;
    int t23;
    register int t24;
    register int t25;
    register int t26;
    int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t33;
    register int t35;
    register int t36;
    register int t37;
    register int t39;
    int t40;
    register int t41;
    register int t42;
    register int t43;
    int t44;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t50;
    register int t52;
    register int t53;
    register int t54;
    register int t56;
    int t57;
    register int t58;
    register int t59;
    register int t60;
    int t61;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register int t67;
    register int t69;
    register int t70;
    register int t71;
    register int t80;

    stk[9] = valid;
    *(unsigned int *)(((int)stk + 4)) = prio;
    t2 = id_asso;
    t3 = voice_sxd;
    t4 = prio;
    t5 = 0x0;
    t6 = 0x8C2D4128;
    for (;;) {
        if (((*(int *)((t6 + 0x8))) == 0) && (((t8 = *(int *)((t6 + 0x0)), t0 = t8, t0 == -1) && (t9 = *(int *)((t6 + 0xC)), t1 = t9, t1 == 0)) || (((t0 = voice_sxd, t0 != -1) && ((t10 = *(int *)((t6 + 0x0)), t1 = t10, t1 == voice_sxd) && (t11 = *(int *)((t6 + 0x4)), t12 = *(int *)((t11 + 0x4)), t1 = t12, t13 = *(int *)((valid + 0x4)), t13 == t1))) || (t14 = *(int *)((t6 + 0x14)), t0 = t14, t0 == 0)))) {
            t2 = t6;
            t0 = (((int (*)(int, int))desassocie_snd)(t2, t3));
        } else {
            t16 = t1;
            t18 = t2;
            t19 = t3;
            t20 = t4;
        }
        t6 = (t6 + 0x20);
        t1 = t16;
        t2 = t18;
        t3 = t19;
        t4 = t20;
        t1 = (*(int *)((t6 + 0x8)));
        t5 = (t5 + 0x1);
        if ((t1 == 0) && (((t22 = *(int *)((t6 + 0x0)), t0 = t22, t0 == -1) && (t23 = *(int *)((t6 + 0xC)), t24 = (t1 == 0), t1 = t23, t1 == 0)) || (((t0 = voice_sxd, t0 != -1) && ((t25 = *(int *)((t6 + 0x0)), t26 = (t1 == 0), t1 = t25, t1 == voice_sxd) && (t27 = *(int *)((t6 + 0x4)), t28 = *(int *)((t27 + 0x4)), t29 = (t1 == 0), t1 = t28, t30 = *(int *)((valid + 0x4)), t30 == t1))) || (t31 = *(int *)((t6 + 0x14)), t0 = t31, t0 == 0)))) {
            t2 = t6;
            t0 = (((int (*)(int, int))desassocie_snd)(t2, t3));
        } else {
            t33 = t1;
            t35 = t2;
            t36 = t3;
            t37 = t4;
        }
        t6 = (t6 + 0x20);
        t1 = t33;
        t2 = t35;
        t3 = t36;
        t4 = t37;
        t1 = (*(int *)((t6 + 0x8)));
        t5 = (t5 + 0x1);
        if ((t1 == 0) && (((t39 = *(int *)((t6 + 0x0)), t0 = t39, t0 == -1) && (t40 = *(int *)((t6 + 0xC)), t41 = (t1 == 0), t1 = t40, t1 == 0)) || (((t0 = voice_sxd, t0 != -1) && ((t42 = *(int *)((t6 + 0x0)), t43 = (t1 == 0), t1 = t42, t1 == voice_sxd) && (t44 = *(int *)((t6 + 0x4)), t45 = *(int *)((t44 + 0x4)), t46 = (t1 == 0), t1 = t45, t47 = *(int *)((valid + 0x4)), t47 == t1))) || (t48 = *(int *)((t6 + 0x14)), t0 = t48, t0 == 0)))) {
            t2 = t6;
            t0 = (((int (*)(int, int))desassocie_snd)(t2, t3));
        } else {
            t50 = t1;
            t52 = t2;
            t53 = t3;
            t54 = t4;
        }
        t6 = (t6 + 0x20);
        t1 = t50;
        t2 = t52;
        t3 = t53;
        t4 = t54;
        t1 = (*(int *)((t6 + 0x8)));
        t5 = (t5 + 0x1);
        if ((t1 == 0) && (((t56 = *(int *)((t6 + 0x0)), t0 = t56, t0 == -1) && (t57 = *(int *)((t6 + 0xC)), t58 = (t1 == 0), t1 = t57, t1 == 0)) || (((t0 = voice_sxd, t0 != -1) && ((t59 = *(int *)((t6 + 0x0)), t60 = (t1 == 0), t1 = t59, t1 == voice_sxd) && (t61 = *(int *)((t6 + 0x4)), t62 = *(int *)((t61 + 0x4)), t63 = (t1 == 0), t1 = t62, t64 = *(int *)((valid + 0x4)), t64 == t1))) || (t65 = *(int *)((t6 + 0x14)), t0 = t65, t0 == 0)))) {
            t2 = t6;
            t0 = (((int (*)(int, int))desassocie_snd)(t2, t3));
        } else {
            t67 = t1;
            t69 = t2;
            t70 = t3;
            t71 = t4;
        }
        t5 = (t5 + 0x1);
        t1 = t67;
        t2 = t69;
        t3 = t70;
        t4 = t71;
        t6 = (t6 + 0x20);
        if ((int)t5 >= (int)0x40) {
            break;
        }
    }
    if (voice_sxd != -1) {
        *(unsigned int *)((id_asso + 0x0)) = voice_sxd;
        *(unsigned int *)((id_asso + 0x4)) = (*(int *)(((((int)stk + 4) + 0x20) + 0x0)));
        *(unsigned int *)((id_asso + 0x8)) = 0x0;
        *(unsigned int *)((id_asso + 0xC)) = 0x0;
        *(unsigned int *)((id_asso + 0x14)) = 0x1;
        *(unsigned int *)((id_asso + 0x18)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)((id_asso + 0x10)) = transition;
        *(unsigned int *)((id_asso + 0x1C)) = 0x0;
        if ((*(int *)((id_asso + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((id_asso + 0x18))) + 0x0)) = 0x1;
        }
        *(volatile int *)(((((int)stk + 4) + 0x20) + 0x0));
        *(volatile int *)0x8C0C6EE0;
        t80 = id_asso;
    } else {
        *(unsigned int *)((id_asso + 0x8)) = 0x1;
        *(unsigned int *)((id_asso + 0x18)) = 0x0;
        t80 = 0xFFFFFFFF;
    }
    return t80;
}

int SND_fn_bLoadResBinarySnd(int a4, int a5, int a6, int a7)
{
    register int t1;

    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)((a4 + 0x4));
    if (t1 != 1) {
        if (t1 != 2) {
            if (t1 != 3) {
                if (t1 != 4) {
                    if (t1 != 5) {
                        if (t1 != 8) {
                            if (t1 != 11) {
                                if (t1 != 10) {
                                    SND_fn_vDisplayError();
                                    return 0x0;
                                }
                                return SND_fn_bLoadResBinaryRandom(a4, a5, a6);
                            }
                            return SND_fn_bLoadResBinaryTheme(a4, a5, a6);
                        }
                        return SND_fn_bLoadResBinarySwitch(a4, a5, a6);
                    }
                    return SND_fn_bLoadResBinarySwitchOld(a4, a5, a6, a7);
                }
                return SND_fn_bLoadResBinarySeq(a4, a5, a6);
            }
            return FUN_8c097ee2(a4, a5);
        }
        return ((int (*)(int, int, int, int))(0x8C097F80))(a4, a5, a6, a7);
    }
    return FUN_8c0970ae(a4, a5, a6);
}

int SND_fn_vStopBeforeUnLoadResSnd(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t7;
    int t8;
    register int t20;
    int t21;
    register int t33;
    int t34;
    register int t46;
    int t47;

    t1 = 0x0;
    t2 = 0x8C2D4128;
    t3 = 0x8C2D4128;
    t4 = 0x8C2D4128;
    for (;;) {
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x8))) == 0) && ((t7 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x4)), t7 == a4) && (t8 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x14)), t8 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (SND_fn_vStopTransitionSnd(t2));
            } else {
                t0 = (((int (*)(int, int, int, int))(SND_fn_vStopSnd))(t4, a5, a6, a7));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x8))) == 0) && ((t20 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x4)), t20 == a4) && (t21 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x14)), t21 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (SND_fn_vStopTransitionSnd(t2));
            } else {
                t0 = (((int (*)(int))(SND_fn_vStopSnd))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x8))) == 0) && ((t33 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x4)), t33 == a4) && (t34 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x14)), t34 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (SND_fn_vStopTransitionSnd(t2));
            } else {
                t0 = (((int (*)(int))(SND_fn_vStopSnd))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if (((*(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x8))) == 0) && ((t46 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x4)), t46 == a4) && (t47 = *(int *)((((((t1 << 2) << 2) << 1) + 0x8C2D4128) + 0x14)), t47 != 0))) {
            if ((*(int *)((t3 + 0x10))) != 0) {
                t0 = (SND_fn_vStopTransitionSnd(t2));
            } else {
                t0 = (((int (*)(int))(SND_fn_vStopSnd))(t4));
            }
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x20);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        if ((int)t1 >= (int)0x40) {
            break;
        }
    }
    return t0;
}

int SND_fn_vUnLoadResSnd(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x4));
    if (t0 != 1) {
        t1 = t0;
        if (t0 != 11) {
        } else {
            t1 = (FUN_8c09647c());
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c0970c0(a4, a5, a6, a7));
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    return t0;
}

void pre_initSnd(void)
{
    register int t0;

    if ((unsigned int)0x8C2D4128 < (unsigned int)0x8C2D4928) {
        t0 = 0x8C2D4128;
        for (;;) {
            *(unsigned int *)((t0 + 0x8)) = 0x1;
            t0 = (t0 + 0x20);
            *(unsigned int *)((t0 + 0x8)) = 0x1;
            t0 = (t0 + 0x20);
            if ((unsigned int)t0 >= (unsigned int)0x8C2D4928) {
                break;
            }
        }
    }
}

int SND_fn_iInitSnd(int pInitStruct)
{
    int stk[2];

    pre_initSnd();
    (((struct o0_uint *)0x8C2D4928)->v) = (FUN_8c0971e0(pInitStruct));
    SND_fn_vGetDefaultRollOff(((int)stk + 0));
    thunk_FUN_8c0ab2d2();
    (((struct o8_uint *)0x8C2D4928)->v) = (FUN_8c097f94());
    (((struct o4_uint *)0x8C2D4928)->v) = (FUN_8c097da4());
    SND_fn_iInitSeq();
    SND_fn_vInitTheme();
    return 0x3;
}

int SND_fn_vSetDopplerFactorSnd(int factor)
{
    FUN_8c095888(factor);
    return thunk_FUN_8c0ab19e();
}

int SND_fn_lPlaySnd(int res, int par, int prio, int fn_callback, int par_callback, int valid)
{
    int stk[20];
    register int t0;
    register int t36;
    register int t4;
    register int t7;
    register int t13;
    register int t16;
    register int t20;
    register int t23;
    register int t26;
    register int t34;
    register int t32;
    register int t29;

    stk[11] = par_callback;
    t0 = pre_associe_snd();
    t36 = 0xFFFFFFFF;
    if (t0 != -1) {
        t4 = *(int *)(((*(int *)(((((int)stk + 16) + 0x1C) + 0x0))) + 0x4));
        if ((unsigned int)t4 < (unsigned int)0xC) {
            switch ((t4 << 1)) {
                case 0:
                {
                    t29 = 0xFFFFFFFF;
                }
                    break;
                case 2:
                {
                    t7 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t7;
                    t29 = (FUN_8c096eea(res, par, prio, fn_callback, t7));
                }
                    break;
                case 4:
                {
                    *(int *)((int)stk + 12) = ((*(int *)(((((int)stk + 16) + 0x1C) + 0x0))));
                    t29 = (FUN_8c097f98());
                }
                    break;
                case 6:
                {
                    t13 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t13;
                    t29 = (FUN_8c097e00(res, par, prio, fn_callback, t13));
                }
                    break;
                case 8:
                {
                    *(int *)((int)stk + 12) = (t0 + 0x14);
                    t16 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 8) = t16;
                    t29 = (SND_fn_lPlaySeq(res, par, prio, fn_callback, t16, (t0 + 0x14)));
                }
                    break;
                case 10:
                case 12:
                case 14:
                case 18:
                {
                    SND_fn_vDisplayError();
                    t29 = 0xFFFFFFFF;
                }
                    break;
                case 16:
                {
                    t20 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t20;
                    t29 = (SND_fn_lPlaySwitch(res, par, prio, fn_callback, t20));
                }
                    break;
                case 20:
                {
                    t23 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 12) = t23;
                    t29 = (SND_fn_lPlayRandom(res, par, prio, fn_callback, t23));
                }
                    break;
                default:
                {
                    *(int *)((int)stk + 12) = (t0 + 0x14);
                    *(int *)((int)stk + 8) = fn_callback;
                    t26 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
                    *(int *)((int)stk + 4) = t26;
                    t29 = (SND_fn_lPlayTheme(0xFFFFFFFF, res, par, prio, t26, fn_callback, (t0 + 0x14)));
                }
                    break;
            }
            t32 = t29;
        } else {
            SND_fn_vDisplayError();
            t32 = 0xFFFFFFFF;
        }
        *(int *)((int)stk + 12) = 0x0;
        t34 = (*(int *)(((((int)stk + 16) + 0x1C) + 0x0)));
        *(int *)((int)stk + 8) = t34;
        t36 = (associe_snd(t0, t32, par, valid, t34, 0x0));
    }
    return t36;
}

int SND_fn_vPauseSnd(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t5;

    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t5 = *(int *)((((((t2 << 1) + t2) << 2) << 1) + 0x8C0C6DC0));
    return ((int (*)(int, int, int, int))(t5))(t1, a5, a6, a7);
}

int SND_fn_vResumeSnd(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t5;

    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    t5 = *(int *)((((((t2 << 1) + t2) << 2) << 1) + 0x8C0C6DC4));
    return ((int (*)(int, int, int, int))(t5))(t1, a5, a6, a7);
}

int SND_fn_bIsMusicPlayingSnd(void)
{
    return SND_fn_bAnyPlayingTheme();
}

int SND_fn_vDesInitSnd(void)
{
    register int t13;

    FUN_8c0963b0();
    SND_fn_vDesInitSeq();
    if (((((struct o4_int *)0x8C2D4928)->v)) == 3) {
        FUN_8c097dac();
    }
    if (((((struct o8_int *)0x8C2D4928)->v)) == 3) {
        FUN_8c097fa4();
    }
    t13 = (((struct o0_int *)0x8C2D4928)->v);
    if (t13 == 3) {
        return FUN_8c097226();
    }
    return t13;
}

int SND_fn_lPlayTransitionSnd(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[18];
    register int t0;
    register int t6;
    register int t16;
    register int t13;

    stk[9] = a8;
    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    t0 = pre_associe_snd();
    *(unsigned int *)(((int)stk + 24)) = t0;
    if (t0 == -1) {
        return 0xFFFFFFFF;
    }
    if ((*(int *)(((*(int *)(((((int)stk + 12) + 0x18) + 0x0))) + 0x4))) == 1) {
        *(int *)((int)stk + 8) = a9;
        t6 = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
        *(int *)((int)stk + 4) = t6;
        { Stk2 w_; w_.w[0] = t6; w_.w[1] = a9; t13 = (FUN_8c097444((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 20))), 0x0, w_)); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        SND_fn_vDisplayError();
        t13 = 0xFFFFFFFF;
    }
    *(int *)((int)stk + 8) = 0x1;
    t16 = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(int *)((int)stk + 4) = t16;
    return (associe_snd((*(int *)(((int)stk + 24))), t13, 0x0, 0x0, t16, 0x1));
}

int SND_fn_bSetNextTransitionSnd(int a4, int a5, int a6, int a7, int a8)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        { Stk1 w_; w_.w[0] = a8; t6 = (FUN_8c0974c6(w_)); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        SND_fn_vDisplayError();
        t6 = 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a8;
    return t6;
}

int SND_fn_bDoTransitionWithFadeSnd(int a4, int a5, int a6, int a7, int a8)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        { Stk1 w_; w_.w[0] = a8; t6 = (FUN_8c0974da(w_)); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        SND_fn_vDisplayError();
        t6 = 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a8;
    return t6;
}

int SND_fn_bDoTransitionWithFadeSnd2(int a4, int a5, int a6, int a7, int a8)
{
    register int t6;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        *(volatile int *)((a4 + 0x0));
        { Stk1 w_; w_.w[0] = a8; t6 = (FUN_8c0974ee(w_)); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        SND_fn_vDisplayError();
        t6 = 0x0;
    }
    return t6;
}

int SND_fn_vResumeTransitionSnd(int voice)
{
    if ((*(int *)(((*(int *)((voice + 0x4))) + 0x4))) == 1) {
        return thunk_FUN_8c0629b0_8c09750e(*(int *)voice);
    }
    return SND_fn_vDisplayError();
}

int SND_fn_vPauseTransitionSnd(int voice)
{
    if ((*(int *)(((*(int *)((voice + 0x4))) + 0x4))) == 1) {
        return thunk_FUN_8c062960_8c097508(*(int *)voice);
    }
    return SND_fn_vDisplayError();
}

int SND_fn_rGetPosSnd(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t6;

    if ((*(int *)((a4 + 0x14))) != 0) {
        t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        t3 = *(int *)((a4 + 0x0));
        t6 = *(int *)((0x8C0C6DD0 + ((((t2 << 1) + t2) << 2) << 1)));
        return ((int (*)(int, int, int, int))(t6))(t3, a5, a6, a7);
    }
    return 0xFFFFFFFE;
}

int SND_fn_vSynchroSnd(void)
{
    thunk_FUN_8c0ab2c4();
    FUN_8c097f2c();
    return FUN_8c097fd4();
}

void SND_fn_tduGetLowestResourceSnd(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[15];
    register int t0;
    int t3;
    register int t7;
    register int t10;

    stk[5] = a8;
    stk[6] = a9;
    t0 = *(int *)(((((int)stk + 12) + 0xC) + 0x0));
    if (t0 == 0) {
        *(unsigned int *)((a8 + 0x0)) = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
        return;
    }
    t3 = *(int *)((t0 + 0x4));
    if ((t3 != 1) && ((t3 != 2) && ((t3 != 3) && ((t3 != 4) && (t3 != 11))))) {
        if (t3 != 10) {
            if (t3 != 8) {
                SND_fn_vDisplayError();
                *(unsigned int *)((a8 + 0x0)) = (*(int *)0x8C0C6EE0);
                return;
            }
            t7 = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
            *(int *)((int)stk + 8) = t7;
            *(int *)((int)stk + 4) = a8;
            SND_fn_tduGetLowestResourceSwitch(a4, a5, t0, a7, a8, t7);
            return;
        }
        t10 = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
        *(int *)((int)stk + 8) = t10;
        *(int *)((int)stk + 4) = a8;
        { Stk2 w_; w_.w[0] = a8; w_.w[1] = t10; SND_fn_tduGetLowestResourceRandom(a4, a5, w_); }   /* manual: the stack words by value, in their place on the stack */
        return;
    }
    *(unsigned int *)((a8 + 0x0)) = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
}

struct o8_int { char p[0x8]; int v; };
struct o38_float { char p[0x38]; float v; };
/* Straight-line functions with calls and guards (batch gen_fj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o8_float { char p[0x8]; float v; };
/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o4_int { char p[0x4]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0337f4(int, int);
int FUN_8c046a20(int);
int FUN_8c047120(int);
int FUN_8c055cc0(int, int);
int FUN_8c06dc0a(void);
int FUN_8c075c60(int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c076c00(int, int, int, int);
int FUN_8c084318(int, int);
int FUN_8c09ba08(int, int);
int FUN_8c09cfe0(int);
int FUN_8c09d1c0(int, int);
int GAM_fn_vAskToChangeLevel(int a4, int a5);
int HIE_fn_vComputeNewRelativeMatrix(int);
int MEC_fn_vImposeActorMatrix(int);
int POS_fn_vMulMatrixVertex(int, int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int TMR_fn_wCreateTimer(int);
int TMR_fn_wInitLibrary(int, int);
int TMR_fn_wSetTimerValue(int, int);
int TMR_fn_wStartTimer(int);
int TMR_fn_wStopTimer(int);
int fn_bIsNextLevelNameValid(void);
int fn_lAToI(int a4);
int fn_p_szGetFirstLevelName(void);
int fn_p_szGetLevelName(void);
int fn_p_szGetNextLevelName(void);
int fn_ulDetermineUsefulDT(int a4, int a5);
int fn_ulTimerTickPerSecond(int);
int fn_vChangeEngineMode(int a4);
int fn_vFirstInitEngineClock(int a4, int a5);
void fn_vFreeNextLevelName(void);
int fn_vInitObjectsWhenPlayerChangeSector(int, int, int, int);
int fn_vLoadEngineClock(void);
int fn_vSaveEngineClock(void);
int fn_vSetFirstLevelName(int a4);
int fn_vSetLevelName(int a4);
int fn_vSetNextLevelName(int a4);
int fn_vStopEngineClock(void);
int pdVibMxStop(int);

int fn_vChangeEngineMode(int ucMode)
{
    int stk[7];
    register int t8;
    register int t12;

    *(unsigned char *)(((int)stk + 24)) = ucMode;
    if ((*(signed char *)0x8C123B08) == 0) {
        *(int *)((int)stk + 20) = 0x54;
        *(int *)((int)stk + 16) = 0x8C0B9D34;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t12 = (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x31, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D34, 0x54));
    }
    t8 = *(signed char *)(((int)stk + 24));
    if (((unsigned char)t8 != 0) && ((int)(unsigned char)t8 < (int)0xA)) {
    } else {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x58;
        *(int *)((int)stk + 16) = 0x8C0B9D34;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t12 = (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x13, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D34, 0x58));
    }
    *(unsigned char *)0x8C123B08 = (*(signed char *)(((int)stk + 24)));
    return t12;
}

int fn_lAToI(int _szString)
{
    int t0;

    t0 = *(signed char *)((_szString + 0x0));
    if (((int)t0 < (int)0x30) && (((int)t0 > (int)0x39) && ((t0 != 43) && (t0 != 45)))) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x18, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D34, 0x6F);
    }
    return FUN_8c09cfe0(_szString);
}

int fn_vSetFirstLevelName(int _szName)
{
    register int t0;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C123B45 + t0) = *(unsigned char *)(_szName + t0); if (*(unsigned char *)(_szName + t0) == 0) break; }
    return 0x8C123B45;
}

int fn_p_szGetFirstLevelName(void)
{
    return 0x8C123B45;
}

int fn_vSetLevelName(int _szName)
{
    register int t0;
    register int t1;
    register int t2;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C123B09 + t0) = *(unsigned char *)(_szName + t0); if (*(unsigned char *)(_szName + t0) == 0) break; }
    t0 = FUN_8c09d1c0(0x8C123B09, 0x24);
    if (t0 == 0) {
        *(unsigned int *)0x8C123DD0 = 0x0;
    } else {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t1 = 0x0;
        if ((*(int *)0x8C123DD0) != 0) {
            t1 = (fn_lAToI((t0 + 0x1)));
        }
        t2 = FUN_8c09d1c0((t0 + 0x1), 0x24);
        t0 = 0x0;
        if (t2 == 0) {
        } else {
            t0 = (fn_lAToI((t2 + 0x1)));
        }
        *(unsigned int *)0x8C123DD0 = (((unsigned short)t1 << 16) + (unsigned short)t0);
    }
    return 0x2C8;
}

int fn_p_szGetLevelName(void)
{
    return 0x8C123B09;
}

int fn_vSetNextLevelName(int _szName)
{
    register int t0;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C123B27 + t0) = *(unsigned char *)(_szName + t0); if (*(unsigned char *)(_szName + t0) == 0) break; }
    return 0x8C123B27;
}

int fn_p_szGetNextLevelName(void)
{
    return 0x8C123B27;
}

void fn_vFreeNextLevelName(void)
{
    *(unsigned char *)0x8C123B27 = 0x0;
}

int fn_bIsNextLevelNameValid(void)
{
    if ((*(signed char *)0x8C123B27) == 0) {
        return 0x0;
    }
    return 0x1;
}

int GAM_fn_vAskToChangeLevel(int szNewLevelName, int _bAskForAutosave)
{
    int stk[27];
    register int t7;
    register int t15;
    register int t16;
    register int t20;
    register int t17;
    register int t18;
    register int t21;
    register int t23;
    register int t24;
    register int t28;
    register int t25;
    register int t26;
    register int t30;
    register int t32;
    register int t33;
    register int t37;
    register int t34;
    register int t35;
    register int t39;
    register int t40;
    register int t41;
    register int t43;
    register int t44;
    register int t47;
    register int t49;
    register int t51;
    register int t53;
    register int t54;
    register int t56;
    register int t59;
    register int t83;
    register int t121;
    register int t156;
    register int t157;
    register int t181;
    register int t222;
    register int t57;

    *(unsigned char *)(((int)stk + 0)) = _bAskForAutosave;
    if ((*(int *)0x8C0C7630) != 0) {
        FUN_8c06dc0a();
        *(unsigned int *)0x8C0C7630 = 0x0;
    }
    t7 = *(int *)0x8C2D20D0;
    if (t7 != -1) {
        pdVibMxStop(t7);
    }
    {
    unsigned t15 = (((int)stk + 0) + 0x1C);
    unsigned t16 = szNewLevelName;
    t20 = -1;
    if (((t15 | t16) & 3) == 0) {
        unsigned t17 = *(unsigned int *)t16;
        while (((t17 - 0x01010101u) & ~t17 & 0x80808080u) == 0) {
            unsigned t18 = *(unsigned int *)(t16 + 4);
            *(unsigned int *)t15 = t17;
            t17 = t18;
            t16 += 4;
            t15 += 4;
        }
        t20 = 4;
    }
    while (t20 != 0) {
        unsigned char t19 = *(unsigned char *)t16;
        *(unsigned char *)t15 = t19;
        if (t19 == 0) break;
        t16++;
        t15++;
        if (t20 > 0) t20--;
    }
    }
    t21 = FUN_8c09d1c0((((int)stk + 0) + 0x1C), 0x24);
    if (t21 == 0) {
        *(unsigned char *)0x8C0C603A = (*(signed char *)(((int)stk + 0)));
        {
        unsigned t23 = 0x8C123B27;
        unsigned t24 = szNewLevelName;
        t28 = -1;
        if (((t23 | t24) & 3) == 0) {
            unsigned t25 = *(unsigned int *)t24;
            while (((t25 - 0x01010101u) & ~t25 & 0x80808080u) == 0) {
                unsigned t26 = *(unsigned int *)(t24 + 4);
                *(unsigned int *)t23 = t25;
                t25 = t26;
                t24 += 4;
                t23 += 4;
            }
            t28 = 4;
        }
        while (t28 != 0) {
            unsigned char t27 = *(unsigned char *)t24;
            *(unsigned char *)t23 = t27;
            if (t27 == 0) break;
            t24++;
            t23++;
            if (t28 > 0) t28--;
        }
        }
        t222 = (fn_vChangeEngineMode(0x6));
    } else {
        *(unsigned char *)((t21 + 0x0)) = 0x0;
        t30 = FUN_8c0337f4((((int)stk + 0) + 0x1C), 0x8C123B09);
        if (t30 != 0) {
            *(unsigned char *)0x8C0C603A = (*(signed char *)(((int)stk + 0)));
            {
            unsigned t32 = 0x8C123B27;
            unsigned t33 = szNewLevelName;
            t37 = -1;
            if (((t32 | t33) & 3) == 0) {
                unsigned t34 = *(unsigned int *)t33;
                while (((t34 - 0x01010101u) & ~t34 & 0x80808080u) == 0) {
                    unsigned t35 = *(unsigned int *)(t33 + 4);
                    *(unsigned int *)t32 = t34;
                    t34 = t35;
                    t33 += 4;
                    t32 += 4;
                }
                t37 = 4;
            }
            while (t37 != 0) {
                unsigned char t36 = *(unsigned char *)t33;
                *(unsigned char *)t32 = t36;
                if (t36 == 0) break;
                t33++;
                t32++;
                if (t37 > 0) t37--;
            }
            }
            t222 = (fn_vChangeEngineMode(0x6));
        } else {
            t39 = fn_lAToI((t21 + 0x1));
            t40 = *(int *)0x8C123DD0;
            t41 = (~((unsigned int)(~(t40 & 0xFFFF0000)) >> 16));
            if ((int)(t40 & 0xFFFF0000) >= 0) {
                t41 = ((unsigned int)(t40 & 0xFFFF0000) >> 16);
            }
            t222 = 0x2C8;
            if (t39 == t41) {
            } else {
                t43 = (((struct o0_int *)0x8C123CF0)->v);
                t44 = FUN_8c09d1c0((t21 + 0x2), 0x24);
                t47 = 0x0;
                if (t44 == 0) {
                } else {
                    t47 = (fn_lAToI((t44 + 0x1)));
                }
                t49 = FUN_8c084318(t39, t47);
                t222 = t49;
                if (t49 == 0) {
                } else {
                    t51 = *(int *)((t43 + 0x24));
                    t53 = *(int *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x20))) + 0x0));
                    t54 = t49;
                    t56 = t51;
                    for (;;) { t57 = *(int *)t54; t54 = (t54 + 4); if ((unsigned int)((t49 + 104)) < (unsigned int)t54) break; *(unsigned int *)t56 = t57; t56 = (t56 + 4); }
                    t59 = *(int *)0x8C2D03B0;
                    if ((*(int *)((t43 + 0x1C))) == t59) {
                    } else {
                        if ((*(signed char *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x4))) + 0x24))) != 0) {
                            if ((*(int *)((t43 + 0x14))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x14))) + 0x18)) = (*(int *)((t43 + 0x18)));
                            }
                            if ((*(int *)((t43 + 0x18))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x18))) + 0x14)) = (*(int *)((t43 + 0x14)));
                            }
                            if ((*(int *)((t43 + 0x1C))) != 0) {
                                t83 = *(int *)((t43 + 0x1C));
                                *(unsigned int *)((t83 + 0x10)) = ((*(int *)((t83 + 0x10))) - 1);
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0x8))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0x8)) = (*(int *)((t43 + 0x14)));
                                }
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0xC))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0xC)) = (*(int *)((t43 + 0x18)));
                                }
                            }
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x1C)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x14)) = (*(int *)((t59 + 0x8)));
                            *(unsigned int *)((t43 + 0x1C)) = t59;
                            if ((*(int *)((t59 + 0xC))) == 0) {
                                *(unsigned int *)((t59 + 0xC)) = t43;
                            } else {
                                *(unsigned int *)(((*(int *)((t59 + 0x8))) + 0x18)) = t43;
                            }
                            *(unsigned int *)((t59 + 0x8)) = t43;
                        } else {
                            if ((*(int *)((t43 + 0x14))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x14))) + 0x18)) = (*(int *)((t43 + 0x18)));
                            }
                            if ((*(int *)((t43 + 0x18))) != 0) {
                                *(unsigned int *)(((*(int *)((t43 + 0x18))) + 0x14)) = (*(int *)((t43 + 0x14)));
                            }
                            if ((*(int *)((t43 + 0x1C))) != 0) {
                                t121 = *(int *)((t43 + 0x1C));
                                *(unsigned int *)((t121 + 0x10)) = ((*(int *)((t121 + 0x10))) - 1);
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0x8))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0x8)) = (*(int *)((t43 + 0x14)));
                                }
                                if ((*(int *)(((*(int *)((t43 + 0x1C))) + 0xC))) == t43) {
                                    *(unsigned int *)(((*(int *)((t43 + 0x1C))) + 0xC)) = (*(int *)((t43 + 0x18)));
                                }
                            }
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = 0x0;
                            *(unsigned int *)((t43 + 0x1C)) = 0x0;
                            *(unsigned int *)((t43 + 0x14)) = 0x0;
                            *(unsigned int *)((t43 + 0x18)) = (*(int *)((t59 + 0xC)));
                            *(unsigned int *)((t43 + 0x1C)) = t59;
                            if ((*(int *)((t59 + 0x8))) == 0) {
                                *(unsigned int *)((t59 + 0x8)) = t43;
                            } else {
                                *(unsigned int *)(((*(int *)((t59 + 0xC))) + 0x14)) = t43;
                            }
                            *(unsigned int *)((t59 + 0xC)) = t43;
                        }
                        *(unsigned int *)((t59 + 0x10)) = ((*(int *)((t59 + 0x10))) + 0x1);
                    }
                    t156 = *(int *)(((*(int *)((t43 + 0x4))) + 0x0));
                    *(unsigned int *)(((int)stk + 0)) = t156;
                    t157 = SAI_fn_p_vGetTableValuePointerOf((t156 + 0x18), 0x32);
                    FUN_0c187a88(t157, t51, 0x68);
                    (((struct o38_float *)(t43))->v) = (float)(unsigned char)(*(signed char *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x0))) + 0x112)));
                    HIE_fn_vComputeNewRelativeMatrix(t43);
                    MEC_fn_vImposeActorMatrix(t43);
                    FUN_8c046a20((*(int *)(((*(int *)((((((struct o8_int *)0x8C123CF0)->v)) + 0x4))) + 0x10))));
                    FUN_8c047120((*(int *)(((*(int *)((((((struct o8_int *)0x8C123CF0)->v)) + 0x4))) + 0x10))));
                    *(float *)(((int)stk + 16)) = 0.0f;
                    *(float *)(((int)stk + 20)) = (1.0f + 1.0f);
                    *(float *)(((int)stk + 24)) = (1.0f + 1.0f);
                    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x10), t51, (((int)stk + 0) + 0x10));
                    FUN_8c075c60(((((struct o8_int *)0x8C123CF0)->v)), (((int)stk + 0) + 0x10));
                    *(float *)(((int)stk + 4)) = 0.0f;
                    *(float *)(((int)stk + 8)) = 0.0f;
                    *(float *)(((int)stk + 12)) = 1.0f;
                    FUN_8c075ca0(((((struct o8_int *)0x8C123CF0)->v)), (t51 + 0x58), (((int)stk + 0) + 0x4));
                    FUN_8c076c00(((((struct o8_int *)0x8C123CF0)->v)), 0x0, 0x0, 0x0);
                    t181 = *(int *)(((*(int *)(((*(int *)((t43 + 0x4))) + 0x20))) + 0x0));
                    if (t181 != t53) {
                        fn_vInitObjectsWhenPlayerChangeSector(t43, t181, t53, 0x0);
                        if (t43 == (*(int *)0x8C2D152C)) {
                            FUN_8c055cc0(t53, t181);
                        }
                    }
                    t222 = (fn_vSetLevelName(szNewLevelName));
                }
            }
        }
    }
    return t222;
}

int fn_vFirstInitEngineClock(int a4, int a5)
{
    register int t3;

    TMR_fn_wInitLibrary(a4, a5);
    *(unsigned short *)0x8C123B70 = (TMR_fn_wCreateTimer(0x1));
    t3 = (int)((unsigned int)(fn_ulTimerTickPerSecond(0x1)) / (unsigned int)0x3E8);
    *(unsigned int *)0x8C123BD8 = t3;
    return t3;
}

int fn_ulDetermineUsefulDT(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)0x8C123BC4;
    t0 = *(int *)0x8C123B78;
    t1 = (int)(u0 * 1000.0f);
    if ((u0 * 1000.0f) > (float)t0) {
    } else {
        u1 = (((struct o0_float *)0x8C047608)->v);
        u2 = (u0 * 1000.0f);
        t1 = t0;
        if ((int)t0 > (int)(int)(u2 * u1)) {
            t1 = (int)(u2 * u1);
        }
    }
    u1 = (((float)t1 * ((((struct o4_float *)0x8C047608)->v))) / u0);
    u2 = (u0 * 1000.0f);
    return (int)((float)(int)(u1 + ((((struct o8_float *)0x8C047608)->v))) * u2);
}

int fn_vStopEngineClock(void)
{
    return TMR_fn_wStopTimer((*(short *)0x8C123B70));
}

int fn_vSaveEngineClock(void)
{
    int stk[2];
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t11;

    FUN_8c09ba08(((((struct o0_short *)0x8C123B70)->v)), ((int)stk + 0));
    *(volatile int *)(((int)stk + 4));
    t3 = (((struct o8_int *)0x8C123BC0)->v);
    *(volatile int *)0x8C123BCC;
    t5 = *(int *)(((int)stk + 0));
    
    t7 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o10_uint *)0x8C123BC0)->v) = (*(int *)((((int)stk + 0) + 0x0)));
    (((struct o14_uint *)0x8C123BC0)->v) = t7;
    t10 = (int)((unsigned int)(t5 - t3) / (unsigned int)((((struct o18_int *)0x8C123BC0)->v)));
    t11 = (((struct o4_int *)0x8C123B70)->v);
    (((struct o0_uint *)0x8C123BC0)->v) = (t10 + t11);
    return (t10 + t11);
}

int fn_vLoadEngineClock(void)
{
    register int t0;

    t0 = (((struct o14_int *)0x8C123BC0)->v);
    (((struct o8_uint *)0x8C123BC0)->v) = ((((struct o10_int *)0x8C123BC0)->v));
    (((struct oC_uint *)0x8C123BC0)->v) = t0;
    (((struct o4_uint *)0x8C123B70)->v) = ((((struct o0_int *)0x8C123BC0)->v));
    TMR_fn_wSetTimerValue(((((struct o0_short *)0x8C123B70)->v)), 0x8C123BC8);
    return TMR_fn_wStartTimer(((((struct o0_short *)0x8C123B70)->v)));
}

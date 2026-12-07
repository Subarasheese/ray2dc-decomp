/* Straight-line functions with calls and guards (batch gen_bw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[12]; } Stk12;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o2_short { char p[0x2]; short v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4C_int { char p[0x4C]; int v; };

struct o50_int { char p[0x50]; int v; };

struct o52_short { char p[0x52]; short v; };

struct o54_int { char p[0x54]; int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o64_uint { char p[0x64]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_0c187d98(int, int, int);

int FUN_8c011602(int, int);

int FUN_8c011662(int, int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int fn_p_cSimulateAllocDsgMemBuffer(int, int);

int fn_p_stSimulateAllocDsgMem(int, int, int);

int fn_p_stSimulateAllocIntelligence(int, int, int);

int FUN_8c036e62(int, int, int);

int fn_ucCollSetGetColliderPriority(int);

int fn_vCollSetSetColliderPriority(int, int);

int fn_vCollSetSetColliderType(int, int);

int FUN_8c047e00(int, int, int);

int FUN_8c047e2c(int, int, float);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e670(int, int);

int FUN_8c05e698(int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e8c4(int, int, int);

int pre_associe_snd(void);

int associe_snd(int, int, int, int, int, int);

int SND_fn_vStopBeforeUnLoadResSnd(int);

int SND_fn_vUnLoadResSnd(int);

int SND_fn_pStGetBankDescriptor(int);

int SND_fn_vDisplayError(void);

int FUN_8c064160(int, int);

int FUN_8c064eb8(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c079f48(int, int, int, int);

int MEC_fn_vUpdateMatrix(int, int);

int MEC_fn_vAdjustScaleVector(int, int);

int SND_fn_lPlayRandom(int, int, int, int, int);

int SND_fn_lPlaySeq(int, int, int, int, int, int);

int SND_fn_lPlaySwitch(int, int, int, int, int);

int SND_fn_lPlayTheme(int, int, int, int, int, int, int);

int FUN_8c096eea(int, int, int, int, int);

int FUN_8c097e00(int, int, int, int, int);

int FUN_8c097f98(void);

int FUN_8c098420(int, int, int, int);

int FUN_8c0a1746(int);

int FUN_8c0ac1a4(int, int);

int FUN_8c0cf6c0(int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmSetHSyncCallback(int, int);

int kmSetVSyncCallback(int, int);

int pdGetPeripheral(int);

int syRtcMakeAgeOfMoon(int);

extern int syRtcMakeDayOfWeek();

int FUN_8c0874cc(int a4, int a5, int a6, int a7);

int fn_vSimulateMindAllocationFromAnotherMind(int a4, int a5);

int SND_fn_bUnLoadBinaryBank(int a4);

int fn_p_stCollideCommunicationProc(int a4, int a5, int a6, int a7, float f4);

void syChainDeleteHandler(int a4);

int FUN_8c0454fe(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);

int FUN_8c022040(int a4, int a5, int a6, float f4);

int FUN_8c01f8f4(int a4, int a5, int a6, float f4);

int syRtcCountToDate(int a4, int a5);

int MEC_fn_vAdjustScaleData(int a4, int a5, int a6, int a7);

int SND_fn_lPlaySnd(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c091e52(int a4, float f4);

int POS_fn_vNormalizeMatrix(int a4);

int POS_fn_vSetScaleMatrix(int a4, int a5, int a6, int a7);

int fn_p_stVectorOperator(int a4, int a5, int a6, int a7);

int FUN_8c088280(int a4);

int FUN_8c0117a0(void);

int MEC_fn_vOrient(int a4, int a5);

int fn_p_stCheckCapabilities(int a4, int a5, int a6, int a7);

int FUN_8c0630a0(int a4, int a5, int a6, int a7, int a8);

int INT_fn_bGetPointInTriangle(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0e0860(int a4, int a5, int a6, int a7);

int FUN_8c0874cc(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t94;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t18;
    register int t22;
    register int t25;
    register int t30;
    register int t36;
    register int t37;
    register int t39;
    register int t45;
    register int t63;
    register int t65;
    register int t87;
    register int t88;
    register int t54;
    register int t55;
    register int t72;

    t0 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((t0 + 0x0)));
    t8 = *(int *)(((t0 + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = t8;
    t15 = *(int *)((t8 + 0x0));
    t14 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    *(unsigned short *)(((*(int *)(((int)stk + 16))) + 0x4)) = 0x0;
    *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x4)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((short)a6 << 2) + a5);
    t94 = 0x0;
    if ((unsigned int)a5 >= (unsigned int)(((short)a6 << 2) + a5)) {
    } else {
        t9 = 0x0;
        t10 = a5;
        t11 = (((short)a6 << 2) + a5);
        t12 = a5;
        t13 = 0x0;
        for (;;) {
            *(unsigned short *)(((int)stk + 24)) = ((((struct o2C_short *)((*(int *)((t12 + 0x0)))))->v));
            t18 = *(short *)(((int)stk + 24));
            if ((((t18 << 1) + t18) << 2) == 0) {
                t87 = t10;
                t88 = t11;
            } else {
                t9 = (short)t13;
                t10 = (*(int *)((t12 + 0x0)));
                t22 = t9;
                t9 = (t9 << 1);
                t9 = (t9 + t22);
                t10 = (*(int *)((t10 + 0x0)));
                t9 = (t9 << 2);
                t11 = (((t18 << 1) + t18) << 2);
                *(unsigned int *)(((int)stk + 0)) = t9;
                t9 = (t9 + (*(int *)((a4 + 0x0))));
                t25 = ((int (*)(int, int, int, int))(FUN_0c187a88))(t9, t10, t11, a7);
                t10 = (*(int *)((t12 + 0x0)));
                t11 = (((t18 << 1) + t18) << 2);
                t9 = (*(int *)((a4 + 0x4)));
                t10 = (*(int *)((t10 + 0x4)));
                t9 = (t9 + (*(int *)(((int)stk + 0))));
                t30 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                t9 = (*(int *)((t12 + 0x0)));
                t37 = *(int *)((t9 + 0x14));
                *(unsigned int *)(((int)stk + 12)) = ((((((struct o2E_short *)(t9))->v)) << 2) + t37);
                t8 = (*(int *)((t9 + 0x10)));
                *(unsigned int *)(((int)stk + 8)) = t8;
                t36 = *(int *)(((int)stk + 12));
                if ((unsigned int)t37 < (unsigned int)t36) {
                    for (;;) {
                        t39 = *(short *)(((*(int *)(((int)stk + 8))) + 0x0));
                        if (t39 != 7) {
                            if (t39 == 8) {
                                t9 = (*(int *)((t37 + 0x0)));
                                t10 = (*(int *)((t9 + 0x0)));
                                *(unsigned short *)(((int)stk + 4)) = (*(short *)((t9 + 0x4)));
                                t11 = (*(short *)(((int)stk + 4)));
                                t11 = (t11 << 2);
                                t11 = (t11 << 1);
                                *(unsigned int *)(((int)stk + 0)) = t11;
                                t9 = t15;
                                t45 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                                t36 = (short)t13;
                                if (t36 != 0) {
                                    t9 = (*(int *)(((int)stk + 0)));
                                    t9 = (t9 + t15);
                                    if ((unsigned int)t15 < (unsigned int)t9) {
                                        for (;;) {
                                            t8 = (*(short *)((t15 + 0x0)));
                                            t8 = (t8 + t13);
                                            *(unsigned short *)((t15 + 0x0)) = t8;
                                            *(unsigned short *)((t15 + 0x2)) = ((*(short *)((t15 + 0x2))) + t13);
                                            t15 = (t15 + 0x8);
                                            if ((unsigned int)t15 >= (unsigned int)t9) {
                                                break;
                                            }
                                        }
                                        t54 = t8;
                                    }
                                    t55 = t9;
                                } else {
                                    t36 = (*(int *)(((int)stk + 0)));
                                    t15 = (t15 + t36);
                                }
                                t8 = t54;
                                t9 = t55;
                                t8 = (*(int *)(((int)stk + 20)));
                                t36 = (*(short *)(((int)stk + 4)));
                                *(unsigned short *)((t8 + 0x4)) = ((*(short *)((t8 + 0x4))) + t36);
                            }
                        } else {
                            t9 = (*(int *)((t37 + 0x0)));
                            t10 = (*(int *)((t9 + 0x0)));
                            *(unsigned short *)(((int)stk + 4)) = (*(short *)((t9 + 0x4)));
                            t63 = *(short *)(((int)stk + 4));
                            t36 = t63;
                            t11 = (((t63 << 1) + t36) << 2);
                            *(unsigned int *)(((int)stk + 0)) = (((t63 << 1) + t36) << 2);
                            t9 = t14;
                            t65 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                            t36 = (short)t13;
                            if (t36 != 0) {
                                t9 = (*(int *)(((int)stk + 0)));
                                t9 = (t9 + t14);
                                if ((unsigned int)t14 < (unsigned int)t9) {
                                    for (;;) {
                                        *(unsigned short *)((t14 + 0x8)) = ((*(short *)((t14 + 0x8))) + t13);
                                        t14 = (t14 + 0xC);
                                        if ((unsigned int)t14 >= (unsigned int)t9) {
                                            break;
                                        }
                                    }
                                }
                                t72 = t9;
                            } else {
                                t36 = (*(int *)(((int)stk + 0)));
                                t14 = (t14 + t36);
                            }
                            t9 = t72;
                            t8 = (*(int *)(((int)stk + 16)));
                            t36 = (*(short *)(((int)stk + 4)));
                            *(unsigned short *)((t8 + 0x4)) = ((*(short *)((t8 + 0x4))) + t36);
                        }
                        t36 = (*(int *)(((int)stk + 8)));
                        t37 = (t37 + 0x4);
                        t36 = (t36 + 0x2);
                        *(unsigned int *)(((int)stk + 8)) = t36;
                        t8 = (*(int *)(((int)stk + 12)));
                        if ((unsigned int)t37 >= (unsigned int)t8) {
                            break;
                        }
                    }
                }
                t13 = (t13 + (*(short *)(((int)stk + 24))));
            }
            t10 = t87;
            t11 = t88;
            t12 = (t12 + 0x4);
            if ((unsigned int)t12 < (unsigned int)(*(int *)(((int)stk + 28)))) continue;
            break;
        }
        t94 = t13;
    }
    (((struct o2C_ushort *)(a4))->v) = t94;
    return a4;
}

int FUN_8c0454fe(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    int stk[30];
    register int t0;
    register int t2;
    register int t6;
    register int t53;
    register int t48;
    register int t49;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t0 = (((struct o0_short *)0x8C123BDC)->v);
    t2 = 0x148;
    if ((*(int *)(((int)stk + 4))) == 1) {
        t2 = 0xD6;
    }
    t6 = *(int *)(((int)stk + 0));
    t53 = (FUN_8c079f48(t0, (*(short *)((0x8C123B08 + t2))), ((int)stk + 0), a7));
    if (t6 == 0) {
    } else {
        FUN_8c011602(((((struct o2_short *)0x8C123BDC)->v)), (((int)stk + 0) + 0x10));
        switch (a5) {
        case 1:
            *(unsigned int *)(((int)stk + 56)) = (*(int *)(((int)stk + 8)));
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((int)stk + 12)));
            break;
        case 2:
            *(unsigned int *)(((int)stk + 80)) = a8;
            *(unsigned int *)(((int)stk + 88)) = a9;
            *(unsigned int *)(((int)stk + 84)) = a10;
            *(unsigned int *)(((int)stk + 92)) = a11;
            break;
        case 3:
            *(unsigned int *)(((int)stk + 96)) = a12;
            *(unsigned int *)(((int)stk + 100)) = a13;
            break;
        case 4:
            (((struct o60_uint *)(((int)stk + 0)))->v) = ((int)((int)(a12 * (*(int *)(((int)stk + 20)))) / (int)0x3E8));
            (((struct o64_uint *)(((int)stk + 0)))->v) = ((int)((int)(a13 * (*(int *)(((int)stk + 16)))) / (int)0x3E8));
            break;
        }
        if ((*(int *)(((int)stk + 4))) == 1) {
            FUN_8c011662(((((struct o2_short *)0x8C123BDC)->v)), (((int)stk + 0) + 0x10));
            t48 = ((((struct o2_short *)0x8C123BDC)->v));
            t49 = (*(int *)(((int)stk + 0)));
        } else {
            FUN_8c011662((*(short *)0x8C123C50), (((int)stk + 0) + 0x10));
            t48 = (*(short *)0x8C123C50);
            t49 = (*(int *)(((int)stk + 0)));
        }
        t53 = (FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), t48, t49));
    }
    return t53;
}

int FUN_8c022040(int a4, int a5, int a6, float f4)
{
    int stk[9];
    register int t0;
    register float u3;
    register float u12;
    register int t64;
    register float u14;
    register float u15;
    register float u18;
    register float u19;
    register float u23;
    register float u24;
    register float u27;
    register float u31;
    register float u32;
    register float u35;
    register float u40;
    register float u41;
    register float u44;
    register float u45;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    t0 = *(int *)0x8C123B74;
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    *(float *)0x8C0C467C = (u3 * ((((struct o0_float *)0x8C0222C8)->v)));
    if ((*(float *)0x8C0C46C4) == 0.0f) {
        *(float *)0x8C0C46C4 = (*(float *)0x8C0C467C);
    }
    u12 = *(float *)0x8C0C467C;
    t64 = 0x8C0222C8;
    if (!((*(float *)0x8C0C46C4) > u12)) {
        *(float *)0x8C0C46C4 = (u12 + ((((struct oC_float *)0x8C0222C8)->v)));
        u14 = (((struct o10_float *)0x8C0222C8)->v);
        u15 = (((struct o14_float *)0x8C0222C8)->v);
        u18 = (*(float *)((a4 + 0x0)));
        u18 = u18 + u15 * (*(float *)((a5 + 0x0)));
        u19 = (((struct o1C_float *)0x8C0222C8)->v);
        *(float *)(((int)stk + 0)) = u18;
        u23 = (((((float)(FUN_8c0686d0()) * u15) / u19)) + u14);
        u24 = u18;
        u24 = u24 + ((1.0f + 1.0f)) * u23;
        (((struct o14_float *)(((int)stk + 4)))->v) = u24;
        u27 = ((((struct o4_float *)(a4))->v));
        u27 = u27 + u15 * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u27;
        u31 = (((((float)(FUN_8c0686d0()) * u15) / u19)) + u14);
        u32 = u27;
        u32 = u32 + ((1.0f + 1.0f)) * u31;
        (((struct o4_float *)((((int)stk + 4) + 0x14)))->v) = u32;
        u35 = ((((struct o8_float *)(a4))->v));
        u35 = u35 + u15 * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u35;
        u40 = (((((float)(FUN_8c0686d0()) * 1.0f) / u19)) + ((((struct o20_float *)0x8C0222C8)->v)));
        u41 = u35;
        u41 = u41 + ((1.0f + 1.0f)) * u40;
        (((struct o8_float *)((((int)stk + 4) + 0x14)))->v) = u41;
        u44 = (((struct oC_float *)0x8C0222C8)->v);
        u45 = *(float *)(((int)stk + 4));
        u47 = (((struct o28_float *)0x8C0222C8)->v);
        u48 = ((*(float *)(((int)stk + 4))) * ((((struct o24_float *)0x8C0222C8)->v)));
        u49 = (u45 * u44);
        u50 = (((float)(FUN_8c0686d0()) * (u48 - u49)) / u19);
        u51 = (u45 * u44);
        (((struct o8_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * u47) / u19)) + ((((struct o2C_float *)0x8C0222C8)->v)));
        (((struct o4_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c0686d0()) * u47) / u19)) + ((((struct o2C_float *)0x8C0222C8)->v)));
        (((struct o8_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / u19)) + ((((struct o30_float *)0x8C0222C8)->v)));
        t64 = (FUN_8c01a7e0(0xA700B, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x8), (*(int *)(((int)stk + 8))), ((((struct o34_float *)0x8C0222C8)->v)), (u50 + u51), (u50 + u51)));
    }
    return t64;
}

int FUN_8c01f8f4(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t0;
    register float u3;
    register float u11;
    register int t40;
    register float u14;
    register float u19;
    register float u24;
    register float u28;
    register float u29;
    register float u30;
    register float u31;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C123B74;
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct o0_float *)0x8C0C467C)->v) = (u3 * 0.000999999931f);
    if (((((struct o2C_float *)0x8C0C467C)->v)) == 0.0f) {
        (((struct o2C_float *)0x8C0C467C)->v) = ((((struct o0_float *)0x8C0C467C)->v));
    }
    u11 = (((struct o0_float *)0x8C0C467C)->v);
    t40 = 0x8C01FAA0;
    if (!(((((struct o2C_float *)0x8C0C467C)->v)) > u11)) {
        (((struct o2C_float *)0x8C0C467C)->v) = (u11 + 0.0199999996f);
        u14 = (*(float *)((a4 + 0x0)));
        u14 = u14 + 9.0f * (*(float *)((a5 + 0x0)));
        *(float *)(((int)stk + 0)) = u14;
        (((struct o10_float *)(((int)stk + 4)))->v) = ((u14 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
        u19 = ((((struct o4_float *)(a4))->v));
        u19 = u19 + 9.0f * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u19;
        (((struct o4_float *)((((int)stk + 4) + 0x10)))->v) = ((u19 + ((((float)(FUN_8c0686d0()) * 12.0f) / 32767.0f))) + -6.0f);
        u24 = ((((struct o8_float *)(a4))->v));
        u24 = u24 + 9.0f * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u24;
        (((struct o8_float *)((((int)stk + 4) + 0x10)))->v) = ((u24 + ((((float)(FUN_8c0686d0()) * 1.0f) / 32767.0f))) + -5.0f);
        u28 = (f4 * 0.0514999963f);
        u29 = (f4 * 0.0309999995f);
        u30 = (((float)(FUN_8c0686d0()) * (u28 - u29)) / 32767.0f);
        u31 = (f4 * 0.0309999995f);
        (((struct o4_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        (((struct o4_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        (((struct o8_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c0686d0()) * 1.0f) / 32767.0f)) + 1.5f);
        t40 = (FUN_8c01a7e0(0x8700B, (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x4), (*(int *)(((int)stk + 4))), 0.5f, (u30 + u31), (u30 + u31)));
    }
    return t40;
}

int FUN_8c091e52(int a4, float f4)
{
    int stk[4];
    register float u1;
    register float u2;
    register int t24;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float t42;
    register float u43;
    register float u45;
    register float u47;
    register float u49;
    register float u8;
    register float u14;
    register float u39;

    *(float *)(((int)stk + 0)) = f4;
    FUN_8c05e612((((int)stk + 0) + 0x4), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    u1 = *(float *)(((int)stk + 4));
    u2 = ((-u1) + 0.0f);
    if ((u1 + -0.0f) > 0.0f) {
        u2 = (u1 + -0.0f);
    }
    t24 = 0x0;
    if (0.000999999931f > u2) {
        if (((*(float *)(((int)stk + 8))) + -0.0f) > 0.0f) {
            u8 = ((*(float *)(((int)stk + 8))) + -0.0f);
        } else {
            u8 = ((-(*(float *)(((int)stk + 8)))) + 0.0f);
        }
        t24 = 0x0;
        if (0.000999999931f > u8) {
            if (((*(float *)(((int)stk + 12))) + -0.0f) > 0.0f) {
                u14 = ((*(float *)(((int)stk + 12))) + -0.0f);
            } else {
                u14 = ((-(*(float *)(((int)stk + 12)))) + 0.0f);
            }
            t24 = 0x0;
            if (0.000999999931f > u14) {
                t24 = 0x1;
            }
        }
    }
    if ((unsigned char)t24 == 0) {
        u28 = *(float *)(((int)stk + 8));
        u29 = *(float *)(((int)stk + 12));
        u30 = (u28 * u28);
        u30 = u30 + u1 * u1;
        u31 = u30;
        u31 = u31 + u29 * u29;
        u32 = iaFsrra(u31);
        *(float *)(((int)stk + 4)) = (u32 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (u32 * (*(float *)(((int)stk + 8))));
        u39 = (u32 * (*(float *)(((int)stk + 12))));
    } else {
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        u39 = 0.0f;
    }
    *(float *)(((int)stk + 12)) = u39;
    t42 = FUN_8c05e55c((((int)stk + 0) + 0x4), (a4 + 0x3C));
    u43 = *(float *)(((int)stk + 0));
    u45 = (u43 * t42);
    *(float *)(((int)stk + 4)) = (u45 * (*(float *)(((int)stk + 4))));
    u47 = (u43 * t42);
    *(float *)(((int)stk + 8)) = (u47 * (*(float *)(((int)stk + 8))));
    u49 = (u43 * t42);
    *(float *)(((int)stk + 12)) = (u49 * (*(float *)(((int)stk + 12))));
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x4)));
}

int FUN_8c088280(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t58;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    int t23;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t2 = pdGetPeripheral((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C2D1DBC))));
    t4 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCDC0, 0x1E);
    t58 = 0x40;
    if (t4 == 0) {
    } else {
        t7 = FUN_8c0cf6c0((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C2D1DBC))));
        t58 = 0x7FFF;
        if (t7 != 0) {
        } else {
            t9 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCDE0, 0x1E);
            t58 = 0x2;
            if (t9 == 0) {
            } else {
                t11 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCE00);
                t58 = 0x10;
                if (t11 == 0) {
                } else {
                    t13 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCE20, 0x1E);
                    t58 = 0x8;
                    if (t13 == 0) {
                    } else {
                        t15 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCE40, 0x1E);
                        t58 = 0x100;
                        if (t15 == 0) {
                        } else {
                            t17 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCE60, 0x1E);
                            t58 = 0x200;
                            if (t17 == 0) {
                            } else {
                                t19 = FUN_0c187d98((*(int *)((t2 + 0x24))), 0x8C0BCD94, 0x1E);
                                t58 = 0x1;
                                if (t19 != 0) {
                                    t21 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCDB4);
                                    t58 = 0x1;
                                    if (t21 == 0) {
                                    } else {
                                        t23 = *(int *)((t2 + 0x0));
                                        t58 = 0x80;
                                        if (t23 == (0xF061E & t23)) {
                                            t58 = 0x20;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t58;
}

int FUN_8c0117a0(void)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t54;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)0x8C0BDE44);
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c0686b8((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c064eb8((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c0686b8((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c064eb8((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c0686b8((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c064eb8((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c0686b8((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c064eb8((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t54 = *(short *)(((int)stk + 4));
        t2 = (t2 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = (t54 + 0x1);
        t1 = (t1 + 0x4);
        if ((int)(short)(t54 + 0x1) >= (int)0x10) {
            break;
        }
    }
    FUN_8c0686b8((*(int *)(((int)stk + 0))), 0xCC, 0x64);
    FUN_8c064eb8(((int)stk + 0));
    *(unsigned int *)0x8C0BDE44 = 0xC0DE0005;
    return 0x1;
}

int FUN_8c0630a0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[13];
    register int t1;
    register int t5;
    register int t18;
    register int t45;
    register int t48;
    register int t49;
    register int t55;

    stk[4] = a8;
    *(unsigned int *)((a4 + 0x18)) = (*(int *)(((((int)stk + 4) + 0xC) + 0x0)));
    t1 = FUN_8c098420(a4, a5, a6, a7);
    if (t1 != 0) {
    } else {
        t5 = (((struct o54_int *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v);
        if (t5 != 1) {
            if (t5 != 4) {
            } else {
                *(unsigned int *)((a4 + 0x10)) = 0x2;
            }
        } else {
            *(unsigned int *)((a4 + 0x10)) = 0x1;
        }
        *(unsigned int *)((a4 + 0xC)) = (unsigned short)((((struct o52_short *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v));
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0xC) + 0x0))) + 0x3C)));
        *(unsigned int *)((a4 + 0x4)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0xC) + 0x0))) + 0x34)));
        t18 = (((struct o4C_int *)((*(int *)(((((int)stk + 4) + 0xC) + 0x0)))))->v);
        switch (t18) {
        case 0x2B11:
            *(unsigned int *)((a4 + 0x14)) = 0x7000;
            break;
        case 0x3E80:
            *(unsigned int *)((a4 + 0x14)) = 0x71CD;
            break;
        case 0x49D4:
            *(unsigned int *)((a4 + 0x14)) = 0x72DB;
            break;
        case 0x5622:
            *(unsigned int *)((a4 + 0x14)) = 0x7800;
            break;
        case 0x5DC0:
            *(unsigned int *)((a4 + 0x14)) = 0x785A;
            break;
        case 0x7D00:
            *(unsigned int *)((a4 + 0x14)) = 0x79CD;
            break;
        case 0xAC44:
            *(unsigned int *)((a4 + 0x14)) = 0x0;
            break;
        }
    }
    t45 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x8)) = t45;
    *(unsigned int *)((a4 + 0x8)) = ((int)((unsigned int)t45 / (unsigned int)(*(int *)((a4 + 0xC)))));
    t48 = *(int *)((a4 + 0x10));
    if (t48 != 1) {
        t55 = t48;
        if (t48 != 2) {
        } else {
            t49 = *(int *)((a4 + 0x8));
            *(unsigned int *)((a4 + 0x8)) = (t49 << 1);
            t55 = (t49 << 1);
        }
    } else {
        *(unsigned int *)((a4 + 0x8)) = ((unsigned int)(*(int *)((a4 + 0x8))) >> 1);
        t55 = t48;
    }
    return t55;
}

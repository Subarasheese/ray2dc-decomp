/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o17C_uchar { char p[0x17C]; unsigned char v; };

struct o18_int { char p[0x18]; int v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uchar { char p[0x1C]; unsigned char v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o500_uint { char p[0x500]; unsigned int v; };

struct o54_int { char p[0x54]; int v; };

struct o58_uint { char p[0x58]; unsigned int v; };

struct o60_int { char p[0x60]; int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o68_int { char p[0x68]; int v; };

struct o72_short { char p[0x72]; short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o830_int { char p[0x830]; int v; };

struct o88_float { char p[0x88]; float v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o94_float { char p[0x94]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct o9C_uchar { char p[0x9C]; unsigned char v; };

struct o9D_uchar { char p[0x9D]; unsigned char v; };

struct o9E_uchar { char p[0x9E]; unsigned char v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oE8_float { char p[0xE8]; float v; };

struct oEC_float { char p[0xEC]; float v; };

struct oF0_float { char p[0xF0]; float v; };

struct oF4_float { char p[0xF4]; float v; };

extern int FUN_0c187a88();

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c0132c4(int);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int erase_association(int);

int get_param_objet(int, int, int, int, int, int);

int SND_fn_lSendRequestSound(int, int, int, int, int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c022520(int, int, int, int, float);

int FUN_8c027f00(int, int, float, float, float, float, float);

int FUN_8c0399d8(void);

int fn_v3dDataSetUserEventFlag(int, int, int, int);

int FUN_8c046e40(int, int, int, int);

int FUN_8c047e8c(int, int);

int FUN_8c048160(int, int, int);

int FUN_8c04f812(void);

int fn_vKillEngineObjectOrAlwaysByPointer(int);

int PLA_fn_vRefreshGlobalMatrixUnderCharacter(int);

int FUN_8c05689e(int);

int FUN_8c0568e0(int, int);

int FUN_8c05a3fa(int);

int FUN_8c05a716(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e7e8(int, int, int, int);

int SND_fn_bSetParamSnd(int, int);

extern int SND_fn_vStopSnd();

int SND_fn_vStopTransitionSnd(int);

int SND_fn_rGetRandomSnd(int);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int FUN_8c063d46(int, int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c0687c0(int);

int fn_p_stOperatorGetPerso(int, int, int, int);

int FUN_8c07275c(int, int, int, int);

int fn_ucSetDsgVar(int, int, int, int);

int fn_vSetProcedureActionReturn(int);

int FUN_8c073bbe(int, int, int, int);

int FUN_8c073c22(int, int, int, int, int);

int FUN_8c073c8e(int, int, int, int);

int FUN_8c076800(int, int);

int FUN_8c0809b0(int, int, int);

int FUN_8c080b60(int);

int FUN_8c08202c(int, int);

int FUN_8c087f46(int);

int FUN_8c09e064(int);

int FUN_8c09e160(int);

int FUN_8c09e53e(int);

int FUN_8c09ea62(int);

int FUN_8c0a0b96(int);

int FUN_8c0a291a(int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

int _mult64(int, int, int, int);

int _pow10(int, int, int);

int _rnd(int, int);

int gdFsGetStat(int);

int gdFsGetTransStat(int);

int kmyMemCopy(int, int, int);

int sprintf(int, int, int, int, int, int);

int strncpy(int, int, int);

int buIsReady(int);

int CAM_fn_p_stGetBestPos(int a4, int a5, int a6, int a7);

void FUN_8c039bc0(void);

int _power(int a4, int a5, int a6, int a7);

int FUN_8c01f000(int a4, int a5, int a6, float f4);

int SND_pc_fn_pstCreateBankDescriptor(int a4, int a5);

int FUN_8c05a9b2(int a4, int a5, int a6);

int FUN_8c07d160(void);

int fn_p_stGetCollisionWithCollideMaterial(int a4, int a5, int a6, int a7);

float FUN_8c092146(int a4, int a5, float f4, float f5);

int FUN_8c0a2ba6(int a4, int a5, int a6, float f4);

int fn_p_stWorldMapProc(int a4, int a5, int a6, int a7);

int fn_p_stKillPersoAndClearVariableProcedure(int a4, int a5, int a6, int a7);

int SND_fn_vStopBeforeUnLoadResSnd(int a4, int a5, int a6, int a7);

int GLI_xCreateLight(int a4, int a5);

float MEC_fn_vDeleteClimbBackFace(int a4, int a5, int a6, int a7, float f4, float f5);

int fn_p_stListZDDZDEProcedure(int a4, int a5, int a6, int a7);

int FUN_8c034cfe(int a4, int a5, float f4);

int fn_p_stAGOProcedure(int a4, int a5, int a6, int a7);

int fn_vMicroAlloc(int a4);

int FUN_8c080a20(int a4);

int SND_fn_tdGetEffectiveResourceRandom(Stk2 s);

int fn_vUpdateCurrentActivationForCharacter(int a4);

int INT_fn_bDetectIntersectSegmentWithSphere(int a4, int a5, int a6, float f4);

int fn_vPlayEvent(int a4, int a5, int a6);

int syG2DmaOpen(int a4, int a5);

int fn_vRajAllVolumeForLine(int a4);

int FUN_8c065fca(void);

int FUN_8c0e05e0(int a4, int a5);

void FUN_8c039bc0(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = (((struct o0_int *)0x8C0C54DC)->v);
    if (t0 == 0) {
        return;
    }
    t1 = (((struct o4_int *)0x8C0C54DC)->v);
    if (t1 == -1) {
        return;
    }
    t2 = (((struct o8_int *)0x8C0C54DC)->v);
    t3 = *(int *)0x8C0FA894;
    t4 = *(int *)(((*(int *)((t3 + (t2 << 2)))) + 0x1C));
    t5 = *(int *)(((*(int *)((t3 + ((0x1 ^ t2) << 2)))) + 0x1C));
    t2 = 0xF0;
    if ((*(int *)0x8C0BDBF4) == 2) {
        t2 = 0x117;
    }
    t3 = (t4 | 0xA5000000);
    t6 = (0xA5000000 | t5);
    t7 = t0;
    if (t2 != 0) {
        t8 = 0x8C0BDBF4;
        t9 = (t4 | 0xA5000000);
        t4 = (0xA5000000 | t5);
        t5 = t0;
        t0 = t2;
        for (;;) {
            t2 = 0x140;
            for (;;) {
                t10 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                if ((unsigned char)t10 == t1) {
                    t8 = 0x500;
                    t8 = (t8 + t4);
                    (((struct o500_uint *)(t9))->v) = 0x0;
                    *(unsigned int *)((t9 + 0x0)) = 0x0;
                    *(unsigned int *)((t8 + 0x0)) = 0x0;
                    *(unsigned int *)((t4 + 0x0)) = 0x0;
                }
                t2 = (t2 - 0x1);
                t9 = (t9 + 0x4);
                t4 = (t4 + 0x4);
                if (t2 == 0) {
                    break;
                }
            }
            t0 = (t0 - 0x1);
            t9 = (t9 + 0x500);
            t4 = (t4 + 0x500);
            if (t0 == 0) {
                break;
            }
        }
        t3 = t9;
        t6 = t4;
        t7 = t5;
    }
    if ((*(int *)0x8C0BDBF4) == 2) {
        t0 = 0x140;
        t2 = t3;
        t3 = t6;
        t4 = t7;
        for (;;) {
            t5 = *(signed char *)((t4 + 0x0));
            if ((unsigned char)t5 == 0xFF) {
                *(unsigned int *)((t2 + 0x0)) = 0xFFFFFFFF;
                *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
            } else {
                if ((unsigned char)t5 == t1) {
                    *(unsigned int *)((t2 + 0x0)) = 0x0;
                    *(unsigned int *)((t3 + 0x0)) = 0x0;
                }
            }
            t0 = (t0 - 0x1);
            t2 = (t2 + 0x4);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if (t0 == 0) {
                break;
            }
        }
    }
    FUN_8c0399d8();
}

int _power(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    int t4;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t22;
    register int t39;
    register int t41;
    register int t10;
    register int t27;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = 0x1;
    t1 = (-a4);
    if ((int)a4 >= 0) {
        t0 = 0x0;
        t1 = a4;
    }
    t15 = (int)((int)t1 / (int)0x1B);
    t4 = (int)((int)t1 % (int)0x1B);
    if ((t0 == 1) && (t4 != 0)) {
        *(unsigned short *)(((int)stk + 0)) = (*(short *)0x8C0BDAE0);
        t6 = ((int (*)(int, int, int, int))(FUN_0c187a88))((((int)stk + 0) + 0x1C), 0x8C0BDA90, 0x8, a7);
        *(unsigned char *)(((((int)stk + 0) + 0x1C) + 0x8)) = 0x0;
        t11 = 0x0;
        t10 = (0x1B - t4);
    } else {
        FUN_8c0686b8((((int)stk + 0) + 0x1C), 0x0, 0x9);
        t8 = *(signed char *)(((((int)stk + 0) + 0x1C) + 0x0));
        (((struct o1C_uchar *)(((int)stk + 0)))->v) = (t8 | 0x80);
        *(unsigned short *)(((int)stk + 0)) = 0x0;
        t11 = (t8 | 0x80);
        t10 = t4;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x1C);
    t12 = (((int)stk + 0) + 0x1C);
    t13 = 0x8C0BDA50;
    t14 = 0x0;
    t16 = ((((t0 << 2) << 2) << 2) + 0x8C0BDA50);
    t17 = (((t0 << 2) << 2) + 0x8C0BDAD0);
    for (;;) {
        if ((t15 & 0x1) != 0) {
            t11 = (_mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)((t17 + 0x0))), t16));
            t13 = 0x8C0B6078;
            t11 = (_rnd((((int)stk + 0) + 0x1C), 0x40));
            if (t11 != 0) {
                t13 = (*(short *)(((int)stk + 0)));
                t13 = (t13 + 0x1);
                *(unsigned short *)(((int)stk + 0)) = t13;
                t22 = *(int *)(((int)stk + 4));
                t11 = (*(signed char *)((t22 + 0x0)));
                t11 = (t11 | 0x80);
                *(unsigned char *)((t22 + 0x0)) = t11;
            }
        } else {
            t27 = t12;
        }
        t12 = t27;
        t13 = 0x8;
        t14 = (t14 + 0x1);
        t15 = (t15 >> 1);
        t17 = (t17 + 0x2);
        t16 = (t16 + 0x8);
        if ((int)t14 >= (int)t13) {
            break;
        }
    }
    if (t10 != 0) {
        _pow10(t10, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))));
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((int)stk + 12))));
        t39 = _rnd((((int)stk + 0) + 0x1C), 0x40);
        if (t39 == 1) {
            *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + 0x1);
            t41 = *(int *)(((int)stk + 4));
            *(unsigned char *)((t41 + 0x0)) = ((*(signed char *)((t41 + 0x0))) | 0x80);
        }
    }
    *(unsigned short *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(short *)(((int)stk + 0)));
    return (((int (*)(int, int, int))(FUN_0c187a88))((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x1C), 0x8));
}

int FUN_8c01f000(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t0;
    register float u4;
    register float u6;
    register float u7;
    register float u9;
    register int t10;
    register float u11;
    register int t12;
    register int t13;
    register float u14;
    register float u18;
    register float u19;
    register int t20;
    register int t21;
    register float u22;
    register float u26;
    register float u28;
    register float u32;
    register int t33;
    register int t36;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    t0 = 0x8;
    for (;;) {
        *(float *)0x8C129AF0 = (((((float)(FUN_8c0686d0()) * 2.79999995f) / 32767.0f)) + 0.199999988f);
        u4 = (((float)(FUN_8c0686d0()) * 1.29999995f) / 32767.0f);
        u6 = *(float *)(((int)stk + 4));
        u7 = (((float)(FUN_8c0686d0()) * 1.69999981f) / 32767.0f);
        u9 = (((float)(FUN_8c0686d0()) * 0.700000048f) / 32767.0f);
        t10 = 0x0;
        for (;;) {
            u11 = *(float *)(((t10 + a5) + 0x0));
            t12 = t10;
            t13 = (t10 + a5);
            t10 = (t10 + 0x4);
            u14 = ((u7 + 0.5f) * u6);
            *(float *)(((((int)stk + 0) + 0x8) + t12)) = (u11 * u14);
            u18 = (*(float *)((a4 + t12)));
            u18 = u18 + ((u4 + -0.5f)) * (*(float *)((t13 + 0x0)));
            *(float *)(((((int)stk + 0) + 0x14) + t12)) = u18;
            u19 = *(float *)(((t10 + a5) + 0x0));
            t20 = t10;
            t21 = (t10 + a5);
            t10 = (t10 + 0x4);
            u22 = ((u7 + 0.5f) * u6);
            *(float *)(((((int)stk + 0) + 0x8) + t20)) = (u19 * u22);
            u26 = (*(float *)((a4 + t20)));
            u26 = u26 + ((u4 + -0.5f)) * (*(float *)((t21 + 0x0)));
            *(float *)(((((int)stk + 0) + 0x14) + t20)) = u26;
            u28 = ((u7 + 0.5f) * u6);
            *(float *)(((((int)stk + 0) + 0x8) + t10)) = ((*(float *)(((t10 + a5) + 0x0))) * u28);
            u32 = (*(float *)((a4 + t10)));
            u32 = u32 + ((u4 + -0.5f)) * (*(float *)(((t10 + a5) + 0x0)));
            t33 = t10;
            t10 = (t10 + 0x4);
            *(float *)(((((int)stk + 0) + 0x14) + t33)) = u32;
            if ((unsigned int)t10 >= (unsigned int)0xC) {
                break;
            }
        }
        t36 = FUN_8c01a7e0(0x3009, (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), ((u7 + 0.5f) * u6), (u9 + 0.799999952f), (u9 + 0.799999952f));
        if (t36 != 0) {
            *(unsigned int *)((t36 + 0x4)) = 0x1;
        }
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return t36;
}

int FUN_8c05a9b2(int a4, int a5, int a6)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;

    t5 = 0x0;
    if ((*(int *)((a4 + 0xC))) != 0) {
        t6 = *(int *)((a4 + 0x18));
        t7 = (t6 + a5);
        if ((0x3 & (t6 + a5)) != 0) {
            t7 = ((((unsigned int)(t6 + a5) >> 2) + 0x1) << 2);
        }
        t6 = *(int *)((a4 + 0x18));
        t8 = t6;
        t9 = 0x0;
        for (;;) {
            t11 = *(int *)((a4 + 0x20));
            t12 = *(int *)((a4 + 0x0));
            if (t11 != 0) {
                t13 = t11;
                t14 = (t12 + 0x1);
                t12 = t11;
                for (;;) {
                    t8 = (*(int *)((t13 + 0x0)));
                    if (((unsigned int)t8 >= (unsigned int)t7) && (t0 = *(int *)((t13 + 0x0)), t1 = t0, (unsigned int)t1 < (unsigned int)t14)) {
                        t14 = (*(int *)((t13 + 0x0)));
                        t10 = t12;
                        t9 = t13;
                    }
                    t12 = t13;
                    t13 = (*(int *)((t13 + 0x4)));
                    if (t13 == 0) {
                        break;
                    }
                }
            }
            t11 = 0x0;
            if (t9 == 0) {
                t12 = *(int *)((a4 + 0x4));
                t13 = 0x0;
                if ((t12 != 0) && (t2 = *(int *)((a4 + 0x0)), t8 = t2, (unsigned int)t8 >= (unsigned int)t12)) {
                    t12 = t1;
                    t14 = t8;
                } else {
                    t15 = *(int *)((a4 + 0x4));
                    t8 = (*(int *)((a4 + 0x0)));
                    t12 = *(int *)((a4 + 0x10));
                    if ((unsigned int)t12 < (unsigned int)(t15 - t8)) {
                        t1 = t12;
                    } else {
                        t1 = (t15 - t8);
                    }
                    t15 = 0x0;
                    if ((unsigned int)t7 <= (unsigned int)t1) {
                        t12 = (FUN_8c05a716(a4));
                        t14 = 0x0;
                        if (t12 != 0) {
                            t14 = 0x1;
                        }
                        t15 = t14;
                    } else {
                        t12 = t1;
                        t14 = t8;
                    }
                    t13 = t15;
                }
                t15 = t12;
                t12 = t14;
                t11 = t13;
            } else {
                t15 = t1;
                t12 = t8;
            }
            t1 = t15;
            t8 = t12;
            if (t11 == 0) {
                break;
            }
        }
        t0 = 0x0;
        if (t9 == 0) {
        } else {
            t1 = *(int *)((t9 + 0x0));
            if (((unsigned int)(t1 - t7) >= (unsigned int)0x8) && (t3 = *(int *)((a4 + 0x18)), t4 = *(int *)((a4 + 0x8)), (unsigned int)(t1 - t7) >= (unsigned int)(t3 + t4))) {
                t1 = *(int *)((t9 + 0x4));
                *(unsigned int *)(((t9 + t7) + 0x0)) = ((*(int *)((t9 + 0x0))) - t7);
                *(unsigned int *)(((t9 + t7) + 0x4)) = t1;
                t1 = (t9 + t7);
                t2 = (t7 - t6);
            } else {
                t1 = (*(int *)((t9 + 0x4)));
                t2 = ((t7 - t6) + ((*(int *)((t9 + 0x0))) - t7));
            }
            if (t9 == (*(int *)((a4 + 0x20)))) {
                *(unsigned int *)((a4 + 0x20)) = t1;
            } else {
                *(unsigned int *)((t10 + 0x4)) = t1;
            }
            t1 = *(int *)((a4 + 0x1C));
            if ((t1 != 0) && (t1 != 1)) {
            } else {
                *(unsigned int *)((t9 + 0x4)) = t2;
                *(unsigned int *)((t9 + 0x0)) = (*(int *)((a4 + 0x24)));
                *(unsigned int *)((a4 + 0x24)) = t9;
            }
            t0 = ((*(int *)((a4 + 0x14))) + t9);
        }
        t5 = t0;
    }
    return t5;
}

int FUN_8c07d160(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 48));
    t2 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    (((struct o10_float *)0x8C2DDAC4)->v) = 1.2313213e+12f;
    (((struct o0_float *)0x8C2DDAC4)->v) = 1.23456123e+10f;
    (((struct o4_float *)0x8C2DDAC4)->v) = -1.23456123e+10f;
    (((struct o8_float *)0x8C2DDAC4)->v) = 1.23456123e+10f;
    (((struct oC_float *)0x8C2DDAC4)->v) = -1.23456123e+10f;
    t3 = t0;
    if ((unsigned int)t1 < (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
        t4 = t0;
        t0 = t1;
        for (;;) {
            u5 = (((struct o8_float *)(t0))->v);
            (((struct o8_float *)(t4))->v) = ((1.0f / u5) * 0.25f);
            u6 = (u0 * u2);
            u7 = (((((struct o4_float *)(t0))->v)) * u6);
            u6 = u4;
            u6 = u6 + ((1.0f / u5)) * u7;
            u7 = *(float *)((t0 + 0x0));
            u8 = (u0 * u1);
            *(float *)((((t4 + 0x8) - 0x4) + 0x0)) = u6;
            u9 = (u7 * u8);
            u7 = u3;
            u7 = u7 + ((1.0f / u5)) * u9;
            *(float *)(((((t4 + 0x8) - 0x4) - 0x4) + 0x0)) = u7;
            if (((((struct o0_float *)0x8C2DDAC4)->v)) > u6) {
                (((struct o0_float *)0x8C2DDAC4)->v) = u6;
            }
            if (u6 > ((((struct o4_float *)0x8C2DDAC4)->v))) {
                (((struct o4_float *)0x8C2DDAC4)->v) = u6;
            }
            if (((((struct o8_float *)0x8C2DDAC4)->v)) > u7) {
                (((struct o8_float *)0x8C2DDAC4)->v) = u7;
            }
            if (u7 > ((((struct oC_float *)0x8C2DDAC4)->v))) {
                (((struct oC_float *)0x8C2DDAC4)->v) = u7;
            }
            t0 = (t0 + 0xC);
            if (((((struct o10_float *)0x8C2DDAC4)->v)) > ((1.0f / u5) * 0.25f)) {
                (((struct o10_float *)0x8C2DDAC4)->v) = ((1.0f / u5) * 0.25f);
            }
            t4 = (t4 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
                break;
            }
        }
        t3 = t4;
    }
    return FUN_8c027f00(t3, ((((t2 << 1) + t2) << 2) + t1), ((((struct o0_float *)0x8C2DDAC4)->v)), ((((struct o8_float *)0x8C2DDAC4)->v)), ((((struct o4_float *)0x8C2DDAC4)->v)), ((((struct oC_float *)0x8C2DDAC4)->v)), ((((struct o10_float *)0x8C2DDAC4)->v)));
}

float FUN_8c092146(int a4, int a5, float f4, float f5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    register float u0;
    register float u1;
    register float u2;

    t2 = a4;
    t3 = a5;
    t4 = 0x0;
    u0 = f4;
    u1 = f5;
    for (;;) {
        if ((int)t4 >= (int)a4) {
            break;
        }
        t2 = 0x68;
        t5 = 0x2E;
        t6 = (t4 * t2);
        t6 = (t6 + a5);
        t5 = (*(short *)((t6 + t5)));
        t2 = (((t5 == 99)) ? 1 : 0);
        t2 = (t2 - 1);
        t2 = (-t2);
        t2 = (unsigned char)t2;
        t7 = t0;
        t8 = t1;
        t9 = t2;
        t10 = t3;
        if (t2 != 0) {
            t5 = (*(int *)((t6 + 0x20)));
            t5 = (*(int *)((t5 + 0xC)));
            t8 = 0x0;
            if (t5 != -1) {
                t12 = (*(int *)((t6 + 0x20)));
                t5 = (*(short *)(((*(int *)((t12 + 0xC))) + 0x2)));
                t5 = (unsigned short)t5;
                t5 = (t5 & 0x4000);
                t10 = 0x0;
                if (t5 == 0x4000) {
                    t10 = 0x1;
                }
                t8 = t10;
            }
            t10 = 0x0;
            if ((unsigned char)t8 != 0) {
                t5 = (*(int *)((t6 + 0x1C)));
                t5 = (*(int *)((t5 + 0xC)));
                if (t5 != -1) {
                    t12 = (*(int *)((t6 + 0x1C)));
                    t5 = (*(short *)(((*(int *)((t12 + 0xC))) + 0x2)));
                    t5 = (unsigned short)t5;
                    t12 = 0x4000;
                    t5 = (t5 & 0x4000);
                    if (t5 == t12) {
                        t0 = 0x1;
                    } else {
                        t0 = 0x0;
                    }
                } else {
                    t0 = 0x0;
                }
                t0 = (unsigned char)t0;
                t8 = 0x0;
                if (t0 != 0) {
                    t8 = 0x1;
                }
                t10 = t8;
            }
            t8 = t1;
            t9 = t2;
            if ((unsigned char)t10 == 0) {
                t3 = t6;
                t1 = 0x8C05E55C;
                t2 = t6;
                t3 = (t3 + 0x3C);
                t2 = (t2 + 0x4);
                u2 = (FUN_8c05e55c(t2, t3));
                t5 = 0x8C092284;
                u1 = u2;
                u0 = (*(float *)((t5 + 0x0)));
                if (u1 > u0) {
                    t5 = 0x2E;
                    t2 = 0x63;
                    *(unsigned short *)((t6 + t5)) = t2;
                    t5 = t2;
                }
                t8 = 0x8C05E55C;
                t9 = t5;
            } else {
                t5 = t0;
                t6 = t12;
                t10 = t3;
            }
            t7 = t5;
            t5 = t6;
        } else {
            t5 = t12;
        }
        t0 = t7;
        t1 = t8;
        t4 = (t4 + 0x1);
        t12 = t5;
        t2 = t9;
        t3 = t10;
    }
    return u2;
}

int FUN_8c0a2ba6(int a4, int a5, int a6, float f4)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t6;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register float u25;
    register float u29;
    register float u33;
    register float u37;
    register int t12;

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t1 = FUN_8c0a291a((*(short *)((a4 + 0x0))));
    t2 = *(short *)(((int)stk + 0));
    t6 = *(short *)((((*(int *)((a4 + 0x4))) + ((t2 << 2) << 1)) + 0x0));
    *(unsigned short *)((((*(int *)((t1 + 0x4))) + ((t2 << 2) << 1)) + 0x0)) = t6;
    if ((*(int *)0x8C0C758C) != 0) {
        t12 = (FUN_8c064e90((((short)t6 << 2) << 1)));
    } else {
        t12 = (FUN_8c0199c4((((short)t6 << 2) << 1)));
    }
    *(unsigned int *)((((*(int *)((t1 + 0x4))) + ((t2 << 2) << 1)) + 0x4)) = t12;
    t18 = *(int *)((((*(int *)((a4 + 0x4))) + ((t2 << 2) << 1)) + 0x4));
    t19 = *(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + ((t2 << 2) << 1)) + 0x4));
    if ((int)(short)t6 > 0) {
        t20 = 0x0;
        t21 = 0x0;
        for (;;) {
            u25 = ((float)(*(short *)(((t20 + t19) + 0x0))) * f4);
            u25 = u25 + ((1.0f - f4)) * (float)(*(short *)(((t20 + t18) + 0x0)));
            *(unsigned short *)(((t20 + t12) + 0x0)) = (int)u25;
            u29 = ((float)(*(short *)(((t20 + t19) + 0x2))) * f4);
            u29 = u29 + ((1.0f - f4)) * (float)(*(short *)(((t20 + t18) + 0x2)));
            *(unsigned short *)(((t20 + t12) + 0x2)) = (int)u29;
            t21 = (t21 + 0x1);
            u33 = ((float)(*(short *)(((t20 + t19) + 0x4))) * f4);
            u33 = u33 + ((1.0f - f4)) * (float)(*(short *)(((t20 + t18) + 0x4)));
            *(unsigned short *)(((t20 + t12) + 0x4)) = (int)u33;
            u37 = ((float)(*(short *)(((t20 + t19) + 0x6))) * f4);
            u37 = u37 + ((1.0f - f4)) * (float)(*(short *)(((t20 + t18) + 0x6)));
            *(unsigned short *)(((t20 + t12) + 0x6)) = (int)u37;
            t20 = (t20 + 0x8);
            if ((int)(short)t21 >= (int)(short)t6) {
                break;
            }
        }
    }
    return t1;
}

int fn_p_stKillPersoAndClearVariableProcedure(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t0;
    register int t4;
    register int t8;
    register int t32;
    register int t34;
    register int t35;
    register int t36;
    register int t40;
    register int t50;
    register int t26;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x8C) {
        t50 = a5;
        if (t0 != 0x8B) {
        } else {
            *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            t4 = *(int *)(((int)stk + 8));
            fn_vKillEngineObjectOrAlwaysByPointer(t4);
            t8 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t8 = (*(int *)((a4 + 0x4)));
            }
            if (t4 == t8) {
                fn_vSetProcedureActionReturn(0x3);
            }
            t50 = (*(int *)(((int)stk + 4)));
        }
    } else {
        if ((unsigned char)(*(signed char *)((a5 + 0xB))) == 2) {
            t26 = (fn_p_stOperatorGetPerso(a4, (a5 + 0xC), ((int)stk + 0), a7));
        } else {
            *(unsigned int *)(((int)stk + 0)) = a4;
            t26 = a5;
        }
        t32 = *(int *)((t26 + 0x0));
        t34 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x0));
        t35 = FUN_8c07275c(t32, 0x0, t34, (((int)stk + 0) + 0x8));
        if ((unsigned char)t35 == 1) {
            t36 = *(int *)(((int)stk + 8));
            fn_vKillEngineObjectOrAlwaysByPointer(t36);
            t40 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t40 = (*(int *)((a4 + 0x4)));
            }
            if (t36 == t40) {
                fn_vSetProcedureActionReturn(0x3);
            }
            *(unsigned int *)(((int)stk + 8)) = 0x0;
            fn_ucSetDsgVar(t32, 0x0, t34, (((int)stk + 0) + 0x8));
        }
        t50 = (t26 + 0xC);
    }
    return t50;
}


int FUN_8c080a20(int a4)
{
    register int t0;

    if (((((struct o0_int *)0x8C0C81BC)->v)) == 1) {
        return 0x0;
    }
    t0 = (((struct oC_int *)0x8C0C81BC)->v);
    if (t0 == 3) {
        return 0x1;
    }
    if (t0 != 2) {
        if (t0 == 1) {
            return 0x1;
        }
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC984, 0x172);
        return 0x0;
    }
    t0 = gdFsGetStat(((((struct o830_int *)(a4))->v)));
    (((struct o14_uint *)0x8C0C81BC)->v) = t0;
    if (t0 != 1) {
        if (t0 == 2) {
            return 0x0;
        }
        if (t0 != 5) {
            if (t0 == 0) {
                (((struct o8_uint *)0x8C0C81BC)->v) = (gdFsGetTransStat(((((struct o830_int *)(a4))->v))));
            }
            return 0x0;
        }
        FUN_8c0132c4(((((struct o830_int *)(a4))->v)));
        FUN_8c080b60(a4);
        return 0x3;
    }
    FUN_8c0809b0(a4, ((((struct o4_int *)0x8C2DE348)->v)), ((((struct o0_int *)0x8C2DE348)->v)));
    (((struct o4_uint *)0x8C2DE348)->v) = 0x0;
    (((struct oC_uint *)0x8C0C81BC)->v) = 0x3;
    return 0x1;
}

int FUN_8c065fca(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (((((struct o8_int *)0x8C0C75D4)->v)) == 0) {
    } else {
        (((struct o0_uint *)0x8C0C75D4)->v) = 0x1;
        t0 = 0x0;
        t1 = 0x8C2DCDC4;
        t2 = 0x8C0BB6E8;
        t3 = 0x8C2DCDC4;
        for (;;) {
            (((struct o58_uint *)(((t0 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((t0 * 0x5C) + 0x8C2DCDC4) + 0x8)));
            t5 = buIsReady((*(int *)((t2 + 0x0))));
            t0 = (t0 + 0x1);
            if (t5 != 0) {
                *(unsigned int *)((t1 + 0x8)) = 0x1;
            } else {
                *(unsigned int *)((t3 + 0x8)) = 0x0;
            }
            t3 = (t3 + 0x5C);
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x5C);
            (((struct o58_uint *)(((t0 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((t0 * 0x5C) + 0x8C2DCDC4) + 0x8)));
            t5 = buIsReady((*(int *)((t2 + 0x0))));
            t0 = (t0 + 0x1);
            if (t5 != 0) {
                *(unsigned int *)((t1 + 0x8)) = 0x1;
            } else {
                *(unsigned int *)((t3 + 0x8)) = 0x0;
            }
            t3 = (t3 + 0x5C);
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x5C);
            (((struct o58_uint *)(((t0 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((t0 * 0x5C) + 0x8C2DCDC4) + 0x8)));
            t5 = buIsReady((*(int *)((t2 + 0x0))));
            t0 = (t0 + 0x1);
            if (t5 != 0) {
                *(unsigned int *)((t1 + 0x8)) = 0x1;
            } else {
                *(unsigned int *)((t3 + 0x8)) = 0x0;
            }
            t3 = (t3 + 0x5C);
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x5C);
            (((struct o58_uint *)(((t0 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((t0 * 0x5C) + 0x8C2DCDC4) + 0x8)));
            t4 = buIsReady((*(int *)((t2 + 0x0))));
            t0 = (t0 + 0x1);
            if (t4 != 0) {
                *(unsigned int *)((t1 + 0x8)) = 0x1;
            } else {
                *(unsigned int *)((t3 + 0x8)) = 0x0;
            }
            t3 = (t3 + 0x5C);
            t1 = (t1 + 0x5C);
            t2 = (t2 + 0x4);
            if ((int)t0 >= (int)0x8) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}

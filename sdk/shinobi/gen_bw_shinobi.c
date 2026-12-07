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


void syChainDeleteHandler(int a4)
{
    int stk[1];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_4 = a4;
    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    v0_1 = (((v0_4 << 2) << 2));
    v0_2 = ((((v0_4 << 2) << 2) + 0x8C2EB5AC));
    v0_4 = (0x100);
    v0_0 = (0x1);
    v0_7 = (0x1);
    v0_3 = (0x8C2EB5AC);
    L_8C0D049E:;
    v0_5 = ((((v0_7 << 2) << 2) + v0_3));
    if (((*(int *)(((((v0_7 << 2) << 2) + v0_3) + 0x4))) != v0_2)) goto L_8C0D04B4;
    if ((((*(int *)((v0_5 + 0xC))) & 0x80000000) != 0)) goto L_8C0D04BA;
    L_8C0D04B4:;
    v0_5 = (unsigned int)(v0_7 + 0x1) < (unsigned int)v0_4;
    v0_7 = ((v0_7 + 0x1));
    if (v0_5) goto L_8C0D049E;
    L_8C0D04BA:;
    v0_6 = (0x0);
    if ((v0_7 == v0_4)) goto L_8C0D04D2;
    *(unsigned int *)(((((v0_7 << 2) << 2) + v0_3) + 0x4)) = (*(int *)(((v0_1 + v0_3) + 0x4)));
    *(unsigned int *)(((v0_1 + v0_3) + 0xC)) = v0_6;
    L_8C0D05AC:;
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 0))) & 0xF) << 2) << 2) >> 4));
    return;
    L_8C0D04D2:;
    v0_2 = (v0_1 + v0_3);
    v0_7 = (0xA05F6920);
    v0_1 = (0xC0);
    v0_2 = v0_2;
    v0_5 = (v0_0);
    v0_4 = (0x8C2EC5AC);
    v0_3 = (0x90);
    v0_8 = (0x200);
    v0_9 = (0xA05F6924);
    L_8C0D04E4:;
    if (((*(int *)((v0_4 + (v0_5 << 2)))) != v0_2)) goto L_8C0D05A4;
    *(unsigned int *)((((v0_5 << 2) + v0_4) + 0x0)) = (*(int *)((v0_2 + 0x4)));
    *(unsigned int *)((v0_2 + 0xC)) = v0_6;
    if (((*(int *)((((v0_5 << 2) + v0_4) + 0x0))) != 0)) goto L_8C0D05AA;
    if ((v0_5 != v0_3)) goto L_8C0D0510;
    kmSetVSyncCallback(0x0, 0x0);
    L_8C0D05AA:;
    goto L_8C0D05AC;
    L_8C0D0510:;
    if ((v0_5 != 0x92)) goto L_8C0D0522;
    kmSetHSyncCallback(0x0, 0x0);
    goto L_8C0D05AA;
    L_8C0D0522:;
    v0_1 = (((int)(short)((v0_5 << 2) << 2) >> 8));
    v0_2 = (((v0_5 << 2) << 2));
    v0_3 = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)((v0_5 << 2) << 2) >> 2) >> 2) >> 1));
    if ((((int)(short)((v0_5 << 2) << 2) >> 8) != 10)) goto L_8C0D054E;
    *(unsigned int *)((v0_7 + 0x0)) = ((*(int *)((v0_7 + 0x0))) & (~((int)v0_0 << (int)(v0_3 + 0xC))));
    L_8C0D055E:;
    *(unsigned int *)((((((int)_builtin_get_vbr()) + ((unsigned int)((unsigned int)(v0_2 - 512) >> 2) >> 1)) + v0_8) + 0x0)) = 0x8C0D7AA4;
    goto L_8C0D05AA;
    L_8C0D054E:;
    if ((v0_1 != 11)) goto L_8C0D055E;
    *(unsigned int *)((v0_9 + 0x0)) = ((*(int *)((v0_9 + 0x0))) & (~((int)v0_0 << (int)v0_3)));
    goto L_8C0D055E;
    L_8C0D05A4:;
    v0_10 = (unsigned int)(v0_5 + 0x1) < (unsigned int)v0_1;
    v0_5 = ((v0_5 + 0x1));
    if (v0_10) goto L_8C0D04E4;
    goto L_8C0D05AA;
}


int syRtcCountToDate(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t19;
    register int t20;
    register int t24;
    register int t29;
    register int t36;
    register int t41;
    register int t48;
    register int t53;
    register int t57;
    register int t67;
    register int t68;
    register int t78;
    register int t16;
    register int t65;
    int t30;
    int t42;
    int t70;

    { struct mv12 { int w[12]; }; *(struct mv12 *)(((int)stk + 0)) = *(struct mv12 *)(0x8C0F313C); }
    *(unsigned char *)((a5 + 0x6)) = ((int)((unsigned int)a4 % (unsigned int)0x3C));
    t1 = (int)((unsigned int)a4 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x5)) = ((int)((unsigned int)t1 % (unsigned int)0x3C));
    t3 = (int)((unsigned int)t1 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x4)) = ((int)((unsigned int)t3 % (unsigned int)0x18));
    t5 = (int)((unsigned int)t3 / (unsigned int)0x18);
    t6 = (int)((unsigned int)t5 / (unsigned int)0x16D);
    t7 = (int)((unsigned int)t5 % (unsigned int)0x16D);
    if ((unsigned int)((unsigned int)(t6 + 0x1) >> 2) <= (unsigned int)t7) {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79E);
        t16 = (t7 - ((unsigned int)(t6 + 0x1) >> 2));
    } else {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79D);
        t8 = *(short *)((a5 + 0x0));
        t9 = ((~(((~(unsigned short)t8) + 0x1) & 0x3)) + 0x1);
        if ((int)(unsigned short)t8 >= 0) {
            t9 = ((unsigned short)t8 & 0x3);
        }
        t16 = (t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2)));
        if (t9 == 0) {
            t16 = ((t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2))) + 0x1);
        }
    }
    t19 = *(short *)((a5 + 0x0));
    t20 = ((~(((~(unsigned short)t19) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t19 >= 0) {
        t20 = ((unsigned short)t19 & 0x3);
    }
    if (t20 == 0) {
        if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + 0x4)))) {
            t24 = 0x2;
            for (;;) {
                if ((unsigned int)t16 >= (unsigned int)((*(int *)((((int)stk + 0) + (t24 << 2)))) + 0x1)) {
                    t24 = (t24 + 0x1);
                    if ((unsigned int)t24 >= (unsigned int)0xC) {
                        break;
                    }
                    continue;
                }
                *(unsigned char *)((a5 + 0x2)) = t24;
                *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t24 - 1) << 2))))) + 0x1);
                t29 = *(short *)((a5 + 0x0));
                if ((int)(unsigned short)t29 >= 0) {
                    if ((((unsigned short)t29 & 0x3) == 0) && (t30 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t30 > (int)0x2)) {
                        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                        t24 = (*(short *)((a5 + 0x0)));
                        *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int, Stk12))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))), *(Stk12 *)(((int)stk + 0))));
                        t24 = a5;
                        t36 = syRtcMakeAgeOfMoon(t24);
                        *(unsigned char *)((a5 + 0x8)) = t36;
                        return t36;
                    }
                    t24 = (*(short *)((a5 + 0x0)));
                    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                    t24 = a5;
                    t41 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t41;
                    return t41;
                }
                if ((((~(((~(unsigned short)t29) + 0x1) & 0x3)) + 0x1) == 0) && (t42 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t42 > (int)0x2)) {
                    *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                    t24 = (*(short *)((a5 + 0x0)));
                    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                    t24 = a5;
                    t48 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t48;
                    return t48;
                }
                t24 = (*(short *)((a5 + 0x0)));
                *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                t24 = a5;
                t53 = syRtcMakeAgeOfMoon(t24);
                *(unsigned char *)((a5 + 0x8)) = t53;
                return t53;
            }
            t65 = t24;
        } else {
            t65 = 0x1;
        }
    } else {
        t57 = 0x1;
        for (;;) {
            if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + (t57 << 2))))) {
                t57 = (t57 + 0x1);
                if ((unsigned int)t57 >= (unsigned int)0xC) {
                    break;
                }
                continue;
            }
            break;
        }
        t65 = t57;
    }
    *(unsigned char *)((a5 + 0x2)) = t65;
    *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t65 - 1) << 2))))) + 0x1);
    t67 = *(short *)((a5 + 0x0));
    t68 = ((~(((~(unsigned short)t67) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t67 >= 0) {
        t68 = ((unsigned short)t67 & 0x3);
    }
    if ((t68 == 0) && (t70 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t70 > (int)0x2)) {
        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
    }
    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))((*(short *)((a5 + 0x0))), (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
    t78 = syRtcMakeAgeOfMoon(a5);
    *(unsigned char *)((a5 + 0x8)) = t78;
    return t78;
}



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


int FUN_8c0e0860(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t59;
    register int t23;
    register int t25;
    register int t31;

    t1 = (((struct o4_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t7;
    t8 = (((struct o24_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x20)) = ((((struct o20_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x24)) = t8;
    t10 = (((struct o2C_int *)0x8C0F3BFC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x28)) = ((((struct o28_int *)0x8C0F3BFC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x2C)) = t10;
    t59 = 0x7;
    if ((a4 != 0) && (a5 != 0)) {
        t59 = 0x9;
        if ((unsigned int)(*(int *)((a5 + 0x0))) < (unsigned int)0x90) {
        } else {
            *(unsigned int *)((a4 + 0x0)) = ((((((((*(int *)((a5 + 0x4))) & 0x7) << 16) << 8) | (((*(int *)((a5 + 0x8))) & 0x3) << 16)) | (((((*(int *)((a5 + 0xC))) & 0x3) << 2) << 2) << 2)) | (((*(int *)((a5 + 0x18))) & 0x1) << 1)) | 0x808C0100);
            *(unsigned int *)((a4 + 0x4)) = (((((0x7 & (*(int *)((a5 + 0x1C)))) << 29) | (((*(int *)((a5 + 0x20))) & 0x3) << 27)) | (((((*(int *)((a5 + 0x24))) & 0x1) << 16) << 8) << 2)) | 0x1);
            *(unsigned int *)(((int)stk + 0)) = (a5 + 0x50);
            t23 = (((struct o50_int *)(a5))->v);
            t25 = *(int *)(((*(int *)(((int)stk + 0))) + 0x4));
            if (((unsigned int)t23 > (unsigned int)0x1) && ((unsigned int)t25 > (unsigned int)0x1)) {
                t31 = (((*(int *)(((((int)stk + 0) + 0x4) + (t23 << 2)))) << 29) | ((((*(int *)(((((int)stk + 0) + 0x4) + (t25 << 2)))) << 16) << 8) << 2));
            } else {
                t31 = 0x94000000;
                if (t23 == 0) {
                    t31 = 0xB0000000;
                }
            }
            *(unsigned int *)((a4 + 0x8)) = (((((t31 | (((((*(int *)(((a5 + 0x50) + 0x8))) & 0x1) << 16) << 8) << 1)) | ((((*(int *)(((a5 + 0x50) + 0xC))) & 0x1) << 16) << 8)) | ((0x3 & (*(int *)(((a5 + 0x50) + 0x10)))) << 22)) | (((*(int *)(((a5 + 0x50) + 0x14))) & 0x1) << 21)) | (((((*(int *)(((a5 + 0x50) + 0x18))) & 0x1) << 16) << 2) << 2));
            t59 = 0x0;
        }
    }
    return t59;
}

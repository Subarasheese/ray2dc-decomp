/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[5]; } Stk5;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o34_short { char p[0x34]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oDC_float { char p[0xDC]; float v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0124d2(int, int, int, int);
int ERM_fn_vClearLastError(void);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int FUN_8c0199c4(int);
int FUN_8c0199ec(int);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c038bec(int, int);
int FUN_8c03d4bc(void);
int FUN_8c03d4c0(void);
int FUN_8c044212(int);
int FUN_8c0489c0(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c04924a(int);
int fn_v_DynamicFree(int);
int FUN_8c04a8b8(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int FUN_8c04f64e(int, int);
int FUN_8c0502e0(int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int FUN_8c055bea(int);
int FUN_8c05693a(int);
int TFMT_ucClearNumberOfCurrentTextAffiche(int);
int CAM_fn_hGetActiveCamera(int);
int FUN_8c05846e(int, int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e630(int);
int FUN_8c05e6ea(int, int);
int HIE_fn_SO_vClearSuperimposedFlag(int);
int HIE_fn_vPseudoIsolate(int);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c073654(int, int);
int FUN_8c0736c0(int, int);
int FUN_8c073716(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c0743ce(int, int, int);
int FUN_8c075c60(int, int);
int FUN_8c075ca0(int, int, int);
int fn_vFreeMorphList(int);
float FUN_8c084808(void);
int GEO_vSetRadiusOfIndexedSphere(int, int, int, float);
int MEC_vTurnAroundZAxis(int, float);
int FUN_8c093416(int);
int SND_fn_rPseudoNormeVectorSnd(int);
int SND_fn_rPseudoScalaireNormeVectorSnd(int, int);
int FUN_8c09cf24(int);
float FUN_8c09d9fe(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db78(int, int);
int FUN_8c09df18(int, int, int, int);
int FUN_8c0a2880(int);
int FUN_8c0a2888(int);
int FUN_8c0a2b66(int, int);
int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);
int FUN_8c0b1db8(int, int, int, int, int, int);
int FUN_8c0b5f08(int, int);
int FUN_8c0d41e2(void);
int FUN_8c0d54a0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8e38(int, int, int, int);
int buGetFileInfo(int, int, int);
int FUN_8c0daa20(int, int, int);
int FUN_8c0dced8(void);
int FUN_8c0dd580(int, int, int);
int FUN_8c0de778(void);
int FUN_8c0e772a(int, int, int, int);
int FUN_8c0eeeb0(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _lsfts(int, int, int);
int fmMngBit2Num(int, int);
int fmMngMcpy4(int, int, int);
int fmcalccrc(int, int);
int kmiFLWCTRLCheckFinishPacket(int);
int kmiFLWCTRLStartDMAEntry(int);
int kmiFLWCTRLStartDisplayEntry(int);
int kmiGuaranteeFFModeProcessOver(int, int);
int kmyConnectInterrupt(int, int, int);
int kmyEnableInterrupt(void);
int kmyFreeArea(int);
int kmyInitDMADevice(void);
int kmyInitializeDriver(int, int, int, int);
int kmyInitializeHardware(int);
int kmyInitializeInterrupt(void);
int kmyInitializeTA(int);
int kmyRegisterPALEXTCallback(int);
int kmytex_VQFreeEntry(int);
int pdVibIsReady(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_memcmp(int, int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int fn_p_stSetZDxSize(int a4, int a5, int a6, int a7, float f4);
int _unpack(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0e9fbc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0ea1c0(int a4, int a5, int a6, int a7, int a8, int a9);
int HIE_fn_SO_SwitchSuperImposedTab(int a4, int a5, int a6);
int FUN_0c0f4202(int a4, int a5, int a6);
int FUN_8c019aa0(int a4, int a5, int a6, int a7);
int fmMngReadSctAllData(int a4);
int FUN_8c049f60(void);
int FUN_8c066166(int a4, int a5, int a6, int a7);
int CAM_fn_p_stAssociateViewport(int a4, int a5, int a6, int a7);
int FUN_8c0b16ea(int a4);
int FUN_8c0d394e(int a4, int a5, int a6, int a7);
int FUN_8c044b60(int a4, int a5);
int INT_fn_bFastRejectIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8);
void FUN_8c087048(int a4);
void gdFsReqGdRd(int a4, int a5, int a6, int a7);
int kmiFLWCTRLRotateReadyQueue(int a4);
int fn_p_stTurnProcedure(int a4, int a5, int a6, int a7);
int FUN_8c07adb0(int a4, int a5, float f4);
int FUN_8c09e064(int a4);
int ERM_fn_vUpdateLastError(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int fn_p_stListCondition(int a4, int a5, int a6, int a7);
float ucPlaneCrossingdetect(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0ab4c6(int a4, int a5);
int sdPstmPlay(int a4, int a5, int a6, int a7);
int FUN_8c088a80(int a4);
int SND_fn_ucPositionToPan(int a4, int a5, int a6, int a7);
float FUN_8c048560(int a4, int a5);
int FUN_8c0898e6(int a4);
int CAM_fn_p_stGetVectorParameter(int a4, int a5, int a6);
int VQFBfree(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int SND_fn_rMulRealRealSnd(int a4, int a5);


int FUN_8c0e9fbc(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    v0_2 = FUN_8c0e772a(v0_6, (*(int *)(((int)stk + 4))), a8, ((int)stk + 0));
    v0_0 = (v0_0);
    v0_5 = (v0_2);
    v0_1 = (v0_6);
    if (((int)v0_2 < 0)) goto L_8C0EA096;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x1)) = a9;
    v0_3 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x4));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((v0_0 << 1) + (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C0F4518))));
    v0_2 = (0x0);
    v0_4 = (v0_3);
    v0_3 = (0x200);
    v0_6 = (((v0_1 * 0x148) + 0x8C2F2E3C));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C0EA036;
    L_8C0EA020:;
    v0_6 = vmsfs_fwrite1((*(int *)(((int)stk + 0))), v0_4);
    v0_5 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C0EA08E;
    v0_5 = (unsigned int)(v0_2 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + v0_3));
    if (v0_5) goto L_8C0EA020;
    L_8C0EA036:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    v0_2 = vmsfs_fopen(v0_1, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_5 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C0EA096;
    v0_2 = ((*(int *)(((int)stk + 8))));
    v0_4 = (0x0);
    v0_6 = (((((v0_1 << 8) << 2) << 1) + 0x8C2F389C));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C0EA08C;
    v0_1 = (0xFFFFFF10);
    L_8C0EA066:;
    v0_7 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_6);
    v0_5 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C0EA08E;
    v0_5 = (vmsfs_memcmp(v0_6, v0_2)) == 0;
    if (v0_5) goto L_8C0EA084;
    v0_5 = (v0_1);
    L_8C0EA08E:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C0EA096:;
    return v0_5;
    L_8C0EA084:;
    v0_5 = (unsigned int)(v0_4 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + v0_3));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0EA066;
    L_8C0EA08C:;
    v0_5 = (0x0);
    goto L_8C0EA08E;
}

int FUN_8c0ea1c0(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    v0_2 = vmsfs_xcreate(v0_6, (*(int *)(((int)stk + 4))), a8, ((int)stk + 0));
    v0_0 = (v0_0);
    v0_5 = (v0_2);
    v0_1 = (v0_6);
    if (((int)v0_2 < 0)) goto L_8C0EA29A;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x1)) = a9;
    v0_3 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x4));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((v0_0 << 1) + (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C0F4518))));
    v0_2 = (0x0);
    v0_4 = (v0_3);
    v0_3 = (0x200);
    v0_6 = (((v0_1 * 0x148) + 0x8C2F2E3C));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C0EA23A;
    L_8C0EA224:;
    v0_6 = vmsfs_xwrite1((*(int *)(((int)stk + 0))), v0_4);
    v0_5 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C0EA292;
    v0_5 = (unsigned int)(v0_2 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + v0_3));
    if (v0_5) goto L_8C0EA224;
    L_8C0EA23A:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    v0_2 = vmsfs_fopen(v0_1, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_5 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C0EA29A;
    v0_2 = ((*(int *)(((int)stk + 8))));
    v0_4 = (0x0);
    v0_6 = (((((v0_1 << 8) << 2) << 1) + 0x8C2F389C));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C0EA290;
    v0_1 = (0xFFFFFF10);
    L_8C0EA26A:;
    v0_7 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_6);
    v0_5 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C0EA292;
    v0_5 = (vmsfs_memcmp(v0_6, v0_2)) == 0;
    if (v0_5) goto L_8C0EA288;
    v0_5 = (v0_1);
    L_8C0EA292:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C0EA29A:;
    return v0_5;
    L_8C0EA288:;
    v0_5 = (unsigned int)(v0_4 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + v0_3));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0EA26A;
    L_8C0EA290:;
    v0_5 = (0x0);
    goto L_8C0EA292;
}


int FUN_0c0f4202(int a4, int a5, int a6)
{
    int stk[17];
    register int t0;
    register int t41;
    register int t1;
    register int t2;
    register int t3;
    int t5;
    register int t6;
    register int t12;
    register int t7;
    register int t18;
    register int t22;
    register int t25;
    register int t38;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = pdVibIsReady(a4);
    t41 = 0xFFFFFFFE;
    if (t0 == 0) {
    } else {
        if ((unsigned int)0x0 < (unsigned int)a6) {
            t1 = (((int)stk + 0) + 0x4);
            t2 = 0x0;
            t3 = a5;
            for (;;) {
                t5 = *(signed char *)((t3 + 0x1));
                *(unsigned char *)((t1 + 0x0)) = ((((unsigned char)(*(signed char *)((t3 + 0x0))) << 2) << 2) | (0x1 & t5));
                t6 = *(signed char *)((t3 + 0x2));
                t1 = (t1 + 0x1);
                t12 = t6;
                if (((unsigned char)t5 & 0x88) == 0) {
                    t7 = t6;
                    if ((signed char)t6 == 1) {
                        t7 = 0x2;
                    }
                    t12 = t7;
                    if ((signed char)t7 == -1) {
                        t12 = 0xFFFFFFFE;
                    }
                }
                t18 = (0x70 & (((signed char)t12 << 2) << 2));
                if ((int)(signed char)t12 > 0) {
                } else {
                    t18 = 0x0;
                    if ((int)(signed char)t12 < 0) {
                        t18 = (0x7 & (-(signed char)t12));
                    }
                }
                *(unsigned char *)((t1 + 0x0)) = (t18 | (0x88 & t5));
                t1 = (t1 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = (*(signed char *)((t3 + 0x3)));
                t1 = (t1 + 0x1);
                t22 = t1;
                t1 = (t1 + 0x1);
                t25 = 0x0;
                if (((unsigned char)t5 & 0x88) != 0) {
                    t25 = (unsigned char)(*(signed char *)((t3 + 0x4)));
                }
                t2 = (t2 + 0x1);
                *(unsigned char *)((t22 + 0x0)) = t25;
                t3 = (t3 + 0x8);
                if ((unsigned int)t2 >= (unsigned int)a6) {
                    break;
                }
            }
        }
        t38 = FUN_8c0d8e38((*(int *)(((int)stk + 0))), 0x100, (((int)stk + 0) + 0x4), a6);
        t41 = 0x0;
        if ((int)t38 < 0) {
            t41 = 0xFFFFFFFF;
        }
    }
    return t41;
}


int fmMngReadSctAllData(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t2 = *(int *)((a4 + 0xC));
    t3 = *(int *)((a4 + 0x4));
    t4 = FUN_8c0daa20(t3, t2, 0x40);
    t5 = 0xFFFFFFFF;
    if (t4 != -1) {
        t4 = *(int *)((a4 + 0x14));
        t6 = FUN_8c0daa20((t3 + ((((t4 + 0x1) << 2) << 2) << 2)), (((((t4 + 0x1) << 2) << 2) << 2) + t2), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
        t7 = 0xFFFFFFFF;
        if (t6 != -1) {
            t6 = fmMngBit2Num((((((t4 + 0x1) << 2) << 2) << 2) + t2), (*(int *)((a4 + 0x18))));
            *(unsigned int *)((a4 + 0x10)) = t6;
            t4 = 0xFFFFFFFA;
            if ((*(short *)((a4 + 0x2))) == 0) {
                t8 = 0x0;
                if ((int)t6 > 0) {
                    t9 = (t3 + 0x40);
                    t3 = t6;
                    for (;;) {
                        t6 = FUN_8c0daa20(t9, (a4 + 0x34), 0x40);
                        if (t6 == -1) {
                            break;
                        }
                        if ((unsigned short)((((struct o34_short *)(a4))->v)) != 0xFFFF) {
                            t6 = fmcalccrc(0x3E, (a4 + 0x34));
                            if (((unsigned short)((((struct o3E_short *)((a4 + 0x34)))->v)) == (unsigned short)t6) && (t0 = (((struct o34_short *)(a4))->v), t1 = *(int *)((a4 + 0x14)), (int)(unsigned short)t0 < (int)t1)) {
                                fmMngMcpy4((a4 + 0x34), ((((((unsigned short)((((struct o34_short *)(a4))->v)) + 0x1) << 2) << 2) << 2) + t2), 0x40);
                            }
                            t3 = (t3 - 1);
                            t9 = (t9 + 0x40);
                            if ((int)t3 <= 0) {
                                return 0x0;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t8 = 0xFFFFFFFF;
                }
                t4 = t8;
            }
            t7 = t4;
        }
        t5 = t7;
    }
    return t5;
}


void gdFsReqGdRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = *(int *)((a4 + 0x14));
            t1 = *(int *)((a4 + 0x8));
            t2 = *(int *)((a4 + 0x10));
            if ((int)(t0 + t1) >= (int)(t1 + t2)) {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
            } else {
                t3 = a5;
                if ((int)(a5 + (t0 + t1)) > (int)(t1 + t2)) {
                    t3 = ((t1 + t2) - (t0 + t1));
                }
                if (t3 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                } else {
                    t2 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x8)))))((t0 + t1), t3, a6, a7);
                    if (t4 != 0) {
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        *(unsigned int *)((a4 + 0x3C)) = t4;
                        *(unsigned int *)((a4 + 0x1C)) = t3;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x4;
                        *(unsigned int *)((a4 + 0x20)) = 0x0;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
                    
                }
            }
        }
    }
}



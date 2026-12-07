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


int FUN_8c0d394e(int a4, int a5, int a6, int a7)
{
    register int t1;

    (((struct o0_uint *)0x8C2ECF08)->v) = (a4 & 0xFFFF0000);
    (((struct o4_uint *)0x8C2ECF08)->v) = 0x8C0F3660;
    (((struct o8_uint *)0x8C2ECF08)->v) = 0x8C0F36BC;
    t1 = 0x800000;
    if (((((struct o0_int *)0x8C2ECF08)->v)) == 0x10000) {
        t1 = 0x1000000;
    }
    *(unsigned int *)0x8C2ED700 = t1;
    kmyInitializeDriver(a4, a5, a6, a7);
    FUN_8c0dced8();
    FUN_8c0dd580(0x8, 0x8C0D393C, 0x8C2ED864);
    FUN_8c0dd580(0xB, 0x8C0D3940, 0x8C2ED86C);
    kmyRegisterPALEXTCallback(0x8C0D3946);
    kmyInitializeHardware(a4);
    FUN_8c0de778();
    (((struct o10_uint *)0x8C2ED848)->v) = 0xF;
    (((struct oC_uint *)0x8C2ED848)->v) = 0x28;
    (((struct o8_uint *)0x8C2ED848)->v) = 0x0;
    (((struct o4_uint *)0x8C2ED848)->v) = 0x0;
    kmyInitializeInterrupt();
    kmyConnectInterrupt(0x1E, 0x8C0D3920, 0x0);
    kmyConnectInterrupt(0x1A, 0x8C0D392E, 0x0);
    kmyInitDMADevice();
    kmyEnableInterrupt();
    kmyInitializeTA(0x8C2ED6DC);
    (((struct o0_uint *)0x8C2ED848)->v) = 0x0;
    return 0x0;
}


int kmiFLWCTRLRotateReadyQueue(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = FUN_8c0d41e2();
    if (t2 != 0) {
        t3 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t4 = 0x0;
        t5 = t2;
        for (;;) {
            t2 = kmiFLWCTRLCheckFinishPacket(t5);
            if ((t2 != 0) && (t0 = *(int *)((t5 + 0x14)), (t0 & 0x1) == 0)) {
                t2 = *(int *)((t5 + 0x14));
                switch (t2) {
                case 2:
                    kmiFLWCTRLStartDMAEntry(t5);
                    break;
                case 4:
                    if ((((*(int *)((t5 + 0x38))) != 0) && (a4 != 1)) || (t1 = (((struct o0_int *)0x8C2EE6F8)->v), t1 != 0)) {
                    } else {
                        t2 = FUN_8c0d54a0(t5);
                        if (t2 == 0) {
                            t4 = 0x1;
                        }
                    }
                    break;
                case 6:
                    if ((((((struct oC_int *)0x8C2EE6F8)->v)) == 0) && (a4 != 0)) {
                        kmiFLWCTRLStartDisplayEntry(t5);
                    }
                    break;
                }
            }
            t5 = (*(int *)((t5 + 0x10)));
            if (t5 == 0) {
                break;
            }
        }
        kmiGuaranteeFFModeProcessOver(a4, t4);
        _builtin_set_imask(((unsigned int)(((t3 & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}


int sdPstmPlay(int a4, int a5, int a6, int a7)
{

    register int R1;
    register int R2;
    register int R3;
    register int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    v0_4 = a5;
    v0_0 = a6;
    v0_1 = a7;
    v0_3 = R13;
    v0_6 = R12;
    v0_5 = *(int *)0x8C0F4334;
    v0_3 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0E3002;
    v0_3 = (0xD000001);
    L_8C0E30AE:;
    if ((v0_3 == 0)) goto L_8C0E30BA;
    FUN_8c0d6fc8(0x8C0E2FEC, v0_3);
    L_8C0E30BA:;
    return v0_3;
    L_8C0E3002:;
    if ((v0_2 != 0)) goto L_8C0E300C;
    v0_3 = (0x7000103);
    goto L_8C0E30AE;
    L_8C0E300C:;
    if ((((signed char)v0_1 & 0xFFFFFFF0) != 0)) goto L_8C0E3092;
    v0_2 = *(signed char *)((v0_2 + 0x1));
    *(unsigned int *)(((((short)(signed char)v0_2 * (short)0x2C) + (0xA8 + v0_3)) + 0x0)) = v0_4;
    v0_5 = *(signed char *)(((((short)(signed char)v0_2 * (short)0x2C) + (0xA8 + v0_3)) + 0x5));
    v0_6 = (((short)(signed char)v0_2 * (short)0x2C) + (0xA8 + v0_3));
    v0_4 = (v0_5);
    R13 = (v0_2);
    v0_3 = (0x0);
    v0_2 = v0_6;
    if ((v0_5 == 1)) goto L_8C0E3038;
    if ((v0_4 == 2)) goto L_8C0E303C;
    L_8C0E3092:;
    v0_3 = (0x3000001);
    goto L_8C0E30AE;
    L_8C0E303C:;
    R12 = (0x80);
    L_8C0E303E:;
    v0_5 = *(int *)((v0_2 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 1)) goto L_8C0E3050;
    if ((v0_4 == 0)) goto L_8C0E308A;
    if ((v0_4 == 2)) goto L_8C0E308E;
    goto L_8C0E3092;
    L_8C0E308E:;
    v0_4 = (0x30);
    L_8C0E3052:;
    *(unsigned int *)((v0_2 + 0xC)) = v0_3;
    *(unsigned int *)((v0_2 + 0x10)) = v0_3;
    (((struct o0_uint *)0x8C2EF5D4)->v) = 0x21;
    (((struct o4_uchar *)0x8C2EF5D4)->v) = ((R13 | R12) | v0_4);
    (((struct o5_uchar *)0x8C2EF5D4)->v) = (*(signed char *)((v0_2 + 0x6)));
    (((struct o6_uchar *)0x8C2EF5D4)->v) = v0_0;
    (((struct o7_uchar *)0x8C2EF5D4)->v) = ((unsigned int)(unsigned short)v0_0 >> 8);
    (((struct o8_uchar *)0x8C2EF5D4)->v) = (((signed char)v0_1 << 2) << 1);
    v0_0 = (v0_2 + 0x7);
    v0_2 = (0x5);
    v0_4 = (0x7);
    v0_0 = v0_0;
    L_8C0E30A0:;
    if (((int)v0_2 < (int)v0_4)) goto L_8C0E3098;
    v0_0 = sdSetHostCmd(0x8C2EF5D4);
    v0_3 = (v0_0);
    goto L_8C0E30AE;
    L_8C0E3098:;
    *(unsigned char *)((v0_2 + 0x8C2EF5D8)) = (*(signed char *)((v0_0 + 0x0)));
    v0_2 = ((v0_2 + 0x1));
    v0_0 = ((v0_0 + 0x1));
    goto L_8C0E30A0;
    L_8C0E308A:;
    v0_4 = (0x10);
    goto L_8C0E3052;
    L_8C0E3050:;
    v0_4 = (v0_3);
    goto L_8C0E3052;
    L_8C0E3038:;
    R12 = (v0_3);
    goto L_8C0E303E;
}



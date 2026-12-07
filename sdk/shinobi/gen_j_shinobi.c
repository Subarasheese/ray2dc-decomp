typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o404_float { char p[0x404]; float v; };
struct o408_float { char p[0x408]; float v; };
struct o40C_float { char p[0x40C]; float v; };
struct o41_uchar { char p[0x41]; unsigned char v; };
struct o410_uchar { char p[0x410]; unsigned char v; };
struct o411_uchar { char p[0x411]; unsigned char v; };
struct o412_uchar { char p[0x412]; unsigned char v; };
struct o413_uchar { char p[0x413]; unsigned char v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c1828fe(int);
extern int FUN_0c187a88();
int FUN_0c187d98(int, int, int);
int FUN_0c2b16a0(int);
int FUN_0c2b176e(void);
int FUN_0c2bad7a(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int SND_fn_vSetDopplerFactorSound(int);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int SND_fn_vKillAllObjectTypeSound(int, int, int, int);
int SND_fn_vKillAllObjectSound(void);
int SND_fn_vResumeSound(int, int, int, int);
int FUN_8c018fc0(int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c019d80(int, int);
int FUN_8c019e94(void);
int FUN_8c01acf0(void);
int FUN_8c01ad16(void);
int FUN_8c025520(void);
int FUN_8c025fa0(int, int, int, int, float);
int FUN_8c0268a0(void);
int FUN_8c026c60(int);
int AI_fn_vInsertDsgVarInSAI(int);
int fn_vReinitAI(int);
int fn_vReinitAIWithFlags(int, int);
int fn_h_3dDataRealAlloc(void);
int fn_v3dDataInitValueSAI(int);
int fn_v3dDataFreeInitValueSAI(int);
int fn_vLastDesinitAlwaysStructure(void);
int fn_vKillAllAlwaysModel(void);
int FUN_8c044a00(int);
int FUN_8c045990(int);
int FUN_8c045f2c(void);
int fn_vStopEngineClock(void);
int fn_p_stDynamGetDynamicsSO(int);
int FUN_8c04d91a(int);
int fn_vDesInitDeadLoop(int);
int fn_vRemoveAllMicros(void);
int fn_h_LightRealAlloc(void);
int fn_vLightInitValueSAI(int);
int fn_h_MSSoundRealAlloc(void);
int fn_vMSSoundInitValueSAI(int);
int FUN_8c051860(int);
int fn_vDestroyAllHierarchy(int, int, int, int, int, int, int, int, int);
int FUN_8c052260(int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int FUN_8c055560(int);
int fn_h_StdGameRealAlloc(void);
int fn_vStdGameInitValueSAI(int);
int GAM_dc_fn_vFreeLevelMemory(void);
int FUN_8c05a68e(int, int);
int FUN_8c05a6d6(int);
extern int FUN_8c05b4f0();
int FUN_8c05c4ba(void);
int FUN_8c05cdf8(void);
int MOR_pc_fn_vCleanAllMorphTasks(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_lPlaySnd(int, ...);
int FUN_8c062742(void);
int FUN_8c062f60(int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064680(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c06ff28(int, int, int);
int FUN_8c06ff64(int, int, int, int);
int FUN_8c071640(int);
int FUN_8c071ce0(int);
int FUN_8c076d08(int, int);
int FUN_8c07c8c0(int);
int FUN_8c07c914(void);
int FUN_8c080b60(int);
int fn_vFreeMorphList(int);
int FUN_8c089280(int);
int MEC_fn_hGetFatherActor(int);
int SND_fn_tdGetEffectiveResourceRandom(Stk2);
int FUN_8c09803e(int, int, int, int, int, int, int, int);
int FUN_8c0996c0(int);
int FUN_8c09d954(int, int);
int FUN_8c09ea62(int);
int FUN_8c0d6fc8(int, int);
int buGetDiskInfo(int, int);
int FUN_8c0d9d0e(int, int);
int FUN_8c0daa34(int, int, int);
int FUN_8c0daa48(int, int, int);
int FUN_8c0e2c70(int);
int _ray2_slow_strcmp1(int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int buSaveExecFile(int, int, int, int, int, int);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int fmMngWrite(int, int);
int pdVibMxStop(int);
int sdPstmPlay(int, int, int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syG2DmaIsBusy(int, int);
int thunk_FUN_8c0daa9e(int, int, int);
int buIsReady(int);
int buIsFormat(int);
int fn_v3dDataFree(int a4);
int fn_p_stSoundProcedure(int a4, int a5, int a6, int a7);
int SND_fn_lPlayRandom(int a4, int a5, int a6, int a7, int a8);
int FUN_8c061fea(int a4, int a5, int a6, int a7);
int FUN_8c09e53e(int a4, int a5, int a6, int a7);
int FUN_8c0827c0(int a4, int a5);
int FUN_8c04d2da(int a4, int a5);
int FUN_8c05ae4a(int a4, int a5);
int fn_p_stIntToText(int a4, int a5, int a6, int a7);
int fn_vDesInitLevelLoop(int a4);
int FUN_8c030820(int a4, int a5, int a6, int a7);
int fn_vChangeEngineMode(int a4);
int FUN_8c05b2c8(int a4, int a5, int a6);
int FUN_8c065440(int a4, int a5, int a6, int a7);
int FUN_8c070878(int a4);
int FUN_8c089aa6(int a4, int a5);
int FUN_8c092fa6(int a4, int a5);
int FUN_8c09bec4(int a4, int a5);
int MTH_fn_vVectorPlaneProjection(int a4, int a5, int a6, int a7);
int MEC_fn_vReportCollideActor(int a4, int a5);
int sdPstmStop(int a4);
int syG2DmaTrigger(int a4, int a5);
int FUN_8c01a720(void);
int FUN_8c0268f0(int a4, int a5);
int FUN_8c0138e0(int a4, int a5, int a6, int a7);
int fn_h_CollSetRealAlloc(void);
int fn_vMSWayDesinit(int a4);
int fn_vKillEngineObjectOrAlwaysByPointer(int a4);
int FUN_8c05c42e(int a4);
int FUN_8c0652e0(int a4, int a5, int a6, int a7);
int FUN_8c065ec0(int a4);
int fn_p_stGetWpAbsolutePosition(int a4, int a5, int a6, int a7);
int FUN_8c0a227a(int a4);
int fmMngFormat(int a4, int a5, int a6);
int fn_v3dDataAlloc(int a4);
int FUN_8c04ccc0(int a4);
int fn_vLightAlloc(int a4);
int fn_vMSSoundAlloc(int a4);
int fn_vStdGameAlloc(int a4);
int FUN_8c06d606(int a4, int a5);
int fn_p_stDotOperator(int a4, int a5, int a6, int a7);
int FUN_8c083500(int a4, int a5, int a6, int a7);
int FUN_8c099742(void);
int fn_p_stTimeCondition(int a4, int a5, int a6, int a7);
int FUN_8c01a5e0(void);
int FUN_0c18294e(int a4);
int fn_vBrainInit(int a4, int a5);
int fn_p_stPauseSound(int a4, int a5, int a6, int a7);


int syG2DmaTrigger(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t22;
    register int t14;
    register int t17;
    register int t18;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t2 = *(int *)(((*(int *)0x8C0F44AC) + 0x0));
    syG2DmaIsBusy(a4, ((int)stk + 0));
    t22 = 0x90180;
    if ((*(int *)(((int)stk + 0))) == 1) {
    } else {
        FUN_0c2bad7a((*(int *)((a4 + 0x8))), ((*(int *)((a4 + 0xC))) & 0x7FFFFFFF));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x14)) = 0x0;
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x0)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x4)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x8)) = (*(int *)((a4 + 0xC)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0xC)) = (*(int *)((a4 + 0x10)));
        t14 = 0x2;
        if ((*(int *)(((int)stk + 4))) == 0) {
            t14 = 0x0;
        }
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x10)) = (t14 | (*(int *)((a4 + 0x14))));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x14)) = 0x1;
        *(unsigned int *)((a4 + 0x2C)) = 0x1;
        t17 = *(int *)0x8C0F44AC;
        t18 = *(int *)((a4 + 0x0));
        *(unsigned int *)((((t18 << 2) + (0xDC + t17)) + 0x0)) = ((*(int *)((((t18 << 2) + (0xDC + t17)) + 0x0))) + 0x1);
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x18)) = 0x1;
        t22 = 0x0;
    }
    return t22;
}


int fmMngFormat(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C0F4370;
    t1 = 0xFFFFFFF5;
    if (t0 == 0) {
    } else {
        t1 = 0xFFFFFFFA;
        if ((a4 == 0) || (a4 == 1)) {
            t3 = FUN_8c0daa48((*(int *)((t0 + 0x4))), a5, a6);
            t0 = 0xFFFFFFFD;
            if (t3 != 0) {
            } else {
                t3 = *(int *)0x8C0F4370;
                thunk_FUN_8c0daa9e(0x8C0F3AD0, (t3 + 0x34), 0x10);
                *(unsigned short *)(((*(int *)0x8C0F4370) + 0x2)) = a4;
                (((struct o11_uchar *)((t3 + 0x34)))->v) = a4;
                (((struct o10_uchar *)((t3 + 0x34)))->v) = (*(signed char *)(((*(int *)0x8C0F4370) + 0x0)));
                t4 = FUN_8c0daa34((*(int *)(((*(int *)0x8C0F4370) + 0x4))), (t3 + 0x34), 0x12);
                t3 = 0xFFFFFFFE;
                if (t4 != 18) {
                } else {
                    fmMngClearBuf((*(int *)(((*(int *)0x8C0F4370) + 0xC))), (*(int *)(((*(int *)0x8C0F4370) + 0x8))));
                    t4 = fmMngReadSctAllData((*(int *)0x8C0F4370));
                    t3 = 0x0;
                    if (t4 != 0) {
                        t3 = t4;
                    }
                }
                t0 = t3;
            }
            t1 = t0;
        }
    }
    return t1;
}



/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o148_float { char p[0x148]; float v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o194_float { char p[0x194]; float v; };
struct o1A4_float { char p[0x1A4]; float v; };
struct o1A8_float { char p[0x1A8]; float v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o410_uchar { char p[0x410]; unsigned char v; };
struct o411_uchar { char p[0x411]; unsigned char v; };
struct o412_uchar { char p[0x412]; unsigned char v; };
struct o413_uchar { char p[0x413]; unsigned char v; };
struct o414_uint { char p[0x414]; unsigned int v; };
struct o42_uchar { char p[0x42]; unsigned char v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c1829f8(int);
int FUN_0c187a88(int, int, int, int);
int FUN_0c2bad7a(int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b60(int);
int FUN_8c013a80(int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int erase_association(int);
int FUN_8c019e94(int);
int FUN_8c0337f4(int, int);
int FUN_8c036e62(int, int, int);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c03bdd6(int);
int fn_vChangeEngineMode(int);
int GAM_fn_vAskToChangeLevel(int, int);
int FUN_8c046dea(int);
int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int, int);
int FUN_8c049948(void);
int FUN_8c049e60(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c04a8c0(int);
extern int FUN_8c055ae2();
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int FUN_8c058840(void);
int FUN_8c058c1a(int);
int FUN_8c05bf86(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_vStopSnd(int, int, int, int);
int SND_fn_pStGetBankDescriptor(int);
int FUN_8c061fea(int, int, int, int, int, int, int);
int SND_fn_vDisplayErrorEx(void);
int HIE_fn_bStoreMatrix(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c06ff64(int, int, int, int);
int FUN_8c0716ee(int, int, int, int);
int FUN_8c07170c(int, int, int);
int FUN_8c07172a(int, int, int);
int FUN_8c071786(int, int, int);
int FUN_8c071ce0(int);
int fn_vSetProcedureActionReturn(int);
float FUN_8c07627c(float);
extern int FUN_8c079f48();
int FUN_8c07a340(int, int, float);
int FUN_8c07ab9a(int);
int GLI_ucGetObjectLighted(int);
int FUN_8c0807c0(int, int, int, int);
int FUN_8c080a20(int);
int FUN_8c080b60(int);
int fn_vActivateChannel(int, int, int, int, int, int, int, int);
int FUN_8c082e60(void);
int fn_hIfExistTransitionalWithTargetState(int, int);
int fn_hIfExistProhibitedState(int, int);
int FUN_8c09c238(void);
int FUN_8c09d954(int, int);
int FUN_8c0b0a00(int);
int FUN_8c0b0a20(int);
int FUN_8c0b0a50(int);
int FUN_8c0d1740(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0daa20(int, int, int);
int FUN_8c0e2910(int);
int FUN_8c0e2c70(int);
int FUN_8c0f0428(int);
extern int FUN_8c0f0c82();
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int fmMngRead(int, int);
int kmyiCheckNativeHandle(int);
int pdVibMxStart(int, int);
int pdVibMxStop(int);
int sdModuleCheckPort(int);
int sdPstmSetVol(int, int, int, int);
int sdSetHostCmd(int);
int strncpy(int, int, int);
int syBtExit(void);
int syCblCheck(void);
int syCfgExit(void);
int syCfgInit(int);
int syCfgSetSoundMode(int);
int syIntAdrChk_printh(int);
int thunk_FUN_8c0ab34a(int);
int buIsReady(int);
int fn_p_stSkipLoop(int a4);
int Qreset(void);
int FUN_8c09d740(int a4, int a5, int a6, int a7);
int FUN_8c099ab0(int a4, int a5, int a6);
int fn_p_stMiscFuncOnTypeOfWP(int a4, int a5, int a6, int a7);
int syIntAdrChk_dumpline(int a4, int a5, int a6);
float FUN_8c03ae80(void);
int FUN_8c07fbc0(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c027e4a(int a4);
int FUN_8c05eea8(int a4);
int emit_text(int a4, int a5, int a6, int a7);
int fn_p_stDotProduct(int a4, int a5, int a6, int a7);
int FUN_8c0eeeb0(int a4, int a5);
int FUN_8c02fad2(int a4, int a5, int a6, int a7);
int FUN_8c070b80(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0736c0(int a4, int a5);
int MEC_fn_vComputeStream(int a4, int a5, int a6, float f4);
int FUN_8c0964a0(Stk4 s);
int FUN_8c09dcc0(int a4, int a5, int a6, int a7);
int GEO_fn_vUpdateMinMaxBoxWithPoint(int a4, int a5, int a6);
int kmySetPassInfo(int a4, int a5, int a6);
int fn_p_stSaveGameProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeActivationChannelProcedure(int a4, int a5, int a6, int a7);
int FUN_8c04297e(int a4, int a5);
int FUN_8c03bea8(int a4, int a5, int a6);
int FUN_8c045700(int a4, int a5, int a6, int a7);
int FUN_8c047fb8(int a4, int a5);
int FUN_8c04a958(int a4);
float FUN_8c05e8c4(int a4, int a5, int a6);
int pre_associe_snd(void);
int HIE_fn_vPushMatrix(int a4, int a5, int a6, int a7);
int fn_p_stArrayOperator(int a4, int a5, int a6, int a7);
int FUN_8c070bd6(int a4, int a5, int a6, int a7);
int FUN_8c070c2a(int a4, int a5, int a6, int a7);
int FUN_8c070c80(int a4, int a5, int a6, int a7);
int INT_fn_ulGetPositionPointWithBox(int a4, int a5, int a6);
int FUN_8c07c8c0(int a4);
int FUN_8c010b14(void);
int FUN_8c010a60(void);
int get_association(int a4, int a5, int a6);
int FUN_8c017010(int a4, int a5, int a6, int a7);
int stop_son_type_all(int a4, int a5, int a6, int a7);
int FUN_8c01a21c(int a4, int a5);
int FUN_8c02f920(int a4, int a5, int a6, int a7);
int FUN_8c0480e0(int a4);
int CS_fn_eGetPrivilegedActivationZone(int a4, int a5, int a6);
int FUN_8c0519b8(int a4, int a5);
float FUN_8c071e80(int a4, int a5);
int FUN_8c073716(int a4, int a5);
int MEC_vImposeRotationVector(int a4, int a5, int a6, int a7);
int FUN_8c09bfee(int a4);
int CAM_fn_p_stComputeCurrentTarget(int a4, int a5, int a6);
int FUN_8c0cd060(void);
int kmyGetPassInfo(int a4, int a5, int a6);
int FUN_8c013b02(int a4, int a5, int a6, int a7);
int get_RollOff(int a4, int a5, int a6, int a7);
int FUN_8c01a500(int a4, int a5);
int FUN_8c01a3fc(int a4, int a5);
int FUN_8c0268a0(void);
int FUN_0c1828fe(int a4);
int FUN_8c062960(int a4);
float FUN_8c071e08(int a4, int a5);
int FUN_8c0622e0(int a4, int a5, int a6, int a7);
void syChainInit(void);
int kbCfgIni(int a4, int a5, int a6);
int sdMemBlkDestroy(int a4, int a5, int a6, int a7);
int sdPrimaryHostCmdInitList(int a4);
int FUN_8c011602(int a4, int a5, int a6, int a7);
int FUN_8c03064e(int a4);
int fn_p_stMenuAndVignetteProcedure(int a4, int a5, int a6, int a7);
int fn_stCollSetGetColliderVector(int a4, int a5, int a6, int a7, int a8);
int FUN_8c061a7a(int a4);
int FUN_8c07270e(int a4, int a5, int a6, int a7);
int FUN_8c0729a8(int a4, int a5, int a6, int a7);
int FUN_8c076180(int a4, int a5, float f4);
int FUN_8c089300(int a4);
int MEC_fn_vComputeSpeed(int a4, float f4);
int FUN_8c099bc0(void);
int sdSetHostCmdDelayTime(int a4, int a5);
int fn_p_stActivationZDR(int a4, int a5, int a6, int a7);
float FUN_8c03ab4c(int a4);
int FUN_8c048780(int a4);
int PLA_fn_bTestNewState(int a4, int a5);
int SND_fn_iGetIdDataDirectory(int a4);
void HIE_fn_vIsolate(int a4);
int FUN_8c065f7e(int a4);
int fn_ucIsRuleAndNodeInActionTable(int a4, int a5, int a6);
int FUN_8c075e40(int a4, int a5);
float FUN_8c0761ce(int a4, int a5, int a6);
int FUN_8c088180(int a4, int a5, int a6);
int FUN_8c089280(int a4);
int MEC_vImposeTranslation(int a4, int a5, float f4);
int FUN_8c090d60(int a4, int a5);


int Qreset(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0F43E4)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = ((((t0 << 1) + t0) << 2) << 1);
            t0 = (t0 + 0x1);
            *(unsigned short *)(((t1 + ((((struct o18_int *)0x8C0F43E4)->v))) + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C0F43E4)->v))) {
                break;
            }
        }
    }
    (((struct o1C_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o20_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o24_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o28_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o2C_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o30_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o34_uint *)0x8C0F43E4)->v) = 0x0;
    (((struct o38_uint *)0x8C0F43E4)->v) = 0x0;
    if ((unsigned int)0x0 < (unsigned int)((((struct o4_int *)0x8C0F43E4)->v))) {
        t0 = 0x0;
        for (;;) {
            t1 = (t0 * 0x4C);
            t0 = (t0 + 0x1);
            *(unsigned short *)(((t1 + (*(int *)0x8C0F4424)) + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C0F43E4)->v))) {
                break;
            }
        }
    }
    (((struct o3C_uint *)0x8C0F43E4)->v) = 0x0;
    return 0x0;
}




int kmySetPassInfo(int a4, int a5, int a6)
{
    int t0;
    register int t1;

    t1 = kmyiCheckNativeHandle(a4);
    if ((t1 != 0) && (t0 = *(int *)((a4 + 0xC)), (unsigned int)a5 < (unsigned int)t0)) {
        t0 = (a6 & 0xEFFFFFFF);
        if ((a5 + 0x1) != (*(int *)((a4 + 0xC)))) {
            t0 = (a6 | 0x10000000);
        }
        *(unsigned int *)(((((a5 << 2) << 1) + (a4 + 0x48)) + 0x0)) = t0;
        return 0x0;
    }
    return 0xEEEE;
}


int FUN_8c0cd060(void)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        (((struct o0_uint *)0x8C2EAFA0)->v) = 0x80;
        (((struct o4_uchar *)0x8C2EAFA0)->v) = 0x1;
        (((struct o5_uchar *)0x8C2EAFA0)->v) = 0x1;
        (((struct o6_uchar *)0x8C2EAFA0)->v) = 0x1;
        (((struct o7_uchar *)0x8C2EAFA0)->v) = 0x1;
        (((struct o8_uchar *)0x8C2EAFA0)->v) = 0x0;
        (((struct o9_uchar *)0x8C2EAFA0)->v) = 0x0;
        t3 = (sdSetHostCmd(0x8C2EAFA0));
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0CD060, t3);
    }
    return t3;
}

int kmyGetPassInfo(int a4, int a5, int a6)
{
    register int t0;
    int t1;

    t0 = kmyiCheckNativeHandle(a4);
    if ((t0 != 0) && (t1 = *(int *)((a4 + 0xC)), (unsigned int)a5 < (unsigned int)t1)) {
        *(unsigned int *)((a6 + 0x0)) = (*(int *)(((((a5 << 2) << 1) + (a4 + 0x48)) + 0x0)));
        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) & 0xEFFFFFFF);
        return 0x0;
    }
    return 0xEEEE;
}


int kbCfgIni(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d1740(a4, a5, a6));
    t1 = FUN_8c0daa20(0x1A05E, (((int)stk + 0) + 0x4), 0x2);
    if ((t1 == 0) && ((t2 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x0)), (unsigned char)t2 != 0xFF) || (t3 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x1)), (unsigned char)t3 != 0xFF))) {
        (((struct o0_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x0)));
        (((struct o1_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x1)));
        FUN_0c2bad7a(0x8C000070, 0x2);
    }
    return (*(int *)(((int)stk + 0)));
}

int sdMemBlkDestroy(int a4, int a5, int a6, int a7)
{
    register int t20;
    register int t4;

    t20 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t20 = 0x7000102;
        if (a4 == 0) {
        } else {
            t20 = 0x7000102;
            if ((*(int *)((a4 + 0x0))) == 1) {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                t4 = *(int *)0x8C0F4334;
                (((struct o184_uint *)(t4))->v) = (((((struct o184_int *)(t4))->v)) - 1);
                t20 = 0x0;
            }
        }
    }
    if (t20 != 0) {
        FUN_8c0d6fc8(0x8C0E2990, t20);
    }
    return t20;
}



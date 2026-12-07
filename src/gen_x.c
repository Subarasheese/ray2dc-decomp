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

int FUN_8c09d740(int a4, int a5, int a6, int a7)
{
    register int t20;
    register int t15;
    register int t3;

    t20 = 0xFFFFFFFF;
    if ((a4 != 0) && (a5 != 0)) {
        t3 = *(int *)((a4 + 0x0));
        t15 = 0xFFFFFFFF;
        if (t3 != 0) {
            for (;;) {
                if ((*(int *)((t3 + 0xC))) == a5) {
                    break;
                }
                t3 = (*(int *)((t3 + 0x0)));
                if (t3 == 0) {
                    return 0xFFFFFFFF;
                }
            }
            if ((a7 != 0) && (a7 != 2)) {
                if ((a7 != 1) && (a7 != 3)) {
                    if (a7 != 4) {
                        if (a7 != 5) {
                        } else {
                            *(unsigned int *)((t3 + 0x10)) = 0x0;
                        }
                    } else {
                        *(unsigned int *)((t3 + 0x10)) = ((*(int *)((t3 + 0x10))) & (~a6));
                    }
                } else {
                    *(unsigned int *)((t3 + 0x10)) = a6;
                }
            } else {
                *(unsigned int *)((t3 + 0x10)) = ((*(int *)((t3 + 0x10))) | a6);
            }
            t15 = 0x0;
        }
        t20 = t15;
    }
    return t20;
}

int FUN_8c099ab0(int a4, int a5, int a6)
{
    register int t8;
    register int t2;

    t8 = a6;
    if ((*(int *)((a6 + 0xC))) != (*(signed char *)((a4 + 0x48)))) {
        t2 = a6;
        for (;;) {
            t2 = (*(int *)((t2 + 0x30)));
            if ((*(int *)((t2 + 0xC))) == (*(signed char *)((a4 + 0x48)))) {
                break;
            }
        }
        t8 = t2;
    }
    (((struct o30_uchar *)(a5))->v) = (*(int *)((t8 + 0x14)));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned char *)((a5 + 0xC)) = (*(signed char *)((a4 + 0x14)));
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a5 + 0x2C)) = (*(int *)((a4 + 0x30)));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o31_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x49)));
    return 0x1;
}

float FUN_8c03ae80(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)0x8C03AF0C;
    t0 = 0x0;
    for (;;) {
        u2 = FUN_8c0686fc(((float)t0 * u0));
        t1 = ((t0 << 2) + 0x8C2CB938);
        t0 = (t0 + 0x1);
        *(float *)((t1 + 0x0)) = u2;
        u1 = FUN_8c0686fc(((float)t0 * u0));
        t1 = ((t0 << 2) + 0x8C2CB938);
        t0 = (t0 + 0x1);
        *(float *)((t1 + 0x0)) = u1;
        if ((int)t0 >= (int)0x100) {
            break;
        }
    }
    return u1;
}

int FUN_8c07fbc0(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[13];

    *(float *)(((int)stk + 0)) = f8;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = f5;
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = f6;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = f5;
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = f6;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = f7;
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = f4;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = f7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = a4;
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
    FUN_8c0388f8(a4);
    FUN_8c0389f8();
    return (FUN_8c07a340((((int)stk + 0) + 0x4), 0x1, (*(float *)(((int)stk + 0)))));
}

int FUN_8c027e4a(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o0_int *)0x8C0C4BF8)->v);
    if (((unsigned int)0x0 < (unsigned int)t1) && (t0 = (((struct o4_int *)0x8C14082C)->v), t0 != a4)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 < (unsigned int)t1) {
                if ((*(int *)((((t0 << 2) << 2) + 0x8C140830))) == a4) {
                    break;
                }
                continue;
            }
            return 0x0;
        }
        if ((unsigned int)t0 < (unsigned int)t1) {
            *(unsigned int *)0x8C0C464C = (*(int *)(((((t0 << 2) << 2) + 0x8C140830) + 0x4)));
            *(float *)0x8C130C10 = ((((struct oC_float *)((((t0 << 2) << 2) + 0x8C140830)))->v));
            (((struct o4_uint *)0x8C0C4BF8)->v) = a4;
            (((struct o0_uint *)0x8C14082C)->v) = (*(int *)(((((t0 << 2) << 2) + 0x8C140830) + 0x8)));
            return 0x1;
        }
        return 0x0;
    }
    if ((unsigned int)0x0 < (unsigned int)t1) {
        *(unsigned int *)0x8C0C464C = ((((struct o8_int *)0x8C14082C)->v));
        *(float *)0x8C130C10 = ((((struct o10_float *)0x8C14082C)->v));
        (((struct o4_uint *)0x8C0C4BF8)->v) = a4;
        (((struct o0_uint *)0x8C14082C)->v) = ((((struct oC_int *)0x8C14082C)->v));
        return 0x1;
    }
    return 0x0;
}

int FUN_8c05eea8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0xC));
    t2 = 0x0;
    if ((int)(*(int *)((t0 + 0x10))) > 0) {
        t3 = 0x0;
        t4 = 0x0;
        t5 = t1;
        for (;;) {
            t1 = *(int *)((t5 + 0x0));
            t6 = GLI_ucGetObjectLighted(t1);
            if (((unsigned char)t6 & 0x2) != 0) {
                FUN_8c07ab9a(t1);
                t3 = (t3 + 0x1);
            }
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x4);
            if ((int)(short)t4 >= (int)(*(int *)((t0 + 0x10)))) {
                break;
            }
        }
        t2 = t3;
    }
    return t2;
}

int emit_text(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a6 + 0x0));
    if (t0 == 1) {
        t1 = FUN_0c187a88((*(int *)((a6 + 0x4))), a4, a5, a7);
        *(unsigned int *)((a6 + 0x4)) = ((*(int *)((a6 + 0x4))) + a5);
        *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + a5);
        t2 = t1;
    } else {
        t1 = t0;
        if ((int)a5 > 0) {
            t0 = a4;
            t3 = 0x0;
            for (;;) {
                t5 = *(signed char *)((t0 + 0x0));
                t0 = (t0 + 0x1);
                t4 = ((int (*)(int, int, int, int))((*(int *)((a6 + 0xC)))))(t5, (*(int *)((a6 + 0x4))), a6, a7);
                if (t4 != -1) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + 0x1);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t1 = t4;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c02fad2(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)0x8C2D0398;
    if ((unsigned char)t0 != 0) {
        if ((int)(unsigned char)(*(signed char *)0x8C2D0399) >= (int)(unsigned char)t0) {
            FUN_8c049e60((unsigned char)t0, a5, a6, a7);
        }
        *(unsigned short *)0x8C0C59CC = 0x4;
        *(unsigned int *)0x8C0C6114 = 0x1;
        t0 = *(signed char *)0x8C2D0399;
        GAM_fn_vAskToChangeLevel((((((unsigned char)t0 << 2) + (unsigned char)t0) << 2) + 0x8C2D0078), 0x0);
        *(unsigned char *)0x8C2D0399 = ((*(signed char *)0x8C2D0399) + 0x1);
    }
    return a5;
}

int FUN_8c070b80(int a4, int a5, int a6, int a7, int a8)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c0716ee(t1, t2, a7, a8);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0736c0(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t10 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x4)), t4 = *(int *)((t1 + 0xC)), t2 = *(int *)((t4 + 0x0)), t3 = *(int *)((t2 + 0x0)), t3 != a5)) {
        t0 = t4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if (((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t5 = *(int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)), t0 = t5, t6 = *(int *)((t0 + 0x4)), t7 = *(int *)((t6 + 0xC)), t8 = *(int *)((t7 + 0x0)), t0 = t8, t9 = *(int *)((t0 + 0x0)), t9 != a5)) continue;
            break;
        }
        t10 = t1;
    }
    return (((((int)(unsigned char)t10 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}

int FUN_8c0964a0(Stk4 s)
{
    int t0;
    register int t1;
    register int t2;

    if (((unsigned int)(*(int *)((s.w[0] + 0x14))) < (unsigned int)(*(int *)((s.w[0] + 0x1C)))) && (t0 = *(int *)((s.w[0] + 0x1C)), t1 = *(int *)((s.w[0] + 0x30)), t0 == t1)) {
        t0 = *(int *)((s.w[0] + 0x2C));
        if ((int)(*(int *)((s.w[0] + 0x30))) > 0) {
            t1 = 0x0;
            t2 = t0;
            t0 = 0x0;
            for (;;) {
                if ((*(int *)((t2 + 0x4))) != 0) {
                    t1 = (t1 + 0x1);
                }
                if ((int)t1 <= (int)0x1) {
                    if ((*(int *)((t2 + 0x8))) != 0) {
                        t1 = (t1 - 1);
                    }
                    if ((int)t1 >= 0) {
                        t0 = (t0 + 0x1);
                        t2 = (t2 + 0x18);
                        if ((int)t0 >= (int)(*(int *)((s.w[0] + 0x30)))) {
                            break;
                        }
                        continue;
                    }
                    return 0x0;
                }
                return 0x0;
            }
            if (t1 != 0) {
                return 0x0;
            }
            return 0x1;
        }
        if (0x0 != 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c09dcc0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0b0a20(a4);
    t1 = FUN_8c0b0a50(a4);
    t2 = FUN_8c0b0a00(t0);
    FUN_8c0686b8(a6, 0x0, 0xC);
    *(unsigned int *)((a6 + 0xC)) = 0x0;
    t0 = ((int (*)(int, int, int, int))(t1))(a5, a6, a6, a7);
    if ((signed char)t0 == 1) {
        t1 = ((int (*)(int, int, int, int))(t2))(a6, a5, a6, a7);
    }
    return t0;
}

int FUN_8c04297e(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)(*(int *)((a4 + 0x24))) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(a5, (*(int *)((((t0 << 2) + (a4 + 0x28)) + 0x0))));
            if (t1 != 0) {
                t0 = (t0 + 0x1);
                if ((int)t0 >= (int)(*(int *)((a4 + 0x24)))) {
                    break;
                }
                continue;
            }
            break;
        }
        t1 = t0;
    } else {
        t1 = 0x0;
    }
    t0 = 0x0;
    if (t1 == (*(int *)((a4 + 0x24)))) {
    } else {
        t0 = (*(int *)(((a4 + 0x28) + (t1 << 2))));
    }
    return t0;
}

int FUN_8c03bea8(int a4, int a5, int a6)
{
    register int t2;

    FUN_8c012b02(a4, (*(int *)((a6 + 0x0))), a5);
    for (;;) {
        t2 = FUN_8c012b60(a4);
        if (t2 != 0) {
            break;
        }
        FUN_8c03bdd6(a4);
        if (((((struct o8_int *)0x8C2CBD94)->v)) != 0) {
            FUN_8c058840();
        }
    }
    (((struct o0_uint *)0x8C2CBD94)->v) = (((((struct o0_int *)0x8C2CBD94)->v)) + (*(int *)((a6 + 0x0))));
    return t2;
}

int FUN_8c045700(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t2;
    register int t14;
    register int t19;

    t2 = ((int (*)(int, int, int, int))(FUN_8c079f48))(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), ((int)stk + 0), a7);
    if ((*(int *)(((int)stk + 0))) != 0) {
        FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), (*(int *)(((int)stk + 0))));
    }
    t14 = *(int *)(((int)stk + 0));
    t19 = (((int (*)(int, int, int))(FUN_8c079f48))(((((struct o0_short *)0x8C123BDC)->v)), (*(short *)0x8C123C50), ((int)stk + 0)));
    if (t14 != 0) {
        t19 = (FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), (*(short *)0x8C123C50), (*(int *)(((int)stk + 0)))));
    }
    return t19;
}

int FUN_8c047fb8(int a4, int a5)
{
    register int t2;

    if ((unsigned char)a5 != 0) {
        t2 = ((*(signed char *)((a4 + 0x42))) | 0x8);
    } else {
        t2 = ((*(signed char *)((a4 + 0x42))) & 0xF7);
    }
    (((struct o42_uchar *)(a4))->v) = t2;
    return 0x42;
}

int FUN_8c04a958(int a4)
{
    int stk[5];
    register int t1;
    register int t3;
    register int t6;
    register int t12;
    register int t13;
    register int t16;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x10));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t3 = FUN_8c046dea((*(int *)((t1 + 0x0))));
    t6 = FUN_8c055c1a((*(int *)(((*(int *)((t3 + 0x4))) + 0x20))));
    FUN_8c055c1e((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))), t6);
    t12 = FUN_8c055c1a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
    t13 = ((int (*)(int, int, int, int, int, int, int))(FUN_8c055ae2))(t12, a4, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    t16 = FUN_8c055c1a((*(int *)(((*(int *)((t3 + 0x4))) + 0x20))));
    return ((int (*)(int, int))(FUN_8c055ae2))(t16, t3);
}

float FUN_8c05e8c4(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    float u9[16];
    float u13[4];
    float u17[4];
    float u21[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u9);
    u9[0] = u0;
    u9[1] = u1;
    u9[2] = u2;
    u9[4] = u3;
    u9[5] = u4;
    u9[6] = u5;
    u9[8] = u6;
    u9[9] = u7;
    u9[10] = u8;
    u9[12] = 0.0f;
    u9[13] = 0.0f;
    u9[14] = 0.0f;
    _builtin_ld_ext((float (*)[4])u9);
    u13[0] = (*(float *)((a6 + 0x0)));
    u13[1] = ((((struct o4_float *)(a6))->v));
    u13[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u13[3] = 0.0f;
    _builtin_ftrv(u13, u13);
    u0 = (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((a6 + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((a6 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o8_float *)(a4))->v) = u13[2];
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u13[1];
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u13[0];
    u17[0] = u0;
    u17[1] = u1;
    u17[2] = u2;
    u17[3] = 0.0f;
    _builtin_ftrv(u17, u17);
    u0 = (((struct o4_float *)((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o14_float *)((((a4 + 0x8) - 0x4) - 0x4)))->v) = u17[2];
    *(float *)(((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) + 0x0)) = u17[1];
    *(float *)((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x0)) = u17[0];
    u21[0] = u0;
    u21[1] = u1;
    u21[2] = u2;
    u21[3] = 0.0f;
    _builtin_ftrv(u21, u21);
    (((struct o14_float *)(((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4)))->v) = u21[2];
    *(float *)((((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x14) - 0x4) + 0x0)) = u21[1];
    *(float *)(((((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x0)) = u21[0];
    return u21[0];
}

int FUN_8c070bd6(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c07170c(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c070c2a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c07172a(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c070c80(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c071786(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c07c8c0(int a4)
{
    register float u0;
    register int t3;
    register int t15;

    u0 = (((struct o0_float *)0x8C07C9C0)->v);
    if (a4 != 0) {
        (((struct o4_uchar *)0x8C0C8068)->v) = 0x1;
        (((struct o4_float *)0x8C0C80B0)->v) = u0;
        (((struct o0_float *)0x8C0C80B0)->v) = ((((struct o10_float *)0x8C07C9C0)->v));
        *(unsigned char *)0x8C0C5480 = 0x0;
        (((struct o5_uchar *)0x8C0C8068)->v) = 0x0;
        (((struct o0_float *)0x8C0C8068)->v) = 1.0f;
        t15 = 0x8C07C9D0;
    } else {
        t3 = *(signed char *)0x8C0C806C;
        if (t3 == 1) {
            (((struct o4_uchar *)0x8C0C8068)->v) = 0x2;
            (((struct o0_float *)0x8C0C8068)->v) = 1.0f;
            t15 = t3;
        } else {
            t15 = t3;
            if (t3 != 2) {
                (((struct o4_uchar *)0x8C0C8068)->v) = 0x0;
                (((struct o0_float *)0x8C0C8068)->v) = 1.0f;
                (((struct o4_float *)0x8C0C80B0)->v) = u0;
                (((struct o0_float *)0x8C0C80B0)->v) = ((((struct o20_float *)0x8C07C9C0)->v));
                t15 = 0x8C07C9E0;
            }
        }
    }
    return t15;
}

int FUN_8c010b14(void)
{
    register int t0;

    t0 = *(int *)0x8C0BDBF4;
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 == 3) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c010a60(void)
{
    register int t0;
    register float u1;

    t0 = syCblCheck();
    u1 = (((struct o0_float *)0x8C010B44)->v);
    if (t0 != 1) {
        if (t0 != 0) {
            if (t0 != 2) {
                return syBtExit();
            }
            *(unsigned int *)0x8C0BDBF4 = 0x2;
            *(float *)0x8C0BDE94 = ((((struct oC_float *)0x8C010B44)->v));
            return 0x7A;
        }
        *(unsigned int *)0x8C0BDBF4 = 0x1;
        *(float *)0x8C0BDE94 = u1;
        return 0x38;
    }
    *(unsigned int *)0x8C0BDBF4 = 0x0;
    *(float *)0x8C0BDE94 = u1;
    return 0x31;
}

int FUN_8c017010(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)0x8C1294AC;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x34)));
    }
    if (t1 != 0) {
        t3 = a4;
        t4 = t2;
        t2 = t1;
        for (;;) {
            if (((*(int *)((t2 + 0x20))) != 0) && (t0 = *(int *)((t2 + 0xC)), t0 != a4)) {
                t3 = (*(int *)((t2 + 0x18)));
                t1 = (SND_fn_vStopSnd(t3, a5, a6, a7));
                t3 = t2;
                t1 = (erase_association(t3));
            } else {
                t5 = t3;
            }
            t2 = t4;
            t3 = t5;
            if (t2 != 0) {
                t4 = (*(int *)((t2 + 0x34)));
            } else {
                t4 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c01a21c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C0C45DC;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x188 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x24);
        }
        strncpy(a5, t3, 0x10);
    }
    return t0;
}

int FUN_8c02f920(int a4, int a5, int a6, int a7)
{
    int stk[4101];
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (0x4004 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t2 = *(signed char *)(((int)stk + 16388));
    thunk_FUN_8c0ab34a((unsigned char)t2);
    *(unsigned int *)0x8C0C512C = 0x1;
    syCfgInit((((int)stk + 0) + 0x4));
    syCfgSetSoundMode(((((unsigned char)t2 == 0)) ? 1 : 0));
    syCfgExit();
    *(unsigned int *)0x8C0C512C = 0x0;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0480e0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)((a4 + 0x14))) != 0) {
        t0 = *(int *)((a4 + 0x14));
        t1 = *(int *)((t0 + 0x10));
        *(volatile int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0x14))) + 0x14));
        if (t1 != 0) {
            t1 = (FUN_8c058c1a((*(int *)((t0 + 0x10)))));
        }
        t2 = t1;
        if ((*(int *)((t0 + 0x14))) != 0) {
            t2 = (FUN_8c058c1a((*(int *)((t0 + 0x14)))));
        }
        t1 = t2;
        if ((*(int *)((t0 + 0x18))) != 0) {
            t1 = (FUN_8c058c1a((*(int *)((t0 + 0x18)))));
        }
        t2 = t1;
        if ((*(int *)((t0 + 0x1C))) != 0) {
            t2 = (FUN_8c058c1a((*(int *)((t0 + 0x1C)))));
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0519b8(int a4, int a5)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t1 = *(int *)((a4 + 0x4));
            *(unsigned int *)((a4 + 0x4)) = (t1 + a5);
            if ((int)(t1 + a5) >= (int)t0) {
                *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) - t0);
            }
            if ((int)(*(int *)((a4 + 0x4))) < 0) {
                *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + t0);
            }
            return (*(int *)((a4 + 0x4)));
        }
        t1 = *(int *)((a4 + 0x4));
        if (((int)(t1 + a5) >= 0) && ((int)(t1 + a5) < (int)t0)) {
            *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + a5);
            return (*(int *)((a4 + 0x4)));
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

float FUN_8c071e80(int a4, int a5)
{
    int stk[8];
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x14));
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x8));
    FUN_8c05e612((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
    u7 = *(float *)(((int)stk + 20));
    u8 = *(float *)(((int)stk + 24));
    u9 = *(float *)(((int)stk + 28));
    u10 = (u8 * u8);
    u10 = u10 + u7 * u7;
    u11 = u10;
    u11 = u11 + u9 * u9;
    return _builtin_sqrtf(u11);
}

int FUN_8c073716(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t8 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x4)), t3 = *(int *)((t1 + 0x0)), t2 = *(int *)((t3 + 0x14)), t2 != a5)) {
        t0 = t3;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if (((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t4 = *(int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)), t0 = t4, t5 = *(int *)((t0 + 0x4)), t6 = *(int *)((t5 + 0x0)), t7 = *(int *)((t6 + 0x14)), t0 = t7, t0 != a5)) continue;
            break;
        }
        t8 = t1;
    }
    return (((((int)(unsigned char)t8 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}

int FUN_8c09bfee(int a4)
{
    if ((*(short *)0x8C0C95C2) == 0) {
        ERM_fn_vUpdateLastError(0x1, (*(signed char *)0x8C0C955C), 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x27F);
        return 0x7FFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (FUN_8c09c238());
    return 0x0;
}

int FUN_8c013b02(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t6;
    register int t7;
    register int t10;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    if ((int)(a6 * a7) > 0) {
        t0 = 0x0;
        for (;;) {
            FUN_8c013a80(t0, ((int)stk + 0), (((int)stk + 0) + 0x4));
            t6 = *(int *)(((int)stk + 12));
            t7 = ((t0 << 1) + (*(int *)(((int)stk + 8))));
            t0 = (t0 + 0x1);
            *(unsigned short *)((t7 + 0x0)) = (*(short *)(((((a6 * (*(int *)(((int)stk + 4)))) + (*(int *)(((int)stk + 0)))) << 1) + t6)));
            if ((int)t0 >= (int)(a6 * a7)) {
                break;
            }
        }
        t10 = t6;
    }
    return t10;
}

int FUN_8c01a500(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C0C45DC;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x2A8;
        if (t2 == 1) {
            t3 = 0x144;
        }
        strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int FUN_8c01a3fc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C0C45DC;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x268;
        if (t2 == 1) {
            t3 = 0x104;
        }
        strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int FUN_8c0268a0(void)
{
    register int t0;

    if ((unsigned int)0x8C131E94 < (unsigned int)0x8C13EC0C) {
        t0 = 0x8C131E94;
        for (;;) {
            *(unsigned char *)((t0 + 0x0)) = 0x0;
            (((struct o400_uint *)(t0))->v) = 0x0;
            (((struct o410_uchar *)(t0))->v) = 0x0;
            (((struct o411_uchar *)(t0))->v) = 0x0;
            (((struct o412_uchar *)(t0))->v) = 0x0;
            (((struct o413_uchar *)(t0))->v) = 0x0;
            (((struct o414_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x41C);
            *(unsigned char *)((t0 + 0x0)) = 0x0;
            (((struct o400_uint *)(t0))->v) = 0x0;
            (((struct o410_uchar *)(t0))->v) = 0x0;
            (((struct o411_uchar *)(t0))->v) = 0x0;
            (((struct o412_uchar *)(t0))->v) = 0x0;
            (((struct o413_uchar *)(t0))->v) = 0x0;
            (((struct o414_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x41C);
            if ((unsigned int)t0 >= (unsigned int)0x8C13EC0C) {
                break;
            }
        }
        t0 = 0x414;
    }
    return t0;
}

int FUN_0c1828fe(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t0 = 0xC0;
    for (;;) {
        t1 = fmMngRead(t0, (((t0 - 192) * 0x3C) + a4));
        if (t1 == 0) {
            t2 = FUN_8c019e94(t1);
            if (t2 != 1) {
                t6 = t2; break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 > (int)0xCB) {
                return 0x0;
            }
            continue;
        }
        t6 = t1; break;
    }
    return t6;
}

int FUN_8c062960(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4_int *)0x8C2D496C)->v);
    t1 = t0;
    if (t0 != 1) {
        t0 = (((struct o14_int *)0x8C2D496C)->v);
        t2 = (((struct o0_int *)0x8C2D496C)->v);
        if (t0 != 1) {
            t3 = t0;
            if (t0 != 2) {
            } else {
                sdPstmSetVol(t2, (*(int *)0x8C2D49B8), 0xFFFFFF81, 0x0);
                t3 = (sdPstmSetVol(((((struct o0_int *)0x8C2D496C)->v)), ((*(signed char *)0x8C2D49B8) + 0x1), 0xFFFFFF81, 0x0));
            }
            t0 = t3;
        } else {
            t0 = (sdPstmSetVol(t2, (*(int *)0x8C2D49B8), 0xFFFFFF81, 0x0));
        }
        (((struct o4_uint *)0x8C2D496C)->v) = 0x1;
        t1 = t0;
    }
    return t1;
}

float FUN_8c071e08(int a4, int a5)
{
    int stk[8];
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x14));
    FUN_8c09d954((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
    FUN_8c05e612((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
    u6 = *(float *)(((int)stk + 20));
    u7 = *(float *)(((int)stk + 24));
    u8 = *(float *)(((int)stk + 28));
    u9 = (u7 * u7);
    u9 = u9 + u6 * u6;
    u10 = u9;
    u10 = u10 + u8 * u8;
    return _builtin_sqrtf(u10);
}

int FUN_8c0622e0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t21;
    register int t2;

    t0 = FUN_8c0807c0(a4, a5, a6, a7);
    t21 = t0;
    if (t0 != 1) {
        t2 = FUN_8c080a20(((((struct o28_int *)0x8C2D4968)->v)));
        if (t2 == 1) {
            FUN_8c061fea(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        }
        t21 = t2;
        if (t2 == 3) {
            FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
            FUN_8c0e2c70(((((struct o4_int *)0x8C2D4968)->v)));
            t21 = 0x6C;
            if (((((struct o0_int *)0x8C2D49D4)->v)) != 0) {
                t21 = (((int (*)(int, int, int, int))(((((struct o0_int *)0x8C2D49D4)->v))))(((((struct o4_int *)0x8C2D49D4)->v)), a5, a6, a7));
            }
            (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
        }
    }
    return t21;
}

int FUN_8c011602(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t0 = ((short)a4 & 0xF);
    }
    *(unsigned short *)(((int)stk + 0)) = t0;
    t4 = *(int *)(((((*(short *)(((int)stk + 0))) << 2) + ((*(int *)0x8C0BDE44) + 0x1C)) + 0x0));
    (((struct o5C_uint *)(t4))->v) = 0xFFFFFFFF;
    (((struct o58_uint *)(t4))->v) = 0x0;
    FUN_0c187a88((*(int *)(((int)stk + 4))), t4, 0x68, a7);
    return 0x1;
}

int FUN_8c03064e(int a4)
{
    int stk[3];
    register int t0;
    register int t9;

    *(unsigned char *)(((int)stk + 0)) = a4;
    t0 = FUN_8c05bf86();
    t9 = t0;
    if (t0 != -1) {
        if ((*(signed char *)(((int)stk + 0))) != 0) {
            t9 = (pdVibMxStop(t0));
        } else {
            *(unsigned char *)(((int)stk + 4)) = 0x1;
            *(unsigned char *)(((int)stk + 5)) = 0x1;
            *(unsigned char *)(((int)stk + 6)) = (*(signed char *)0x8C0C5192);
            *(unsigned char *)(((int)stk + 7)) = (*(signed char *)0x8C0C5191);
            *(unsigned char *)(((int)stk + 8)) = 0x0;
            t9 = (pdVibMxStart(t0, (((int)stk + 0) + 0x4)));
        }
    }
    return t9;
}

int FUN_8c061a7a(int a4)
{
    register int t0;

    t0 = SND_fn_pStGetBankDescriptor(a4);
    if (t0 != 0) {
        return (*(int *)(((*(int *)((t0 + 0x20))) + 0x8)));
    }
    return 0x0;
}

int FUN_8c07270e(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t4;
    register int t9;

    *(unsigned char *)(((int)stk + 4)) = a5;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t0;
    t2 = *(int *)(((((t0 << 1) + t0) << 2) + 0x8C0C7744));
    *(unsigned int *)(((int)stk + 8)) = t2;
    if ((*(int *)(((int)stk + 0))) == 11) {
        t4 = *(signed char *)(((int)stk + 4));
        t9 = (((unsigned char)t4 << 1) + (unsigned char)t4);
    } else {
        t9 = (unsigned char)(*(signed char *)(((int)stk + 4)));
    }
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t2))(((t9 << 2) + (a4 + 0x8)), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_8c0729a8(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t4;
    register int t9;

    *(unsigned char *)(((int)stk + 4)) = a5;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t0;
    t2 = *(int *)(((((t0 << 1) + t0) << 2) + 0x8C0C7748));
    *(unsigned int *)(((int)stk + 8)) = t2;
    if ((*(int *)(((int)stk + 0))) == 11) {
        t4 = *(signed char *)(((int)stk + 4));
        t9 = (((unsigned char)t4 << 1) + (unsigned char)t4);
    } else {
        t9 = (unsigned char)(*(signed char *)(((int)stk + 4)));
    }
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t2))(((t9 << 2) + (a4 + 0x8)), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_8c076180(int a4, int a5, float f4)
{
    int stk[5];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), a5);
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = *(float *)(((int)stk + 16));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    if (u6 > (f4 * f4)) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c089300(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        (((struct oC_ushort *)0x8C0C879C)->v) = (((((struct oC_short *)0x8C0C879C)->v)) & (~((int)0x1 << (int)(short)a4)));
        return 0x0;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c099bc0(void)
{
    register int t0;
    register int t1;
    register int t5;

    t0 = 0x0;
    t1 = 0x8C2E2CD8;
    for (;;) {
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        FUN_8c0f0428((*(int *)((t1 + 0x0))));
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x100);
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        t5 = FUN_8c0f0428((*(int *)((t1 + 0x0))));
        t0 = (t0 + 0x2);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x100);
        if ((int)(signed char)t0 >= (int)0x8) {
            break;
        }
    }
    return t5;
}

float FUN_8c03ab4c(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (float)a4;
    if ((int)a4 < 0) {
        u0 = ((float)a4 + 4.2949673e+09f);
    }
    u1 = *(float *)0x8C03AD0C;
    *(float *)0x8C2CB934 = (u0 * u1);
    u2 = (u0 * u1);
    u3 = ((((struct o0_float *)0x8C20B0B0)->v));
    u3 = u3 + u2 * (float)((((struct oC_int *)0x8C20B0B0)->v));
    (((struct o0_float *)0x8C20B0B0)->v) = u3;
    u2 = (u0 * u1);
    u3 = ((((struct o4_float *)0x8C20B0B0)->v));
    u3 = u3 + u2 * (float)((((struct o10_int *)0x8C20B0B0)->v));
    (((struct o4_float *)0x8C20B0B0)->v) = u3;
    u2 = (u0 * u1);
    u3 = ((((struct o8_float *)0x8C20B0B0)->v));
    u3 = u3 + u2 * (float)((((struct o14_int *)0x8C20B0B0)->v));
    (((struct o8_float *)0x8C20B0B0)->v) = u3;
    return (u0 * u1);
}

int FUN_8c048780(int a4)
{
    register int t7;

    (((struct o24_ushort *)0x8C0C59A8)->v) = 0x2;
    (((struct o38_uint *)0x8C0C59A8)->v) = 0x1;
    if (a4 == 0) {
        (((struct o4_uint *)0x8C0C59A8)->v) = ((((struct o0_int *)0x8C0C59A8)->v));
        (((struct oC_uint *)0x8C0C59A8)->v) = 0x0;
        (((struct o10_uint *)0x8C0C59A8)->v) = 0x0;
        (((struct o0_uint *)0x8C2D0044)->v) = (*(int *)0x8C123B74);
    } else {
        (((struct o28_uint *)0x8C0C59A8)->v) = a4;
    }
    t7 = FUN_8c049948();
    (((struct o4_uint *)0x8C2D0044)->v) = 0x0;
    (((struct o8_uint *)0x8C2D0044)->v) = 0x0;
    (((struct oC_uint *)0x8C2D0044)->v) = 0x0;
    return t7;
}

int FUN_8c065f7e(int a4)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C75DC) != 0) {
        (((struct o58_uint *)(((a4 * 0x5C) + 0x8C2DCDC4)))->v) = (*(int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x8)));
        t0 = buIsReady((*(int *)(((a4 << 2) + 0x8C0BB6E8))));
        t1 = 0x0;
        if (t0 != 0) {
            t1 = 0x1;
        }
        *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x8)) = t1;
        t1 = t0;
    }
    return t1;
}

int FUN_8c075e40(int a4, int a5)
{
    register int t3;
    register int t4;
    register int t5;
    float u6;
    register float u7;

    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = 0.0f;
    }
    t3 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t3 != 0) {
        t4 = FUN_8c04a8b8(t3);
        if ((t4 != 0) && ((t5 = (((struct o170_int *)(t4))->v), t5 != 0) && (u6 = *(float *)0x8C2CFF54, u7 = (((struct o120_float *)(t5))->v), u7 > u6))) {
            if (a5 != 0) {
                *(float *)((a5 + 0x0)) = u7;
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c0761ce(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    *(volatile float *)((a5 + 0x0));
    u0 = *(float *)((a6 + 0x0));
    u1 = u0;
    if (!(u0 > 0.0f)) {
        u1 = (-u0);
    }
    if (u1 > ((((struct o0_float *)0x8C0762A4)->v))) {
        u0 = *(float *)((a6 + 0x0));
        if (u0 > 0.0f) {
            u1 = ((((struct o4_float *)0x8C0762A4)->v));
            u2 = (*(float *)((a6 + 0x0)));
        } else {
            u1 = ((((struct o8_float *)0x8C0762A4)->v));
            u2 = u0;
        }
        *(float *)((a6 + 0x0)) = (u1 - u2);
    }
    *(float *)((a5 + 0x0)) = (FUN_8c07627c((*(float *)((a5 + 0x0)))));
    u0 = FUN_8c07627c((*(float *)((a6 + 0x0))));
    *(float *)((a6 + 0x0)) = u0;
    return u0;
}

int FUN_8c088180(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a5 + 0x0)) = 0x0;
    if ((int)(*(short *)((a5 + 0x14))) < (int)(*(short *)((a6 + 0x12)))) {
        *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x1);
    } else {
        if ((int)(*(short *)((a5 + 0x14))) > (int)(*(short *)((a6 + 0x10)))) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x2);
        }
    }
    if ((int)(*(short *)((a5 + 0x16))) > (int)(*(short *)((a6 + 0x1A)))) {
        t0 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (t0 | 0x8);
        t1 = (t0 | 0x8);
    } else {
        t0 = *(short *)((a6 + 0x18));
        t1 = t0;
        if ((int)(*(short *)((a5 + 0x16))) < (int)t0) {
            t0 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t0 | 0x4);
            t1 = (t0 | 0x4);
        }
    }
    return t1;
}

int FUN_8c089280(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if ((*(int *)((((short)a4 << 2) + 0x8C2E2544))) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x100C;
            return 0x7FFF;
        }
        (((struct oC_ushort *)0x8C0C879C)->v) = (((((struct oC_short *)0x8C0C879C)->v)) | ((int)0x1 << (int)(short)a4));
        return 0x0;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c090d60(int a4, int a5)
{
    int stk[5];
    register float t1;
    int t4;
    register float u5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    t1 = FUN_8c05e55c((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if ((t1 > (-((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v)))) && (t4 = *(int *)(((int)stk + 0)), u5 = (((struct o18_float *)(t4))->v), u5 > t1)) {
        return 0x1;
    }
    return 0x0;
}

/* Straight-line functions with calls and guards (batch gen_r): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010080(void);
int FUN_8c010094(void);
int FUN_8c0102a4(void);
int FUN_8c010334(int, int, int);
int FUN_8c010fa0(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int erase_association(int);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int FUN_8c0199c4(int);
int AI_v_InternalChangeComportProcedure(int, int, int);
int FUN_8c03aa9a(int, int, int);
int fn_v3dDataSetFrameRate(int, int);
int fn_vChangeEngineMode(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c0472c0(int, int, float);
int FUN_8c04a8b8(int);
int FUN_8c04d74a(int);
int fn_hReturnHandleMicroFromIndex(int);
int FUN_8c051500(void);
int FUN_8c051a0a(int, int);
int FUN_8c0527e0(int, int);
int fn_hIsThisZoneActive(int, int, int);
int fn_vUpdateCurrentActivationForCharacter(int);
int fn_vGetAllObjectsInModuleZdd(int, int, int, int, int);
int fn_vDetectAllObjectsInThisModule(int, int, int, int, int, int);
int FUN_8c05a402(int);
int FUN_8c05cade(int);
int FUN_8c05cdb4(int);
int FUN_8c05cdf8(void);
int MOR_fn_vCleanMorphTask(int);
int MOR_fn_bRemoveMorphedObjectFromHierarchy(int, int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_vStopSnd(int, int, int, int);
int SND_fn_pGetBinRes(int);
int SND_fn_vDisplayError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c070bd6(int, int, int, int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c080920(int);
int FUN_8c080b60(int);
int FUN_8c080b96(int, int, int);
int FUN_8c082d38(int, int);
int FUN_8c083500(int, int, int);
int FUN_8c0836a0(int, int);
int fn_scGetSpeedInState(int);
int GEO_p_stAllocElementIndexedTriangles(int, int);
int FUN_8c089b34(int, int);
int FUN_8c0931fe(int);
int SND_fn_bLoadResBinaryRandom(int, int, int);
int SND_fn_bLoadResBinarySeq(int, int, int);
int SND_fn_bLoadResBinarySwitch(int, int, int);
int SND_fn_bLoadResBinarySwitchOld(int, int, int, int);
int SND_fn_vConvertResDiskToMemTheme(int, int);
int FUN_8c09647c(void);
int FUN_8c0970ae(int, int, int);
int FUN_8c0970c0(int, int, int, int);
int FUN_8c097ee2(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c0ab456(int);
int FUN_8c0ab46c(int);
int FUN_8c0ac1a4(int, int);
float FUN_8c0b3a6c(float);
int FUN_8c0cd1dc(void);
int FUN_8c0cf0a0(int, int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0dcb80(void);
int FUN_8c0e2a7c(int);
int FUN_8c0e2c38(int, int);
int FUN_8c0e2c70(int);
int FUN_8c0e4928(void);
int FUN_8c0e493c(void);
int FUN_8c0e4950(void);
int FUN_8c0e497c(void);
int FUN_8c0e4990(void);
int FUN_8c0e49aa(void);
int FUN_8c0e49c8(void);
int FUN_8c0e49dc(void);
int FUN_8c0e4a16(void);
int FUN_8c0eff7c(int, int);
int FUN_8c0f0044(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kdExecGun(void);
int kdRecvFrame(void);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyGetFrameBufferSize(int);
int kmyRequestCallback(int);
int kmyiCheckNativeHandle(int);
int mpdrv_get_timeout(void);
int pdGetPeripheral(int);
int sdPstmStop(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syBtExit(void);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
void FUN_8c0628a8(int a4, int a5, int a6, int a7);
int FUN_8c0124d2(int a4, int a5, int a6, int a7);
int SND_fn_bLoadResBinaryTheme(int a4, int a5, int a6);
int FUN_8c0973d2(int a4, int a5, int a6, int a7);
int kmWaitVBlank(void);
int MOR_fn_vRemoveAllMorphedObjects(int a4, int a5, int a6, int a7);
int FUN_8c0a29c0(int a4);
void syMallocStat(int a4, int a5);
int sdPstmGetTotalSmpFrame(int a4, int a5, int a6);
int stop_son_all(int a4, int a5, int a6, int a7);
int SND_fn_bLoadResBinarySnd(int a4, int a5, int a6, int a7);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int a4, int a5);
int FUN_8c074360(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c0880d6(int a4, int a5);
int FUN_8c08b780(int a4);
int MEC_fn_vImposeRotation(int a4);
int FUN_8c0ab394(int a4);
int kmiCalculateWorkSize(int a4);
int kdGetDriverMode(int a4);
void kmiRegisterPhIntHandler(int a4);
int FUN_8c0e29f8(int a4, int a5);
int GLI_pGetVisualMaterialForLetter(int a4);
int FUN_8c03ad54(void);
int FUN_8c03adc0(void);
int fn_v_DynamicFree(int a4, int a5, int a6);
int FUN_8c051a5a(int a4, int a5, int a6);
int FUN_8c055080(int a4, int a5);
int FUN_8c055cc0(int a4, int a5);
int fn_p_st_SPO_GetDrawFlag(int a4, int a5, int a6, int a7);
int FUN_8c075da0(int a4, int a5);
float FUN_8c091130(int a4, int a5, float f4);
float MEC_fn_xGetRebound(int a4, int a5, float f4);
int FUN_8c0964f6(int a4, int a5);
int FUN_8c097e00(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b097e(int a4);
int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8);
int fn_p_stLinkTableProcedure(int a4, int a5, int a6, int a7);
int fn_p_st_SinusEffect_SetFreq(int a4, int a5, int a6, int a7);
int fn_vGetAllObjectsInZdd(int a4, int a5, int a6, int a7, int a8);
int SND_fn_vUnLoadResSnd(int a4, int a5, int a6, int a7);
int FUN_8c05b1f2(int a4, int a5);
int FUN_8c06262c(int a4, int a5, int a6, int a7, int a8);
int GEO_vCreateElementIndexedTriangles(int a4, int a5, int a6, int a7);
int kmyContinueTA(int a4);
void kmiUnregisterInterruptHandler(void);
int FUN_8c0f06bc(int a4, int a5, int a6, int a7);
int sdARM7ResetRel(void);
int FUN_8c0100a8(void);
int fn_p_stChangeActorSpoFlag(int a4, int a5, int a6, int a7);
int fn_p_stMiscMoreProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeMyComportIntelligenceAndReflexProcedure(int a4, int a5, int a6, int a7);
int FUN_8c043b70(int a4);
int FUN_8c04dbc8(int a4);
int GAM_pc_fn_vCheckMemoryCanary(void);
int FUN_8c04fe20(int a4);
int FUN_8c04fef0(int a4);
int FUN_8c04ff58(int a4);
int FUN_8c04fe88(int a4);
int FUN_8c04ffc0(int a4);
int FUN_8c050060(int a4);
int fn_h_MSWayRealAlloc(void);
int FUN_8c05cd4c(void);
int HIE_fn_SO_vClearSuperimposedFlag(int a4, int a5, int a6, int a7);
int FUN_8c075e8c(int a4, int a5);
int FUN_8c08ae26(int a4, int a5, int a6, int a7);
void kdDmaEndHandler0(int a4, int a5, int a6, int a7);
int FUN_8c012a66(int a4);


int kmWaitVBlank(void)
{
    int stk[3];
    register int t0;
    register int t26;
    register int t1;
    register int t7;
    int t4;
    register int t5;
    int t11;
    register int t12;

    t0 = FUN_8c0dcb80();
    t26 = 0x0;
    if (t0 == 0) {
        t1 = *(int *)0x8C2ED848;
        *(unsigned int *)(((int)stk + 4)) = 0x8C2ED848;
        *(unsigned int *)(((int)stk + 8)) = 0x100000;
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) == t1) && (t4 = *(int *)(((int)stk + 0)), t5 = *(int *)((t4 + 0x0)), t5 != 0)) {
            for (;;) {
                kmyRequestCallback(0x7);
                t7 = *(int *)(((int)stk + 0));
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) - 1);
                if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) == t1) && (t11 = *(int *)(((int)stk + 0)), t12 = *(int *)((t11 + 0x0)), t12 != 0)) continue;
                break;
            }
        }
        t26 = 0x0;
        if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
            t26 = 0xEEEE;
        }
    }
    return t26;
}


int sdPstmGetTotalSmpFrame(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t25;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0F4334;
    t25 = 0xD000001;
    if (t0 == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c0e2c38((((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 2) + (0x400 + ((((struct o1B8_int *)(t0))->v)))) + ((((signed char)a5 << 2) << 2) << 1)) + 0x14), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        FUN_8c0d6fc8(0x8C0E2CC0, t25);
    }
    return t25;
}


int kmiCalculateWorkSize(int a4)
{
    (((struct o4_uint *)0x8C2ED700)->v) = (*(int *)((a4 + 0x14)));
    (((struct oC_uint *)0x8C2ED700)->v) = ((kmyGetFrameBufferSize((*(int *)0x8C2ECF20))) * (((*(int *)((a4 + 0xC))) + 0x1) & 0xFFFFFFFE));
    if ((unsigned int)(((((struct o4_int *)0x8C2ED700)->v)) + ((((struct oC_int *)0x8C2ED700)->v))) >= (unsigned int)((((struct o0_int *)0x8C2ED700)->v))) {
        (((struct o4_uint *)0x8C2ED700)->v) = ((((((struct o0_int *)0x8C2ED700)->v)) - ((((struct oC_int *)0x8C2ED700)->v))) + 0xFFFC0000);
    }
    (((struct o8_uint *)0x8C2ED700)->v) = ((((((struct o0_int *)0x8C2ED700)->v)) - ((((struct oC_int *)0x8C2ED700)->v))) - ((((struct o4_int *)0x8C2ED700)->v)));
    return 0x0;
}


void kmiRegisterPhIntHandler(int a4)
{
    register int t0;
    register int t1;

    (((struct o0_uint *)0x8C2EF30C)->v) = (_builtin_get_imask());
    t0 = *(volatile int *)0xA05F6930;
    (((struct o4_uint *)0x8C2EF30C)->v) = t0;
    t0 = *(volatile int *)0xA05F6938;
    (((struct o8_uint *)0x8C2EF30C)->v) = t0;
    _builtin_set_imask(0xF);
    t0 = (((struct o224_int *)(((int)_builtin_get_vbr())))->v);
    if (a4 != t0) {
        t1 = (int)_builtin_get_vbr();
        (((struct o20_uint *)0x8C2EF30C)->v) = t0;
        (((struct o24_uint *)0x8C2EF30C)->v) = a4;
        (((struct o224_uint *)(t1))->v) = a4;
    }
    *(volatile unsigned int *)0xA05F6930 = 0x0;
    *(volatile unsigned int *)0xA05F6938 = 0x0;
    *(volatile unsigned int *)0xA05F6900 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6908 = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C2EF30C)->v) = 0x280FEC;
    (((struct o14_uint *)0x8C2EF30C)->v) = 0xE;
    *(volatile unsigned int *)0xA05F6930 = ((((struct o10_int *)0x8C2EF30C)->v));
    *(volatile unsigned int *)0xA05F6938 = ((((struct o14_int *)0x8C2EF30C)->v));
    _builtin_set_imask(((unsigned int)(((((((struct o0_int *)0x8C2EF30C)->v)) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0e29f8(int a4, int a5)
{
    register int t0;
    register int t9;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c0e2a7c(a4);
    t9 = 0x7000103;
    if (a4 == 0) {
    } else {
        t9 = 0x7000203;
        if (a5 == 0) {
        } else {
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x4)));
            t9 = 0x0;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t9 != 0) {
        FUN_8c0d6fc8(0x8C0E29F8, t9);
    }
    return t9;
}


int kmyContinueTA(int a4)
{
    register int t0;

    t0 = kmyiCheckNativeHandle(a4);
    if (t0 == 0) {
        return 0xEEEE;
    }
    t0 = *(int *)((a4 + 0x10));
    *(unsigned int *)((a4 + 0x10)) = (t0 + 0x1);
    kmiWriteRegister(0x140, (*(int *)((((((t0 + 0x1) << 2) << 1) + ((a4 + 0x18) + 0x30)) + 0x0))));
    kmiWriteRegister(0x124, (*(int *)(((((a4 + 0x18) + 0x30) + (((t0 + 0x1) << 2) << 1)) + 0x4))));
    kmiWriteRegister(0x160, 0x80000000);
    return kmiReadRegister(0x144);
}

void kmiUnregisterInterruptHandler(void)
{
    register int t0;

    (((struct o0_uint *)0x8C2EF30C)->v) = (_builtin_get_imask());
    t0 = *(volatile int *)0xA05F6930;
    (((struct o4_uint *)0x8C2EF30C)->v) = t0;
    t0 = *(volatile int *)0xA05F6938;
    (((struct o8_uint *)0x8C2EF30C)->v) = t0;
    _builtin_set_imask(0xF);
    if (((((struct o24_int *)0x8C2EF30C)->v)) != ((((struct o224_int *)(((int)_builtin_get_vbr())))->v))) {
        (((struct o224_uint *)(((int)_builtin_get_vbr())))->v) = ((((struct o20_int *)0x8C2EF30C)->v));
    }
    *(volatile unsigned int *)0xA05F6930 = 0x0;
    *(volatile unsigned int *)0xA05F6938 = 0x0;
    *(volatile unsigned int *)0xA05F6900 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6908 = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C2EF30C)->v) = 0x0;
    (((struct o14_uint *)0x8C2EF30C)->v) = 0x0;
    *(volatile unsigned int *)0xA05F6930 = ((((struct o10_int *)0x8C2EF30C)->v));
    *(volatile unsigned int *)0xA05F6938 = ((((struct o14_int *)0x8C2EF30C)->v));
    _builtin_set_imask(((unsigned int)(((((((struct o0_int *)0x8C2EF30C)->v)) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0f06bc(int a4, int a5, int a6, int a7)
{
    register int t17;

    t17 = 0xD000001;
    if ((*(int *)0x8C0F4334) != 0) {
        t17 = 0x7000103;
        if (a4 != 0) {
            t17 = 0x3000001;
            if (((int)(signed char)a7 >= 0) && ((int)(signed char)a7 <= (int)0x1F)) {
                (((struct o0_uint *)0x8C2FA8A4)->v) = 0x11;
                (((struct o4_uchar *)0x8C2FA8A4)->v) = (*(signed char *)((a4 + 0x1)));
                (((struct o5_uchar *)0x8C2FA8A4)->v) = a5;
                (((struct o6_uchar *)0x8C2FA8A4)->v) = a6;
                (((struct o7_uchar *)0x8C2FA8A4)->v) = (((signed char)a7 << 2) << 1);
                t17 = (sdSetHostCmd(0x8C2FA8A4));
            }
        }
    }
    if (t17 != 0) {
        FUN_8c0d6fc8(0x8C0F06BC, t17);
    }
    return t17;
}

int sdARM7ResetRel(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    syG2Read(0xA0702C00, 0x8C0F4630, 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)0x8C0F4630 = ((*(int *)0x8C0F4630) & 0xFFFFFFFE);
    syG2Write(0x8C0F4630, 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    t0 = 0x100;
    for (;;) {
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return 0x0;
}



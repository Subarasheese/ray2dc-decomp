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

void FUN_8c0628a8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C2D4968)->v);
    if (t0 == 0) {
        (((struct o8_uint *)0x8C2D4968)->v) = 0x0;
        return;
    }
    if (t0 != 1) {
        t0 = sdPstmStop(((((struct o4_int *)0x8C2D4968)->v)));
        if (t0 != 0) {
            *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
        }
        t0 = FUN_8c0e2c70(((((struct o4_int *)0x8C2D4968)->v)));
        if (t0 != 0) {
            *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
        }
    }
    FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
    if (((((struct o0_int *)0x8C2D49D4)->v)) != 0) {
        t0 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C2D49D4)->v))))(((((struct o4_int *)0x8C2D49D4)->v)), a5, a6, a7);
    }
    (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
    (((struct o8_uint *)0x8C2D4968)->v) = 0x0;
    FUN_8c0cd1dc();
}

int FUN_8c0973d2(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x38))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x38))) + 0x3C)) = (*(int *)((a4 + 0x3C)));
        }
        if ((*(int *)((a4 + 0x3C))) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x3C))) + 0x38)) = (*(int *)((a4 + 0x38)));
        }
        if (((((struct o40_int *)(a4))->v)) != 0) {
            t0 = (((struct o40_int *)(a4))->v);
            *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
            if ((*(int *)((((((struct o40_int *)(a4))->v)) + 0x0))) == a4) {
                *(unsigned int *)((((((struct o40_int *)(a4))->v)) + 0x0)) = (*(int *)((a4 + 0x38)));
            }
            if ((*(int *)((((((struct o40_int *)(a4))->v)) + 0x4))) == a4) {
                *(unsigned int *)((((((struct o40_int *)(a4))->v)) + 0x4)) = (*(int *)((a4 + 0x3C)));
            }
        }
        *(unsigned int *)((a4 + 0x38)) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = 0x0;
        (((struct o40_uint *)(a4))->v) = 0x0;
        FUN_8c064160(0x7, a4);
        *(unsigned int *)0x8C2E2C80 = ((*(int *)0x8C2E2C80) - 1);
    } else {
        t0 = a4;
    }
    return ((int (*)(int, int, int, int))(0x8C0AB200))(a4, t0, a6, a7);
}

int FUN_8c0a29c0(int a4)
{
    int stk[1];
    register int t2;
    register int t3;
    register int t15;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if ((int)(*(short *)((a4 + 0x0))) > 0) {
        t2 = a4;
        t3 = 0x0;
        for (;;) {
            if ((*(int *)((((((short)t3 << 2) << 1) + (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))) + 0x4))) != 0) {
                t2 = (*(int *)(((int)stk + 0)));
                t2 = (*(int *)((t2 + 0x4)));
                t2 = (t2 + (((short)t3 << 2) << 1));
                t2 = (t2 + 0x4);
                FUN_8c064eb8(t2);
            } else {
                t15 = t2;
            }
            t2 = t15;
            t3 = (t3 + 0x1);
            if ((int)(short)t3 >= (int)(*(short *)(((*(int *)(((int)stk + 0))) + 0x0)))) {
                break;
            }
        }
    }
    FUN_8c064eb8(((*(int *)(((int)stk + 0))) + 0x4));
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c074360(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = a6;
    if (a9 == 1) {
        FUN_8c046e40(a4, a5, a6, a7);
        t0 = a8;
    }
    if (a10 != -1) {
        if (a10 != 0) {
            u0 = f4;
            if (a10 != 1) {
                u0 = 0.0f;
            }
            u1 = u0;
        } else {
            if (((unsigned char)(*(signed char *)((0x74 + a4))) & 1) != 0) {
                u0 = (*(float *)((a8 + 0x0)));
            } else {
                u0 = (*(float *)((t0 + 0x0)));
            }
            u1 = (u0 + f4);
        }
        u0 = u1;
    } else {
        u0 = (*(float *)((a5 + 0x0)));
    }
    *(float *)((t0 + 0x0)) = u0;
    if (a9 != 1) {
        *(float *)((a7 + 0x0)) = u0;
        *(float *)((a8 + 0x0)) = u0;
    }
    return a9;
}

int FUN_8c0880d6(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t5;
    register int t21;
    register int t7;
    register int t9;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = ((t0 << 2) + 0x8C2D1DBC);
    t2 = pdGetPeripheral((*(int *)((((t0 << 2) + 0x8C2D1DBC) + 0x0))));
    t5 = FUN_8c0cf6c0((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))));
    t21 = 0x7FFF;
    if (t5 != 0) {
    } else {
        t7 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCD94);
        t21 = 0x7FFD;
        if (t7 != 0) {
            t9 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCDB4);
            t21 = 0x7FFD;
            if (t9 == 0) {
            } else {
                *(unsigned int *)((a5 + 0x4)) = ((*(int *)((t2 + 0x8))) & 0xFFFFFEFE);
                *(unsigned short *)((a5 + 0x14)) = (*(short *)((t2 + 0x1C)));
                *(unsigned short *)((a5 + 0x16)) = (*(short *)((t2 + 0x1E)));
                t21 = 0x7FFE;
            }
        }
    }
    return t21;
}

int FUN_8c08b780(int a4)
{
    register int t1;
    register int t11;
    register int t4;
    register int t5;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t11 = 0x0;
    if (((unsigned char)(*(signed char *)((t1 + 0x8C2D1E47))) == 4) && ((t4 = *(int *)0x8C2E2600, t5 = *(short *)((t4 + 0x0)), (int)t5 >= (int)0x10) && ((int)t5 <= (int)0x21))) {
        t11 = ((((short)(FUN_8c089b34(t1, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 16) << 2) + 0x8C0C694C))))) == 0x7FFE)) ? 1 : 0);
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    *(unsigned int *)0x8C2D1DF4 = ((*(int *)0x8C2D1DF4) | (unsigned char)t11);
    return t11;
}

int FUN_8c0ab394(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = 0x1F;
    if ((0x80000000 & a4) == 0) {
        t1 = 0x80000000;
        t2 = 0x1F;
        for (;;) {
            t1 = ((unsigned int)t1 >> 1);
            t2 = (t2 - 1);
            if ((t1 & a4) != 0) {
                break;
            }
        }
        t0 = t2;
    }
    u0 = FUN_8c0b3a6c(((float)a4 / (float)((int)0x1 << (int)((short)(t0 - 16) + 0x10))));
    t1 = ((int)((u0 * 3072.0f) / 0.693099976f) + (((((t0 - 16) << 1) + (t0 - 16)) << 8) << 2));
    if ((int)(short)((int)((u0 * 3072.0f) / 0.693099976f) + (((((t0 - 16) << 1) + (t0 - 16)) << 8) << 2)) < (int)0xFFFFE701) {
        t1 = 0xFFFFE701;
    }
    t0 = t1;
    if ((int)(short)t1 > (int)0x18FF) {
        t0 = 0x18FF;
    }
    return t0;
}

int FUN_8c03ad54(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        *(float *)((0x8C20B0E4 + t0)) = (*(float *)((0x8C20B0B0 + t0)));
        *(unsigned int *)((0x8C20B0F0 + t0)) = (*(int *)((0x8C20B0BC + t0)));
        t0 = (t0 + 0x4);
        *(float *)((0x8C20B0E4 + t0)) = (*(float *)((0x8C20B0B0 + t0)));
        *(unsigned int *)((0x8C20B0F0 + t0)) = (*(int *)((0x8C20B0BC + t0)));
        t0 = (t0 + 0x4);
        *(float *)((0x8C20B0E4 + t0)) = (*(float *)((0x8C20B0B0 + t0)));
        *(unsigned int *)((0x8C20B0F0 + t0)) = (*(int *)((0x8C20B0BC + t0)));
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    t0 = (((struct o4_int *)0x8C20B0C8)->v);
    (((struct o34_uint *)0x8C20B0C8)->v) = ((((struct o0_int *)0x8C20B0C8)->v));
    (((struct o38_uint *)0x8C20B0C8)->v) = t0;
    (((struct o3C_uint *)0x8C20B0C8)->v) = ((((struct o8_int *)0x8C20B0C8)->v));
    t0 = (((struct o10_int *)0x8C20B0C8)->v);
    (((struct o0_uint *)0x8C20B108)->v) = ((((struct oC_int *)0x8C20B0C8)->v));
    (((struct o4_uint *)0x8C20B108)->v) = t0;
    (((struct o8_uint *)0x8C20B108)->v) = ((((struct o14_int *)0x8C20B0C8)->v));
    (((struct oC_float *)0x8C20B108)->v) = ((((struct o18_float *)0x8C20B0C8)->v));
    (((struct o10_uchar *)0x8C20B108)->v) = (*(signed char *)0x8C20AE78);
    (((struct o11_uchar *)0x8C20B108)->v) = (*(signed char *)0x8C20AE79);
    return 0x8C20AE78;
}

int FUN_8c03adc0(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        *(float *)((0x8C20B0B0 + t0)) = (*(float *)((0x8C20B0E4 + t0)));
        *(unsigned int *)((0x8C20B0BC + t0)) = (*(int *)((0x8C20B0F0 + t0)));
        t0 = (t0 + 0x4);
        *(float *)((0x8C20B0B0 + t0)) = (*(float *)((0x8C20B0E4 + t0)));
        *(unsigned int *)((0x8C20B0BC + t0)) = (*(int *)((0x8C20B0F0 + t0)));
        t0 = (t0 + 0x4);
        *(float *)((0x8C20B0B0 + t0)) = (*(float *)((0x8C20B0E4 + t0)));
        *(unsigned int *)((0x8C20B0BC + t0)) = (*(int *)((0x8C20B0F0 + t0)));
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    t0 = (((struct o38_int *)0x8C20B0C8)->v);
    (((struct o0_uint *)0x8C20B0C8)->v) = ((((struct o34_int *)0x8C20B0C8)->v));
    (((struct o4_uint *)0x8C20B0C8)->v) = t0;
    (((struct o8_uint *)0x8C20B0C8)->v) = ((((struct o3C_int *)0x8C20B0C8)->v));
    t0 = (((struct o4_int *)0x8C20B108)->v);
    (((struct oC_uint *)0x8C20B0C8)->v) = ((((struct o0_int *)0x8C20B108)->v));
    (((struct o10_uint *)0x8C20B0C8)->v) = t0;
    (((struct o14_uint *)0x8C20B0C8)->v) = ((((struct o8_int *)0x8C20B108)->v));
    (((struct o18_float *)0x8C20B0C8)->v) = ((((struct oC_float *)0x8C20B108)->v));
    (((struct o0_uchar *)0x8C20AE78)->v) = (*(signed char *)0x8C20B118);
    (((struct o1_uchar *)0x8C20AE78)->v) = (*(signed char *)0x8C20B119);
    return 0x8C20B118;
}

int FUN_8c051a5a(int a4, int a5, int a6)
{
    int stk[2];
    register int t32;
    register int t9;
    register int t14;
    register int t11;
    register int t10;
    register int t17;
    register int t20;
    int t0;

    t32 = 0x0;
    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t9 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t14 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t11 = a5;
            if ((int)a5 >= (int)t9) {
                t10 = a5;
                for (;;) {
                    t10 = (t10 - t9);
                    if ((int)t10 < (int)t9) {
                        break;
                    }
                }
                t11 = t10;
            }
            t14 = t11;
            if ((int)t11 < 0) {
                t14 = (t11 + t9);
            }
        }
        t32 = 0x0;
        if (((int)t14 >= 0) && ((int)t14 < (int)t9)) {
            *(unsigned int *)(((int)stk + 4)) = (FUN_8c051a0a(a4, t14));
            t17 = FUN_8c051a0a(a4, (t14 + 0x1));
            t32 = 0x0;
            if (t17 != 0) {
                t20 = FUN_8c070bd6((*(int *)((a4 + 0x0))), (*(int *)(((int)stk + 4))), t17, ((int)stk + 0), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
                t32 = 0x0;
                if (t20 != -1) {
                    t32 = (*(int *)(((int)stk + 0)));
                }
            }
        }
    }
    return t32;
}

int FUN_8c055080(int a4, int a5)
{
    register int t1;
    register int t12;
    register int t5;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t12 = 0x0;
    if ((*(int *)(((*(int *)((t1 + 0x14))) + 0x10))) == 0) {
    } else {
        (((struct o9E_uchar *)(t1))->v) = 0x0;
        (((struct oF1_uchar *)(t1))->v) = 0x1;
        (((struct o84_ushort *)(t1))->v) = 0x0;
        (((struct oD8_ushort *)(t1))->v) = 0x0;
        (((struct o98_uint *)(t1))->v) = a5;
        *(unsigned int *)((t1 + 0x4)) = a5;
        fn_vUpdateCurrentActivationForCharacter(a4);
        *(unsigned int *)((t1 + 0x8)) = a5;
        t5 = fn_scGetSpeedInState(a5);
        fn_v3dDataSetFrameRate(t1, t5);
        if ((*(int *)((a5 + 0x0))) != 0) {
            FUN_8c0836a0(a4, 0x0);
        }
        t12 = 0x1;
    }
    return t12;
}

int FUN_8c055cc0(int a4, int a5)
{
    int stk[3];
    register int t4;
    int t6;
    register int t7;
    register int t8;
    register int t12;
    register int t23;
    register int t24;
    register int t19;
    register int t5;
    register int t10;
    register int t11;
    register int t26;
    register int t27;
    register int t29;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t12 = (((struct o44_int *)((*(int *)((a5 + 0x4)))))->v);
    t4 = 0x40;
    t6 = a5;
    t7 = ((((struct o40_int *)((*(int *)((a5 + 0x4)))))->v));
    t8 = t12;
    for (;;) {
        if ((unsigned int)t12 <= (unsigned int)0x0) {
            break;
        }
        t5 = (*(int *)(((int)stk + 4)));
        t6 = (*(int *)((t7 + 0x0)));
        t23 = t10;
        t24 = t7;
        if ((t6 != t5) && (t6 != 0)) {
            t26 = t5;
            t27 = t6;
            t29 = t8;
        } else {
            t6 = t7;
            t11 = ((int)stk + 4);
            t24 = t7;
            t7 = (*(int *)((t6 + 0x4)));
            t11 = (t11 + 0x4);
            *(unsigned int *)((t11 + 0x0)) = t7;
            t19 = t7;
            *(int *)((int)stk + 0) = t19;
            t8 = 0x0;
            t7 = (*(int *)(((0x8C2D1064) + 0x0)));
            t10 = 0x8C017F2C;
            t6 = 0xFFFFFFFF;
            t4 = (SND_fn_lSendRequestSound(t6, t7, t8, 0x0, t19));
            t23 = 0x8C017F2C;
        }
        t10 = t23;
        t5 = t26;
        t6 = t27;
        t7 = t24;
        t8 = t29;
        t7 = (t7 + 0x8);
        t12 = (t12 - 1);
        t6 = t24;
    }
    return t4;
}

int FUN_8c075da0(int a4, int a5)
{
    int stk[4];
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    float s1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c0472c0((*(int *)((a4 + 0x8))), (((int)stk + 0) + 0x4), ((((struct o0_float *)0x8C2CFF48)->v)));
    u3 = *(float *)(((int)stk + 4));
    u4 = *(float *)(((int)stk + 8));
    u5 = *(float *)(((int)stk + 12));
    u7 = (u4 * u4);
    u7 = u7 + u3 * u3;
    u8 = u7;
    u8 = u8 + u5 * u5;
    s1 = _builtin_sqrtf(u8);
    if (s1 > ((((struct o8_float *)0x8C2CFF48)->v))) {
        if (a5 != 0) {
            FUN_8c05e6ea(a5, (((int)stk + 0) + 0x4));
        } else {
            s1;
        }
        return 0x1;
    }
    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = 0.0f;
        (((struct o4_float *)(a5))->v) = 0.0f;
        (((struct o8_float *)(a5))->v) = 0.0f;
    }
    return 0x0;
}

float FUN_8c091130(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    u0 = 0.0f;
    if (a5 == 0) {
    } else {
        t2 = *(int *)((a5 + 0x20));
        t3 = 0x0;
        if (t2 != 0) {
            t3 = (FUN_8c05a402(t2));
        }
        u1 = 0.0f;
        if (t2 != 0) {
            t4 = 0x0;
            if (((*(int *)((t2 + 0xC))) != -1) && (t0 = *(int *)((t2 + 0xC)), t1 = *(short *)((t0 + 0x2)), ((unsigned short)t1 & 0x1) == 1)) {
                t4 = 0x1;
            }
            u2 = 0.0f;
            if ((unsigned char)t4 != 0) {
                u2 = 1.0f;
            }
            u1 = u2;
        }
        u2 = u1;
        if (t3 != 0) {
            u2 = ((((struct o58_float *)(a5))->v));
        }
        u1 = u2;
        if (((*(int *)((a4 + 0x8))) & 128) != 0) {
            u1 = ((((struct o1C_float *)(a4))->v));
        }
        u0 = u1;
    }
    return u0;
}


int FUN_8c097e00(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(short *)((a8 + 0x14));
    t1 = 0xFFFFFFFF;
    if ((*(int *)((a8 + 0x20))) == -1) {
    } else {
        t1 = (*(int *)((a8 + 0x20)));
    }
    t2 = FUN_8c0ab456((*(signed char *)((a4 + 0x5))));
    FUN_8c0eff7c(t2, (t2 - 128));
    t2 = FUN_8c0ab46c((*(signed char *)((a4 + 0x4))));
    FUN_8c0f0044(t2, t2);
    FUN_8c0cf0a0(t0, t0, t1);
    *(unsigned int *)0x8C0C9378 = 0x0;
    return 0x1;
}

int FUN_8c0b097e(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c09da7a(0x0, a4);
    t2 = 0x4;
    if ((unsigned int)(*(int *)0x8C123B74) < (unsigned int)t0) {
        t2 = 0x1;
    }
    return t2;
}

int FUN_8c05b1f2(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((a5 != -23) && (a5 != -33)) {
        return a5;
    }
    if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
        t0 = 0x8C0BB6E8;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            if ((unsigned int)t0 >= (unsigned int)0x8C0BB708) {
                break;
            }
        }
    } else {
        t0 = a5;
    }
    t1 = *(signed char *)0x8C123B08;
    if (((unsigned char)t1 != 9) && ((unsigned char)t1 != 2)) {
        FUN_8c010fa0((unsigned char)t1, t0);
        return syBtExit();
    }
    return fn_vChangeEngineMode(0x2);
}

int FUN_8c06262c(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    if (((((struct o0_int *)0x8C2D4968)->v)) == 0) {
        t2 = FUN_8c080920((*(int *)((a8 + 0x30))));
        (((struct o28_uint *)0x8C2D4968)->v) = t2;
        if (t2 == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o28_uint *)0x8C2D49AC)->v) = a6;
        (((struct o2C_uint *)0x8C2D49AC)->v) = a7;
        (((struct o8_uint *)0x8C2D4968)->v) = 0x0;
        (((struct o10_uchar *)0x8C2D49AC)->v) = (*(signed char *)((a4 + 0x4)));
        (((struct o24_uint *)0x8C2D4968)->v) = a8;
        (((struct o0_uint *)0x8C2D49AC)->v) = 0x0;
        FUN_8c080b96(((((struct o28_int *)0x8C2D4968)->v)), 0x64, (*(int *)0x8C2E2CCC));
        (((struct o0_uint *)0x8C2D4968)->v) = 0x1;
        return 0x1;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0100a8(void)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    if (((((struct o4_int *)0x8C0BDB20)->v)) == 0) {
        t1 = FUN_8c010334(0x1, 0x4, 0x8C0BDB20);
        *(unsigned int *)(((int)stk + 0)) = t1;
        if (t1 != 0) {
            FUN_8c010080();
            *(unsigned int *)((((((struct o0_int *)0x8C0BDB20)->v)) + 0x4)) = 0xDEAD0000;
            *(unsigned int *)((((((struct o0_int *)0x8C0BDB20)->v)) + 0x18)) = 0x0;
            FUN_8c0102a4();
            *(volatile int *)((((((struct o0_int *)0x8C0BDB20)->v)) + 0x18));
            
            *(unsigned int *)((((((struct o0_int *)0x8C0BDB20)->v)) + 0x4)) = 0xFFFFFFFF;
            *(unsigned int *)((((((struct o0_int *)0x8C0BDB20)->v)) + 0x18)) = 0x0;
            FUN_8c010094();
        }
        (((struct o4_uint *)0x8C0BDB20)->v) = 0x1;
    }
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c043b70(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = 0x8C0C5710;
    t2 = 0x8C0C5710;
    for (;;) {
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x4)) = t3;
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((int)(unsigned short)t0 >= (int)0xC) {
            break;
        }
    }
    return 0xC;
}

int FUN_8c04dbc8(int a4)
{
    int t0;
    register int t1;
    register int t3;

    t1 = 0x0;
    if ((unsigned int)(a4 - 1) > (unsigned int)0x7) {
    } else {
        if (((((struct o8_int *)0x8C0C6040)->v)) == 0) {
            t1 = FUN_8c05cdf8();
            if (((a4 - 1) == t1) && (t0 = (((struct o4_int *)0x8C0C6040)->v), t0 != -10)) {
                t0 = ((((struct o0_int *)0x8C0C6040)->v));
            } else {
                t1 = FUN_8c05cdb4((a4 - 1));
                t3 = 0xFFFFFFFF;
                if (t1 == 0) {
                } else {
                    t3 = (FUN_8c04d74a((a4 - 1)));
                }
                t1 = FUN_8c05cdf8();
                if ((a4 - 1) == t1) {
                    (((struct o0_uint *)0x8C0C6040)->v) = t3;
                    (((struct o8_uint *)0x8C0C6040)->v) = 0x0;
                }
                t0 = t3;
            }
            t1 = t0;
        } else {
            t0 = FUN_8c05cdb4((a4 - 1));
            t3 = 0xFFFFFFFF;
            if (t0 == 0) {
            } else {
                t3 = (FUN_8c04d74a((a4 - 1)));
            }
            t0 = FUN_8c05cdf8();
            if ((a4 - 1) == t0) {
                (((struct o0_uint *)0x8C0C6040)->v) = t3;
                (((struct o8_uint *)0x8C0C6040)->v) = 0x0;
            }
            t1 = t3;
        }
    }
    return t1;
}

int FUN_8c04fe20(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 32))));
    u14 = u14 + (*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 64)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 40)));
    return (int)(u17 * (*(float *)0x8C050044));
}

int FUN_8c04fef0(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 32))));
    u14 = u14 + (*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 72)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 48)));
    return (int)(u17 * (*(float *)0x8C050044));
}

int FUN_8c04ff58(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 20))));
    u14 = u14 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 64)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 40)));
    return (int)(u17 * (*(float *)0x8C050044));
}

int FUN_8c04fe88(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 56))) * (*(float *)(((int)stk + 32))));
    u14 = u14 + (*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 68)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 44)));
    return (int)(u17 * (*(float *)0x8C050044));
}

int FUN_8c04ffc0(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 56))) * (*(float *)(((int)stk + 20))));
    u14 = u14 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 68)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 44)));
    return (int)(u17 * 65536.0f);
}

int FUN_8c050060(int a4)
{
    int stk[19];
    register int t2;
    register int t4;
    register float u14;
    register float u17;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(a4)) + 0x4))) + 0xC));
    t4 = *(int *)((t2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x24))) + 0x0)));
    POS_fn_vGetRotationMatrix(t4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u14 = ((*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 20))));
    u14 = u14 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 72)));
    u17 = u14;
    u17 = u17 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 48)));
    return (int)(u17 * (*(float *)0x8C050108));
}

int FUN_8c05cd4c(void)
{
    register int t3;
    register int t0;
    register int t2;

    t3 = 0x0;
    if ((unsigned int)0x8C0C694C <= (unsigned int)0x8C0C6960) {
        t0 = 0x8C0C694C;
        for (;;) {
            t2 = FUN_8c089b34(0x0, (*(int *)((t0 + 0x0))));
            if ((short)t2 == 0x7FFE) {
                break;
            }
            t0 = (t0 + 0x4);
            if ((unsigned int)t0 > (unsigned int)0x8C0C6960) {
                return 0x0;
            }
        }
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c075e8c(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c04a8b8(t1);
        if (t2 != 0) {
            t1 = (((struct o170_int *)(t2))->v);
            if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), (t0 & 1) != 0)) {
                FUN_8c05e6ea(a5, (t1 + 0x34));
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c08ae26(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t7;
    register int t9;
    register int t11;
    register int t17;
    register int t20;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = *(int *)((((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x0))) << 2) + 0x8C0C69CC));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t7 = 0x0;
    if (t1 != 0) {
        t7 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t1))((a4 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    *(unsigned char *)(((int)stk + 0)) = t7;
    t9 = *(int *)0x8C2E2600;
    t11 = *(int *)((((unsigned char)(*(signed char *)((t9 + 0x0))) << 2) + 0x8C0C69CC));
    *(unsigned int *)(((int)stk + 4)) = t11;
    t17 = 0x0;
    if (t11 != 0) {
        t17 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t11))(t9, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    t20 = 0x0;
    if ((((((unsigned char)(*(signed char *)(((int)stk + 0))) == 1)) ? 1 : 0) | ((((unsigned char)t17 == 1)) ? 1 : 0)) != 0) {
        t20 = 0x1;
    }
    return t20;
}

int FUN_8c012a66(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if (((((((((t0 << 2) << 2) << 1) + t0) << 2) << 2) << 2) + 0x8C11F8C4) == a4) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}

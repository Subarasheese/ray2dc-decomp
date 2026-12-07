/* Straight-line functions with calls and guards (batch gen_y): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o0_ushort { unsigned short v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o13C_uint { char p[0x13C]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1FC_float { char p[0x1FC]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o30_float { char p[0x30]; float v; };

struct o32_short { char p[0x32]; short v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o3C_int { char p[0x3C]; int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_float { char p[0x40]; float v; };

struct o400_int { char p[0x400]; int v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o4C_int { char p[0x4C]; int v; };

struct o4C_uint { char p[0x4C]; unsigned int v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o50_float { char p[0x50]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o6_uchar { char p[0x6]; unsigned char v; };

struct o60_int { char p[0x60]; int v; };

struct o64_uint { char p[0x64]; unsigned int v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o78_uint { char p[0x78]; unsigned int v; };

struct o7C_uint { char p[0x7C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_uint { char p[0x80]; unsigned int v; };

struct o88_int { char p[0x88]; int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oE_short { char p[0xE]; short v; };

struct oE_ushort { char p[0xE]; unsigned short v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c01145c(int, int, int, int);

int FUN_8c011602(int, int);

int FUN_8c011be8(int, int);

int Erm_fn_ucInitErrMsg(int, int);

int FUN_8c014d20(void);

int FUN_8c014e20(void);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int erase_association(int);

int get_association(int, int, int);

int stop_son_all(void);

int init_micro_fct(void);

int init_association(void);

int SND_fn_vSynchroSound(int, int, int, int, int);

int fn_vUpdateTypeObjectSoundInfos(int, int);

int FUN_8c026c60(int);

int FUN_8c032e60(void);

int FUN_8c0333cc(int);

int fn_p_stSimulateAllocActionTable(int, int);

int FUN_8c037134(int, int, int);

int FUN_8c03d4bc(void);

int fn_vChangeEngineMode(int);

int FUN_8c045f2c(void);

int FUN_8c047e8c(int, int);

int FUN_8c04a8b8(int);

int GAM_fn_lGetNbPersoActivableInSector(int);

int FUN_8c0502ce(void);

int FUN_8c055200(int, int);

int PLA_fn_bTestIfEndOfAction(int);

int FUN_8c055c1a(int);

int FUN_8c05687c(int);

int FUN_8c05a2e0(void);

int GMT_fn_b_ulIsValid(int);

int FUN_8c05a40e(int);

int FUN_8c05c080(void);

int FUN_8c05cdf8(void);

int FUN_8c05d6f2(int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e920(void);

int SAI_fn_vFirstInit(void);

int invalidate_ptrvalid_snd(int);

int SND_fn_iInitSnd(int);

int SND_fn_vStopSnd(int);

int FUN_8c06120c(int, ...);

int FUN_8c0614e0(void);

int SND_fn_pStGetBankDescriptor(int);

int SND_pc_fn_pstCreateBankDescriptor(int, int);

int SND_pc_fn_bLoadBankBnmFile(int, int, int, int, int, int);

int SND_fn_bEndInitBank(int);

int FUN_8c061ac8(void);

int SND_fn_bUnLoadBinaryBank(int);

int SND_fn_vInitThreadSnd(void);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int SND_fn_vDisplayError(void);

int FUN_8c0634a0(void);

int FUN_8c063a20(void);

int FUN_8c064160(int, int);

int HIE_fn_vComputeNewRelativeMatrix(int, int, int, int);

int FUN_8c064eb8(int);

int FUN_8c066576(int, int, int, int);

int FUN_8c0686b8(int, int, int);

int fn_p_stOperatorGetPerso(int, int, int);

int fn_vInitActionTableEntry(int, int, int, int, int);

int FUN_8c075c60(int, int);

int FUN_8c075ca0(int, int, int);

int FUN_8c076d08(int, int);

int FUN_8c080b60(int);

int GEO_vCreateObjectListOfParallelBox(int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int MEC_vImposeRotationMatrix(int, int);

int MEC_fn_bIsEqualTransformMatrix(int, int);

int fn_ucLoadGameTableValue(int, int);

int SND_fn_vConvertResDiskToMemRandom(int, int);

int SND_fn_vConvertResDiskToMemSeq(int, int);

int SND_fn_vConvertResDiskToMemSwitch(int, int);

int FUN_8c09da7a(int, int);

int FUN_8c09daf2(int, int);

int FUN_8c0a12a0(int, int);

int FUN_8c0a1746(int);

int GEO_xComputeObjectSphereBox(int, int, int);

int FUN_8c0a2306(int);

int FUN_8c0a23e6(int, int, float);

int GEO_vComputeObjectParallelBox(int, int);

int FUN_8c0ab456(int);

int FUN_8c0ab46c(int);

int FUN_8c0d0ebc(int);

int FUN_8c0d0ee2(int);

int FUN_8c0d1768(void);

int FUN_8c0d6fc8(int, int);

int FUN_8c0e2c70(int);

int FUN_8c0eff7c(int, int);

int FUN_8c0f0044(int, int);

int FUN_8c0f066c(int);

extern void _builtin_ftrv(float *, float *);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_prefetch(void *);

extern float _builtin_sqrtf(float);

extern void _builtin_st_ext(float (*)[4]);

int kbCfgIni(int, int, int);

int kmiWriteRegister(int, int);

int kmyWriteFogTable(void);

int kmyiCheckNativeHandle(int);

int pdLcdGetDirection(int);

int pdVibSetStopTime(int, int, int, int);

int pdVmsLcdWrite(int, int, int);

int sdPstmGetTotalSmpFrame(int, int, int);

int sdPstmStop(int);

int sdSetHostCmd(int);

int sprintf(int, int, int, int, int);

int syCfgIIDCheckSum(int);

int syRtcAicaSetWriteFlag(void);

int syRtcDateToCount(int, int);

int syRtcGetCountForce(void);

int syTmrGetCount(void);

int thunk_SAI_fn_vSAIUseFixMemory(void);

int FUN_8c05249a(void);

int syRtcSetDate(int a4);

int FUN_8c051a0a(int a4, int a5);

int stop_all_son_objet(int a4, int a5, int a6, int a7, int a8);

int SND_fn_vKillAllObjectSound(void);

int SND_fn_bLoadResBinaryRandom(int a4, int a5, int a6);

int SND_fn_bLoadResBinarySeq(int a4, int a5, int a6);

int SND_fn_bLoadResBinarySwitch(int a4, int a5, int a6);

int SND_fn_bLoadBinaryBank(int a4);

int Erm_fn_uwCheckError(int a4, int a5, int a6, int a7);

int FUN_8c02820e(int a4, int a5);

int SAI_fn_ucLoadAllGameTableValues(int a4, int a5, int a6);

void FUN_8c094752(int a4);

void FUN_8c09488e(int a4);

int FUN_8c09db2c(int a4, int a5, int a6);

int fn_p_stIsMorphing(int a4, int a5, int a6, int a7);

int kmiInitVertexBufferDesc(int a4);

int kmyUpdateFogParameter(int a4);

int FUN_8c0f0878(int a4, int a5, int a6);

int FUN_8c018ba2(int a4, int a5);

int FUN_8c019cfe(int a4);

int fn_p_stSimulateAllocIntelligence(int a4, int a5, int a6);

int FUN_8c037d0e(int a4, int a5, int a6, int a7);

int FUN_8c03a5dc(int a4);

int FUN_8c019720(int a4);

int FUN_8c04f04c(int a4);

int FUN_8c04f096(int a4);

int SND_fn_iInitSound(int a4);

int FUN_8c05bc40(int a4, int a5, int a6, int a7);

float FUN_8c05e7e8(int a4, int a5, int a6, int a7);

int FUN_8c062330(int a4, int a5, int a6, int a7);

int fn_p_stTimeFunction(int a4, int a5, int a6, int a7);

int FUN_8c084346(void);

int FUN_8c093468(int a4);

int FUN_8c099b52(void);

int _lsfts(int a4, int a5, int a6);

int _rsft(int a4, int a5);

int POS_fn_vSetTransformMatrix(int a4, int a5, int a6, int a7);

int FUN_8c0198a4(Stk4 s);

int FUN_8c02831c(int a4, int a5);

int FUN_8c036e62(int a4, int a5, int a6, int a7);

int GAM_fn_lGetNbPersoActive(void);

int RetObjetSonoreExtraCoefMusic(int a4, int a5, int a6, int a7);

float FUN_8c054420(int a4);

int FUN_8c058ca0(int a4, int a5);

int FUN_8c05a68e(int a4, int a5);

int SND_fn_pGetBinEvent(int a4);

int SND_fn_pGetBinRes(int a4);

int FUN_8c06d4d0(int a4, int a5, int a6, int a7);

int FUN_8c06df20(int a4, int a5, int a6, int a7);

int GEO_vGetNormalOfGeometricObjectElement(int a4, int a5, int a6, int a7);

int SND_fn_vDesInitSeq(void);

int FUN_8c097db4(int a4, int a5);

int fn_vTimerGetCounter(int a4, int a5);

int FUN_8c0b08d4(int a4);

int FUN_8c0b3c5a(int a4, int a5);

int syRtcMakeAgeOfMoon(int a4);

int kmBlankScreen(int a4);

int kmSetFogTable(int a4);

int get_data(int a4);

int GLI_xSetMaterialTexture(int a4, int a5);

int FUN_8c026bb6(int a4);

int fn_p_st_ActivationCondition(int a4, int a5, int a6);

int fn_vUpdateSuperObjectAfter3DChanges(int a4, int a5, int a6, int a7);

int FUN_8c04d5b6(void);

int FUN_8c06de9e(int a4, int a5, int a6, int a7);

int fn_vUseCurrentActionTableEntry(int a4, int a5, int a6);

int FUN_8c073654(int a4, int a5);

int GEO_vComputeObjectListOfParallelBox(int a4);

int FUN_8c0919ce(int a4, int a5, int a6, int a7);

int SND_fn_iInitSeq(void);

int FUN_8c09d954(int a4, int a5);

int fn_p_stPersoCapabilityFunction(int a4, int a5, int a6);

int FUN_8c0a0c20(int a4);

int FUN_8c0b3ca2(int a4, int a5, float f4, float f5, float f6);

int syCfgGetIndividualID(int a4, int a5, int a6);

int POS_fn_vGetRotationMatrix(int a4, int a5, int a6, int a7);

int POS_fn_vGetTransformMatrix(int a4, int a5, int a6, int a7);

int fn_p_stInGameMenuProcedure(int a4, int a5, int a6, int a7);

int CS_fn_hGetZdxList(int a4, int a5);

int FUN_8c049c90(void);

int FUN_8c061a30(int a4);

int HIE_fn_bPushOnCameraMatrixStack(int a4, int a5, int a6, int a7);

int fn_p_stModelCastOperator(int a4, int a5, int a6, int a7);

int FUN_8c07a878(int a4, int a5, int a6);

int fn_vTakeControlOfChannel(int a4, int a5, int a6, int a7);

int MEC_fn_vRoundVector(int a4, float f4);

int kmyEnableHolizontalScaler(int a4, int a5);

int FUN_8c0f08e4(int a4);

int FUN_8c0127b4(int a4, int a5, int a6, int a7);

int FUN_8c05bfc0(int a4, int a5, int a6);

int fn_p_stCreateMorphListElement(void);

int MEC_fn_bIsEqualMatrix(int a4, int a5);

int FUN_8c094540(int a4, int a5);

int FUN_8c05249a(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2D0F94)->v))) {
        t0 = 0x0;
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t5 = (((struct o4_int *)0x8C2D0F94)->v);
            t4 = t5;
            if ((*(int *)(((*(int *)((t3 + t5))) + 0xC))) != 0) {
                t0 = (*(int *)((t2 + ((((struct o4_int *)0x8C2D0F94)->v)))));
                t0 = (*(int *)((t0 + 0xC)));
                t0 = (*(int *)((t0 + 0x0)));
                t4 = (FUN_8c0333cc(t0));
            } else {
                t5 = t0;
            }
            t0 = t5;
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x4);
            t3 = (t3 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)((((struct o0_int *)0x8C2D0F94)->v))) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}

int FUN_8c051a0a(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t1 = a5;
            if ((int)a5 >= (int)t0) {
                t2 = a5;
                for (;;) {
                    t2 = (t2 - t0);
                    if ((int)t2 < (int)t0) {
                        break;
                    }
                }
                t1 = t2;
            }
            t2 = t1;
            if ((int)t1 < 0) {
                t2 = (t1 + t0);
            }
            t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x0));
            t3 = t1;
            if ((int)((t0 - t2) - 1) > 0) {
                t4 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    t4 = (*(int *)((t4 + 0x0)));
                    if ((int)t1 >= (int)((t0 - t2) - 1)) {
                        break;
                    }
                }
                t3 = t4;
            }
            return (*(int *)((t3 + 0xC)));
        }
        if (((int)a5 >= 0) && ((int)a5 < (int)t0)) {
            t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x0));
            t2 = t1;
            if ((int)((t0 - a5) - 1) > 0) {
                t3 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    t3 = (*(int *)((t3 + 0x0)));
                    if ((int)t1 >= (int)((t0 - a5) - 1)) {
                        break;
                    }
                }
                t2 = t3;
            }
            return (*(int *)((t2 + 0xC)));
        }
        return 0x0;
    }
    return 0x0;
}


int SND_fn_bLoadBinaryBank(int a4)
{
    int stk[3];
    register int t0;
    register int t3;
    register int t16;
    register int t6;
    register int t7;

    t0 = SND_fn_pStGetBankDescriptor(a4);
    t3 = t0;
    if (t0 == 0) {
        t3 = (SND_pc_fn_pstCreateBankDescriptor(a4, 0xFFFFFFFF));
    }
    t16 = 0x1;
    if ((*(int *)((t3 + 0x1C))) != 1) {
        *(unsigned int *)((t3 + 0x1C)) = 0x4;
        t6 = SND_pc_fn_bLoadBankBnmFile(t3, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
        if (t6 != 0) {
            *(unsigned int *)((t3 + 0x1C)) = 0x2;
            t7 = SND_fn_bEndInitBank(t3);
            if (t7 != 0) {
                *(unsigned int *)((t3 + 0x1C)) = 0x1;
                t16 = 0x1;
            } else {
                SND_fn_bUnLoadBinaryBank(a4);
                t16 = 0x0;
            }
        } else {
            SND_fn_bUnLoadBinaryBank(a4);
            t16 = 0x0;
        }
    }
    return t16;
}

int FUN_8c02820e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = *(int *)0x8C0C5050;
    t4 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)t3) {
        t5 = 0x0;
        if ((*(int *)0x8C1408D0) != a4) {
            t6 = 0x0;
            t7 = 0x0;
            for (;;) {
                t7 = (t7 + 0x1);
                if (((unsigned int)t7 < (unsigned int)t3) && (t0 = t7, t0 = (t0 << 2), t1 = (int)(((unsigned int)t0) >> 31), t0 = (t0 << 1), t2 = *(int *)((t0 + 0x8C1408D0)), t6 = t2, t6 != a4)) continue;
                break;
            }
            t5 = t7;
        }
        t0 = 0x8C1408D0;
        t4 = t5;
    }
    if ((int)t4 < (int)0xF) {
        *(unsigned int *)(((((t4 << 2) << 1) + 0x8C1408D0) + 0x0)) = a4;
        *(unsigned int *)(((((t4 << 2) << 1) + 0x8C1408D0) + 0x4)) = a5;
        if (t4 == (*(int *)0x8C0C5050)) {
            *(unsigned int *)0x8C0C5050 = ((*(int *)0x8C0C5050) + 0x1);
        }
    }
    return t0;
}

void FUN_8c094752(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        t13 = *(int *)((a4 + 0xC));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x0)) = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = (*(int *)((a4 + 0x8)));
        }
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
}

void FUN_8c09488e(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        t13 = *(int *)((a4 + 0xC));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x0)) = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = (*(int *)((a4 + 0x8)));
        }
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
}

int FUN_8c09db2c(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register int t8;
    register int t9;
    register int t12;
    register int t6;

    *(unsigned char *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((int)stk + 4)) = t0;
    t1 = *(int *)((t0 + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t2 = *(int *)((t1 + 0x0));
    if ((*(signed char *)((t2 + 0x10))) != 0) {
        t6 = (*(int *)((t2 + 0x4)));
    } else {
        t6 = (*(int *)((t2 + 0x8)));
    }
    *(unsigned int *)(((int)stk + 20)) = t6;
    t8 = *(int *)((t6 + 0x10));
    t9 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 16)) = t8;
    t12 = *(signed char *)(((int)stk + 8));
    return FUN_8c05e6ea((((*(int *)((t8 + 0x0))) + ((unsigned short)(unsigned char)(*(signed char *)((t8 + 0x6))) * (unsigned short)0x68)) + ((((unsigned char)t12 << 1) + (unsigned char)t12) << 2)), t9);
}

int FUN_8c018ba2(int a4, int a5)
{
    int t2;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    if (((int)a4 >= 0) && (t2 = *(int *)0x8C0C4458, (int)a4 < (int)t2)) {
        fn_vUpdateTypeObjectSoundInfos(((a4 * 0x74) + (*(int *)0x8C1294D0)), a5);
    } else {
        SND_fn_vDisplayError();
    }
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int FUN_8c019cfe(int a4)
{
    register int t0;

    t0 = pdLcdGetDirection(a4);
    if (t0 == 0) {
        t0 = (pdVmsLcdWrite(a4, 0x8C1294E4, 0x3));
    } else {
        t0 = (pdVmsLcdWrite(a4, 0x8C1294E4, 0x0));
    }
    *(unsigned int *)0x8C0C45D0 = (((t0 == 0)) ? 1 : 0);
    FUN_8c0686b8(0x8C1294E4, 0x0, 0x600);
    return (*(int *)0x8C0C45D0);
}

int FUN_8c037d0e(int a4, int a5, int a6, int a7)
{
    register int t3;

    *(float *)((((((*(int *)0x8C0C532C) << 2) << 2) + 0x8C140E58) + 0x0)) = (float)a4;
    (((struct o4_float *)(((((*(int *)0x8C0C532C) << 2) << 2) + 0x8C140E58)))->v) = (float)a6;
    (((struct o8_float *)(((((*(int *)0x8C0C532C) << 2) << 2) + 0x8C140E58)))->v) = (float)a5;
    t3 = *(int *)0x8C0C532C;
    *(unsigned int *)0x8C0C532C = (t3 + 0x1);
    (((struct oC_float *)((0x8C140E58 + ((((t3 + 0x1) - 1) << 2) << 2))))->v) = (float)a7;
    return 0xC;
}

int FUN_8c03a5dc(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x2;
    if ((a4 & 0xC0000000) == 0xC0000000) {
    } else {
        t1 = 0x20;
        if ((0x40000000 & a4) != 0) {
        } else {
            t2 = 0x0;
            if ((0x80000000 & a4) != 0) {
                t2 = 0x8;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    t1 = 0x1;
    if ((a4 & 0x30000000) == 0x30000000) {
    } else {
        t2 = (t0 | 0x10);
        if ((0x10000000 & a4) != 0) {
        } else {
            t2 = t0;
            if ((a4 & 0x20000000) != 0) {
                t2 = (t0 | 0x4);
            }
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c019720(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    t0 = 0x0;
    if ((int)(*(int *)0x8C0C4458) > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = *(int *)0x8C1294D0;
            t3 = (t1 * 0x74);
            t1 = (t1 + 0x1);
            (((struct o64_uint *)((t3 + t2)))->v) = a4;
            if ((int)t1 >= (int)(*(int *)0x8C0C4458)) {
                break;
            }
        }
        t0 = t1;
        t1 = (t3 + t2);
        t2 = a4;
    }
    SND_fn_vSynchroSound(t0, 0x74, t1, t2, a4);
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int FUN_8c04f04c(int a4)
{
    int stk[5];
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
        t5 = FUN_8c04a8b8((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8))));
        *(unsigned int *)(((int)stk + 4)) = t5;
        if (t5 == 0) {
            return 0x0;
        }
        FUN_8c05e6ea((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 4))) + 0x3C));
        return (int)((*(float *)(((int)stk + 8))) * (*(float *)0x8C04F124));
    }
    return 0x0;
}

int FUN_8c04f096(int a4)
{
    int stk[5];
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
        t5 = FUN_8c04a8b8((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8))));
        *(unsigned int *)(((int)stk + 4)) = t5;
        if (t5 == 0) {
            return 0x0;
        }
        FUN_8c05e6ea((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 4))) + 0x3C));
        return (int)((*(float *)(((int)stk + 12))) * (*(float *)0x8C04F124));
    }
    return 0x0;
}

int FUN_8c05bc40(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t7;

    (((struct o0_uint *)0x8C2E25FC)->v) = a4;
    (((struct o14_float *)(a4))->v) = 0.0f;
    t0 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C2E25FC)->v) = t0;
    if (t0 != 0) {
        t2 = *(int *)((((unsigned char)(*(signed char *)((t0 + 0x0))) << 2) + 0x8C0C69CC));
        t7 = 0x0;
        if (t2 != 0) {
            t7 = (((int (*)(int, int, int, int))(t2))(t0, 0x8C2E2600, a6, a7));
        }
        return t7;
    }
    return 0x0;
}

float FUN_8c05e7e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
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
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u23[4];

    if (a7 != 0) {
        u0 = *(float *)((a5 + 0x0));
        u1 = (((struct o4_float *)(a5))->v);
        u2 = (((struct o4_float *)((a5 + 0x4)))->v);
        u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
        u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
        u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u16);
        u16[0] = u0;
        u16[1] = u1;
        u16[2] = u2;
        u16[3] = u3;
        u16[4] = u4;
        u16[5] = u5;
        u16[6] = u6;
        u16[7] = u7;
        u16[8] = u8;
        u16[9] = u9;
        u16[10] = u10;
        u16[11] = u11;
        u16[12] = u12;
        u16[13] = u13;
        u16[14] = u14;
        u16[15] = u15;
        _builtin_ld_ext((float (*)[4])u16);
        t0 = (a4 + 0x8);
        t1 = a6;
        t2 = a7;
        for (;;) {
            _builtin_prefetch((void *)t0);
            u0 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u1 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u2 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 - 1);
            _builtin_prefetch((void *)t1);
            u23[0] = u0;
            u23[1] = u1;
            u23[2] = u2;
            u23[3] = 1.0f;
            _builtin_ftrv(u23, u23);
            *(float *)((t0 + 0x0)) = u23[2];
            *(float *)(((t0 - 0x4) + 0x0)) = u23[1];
            t0 = (t0 - 0x4);
            *(float *)(((t0 - 0x4) + 0x0)) = u23[0];
            t0 = (t0 - 0x4);
            t0 = (t0 + 0x14);
            if (t2 == 0) {
                break;
            }
        }
        u0 = u23[0];
    }
    return u0;
}

int FUN_8c062330(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t18;

    t3 = *(int *)(((int)stk + 0));
    t4 = (((struct o14_int *)0x8C2D4968)->v);
    t18 = (sdPstmGetTotalSmpFrame(((((struct o4_int *)0x8C2D4968)->v)), ((((struct o0_int *)0x8C2D49B8)->v)), ((int)stk + 0)));
    if ((unsigned int)t3 > (unsigned int)t4) {
        sdPstmStop(((((struct o4_int *)0x8C2D4968)->v)));
        FUN_8c0e2c70(((((struct o4_int *)0x8C2D4968)->v)));
        FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
        t18 = 0x6C;
        if (((((struct o1C_int *)0x8C2D49B8)->v)) != 0) {
            t18 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o1C_int *)0x8C2D49B8)->v))))(((((struct o20_int *)0x8C2D49B8)->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
        (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
    }
    return t18;
}

int FUN_8c084346(void)
{
    int stk[1];
    register int t0;
    register int t6;
    register int t3;
    register int t5;

    t0 = *(int *)0x8C2E24B8;
    *(unsigned int *)(((int)stk + 0)) = t0;
    t6 = 0x8C2E24B8;
    if (t0 != 0) {
        for (;;) {
            t3 = *(int *)(((*(int *)(((int)stk + 0))) + 0x8));
            FUN_8c064eb8(((*(int *)(((int)stk + 0))) + 0x4));
            t5 = FUN_8c064eb8(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = t3;
            if (t3 == 0) {
                break;
            }
        }
        t6 = t5;
    }
    *(unsigned int *)0x8C2E24B8 = 0x0;
    return t6;
}

int FUN_8c093468(int a4)
{
    int stk[6];
    register int t3;
    register int t9;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c0a2306((((int)stk + 0) + 0x4));
    t3 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x4));
    *(float *)(((int)stk + 0)) = 0.0f;
    FUN_8c05e6ea((((int)stk + 0) + 0xC), (*(int *)((t3 + 0x0))));
    GEO_xComputeObjectSphereBox(t3, (((int)stk + 0) + 0xC), ((int)stk + 0));
    t9 = FUN_8c0a23e6((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC), (*(float *)(((int)stk + 0))));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x8)) = (*(int *)(((int)stk + 4)));
    return t9;
}

int FUN_8c099b52(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    t1 = 0x8C2E2CD8;
    for (;;) {
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        FUN_8c0f066c(t1);
        t1 = (t1 + 0x100);
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        t3 = FUN_8c0f066c(t1);
        t0 = (t0 + 0x2);
        t1 = (t1 + 0x100);
        if ((int)(signed char)t0 >= (int)0x8) {
            break;
        }
    }
    return t3;
}

int _lsfts(int a4, int a5, int a6)
{
    register int t10;
    register int t0;
    register int t1;
    register int t3;

    if ((short)(0x8 - a6) != 0) {
        t10 = 0x0;
        if ((unsigned int)((a5 - 1) + a4) >= (unsigned int)a4) {
            t0 = ((a5 - 1) + a4);
            t1 = 0x0;
            for (;;) {
                t3 = *(signed char *)((t0 + 0x0));
                *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(*(signed char *)((t0 + 0x0))) << (int)(short)a6);
                *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) | t1);
                t0 = (t0 - 1);
                t1 = (unsigned char)(t3 & ((int)0xFF << (int)(short)(0x8 - a6)));
                t1 = ((unsigned int)t1 << (int)(-(short)(0x8 - a6)));
                if ((unsigned int)t0 < (unsigned int)a4) {
                    break;
                }
            }
            t10 = t1;
        }
        if ((unsigned char)t10 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0;
}

int _rsft(int a4, int a5)
{
    register int t17;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t0;

    t17 = 0x0;
    if ((int)a5 > 0) {
        t1 = (0x0 + a4);
        t2 = (0x0 + a4);
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t1 + 0x0));
            *(unsigned char *)((t1 + 0x0)) = ((unsigned int)(unsigned char)(*(signed char *)((t1 + 0x0))) >> 1);
            if (t3 != 0) {
                t0 = (*(signed char *)((t2 + 0x0)));
                t0 = (t0 | 0x80);
                *(unsigned char *)((t2 + 0x0)) = t0;
            }
            t4 = (t4 + 0x1);
            t3 = ((unsigned char)t6 & 0x1);
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            if ((int)t4 >= (int)a5) {
                break;
            }
        }
        t17 = t3;
    }
    return t17;
}

int FUN_8c0198a4(Stk4 s)
{
    register int t0;
    register int t1;

    if (s.w[0] != 0) {
        t0 = *(int *)((s.w[0] + 0x4));
        if (t0 != 2) {
            if (t0 != 1) {
                t0 = (SND_fn_vDisplayError());
            } else {
                FUN_8c06120c(((*(int *)((s.w[0] + 0x8)))));
                t0 = (FUN_8c064160(0x0, s.w[0]));
            }
            t1 = t0;
        } else {
            t1 = (FUN_8c064160(0x0, s.w[0]));
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c02831c(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    t1 = GMT_fn_b_ulIsValid((*(int *)(((int)stk + 0))));
    if (t1 != 0) {
        t3 = FUN_8c05a40e((*(int *)(((int)stk + 0))));
        if (t3 == -1) {
            return 0x0;
        }
        t4 = GMT_fn_hGetCollideMaterialIdentifier(t3);
        t5 = *(short *)(((((int)stk + 0) + 0x4) + 0x0));
        return (((((unsigned short)t4 & (unsigned short)t5) == (unsigned short)t5)) ? 1 : 0);
    }
    return 0x0;
}

int FUN_8c036e62(int a4, int a5, int a6, int a7)
{
    int stk[34];
    register int t0;
    register int t10;
    register int t2;
    register int t4;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c01145c(a4, (((int)stk + 0) + 0x6C), a6, a7);
    t10 = t0;
    if (t0 != 0) {
        t2 = FUN_8c011602((*(short *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
        t10 = t2;
        if (t2 != 0) {
            if (a6 == 0) {
                t4 = (*(int *)0x8C140E4C);
            } else {
                *(unsigned int *)0x8C140E4C = a6;
                t4 = a6;
            }
            t10 = (FUN_8c037134((((int)stk + 0) + 0x6C), (((int)stk + 0) + 0x4), t4));
        }
    }
    return t10;
}

int GAM_fn_lGetNbPersoActive(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)0x8C123CF0) + 0x4))) + 0x20))));
    t2 = GAM_fn_lGetNbPersoActivableInSector(t1);
    t3 = *(int *)((t1 + 0x4));
    t1 = *(int *)((t3 + 0x30));
    t4 = t2;
    t5 = t1;
    t6 = t0;
    t0 = t2;
    t2 = (*(int *)((t3 + 0x34)));
    t3 = t1;
    for (;;) {
        if ((int)t2 <= 0) {
            break;
        }
        t6 = t3;
        t5 = (*(int *)((t6 + 0x0)));
        t4 = (GAM_fn_lGetNbPersoActivableInSector(t5));
        t6 = t3;
        t6 = (t6 + 0x4);
        t5 = t3;
        t3 = t6;
        t0 = (t0 + t4);
        t2 = (t2 - 1);
    }
    return t0;
}

float FUN_8c054420(int a4)
{
    register float u0;
    register int t1;
    register int t5;
    register int t7;
    register int t8;
    int t9;
    register int t6;

    u0 = (((struct o38_float *)(a4))->v);
    t1 = *(int *)((a4 + 0x2C));
    t7 = *(int *)((a4 + 0x4));
    t9 = (((struct oA8_int *)((*(int *)((t7 + 0x0)))))->v);
    t5 = 0xA8;
    t8 = t9;
    for (;;) {
        if (t8 == 0) {
            break;
        }
        t6 = (*(int *)((t8 + 0x0)));
        t9 = 0x10000;
        t5 = (*(int *)((t6 + 0x30)));
        t5 = (t5 & t9);
        if (t5 != t9) {
            t7 = (unsigned char)((((t1 & 0x8) == 8)) ? 1 : 0);
            t5 = 0x38;
            *(float *)((t6 + t5)) = u0;
            if (t7 != 0) {
                t9 = (*(int *)((t6 + 0x2C)));
                t9 = (t9 | 0x8);
                *(unsigned int *)((t6 + 0x2C)) = t9;
            }
        }
        t8 = (*(int *)((t8 + 0x8)));
    }
    return u0;
}

int FUN_8c058ca0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c047e8c(a4, a5);
    if (t0 == 0) {
        return 0x0;
    }
    t1 = *(int *)(((*(int *)((a5 + 0x4))) + 0x0));
    t2 = *(int *)((t1 + 0x4));
    t3 = *(int *)((((*(int *)((t1 + 0x14))) + 0x10) + 0x0));
    t1 = (t2 - t3);
    if ((int)(t2 - t3) < 0) {
        t1 = ((t2 - t3) + 0x1F);
    }
    return (*(int *)((((*(int *)((t0 + 0x0))) + ((((int)t1 >> 5) << 2) << 1)) + 0x0)));
}

int FUN_8c05a68e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x20));
    t1 = t0;
    t2 = t0;
    t3 = 0x0;
    if (t0 != 0) {
        t4 = t0;
        t5 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned int)t5 > (unsigned int)a5) {
                t0 = 0x1;
            } else {
                t4 = t5;
                t5 = (*(int *)((t5 + 0x4)));
            }
            if ((t5 != 0) && (t0 == 0)) continue;
            break;
        }
        t1 = t4;
        t2 = t5;
        t3 = t0;
    }
    if (t3 != 0) {
        *(unsigned int *)((a5 + 0x4)) = t2;
        if (t2 != (*(int *)((a4 + 0x20)))) {
            *(unsigned int *)((t1 + 0x4)) = a5;
        } else {
            *(unsigned int *)((a4 + 0x20)) = a5;
        }
    } else {
        if ((*(int *)((a4 + 0x20))) == 0) {
            *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x20)));
            *(unsigned int *)((a4 + 0x20)) = a5;
        } else {
            *(unsigned int *)((a5 + 0x4)) = (*(int *)((t1 + 0x4)));
            *(unsigned int *)((t1 + 0x4)) = a5;
        }
    }
    return 0x1;
}

int FUN_8c06d4d0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 16))) == 8) {
        t6 = (int)(*(float *)(((int)stk + 4)));
    } else {
        t6 = (*(int *)(((int)stk + 4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t6;
    if ((int)t6 > (int)0x64) {
        *(unsigned int *)((a6 + 0x0)) = 0x64;
    } else {
        if ((int)(*(int *)((a6 + 0x0))) < 0) {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        }
    }
    return t1;
}

int FUN_8c06df20(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;
    register int t6;
    register float u7;
    register int t8;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 8));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 0))), t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u7 = *(float *)(((int)stk + 8));
    t8 = t4;
    if ((int)t4 >= (int)0xA) {
        t8 = 0x9;
    }
    *(float *)(((t8 << 2) + 0x8C2DD168)) = u7;
    return t6;
}

int FUN_8c097db4(int a4, int a5)
{
    register int t2;
    register int t4;

    if ((*(int *)0x8C0C9378) == 0) {
        t2 = FUN_8c0ab46c((*(signed char *)((a5 + 0x4))));
        t4 = FUN_8c0ab456((*(signed char *)((a5 + 0x5))));
        FUN_8c0eff7c(t4, (t4 - 128));
        FUN_8c0f0044(t2, t2);
    }
    return 0x1;
}

int FUN_8c0b08d4(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c09daf2(0x1, a4);
    t1 = FUN_8c09da7a(0x0, a4);
    if (t1 != 0) {
        t1 = FUN_8c055200(a4, t0);
        if (t1 != 0) {
            t0 = PLA_fn_bTestIfEndOfAction(a4);
            if (t0 != 0) {
                return 0x4;
            }
            return 0x1;
        }
        return 0x4;
    }
    return 0x4;
}

int FUN_8c0b3c5a(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    if (t0 != 0) {
        t1 = FUN_8c04a8b8(t0);
        if (t1 != 0) {
            t0 = *(int *)(((t1 + 0x3C) + 0x4));
            *(unsigned int *)((a5 + 0x0)) = (*(int *)(((t1 + 0x3C) + 0x0)));
            *(unsigned int *)((a5 + 0x4)) = t0;
            *(unsigned int *)((a5 + 0x8)) = (*(int *)(((t1 + 0x3C) + 0x8)));
        } else {
            *(float *)((a5 + 0x0)) = 0.0f;
            (((struct o4_float *)(a5))->v) = 0.0f;
            (((struct o8_float *)(a5))->v) = 0.0f;
        }
    } else {
        *(float *)((a5 + 0x0)) = 0.0f;
        (((struct o4_float *)(a5))->v) = 0.0f;
        (((struct o8_float *)(a5))->v) = 0.0f;
    }
    return 0x1;
}

int FUN_8c026bb6(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t2 = 0x0;
    if ((*(int *)0x8C132294) != a4) {
        t3 = 0x0;
        for (;;) {
            t3 = (t3 + 0x1);
            if (((int)t3 < (int)0x32) && (t0 = (((struct o400_int *)(((t3 * 0x41C) + 0x8C131E94)))->v), t1 = t0, t1 != a4)) continue;
            break;
        }
        t2 = t3;
    }
    t0 = t2;
    if (t2 == 50) {
        t0 = (FUN_8c026c60(a4));
    }
    return t0;
}


int FUN_8c06de9e(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;
    register int t6;
    register int t7;
    register int t8;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 8));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 0))), t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((int)stk + 8));
    t8 = t4;
    if ((int)t4 >= (int)0xA) {
        t8 = 0x9;
    }
    *(unsigned int *)(((t8 << 2) + 0x8C2DD140)) = t7;
    return t6;
}

int FUN_8c073654(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t3 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t0 != a5)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x0)), t2 = t1, t2 != a5)) continue;
            break;
        }
        t3 = t0;
    }
    return (((((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}


int FUN_8c0919ce(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (((*(int *)((a4 + 0xC))) & 4) != 0) {
        t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))((a4 + 0x318), (a4 + 0x78), 0x68, a7);
        t0 = ((int (*)(int, int, int))(FUN_0c187a88))((0x2B0 + a4), (0xE0 + a4), 0x68);
    }
    return (((int (*)(int, int, int))(FUN_0c187a88))((a4 + 0x78), (0xE0 + a4), 0x68));
}

int FUN_8c09d954(int a4, int a5)
{
    int stk[5];
    register int t2;
    register int t4;
    register int t9;
    register int t10;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(int *)((a4 + 0x10))) != 0) {
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t2;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)((a4 + 0x8)));
        t4 = *(int *)((a4 + 0x10));
        *(unsigned int *)(((int)stk + 4)) = t4;
        t12 = (POS_fn_vMulMatrixVertex((*(int *)(((int)stk + 0))), (*(int *)((t4 + 0x24))), (((int)stk + 0) + 0x8)));
    } else {
        t9 = *(int *)(((int)stk + 0));
        t10 = *(int *)((a4 + 0x4));
        *(unsigned int *)((t9 + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((t9 + 0x4)) = t10;
        *(unsigned int *)((t9 + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    return t12;
}

int FUN_8c0a0c20(int a4)
{
    register int t1;

    t1 = (((struct o60_int *)((*(int *)((a4 + 0x8)))))->v);
    if (t1 == 2) {
        FUN_8c075c60((*(int *)((a4 + 0x1C))), ((*(int *)((a4 + 0x8))) + 0x1C));
        FUN_8c075ca0((*(int *)((a4 + 0x1C))), (0xA0 + a4), (0xB8 + a4));
        FUN_8c05e6ea((a4 + 0x20), ((*(int *)((a4 + 0x8))) + 0x1C));
        return FUN_8c0a12a0(a4, ((*(int *)((a4 + 0x8))) + 0x1C));
    }
    return t1;
}

int FUN_8c0b3ca2(int a4, int a5, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    *(unsigned int *)((a5 + 0xC)) = 0x8;
    u0 = 0.0f;
    if (t0 != 0) {
        t1 = FUN_8c04a8b8(t0);
        u1 = 0.0f;
        if (t1 != 0) {
            u2 = (((struct o4_float *)((t1 + 0x3C)))->v);
            u3 = (((struct o3C_float *)(t1))->v);
            u4 = (((struct o8_float *)((t1 + 0x3C)))->v);
            u5 = (u2 * u2);
            u5 = u5 + u3 * u3;
            u2 = u5;
            u2 = u2 + u4 * u4;
            u1 = _builtin_sqrtf(u2);
        }
        u0 = u1;
    }
    *(float *)((a5 + 0x0)) = u0;
    return 0x1;
}

int FUN_8c049c90(void)
{
    register int t0;

    (((struct o0_ushort *)0x8C0C59CC)->v) = 0x0;
    if ((unsigned short)((((struct oE_short *)0x8C0C59CC)->v)) == 1) {
        (((struct oE_ushort *)0x8C0C59CC)->v) = 0x0;
        fn_vChangeEngineMode(0x6);
    }
    t0 = (((struct o0_int *)0x8C2D0048)->v);
    if (t0 != 0) {
        (((struct o13C_uint *)(t0))->v) = ((((struct o4_int *)0x8C2D0048)->v));
    }
    t0 = (((struct o8_int *)0x8C2D0048)->v);
    if (t0 != 0) {
        FUN_8c011be8(t0, 0x0);
    }
    return FUN_8c064eb8(0x8C0C59A8);
}

int FUN_8c061a30(int a4)
{
    register int t1;
    register int t2;
    register int t4;

    if (a4 != 0) {
        t1 = (*(int *)0x8C2D494C);
        for (;;) {
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
            t2 = *(int *)((t1 + 0x20));
            t4 = (int)((int)(a4 - (*(int *)((t2 + 0x4)))) / (int)0x20);
            if (((int)t4 >= 0) && ((int)t4 < (int)(*(int *)((t2 + 0x8))))) {
                break;
            }
            t1 = (*(int *)((t1 + 0x28)));
        }
        return ((*(int *)((t1 + 0x0))) << 16);
    }
    return 0xFFFFFFFF;
}

int FUN_8c07a878(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = *(int *)0x8C0C7FCC;
    if ((int)t2 > 0) {
        t3 = 0x0;
        for (;;) {
            if ((a4 == (*(int *)(((((t3 << 2) << 2) + 0x8C2DD2A8) + 0x4)))) && ((t0 = *(int *)(((((t3 << 2) << 2) + 0x8C2DD2A8) + 0x8)), a5 == t0) && (t1 = *(int *)(((((t3 << 2) << 2) + 0x8C2DD2A8) + 0xC)), a6 == t1))) {
                break;
            }
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)t2) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)0x8C2DD4A8 = t3;
        t0 = t3;
    } else {
        t0 = 0xFFFFFFFF;
    }
    return t0;
}

int FUN_8c0127b4(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((*(signed char *)0x8C0BDFE0) == 1) {
        *(unsigned char *)0x8C0BDFE0 = 0x0;
        if ((unsigned int)0x8C123AC4 < (unsigned int)0x8C123AE4) {
            t0 = 0x8C123AC4;
            for (;;) {
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                t0 = (t0 + 0x4);
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                t0 = (t0 + 0x4);
                if ((unsigned int)t0 >= (unsigned int)0x8C123AE4) {
                    break;
                }
            }
        }
    }
    t0 = 0x0;
    for (;;) {
        if ((*(int *)((0x8C123AC4 + (t0 << 2)))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}


int FUN_8c094540(int a4, int a5)
{
    float u0;
    float u1;
    float u2;
    register float u3;

    u3 = *(float *)((a4 + 0x0));
    if (!(((((struct o48_float *)(a5))->v)) > u3) && (u0 = (((struct oC_float *)((a5 + 0x48)))->v), !(u3 > u0))) {
        u0 = (((struct o4_float *)(a4))->v);
        if (!(((((struct o4_float *)((a5 + 0x48)))->v)) > u0) && (u1 = (((struct o4_float *)(((a5 + 0x48) + 0xC)))->v), !(u0 > u1))) {
            u0 = (((struct o8_float *)(a4))->v);
            if (!(((((struct o8_float *)((a5 + 0x48)))->v)) > u0) && (u2 = (((struct o8_float *)(((a5 + 0x48) + 0xC)))->v), !(u0 > u2))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

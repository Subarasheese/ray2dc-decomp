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
int GAM_dc_fn_vFirstInit(void);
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
int fn_vInitEngineWhenInitApplication(void);
int FUN_8c05bfc0(int a4, int a5, int a6);
int fn_p_stCreateMorphListElement(void);
int MEC_fn_bIsEqualMatrix(int a4, int a5);
int FUN_8c094540(int a4, int a5);


int syRtcSetDate(int a4)
{
    int stk[1];
    register int t1;
    register int t23;
    register int t3;
    register int t5;
    register int t6;
    int t8;

    syRtcDateToCount(a4, ((int)stk + 0));
    t1 = syRtcAicaSetWriteFlag();
    t23 = t1;
    if (t1 == 0) {
        t3 = FUN_8c0d0ebc((unsigned short)(*(int *)(((int)stk + 0))));
        t23 = t3;
        if (t3 == 0) {
            t5 = FUN_8c0d0ee2((unsigned short)((unsigned int)(*(int *)(((int)stk + 0))) >> 16));
            t23 = t5;
            if (t5 == 0) {
                t6 = syRtcGetCountForce();
                t23 = 0xFFFFFFFF;
                if ((t6 != (*(int *)(((int)stk + 0)))) && (t8 = *(int *)(((int)stk + 0)), t6 != (t8 + 0x1))) {
                } else {
                    *(unsigned int *)0x8C2EC8E0 = t6;
                    t23 = 0x0;
                }
            }
        }
    }
    return t23;
}


int syRtcMakeAgeOfMoon(int a4)
{
    int stk[1];
    register int t9;

    syRtcDateToCount(a4, ((int)stk + 0));
    if ((unsigned int)(*(int *)(((int)stk + 0))) >= (unsigned int)0x5CB417D1) {
        t9 = ((int)((unsigned int)((*(int *)(((int)stk + 0))) + 0xA34BE82F) % (unsigned int)0x26EE7F));
    } else {
        t9 = (0x26EE7F - ((int)((unsigned int)(0x5CB417D1 - (*(int *)(((int)stk + 0)))) % (unsigned int)0x26EE7F)));
    }
    return ((int)((unsigned int)t9 / (unsigned int)0x15180));
}


int get_data(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        if ((unsigned char)(*(signed char *)((a4 + 0x8))) == 5) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    } else {
        t5 = *(signed char *)((a4 + 0x8));
        if (((unsigned char)t5 != 0xFF) && ((unsigned char)t5 != 0)) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    }
    return 0x0;
}


int syCfgGetIndividualID(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        return 0x0;
    }
    kbCfgIni(0x0, a5, a6);
    t0 = FUN_8c0d1768();
    FUN_0c187a88(a4, (t0 + 0x2), 0x6);
    t1 = syCfgIIDCheckSum(t0);
    t0 = 0x2;
    if (t1 != 0) {
        t0 = 0x1;
    }
    return t0;
}



/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o100_int { char p[0x100]; int v; };

struct o10E8_int { char p[0x10E8]; int v; };

struct o120_float { char p[0x120]; float v; };

struct o124_float { char p[0x124]; float v; };

struct o130_uint { char p[0x130]; unsigned int v; };

struct o138_int { char p[0x138]; int v; };

struct o13C_int { char p[0x13C]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o1D_uchar { char p[0x1D]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o210_float { char p[0x210]; float v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o2A8_uint { char p[0x2A8]; unsigned int v; };

struct o2C_uchar { char p[0x2C]; unsigned char v; };

struct o2D_uchar { char p[0x2D]; unsigned char v; };

struct o2E_uchar { char p[0x2E]; unsigned char v; };

struct o32_short { char p[0x32]; short v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o50_float { char p[0x50]; float v; };

struct o50_int { char p[0x50]; int v; };

struct o58_uint { char p[0x58]; unsigned int v; };

struct o5C_uint { char p[0x5C]; unsigned int v; };

struct o60_float { char p[0x60]; float v; };

struct o60_int { char p[0x60]; int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o74_uchar { char p[0x74]; unsigned char v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o7C_uint { char p[0x7C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o80_float { char p[0x80]; float v; };

struct o80_uint { char p[0x80]; unsigned int v; };

struct o84_float { char p[0x84]; float v; };

struct o8C_int { char p[0x8C]; int v; };

struct o90_int { char p[0x90]; int v; };

struct o98_int { char p[0x98]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oEC_int { char p[0xEC]; int v; };

struct oEC_uint { char p[0xEC]; unsigned int v; };

struct oF0_int { char p[0xF0]; int v; };

struct oF8_int { char p[0xF8]; int v; };

struct oF8_uint { char p[0xF8]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c010130(int, int, int, int);

int FUN_8c011392(int, int);

int Erm_fn_ucInitErrMsg(int, int);

int POS_fn_vGetTranslationVector(int, int);

int SND_fn_lSendRequestSoundIndexed(int, int, int, int);

int FUN_8c01995c(float);

int FUN_8c019e40(int);

int FUN_8c02831c(int, int);

int fn_pstAllocMind(int, int, int, int);

int fn_vReinitDesignerVariablesWithFlags(int, int);

int fn_vReinitAIComport(int);

int FUN_8c03a5aa(int, int);

int FUN_8c03ad4e(float);

int FUN_8c03bb0c(void);

int FUN_8c03d4bc(void);

int FUN_8c0441e8(int);

int fn_ucCollSetGetColliderPriority(int);

int CS_fn_hGetZdxList(int, int);

int FUN_8c047eb2(int, int);

int FUN_8c0480a6(int);

int fn_vReputCharacterSuperObjectAtTheWorld(int);

int FUN_8c04dd12(void);

int FUN_8c04dd3c(int);

int fn_vInitAllObjectTree(int, int, int, int, int, int, int, int, int, int, int, int);

int PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(int);

int FUN_8c05689e(int);

int FUN_8c0582c0(float);

int CAM_fn_vReInitCameras(void);

int FUN_8c05a9b2(int, int);

int FUN_8c05ae4a(int, int);

int FUN_8c05bc8a(int);

int FUN_8c05bc94(int);

int FUN_8c05bc9e(int);

int FUN_8c05bca8(int);

int FUN_8c05bcb8(int);

int FUN_8c05bf24(int);

int FUN_8c05bf56(void);

int FUN_8c05caa0(int);

int MOR_fn_hGetMorphedObject(int);

int FUN_8c05e698(int, int);

int FUN_8c05e6ea(int, int);

int SAI_fn_vFreeLevelMemory(void);

int SAI_fn_bInsertBoolInTable(int, int, int);

int SAI_fn_bRemoveValueFromTable(int, int);

int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int);

int FUN_8c06262c(int, int, int, int, int);

int HIE_fn_vInitMatrixStack(int, int, int, int);

int HIE_fn_vInvalidateOneGlobalMatrix(int);

int FUN_8c064e7c(void);

int FUN_8c0686b8(int, int, int);

int FUN_8c070878(int);

int FUN_8c070cd4(int);

int FUN_8c0721b8(int);

int fn_bIntelligenceEngine(int, int);

int FUN_8c076180(int, int, float);

int FUN_8c07a79c(void);

int FUN_8c07a7a2(void);

int FUN_8c07a9a0(int);

int FUN_8c07a9c0(void);

int FUN_8c07ab9a(int);

int FUN_8c082fa0(int);

int GMT_fn_xMultipleTestCollideIdentifier(int, int);

int DNM_fn_vInitDynamic(int, int, int);

int MEC_fn_hGetFatherActor(int);

int FUN_8c0931c0(int);

int SAI_fn_bInsertAnElementInList(int, int, int, int);

int SND_fn_tdGetEffectiveResourceSwitch(int, int, Stk2);

int FUN_8c096a00(int, int);

int FUN_8c099300(int, int);

int FUN_8c099bc0(int, int);

int FUN_8c09d5ac(int, int, int, int);

int FUN_8c0cd060(void);

int FUN_8c0cd0d8(void);

int FUN_8c0cd1dc(void);

int FUN_8c0cf000(void);

int FUN_8c0d6fc8(int, int);

int FUN_8c0e57ea(int, int, int, int);

int FUN_8c0e584c(int, int, int, int);

int FUN_8c0e5890(int, int, int, int);

int FUN_8c0e58d4(int, int, int, int);

int FUN_8c0e5918(int, int, int, int);

int FUN_8c0e595c(int, int, int, int);

int FUN_8c0e5ae4(int, int, int, int);

int FUN_8c0e5b28(int, int, int, int);

int FUN_8c0e5b78(int, int, int, int);

int FUN_8c0e5bc8(int, int, int, int);

int FUN_8c0e7eda(int, int);

int FUN_8c0eec5c(int, int);

int SearchUsed(int, int);

extern float _builtin_fipr(float *, float *);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

int hwInit(void);

int kdRecvFrame(void);

int kdSetDriverMode(int, int);

int kdSetHandler(int, int);

int kmSetDisplayMode(int, int, int, int);

int kmiWriteRegister(int, int);

int kmyMemCopy(int, int, int);

int mpdrv_set_hreset(void);

int sdARM7ResetKeep(int, int, int);

int strncpy(int, int, int);

int syCacheInit_P2_(int);

int syG2Write(int, int, int, int, int, int);

int syIntInit(int, int);

int sySqInit(void);

int syTmrInit(void);

int vmsfs_c_getstate(int);

int vmsfs_diskfree(int, int);

int vmsfs_fgetsize(int, int);

int vmsfs_findfirst(int, int);

int vmsfs_findnext(int, int);

int vmsfs_getinfo(int, int);

int vmsfs_xfind(int, int);

int FUN_8c07415e(int a4);

int SND_fn_tduGetLowestResourceSwitch(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c07a1f2(int a4, float f4, float f5);

int GLI_lGetCurrentAnimatedTextureNumber(int a4);

int FUN_8c072fcc(int a4);

int FUN_8c010d68(void);

int PLA_fn_vRefreshGlobalMatrixUnderCharacter(int a4);

int fn_p_stSwapNextParameter(int a4);

int fn_hIfExistProhibitedState(int a4, int a5);

int fn_hSearchAnElementInList(int a4, int a5, int a6);

int syHwInit(void);

int FUN_8c010ab8(void);

int FUN_8c010ae0(void);

int SND_fn_lGetSwitchIndice(int a4, int a5, int a6, int a7, int a8);

int FUN_8c029610(int a4, int a5, int a6);

int fn_b3dDataGetUserEventFlag(int a4, int a5, int a6);

int FUN_8c046e40(int a4, int a5, int a6, int a7);

int FUN_8c0471ea(int a4, int a5, int a6, int a7);

int FUN_8c0452a0(int a4);

int FUN_8c047d20(int a4);

int FUN_8c048160(int a4, int a5, int a6);

int fn_hGetCurrentZoneSetOfType(int a4, int a5);

int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int a4, int a5);

int FUN_8c0480b8(int a4);

int FUN_8c04ce12(int a4);

int FUN_8c051860(int a4);

int FUN_8c058200(void);

int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int a4, int a5);

void FUN_8c05e630(int a4);

int SAI_fn_vFirstInit(void);

int FUN_8c05ee48(int a4);

int SND_fn_rGetPosSnd(int a4, int a5, int a6, int a7);

void SND_fn_vSndRealTwinToSndReal(int a4, int a5, int a6);

int FUN_8c0631f6(int a4, int a5, int a6, Stk2 s);

int FUN_8c064e90(int a4);

int fn_p_stInputFunction(int a4, int a5, int a6, int a7);

int fn_p_stOperatorGetPerso(int a4, int a5, int a6, int a7);

int FUN_8c07015a(int a4, int a5, float f4);

int FUN_8c076d08(int a4, int a5);

int FUN_8c07a7a8(int a4, int a5, int a6);

int fn_hMorphListIndex(int a4, int a5);

int MEC_fn_bCanCrashActor(int a4);

int FUN_8c0931fe(int a4);

int SND_fn_vConvertResDiskToMemSwitch(int a4, int a5);

int SND_fn_vConvertResDiskToMemTheme(int a4, int a5);

int FUN_8c09d7a2(int a4, int a5, int a6);

int FUN_8c09d7f0(int a4, int a5, int a6);

int gdFsGetDrvStatG(int a4, int a5, int a6, int a7);

int kmyCopyToFrameBuffer(int a4, int a5, int a6);

int FUN_8c0e0460(int a4, int a5);

int FUN_8c0e0720(int a4, int a5);

int FUN_8c0f2baa(int a4, int a5);

int FUN_8c01acf0(void);

int FUN_8c02532c(float f4);

int FUN_8c028364(int a4, int a5);

int FUN_8c029638(int a4, int a5, int a6);

int FUN_8c02965e(int a4, int a5, int a6);

int fn_p_cSimulateAllocDsgMemBuffer(int a4, int a5);

int FUN_8c03382e(int a4, int a5);

void fn_vReinitAIWithFlags(int a4, int a5);

int FUN_8c0438b8(int a4, int a5);

int FUN_8c0438de(int a4, int a5);

int FUN_8c0452c8(int a4);

int FUN_8c047e8c(int a4, int a5);

int SND_fn_lSendRequestSound(int a4, int a5, int a6, int a7, int a8);

int PLA_fn_bTestIfEndOfAction(int a4);

int SAI_fn_bInsertArrayInTable(int a4, int a5, int a6);

int fn_p_stGetMyAbsolutePosition(int a4, int a5, int a6);

int FUN_8c071ce0(int a4);

int FUN_8c0762d4(int a4, int a5, int a6, float f4);

int FUN_8c07c914(void);

int FUN_8c084318(int a4, int a5);

int FUN_8c095544(int a4);

int FUN_8c096456(int a4);

int FUN_8c0992a6(int a4);

int FUN_8c09d7ca(int a4, int a5, int a6);

int gdFsGetLE4(int a4);

int syCachePurgeAll(void);

int FUN_8c0d0ebc(int a4);

int FUN_8c0d0ee2(int a4);

int pdGunLeave(void);

int FUN_8c0d8c5c(int a4, int a5, int a6, int a7);

int FUN_8c0d8c82(int a4, int a5, int a6, int a7);

int FUN_8c0d8ca8(int a4, int a5, int a6, int a7);

int FUN_8c0d8cce(int a4, int a5, int a6, int a7);

int FUN_8c0d8cf4(int a4, int a5, int a6, int a7);

int FUN_8c0d8d1a(int a4, int a5, int a6, int a7);

int FUN_8c0d8dec(int a4, int a5, int a6, int a7);

int FUN_8c0d8ea2(void);

int FUN_8c0d8e12(int a4, int a5, int a6, int a7);

int FUN_8c0d8e38(int a4, int a5, int a6, int a7);

int FUN_8c0d8e7c(int a4, int a5, int a6, int a7);

int FUN_8c0d9d6a(int a4, int a5);

int FUN_8c0d9d3c(int a4, int a5);

int FUN_8c0d9d0e(int a4, int a5);

int FUN_8c0d9dfc(int a4, int a5);

int buGetDiskInfo(int a4, int a5);

int FUN_8c0da108(int a4, int a5);

int buGetFileSize(int a4, int a5);

int FUN_8c014e58(int a4);

int SND_fn_pstGetLastEventForObjectTypeSound(int a4);

int FUN_8c02f972(int a4, int a5, int a6, int a7);

void FUN_8c043b4c(void);

int FUN_8c044212(int a4);

int fn_vFirstInitBrain(int a4, int a5, int a6, int a7);

int FUN_8c04cf80(int a4, int a5);

int RetObjetSonoreYAnim(int a4);

int RetObjetSonoreZAnim(int a4);

int fn_vForceReinitAllObjects(int a4, int a5, int a6, int a7);

int fn_hGetGeometricZdxOfTypeAtIndex(int a4, int a5, int a6);

int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int a4, int a5);

int FUN_8c05c88c(void);

int FUN_8c05e502(int a4, int a5);

int FUN_8c05eb80(int a4, int a5);

int FUN_8c05eb10(int a4, int a5);

int SAI_fn_bInsertPointerInTable(int a4, int a5);

int FUN_8c05eba4(int a4, int a5);

int SAI_fn_bInsertLongInTable(int a4, int a5);

int SAI_fn_bInsertCharInTable(int a4, int a5);

int HIE_fn_vInvalidateHierarchy(int a4);

int fn_p_stBaseFrequenceForMenu(int a4, int a5, int a6, int a7);

void FUN_8c0716a0(int a4, int a5, int a6, int a7);

int FUN_8c0807c0(void);

int FUN_8c082854(int a4);

int fn_ucSubHitPoints(int a4, int a5);

int fn_hGetMorphedObjectInChannel(int a4, int a5);

int GMT_fn_xTestCollideMaterialTypeOfIdentifier(int a4, int a5);

int FUN_8c08c1e0(int a4);

int FUN_8c08c204(int a4);

int FUN_8c08c228(int a4);

int FUN_8c08c24c(int a4);

int MEC_fn_vAdjustScaleVector(int a4, int a5);

int FUN_8c0989c0(void);

int FUN_8c09899c(int a4, int a5);

int fn_ulTimerTickPerSecond(int a4);

int FUN_8c0ab150(int a4, int a5);

int sdSndMemClear(int a4, int a5, int a6);

int kmySetDMAErrorCallback(int a4, int a5);

int syG2DmaIsBusy(int a4, int a5);

int kmyFreeArea(int a4);

int FUN_8c011b20(int a4);

int FUN_8c014e20(void);

int FUN_8c019a40(void);

int FUN_8c02f8ae(int a4, int a5, int a6, int a7);

int FUN_8c032e60(void);

int FUN_8c032e90(int a4);

int FUN_8c032ee0(int a4);

int fn_vStdGameInitValueSAI(int a4);

int SAI_pc_fn_vInsertBoolIfType5(int a4);

int FUN_8c05a2e0(void);

int FUN_8c05a36e(void);

int FUN_8c05c080(void);

float FUN_8c05e2c4(int a4, int a5);

int FUN_8c0634a0(void);

int FUN_8c064452(int a4);

int HIE_fn_bLoadIdentity(void);

int FUN_8c06b748(int a4, int a5, int a6);

int FUN_8c06b76a(int a4, int a5, int a6);

int fn_p_stGetBrightness(int a4, int a5, int a6);

int FUN_8c06db58(int a4, int a5, int a6);

int fn_p_stReinitGraphProcedure(int a4, int a5, int a6, int a7);

int FUN_8c070138(int a4, int a5, float f4);

int fn_p_stEvalConstantVector(int a4, int a5, int a6);

int GEO_hGetParallelBox(int a4, int a5);

int FUN_8c087e60(int a4);

int FUN_8c087f80(void);

int DNM_fn_vChangeIdCard(int a4, int a5, int a6);

int DNM_fn_vSetHangingLimit(int a4, float f4);

int SAI_fn_ucComputeBitPosition(int a4);

int FUN_8c098a20(void);

int FUN_8c099a7c(int a4, int a5, int a6, int a7);

int FUN_8c09d894(int a4);

int FUN_8c0a23e6(int a4, int a5, float f4);

int FUN_8c0a2814(int a4);

int FUN_8c0b3b64(int a4, int a5);

int kmyEnableInterrupt(void);

int kmyiCheckRenderPacket(int a4);

int FUN_8c010408(int a4, int a5, int a6);

int FUN_8c0103dc(int a4, int a5, int a6);

int FUN_8c0103b0(int a4, int a5, int a6);

int GLI_xSetMaterialTextureDecalage(int a4, int a5, int a6, float f4, float f5);

int FUN_8c013596(void);

int fnSetLastEventForSoundObjectType(int a4, int a5);

int SND_fn_vSetInfoForTypeSound(int a4, int a5);

int SND_fn_vSetRollOffFunctionForTypeSound(int a4, int a5);

int FUN_8c0199ec(int a4);

int FUN_8c02fb40(int a4, int a5, int a6, int a7);

int fn_b3dDataCanComputeBrain(int a4);

int FUN_8c046e20(int a4, int a5, int a6, int a7);

int FUN_8c046ec0(int a4, int a5, int a6, int a7);

float fn_xCollSetGetColliderReal(int a4, int a5);

int FUN_8c048080(int a4);

int FUN_8c05254e(int a4, int a5, int a6, int a7);

int SAI_pc_fn_vRemoveBoolIfType5(int a4);

int FUN_8c056960(float f4, float f5, float f6);

int CAM_fn_p_stGetViewPortManagement(int a4);

int fn_p_stGetCurrentZoneSetOfType2(int a4, int a5);

int MOR_fn_vCleanMorphTask(int a4);

int HIE_fn_bStoreMatrix(int a4);

int FUN_8c064eb8(int a4);

int fn_p_stTextSuperImposed(int a4, int a5, int a6, int a7);

int CAM_fn_p_stCameraMode(int a4, int a5, int a6, int a7);

int FUN_8c079e20(int a4, float f4, float f5);

void MEC_fn_vCutPlatformLink(int a4, int a5);

int kmySetCheapShadowMode(int a4, int a5);

int kmyUnregisterCallback(int a4);

int FUN_8c07415e(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 == 0) {
        return 0x0;
    }
    t6 = t0;
    if ((unsigned char)(*(signed char *)((t0 + 0xB))) != 8) {
        t3 = t0;
        for (;;) {
            t3 = (t3 + 0xC);
            if ((unsigned char)(*(signed char *)((t3 + 0xB))) == 8) {
                break;
            }
        }
        t6 = t3;
    }
    return ((int)((int)((t6 + 0xC) - t0) / (int)0xC));
}

int SND_fn_tduGetLowestResourceSwitch(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(int *)((int)stk + 4) = a9;
    t0 = *(int *)(((int)stk + 12));
    *(int *)((int)stk + 0) = (0x4 + ((int)stk + 4));
    { Stk2 w_; w_.w[0] = (0x4 + ((int)stk + 4)); w_.w[1] = a9; SND_fn_tdGetEffectiveResourceSwitch(t0, (((int)stk + 4) + 0xC), w_); }   /* manual: the stack words by value, in their place on the stack */
    t2 = *(int *)(((int)stk + 20));
    t3 = *(int *)(((int)stk + 12));
    *(int *)((int)stk + 4) = a8;
    return (SND_fn_tduGetLowestResourceSnd(t3, t2, 0x0, 0x0, a8));
}

int FUN_8c07a1f2(int a4, float f4, float f5)
{
    register int t1;
    register int t7;
    register int t3;
    register int t4;

    t4 = *(int *)(((int)_builtin_get_gbr() + 0));
    t1 = *(int *)(((int)_builtin_get_gbr() + 68));
    *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = t1;
    t7 = t1;
    if ((unsigned int)t1 < (unsigned int)(((a4 << 2) << 1) + t1)) {
        t3 = t1;
        for (;;) {
            *(float *)((t3 + 0x0)) = ((*(float *)((t4 + 0x0))) + f4);
            (((struct o4_float *)(t3))->v) = (((((struct o4_float *)(t4))->v)) + f5);
            t3 = (t3 + 0x8);
            t4 = (t4 + 0x8);
            if ((unsigned int)t3 >= (unsigned int)(((a4 << 2) << 1) + t1)) {
                break;
            }
        }
        t7 = 0x4;
    }
    return t7;
}

int FUN_8c072fcc(int a4)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)(((a4 - 12) + 0xA));
    t12 = a4;
    if ((int)(*(signed char *)((a4 + 0xA))) > (int)(signed char)t0) {
        t10 = a4;
        if ((unsigned char)(*(signed char *)((a4 + 0xB))) != 8) {
            t4 = a4;
            for (;;) {
                t4 = (t4 + 0xC);
                if ((int)(*(signed char *)((t4 + 0xA))) > (int)(signed char)t0) {
                    if ((unsigned char)(*(signed char *)((t4 + 0xB))) == 8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t10 = t4;
        }
        t12 = t10;
    }
    return t12;
}

int FUN_8c010d68(void)
{
    int stk[33];
    register int t0;

    t0 = FUN_8c011392((((int)stk + 0) + 0x68), 0x8C0FAA84);
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c010ab8(void)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C0BDBF4;
    t3 = t0;
    if (t0 == 3) {
        *(unsigned int *)0x8C0BDBF4 = 0x2;
        kmSetDisplayMode(0x7A, 0x0, 0x1, 0x0);
        *(float *)0x8C0BDE94 = (*(float *)0x8C010B50);
        t3 = 0x8C010B50;
    }
    return t3;
}

int FUN_8c010ae0(void)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C0BDBF4;
    t3 = t0;
    if (t0 == 2) {
        *(unsigned int *)0x8C0BDBF4 = 0x3;
        kmSetDisplayMode(0x38, 0x0, 0x1, 0x0);
        *(float *)0x8C0BDE94 = (*(float *)0x8C010B44);
        t3 = 0x8C010B44;
    }
    return t3;
}

int FUN_8c029610(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf24(0x2);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}

int FUN_8c046e40(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x74));
    if (((unsigned char)t0 & 1) == 0) {
        (((struct o74_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x74))) | 0x1);
        return FUN_0c187a88((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x4))), 0x7C, a7);
    }
    return (unsigned char)t0;
}

int FUN_8c0471ea(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((a4 + 0x78), ((a4 + 0x78) + 0xC), 0x54, a7);
    return FUN_8c05e6ea(((a4 + 0x78) + 0x54), a5);
}

int FUN_8c0452a0(int a4)
{
    int stk[1];
    register int t0;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = FUN_8c04dd3c(a4);
    if ((int)t0 >= 0) {
        if ((int)t0 < (int)(*(short *)(((int)stk + 0)))) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c047d20(int a4)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        t2 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x14)));
    }
    if (t2 != 0) {
        return (unsigned char)(fn_ucCollSetGetColliderPriority(t2));
    }
    return 0x0;
}

int FUN_8c048160(int a4, int a5, int a6)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 3) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 != 1) {
                } else {
                    *(unsigned int *)((a5 + 0x2C)) = a6;
                }
            } else {
                *(unsigned int *)((a5 + 0x24)) = a6;
            }
        } else {
            *(unsigned int *)((a5 + 0x28)) = a6;
        }
    } else {
        *(unsigned int *)((a5 + 0x20)) = a6;
    }
    return (unsigned char)a4;
}

int FUN_8c0480b8(int a4)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        t2 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x14)));
    }
    if (t2 != 0) {
        return (unsigned char)(FUN_8c0480a6(t2));
    }
    return 0x1;
}

int FUN_8c04ce12(int a4)
{
    if ((unsigned int)(a4 - 1) < (unsigned int)(*(int *)0x8C2D0F38)) {
        return (((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x4);
    }
    return 0x8C0B9F48;
}

int FUN_8c051860(int a4)
{
    register int t8;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x0))) != 0) {
            FUN_8c070878((*(int *)((a4 + 0x0))));
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
        *(unsigned char *)((a4 + 0x8)) = 0x0;
        t8 = 0x0;
    }
    return t8;
}

int FUN_8c058200(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((0x8C2D1810 + ((unsigned char)t0 << 2)))) != 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)(unsigned char)t0 >= (int)0x1E) {
            return t0;
        }
    }
    *(unsigned int *)((0x8C2D1810 + ((unsigned char)t0 << 2))) = 0x0;
    return t0;
}

void FUN_8c05e630(int a4)
{
    (((struct o3C_float *)(a4))->v) = 1.0f;
    *(float *)((((a4 + 0x3C) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((a4 + 0x3C) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)(((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
}

int FUN_8c05ee48(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x14));
    if (t0 != 0) {
        t1 = 0x0;
        t2 = t0;
        for (;;) {
            if (t2 != t1) {
                t0 = (FUN_8c07ab9a((*(int *)((t2 + 0x0)))));
                t1 = t2;
                t2 = (*(int *)((t2 + 0x4)));
                if (t2 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0631f6(int a4, int a5, int a6, Stk2 s)
{
    register int t0;

    t0 = FUN_8c06262c(a6, 0x0, a4, a5, s.w[0]);
    *(unsigned int *)0x8C2D49AC = s.w[1];
    return t0;
}


int FUN_8c07015a(int a4, int a5, float f4)
{
    register int t0;

    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t0 = FUN_8c070138(a4, a5, f4);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return t0;
}

int FUN_8c076d08(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = a5;
    for (;;) {
        if ((unsigned int)0x4 <= (unsigned int)t1) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x4);
            t1 = (t1 - 0x4);
            continue;
        }
        break;
    }
    t2 = t0;
    t0 = t1;
    for (;;) {
        if (t0 != 0x0) {
            *(unsigned char *)((t2 + 0x0)) = 0x0;
            t2 = (t2 + 0x1);
            t0 = (t0 - 0x1);
            continue;
        }
        break;
    }
    return 0x0;
}

int FUN_8c07a7a8(int a4, int a5, int a6)
{
    int t0;

    if (((int)a4 >= 0) && (t0 = *(int *)0x8C0C7FCC, (int)a4 < (int)t0)) {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((a4 << 2) << 2) + 0x8C2DD2A8) + 0x4)));
        *(unsigned int *)((a6 + 0x0)) = (*(int *)(((((a4 << 2) << 2) + 0x8C2DD2A8) + 0x8)));
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0931fe(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c0931c0(((*(int *)((a4 + 0x0))) + 0x4));
    FUN_8c064eb8((*(int *)(((int)stk + 0))));
    return (FUN_8c064eb8(((int)stk + 0)));
}

int FUN_8c09d7a2(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t1 + 0x10)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c09d7f0(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t1 + 0x18)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c01acf0(void)
{
    register int t0;

    if ((unsigned int)0x8C130FBC < (unsigned int)0x8C1310BC) {
        t0 = 0x8C130FBC;
        for (;;) {
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            (((struct o18_float *)(t0))->v) = 0.0f;
            t0 = (t0 + 0x20);
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            (((struct o18_float *)(t0))->v) = 0.0f;
            t0 = (t0 + 0x20);
            if ((unsigned int)t0 >= (unsigned int)0x8C1310BC) {
                break;
            }
        }
        t0 = 0x18;
    }
    return t0;
}

int FUN_8c02532c(float f4)
{
    (((struct o0_float *)0x8C130C64)->v) = 15.0f;
    (((struct o4_float *)0x8C130C64)->v) = 20.0f;
    (((struct o8_float *)0x8C130C64)->v) = 85.0f;
    (((struct oC_float *)0x8C130C64)->v) = 60.0f;
    *(float *)0x8C0C4690 = f4;
    return 0xC;
}

int FUN_8c028364(int a4, int a5)
{
    int stk[2];
    register int t0;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c0721b8(a4);
    *(unsigned int *)(((int)stk + 4)) = t0;
    if (t0 == 0) {
        return 0x0;
    }
    return FUN_8c02831c(((((struct o50_int *)((*(int *)(((int)stk + 4)))))->v)), (*(short *)(((int)stk + 0))));
}

int FUN_8c029638(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf56();
    t1 = 0x0;
    if (t0 == 1) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}

int FUN_8c02965e(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf56();
    t1 = 0x0;
    if (t0 == 2) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}

int FUN_8c03382e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = a4;
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
    t3 = t2;
    t2 = t1;
    for (;;) {
        t2 = (t2 - 1);
        if ((t2 != a4) && (t0 = *(signed char *)((t2 + 0x0)), t3 = t0, t3 != (signed char)a5)) continue;
        break;
    }
    if ((*(signed char *)((t2 + 0x0))) == (signed char)a5) {
        return t2;
    }
    return 0x0;
}

int FUN_8c0438b8(int a4, int a5)
{
    register int t0;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) != 0) {
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        (((struct oF8_uint *)(t0))->v) = (((((struct oF8_int *)(t0))->v)) & 0xFFDFFFFF);
        *(unsigned int *)((a4 + 0x2C)) = ((((struct oF8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v));
        t0 = 0xF8;
    }
    return t0;
}

int FUN_8c0438de(int a4, int a5)
{
    register int t0;

    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) != 0) {
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        (((struct oF8_uint *)(t0))->v) = (((((struct oF8_int *)(t0))->v)) | 0x200000);
        *(unsigned int *)((a4 + 0x2C)) = ((((struct oF8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v));
        t0 = 0xF8;
    }
    return t0;
}

int FUN_8c0452c8(int a4)
{
    register int t0;
    register int t3;
    int t1;

    t0 = FUN_8c019e40(a4);
    t3 = 0x0;
    if ((t0 != 0) && (t1 = *(signed char *)((a4 + 0x0)), t1 != 32)) {
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c047e8c(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if (a5 != 0) {
        t2 = (*(int *)(((*(int *)((a5 + 0x4))) + 0x14)));
    }
    if (t2 != 0) {
        return (FUN_8c047eb2(a4, t2));
    }
    return 0x0;
}

int FUN_8c071ce0(int a4)
{
    register int t0;
    register int t8;

    t0 = *(int *)((a4 + 0xC));
    if (t0 == 9) {
        t8 = (*(int *)((a4 + 0x0)));
    } else {
        t8 = 0x0;
        if (t0 == 36) {
            t8 = (FUN_8c082fa0((*(int *)((a4 + 0x0)))));
        }
    }
    return t8;
}

int FUN_8c0762d4(int a4, int a5, int a6, float f4)
{
    POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), a6);
    return FUN_8c076180(a6, a5, f4);
}

int FUN_8c07c914(void)
{
    (((struct o4_uchar *)0x8C0C8068)->v) = 0x0;
    (((struct o0_float *)0x8C0C8068)->v) = 1.0f;
    (((struct o4_float *)0x8C0C80B0)->v) = ((((struct o0_float *)0x8C07C9C0)->v));
    (((struct o0_float *)0x8C0C80B0)->v) = ((((struct o20_float *)0x8C07C9C0)->v));
    *(unsigned char *)0x8C0C5480 = 0x0;
    (((struct o5_uchar *)0x8C0C8068)->v) = 0x0;
    return 0x8C07C9E0;
}

int FUN_8c084318(int a4, int a5)
{
    register int t1;

    t1 = *(int *)0x8C2E24B8;
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == ((unsigned short)a5 + ((unsigned short)a4 << 16))) {
                break;
            }
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return (*(int *)((t1 + 0x4)));
    }
    return 0x0;
}

int FUN_8c095544(int a4)
{
    register int t2;

    if ((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) {
        (((struct o7C_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v) = 0x0;
        (((struct o80_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v) = 0x0;
        t2 = 0x80;
    }
    return t2;
}

int FUN_8c096456(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x2C));
    if ((int)(*(int *)((a4 + 0x30))) > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((*(int *)(((*(int *)((t1 + 0x0))) + 0x4))) == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x18);
            if ((int)t0 >= (int)(*(int *)((a4 + 0x30)))) {
                return 0x1;
            }
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0992a6(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0));
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 3) {
            (((struct oEC_uint *)((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8)))))->v) = 0x0;
            t1 = 0xEC;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c09d7ca(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((t1 + 0x18)) = a6;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c014e58(int a4)
{
    register int t2;

    if ((int)(*(int *)((a4 + 0x0))) > (int)0x3) {
        t2 = FUN_8c05e698((a4 + 0x28), (a4 + 0x4));
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    return t2;
}

int FUN_8c02f972(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c01995c((*(float *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

void FUN_8c043b4c(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C0C5710;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x3);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        if ((int)(unsigned short)t1 >= (int)0xC) {
            break;
        }
    }
}

int FUN_8c044212(int a4)
{
    register int t5;

    if ((*(int *)((a4 + 0x4))) == 0) {
        return 0x0;
    }
    t5 = 0x0;
    if ((0x10 & (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x25)))) != 0) {
        t5 = 0x1;
    }
    return t5;
}

int FUN_8c04cf80(int a4, int a5)
{
    strncpy(a4, (a5 + 0x4), 0x4);
    *(unsigned char *)((a4 + 0x4)) = 0x25;
    *(unsigned char *)((a4 + 0x5)) = 0x0;
    return 0x0;
}

int FUN_8c05c88c(void)
{
    register int t0;

    t0 = 0x2;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t0 + 0x8C2D1E45))) == 4) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 > (unsigned int)0x11) {
            return FUN_8c05caa0(0xFFFFFFFF);
        }
    }
    return FUN_8c05caa0(t0);
}

int FUN_8c05e502(int a4, int a5)
{
    *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)(a4))->v) = 1.0f;
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    return 0x8;
}




void FUN_8c0716a0(int a4, int a5, int a6, int a7)
{
    if ((a4 != 0) && (a5 != 0)) {
        FUN_8c09d5ac((*(int *)((a4 + 0x18))), a5, a7, a6);
    return;
    }
}

int FUN_8c0807c0(void)
{
    register int t1;

    if ((*(int *)0x8C0C512C) != 1) {
        t1 = FUN_8c0cf000();
        if (t1 == 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c082854(int a4)
{
    int stk[1];
    register int t0;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if (t0 != 0) {
        t2 = FUN_8c064eb8(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t2;
}

int FUN_8c08c1e0(int a4)
{
    register int t1;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05bc8a((*(int *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return ((((unsigned char)t1 == 1)) ? 1 : 0);
}

int FUN_8c08c204(int a4)
{
    register int t1;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05bc94((*(int *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return ((((unsigned char)t1 == 1)) ? 1 : 0);
}

int FUN_8c08c228(int a4)
{
    register int t1;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05bc9e((*(int *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return ((((unsigned char)t1 == 1)) ? 1 : 0);
}

int FUN_8c08c24c(int a4)
{
    register int t1;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05bca8((*(int *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return ((((unsigned char)t1 == 1)) ? 1 : 0);
}

int FUN_8c0989c0(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((t0 << 2) << 2) + 0x8C2E6CD8) + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3C) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}

int FUN_8c09899c(int a4, int a5)
{
    register int t3;

    FUN_8c099bc0(a4, a5);
    FUN_8c0cd060();
    FUN_8c0cd1dc();
    t3 = FUN_8c0cd0d8();
    *(unsigned int *)0x8C0C9480 = 0x0;
    return t3;
}

int FUN_8c0ab150(int a4, int a5)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c096a00((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    return (FUN_8c099300((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8)));
}

int FUN_8c011b20(int a4)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t1 = (FUN_8c064eb8(((int)stk + 0)));
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    return t1;
}

int FUN_8c014e20(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C433C) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C4340, 0x8C0C4350);
        *(unsigned char *)0x8C0C433C = t2;
    }
    return t2;
}

int FUN_8c019a40(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C4578) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C457C, 0x8C0C458C);
        *(unsigned char *)0x8C0C4578 = t2;
    }
    return t2;
}

int FUN_8c02f8ae(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c07a9a0((*(int *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c032e60(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C7A04) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C7A08, 0x8C0C7A18);
        *(unsigned char *)0x8C0C7A04 = t2;
    }
    return t2;
}

int FUN_8c032e90(int a4)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    (((struct o10_uchar *)(t2))->v) = 0x1;
    if ((*(int *)((t2 + 0x4))) != 0) {
        return fn_bIntelligenceEngine(a4, (*(int *)((t2 + 0x4))));
    }
    return 0x0;
}

int FUN_8c032ee0(int a4)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    (((struct o10_uchar *)(t2))->v) = 0x0;
    if ((*(int *)((t2 + 0x8))) != 0) {
        return fn_bIntelligenceEngine(a4, (*(int *)((t2 + 0x8))));
    }
    return 0x0;
}

int FUN_8c05a2e0(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C65E0) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C65E4, 0x8C0C65F4);
        *(unsigned char *)0x8C0C65E0 = t2;
    }
    return t2;
}

int FUN_8c05a36e(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C6674) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C6678, 0x8C0C6688);
        *(unsigned char *)0x8C0C6674 = t2;
    }
    return t2;
}

int FUN_8c05c080(void)
{
    register int t2;

    t2 = 0x8C0C68C0;
    if ((unsigned char)(*(signed char *)0x8C0C68C0) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C68C4, 0x8C0C68D4);
        *(unsigned char *)0x8C0C68C0 = t2;
    }
    return t2;
}

float FUN_8c05e2c4(int a4, int a5)
{
    float u8[4];
    float u9[4];

    u8[0] = (*(float *)((a5 + 0x0)));
    u8[1] = ((((struct o4_float *)(a5))->v));
    u8[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u8[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u9[0] = (*(float *)((a4 + 0x0)));
    u9[1] = ((((struct o4_float *)(a4))->v));
    u9[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u9[3] = ((((struct o4_float *)(((a4 + 0x4) + 0x4)))->v));
    return (_builtin_fipr(u8, u9));
}

int FUN_8c0634a0(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C710C) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C7110, 0x8C0C7120);
        *(unsigned char *)0x8C0C710C = t2;
    }
    return t2;
}

int FUN_8c064452(int a4)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t1 = (FUN_8c064eb8(((int)stk + 0)));
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    return t1;
}

int FUN_8c06b748(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c07a79c());
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return a5;
}

int FUN_8c06b76a(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c07a7a2());
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return a5;
}

int FUN_8c06db58(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c04dd12());
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return a5;
}

int FUN_8c070138(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    if ((unsigned char)a4 != 1) {
        if ((unsigned char)a4 != 2) {
            t0 = (unsigned char)a4;
            if ((unsigned char)a4 != 3) {
            } else {
                (((struct o8_float *)(a5))->v) = f4;
                t0 = 0x8;
            }
            t1 = t0;
        } else {
            (((struct o4_float *)(a5))->v) = f4;
            t1 = 0x4;
        }
        t0 = t1;
    } else {
        *(float *)((a5 + 0x0)) = f4;
        t0 = (unsigned char)a4;
    }
    return t0;
}

int FUN_8c087e60(int a4)
{
    register int t2;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t2 = (FUN_8c064eb8(a4));
    }
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    return t2;
}

int FUN_8c087f80(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0C86F0) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C86F4, 0x8C0C8704);
        *(unsigned char *)0x8C0C86F0 = t2;
    }
    return t2;
}

int DNM_fn_vChangeIdCard(int a4, int a5, int a6)
{
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    t2 = t0;
    if (t0 == 1) {
        t2 = (DNM_fn_vInitDynamic(a4, a5, a6));
    }
    *(unsigned int *)((a4 + 0x4)) = a5;
    return t2;
}

int FUN_8c098a20(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 << 8) + 0x8C2E34D8) + 0x4))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x38) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}

int FUN_8c099a7c(int a4, int a5, int a6, int a7)
{
    register int t3;

    if (((((struct oEC_int *)(a4))->v)) != 0) {
        t3 = ((int (*)(int, int, int, int))(((((struct oEC_int *)(a4))->v))))(((((struct oF0_int *)(a4))->v)), a5, a6, a7);
        (((struct oEC_uint *)(a4))->v) = 0x0;
    }
    return 0xEC;
}

int FUN_8c09d894(int a4)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t1 = FUN_8c064eb8(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t1;
}

int FUN_8c0a23e6(int a4, int a5, float f4)
{
    register int t1;

    if (a4 != 0) {
        FUN_8c05e6ea(a4, a5);
        (((struct oC_float *)(a4))->v) = f4;
        t1 = 0xC;
    }
    return t1;
}

int FUN_8c0a2814(int a4)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t1 = (FUN_8c064eb8(((int)stk + 0)));
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    return t1;
}

int FUN_8c0b3b64(int a4, int a5)
{
    FUN_8c05e6ea(a5, ((*(int *)((a4 + 0x24))) + 0x58));
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c010408(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x20, a4, a5, a6));
}

int FUN_8c0103dc(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x10, a4, a5, a6));
}

int FUN_8c0103b0(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x4, a4, a5, a6));
}

int FUN_8c013596(void)
{
    register int t0;
    register int t5;

    t0 = *(signed char *)0x8C123B08;
    t5 = 0x1;
    if ((unsigned char)t0 != 2) {
        t5 = 0x1;
        if ((unsigned char)t0 != 6) {
            t5 = 0x0;
            if ((unsigned char)t0 == 8) {
                t5 = 0x1;
            }
        }
    }
    return t5;
}

int FUN_8c0199ec(int a4)
{
    register int t2;

    t2 = FUN_8c05ae4a((*(int *)0x8C0C4534), (*(int *)((a4 + 0x0))));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    return t2;
}

int FUN_8c02fb40(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)0x8C0C6834 = (*(int *)(((int)stk + 4)));
    return t1;
}

int FUN_8c046e20(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x0))), 0x7C, a7);
    (((struct o74_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x74))) | 0x2);
    return 0x74;
}

int FUN_8c046ec0(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), 0x7C, a7);
    (((struct o75_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x75))) & 0xFD);
    return 0x75;
}

int FUN_8c048080(int a4)
{
    register int t3;

    t3 = 0x0;
    if (a4 != 0) {
        t3 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x14)));
    }
    if (t3 != 0) {
        return ((unsigned char)(*(signed char *)((t3 + 0x42))) & 0x10);
    }
    return 0x0;
}

int FUN_8c05254e(int a4, int a5, int a6, int a7)
{
    int stk[1];

    HIE_fn_vInitMatrixStack(a4, a5, a6, a7);
    fn_vInitAllObjectTree(0x3, ((((struct o0_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    fn_vInitAllObjectTree(0x3, ((((struct o8_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    return FUN_8c0441e8(0x3);
}

int FUN_8c056960(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C0C6488)->v) = 0.0f;
    if (!(0.0f > f5)) {
        (((struct o4_float *)0x8C0C6488)->v) = f5;
    }
    if (!(0.0f > f6)) {
        (((struct o8_float *)0x8C0C6488)->v) = f6;
    }
    return FUN_8c0582c0(f4);
}

int FUN_8c064eb8(int a4)
{
    register int t2;

    t2 = FUN_8c05ae4a((*(int *)0x8C0C758C), (*(int *)((a4 + 0x0))));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    return t2;
}

int FUN_8c079e20(int a4, float f4, float f5)
{
    (((struct o80_float *)(a4))->v) = ((((struct o0_float *)0x8C079E84)->v));
    if (f5 == 0.0f) {
        (((struct o84_float *)(a4))->v) = ((((struct o4_float *)0x8C079E84)->v));
    } else {
        (((struct o84_float *)(a4))->v) = f5;
    }
    return 0x84;
}

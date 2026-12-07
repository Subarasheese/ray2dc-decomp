typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o230_uint { char p[0x230]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c011956(int);
int FUN_8c0128be(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b78(int, int, int);
int POS_fn_vSetIdentityMatrix(int);
int POS_fn_vSetTranslationVector(int, int);
int SND_fn_vKillAllObjectTypeSound(int);
int FUN_8c01a5e0(void);
int FUN_8c027902(int, int, int, float);
int FUN_8c027a00(int);
int FUN_8c0337f4(int, int);
int FUN_8c03a960(void);
int fn_vKillAllAlways(void);
int fn_vStartEngineClock(void);
int FUN_8c047f28(int, int);
int FUN_8c047f80(int, int);
int FUN_8c047f9c(int, int);
int FUN_8c047fb8(int, int);
int FUN_8c04800c(int, int);
int FUN_8c048028(int, int);
int FUN_8c0480b8(int);
int FUN_8c04a8b8(int);
int fn_vTreatCameraHierarchy(int, int, int, int);
int fn_vDestructAllFatherSonLinks(void);
int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c04d960(int);
int FUN_8c04dd3c(void);
int FUN_8c04f64e(int, int);
int fn_vForceReinitAllObjects(void);
int FUN_8c054e48(int, int);
int FUN_8c055cc0(int, int);
int TFMT_vInitTextAfficheStructure(void);
int CAM_fn_p_stGetViewPortManagement(int);
int FUN_8c05846e(int, int);
int CAM_fn_vActualizeAViewport(int);
int fn_vGetAllCharactersInContactWithThisZde(int, int, int, int, int, int);
int IPT_fn_vActivateAllEntryElements(void);
int MOR_fn_vRemoveAllMorphedObjects(void);
int SAI_fn_bInitAllWhen(int);
int desassocie_snd(int);
int pre_initSnd(void);
int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int, int);
int SND_fn_pGetBinEvent(int);
int FUN_8c061c00(void);
int SND_fn_bInitBank2(int);
int SND_fn_bEndLoadBanks(void);
int SND_fn_bUnLoadBinaryBank(int);
int SND_fn_rGetRandomSnd(int);
int SND_fn_vDisplayError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064680(void);
int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c0735a0(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c0761ce(int, int, int);
int FUN_8c082fa0(int);
int FUN_8c0841c4(int);
float CAM_fn_xComputeHorizontalAngle(int, int, int);
float CAM_fn_xComputeVerticalAngle(void);
int DNM_fn_vChangeIdCard(int, int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int FUN_8c094582(int);
int SND_fn_tdGetEffectiveResourceRandom(Stk2);
int SND_fn_tdGetResourceChoosenRandom(Stk2);
int SND_fn_iInitSeq(void);
int SND_fn_vGetDefaultRollOff(int);
int SND_fn_vInitTheme(void);
int FUN_8c0971e0(int);
int FUN_8c097da4(void);
int FUN_8c097f94(void);
int FUN_8c09cfec(int);
int FUN_8c09d1c0(int, int);
extern int FUN_8c09d254();
int MEC_fn_vCollideBaseMechanic(int, int, int, int, float);
int MEC_fn_bCollision(int, int, int, int);
int MEC_fn_vEdgeAnalysis(int, int, int, int);
int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int, int, int, int, int, int, int, int, int);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int FUN_8c0d6fdc(int, int, int);
int FUN_8c0e2910(int);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0efcb0(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _ray2_slow_strcmp1(int, int);
int kmiRegisterPhIntHandler(int);
int sdMemBlkDestroy(int);
int sprintf(int, int, int, int, int, int);
int thunk_FUN_8c062870(void);
int thunk_FUN_8c0628a8(void);
int thunk_FUN_8c0ab2d2(void);
int MEC_fn_vBaseObstacleManagement(int a4, int a5, float f4);
int fn_p_stSetCollSetCollisionFlag(int a4, int a5, int a6, int a7);
int FUN_8c07f6a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c097c80(void);
void FUN_8c027d80(int a4, int a5, int a6);
int DCLoad_LoadLanguageTexts(int a4, int a5, int a6, int a7);
int FUN_8c05877c(int a4, int a5, int a6, int a7);
int DCLoad_LoadLevelDat(int a4, int a5, int a6, int a7);
int fn_vReinitTheMap(void);
int FUN_8c05839c(int a4, int a5, int a6);
int kmyiInitializeInterrupt(int a4);
int FUN_8c0582dc(int a4, int a5, int a6);
int FUN_8c03b1e0(int a4);
int CAM_fn_vReInitCameras(void);
int fn_rGetDeTune(Stk1 s);
int SND_fn_vDesInitBankSnd(void);
int SND_fn_bSetParamTransitionSnd(int a4);
int FUN_8c073c22(int a4, int a5, int a6, int a7, int a8);
int DCLoad_LoadFixTmp(int a4, int a5, int a6, int a7);
int fn_p_stChangeActionRandomProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0e2bc8(int a4, int a5, int a6);
int fn_vCollideStaticCharacterWithStaticPhysicals(int a4, int a5, int a6, int a7, int a8);
int FUN_8c04da80(int a4);
int FUN_8c055c78(int a4);
int SND_fn_iInitSnd(int a4);
int fn_vInitActionTable(int a4);
int SND_fn_tduGetLowestResourceRandom(int a4, int a5, Stk2 s);
int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c073d40(int a4, int a5, int a6, int a7);
int FUN_8c0430b6(int a4);
int SND_fn_vStopTransitionSnd(int a4);


int kmyiInitializeInterrupt(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((a4 + 0x14)) = 0x8C0DD11C;
    t0 = *(int *)((a4 + 0x8));
    FUN_8c0686b8(t0, 0x0, 0x238);
    *(unsigned int *)((t0 + 0x24)) = 0x8C0DD118;
    *(unsigned int *)((t0 + 0x0)) = 0x20;
    if ((int)0x20 > 0) {
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((((t0 + 0x30) + ((t1 << 2) << 2)) + 0x0)) = 0x8C0DD118;
            *(unsigned int *)((((t0 + 0x30) + ((t1 << 2) << 2)) + 0x4)) = 0x0;
            *(unsigned int *)((((t0 + 0x30) + ((t1 << 2) << 2)) + 0x8)) = 0x0;
            t2 = ((t1 << 2) << 2);
            t1 = (t1 + 0x1);
            *(unsigned int *)(((t2 + (t0 + 0x30)) + 0xC)) = 0x0;
            if ((int)t1 >= (int)(*(int *)((t0 + 0x0)))) {
                break;
            }
        }
    }
    t1 = 0x8C0DCF40;
    if ((*(int *)0x8C2EF580) == 0x10000) {
        t1 = 0x8C0DD020;
    }
    kmiRegisterPhIntHandler(t1);
    (((struct o230_uint *)(t0))->v) = 0xE;
    (((struct o234_uint *)(t0))->v) = 0x0;
    return 0x0;
}


int FUN_8c0e2bc8(int a4, int a5, int a6)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((*(int *)0x8C0F4334) != 0) {
        for (;;) {
            if (((((struct o190_int *)((*(int *)0x8C0F4334)))->v)) == 0) {
                break;
            }
            FUN_8c0d6fdc(a4, a5, a6);
        }
        (((struct o1A8_uint *)((*(int *)0x8C0F4334)))->v) = a4;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}



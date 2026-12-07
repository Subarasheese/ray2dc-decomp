typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o22C_float { char p[0x22C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o53C_uint { char p[0x53C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6D4_uchar { char p[0x6D4]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int POS_fn_vSetIdentityMatrix();
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
int FUN_8c0199c4(int);
int fn_ulGetMindCloneSize(int);
int FUN_8c03a680(int);
int FUN_8c044650(int, int, int, int, int, int);
int FUN_8c046a20(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c047120(int);
int FUN_8c04a8b8(int);
int FUN_8c051a0a(int, int);
int FUN_8c052420(int, int, int, int, int, int, int, int, int, int, int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int GAM_fn_hGetCurrentSector(int);
int FUN_8c05689e(int);
int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bd92(void);
int FUN_8c05c140(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_lPlaySnd(int, ...);
int SND_fn_vDisplayError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c070b80(int, int, int, int, int);
int fn_vUnuseCurrentActionTableEntry(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_ucGetActionReturn(int, int, int);
int FUN_8c073d76(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bGetPointInTriangle(int, int, int, int, int);
int INT_fn_bFastRejectIntersectSegmentWithTriangle(int, int, int, int, int);
int fn_vFreeMorphList(int);
int FUN_8c0932dc(int);
int FUN_8c09341a(int);
int SND_fn_tduGetLowestResourceRandom(int, int, Stk2);
int SND_fn_tdGetEffectiveResourceSwitch(int, int, Stk2);
int SND_fn_tduGetLowestResourceSwitch(int, int, int, int, int, int);
int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09fd30(int, int, int, int, float, float);
int FUN_8c0b3ee0(int);
int FUN_8c0d1168(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
int FUN_8c0e2910(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e4932(int);
int FUN_8c0e4946(int);
int FUN_8c0e4972(int);
int FUN_8c0e4986(int);
int FUN_8c0e49be(int);
int FUN_8c0e49d2(int);
int FUN_8c0e4a0c(int);
int FUN_8c0ef740(float);
int FUN_8c0ef7e0(int);
int FUN_8c0ef820(int);
int FUN_8c0ef8e0(int);
int FUN_8c0ef8f8(int);
int FUN_8c0ef9f0(int, int);
int FUN_8c0ef9f8(int, int, int);
int FUN_8c0efa10(int, int);
int FUN_8c0efa18(int, int);
int FUN_8c0efa20(int, int);
int FUN_8c0f1f18(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _pd_peripheral_set_null(int);
float cos(float);
int kdInitSystemEx(int, int, int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int kmyContinueTA(int);
int kmyQueryFinishDMA(int);
int kmyRegisterBGPlane(int);
int kmyRequestCallback(int);
int kmySetBGPlane(int);
int kmySetBackGroundDepth(int, float);
int kmySetCheapShadowMode(int, int);
int kmySetupTA(int);
int kmyiCheckNativeHandle(int);
int mpdrv_optimize(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int sdARM7ResetKeep(int, int, int);
int sdARM7ResetRel(void);
int sdMemBlkDestroy(int);
int sdMemBlkExecuteCallback(int);
int sdPstmSetPan(int, int, int, int);
int sdSndMemClear(void);
int sprintf(int, int, int, int, int);
int syTmrGetCount(void);
int FUN_8c049420(int a4, int a5, int a6, int a7);
int fn_v3dDataDesinit(int a4, int a5);
void SND_fn_tduGetLowestResourceSnd(int a4, int a5, int a6, int a7, int a8, int a9);
int SND_fn_lPlaySwitch(int a4, int a5, int a6, int a7, int a8);
int sdDrvInit(int a4, int a5, int a6);
int FUN_8c0d4a6c(int a4);
int fn_vTurnMatrixY(int a4, int a5, int a6, int a7, float f4);
int TexLoad_LoadPvrTexture(int a4, int a5, int a6);
int FUN_8c044dc0(int a4);
int fn_p_stSortArray(int a4, int a5, int a6, int a7);
int fn_vTurnMatrixZ(int a4, int a5, int a6, int a7, float f4);
int fn_vTurnMatrixX(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0a027a(int a4, int a5, int a6, int a7);
int COL_fn_vEnlargeSphereIfNecessary(int a4);
int COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7);
int kdSetDriverMode(int a4, int a5);
int FUN_8c04695a(int a4);
int FUN_8c0472c0(int a4, int a5, float f4);
int FUN_8c0473a0(int a4, int a5, float f4);
int FUN_8c051ac6(int a4, int a5, int a6, int a7);
int fn_vGetAllCharactersInContactWithThisModuleZde(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_p_stIntelligenceEvalTreeEngine(int a4, int a5, int a6, int a7);
int INT_fn_bIntersectBoxWithBox(int a4, int a5, int a6, int a7);
int INT_fn_bDetectIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e2af4(int a4, int a5, int a6, int a7, int a8);
int fn_p_SetMechanicListParameter(int a4, int a5, int a6, int a7);
int fn_bPerso1Point1IntersectPerso2Point2(int a4, int a5, int a6, int a7);
int FUN_8c05c95e(void);
int FUN_8c06269e(int a4);
int fn_p_GetHierarchyLink(int a4, int a5, int a6);
int fn_p_stGetStdGameLimit(int a4, int a5, int a6);
int fn_p_stHierarchySon(int a4, int a5, int a6);
int kmySetPassDepth(int a4, int a5, int a6, int a7);
int kmyUseAnotherList(int a4, int a5);
int FUN_8c0e1802(int a4, int a5, int a6, int a7);
int FUN_8c0e20ba(int a4, int a5, int a6, int a7);
int mpdrv_exit(void);
int FUN_8c074460(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c051d00(int a4, int a5, int a6, int a7);
int MEC_fn_lComputeCall(int a4, int a5, float f4, float f5);
int GEO_xGrowSphereWithPoint(int a4, int a5, int a6, int a7, float f4);
int kmiSetupRender(int a4, int a5);
int sdPstmSetUseCh(int a4, int a5, int a6);


int kdSetDriverMode(int a4, int a5)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        FUN_8c0e4a0c(a5);
                                        return 0x0;
                                    }
                                    FUN_8c0e49d2(a5);
                                    return 0x0;
                                }
                                FUN_8c0e49be(a5);
                                return 0x0;
                            }
                            mpdrv_optimize(a5);
                            return 0x0;
                        }
                        mpdrv_swapmode(a5);
                        return 0x0;
                    }
                    FUN_8c0e4972(a5);
                    return 0x0;
                }
                FUN_8c0e4946(a5);
                return 0x0;
            }
            FUN_8c0e4986(a5);
            return 0x0;
        }
        mpdrv_timeout(a5);
        return 0x0;
    }
    FUN_8c0e4932(a5);
    return 0x0;
}


int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;

    (((struct o0_uint *)0x8C2EB560)->v) = a4;
    (((struct o4_uint *)0x8C2EB014)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB014)->v) = 0x1;
    (((struct o8_uint *)0x8C2EB014)->v) = 0x0;
    FUN_8c0686b8(0x8C2EB020, 0x0, 0x4E0);
    if ((a7 != 0) && (a6 != 0)) {
        (((struct o4_uint *)0x8C2EB014)->v) = 0x1;
        kdInitSystemEx(a5, a6, a7, a8);
    }
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((((t4 * 0x34) + 0x8C2EB020) + 0x30)) = (FUN_8c0d8c06(t4));
        _pd_peripheral_set_null(((t4 * 0x34) + 0x8C2EB020));
        *(unsigned int *)(((t4 << 2) + 0x8C2EB500)) = 0x0;
        *(unsigned char *)((0x8C2EB566 + t4)) = 0x0;
        *(unsigned char *)((t4 + 0x8C2EB57E)) = 0x0;
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x18) {
            break;
        }
    }
    (((struct o4_uchar *)0x8C2EB560)->v) = 0xC0;
    (((struct o5_uchar *)0x8C2EB560)->v) = 0xA0;
    return 0x8C2EB565;
}


int mpdrv_exit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((int)t2 <= (int)0x186A0) continue;
        break;
    }
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x14)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x10)) = 0x0;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v))))->v) = 0x6155404F;
    (((struct o80_uint *)(((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v))))->v) = 0xC3500000;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x4)) = 0xCFF0000;
    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((int)t2 <= (int)0x4268) continue;
        break;
    }
    return 0x0;
}



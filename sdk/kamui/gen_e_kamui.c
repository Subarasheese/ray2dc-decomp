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


int sdDrvInit(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = 0x7000103;
    if (a4 != 0) {
        t2 = *(int *)((a4 + 0x8));
        t3 = 0x9000001;
        if ((*(int *)((t2 + 0x0))) == 0x56524453) {
            t4 = 0xB000002;
            if (((*(signed char *)((t2 + 0x4))) == 1) && (t0 = *(signed char *)((t2 + 0x5)), (int)t0 <= (int)0x1)) {
                sdARM7ResetKeep(a4, a5, a6);
                sdSndMemClear();
                FUN_8c0e2910(0x8C0F4628);
                FUN_8c0e2af4((*(int *)0x8C0F4628), (t2 + 0x20), (*(int *)((t2 + 0x8))), 0xFFFFFFFF, 0x0);
                FUN_8c0efa20((*(int *)0x8C0F4628), 0x0);
                sdARM7ResetRel();
                t0 = 0x200000;
                for (;;) {
                    if (t0 == 0) {
                        break;
                    }
                    t0 = (t0 - 1);
                }
                *(unsigned int *)0x8C0F4338 = 0x1;
                FUN_8c0f1f18(t0);
                sdMemBlkExecuteCallback(a4);
                t4 = 0x0;
            }
            t3 = t4;
        }
        t1 = t3;
    }
    if ((*(int *)0x8C0F4628) != 0) {
        sdMemBlkDestroy((*(int *)0x8C0F4628));
    }
    if (t1 != 0) {
        FUN_8c0d6fc8(0x8C0F0948, t1);
    }
    return t1;
}

int FUN_8c0d4a6c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (((((struct o0_int *)0x8C2EE6C8)->v)) == 0) {
        return 0x0;
    }
    t0 = (((struct o2C_int *)0x8C2EE6C8)->v);
    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x10));
    t2 = kmyQueryFinishDMA((*(int *)0x8C2EE71C));
    if (t2 != 0x101) {
        for (;;) {
            kmyRequestCallback(0x7);
            t2 = kmyQueryFinishDMA((*(int *)0x8C2EE71C));
            if (t2 == 0x101) {
                break;
            }
        }
    }
    if (t1 == 0) {
        return kmySetupTA((*(int *)((t0 + 0x3C))));
    }
    return kmyContinueTA((*(int *)((t0 + 0x3C))));
}


int FUN_8c0e2af4(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];
    register int t25;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t25 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0e29f8(a4, ((int)stk + 0));
            t25 = 0x6000001;
            if ((*(int *)(((int)stk + 0))) == 2) {
            } else {
                FUN_8c0efa10(a4, 0x0);
                FUN_8c0ef9f0(a4, (*(int *)(((int)stk + 12))));
                FUN_8c0efa18(a4, (*(int *)(((int)stk + 4))));
                FUN_8c0ef9f8(a4, (*(int *)(((int)stk + 8))), a8);
                FUN_8c0efa10(a4, 0x0);
                t25 = 0x0;
            }
        }
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 16))) & 0xF) << 2) << 2) >> 4));
    if (t25 != 0) {
        FUN_8c0d6fc8(0x8C0E2AF4, t25);
    }
    return t25;
}


int kmySetPassDepth(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = kmyiCheckNativeHandle(a4);
    if (t0 == 0) {
        return 0xEEEE;
    }
    t0 = (((struct o88_int *)(a4))->v);
    *(unsigned int *)((a4 + 0xC)) = a7;
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = a6;
    *(unsigned int *)((a4 + 0x38)) = (((a6 - 1) << 16) | (a5 - 1));
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = (*(int *)(((a4 + 0x18) + 0x0)));
    t1 = *(int *)((a4 + 0x4));
    t2 = *(int *)((a4 + 0x8));
    t3 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((a4 + 0x18) + 0xC)) = (((*(int *)(((a4 + 0x18) + 0x0))) + (*(int *)(((a4 + 0x18) + 0x4)))) - ((((((t1 * t2) * t3) << 1) + ((t1 * t2) * t3)) << 2) << 1));
    if (((*(int *)0x8C2EF574) & 128) != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0xC)) = ((*(int *)(((a4 + 0x18) + 0xC))) - 24);
    }
    *(unsigned int *)(((a4 + 0x18) + 0x24)) = ((*(int *)(((a4 + 0x18) + 0xC))) - 256);
    *(unsigned int *)((t0 + 0x14)) = ((((struct o0_int *)0x8C2EF0D4)->v));
    *(unsigned int *)((t0 + 0x18)) = ((((struct o4_int *)0x8C2EF0D4)->v));
    *(unsigned int *)((t0 + 0x10)) = ((((struct o10_int *)0x8C2EF0D4)->v));
    *(unsigned int *)((t0 + 0x4)) = ((((struct o18_int *)0x8C2EF0D4)->v));
    return 0x0;
}

int kmyUseAnotherList(int a4, int a5)
{
    int t0;
    register int t43;
    register int t44;

    t0 = *(int *)((a4 + 0x0));
    t43 = 0xEEEE;
    t44 = t0;
    if (a5 != 0) {
        if (a5 != 1) {
            t43 = 0xEEEE;
            t44 = t0;
            if (a5 != 2) {
                if (a5 != 3) {
                    t43 = 0xEEEE;
                    t44 = t0;
                    if (a5 != 4) {
                    } else {
                        t43 = 0xEEEE;
                        t44 = t0;
                        if ((0x300 & t0) != 0) {
                            t43 = 0x0;
                            t44 = ((t0 & 0xFFFCFFFF) | 0x40000);
                        }
                    }
                } else {
                    t43 = 0xEEEE;
                    t44 = t0;
                    if ((0x30 & t0) != 0) {
                        t43 = 0x0;
                        t44 = ((t0 & 0xFFFF4FFF) | 0x4000);
                    }
                }
            }
        } else {
            t43 = 0xEEEE;
            t44 = t0;
            if ((0x3000 & t0) != 0) {
                t43 = 0x0;
                t44 = ((t0 & 0xFFFFFF4F) | 0x40);
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = t44;
    return t43;
}

int FUN_8c0e1802(int a4, int a5, int a6, int a7)
{
    int stk[29];
    register int t5;
    register int t6;
    register int t19;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0xC)));
    t5 = 0x0;
    t6 = (*(int *)(((int)stk + 0)));
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x20) + t5) + 0x0)) = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o8_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct oC_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o10_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o14_float *)((*(int *)((t6 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x20) + t5) + 0x14)) = (*(int *)(((*(int *)((t6 + 0x0))) + 0x18)));
        t19 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        t21 = ((((int)stk + 0) + 0x20) + t5);
        t5 = (t5 + 0x1C);
        *(unsigned int *)((t21 + 0x18)) = (*(int *)((t19 + 0x1C)));
        if ((unsigned int)t5 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x10)));
}

int FUN_8c0e20ba(int a4, int a5, int a6, int a7)
{
    int stk[29];
    register int t5;
    register int t6;
    register int t19;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0xC)));
    t5 = 0x0;
    t6 = (*(int *)(((int)stk + 0)));
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x20) + t5) + 0x0)) = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o8_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct oC_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o10_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o14_float *)((*(int *)((t6 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x20) + t5) + 0x14)) = (*(int *)(((*(int *)((t6 + 0x0))) + 0x18)));
        t19 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        t21 = ((((int)stk + 0) + 0x20) + t5);
        t5 = (t5 + 0x1C);
        *(unsigned int *)((t21 + 0x18)) = (*(int *)((t19 + 0x1C)));
        if ((unsigned int)t5 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x10)));
}


int kmiSetupRender(int a4, int a5)
{
    register int t0;
    int t1;

    t0 = (((struct o0_int *)0x8C2EF5A4)->v);
    t1 = (((struct o4_int *)0x8C2EF5A4)->v);
    (((struct o4_uint *)0x8C2EF5A4)->v) = 0x0;
    if (((*(int *)(((a4 << 2) + 0x8C2EF5AC))) & 1) != 0) {
        kmySetBackGroundDepth(a5, ((((struct o10_float *)0x8C2EF5A4)->v)));
        kmySetBGPlane(a5);
        *(unsigned int *)(((0x8C2EF5AC + (a4 << 2)) + 0x0)) = ((*(int *)(((0x8C2EF5AC + (a4 << 2)) + 0x0))) & 0xFFFFFFFE);
    }
    if ((0x2 & (t1 & (~t0))) != 0) {
        FUN_8c0ef740(((((struct o20_float *)0x8C2EF5A4)->v)));
    }
    if ((0x4 & (t1 & (~t0))) != 0) {
        kmySetCheapShadowMode(((((struct o18_int *)0x8C2EF5A4)->v)), ((((struct o1C_int *)0x8C2EF5A4)->v)));
    }
    if ((0x8 & (t1 & (~t0))) != 0) {
        FUN_8c0ef820(((((struct o14_int *)0x8C2EF5A4)->v)));
    }
    if ((0x10 & (t1 & (~t0))) != 0) {
        FUN_8c0ef8e0(((((struct o24_int *)0x8C2EF5A4)->v)));
    }
    if ((0x20 & (t1 & (~t0))) != 0) {
        FUN_8c0ef8f8(((((struct o28_int *)0x8C2EF5A4)->v)));
    }
    if (((t1 & (~t0)) & 0x40) != 0) {
        FUN_8c0ef7e0(((((struct o2C_int *)0x8C2EF5A4)->v)));
    }
    return 0x0;
}

int sdPstmSetUseCh(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = *(int *)0x8C0F4334;
    t2 = 0xD000001;
    if (t1 != 0) {
        t3 = 0x7000103;
        if (a4 != 0) {
            t4 = 0x3000001;
            if (((int)(signed char)a5 >= (int)0x1) && ((int)(signed char)a5 <= (int)0x2)) {
                t5 = *(signed char *)((a4 + 0x1));
                t6 = 0x3000001;
                if (((int)(signed char)a5 >= 0) && (t0 = *(signed char *)(((((short)(signed char)t5 * (short)0x2C) + (0xA8 + t1)) + 0x4)), (int)t0 >= (int)(signed char)a5)) {
                    *(unsigned char *)(((((short)(signed char)t5 * (short)0x2C) + (0xA8 + t1)) + 0x5)) = a5;
                    if ((int)(signed char)a5 > 0) {
                        t0 = 0x0;
                        for (;;) {
                            sdPstmSetPan(a4, t0, (*(int *)((((t0 << 2) + ((((short)(signed char)t5 * (short)0x2C) + (0xA8 + t1)) + 0x1C)) + 0x0))), 0x0);
                            t0 = (t0 + 0x1);
                            if ((int)t0 >= (int)(signed char)a5) {
                                break;
                            }
                        }
                    }
                    t6 = 0x0;
                }
                t4 = t6;
            }
            t3 = t4;
        }
        t2 = t3;
    }
    if (t2 != 0) {
        FUN_8c0d6fc8(0x8C0F0368, t2);
    }
    return t2;
}

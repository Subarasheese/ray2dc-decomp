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

int FUN_8c049420(int a4, int a5, int a6, int a7)
{
    int stk[34];
    register int t1;
    register int t34;
    register int t4;
    register int t7;
    register int t10;
    register int t19;
    register int t22;

    *(unsigned short *)(((int)stk + 16)) = 0x0;
    *(unsigned short *)(((int)stk + 8)) = 0x0;
    POS_fn_vSetIdentityMatrix((((int)stk + 8) + 0xC), a5, a6, a7);
    t1 = (((struct o20_short *)0x8C0C59AC)->v);
    t34 = (unsigned short)t1;
    if ((unsigned short)t1 == 2) {
        FUN_0c187a88(((int)stk + 8), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
        t4 = (((struct o0_int *)0x8C0C59AC)->v);
        (((struct o0_uint *)0x8C0C59AC)->v) = (t4 + 0x2);
        t22 = FUN_0c187a88((((int)stk + 8) + 0x8), (t4 + 0x2), 0x2);
        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
        t7 = *(short *)(((int)stk + 8));
        if (((unsigned short)t7 & 0x100) == 0x100) {
            FUN_0c187a88((((int)stk + 8) + 0x4), ((((struct o0_int *)0x8C0C59AC)->v)), 0x4);
            t10 = (((struct o0_int *)0x8C0C59AC)->v);
            (((struct o0_uint *)0x8C0C59AC)->v) = (t10 + 0x4);
            FUN_0c187a88((((int)stk + 8) + 0x74), (t10 + 0x4), 0xC);
            (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0xC);
            POS_fn_vSetTranslationVector((((int)stk + 8) + 0xC), (((int)stk + 8) + 0x74));
            *(int *)((int)stk + 4) = a4;
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
            FUN_8c044650((*(int *)(((int)stk + 12))), (*(int *)0x8C2D03B0), (*(int *)0x8C123CF0), 0x0, (((int)stk + 4) + 0x10), a4);
            t19 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
            (((struct o25_uchar *)(t19))->v) = ((*(signed char *)((t19 + 0x25))) | 0x2);
            t34 = 0x25;
        } else {
            if (((unsigned short)t7 & 0x200) == 0x200) {
                t22 = (FUN_8c052420(a4, 0x200, 0x0, 0x0, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24), *(int *)((int)stk + 8 + 28)));
            }
            t34 = t22;
        }
    }
    return t34;
}

int SND_fn_lPlaySwitch(int a4, int a5, int a6, int a7, int a8)
{
    int stk[26];
    register int t0;
    register int t1;
    register int t15;
    register int t17;
    register int t22;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 24)) = a7;
    t0 = FUN_8c063d46(0x5, 0x20);
    *(unsigned int *)((t0 + 0x18)) = 0x1;
    *(int *)((int)stk + 4) = a8;
    t1 = *(int *)(((int)stk + 16));
    *(int *)((int)stk + 0) = (((int)stk + 8) + 0x5C);
    { Stk2 w_; w_.w[0] = (((int)stk + 8) + 0x5C); w_.w[1] = a8; SND_fn_tdGetEffectiveResourceSwitch(t1, (((int)stk + 4) + 0x4), w_); }   /* manual: the stack words by value, in their place on the stack */
    *(unsigned int *)((t0 + 0x8)) = a8;
    (((struct o1C_uchar *)(t0))->v) = (*(signed char *)(((int)stk + 8)));
    *(unsigned int *)((t0 + 0x4)) = ((((struct o5C_int *)(((int)stk + 8)))->v));
    *(unsigned int *)((t0 + 0xC)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)((t0 + 0x10)) = (*(int *)(((int)stk + 20)));
    *(unsigned int *)((t0 + 0x14)) = (*(int *)(((int)stk + 24)));
    if (((((struct o5C_int *)(((int)stk + 8)))->v)) != 0) {
        FUN_0c187a88((((int)stk + 8) + 0x14), (*(int *)(((int)stk + 16))), 0x48);
        *(unsigned char *)(((((int)stk + 8) + 0x14) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x14) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((int)stk + 8)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x14) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x14) + 0x20))) | 0x4);
        *(int *)((int)stk + 4) = (t0 + 0x18);
        t15 = ((((struct o5C_int *)(((int)stk + 8)))->v));
        *(int *)((int)stk + 0) = t15;
        *(volatile int *)(((int)stk + 12));
        t17 = SND_fn_lPlaySnd(t15, (t0 + 0x18));
        *(unsigned int *)((t0 + 0x0)) = t17;
        t22 = t0;
        if (t17 != -1) {
        } else {
            FUN_8c064160(0x5, t0);
            t22 = 0xFFFFFFFF;
        }
    } else {
        FUN_8c064160(0x5, t0);
        t22 = 0xFFFFFFFF;
    }
    return t22;
}

int fn_vTurnMatrixY(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    POS_fn_vSetIdentityMatrix((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = u5;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = (-u9);
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 1.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = u9;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = u5;
    POS_fn_vSetRotationMatrix((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (POS_fn_vMulMatrixMatrix(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}

int TexLoad_LoadPvrTexture(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;

    t0 = 0x4;
    if ((*(int *)((a4 + 0x0))) != 0x58494247) {
        t0 = 0x0;
    }
    t1 = *(int *)((a4 + ((t0 + 0x3) << 2)));
    t2 = *(int *)((a4 + ((t0 + 0x1) << 2)));
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + ((t0 + 0x2) << 2))));
    FUN_8c03a680(a5);
    *(unsigned int *)((a5 + 0x0)) = a6;
    t3 = kmCreateTextureSurface(a6, (unsigned short)t1, (unsigned short)((unsigned int)t1 >> 16), (*(int *)((a5 + 0x14))));
    if (t3 == 0) {
        kmLoadTexture((*(int *)((a5 + 0x0))), (a4 + 0x20));
    }
    t1 = (t2 + ((t0 + 0x2) << 2));
    if ((0x1F & (t2 + ((t0 + 0x2) << 2))) != 0) {
        t1 = ((0xFFFFFFE0 & (t2 + ((t0 + 0x2) << 2))) + 0x20);
    }
    return t1;
}

int FUN_8c044dc0(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t10;

    t1 = (((struct o4_int *)0x8C0C423C)->v);
    t2 = 0x0;
    t3 = a4;
    if (t1 != 0) {
        t4 = t1;
        t1 = 0x0;
        for (;;) {
            t10 = *(int *)((t4 + 0x10));
            t6 = t10;
            if ((*(int *)((t10 + 0xC))) != 0) {
                t8 = (*(int *)((t10 + 0xC)));
                t10 = *(int *)((t8 + 0x0));
                t6 = t10;
                if (t10 != 0) {
                    t5 = (fn_ulGetMindCloneSize(t10));
                    if ((unsigned int)t5 > (unsigned int)t1) {
                        t1 = t5;
                    }
                    t6 = t5;
                } else {
                    t10 = t8;
                }
            } else {
                t10 = t8;
            }
            t4 = (*(int *)((t4 + 0x0)));
            t8 = t10;
            if (t4 == 0) {
                break;
            }
        }
        t4 = t5;
        t2 = t1;
        t3 = t6;
    }
    t1 = t4;
    if ((t2 != 0) && (t0 = (((struct o0_int *)0x8C0C423C)->v), (unsigned int)0x0 < (unsigned int)t0)) {
        t0 = t4;
        t4 = t3;
        t3 = 0x8C03374C;
        t5 = 0x0;
        for (;;) {
            t6 = (((struct o14_int *)0x8C0C423C)->v);
            if ((*(int *)((((t5 * 0x2C) + t6) + 0xC))) != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t4 = t2;
                    t0 = (FUN_8c064e90(t4));
                } else {
                    t4 = t2;
                    t0 = (FUN_8c0199c4(t4));
                }
                t3 = t0;
                t4 = t0;
                t0 = (FUN_8c0686b8(t4, (t5 + 0x1), t2));
                t4 = (*(int *)((((t5 * 0x2C) + t6) + 0xC)));
                *(unsigned int *)((t4 + 0x0)) = t3;
            }
            t5 = (t5 + 0x1);
            if ((unsigned int)t5 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int fn_vTurnMatrixZ(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    POS_fn_vSetIdentityMatrix((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = u5;
    *(float *)(((int)stk + 32)) = u9;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-u9);
    *(float *)(((int)stk + 20)) = u5;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    POS_fn_vSetRotationMatrix((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (POS_fn_vMulMatrixMatrix(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}

int fn_vTurnMatrixX(int a4, int a5, int a6, int a7, float f4)
{
    int stk[36];
    register float t1;
    register float t2;
    register float u3;
    register float u5;
    register float u7;
    register float u9;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    POS_fn_vSetIdentityMatrix((((int)stk + 0) + 0x28), a5, a6, a7);
    t1 = cos(f4);
    t2 = FUN_8c0686fc(f4);
    u3 = (-t1);
    if (t1 > 0.0f) {
        u3 = t1;
    }
    u5 = t1;
    if (9.99999975e-05f > u3) {
        u5 = 0.0f;
    }
    u7 = (-t2);
    if (t2 > 0.0f) {
        u7 = t2;
    }
    u9 = t2;
    if (9.99999975e-05f > u7) {
        u9 = 0.0f;
    }
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = u5;
    *(float *)(((int)stk + 24)) = u9;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = (-u9);
    *(float *)(((int)stk + 12)) = u5;
    POS_fn_vSetRotationMatrix((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    t12 = *(int *)(((int)stk + 0));
    return (POS_fn_vMulMatrixMatrix(t12, (((int)stk + 0) + 0x28), t12, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}

int FUN_8c0a027a(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u6;
    register float u7;
    register float u8;
    register int t57;
    register float u64;
    int t10;
    register int t11;
    register int t13;
    register float u52;
    register float u41;
    float s1;

    *(unsigned char *)(((int)stk + 0)) = a6;
    FUN_8c05e612((((int)stk + 0) + 0x4), a5, (a4 + 0x44));
    u1 = *(float *)(((int)stk + 4));
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = (((struct o38_float *)0x8C2CFF2C)->v);
    u6 = (u2 * u2);
    u6 = u6 + u1 * u1;
    u7 = (((struct o20_float *)((*(int *)((a4 + 0xC)))))->v);
    u8 = u6;
    u8 = u8 + u3 * u3;
    t57 = 0x1;
    s1 = _builtin_sqrtf(u8);
    u64 = s1;
    if (!((u7 + u4) > s1)) {
        t10 = *(signed char *)(((int)stk + 0));
        if ((0x1 & t10) != 0) {
            t11 = 0x8C0A0266;
            if ((0x4 & t10) != 0) {
                t11 = 0x8C0A01A0;
            }
            t13 = ((int (*)(int, int, int, int, float, float, float))(t11))(a4, (a4 + 0x44), a5, a7, u3, u2, u1);
            t57 = 0x1;
            if ((signed char)t13 == 0) {
                t57 = 0x0;
                if ((t10 & 0x2) != 0) {
                    *(unsigned char *)(((int)stk + 0)) = (FUN_8c09fd30(a4, (a4 + 0x20), a5, (*(short *)0x8C2CFF6C), ((((struct o0_float *)0x8C2CFF2C)->v)), ((((struct o4_float *)0x8C2CFF2C)->v))));
                    t57 = 0x0;
                    if ((*(signed char *)(((int)stk + 0))) != 0) {
                        t57 = 0x1;
                    }
                }
            }
        } else {
            t57 = 0x0;
            if ((t10 & 0x2) != 0) {
                *(unsigned char *)(((int)stk + 0)) = (FUN_8c09fd30(a4, (a4 + 0x20), a5, (*(short *)0x8C2CFF6C), ((((struct o0_float *)0x8C2CFF2C)->v)), ((((struct o4_float *)0x8C2CFF2C)->v))));
                t57 = 0x0;
                if ((*(signed char *)(((int)stk + 0))) != 0) {
                    t57 = 0x1;
                }
            } else {
                u41 = s1;
            }
            u52 = u41;
        }
        u64 = u52;
    }
    return t57;
}

int FUN_8c04695a(int a4)
{
    (((struct o10_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = 0.0f;
    (((struct o18_float *)(a4))->v) = 0.0f;
    (((struct o1C_float *)(a4))->v) = 0.0f;
    (((struct o20_float *)(a4))->v) = 0.0f;
    (((struct o24_float *)(a4))->v) = 0.0f;
    (((struct o28_float *)(a4))->v) = 0.0f;
    (((struct o2C_float *)(a4))->v) = 0.0f;
    (((struct o30_float *)(a4))->v) = 0.0f;
    (((struct o34_float *)(a4))->v) = 0.0f;
    (((struct o38_float *)(a4))->v) = 0.0f;
    (((struct o3C_float *)(a4))->v) = 0.0f;
    (((struct o40_float *)(a4))->v) = 0.0f;
    (((struct o44_float *)(a4))->v) = 0.0f;
    (((struct o48_float *)(a4))->v) = 0.0f;
    (((struct o4C_float *)(a4))->v) = 0.0f;
    (((struct o50_float *)(a4))->v) = 0.0f;
    (((struct o54_float *)(a4))->v) = 0.0f;
    (((struct o58_float *)(a4))->v) = 0.0f;
    (((struct o5C_float *)(a4))->v) = 0.0f;
    (((struct o60_uint *)(a4))->v) = 0x0;
    (((struct o64_float *)(a4))->v) = 0.0f;
    (((struct o68_float *)(a4))->v) = 0.0f;
    (((struct o6C_float *)(a4))->v) = 0.0f;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_uchar *)(a4))->v) = 0x0;
    (((struct o75_uchar *)(a4))->v) = 0x0;
    (((struct o76_uchar *)(a4))->v) = 0x0;
    (((struct o17C_uchar *)(a4))->v) = 0x1;
    FUN_8c046a20(a4);
    *(unsigned int *)0x8C0C7DF8 = 0x0;
    FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x0))), 0x7C);
    (((struct o74_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x74))) | 0x2);
    return 0x74;
}

int FUN_8c0472c0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    FUN_8c047120(a4);
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t2 = 0x0;
    t3 = 0x0;
    u2 = 0.0f;
    for (;;) {
        u3 = *(float *)((((0x138 + a4) + t2) + 0x0));
        if (u3 != 0.0f) {
            u4 = (*(float *)((((a4 + 0x78) + t3) + 0x0)));
            if ((u4 == 0.0f) && ((u0 = (((struct o4_float *)(((a4 + 0x78) + t3)))->v), t0 = (u4 == 0.0f), u4 = u0, u4 == 0.0f) && (u1 = (((struct o8_float *)(((a4 + 0x78) + t3)))->v), t1 = (u4 == 0.0f), u4 = u1, u4 == 0.0f))) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            u4 = (*(float *)((((a4 + 0x78) + t3) + 0x0)));
            u2 = (u2 + u3);
            u5 = u3;
            u3 = (*(float *)((a5 + 0x0)));
            u3 = u3 + u5 * u4;
            *(float *)((a5 + 0x0)) = u3;
            u4 = ((((struct o4_float *)(((a4 + 0x78) + t3)))->v));
            u3 = ((((struct o4_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o4_float *)(a5))->v) = u3;
            u4 = ((((struct o8_float *)(((a4 + 0x78) + t3)))->v));
            u3 = ((((struct o8_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o8_float *)(a5))->v) = u3;
            if (f4 > u2) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = (t2 + 0x4);
        t3 = (t3 + 0xC);
        if ((unsigned int)t2 >= (unsigned int)0x20) {
            break;
        }
    }
    if (u2 != 0.0f) {
        *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) / u2);
        (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) / u2);
        (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) / u2);
    }
    return 0x8;
}

int FUN_8c0473a0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    FUN_8c047120(a4);
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t2 = 0x0;
    t3 = 0x0;
    u2 = 0.0f;
    for (;;) {
        u3 = *(float *)((((0x138 + a4) + t2) + 0x0));
        if (u3 != 0.0f) {
            u4 = (*(float *)((((0xD8 + a4) + t3) + 0x0)));
            if ((u4 == 0.0f) && ((u0 = (((struct o4_float *)(((0xD8 + a4) + t3)))->v), t0 = (u4 == 0.0f), u4 = u0, u4 == 0.0f) && (u1 = (((struct o8_float *)(((0xD8 + a4) + t3)))->v), t1 = (u4 == 0.0f), u4 = u1, u4 == 0.0f))) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            u4 = (*(float *)((((0xD8 + a4) + t3) + 0x0)));
            u2 = (u2 + u3);
            u5 = u3;
            u3 = (*(float *)((a5 + 0x0)));
            u3 = u3 + u5 * u4;
            *(float *)((a5 + 0x0)) = u3;
            u4 = ((((struct o4_float *)(((0xD8 + a4) + t3)))->v));
            u3 = ((((struct o4_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o4_float *)(a5))->v) = u3;
            u4 = ((((struct o8_float *)(((0xD8 + a4) + t3)))->v));
            u3 = ((((struct o8_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o8_float *)(a5))->v) = u3;
            if (f4 > u2) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = (t2 + 0x4);
        t3 = (t3 + 0xC);
        if ((unsigned int)t2 >= (unsigned int)0x20) {
            break;
        }
    }
    if (u2 != 0.0f) {
        *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) / u2);
        (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) / u2);
        (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) / u2);
    }
    return 0x8;
}

int FUN_8c051ac6(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = 0xFFFFFFFF;
    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t2 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t3 = a5;
            if ((int)a5 >= (int)t0) {
                t4 = a5;
                for (;;) {
                    t4 = (t4 - t0);
                    if ((int)t4 < (int)t0) {
                        break;
                    }
                }
                t3 = t4;
            }
            t4 = t3;
            if ((int)t3 < 0) {
                t4 = (t3 + t0);
            }
            t2 = t4;
        }
        t3 = 0xFFFFFFFF;
        if (((int)t2 >= 0) && ((int)t2 < (int)t0)) {
            t0 = FUN_8c051a0a(a4, t2);
            t4 = FUN_8c051a0a(a4, (t2 + 0x1));
            t2 = 0xFFFFFFFF;
            if (t4 != 0) {
                t2 = (FUN_8c070b80((*(int *)((a4 + 0x0))), t0, t4, a6, a7));
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}


int FUN_8c06269e(int a4)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int R5;
    register int R9;
    register int R11;
    register int R12;
    register int T_;
    R4 = a4;
    R5 = ((unsigned char)R4);
    if (((int)(unsigned char)R4 < (int)0x5A)) goto L_8C0626AA;
    R4 = (0x7F);
    L_8C06273E:;
    return R4;
    L_8C0626AA:;
    if (((int)R5 < (int)0x50)) goto L_8C0626B4;
    R4 = (0x75);
    goto L_8C06273E;
    L_8C0626B4:;
    if (((int)R5 < (int)0x46)) goto L_8C0626BE;
    R4 = (0x71);
    goto L_8C06273E;
    L_8C0626BE:;
    if (((int)R5 < (int)0x3C)) goto L_8C062700;
    R4 = (0x6E);
    goto L_8C06273E;
    L_8C062700:;
    if (((int)R5 < (int)0x32)) goto L_8C06270A;
    R4 = (0x6B);
    goto L_8C06273E;
    L_8C06270A:;
    if (((int)R5 < (int)0x28)) goto L_8C062714;
    R4 = (0x68);
    goto L_8C06273E;
    L_8C062714:;
    if (((int)R5 < (int)0x1E)) goto L_8C06271E;
    R4 = (0x64);
    goto L_8C06273E;
    L_8C06271E:;
    if (((int)R5 < (int)0x14)) goto L_8C062728;
    R4 = (0x60);
    goto L_8C06273E;
    L_8C062728:;
    if (((int)R5 < (int)0xA)) goto L_8C062732;
    R4 = (0x5C);
    goto L_8C06273E;
    L_8C062732:;
    if (((int)R5 < (int)0x1)) goto L_8C06273C;
    R4 = (0x58);
    goto L_8C06273E;
    L_8C06273C:;
    R4 = (0xFFFFFF81);
    goto L_8C06273E;
}

int FUN_8c074460(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[6];
    register int t3;
    register int t24;
    register int t47;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    t3 = a6;
    if (a9 == 1) {
        FUN_8c046e40((*(int *)(((int)stk + 0))), a5, a6, a7);
        t3 = a8;
    }
    if (a10 != -1) {
        if (a10 != 0) {
            if (a10 != 1) {
            } else {
                FUN_8c05e6ea((((int)stk + 0) + 0xC), a11);
            }
        } else {
            t24 = t3;
            if (((unsigned char)(*(signed char *)((0x74 + (*(int *)(((int)stk + 0)))))) & 1) != 0) {
                t24 = a8;
            }
            FUN_8c05e5f4((((int)stk + 0) + 0xC), t24, a11);
        }
    } else {
        FUN_8c05e6ea((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))));
    }
    FUN_8c05e6ea(t3, (((int)stk + 0) + 0xC));
    t47 = a9;
    if (a9 != 1) {
        FUN_8c05e6ea((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
        t47 = (FUN_8c05e6ea(a8, (((int)stk + 0) + 0xC)));
    }
    return t47;
}

int FUN_8c051d00(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t8;
    register int t17;
    register int t26;
    register int t35;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t48;
    register int t11;
    register int t20;
    register int t29;
    register int t38;
    register int t51;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = a4;
    t1 = 0xA;
    t2 = 0x8C0C3F78;
    t3 = 0x28;
    for (;;) {
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t11 = t0;
        }
        t0 = t11;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t20 = t0;
        }
        t0 = t20;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t26 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t29 = t0;
        }
        t0 = t29;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t38 = t0;
        }
        t1 = (t1 - 1);
        t0 = t38;
        t2 = (t2 - 24);
        t3 = (t3 - 4);
        if ((int)t1 < (int)0x4) {
            break;
        }
    }
    if ((int)t1 >= 0) {
        t40 = t0;
        t41 = t1;
        t42 = t2;
        t43 = t3;
        for (;;) {
            if ((*(int *)((t43 + (*(int *)(((int)stk + 0)))))) != 0) {
                t40 = (*(int *)(((int)stk + 0)));
                t48 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t42 + 0xC)))))(t40, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            } else {
                t51 = t40;
            }
            t41 = (t41 - 1);
            t40 = t51;
            t42 = (t42 - 24);
            t43 = (t43 - 4);
            if ((int)t41 < 0) {
                break;
            }
        }
    }
    FUN_8c064eb8(((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

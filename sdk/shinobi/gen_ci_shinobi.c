/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o22C_float { char p[0x22C]; float v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o240_int { char p[0x240]; int v; };
struct o24A_short { char p[0x24A]; short v; };
struct o24A_ushort { char p[0x24A]; unsigned short v; };
struct o24C_short { char p[0x24C]; short v; };
struct o24C_ushort { char p[0x24C]; unsigned short v; };
struct o258_int { char p[0x258]; int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o534_uint { char p[0x534]; unsigned int v; };
struct o538_uint { char p[0x538]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oDC_int { char p[0xDC]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c010434(int, int);
int FUN_8c010658(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vNormalizeMatrix(int);
float POS_fn_xGetMaxScale(int);
int COL_fn_vViewAndAddSelectedNode(int, int, int, int, float);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c038bec(int, int);
int FUN_8c03a5dc(int);
int FUN_8c04a8b8(int);
int FUN_8c04cb28(void);
int FUN_8c04cb80(void);
int FUN_8c04dbc0(void);
int FUN_8c04dd80(int);
int FUN_8c04de00(int);
int FUN_8c04dfcc(int);
int FUN_8c04e180(int);
int fn_vLightInitValueSAI(int);
int fn_hMSLightGetLightNodeInSector(int);
int FUN_8c050bb2(int);
int FUN_8c050bbc(int);
int FUN_8c05689e(int);
int FUN_8c05cb20(int, int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInitAllWhen(int);
extern int SND_fn_vPauseSnd();
int SND_fn_vPauseTransitionSnd(int);
int HIE_fn_bLoadIdentity(void);
int HIE_fn_bPopMatrix(void);
int fn_ucIsRuleInActionTable(int, int);
int fn_ucIsRuleAndNodeInActionTable(int, int, int);
int fn_ucFindPlaceInActionTable(int);
int fn_vUseCurrentActionTableEntry(int, int, int);
int fn_vUnuseCurrentActionTableEntry(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_p_stGetTableAction(int, int);
int FUN_8c072fcc(int);
int FUN_8c073060(int, int, int, int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c076800(int, int);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
int GLI_xSetLightMatrix(int, int);
float FUN_8c084808(void);
int FUN_8c085654(int, int, int);
int FUN_8c089b34(int, int);
int FUN_8c094752(int);
int FUN_8c09479e(int, int);
int FUN_8c094816(int, int);
int FUN_8c09488e(int);
int FUN_8c0948da(int, int);
int FUN_8c09d424(int);
int FUN_8c09d818(int, int, int);
int FUN_8c09e064(int);
int FUN_8c09ea62(int);
int FUN_8c0a027a(int, int, int);
int COL_fn_vComputeBoundingBoxOfSphere(int, int, int, float);
int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int, int, int, int);
int fn_p_stSkipThenElseParameter(int, int);
int COL_fn_vEnlargeSphereIfNecessary(int);
int COL_fn_vCollideStaticSphereWithStaticSphere(int);
extern int FUN_8c0d06a2();
int FUN_8c0d0770(void);
int FUN_8c0d54a0(int, int, int, int);
int FUN_8c0daa0c(int, int, int);
int FUN_8c0daa20(int, int, int);
extern float _builtin_sqrtf(float);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int mpdrv_make_exdevicedata(int, int, int, int, int);
int mpdrv_make_rootdevicedata(int, int, int, int);
int thunk_FUN_8c0daa6c(int, int, int);
int FUN_8c09f1a0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0eec5c(int a4, int a5);
int SHW_fn_vSentToViewPort(int a4, int a5, int a6, int a7);
int fn_p_stSaveGameFunction(int a4, int a5, int a6, int a7);
int FUN_8c055ae2(int a4, int a5);
int FUN_8c05a7fe(int a4, int a5, int a6, int a7);
int fn_p_stEvalMacro(int a4, int a5, int a6);
int fn_p_stEvalMetaAction(int a4, int a5, int a6, int a7);
int COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(int a4);
int fmMngInit(int a4, int a5, int a6);
int FUN_8c03a680(int a4);
float RetObjetSonoreExtraCoefAnim(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c071d06(int a4, int a5);
int FUN_8c09d5ac(int a4, int a5, int a6, int a7);
void kmiGuaranteeFFModeProcessOver(int a4, int a5, int a6, int a7);
int FUN_8c0106c2(int a4, int a5);
int FUN_8c05b9c0(int a4, int a5, int a6);
int FUN_8c05cc40(int a4, int a5);
int MEC_fn_vSetPlatformLink(int a4, int a5, int a6, int a7);
int fn_vLightInit(int a4, int a5);
int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int mpdrv_make_devicedata(int a4, int a5);
int COL_fn_vExploreRecursiveOctreeWithSegment(int a4, int a5, int a6, int a7, int a8, int a9);
int SND_fn_vPauseAllSnd(int a4, int a5, int a6, int a7);
int fn_p_stIfKeyWord(int a4, int a5, int a6, int a7);
int FUN_8c03703a(int a4, int a5);


int fmMngInit(int a4, int a5, int a6)
{
    int stk[3];
    register int t51;
    register int t6;
    register int t8;
    register int t19;
    register int t20;
    register int t21;
    int t27;
    register int t34;
    int t22;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t51 = 0xFFFFFFF9;
    if (((int)a4 >= (int)0x1) && ((int)a4 < (int)0x5)) {
        *(unsigned int *)0x8C0F4370 = 0x8C2EED9C;
        FUN_8c0daa0c(a4, (((int)stk + 0) + 0x4), a6);
        *(unsigned short *)(((*(int *)0x8C0F4370) + 0x0)) = a4;
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0x4)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0x8)) = (*(int *)(((int)stk + 8)));
        t6 = *(int *)0x8C0F4370;
        *(unsigned int *)((t6 + 0x18)) = ((int)((*(int *)((t6 + 0x8))) + 0x7FFF) >> 15);
        t8 = *(int *)0x8C0F4370;
        *(unsigned int *)((t8 + 0x14)) = ((((int)(*(int *)((t8 + 0x8))) >> 6) - (*(int *)((t8 + 0x18)))) - 1);
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0xC)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0x1C)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0x20)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C0F4370) + 0x2C)) = 0x0;
        t19 = FUN_8c0daa20((*(int *)(((*(int *)0x8C0F4370) + 0x4))), ((*(int *)0x8C0F4370) + 0x34), 0x40);
        t51 = 0xFFFFFFFF;
        if (t19 == -1) {
        } else {
            t20 = *(int *)0x8C0F4370;
            t21 = thunk_FUN_8c0daa6c((t20 + 0x34), 0x8C0F3AD0, 0xC);
            t51 = 0xFFFFFFF8;
            if ((t21 != 0) && (t22 = *(int *)0x8C0F4370, t23 = *(signed char *)(((t20 + 0x34) + 0x10)), t24 = *(short *)((t22 + 0x0)), t24 == t23)) {
                *(unsigned short *)((t22 + 0x2)) = (*(signed char *)(((t20 + 0x34) + 0x11)));
                t27 = *(short *)(((*(int *)0x8C0F4370) + 0x2));
                t51 = 0xFFFFFFF8;
                if ((t27 != 0) && (t27 != 1)) {
                } else {
                    fmMngClearBuf((*(int *)(((*(int *)0x8C0F4370) + 0xC))), (*(int *)(((*(int *)0x8C0F4370) + 0x8))));
                    t34 = fmMngReadSctAllData((*(int *)0x8C0F4370));
                    t51 = 0x0;
                    if (t34 != 0) {
                        t51 = t34;
                    }
                }
            }
        }
    }
    return t51;
}


int mpdrv_make_devicedata(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)0x8C2F09FC;
    t1 = *(int *)0x8C2F09FC;
    t2 = *(int *)0x8C2F09FC;
    t3 = *(int *)0x8C2F09FC;
    t4 = (((struct o10B4_int *)(t3))->v);
    t5 = *(int *)(((a4 << 2) + ((t3 + 0xFE8) + (((((((-t4) + 0x1) << 1) + ((-t4) + 0x1)) << 2) << 2) << 1))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x0)));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x5)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x4)));
    if ((*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C))) != 0) {
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x20)) = (*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)));
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)) = 0x0;
    }
    t3 = *(signed char *)((a4 + 0x8C0F4018));
    if ((unsigned char)(t3 & 0x1F) != 0) {
        t4 = (mpdrv_make_exdevicedata((t3 & 0x1F), (((a5 << 2) << 1) + (t0 + 0x4)), ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), (t5)));
    } else {
        t4 = (mpdrv_make_rootdevicedata(a5, ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), t5));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x7))) != 0) {
        t0 = *(int *)0x8C2F09FC;
        t2 = (((struct o10B4_int *)(t0))->v);
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x10)) = (*(int *)((((((((((-t2) + 0x1) << 1) + ((-t2) + 0x1)) << 2) << 2) << 1) + (t0 + 0xFE8)) + (a4 << 2))));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD))) != 0) {
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = 0x0;
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD)) = 0x0;
    }
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x2))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x3))));
    return t4;
}



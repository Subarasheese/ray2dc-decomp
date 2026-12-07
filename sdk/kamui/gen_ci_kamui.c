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


int FUN_8c0eec5c(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t12;
    register int t4;
    register int t5;
    register int t7;
    register int t8;
    register int t47;
    register int t17;
    register int t18;
    register int t34;
    register int t36;
    register int t37;
    int t9;
    int t38;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + ((t0 << 2) << 2));
    kmytex_FBDeQueueEntry((*(int *)(((int)stk + 0))), ((0x8C0F4400 + ((t0 << 2) << 2)) + 0x4), a5);
    t4 = *(int *)(((0x8C0F4400 + ((t0 << 2) << 2)) + 0x8));
    t12 = 0x0;
    if (t4 != 0) {
        t5 = 0x0;
        for (;;) {
            t7 = *(int *)((a5 + 0xC));
            t8 = *(int *)((t4 + 0xC));
            if ((t8 != ((*(int *)((a5 + 0x10))) + t7)) && (t9 = *(int *)((t4 + 0x10)), t7 != (t9 + t8))) {
                t4 = (*(int *)((t4 + 0x8)));
            } else {
                t5 = t4;
                t4 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
        t12 = t5;
    }
    t47 = a5;
    if (t12 != 0) {
        t17 = t12;
        t18 = a5;
        for (;;) {
            if ((*(int *)((t17 + 0xC))) == ((*(int *)((t18 + 0xC))) + (*(int *)((t18 + 0x10))))) {
                *(unsigned int *)((t17 + 0xC)) = (*(int *)((t18 + 0xC)));
                *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) + (*(int *)((t18 + 0x10))));
            } else {
                *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) + (*(int *)((t18 + 0x10))));
            }
            kmytex_FBFreeEntry(t18);
            kmytex_FBDeQueueEntry(((0x8C0F4400 + ((t0 << 2) << 2)) + 0x8), ((0x8C0F4400 + ((t0 << 2) << 2)) + 0xC), t17);
            t18 = t17;
            t34 = *(int *)(((0x8C0F4400 + ((t0 << 2) << 2)) + 0x8));
            t17 = 0x0;
            if (t34 != 0) {
                for (;;) {
                    t36 = *(int *)((t18 + 0xC));
                    t37 = *(int *)((t34 + 0xC));
                    if ((t37 != ((*(int *)((t18 + 0x10))) + t36)) && (t38 = *(int *)((t34 + 0x10)), t36 != (t38 + t37))) {
                        t34 = (*(int *)((t34 + 0x8)));
                    } else {
                        t17 = t34;
                        t34 = 0x0;
                    }
                    if (t34 == 0) {
                        break;
                    }
                }
            }
            if (t17 == 0) {
                break;
            }
        }
        t47 = t18;
    }
    *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + ((t0 << 2) << 2));
    kmytex_FBEnQueueTop(((*(int *)(((int)stk + 0))) + 0x8), ((0x8C0F4400 + ((t0 << 2) << 2)) + 0xC), t47);
    return 0x0;
}


void kmiGuaranteeFFModeProcessOver(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    if (((((struct o34_int *)0x8C2EE6F8)->v)) == 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    if (a5 != 0) {
        if (((((struct o8_int *)0x8C2EE6F8)->v)) != 0) {
            t1 = *(int *)((((((struct o8_int *)0x8C2EE6F8)->v)) + 0x20));
            if ((unsigned int)t1 < (unsigned int)((((struct o0_int *)0x8C2ED87C)->v))) {
                if (((((struct o24_int *)0x8C2ED87C)->v)) != 0) {
                    (((struct o18_uint *)0x8C2ED87C)->v) = (((((struct o18_int *)0x8C2ED87C)->v)) | ((int)0x1 << (int)t1));
                } else {
                    (((struct oC_uint *)0x8C2ED87C)->v) = (((((struct oC_int *)0x8C2ED87C)->v)) & (~((int)0x1 << (int)t1)));
                }
            }
            *(unsigned int *)((((((struct o8_int *)0x8C2EE6F8)->v)) + 0x20)) = 0xFFFFFFFF;
        }
        return;
    }
    if ((((((struct o0_int *)0x8C2EE6F8)->v)) == 0) && (t0 = (((struct o4_int *)0x8C2EE6F8)->v), t0 != 0)) {
        if ((*(int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x24))) != -1) {
            t0 = *(int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x24));
            if ((unsigned int)t0 < (unsigned int)((((struct o4_int *)0x8C2ED87C)->v))) {
                if (((((struct o28_int *)0x8C2ED87C)->v)) != 0) {
                    (((struct o1C_uint *)0x8C2ED87C)->v) = (((((struct o1C_int *)0x8C2ED87C)->v)) | ((int)0x1 << (int)t0));
                } else {
                    (((struct o10_uint *)0x8C2ED87C)->v) = (((((struct o10_int *)0x8C2ED87C)->v)) & (~((int)0x1 << (int)t0)));
                }
            }
            *(unsigned int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x24)) = 0xFFFFFFFF;
        }
        t0 = *(int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x28));
        if ((unsigned int)((0x1 & (t0 + 0x1)) + 0x2) < (unsigned int)((((struct o4_int *)0x8C2ED87C)->v))) {
            if (((((struct o28_int *)0x8C2ED87C)->v)) != 0) {
                (((struct o1C_uint *)0x8C2ED87C)->v) = (((((struct o1C_int *)0x8C2ED87C)->v)) | ((int)0x1 << (int)((0x1 & (t0 + 0x1)) + 0x2)));
            } else {
                (((struct o10_uint *)0x8C2ED87C)->v) = (((((struct o10_int *)0x8C2ED87C)->v)) & (~((int)0x1 << (int)((0x1 & (t0 + 0x1)) + 0x2))));
            }
        }
        (((struct o10_uint *)0x8C2EE6F8)->v) = 0xFFFFFFFF;
        *(unsigned int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x28)) = ((0x1 & (t0 + 0x1)) + 0x2);
        (((struct oC_uint *)0x8C2EE6F8)->v) = 0x0;
        FUN_8c0d54a0(((((struct o4_int *)0x8C2EE6F8)->v)), ((0x1 & (t0 + 0x1)) + 0x2), 0xFFFFFFFF, ((0x1 & (t0 + 0x1)) + 0x2));
    return;
    }
}



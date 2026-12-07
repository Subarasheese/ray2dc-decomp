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

int FUN_8c09f1a0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[90];
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register int t22;
    register int t35;
    register int t36;
    register int t39;
    register int t52;
    register int t53;
    int t24;
    int t41;

    *(float *)(((int)stk + 0)) = f4;
    FUN_0c187a88((0xEC + ((int)stk + 0)), (*(int *)((a4 + 0xC))), 0x7C, a7);
    *(float *)(((int)stk + 276)) = (*(float *)(((int)stk + 0)));
    FUN_8c076800((*(int *)((a4 + 0x1C))), (((int)stk + 0) + 0x1C));
    *(unsigned int *)(((int)stk + 40)) = (0xEC + ((int)stk + 0));
    FUN_8c09e064((((int)stk + 0) + 0x1C));
    FUN_8c09ea62((((int)stk + 0) + 0x1C));
    if ((*(signed char *)0x8C0CBA28) != 0) {
        FUN_8c05e612((((int)stk + 0) + 0x10), ((*(int *)((a4 + 0x8))) + 0x10), (a4 + 0x20));
        FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)((a4 + 0x8))) + 0x10), (((int)stk + 0) + 0x48));
        u12 = *(float *)(((int)stk + 16));
        u13 = *(float *)(((int)stk + 20));
        u14 = *(float *)(((int)stk + 24));
        u15 = *(float *)(((int)stk + 4));
        u16 = *(float *)(((int)stk + 8));
        u17 = (u13 * u13);
        u17 = u17 + u12 * u12;
        u18 = *(float *)(((int)stk + 12));
        u19 = u17;
        u19 = u19 + u14 * u14;
        u20 = (u16 * u16);
        u20 = u20 + u15 * u15;
        u21 = u20;
        u21 = u21 + u18 * u18;
        if (!(_builtin_sqrtf(u19) > _builtin_sqrtf(u21))) {
            t22 = *(int *)((a4 + 0x8));
            t35 = 0x0;
            if ((((unsigned char)(*(signed char *)((t22 + 0x75))) & 4) != 0) && (t24 = (((struct o60_int *)(t22))->v), t24 == 1)) {
                t35 = 0x3;
                if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
                    t35 = 0x2;
                }
            }
            t36 = FUN_8c0a027a((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x48), t35);
            if ((signed char)t36 != 0) {
                return 0x0;
            }
            FUN_8c05e6ea((a4 + 0x2C), (((int)stk + 0) + 0x48));
            FUN_8c05e6ea((0xAC + a4), (0xC8 + ((int)stk + 0)));
            return 0x1;
        }
        return 0x0;
    }
    t39 = *(int *)((a4 + 0x8));
    t52 = 0x0;
    if ((((unsigned char)(*(signed char *)((t39 + 0x75))) & 4) != 0) && (t41 = (((struct o60_int *)(t39))->v), t41 == 1)) {
        t52 = 0x3;
        if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
            t52 = 0x2;
        }
    }
    t53 = FUN_8c0a027a((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x48), t52);
    if ((signed char)t53 != 0) {
        return 0x0;
    }
    FUN_8c05e6ea((a4 + 0x2C), (((int)stk + 0) + 0x48));
    FUN_8c05e6ea((0xAC + a4), (0xC8 + ((int)stk + 0)));
    return 0x1;
}

int FUN_8c055ae2(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)((a5 + 0x4))) + 0x20));
    FUN_8c094752((*(int *)((t0 + 0x4))));
    if ((*(signed char *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x4))) + 0x24))) != 0) {
        t1 = (FUN_8c094816(a4, (*(int *)((t0 + 0x4)))));
    } else {
        t1 = (FUN_8c09479e(a4, (*(int *)((t0 + 0x4)))));
    }
    if ((*(int *)(((*(int *)((a5 + 0x4))) + 0x1C))) != 0) {
        t0 = *(int *)(((*(int *)((a5 + 0x4))) + 0x1C));
        t2 = FUN_8c050bb2(t0);
        if ((unsigned char)t2 != 0) {
            t2 = FUN_8c050bbc(t0);
            if ((unsigned char)t2 != 0) {
                *(unsigned int *)((a5 + 0x30)) = ((*(int *)((a5 + 0x30))) | 0x20000);
            } else {
                *(unsigned int *)((a5 + 0x30)) = ((*(int *)((a5 + 0x30))) & 0xFFFDFFFF);
            }
            return (unsigned char)t2;
        }
        t2 = fn_hMSLightGetLightNodeInSector(t0);
        FUN_8c09488e(t2);
        t2 = fn_hMSLightGetLightNodeInSector(t0);
        return FUN_8c0948da(a4, t2);
    }
    return t1;
}

int FUN_8c03a680(int a4)
{

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    R4 = a4;
    *(unsigned int *)((R4 + 0x4)) = 0x0;
    v0_0 = FUN_8c03a5dc((*(int *)((R4 + 0x14))));
    (((struct o18_uchar *)(R4))->v) = v0_0;
    v0_2 = (v0_0);
    v0_0 = (R4);
    v0_1 = (0x12);
    if ((((*(int *)((R4 + 0x14))) & 0x8000000) != 0x8000000)) goto L_8C03A6AE;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) & 0xF700FFFF);
    v0_2 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x4)) = (v0_2 | 0x40);
    v0_2 = ((v0_2 | 0x40));
    L_8C03A6AE:;
    R4 = (0xF000000);
    if ((((*(int *)((v0_0 + 0x14))) & 0xF000000) == 0x1000000)) goto L_8C03A6F2;
    if ((((*(int *)((v0_0 + 0x14))) & R4) == 0x2000000)) goto L_8C03A6D0;
    v0_1 = (0x8);
    if (!((((*(int *)((v0_0 + 0x14))) & R4) != 0x3000000))) goto L_8C03A6D0;
    v0_2 = (0x4000000);
    if ((((*(int *)((v0_0 + 0x14))) & R4) != 0x4000000)) goto L_8C03A6E8;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) | v0_1);
    goto L_8C03A774;
    L_8C03A6D0:;
    v0_2 = (((*(int *)((v0_0 + 0x4))) | v0_1));
    L_8C03A708:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_2;
    L_8C03A774:;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) & 0xFFFF);
    return v0_2;
    L_8C03A6E8:;
    if (!((((*(int *)((v0_0 + 0x14))) & R4) != 0x5000000))) goto L_8C03A6F2;
    if ((((*(int *)((v0_0 + 0x14))) & R4) != 0x6000000)) goto L_8C03A760;
    v0_2 = (((*(int *)((v0_0 + 0x4))) | 0x20));
    goto L_8C03A708;
    L_8C03A6F2:;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) | v0_1);
    goto L_8C03A774;
    L_8C03A760:;
    v0_2 = (0x7000000);
    if (((R4 & (*(int *)((v0_0 + 0x14)))) != 0x7000000)) goto L_8C03A774;
    *(unsigned int *)((v0_0 + 0x4)) = (((*(int *)((v0_0 + 0x4))) | v0_1) | 0x200);
    goto L_8C03A774;
}

int FUN_8c071d06(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t2;
    register float u7;
    register float u10;
    register int t12;
    register float u16;
    register float u19;
    register float u25;
    register int t27;
    register float u32;
    register float u35;
    register int t37;
    register float u41;
    register float u44;
    register float u50;
    register float u59;
    register int t64;
    register int t52;
    register float u54;
    register float u56;

    t0 = *(int *)((a4 + 0x34));
    if (t0 != 0) {
        if (t0 == a5) {
            FUN_8c05e6ea(((int)stk + 0), t0);
            t2 = *(int *)((a4 + 0x24));
            u7 = (((((struct o10_float *)(t2))->v)) * (*(float *)(((int)stk + 4))));
            u7 = u7 + (*(float *)(((int)stk + 0))) * ((((struct o4_float *)(t2))->v));
            u10 = u7;
            u10 = u10 + (*(float *)(((int)stk + 8))) * ((((struct o1C_float *)(t2))->v));
            *(float *)((a5 + 0x0)) = u10;
            t12 = *(int *)((a4 + 0x24));
            u16 = (((((struct o14_float *)(t12))->v)) * (*(float *)(((int)stk + 4))));
            u16 = u16 + (*(float *)(((int)stk + 0))) * ((((struct o8_float *)(t12))->v));
            u19 = u16;
            u19 = u19 + (*(float *)(((int)stk + 8))) * ((((struct o20_float *)(t12))->v));
            (((struct o4_float *)(a5))->v) = u19;
            t52 = *(int *)((a4 + 0x24));
            u25 = (((((struct o18_float *)(t52))->v)) * (*(float *)(((int)stk + 4))));
            u25 = u25 + (*(float *)(((int)stk + 0))) * ((((struct oC_float *)(t52))->v));
            u54 = (*(float *)(((int)stk + 8)));
            u56 = u25;
        } else {
            t27 = *(int *)((a4 + 0x24));
            u32 = (((((struct o10_float *)(t27))->v)) * ((((struct o4_float *)(t0))->v)));
            u32 = u32 + (*(float *)((t0 + 0x0))) * ((((struct o4_float *)(t27))->v));
            u35 = u32;
            u35 = u35 + ((((struct o8_float *)(t0))->v)) * ((((struct o1C_float *)(t27))->v));
            *(float *)((a5 + 0x0)) = u35;
            t37 = *(int *)((a4 + 0x24));
            u41 = (((((struct o14_float *)(t37))->v)) * ((((struct o4_float *)(t0))->v)));
            u41 = u41 + (*(float *)((t0 + 0x0))) * ((((struct o8_float *)(t37))->v));
            u44 = u41;
            u44 = u44 + ((((struct o8_float *)(t0))->v)) * ((((struct o20_float *)(t37))->v));
            (((struct o4_float *)(a5))->v) = u44;
            t52 = *(int *)((a4 + 0x24));
            u50 = (((((struct o18_float *)(t52))->v)) * ((((struct o4_float *)(t0))->v)));
            u50 = u50 + (*(float *)((t0 + 0x0))) * ((((struct oC_float *)(t52))->v));
            u54 = ((((struct o8_float *)(t0))->v));
            u56 = u50;
        }
        u59 = u56;
        u59 = u59 + u54 * ((((struct o24_float *)(t52))->v));
        (((struct o8_float *)(a5))->v) = u59;
        t64 = (FUN_8c05e5f4(a5, a5, ((*(int *)((a4 + 0x24))) + 0x58)));
    } else {
        t64 = (FUN_8c05e6ea(a5, ((*(int *)((a4 + 0x24))) + 0x58)));
    }
    return t64;
}

int FUN_8c09d5ac(int a4, int a5, int a6, int a7)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R9;
    register int R10;
    register int R11;
    register int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_1 = a7;
    v0_4 = R13;
    v0_5 = R12;
    v0_6 = R11;
    v0_7 = R10;
    R10 = (0x0);
    R11 = (v0_2);
    R12 = (v0_3);
    R13 = (v0_1);
    v0_1 = (v0_0);
    v0_2 = (0x0);
    if ((v0_0 != 0)) goto L_8C09D5CC;
    L_8C09D6A0:;
    return R0;
    L_8C09D5CC:;
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_0 = (v0_4);
    v0_3 = (0x1);
    if ((v0_4 == 0)) goto L_8C09D626;
    L_8C09D5D4:;
    v0_4 = (*(int *)((v0_0 + 0xC))) != R11;
    if (v0_4) goto L_8C09D620;
    *(unsigned int *)((v0_0 + 0x14)) = R13;
    *(unsigned int *)((v0_0 + 0x10)) = R13;
    *(unsigned int *)((v0_0 + 0x1C)) = R12;
    *(unsigned int *)((v0_0 + 0x18)) = R12;
    v0_2 = (v0_3);
    L_8C09D626:;
    if (((signed char)v0_2 != 0)) goto L_8C09D6A0;
    v0_2 = FUN_8c09d818(R11, R12, R13);
    R0 = (v0_2);
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C09D6A0;
    v0_2 = (*(int *)((v0_0 + 0x0))) == 0;
    if (v0_2) goto L_8C09D646;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C09D646:;
    v0_2 = (*(int *)((v0_0 + 0x4))) == 0;
    if (v0_2) goto L_8C09D652;
    *(unsigned int *)(((*(int *)((v0_0 + 0x4))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C09D652:;
    v0_2 = (*(int *)((v0_0 + 0x8))) == 0;
    if (v0_2) goto L_8C09D67C;
    v0_2 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) - 1);
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x0))) != v0_0;
    if (v0_2) goto L_8C09D66E;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C09D66E:;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x4))) != v0_0;
    if (v0_2) goto L_8C09D67C;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C09D67C:;
    *(unsigned int *)((v0_0 + 0x0)) = R10;
    *(unsigned int *)((v0_0 + 0x4)) = R10;
    *(unsigned int *)((v0_0 + 0x8)) = R10;
    *(unsigned int *)((v0_0 + 0x0)) = R10;
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_1 + 0x4)));
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    v0_2 = (*(int *)((v0_1 + 0x0))) != 0;
    if (v0_2) goto L_8C09D694;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    L_8C09D698:;
    *(unsigned int *)((v0_1 + 0x4)) = v0_0;
    *(unsigned int *)((v0_1 + 0x8)) = ((*(int *)((v0_1 + 0x8))) + 0x1);
    goto L_8C09D6A0;
    L_8C09D694:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x4))) + 0x0)) = v0_0;
    goto L_8C09D698;
    L_8C09D620:;
    v0_4 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C09D5D4;
    goto L_8C09D626;
}

int FUN_8c0106c2(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c010658(a4, 0x8C0B6C88);
    if (t0 == 0) {
        if ((a5 & 1) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o0_uchar *)0x8C0F46E0)->v) = a5;
        return 0x0;
    }
    t0 = FUN_8c010658(a4, 0x8C0B6C90);
    if (t0 == 0) {
        if ((a5 & 2) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o1_uchar *)0x8C0F46E0)->v) = a5;
        return 0x1;
    }
    t0 = FUN_8c010658(a4, 0x8C0B6C98);
    if (t0 == 0) {
        if ((a5 & 2) == 0) {
            return 0xFFFFFFFF;
        }
        (((struct o2_uchar *)0x8C0F46E0)->v) = a5;
        return 0x2;
    }
    
    t0 = 0x0;
    if ((a5 & 2) != 0) {
        t0 = 0x1;
    }
    t1 = 0x0;
    if ((a5 & 4) != 0) {
        t1 = 0x2;
    }
    
    return (FUN_8c010434(a4, ((0x0 | t0) | t1)));
}

int FUN_8c05b9c0(int a4, int a5, int a6)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_6 = a4;
    v0_3 = a5;
    v0_0 = a6;
    v0_4 = (0x8C2E2540);
    if ((((((struct o0_short *)0x8C0C879C)->v)) != 0)) goto L_8C05B9D6;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1001;
    L_8C05BAAA:;
    v0_5 = (0x7FFF);
    L_8C05BAB8:;
    return v0_5;
    L_8C05B9D6:;
    v0_1 = ((short)v0_6);
    if (((int)(short)v0_6 < 0)) goto L_8C05B9E2;
    if (!(((int)v0_1 <= (int)0xB))) goto L_8C05B9E2;
    if ((((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)v0_1)) != 0)) goto L_8C05BA00;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1002;
    goto L_8C05BAAA;
    L_8C05B9E2:;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1005;
    goto L_8C05BAAA;
    L_8C05BA00:;
    v0_5 = ((short)v0_3);
    v0_2 = (0x8C2E2574);
    v0_1 = (((short)v0_6 << 2));
    v0_4 = (0x8C2E2544);
    w0_0 = ((1.0f + 1.0f));
    if (((short)v0_3 == 1)) goto L_8C05BA40;
    if ((v0_5 == 2)) goto L_8C05BA72;
    goto L_8C05BAAA;
    L_8C05BA72:;
    v0_3 = *(int *)((v0_4 + v0_1));
    v0_4 = *(short *)(((0x16 + (*(int *)((v0_2 + v0_1)))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_1 = *(short *)(((0x16 + v0_3) + 0x0));
    v0_2 = *(short *)(((0x14 + (*(int *)(((int)stk + 0)))) + 0x0));
    w0_1 = ((float)v0_4);
    w0_2 = (((float)(v0_1 - v0_2) / w0_0));
    FPUL_ = ((v0_2 + v0_1));
    L_8C05BAA2:;
    w0_0 = (((float)FPUL_ / w0_0));
    *(float *)((v0_0 + 0x0)) = ((w0_1 - w0_0) / w0_2);
    v0_5 = (0x0);
    goto L_8C05BAB8;
    L_8C05BA40:;
    v0_3 = *(int *)((v0_4 + v0_1));
    v0_4 = *(short *)(((0x14 + (*(int *)((v0_2 + v0_1)))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_1 = *(short *)(((0xE + v0_3) + 0x0));
    v0_2 = *(short *)(((0xC + (*(int *)(((int)stk + 0)))) + 0x0));
    w0_1 = ((float)v0_4);
    w0_2 = (((float)(v0_1 - v0_2) / w0_0));
    FPUL_ = ((v0_2 + v0_1));
    goto L_8C05BAA2;
}

int FUN_8c05cc40(int a4, int a5)
{
    int stk[2];

    register int R2;
    register int R3;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_5 = a4;
    v0_6 = a5;
    *(unsigned char *)(((int)stk + 0)) = v0_6;
    *(unsigned char *)(((int)stk + 4)) = 0x0;
    v0_3 = *(int *)((v0_5 + 0x4));
    v0_0 = (0x0);
    v0_1 = (v0_3);
    v0_2 = (v0_5);
    if (((*(short *)((v0_3 + 0x0))) != 0xFFFFF017)) goto L_8C05CD2A;
    v0_6 = (*(short *)(((v0_1 + 0x8) + 0x0)));
    v0_5 = (0xF);
    v0_3 = (0x1);
    v0_1 = ((v0_1 + 0x10));
    v0_4 = (0xA);
    v0_6 = v0_6;
    if ((0x1 == 0)) goto L_8C05CCA8;
    v0_7 = (short)(FUN_8c089b34(v0_6, (*(int *)0x8C0C694C))) == 0x7FFE;
    if (v0_7) goto L_8C05CCA8;
    L_8C05CC8A:;
    v0_7 = (unsigned int)(v0_4 + 0x1) > (unsigned int)v0_5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_8C05CD2A;
    v0_7 = (short)(FUN_8c089b34(v0_6, (*(int *)((((v0_4 - 10) << 2) + 0x8C0C694C))))) != 0x7FFE;
    if (v0_7) goto L_8C05CC8A;
    L_8C05CCA8:;
    if (((unsigned int)v0_4 > (unsigned int)v0_5)) goto L_8C05CD2A;
    v0_5 = FUN_8c05cb20(0xFFFFF017, v0_6, (*(short *)((((v0_4 << 2) << 1) + 0x8C0C6A68))));
    v0_7 = *(signed char *)(((int)stk + 0));
    v0_5 = (v0_5);
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 != 0)) goto L_8C05CCCA;
    v0_0 = (v0_3);
    L_8C05CD16:;
    if (((unsigned char)v0_0 == 0)) goto L_8C05CD2A;
    *(unsigned short *)((v0_1 + 0x0)) = (*(short *)((((v0_4 << 2) << 1) + 0x8C0C6A68)));
    *(unsigned char *)(((int)stk + 4)) = v0_3;
    v0_4 = (((v0_4 << 2) << 1));
    L_8C05CD2A:;
    return (*(signed char *)(((int)stk + 4)));
    L_8C05CCCA:;
    v0_7 = (v0_6);
    if ((v0_6 != 2)) goto L_8C05CD00;
    if ((v0_5 == 0)) goto L_8C05CCD8;
    if ((v0_5 != v0_2)) goto L_8C05CD16;
    L_8C05CCD8:;
    v0_0 = (v0_3);
    goto L_8C05CD16;
    L_8C05CD00:;
    if ((v0_7 != 1)) goto L_8C05CD16;
    v0_0 = (v0_3);
    if ((v0_5 == 0)) goto L_8C05CD16;
    if ((v0_5 == v0_2)) goto L_8C05CD16;
    *(unsigned short *)((((*(int *)((v0_5 + 0x4))) + 0x10) + 0x0)) = (*(short *)((v0_1 + 0x0)));
    goto L_8C05CD16;
}

int MEC_fn_vSetPlatformLink(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (((*(int *)((a4 + 0x8))) & 0x40000000) == 0) {
        (((struct o2A8_uint *)(a4))->v) = a6;
        if ((*(int *)((a5 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = (*(int *)((a5 + 0x18)));
        }
        if ((*(int *)((a5 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x18))) + 0x14)) = (*(int *)((a5 + 0x14)));
        }
        if ((*(int *)((a5 + 0x1C))) != 0) {
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0x8))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0x8)) = (*(int *)((a5 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0xC))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = (*(int *)((a5 + 0x18)));
            }
        }
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        if ((*(int *)((a5 + 0x14))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = (*(int *)((a5 + 0x18)));
        }
        if ((*(int *)((a5 + 0x18))) != 0) {
            *(unsigned int *)(((*(int *)((a5 + 0x18))) + 0x14)) = (*(int *)((a5 + 0x14)));
        }
        if ((*(int *)((a5 + 0x1C))) != 0) {
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0x8))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0x8)) = (*(int *)((a5 + 0x14)));
            }
            if ((*(int *)(((*(int *)((a5 + 0x1C))) + 0xC))) == a5) {
                *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = (*(int *)((a5 + 0x18)));
            }
        }
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        *(unsigned int *)((a5 + 0x14)) = 0x0;
        *(unsigned int *)((a5 + 0x18)) = (*(int *)((a6 + 0xC)));
        *(unsigned int *)((a5 + 0x1C)) = a6;
        if ((*(int *)((a6 + 0x8))) == 0) {
            *(unsigned int *)((a6 + 0x8)) = a5;
        } else {
            *(unsigned int *)(((*(int *)((a6 + 0xC))) + 0x14)) = a5;
        }
        *(unsigned int *)((a6 + 0xC)) = a5;
        *(unsigned int *)((a6 + 0x10)) = ((*(int *)((a6 + 0x10))) + 0x1);
        t0 = 0x2A8;
    }
    return t0;
}

int SND_fn_vPauseAllSnd(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t8 = 0x0;
    t9 = 0x8C2D4128;
    for (;;) {
        if (((*(int *)((t9 + 0x14))) != 0) && ((t0 = *(int *)((t9 + 0x8)), t0 == 0) && (t1 = *(int *)((t9 + 0x1C)), t1 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0C6EE4);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (SND_fn_vPauseTransitionSnd(t9));
            } else {
                t10 = (((int (*)(int, int, int, int))(SND_fn_vPauseSnd))(t9, a5, a6, a7));
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t2 = *(int *)((t9 + 0x8)), t2 == 0) && (t3 = *(int *)((t9 + 0x1C)), t3 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0C6EE4);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (SND_fn_vPauseTransitionSnd(t9));
            } else {
                t10 = (((int (*)(int))(SND_fn_vPauseSnd))(t9));
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t4 = *(int *)((t9 + 0x8)), t4 == 0) && (t5 = *(int *)((t9 + 0x1C)), t5 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0C6EE4);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (SND_fn_vPauseTransitionSnd(t9));
            } else {
                t10 = (((int (*)(int))(SND_fn_vPauseSnd))(t9));
            }
        } else {
            t12 = t11;
        }
        t9 = (t9 + 0x20);
        t11 = t12;
        t11 = (*(int *)((t9 + 0x14)));
        t8 = (t8 + 0x1);
        if ((t11 != 0) && ((t6 = *(int *)((t9 + 0x8)), t6 == 0) && (t7 = *(int *)((t9 + 0x1C)), t7 == 0))) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)0x8C0C6EE4);
            t11 = (*(int *)((t9 + 0x10)));
            if (t11 != 0) {
                t10 = (SND_fn_vPauseTransitionSnd(t9));
            } else {
                t10 = (((int (*)(int))(SND_fn_vPauseSnd))(t9));
            }
        } else {
            t12 = t11;
        }
        t8 = (t8 + 0x1);
        t11 = t12;
        t9 = (t9 + 0x20);
        if ((int)t8 >= (int)0x40) {
            break;
        }
    }
    *(unsigned int *)0x8C0C6EE4 = ((*(int *)0x8C0C6EE4) + 0x1);
    return t10;
}

int FUN_8c03703a(int a4, int a5)
{
    int t0;
    register int t1;
    register float u0;

    if (a4 == 0) {
        t1 = (*(int *)0x8C140E4C);
    } else {
        *(unsigned int *)0x8C140E4C = a4;
        t1 = a4;
    }
    if (((unsigned char)a5 != 0) && (t0 = (((struct oF0_int *)(t1))->v), t0 != 0xDE)) {
        (((struct o0_uchar *)0x8C0C52DC)->v) = 0x1;
        (((struct o4_float *)0x8C0C52DC)->v) = 1.19999993f;
        (((struct o8_float *)0x8C0C52DC)->v) = 0.833333313f;
        (((struct oF0_uint *)(t1))->v) = 0x1;
    } else {
        (((struct o0_uchar *)0x8C0C52DC)->v) = 0x0;
        (((struct o4_float *)0x8C0C52DC)->v) = 1.0f;
        (((struct o8_float *)0x8C0C52DC)->v) = 1.0f;
        (((struct oF0_uint *)(t1))->v) = 0x0;
    }
    t0 = *(int *)((t1 + 0x8));
    if ((t0 != 100) && (t0 != 101)) {
        if ((t0 == 102) || (t0 == 103)) {
            u0 = (((struct o0_float *)0x8C0371C8)->v);
            (((struct o78_float *)(t1))->v) = (((((struct o4_float *)0x8C0C52DC)->v)) * u0);
            (((struct o7C_float *)(t1))->v) = u0;
        }
    } else {
        (((struct o78_float *)(t1))->v) = 1.0f;
        (((struct o7C_float *)(t1))->v) = 1.0f;
    }
    (((struct o80_float *)(t1))->v) = ((((struct o4_float *)0x8C0371C8)->v));
    (((struct o84_float *)(t1))->v) = ((((struct o8_float *)0x8C0371C8)->v));
    (((struct oEC_float *)(t1))->v) = (((((struct o7C_float *)(t1))->v)) / ((((struct o78_float *)(t1))->v)));
    (((struct oC_uchar *)0x8C0C52DC)->v) = 0x1;
    return 0xEC;
}

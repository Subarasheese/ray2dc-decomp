struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o4_float { char p[0x4]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);
int FUN_8c0518c0(int);
int FUN_8c0518d6(int);
int FUN_8c0518ea(int);
int FUN_8c051902(int);
int FUN_8c051940(int, int);
int FUN_8c05197e(int, int);
int FUN_8c0519b8(int, int);
int FUN_8c051a0a(int, int);
int FUN_8c051a5a(int, int);
int FUN_8c051ac6(int, int, int, int);
int FUN_8c051b6c(int, int);
int FUN_8c051bd8(int, int, int);
int FUN_8c055032(int);
int FUN_8c055c1a(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
float FUN_8c0686fc(float);
int FUN_8c070b80(int, int, int, int, int);
int FUN_8c070bd6(int, int, int, int);
int FUN_8c070c2a(int, int, int, int);
int FUN_8c070c80(int, int, int, int);
int FUN_8c071592(int);
int FUN_8c071596(int, int, int);
int FUN_8c0716e0(int);
int FUN_8c083140(int, int, int);
int FUN_8c0932d8(int);
int FUN_8c0932dc(int);
int FUN_8c093320(int);
int FUN_8c093324(int);
int FUN_8c09341a(int);
int FUN_8c09d940(int, int);
float FUN_8c09d94e(int);
int FUN_8c09d954(int, int);
int FUN_8c0a1746(int);
int FUN_8c0ae5a8(int, int);
int FUN_8c0ae936(int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, float);
int GAM_fn_lGetNbPersoActive(void);
int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetScaleMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vInvertIsoMatrix(int, int, int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
extern float _builtin_sqrtf(float);
float cos(float);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_hGetNearestActorInSectorWithAnyCustombit(int a4, int a5, int a6, float f4, float f5, float f6);
int fn_hIsThisZoneActive(int, int, int);
int fn_hIsTypeExistsInGeoObj(int, int);
int fn_lGetZdxListNumberOfElements(int, int);
int fn_p_stCapabilityFunction(int a4, int a5, int a6, int a7);
int fn_p_stCloserWPInGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stCode4PersoLePlusProche(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int fn_p_stCode4PointsDair(int a4, int a5, int a6, int a7);
int fn_p_stCode4PointsDeMagie(int a4, int a5, int a6, int a7);
int fn_p_stDotProduct(int a4, int a5, int a6, int a7);
int fn_p_stGetNbActivePerso(int a4, int a5, int a6);
int fn_p_stGetNbFrame(int a4, int a5, int a6);
int fn_p_stGetSPOCoordinates(int a4, int a5, int a6, int a7);
int fn_p_stGetScrollSpeed(int a4, int a5, int a6, int a7);
int fn_p_stGetSituationOnRail(int a4, int a5, int a6, int a7, float f4, float f5);
int fn_p_stGraphFunction(int a4, int a5, int a6, int a7);
int fn_p_stMiscFuncOnTypeOfWP(int a4, int a5, int a6, int a7);
int fn_p_stPersoCapabilityFunction(int a4, int a5, int a6);
int fn_p_stTractionFactorFunction(int a4, int a5, int a6);
int fn_p_stTravelOnAGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stVectorOperations(int a4, int a5, int a6, int a7);
int fn_p_stWayFunction(int a4, int a5, int a6, int a7);
float fn_vInternGetZDxCenter(int a4, int a5, int a6, int a7, int a8);
int fn_vOnAIErm_M_UpdateLastError(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int fn_p_stCode4PointsDair(int a4, int a5, int a6, int a7)
{
    int stk[5];

    register int R2;
    register int R3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_4 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_3 = *(int *)(((v0_4 - 12) + 0x0));
    v0_2 = (v0_3);
    v0_0 = (v0_4);
    v0_1 = (0x8C2E7608);
    v0_4 = (v0_3);
    w0_0 = (0.0f);
    w0_2 = (1.0f);
    w0_1 = (-1.0f);
    if ((v0_3 == 108)) goto L_8C0AE39E;
    if ((v0_2 == 109)) goto L_8C0AE3A2;
    if ((v0_2 == 112)) goto L_8C0AE3A8;
    if ((v0_2 == 110)) goto L_8C0AE3AA;
    if ((v0_2 == 113)) goto L_8C0AE3EC;
    if ((v0_2 == 111)) goto L_8C0AE3EE;
    L_8C0AE438:;
    return v0_0;
    L_8C0AE3EE:;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(a4, v0_0, (((int)stk + 0) + 0x4), a7, w0_1)));
    v0_2 = (*(int *)(((int)stk + 16))) != 8;
    w0_1 = (w0_2);
    if (v0_2) goto L_8C0AE408;
    w0_2 = ((*(float *)(((int)stk + 4))));
    L_8C0AE40E:;
    w0_3 = (((struct oC_float *)(v0_1))->v);
    w0_2 = (w0_1 * w0_2);
    v0_2 = (0x8);
    w0_1 = ((w0_3 + w0_2));
    if ((!(0.0f > (w0_3 + w0_2)))) goto L_8C0AE422;
    w0_1 = (w0_0);
    L_8C0AE422:;
    if ((!((*(float *)((v0_1 + v0_2))) > w0_1))) goto L_8C0AE42A;
    *(float *)((v0_1 + v0_2)) = w0_1;
    L_8C0AE42A:;
    v0_2 = (0xC);
    L_8C0AE42C:;
    *(float *)((v0_1 + v0_2)) = w0_1;
    L_8C0AE42E:;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_1;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x8;
    goto L_8C0AE438;
    L_8C0AE408:;
    v0_2 = *(int *)(((int)stk + 4));
    w0_2 = ((float)v0_2);
    FPUL_ = (v0_2);
    goto L_8C0AE40E;
    L_8C0AE3EC:;
    w0_2 = (w0_1);
    goto L_8C0AE3EE;
    L_8C0AE3AA:;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(a4, v0_0, (((int)stk + 0) + 0x4), a7, w0_1)));
    v0_2 = (*(int *)(((int)stk + 16))) != 8;
    w0_1 = (w0_2);
    if (v0_2) goto L_8C0AE3C4;
    w0_2 = ((*(float *)(((int)stk + 4))));
    L_8C0AE3CA:;
    w0_3 = (((struct o8_float *)(v0_1))->v);
    w0_2 = (w0_1 * w0_2);
    v0_2 = (0xC);
    w0_1 = ((w0_3 + w0_2));
    if ((!((w0_3 + w0_2) > ((((struct oC_float *)(v0_1))->v))))) goto L_8C0AE3E0;
    w0_1 = ((*(float *)((v0_1 + v0_2))));
    L_8C0AE3E8:;
    v0_2 = (0x8);
    goto L_8C0AE42C;
    L_8C0AE3E0:;
    if ((!(0.0f > w0_1))) goto L_8C0AE3E8;
    w0_1 = (w0_0);
    goto L_8C0AE3E8;
    L_8C0AE3C4:;
    v0_2 = *(int *)(((int)stk + 4));
    w0_2 = ((float)v0_2);
    FPUL_ = (v0_2);
    goto L_8C0AE3CA;
    L_8C0AE3A8:;
    w0_2 = (w0_1);
    goto L_8C0AE3AA;
    L_8C0AE3A2:;
    v0_2 = (0xC);
    L_8C0AE3A4:;
    w0_1 = ((*(float *)((v0_1 + v0_2))));
    goto L_8C0AE42E;
    L_8C0AE39E:;
    v0_2 = (0x8);
    goto L_8C0AE3A4;
}

int fn_p_stCode4PointsDeMagie(int a4, int a5, int a6, int a7)
{
    int stk[8];

    register int R1;
    register int R3;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    v0_0 = a4;
    v0_3 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_4 = *(int *)(((v0_3 - 12) + 0x0));
    v0_5 = (v0_4);
    v0_1 = (v0_3);
    v0_2 = (0x8C2E7608);
    v0_3 = (v0_4);
    if ((v0_4 == 102)) goto L_8C0AE53C;
    if ((v0_5 != 103)) goto L_8C0AE4A2;
    L_8C0AE590:;
    v0_0 = ((*(int *)((v0_2 + 0x4))));
    L_8C0AE592:;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = v0_0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x6;
    L_8C0AE59C:;
    return v0_1;
    L_8C0AE4A2:;
    if ((v0_5 == 104)) goto L_8C0AE4B6;
    if ((v0_5 == 105)) goto L_8C0AE4E8;
    if ((v0_5 == 106)) goto L_8C0AE50E;
    if ((v0_5 == 107)) goto L_8C0AE540;
    goto L_8C0AE59C;
    L_8C0AE540:;
    v0_3 = *(int *)((v0_2 + 0x4));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_3);
    if (v0_4) goto L_8C0AE580;
    w0_0 = *(float *)(((int)stk + 4));
    v0_0 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0AE582:;
    *(unsigned int *)((v0_2 + 0x4)) = (v0_3 - v0_0);
    if (((int)(v0_3 - v0_0) >= 0)) goto L_8C0AE590;
    *(unsigned int *)((v0_2 + 0x4)) = 0x0;
    goto L_8C0AE590;
    L_8C0AE580:;
    v0_0 = ((*(int *)(((int)stk + 4))));
    goto L_8C0AE582;
    L_8C0AE50E:;
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_3);
    if (v0_4) goto L_8C0AE52C;
    w0_0 = *(float *)(((int)stk + 4));
    v0_0 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0AE52E:;
    *(unsigned int *)((v0_2 + 0x0)) = (v0_3 - v0_0);
    if (((int)(v0_3 - v0_0) >= 0)) goto L_8C0AE53C;
    *(unsigned int *)((v0_2 + 0x0)) = 0x0;
    L_8C0AE53C:;
    v0_0 = ((*(int *)((v0_2 + 0x0))));
    goto L_8C0AE592;
    L_8C0AE52C:;
    v0_0 = ((*(int *)(((int)stk + 4))));
    goto L_8C0AE52E;
    L_8C0AE4E8:;
    v0_3 = *(int *)((v0_2 + 0x4));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_3);
    if (v0_4) goto L_8C0AE506;
    w0_0 = *(float *)(((int)stk + 4));
    v0_0 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0AE508:;
    *(unsigned int *)((v0_2 + 0x4)) = (v0_3 + v0_0);
    goto L_8C0AE590;
    L_8C0AE506:;
    v0_0 = ((*(int *)(((int)stk + 4))));
    goto L_8C0AE508;
    L_8C0AE4B6:;
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_3);
    if (v0_4) goto L_8C0AE4D4;
    w0_0 = *(float *)(((int)stk + 4));
    v0_0 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0AE4D6:;
    *(unsigned int *)((v0_2 + 0x0)) = (v0_3 + v0_0);
    if (((int)(v0_3 + v0_0) <= (int)(*(int *)((v0_2 + 0x4))))) goto L_8C0AE53C;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)((v0_2 + 0x4)));
    goto L_8C0AE53C;
    L_8C0AE4D4:;
    v0_0 = ((*(int *)(((int)stk + 4))));
    goto L_8C0AE4D6;
}

float fn_vInternGetZDxCenter(int _hCharacter, int _xMask, int _ucZoneType, int _bInGlobalCoordinates, int _p_stReturnVector)
{
    int stk[29];

    register int R3;
    register float F0;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    v0_8 = _hCharacter;
    v0_2 = _xMask;
    v0_0 = _ucZoneType;
    v0_1 = _bInGlobalCoordinates;
    *(unsigned short *)(((int)stk + 4)) = v0_2;
    *(unsigned char *)(((int)stk + 8)) = v0_1;
    *(unsigned char *)(((int)stk + 0)) = 0x0;
    v0_7 = fn_lGetZdxListNumberOfElements(v0_0, v0_8);
    v0_6 = (v0_7);
    v0_5 = (v0_7);
    v0_2 = (v0_8);
    v0_8 = (0x0);
    v0_3 = (_p_stReturnVector);
    v0_4 = (v0_0);
    v0_6 = (0x8C014EAA);
    if (((int)v0_7 > 0)) goto L_8C0AE6BC;
    L_8C0AE82A:;
    if (!(((*(signed char *)(((int)stk + 0))) == 0))) goto L_8C0AE922;
    v0_8 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x0));
    v0_7 = (((struct oA8_int *)(v0_8))->v);
    v0_6 = (0xA8);
    v0_5 = (v0_7);
    v0_8 = (v0_8);
    if ((v0_7 != 0)) goto L_8C0AE846;
    goto L_8C0AE922;
    L_8C0AE922:;
    return F0;
    L_8C0AE846:;
    v0_6 = *(int *)((v0_5 + 0x0));
    v0_7 = (v0_6);
    if (!((v0_6 != 0))) goto L_8C0AE91C;
    v0_8 = *(int *)((v0_7 + 0x0));
    v0_6 = (v0_8);
    if (((v0_8 & 8) != 0)) goto L_8C0AE85A;
    goto L_8C0AE91C;
    L_8C0AE91C:;
    v0_6 = *(int *)((v0_5 + 0x8));
    v0_5 = (v0_6);
    if ((v0_6 != 0)) goto L_8C0AE846;
    goto L_8C0AE922;
    L_8C0AE85A:;
    v0_8 = *(int *)((v0_7 + 0x30));
    v0_6 = (v0_8);
    if (((v0_8 & 2) != 0)) goto L_8C0AE91C;
    v0_6 = ((unsigned char)v0_4);
    v0_8 = ((FUN_8c09341a((*(int *)((v0_7 + 0x4))))));
    if (((unsigned char)v0_4 == 2)) goto L_8C0AE87E;
    if ((v0_6 == 0)) goto L_8C0AE888;
    if ((v0_6 == 3)) goto L_8C0AE8C0;
    if ((v0_6 == 1)) goto L_8C0AE8CA;
    v0_8 = (0x0);
    L_8C0AE8D6:;
    if ((v0_8 == 0)) goto L_8C0AE91C;
    v0_9 = fn_hIsTypeExistsInGeoObj(v0_8, (*(short *)(((int)stk + 4))));
    v0_6 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0AE91C;
    v0_8 = FUN_8c0ae5a8(v0_8, v0_3);
    *(unsigned char *)(((int)stk + 0)) = v0_8;
    v0_6 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 == 0)) goto L_8C0AE91C;
    POS_fn_vMulMatrixVertex(v0_3, (*(int *)((v0_7 + 0x24))), v0_3);
    v0_4 = *(signed char *)(((int)stk + 8));
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0AE922;
    POS_fn_vInvertMatrix((((int)stk + 0) + 0xC), (*(int *)((v0_2 + 0x24))), v0_0, v0_1);
    v0_6 = ((POS_fn_vMulMatrixVertex(v0_3, (((int)stk + 0) + 0xC), v0_3)));
    goto L_8C0AE922;
    L_8C0AE8CA:;
    v0_6 = ((FUN_8c093324(v0_8)));
    L_8C0AE8D0:;
    v0_8 = (v0_6);
    goto L_8C0AE8D6;
    L_8C0AE8C0:;
    v0_6 = ((FUN_8c093320(v0_8)));
    goto L_8C0AE8D0;
    L_8C0AE888:;
    v0_6 = ((FUN_8c0932d8(v0_8)));
    goto L_8C0AE8D0;
    L_8C0AE87E:;
    v0_6 = ((FUN_8c0932dc(v0_8)));
    goto L_8C0AE8D0;
    L_8C0AE6BC:;
    v0_9 = fn_hGetGeometricZdxOfTypeAtIndex(v0_4, v0_8, v0_2);
    v0_6 = (v0_9);
    v0_7 = (v0_9);
    if (!((v0_9 != 0))) goto L_8C0AE820;
    v0_9 = fn_hIsTypeExistsInGeoObj(v0_7, (*(short *)(((int)stk + 4))));
    v0_6 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0AE6E2;
    goto L_8C0AE820;
    L_8C0AE820:;
    v0_6 = (int)(v0_8 + 0x1) >= (int)v0_5;
    v0_8 = ((v0_8 + 0x1));
    if (v0_6) goto L_8C0AE82A;
    goto L_8C0AE6BC;
    L_8C0AE6E2:;
    v0_9 = fn_hIsThisZoneActive(v0_2, v0_4, v0_8);
    v0_6 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0AE6F4;
    goto L_8C0AE820;
    L_8C0AE6F4:;
    v0_7 = FUN_8c0ae5a8(v0_7, v0_3);
    *(unsigned char *)(((int)stk + 0)) = v0_7;
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 != 0)) goto L_8C0AE706;
    goto L_8C0AE820;
    L_8C0AE706:;
    v0_5 = *(signed char *)(((int)stk + 8));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0AE718;
    v0_6 = ((POS_fn_vMulMatrixVertex(v0_3, (*(int *)((v0_2 + 0x24))), v0_3)));
    goto L_8C0AE82A;
    L_8C0AE718:;
    v0_5 = *(int *)((v0_2 + 0x24));
    v0_8 = (v0_5);
    if (((int)(*(int *)((v0_5 + 0x0))) > (int)0x3)) goto L_8C0AE760;
    v0_5 = (0x1);
    L_8C0AE762:;
    if (((unsigned char)v0_5 != 0)) goto L_8C0AE82A;
    POS_fn_vGetScaleMatrix(v0_8, (((int)stk + 0) + 0x50), (((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x68));
    FUN_8c05e6ea((((int)stk + 0) + 0x44), v0_3);
    w0_0 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 72))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 80)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 76))) * (*(float *)(((int)stk + 104)));
    *(float *)((v0_3 + 0x0)) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 72))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 84)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 76))) * (*(float *)(((int)stk + 108)));
    (((struct o4_float *)(v0_3))->v) = w0_0;
    w0_1 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 72))));
    w0_1 = w0_1 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 88)));
    w0_0 = *(float *)(((int)stk + 76));
    w0_1 = w0_1;
    w0_1 = w0_1 + w0_0 * (*(float *)(((int)stk + 112)));
    (((struct o8_float *)(v0_3))->v) = w0_1;
    v0_6 = (0x8);
    F0 = (w0_0);
    goto L_8C0AE82A;
    L_8C0AE760:;
    v0_5 = (0x0);
    goto L_8C0AE762;
}

int fn_p_stCode4PersoLePlusProche(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[90];

    register int R1;
    register int R12;
    register float F0;
    register float F1;
    register float F2;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    v0_7 = a4;
    v0_1 = a5;
    v0_4 = a6;
    v0_5 = a7;
    w0_2 = f5;
    w0_3 = f6;
    w0_4 = f7;
    w0_5 = f8;
    w0_6 = f10;
    *(unsigned int *)(((int)stk + 60)) = v0_4;
    *(unsigned int *)(((int)stk + 72)) = 0x0;
    *(float *)(((int)stk + 44)) = 3.40282184e+38f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 40)) = -1.70141092e+38f;
    *(float *)(((int)stk + 56)) = 0.894399941f;
    *(float *)(((int)stk + 48)) = 0.447299987f;
    v0_8 = *(int *)0x8C0C76FC;
    v0_0 = ((*(int *)(((v0_1 - 12) + 0x0))));
    v0_3 = (v0_1);
    v0_6 = (v0_7);
    v0_7 = (0x0);
    v0_1 = (v0_8);
    v0_4 = (0x8C0C76FC);
    v0_2 = (0x0);
    w0_1 = (0.0f);
    w0_0 = (0.0f);
    w0_7 = (0.0f);
    if ((v0_8 == 0)) goto L_8C0AED66;
    *(unsigned int *)(((int)stk + 28)) = v0_1;
    *(unsigned int *)((v0_4 + 0x0)) = v0_7;
    L_8C0AED68:;
    v0_1 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, f9, w0_6);
    *(unsigned int *)(((int)stk + 32)) = v0_1;
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AED88;
    w0_8 = *(float *)(((int)stk + 344));
    v0_1 = ((int)w0_8);
    FPUL_ = ((int)w0_8);
    L_8C0AED8C:;
    v0_7 = (v0_0);
    if ((v0_0 == 119)) goto L_8C0AEDE0;
    if ((v0_7 == 118)) goto L_8C0AEDE0;
    if (!((v0_7 != 114))) goto L_8C0AEF56;
    if ((v0_7 != 116)) goto L_8C0AEDA6;
    goto L_8C0AEF56;
    L_8C0AEF56:;
    v0_7 = (v0_0);
    v0_3 = ((FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 28))) + 0x4))) + 0x20))))));
    if ((v0_0 != 114)) goto L_8C0AEF78;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 28))) + 0x24))), (0x130 + ((int)stk + 28)));
    L_8C0AF25C:;
    v0_4 = v0_0;
    *(int *)((int)stk + 24) = v0_4;
    v0_5 = v0_2;
    *(int *)((int)stk + 20) = v0_5;
    v0_6 = v0_1;
    *(int *)((int)stk + 16) = v0_6;
    v0_7 = v0_3;
    *(int *)((int)stk + 12) = v0_7;
    *(int *)((int)stk + 8) = (0xD8 + ((int)stk + 12));
    v0_8 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 4) = v0_8;
    *(int *)((int)stk + 0) = (0x148 + ((int)stk + 4));
    v0_5 = FUN_8c0ae936((*(int *)(((int)stk + 72))), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x28), (*(int *)(((int)stk + 28))), (0x148 + ((int)stk + 4)), v0_8, (0xD8 + ((int)stk + 12)), v0_7, v0_6, v0_5, v0_4, w0_0, w0_1, (*(float *)(((int)stk + 52))), (*(float *)(((int)stk + 56))), (*(float *)(((int)stk + 48))));
    v0_3 = *(int *)((v0_3 + 0x4));
    v0_4 = ((*(int *)((v0_3 + 0x24))));
    v0_6 = (v0_5);
    v0_7 = ((*(int *)((v0_3 + 0x20))));
    L_8C0AF306:;
    v0_3 = (v0_7);
    if (((int)v0_4 > 0)) goto L_8C0AF2C0;
    v0_2 = ((*(int *)(((int)stk + 60))));
    if ((v0_6 == 0)) goto L_8C0AF318;
    if (!(((*(int *)((v0_6 + 0x0))) == 2))) goto L_8C0AF318;
    v0_0 = ((*(int *)((v0_6 + 0x4))));
    goto L_8C0AF31E;
    L_8C0AF318:;
    v0_0 = (0x0);
    L_8C0AF31E:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    *(unsigned int *)(((*(int *)(((int)stk + 60))) + 0xC)) = 0xB;
    L_8C0AF330:;
    return (*(int *)(((int)stk + 32)));
    L_8C0AF2C0:;
    v0_9 = *(int *)((v0_3 + 0x4));
    v0_5 = v0_0;
    *(int *)((int)stk + 24) = v0_5;
    v0_7 = v0_2;
    *(int *)((int)stk + 20) = v0_7;
    v0_8 = v0_1;
    *(int *)((int)stk + 16) = v0_8;
    v0_9 = v0_9;
    *(int *)((int)stk + 12) = v0_9;
    *(int *)((int)stk + 8) = (0xD8 + ((int)stk + 12));
    v0_10 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 4) = v0_10;
    *(int *)((int)stk + 0) = (0x148 + ((int)stk + 4));
    v0_4 = ((v0_4 - 1));
    v0_6 = ((FUN_8c0ae936(v0_6, (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x28), (*(int *)(((int)stk + 28))), (0x148 + ((int)stk + 4)), v0_10, (0xD8 + ((int)stk + 12)), v0_9, v0_8, v0_7, v0_5, w0_0, w0_1, (*(float *)(((int)stk + 52))), (*(float *)(((int)stk + 56))), (*(float *)(((int)stk + 48))))));
    v0_7 = ((v0_3 + 0x8));
    goto L_8C0AF306;
    L_8C0AEF78:;
    if ((v0_7 != 116)) goto L_8C0AEFC0;
    v0_4 = *(int *)(((*(int *)(((int)stk + 28))) + 0x24));
    POS_fn_vGetTranslationVector(v0_4, (0x130 + ((int)stk + 28)));
    POS_fn_vGetRotationVector(v0_4, (((int)stk + 28) + 0x24), (((int)stk + 28) + 0x8), (((int)stk + 28) + 0x28));
    goto L_8C0AF25C;
    L_8C0AEFC0:;
    FUN_0c187a88((((int)stk + 28) + 0x30), (*(int *)(((*(int *)(((int)stk + 28))) + 0x24))), 0x68, v0_5);
    w0_8 = (0.0f);
    if (((*(float *)(((int)stk + 216))) != 0.0f)) goto L_8C0AEFEE;
    if (((*(float *)(((int)stk + 220))) != w0_8)) goto L_8C0AEFEE;
    if (((*(float *)(((int)stk + 224))) != 0.0f)) goto L_8C0AEFEE;
    L_8C0AF250:;
    POS_fn_vInvertIsoMatrix((0xC8 + ((int)stk + 28)), (((int)stk + 28) + 0x30), v0_4, v0_5);
    goto L_8C0AF25C;
    L_8C0AEFEE:;
    POS_fn_vGetRotationMatrix((((int)stk + 28) + 0x30), (0xB0 + ((int)stk + 28)), (0xA4 + ((int)stk + 28)), (0x98 + ((int)stk + 28)));
    *(float *)(((int)stk + 216)) = (-(*(float *)(((int)stk + 216))));
    *(float *)(((int)stk + 220)) = (-(*(float *)(((int)stk + 220))));
    *(float *)(((int)stk + 224)) = (-(*(float *)(((int)stk + 224))));
    w0_2 = *(float *)(((int)stk + 216));
    w0_4 = *(float *)(((int)stk + 220));
    w0_3 = *(float *)(((int)stk + 224));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = iaFsrra(w0_4);
    *(float *)(((int)stk + 192)) = (w0_3 * w0_2);
    *(float *)(((int)stk + 196)) = (w0_3 * (*(float *)(((int)stk + 220))));
    *(float *)(((int)stk + 200)) = (w0_3 * (*(float *)(((int)stk + 224))));
    v0_7 = !(((FUN_8c05e55c((0xA4 + ((int)stk + 28)), (0x98 + ((int)stk + 28)))) + -1.0f) > 0.0f);
    v0_6 = (0x8C05E55C);
    w0_2 = (-1.0f);
    if (v0_7) goto L_8C0AF0C0;
    w0_8 = (((FUN_8c05e55c((0xA4 + ((int)stk + 28)), (0x98 + ((int)stk + 28)))) + w0_2));
    L_8C0AF0D2:;
    if ((!(0.00199999986f > w0_8))) goto L_8C0AF1A0;
    w0_2 = ((*(float *)(((int)stk + 212))) * (*(float *)(((int)stk + 196))));
    *(float *)(((int)stk + 180)) = ((((*(float *)(((int)stk + 208))) * (*(float *)(((int)stk + 200))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 204))) * (*(float *)(((int)stk + 200))));
    *(float *)(((int)stk + 184)) = ((((*(float *)(((int)stk + 212))) * (*(float *)(((int)stk + 192))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 204))) * (*(float *)(((int)stk + 196))));
    w0_3 = ((*(float *)(((int)stk + 208))) * (*(float *)(((int)stk + 192))));
    *(float *)(((int)stk + 188)) = (w0_2 - w0_3);
    w0_4 = ((*(float *)(((int)stk + 200))) * (*(float *)(((int)stk + 184))));
    *(float *)(((int)stk + 204)) = ((((*(float *)(((int)stk + 196))) * (w0_2 - w0_3))) - w0_4);
    w0_2 = ((*(float *)(((int)stk + 192))) * (*(float *)(((int)stk + 188))));
    *(float *)(((int)stk + 208)) = ((((*(float *)(((int)stk + 200))) * (*(float *)(((int)stk + 180))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 196))) * (*(float *)(((int)stk + 180))));
    *(float *)(((int)stk + 212)) = ((((*(float *)(((int)stk + 192))) * (*(float *)(((int)stk + 184))))) - w0_2);
    L_8C0AF23C:;
    POS_fn_vSetRotationMatrix((((int)stk + 28) + 0x30), (0xB0 + ((int)stk + 28)), (0xA4 + ((int)stk + 28)), (0x98 + ((int)stk + 28)));
    goto L_8C0AF250;
    L_8C0AF1A0:;
    w0_2 = ((*(float *)(((int)stk + 200))) * (*(float *)(((int)stk + 184))));
    *(float *)(((int)stk + 204)) = ((((*(float *)(((int)stk + 196))) * (*(float *)(((int)stk + 188))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 192))) * (*(float *)(((int)stk + 188))));
    *(float *)(((int)stk + 208)) = ((((*(float *)(((int)stk + 200))) * (*(float *)(((int)stk + 180))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 196))) * (*(float *)(((int)stk + 180))));
    *(float *)(((int)stk + 212)) = ((((*(float *)(((int)stk + 192))) * (*(float *)(((int)stk + 184))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 212))) * (*(float *)(((int)stk + 196))));
    *(float *)(((int)stk + 180)) = ((((*(float *)(((int)stk + 208))) * (*(float *)(((int)stk + 200))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 204))) * (*(float *)(((int)stk + 200))));
    *(float *)(((int)stk + 184)) = ((((*(float *)(((int)stk + 212))) * (*(float *)(((int)stk + 192))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 208))) * (*(float *)(((int)stk + 192))));
    *(float *)(((int)stk + 188)) = ((((*(float *)(((int)stk + 204))) * (*(float *)(((int)stk + 196))))) - w0_2);
    goto L_8C0AF23C;
    L_8C0AF0C0:;
    w0_8 = (((-(FUN_8c05e55c((0xA4 + ((int)stk + 28)), (0x98 + ((int)stk + 28))))) + 1.0f));
    goto L_8C0AF0D2;
    L_8C0AEDA6:;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    goto L_8C0AF330;
    L_8C0AEDE0:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)(((*(int *)(((int)stk + 32))) + 0x4)))))(v0_6, (*(int *)(((int)stk + 32))), (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, 0.0f, w0_6);
    v0_3 = (v0_2);
    v0_2 = ((*(int *)((v0_2 + 0x4))));
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AEE00;
    w0_0 = ((*(float *)(((int)stk + 344))));
    L_8C0AEE0A:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))(v0_2))(v0_6, v0_3, (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, 0.0f, w0_6);
    v0_3 = (v0_2);
    v0_2 = ((*(int *)((v0_2 + 0x4))));
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AEE26;
    w0_1 = ((*(float *)(((int)stk + 344))));
    L_8C0AEE30:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))(v0_2))(v0_6, v0_3, (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, 0.0f, w0_6);
    v0_3 = (v0_2);
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AEE80;
    w0_8 = ((*(float *)(((int)stk + 344))));
    L_8C0AEE88:;
    *(float *)(((int)stk + 52)) = w0_8;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, 0.0f, w0_6);
    *(unsigned int *)(((int)stk + 32)) = v0_2;
    v0_2 = *(int *)(((0x13C + ((int)stk + 28)) + 0x4));
    (((struct oBC_uint *)(((int)stk + 28)))->v) = ((((struct o13C_int *)(((int)stk + 28)))->v));
    *(unsigned int *)(((0xBC + ((int)stk + 28)) + 0x4)) = v0_2;
    *(unsigned int *)(((0xBC + ((int)stk + 28)) + 0x8)) = (*(int *)(((0x13C + ((int)stk + 28)) + 0x8)));
    v0_2 = (0x1);
    if ((v0_0 != 119)) goto L_8C0AEF56;
    v0_3 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)(((*(int *)(((int)stk + 32))) + 0x4)))))(v0_6, (*(int *)(((int)stk + 32))), (0x13C + ((int)stk + 28)), v0_5, w0_7, w0_2, w0_3, w0_4, w0_5, 0.0f, w0_6);
    v0_3 = (v0_3);
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AEED4;
    w0_2 = ((*(float *)(((int)stk + 344))));
    L_8C0AEEDE:;
    *(float *)(((int)stk + 56)) = (cos((w0_2 * 0.0174532924f)));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (0x13C + ((int)stk + 28)), a7, *(int *)((int)stk + 28), *(int *)((int)stk + 28 + 4), *(int *)((int)stk + 28 + 8), *(int *)((int)stk + 28 + 12), *(int *)((int)stk + 28 + 16), *(int *)((int)stk + 28 + 20), *(int *)((int)stk + 28 + 24));
    *(unsigned int *)(((int)stk + 32)) = v0_3;
    w0_3 = (0.0174532924f);
    if (((*(int *)(((int)stk + 356))) != 8)) goto L_8C0AEF40;
    w0_2 = ((*(float *)(((int)stk + 344))));
    L_8C0AEF4A:;
    *(float *)(((int)stk + 48)) = (FUN_8c0686fc((w0_2 * w0_3)));
    goto L_8C0AEF56;
    L_8C0AEF40:;
    v0_3 = *(int *)(((int)stk + 344));
    w0_2 = ((float)v0_3);
    FPUL_ = (v0_3);
    goto L_8C0AEF4A;
    L_8C0AEED4:;
    v0_7 = *(int *)(((int)stk + 344));
    w0_2 = ((float)v0_7);
    FPUL_ = (v0_7);
    goto L_8C0AEEDE;
    L_8C0AEE80:;
    v0_2 = *(int *)(((int)stk + 344));
    w0_8 = ((float)v0_2);
    FPUL_ = (v0_2);
    goto L_8C0AEE88;
    L_8C0AEE26:;
    v0_7 = *(int *)(((int)stk + 344));
    w0_1 = ((float)v0_7);
    FPUL_ = (v0_7);
    goto L_8C0AEE30;
    L_8C0AEE00:;
    v0_7 = *(int *)(((int)stk + 344));
    w0_0 = ((float)v0_7);
    FPUL_ = (v0_7);
    goto L_8C0AEE0A;
    L_8C0AED88:;
    v0_1 = ((*(int *)(((int)stk + 344))));
    goto L_8C0AED8C;
    L_8C0AED66:;
    *(unsigned int *)(((int)stk + 28)) = v0_6;
    goto L_8C0AED68;
}

int fn_p_stGraphFunction(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t2;
    register int t4;
    register int t5;
    register int t7;
    register int t8;
    register int t9;
    register int t17;
    register int t21;
    register int t27;
    register int t29;
    register int t36;
    register int t41;
    register int t50;
    register int t63;

    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t4 = *(int *)((a6 + 0x0));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t7 = *(int *)((a6 + 0x0));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t9 = *(int *)((a6 + 0x0));
    if (t4 == 0) {
        if ((*(int *)(((int)stk + 12))) == 0x92) {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0xC)) = 0x2B;
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0xFFFFFFFF;
            *(unsigned int *)((a6 + 0xC)) = 0x6;
        }
        t63 = t8;
    } else {
        t17 = *(int *)(((int)stk + 12));
        if (t17 != 0x92) {
            if (t17 != 0x93) {
                if (t17 != 0x94) {
                    if (t17 != 0x95) {
                        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                        t63 = t8;
                    } else {
                        *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                        t21 = *(int *)((a6 + 0x0));
                        *(unsigned int *)(((int)stk + 4)) = t21;
                        *(unsigned int *)((a6 + 0x0)) = (FUN_8c070c2a(t4, t7, t9, t21));
                        *(unsigned int *)((a6 + 0xC)) = 0x6;
                        t63 = (*(int *)(((int)stk + 12)));
                    }
                } else {
                    t27 = FUN_8c070c80(t4, t7, t9, ((int)stk + 4));
                    t29 = 0xFFFFFFFF;
                    if (t27 == -1) {
                    } else {
                        t29 = (*(int *)(((int)stk + 4)));
                    }
                    *(unsigned int *)((a6 + 0x0)) = t29;
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t63 = t8;
                }
            } else {
                t36 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t36 + 0x4)))))(a4, t36, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                t41 = (*(int *)((a6 + 0x0)));
                *(int *)((int)stk + 0) = t41;
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c070b80(t4, t7, t9, (*(int *)(((int)stk + 8))), t41));
                *(unsigned int *)((a6 + 0xC)) = 0x6;
                t63 = (*(int *)(((int)stk + 12)));
            }
        } else {
            t50 = FUN_8c070bd6(t4, t7, t9, (((int)stk + 4) + 0x4));
            if (t50 == -1) {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                *(unsigned int *)((a6 + 0xC)) = 0x2B;
            } else {
                *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 8)));
                *(unsigned int *)((a6 + 0xC)) = 0x2B;
            }
            t63 = t8;
        }
    }
    return t63;
}

int fn_p_stWayFunction(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t5;
    register int t42;
    register int t45;
    register int t60;
    register int t76;
    register int t79;
    register int t94;
    register int t88;
    register int t83;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = a4;
    }
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x18));
    if (t5 == 0) {
        if (t1 != 0x8A) {
            if (t1 != 0x8B) {
            } else {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                *(unsigned int *)((a6 + 0xC)) = 0x2B;
            }
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0xC)) = 0xA;
        }
        *(unsigned int *)((a6 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        t94 = a5;
    } else {
        if ((unsigned int)(t1 - 0x84) >= (unsigned int)0xD) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
            t88 = a5;
        } else {
            switch (((t1 - 0x84) << 1)) {
                case 0:
                {
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c0518d6(t5));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = a5;
                }
                    break;
                case 2:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051940(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 4:
                {
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051902(t5));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = a5;
                }
                    break;
                case 6:
                {
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c0518ea(t5));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = a5;
                }
                    break;
                case 8:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c0519b8(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 10:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c0519b8(t5, (-(*(int *)((a6 + 0x0))))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 12:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051a0a(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0xA;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 14:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051a5a(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x2B;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 16:
                {
                    t42 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a6 + 0x0)));
                    t45 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t42 + 0x4)))))(a4, t42, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a6 + 0x0)));
                    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t45 + 0x4)))))(a4, t45, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051ac6(t5, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 12))), (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 8)));
                }
                    break;
                case 18:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051b6c(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 20:
                {
                    t60 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a6 + 0x0)));
                    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t60 + 0x4)))))(a4, t60, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c051bd8(t5, (*(int *)(((int)stk + 0))), (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 8)));
                }
                    break;
                case 22:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    *(unsigned int *)((a6 + 0x0)) = (FUN_8c05197e(t5, (*(int *)((a6 + 0x0)))));
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
                default:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    t76 = FUN_8c05197e(t5, (*(int *)((a6 + 0x0))));
                    t79 = 0xFFFFFFFF;
                    if (t76 != -1) {
                        t79 = (FUN_8c051940(t5, t76));
                    }
                    *(unsigned int *)((a6 + 0x0)) = t79;
                    *(unsigned int *)((a6 + 0xC)) = 0x6;
                    t83 = (*(int *)(((int)stk + 0)));
                }
                    break;
            }
            t88 = t83;
        }
        t94 = t88;
    }
    return t94;
}

int fn_p_stCloserWPInGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[28];

    register int R1;
    register int R2;
    register int R3;
    int R13;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    v0_2 = a4;
    v0_7 = a5;
    v0_0 = a6;
    v0_6 = a7;
    w0_2 = f4;
    w0_3 = f5;
    w0_4 = f6;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((v0_7 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    v0_8 = *(int *)0x8C0C76FC;
    v0_5 = (0x0);
    v0_1 = (v0_2);
    v0_4 = (v0_7);
    R13 = (0x0);
    v0_0 = (v0_0);
    v0_2 = (v0_8);
    v0_7 = (0x8C0C76FC);
    v0_3 = (0x0);
    w0_0 = (-1.0f);
    w0_1 = (-1.0f);
    if ((v0_8 == 0)) goto L_8C0AFA18;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned int *)((v0_7 + 0x0)) = v0_5;
    L_8C0AFA1A:;
    v0_4 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, v0_6, w0_2, w0_3, w0_4);
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((v0_0 + 0x0)));
    v0_7 = *(int *)(((int)stk + 20));
    v0_8 = (v0_7);
    v0_4 = (v0_4);
    v0_2 = (v0_2);
    if ((v0_7 == 121)) goto L_8C0AFA56;
    if ((v0_8 == 120)) goto L_8C0AFA82;
    if ((v0_8 != 123)) goto L_8C0AFA4A;
    v0_4 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, v0_6, w0_2, w0_3, w0_4);
    v0_3 = *(int *)((v0_0 + 0x0));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_7 = *(int *)((v0_0 + 0x0));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((v0_0 + 0x0)));
    v0_4 = (v0_4);
    R13 = (v0_3);
    v0_3 = (v0_7);
    L_8C0AFBE4:;
    v0_1 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, (((int)stk + 0) + 0x24), v0_6, w0_2, w0_3, w0_4);
    *(unsigned int *)(((int)stk + 32)) = v0_1;
    v0_1 = *(int *)(((((int)stk + 0) + 0x24) + 0x4));
    (((struct o40_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x24) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x40) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 0) + 0x40) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x24) + 0x8)));
    if ((v0_2 != 0)) goto L_8C0AFC40;
    *(unsigned int *)((v0_0 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0xC)) = 0xA;
    L_8C0AFD10:;
    v0_8 = ((*(int *)(((int)stk + 32))));
    L_8C0AFD1E:;
    return v0_8;
    L_8C0AFC40:;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 8))) + 0x24))), (((int)stk + 0) + 0x58));
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x20)))));
    *(unsigned int *)(((int)stk + 16)) = (FUN_8c071592(v0_2));
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    v0_1 = v0_5;
    v0_5 = (0x8C05E55C);
    v0_1 = v0_1;
    if (((int)(*(int *)(((int)stk + 16))) <= 0)) goto L_8C0AFD08;
    L_8C0AFC6C:;
    v0_4 = ((FUN_8c071596(v0_2, v0_1, ((int)stk + 0))));
    if (((*(int *)(((int)stk + 20))) != 123)) goto L_8C0AFC90;
    if ((v0_4 == v0_3)) goto L_8C0AFD00;
    if ((v0_4 == (*(int *)(((int)stk + 28))))) goto L_8C0AFD00;
    if ((((*(int *)(((int)stk + 0))) & R13) != R13)) goto L_8C0AFD00;
    L_8C0AFC90:;
    FUN_8c09d954(v0_4, (((int)stk + 0) + 0x64));
    FUN_8c05e612((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x64), (((int)stk + 0) + 0x58));
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34));
    w0_4 = *(float *)(((int)stk + 52));
    w0_5 = *(float *)(((int)stk + 56));
    w0_3 = *(float *)(((int)stk + 60));
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = w0_5;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = (w0_3);
    w0_2 = ((w0_2 / _builtin_sqrtf(w0_4)));
    if ((w0_1 == w0_0)) goto L_8C0AFCDC;
    if ((!(w0_2 > w0_1))) goto L_8C0AFD00;
    L_8C0AFCDC:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C0AFCFC;
    v0_5 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x34), (*(int *)(((int)stk + 12))))) != 0;
    if (v0_5) goto L_8C0AFD00;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    w0_1 = (w0_2);
    L_8C0AFD00:;
    v0_4 = (int)(v0_1 + 0x1) < (int)(*(int *)(((int)stk + 16)));
    v0_1 = ((v0_1 + 0x1));
    if (v0_4) goto L_8C0AFC6C;
    L_8C0AFD08:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((v0_0 + 0xC)) = 0xA;
    goto L_8C0AFD10;
    L_8C0AFCFC:;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    w0_1 = (w0_2);
    goto L_8C0AFD00;
    L_8C0AFA4A:;
    if ((v0_8 != 122)) goto L_8C0AFA52;
    goto L_8C0AFBE4;
    L_8C0AFA52:;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C0AFD1C:;
    v0_8 = (v0_4);
    goto L_8C0AFD1E;
    L_8C0AFA82:;
    if ((v0_2 != 0)) goto L_8C0AFAC0;
    *(unsigned int *)((v0_0 + 0x0)) = v0_5;
    L_8C0AFBB2:;
    *(unsigned int *)((v0_0 + 0xC)) = 0xA;
    goto L_8C0AFD1C;
    L_8C0AFAC0:;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 8))) + 0x24))), (((int)stk + 0) + 0x58));
    *(unsigned int *)(((int)stk + 16)) = (FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x20)))));
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c071592(v0_2));
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    if (((int)(*(int *)(((int)stk + 12))) <= 0)) goto L_8C0AFBAE;
    L_8C0AFAE8:;
    v0_1 = ((FUN_8c071596(v0_2, (*(int *)(((int)stk + 4))), ((int)stk + 0))));
    if (((*(int *)(((int)stk + 20))) != 121)) goto L_8C0AFB0C;
    if ((v0_1 == v0_3)) goto L_8C0AFBA2;
    if ((v0_1 == (*(int *)(((int)stk + 28))))) goto L_8C0AFBA2;
    if ((((*(int *)(((int)stk + 0))) & R13) != R13)) goto L_8C0AFBA2;
    L_8C0AFB0C:;
    FUN_8c09d954(v0_1, (((int)stk + 0) + 0x64));
    FUN_8c05e612((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x64), (((int)stk + 0) + 0x58));
    w0_3 = *(float *)(((int)stk + 76));
    w0_4 = *(float *)(((int)stk + 80));
    w0_2 = *(float *)(((int)stk + 84));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_3 = (w0_2);
    w0_2 = (_builtin_sqrtf(w0_4));
    if ((w0_1 == w0_0)) goto L_8C0AFB4A;
    if ((!(w0_1 > w0_2))) goto L_8C0AFBA2;
    L_8C0AFB4A:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C0AFB84;
    v0_5 = (unsigned char)(HIE_bDetectIntersectSegmentWithSuperObject((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x4C), (*(int *)(((int)stk + 16))))) != 0;
    if (v0_5) goto L_8C0AFBA2;
    w0_2 = *(float *)(((int)stk + 76));
    w0_3 = *(float *)(((int)stk + 80));
    w0_1 = *(float *)(((int)stk + 84));
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + w0_1 * w0_1;
    *(unsigned int *)(((int)stk + 32)) = v0_1;
    w0_3 = (w0_1);
    w0_1 = (_builtin_sqrtf(w0_2));
    L_8C0AFBA2:;
    v0_1 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + 0x1);
    if (((int)(v0_1 + 0x1) < (int)(*(int *)(((int)stk + 12))))) goto L_8C0AFAE8;
    L_8C0AFBAE:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 32)));
    goto L_8C0AFBB2;
    L_8C0AFB84:;
    w0_2 = *(float *)(((int)stk + 76));
    w0_3 = *(float *)(((int)stk + 80));
    w0_1 = *(float *)(((int)stk + 84));
    *(unsigned int *)(((int)stk + 32)) = v0_1;
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_3 = (w0_1);
    w0_1 = (_builtin_sqrtf(w0_2));
    goto L_8C0AFBA2;
    L_8C0AFA56:;
    v0_4 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, v0_6, w0_2, w0_3, w0_4);
    v0_3 = *(int *)((v0_0 + 0x0));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = *(int *)((v0_0 + 0x0));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((v0_0 + 0x0)));
    v0_4 = (v0_1);
    R13 = (v0_3);
    v0_3 = (v0_6);
    goto L_8C0AFA82;
    L_8C0AFA18:;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    goto L_8C0AFA1A;
}

int fn_p_stTravelOnAGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[4];

    register int R1;
    register int R3;
    register float F0;
    register float F2;
    register float F3;
    register float F13;
    register float F14;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_4 = a4;
    v0_5 = a5;
    v0_6 = a6;
    v0_9 = a7;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f6;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_10 = *(int *)(((v0_5 - 12) + 0x0));
    v0_0 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_5 + 0x4)))))(v0_4, v0_5, v0_6, v0_9, w0_0, w0_1, w0_2);
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_6 + 0x0)));
    v0_1 = (0x0);
    v0_2 = (v0_0);
    v0_3 = (v0_10);
    v0_0 = (v0_6);
    v0_6 = (0x0);
    v0_7 = (0x0);
    v0_8 = (0x0);
    if ((v0_10 == 125)) goto L_8C0AFD74;
    if ((v0_3 != 126)) goto L_8C0AFD82;
    L_8C0AFD74:;
    v0_4 = *(int *)((v0_0 + 0x0));
    v0_2 = ((((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, v0_9, w0_0, w0_1, w0_2)));
    v0_7 = (v0_4);
    L_8C0AFD82:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, v0_9, w0_0, w0_1, w0_2);
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    v0_2 = (v0_2);
    if ((v0_3 == 124)) goto L_8C0AFDA0;
    if ((v0_3 != 126)) goto L_8C0AFDB0;
    L_8C0AFDA0:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, v0_9, w0_0, w0_1, w0_2);
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((v0_0 + 0x0)));
    v0_2 = (v0_2);
    L_8C0AFDB0:;
    if ((v0_3 == 125)) goto L_8C0AFDBC;
    if ((v0_3 != 126)) goto L_8C0AFDCC;
    L_8C0AFDBC:;
    v0_1 = ((unsigned char)(*(int *)((v0_0 + 0x0))));
    v0_2 = ((((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, v0_9, w0_0, w0_1, w0_2)));
    L_8C0AFDCC:;
    v0_9 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_4 = (v0_9);
    v0_5 = (v0_6);
    if ((v0_9 == 0)) goto L_8C0AFE46;
    L_8C0AFDD6:;
    v0_9 = *(int *)(((int)stk + 4));
    v0_10 = (v0_9);
    if (((*(int *)((v0_4 + 0xC))) != v0_9)) goto L_8C0AFE40;
    v0_5 = (v0_10);
    L_8C0AFE46:;
    if ((v0_5 == 0)) goto L_8C0AFE52;
    v0_8 = ((FUN_8c0716e0(v0_4)));
    L_8C0AFE52:;
    v0_9 = (v0_3);
    if ((v0_3 == 124)) goto L_8C0AFE64;
    if ((v0_9 == 125)) goto L_8C0AFE94;
    if ((v0_9 == 126)) goto L_8C0AFE94;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C0AFF7A:;
    return v0_2;
    L_8C0AFE94:;
    *(unsigned int *)(((int)stk + 0)) = (~v0_7);
    v0_5 = (v0_6);
    if ((v0_1 != 2)) goto L_8C0AFEB6;
    v0_9 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_4 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0AFEB6;
    L_8C0AFEA8:;
    *(unsigned int *)((v0_4 + 0x10)) = ((*(int *)((v0_4 + 0x10))) & (*(int *)(((int)stk + 0))));
    v0_9 = *(int *)((v0_4 + 0x0));
    v0_4 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0AFEA8;
    L_8C0AFEB6:;
    if ((v0_1 != 3)) goto L_8C0AFECC;
    v0_9 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_4 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0AFECC;
    L_8C0AFEC4:;
    *(unsigned int *)((v0_4 + 0x10)) = v0_6;
    v0_9 = *(int *)((v0_4 + 0x0));
    v0_4 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0AFEC4;
    L_8C0AFECC:;
    if ((v0_8 == 0)) goto L_8C0AFF6A;
    v0_8 = *(int *)((v0_8 + 0x0));
    v0_4 = (v0_8);
    if ((v0_8 == 0)) goto L_8C0AFF6A;
    L_8C0AFED6:;
    if ((v0_3 != 126)) goto L_8C0AFEE4;
    if ((((*(int *)((v0_4 + 0x10))) & (*(int *)(((int)stk + 8)))) == 0)) goto L_8C0AFF64;
    L_8C0AFEE4:;
    v0_9 = (v0_1);
    v0_5 = ((v0_5 + 0x1));
    if ((v0_1 == 0)) goto L_8C0AFF04;
    if ((v0_9 == 2)) goto L_8C0AFF04;
    if ((v0_9 == 1)) goto L_8C0AFF10;
    if ((v0_9 == 3)) goto L_8C0AFF10;
    if ((v0_9 == 4)) goto L_8C0AFF16;
    if (!((v0_9 == 5))) goto L_8C0AFF64;
    *(unsigned int *)(((*(int *)((v0_4 + 0xC))) + 0x10)) = v0_6;
    goto L_8C0AFF64;
    L_8C0AFF64:;
    v0_8 = *(int *)((v0_4 + 0x0));
    v0_4 = (v0_8);
    if ((v0_8 != 0)) goto L_8C0AFED6;
    L_8C0AFF6A:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_5;
    v0_10 = (0x6);
    L_8C0AFF6E:;
    *(unsigned int *)((v0_0 + 0xC)) = v0_10;
    goto L_8C0AFF7A;
    L_8C0AFF16:;
    v0_8 = *(int *)((v0_4 + 0xC));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) & (*(int *)(((int)stk + 0))));
    goto L_8C0AFF64;
    L_8C0AFF10:;
    *(unsigned int *)(((*(int *)((v0_4 + 0xC))) + 0x10)) = v0_7;
    goto L_8C0AFF64;
    L_8C0AFF04:;
    v0_8 = *(int *)((v0_4 + 0xC));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) | v0_7);
    goto L_8C0AFF64;
    L_8C0AFE64:;
    v0_9 = (v0_6);
    if ((v0_8 == 0)) goto L_8C0AFE8E;
    v0_1 = *(int *)((v0_8 + 0x0));
    v0_4 = (v0_1);
    v0_5 = (0x7FFFFFFF);
    if ((v0_1 == 0)) goto L_8C0AFE8E;
    L_8C0AFE72:;
    v0_6 = ((*(int *)(((*(int *)((v0_4 + 0xC))) + 0xC))));
    if ((((*(int *)((v0_4 + 0x10))) & (*(int *)(((int)stk + 8)))) == 0)) goto L_8C0AFE88;
    if (((int)(*(int *)((v0_4 + 0x18))) >= (int)v0_5)) goto L_8C0AFE88;
    v0_5 = ((*(int *)((v0_4 + 0x18))));
    v0_9 = (v0_6);
    L_8C0AFE88:;
    v0_1 = *(int *)((v0_4 + 0x0));
    v0_4 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0AFE72;
    L_8C0AFE8E:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_9;
    v0_10 = (0xA);
    goto L_8C0AFF6E;
    L_8C0AFE40:;
    v0_9 = *(int *)((v0_4 + 0x0));
    v0_4 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0AFDD6;
    goto L_8C0AFE46;
}

int fn_p_stMiscFuncOnTypeOfWP(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    t1 = *(int *)((a6 + 0x0));
    t2 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, a6, a7);
    t0 = *(int *)((a6 + 0x0));
    t3 = *(int *)((t1 + 0x0));
    if (t3 != 0) {
        t1 = t3;
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == t0) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                t1 = 0x0;
                if (0x0 != 0) {
                    t3 = *(volatile int *)0x10;
                    t1 = t3;
                }
                *(unsigned int *)((a6 + 0x0)) = t1;
                *(unsigned int *)((a6 + 0xC)) = 0x2B;
                return t2;
            }
        }
        t0 = t1;
    } else {
        t0 = 0x0;
    }
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x10)));
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    *(unsigned int *)((a6 + 0xC)) = 0x2B;
    return t2;
}

int fn_p_stGetSituationOnRail(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[13];

    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F12;
    register float F13;
    register float F14;
    register int T_;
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
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    v0_2 = a4;
    v0_5 = a5;
    v0_3 = a6;
    w0_1 = f4;
    w0_2 = f5;
    v0_6 = *(int *)0x8C0C76FC;
    v0_0 = (0x0);
    v0_4 = (v0_5);
    v0_1 = (v0_3);
    v0_5 = (v0_6);
    v0_3 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C0B001C;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    L_8C0B001E:;
    v0_3 = ((int (*)(int, int, int, int, float, float))((*(int *)((v0_4 + 0x4)))))(v0_2, v0_4, (((int)stk + 4) + 0x20), a7, w0_1, w0_2);
    v0_5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x18));
    v0_2 = (0x6);
    v0_3 = (v0_3);
    v0_4 = (v0_5);
    w0_0 = ((*(float *)(((int)stk + 36))));
    if ((v0_5 != 0)) goto L_8C0B0040;
    *(unsigned int *)((v0_1 + 0x0)) = 0xFFFFFFFF;
    L_8C0B00A2:;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    L_8C0B0138:;
    return v0_3;
    L_8C0B0040:;
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c0518c0(v0_4));
    v0_6 = FUN_8c0518d6(v0_4);
    v0_5 = (v0_6);
    if ((v0_6 != 1)) goto L_8C0B0062;
    v0_5 = ((FUN_8c051a0a(v0_4, 0x0)));
    v0_4 = (0x1);
    L_8C0B0072:;
    v0_5 = (v0_5);
    if ((w0_0 != 0.0f)) goto L_8C0B00B4;
    w0_0 = ((FUN_8c09d94e(v0_5)));
    L_8C0B00B4:;
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 4))) + 0x20))), (((int)stk + 4) + 0x8));
    FUN_8c09d940(v0_5, (((int)stk + 4) + 0x14));
    w0_3 = *(float *)(((int)stk + 24));
    w0_4 = *(float *)(((int)stk + 12));
    w0_1 = (w0_4);
    w0_2 = (w0_3);
    if ((w0_3 != w0_4)) goto L_8C0B00EE;
    if (((*(float *)(((int)stk + 28))) != (*(float *)(((int)stk + 16))))) goto L_8C0B00EE;
    if (((*(float *)(((int)stk + 32))) == (*(float *)(((int)stk + 20))))) goto L_8C0B0134;
    L_8C0B00EE:;
    w0_3 = *(float *)(((int)stk + 20));
    w0_4 = *(float *)(((int)stk + 32));
    *(float *)(((int)stk + 0)) = (w0_4 - w0_3);
    w0_5 = *(float *)(((int)stk + 20));
    w0_6 = *(float *)(((int)stk + 32));
    w0_7 = *(float *)(((int)stk + 16));
    w0_7 = (((*(float *)(((int)stk + 28))) - w0_7) * ((*(float *)(((int)stk + 28))) - w0_7));
    w0_7 = w0_7 + ((w0_2 - w0_1)) * ((w0_2 - w0_1));
    w0_7 = w0_7;
    w0_7 = w0_7 + ((w0_6 - w0_5)) * ((w0_4 - w0_3));
    w0_3 = ((w0_6 - w0_5));
    w0_1 = ((w0_2 - w0_1));
    if ((!(w0_0 > _builtin_sqrtf(w0_7)))) goto L_8C0B0134;
    *(unsigned int *)((v0_1 + 0x0)) = v0_4;
    L_8C0B0136:;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    goto L_8C0B0138;
    L_8C0B0134:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    goto L_8C0B0136;
    L_8C0B0062:;
    if ((v0_5 != ((*(int *)(((int)stk + 8))) - 1))) goto L_8C0B00A0;
    v0_5 = ((FUN_8c051a0a(v0_4, v0_5)));
    v0_4 = (0x2);
    goto L_8C0B0072;
    L_8C0B00A0:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    goto L_8C0B00A2;
    L_8C0B001C:;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    goto L_8C0B001E;
}

int fn_p_stPersoCapabilityFunction(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 8)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t7 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t7 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c0a1746(t7));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x2B;
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stCapabilityFunction(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    *(unsigned int *)((a6 + 0x0)) = ((int)0x1 << (int)(unsigned char)(*(int *)((a6 + 0x0))));
    *(unsigned int *)((a6 + 0xC)) = 0x2B;
    return t1;
}

int fn_p_stGetScrollSpeed(int a4, int a5, int a6, int a7)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    if ((*(int *)(((a5 - 12) + 0x0))) == 0x99) {
        *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 4))), a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        FUN_8c083140((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 24))));
        FUN_8c05e6ea((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC));
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x15;
        return (*(int *)(((int)stk + 8)));
    }
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    return a5;
}

int fn_p_stGetNbFrame(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[2];
    register int t0;
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 == 0x9A) {
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned short)(FUN_8c055032((*(int *)(((int)stk + 0)))));
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    }
    return p_stTree;
}

int fn_p_stVectorOperations(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t3;
    register int t4;
    register float u6;
    register float u7;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register int t76;
    register int t82;
    register float u89;
    register float u95;
    register float u101;
    register int t102;
    register float u13;
    register float u19;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 4));
    if (t4 != 0x9C) {
        if (t4 != 0x9D) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            u6 = *(float *)((a6 + 0x0));
            u7 = ((-u6) + 0.0f);
            if ((u6 + -0.0f) > 0.0f) {
                u7 = (u6 + -0.0f);
            }
            if (9.99999972e-10f > u7) {
                if ((((((struct o4_float *)(a6))->v)) + -0.0f) > 0.0f) {
                    u13 = (((((struct o4_float *)(a6))->v)) + -0.0f);
                } else {
                    u13 = ((-((((struct o4_float *)(a6))->v))) + 0.0f);
                }
                if (9.99999972e-10f > u13) {
                    if ((((((struct o8_float *)(a6))->v)) + -0.0f) > 0.0f) {
                        u19 = (((((struct o8_float *)(a6))->v)) + -0.0f);
                    } else {
                        u19 = ((-((((struct o8_float *)(a6))->v))) + 0.0f);
                    }
                    if (!(9.99999972e-10f > u19)) {
                        u21 = *(float *)((a6 + 0x0));
                        u22 = (((struct o4_float *)(a6))->v);
                        u23 = (((struct o8_float *)(a6))->v);
                        u24 = (u22 * u22);
                        u24 = u24 + u21 * u21;
                        u25 = u24;
                        u25 = u25 + u23 * u23;
                        u26 = iaFsrra(u25);
                        *(float *)((a6 + 0x0)) = (u26 * (*(float *)((a6 + 0x0))));
                        (((struct o4_float *)(a6))->v) = (u26 * ((((struct o4_float *)(a6))->v)));
                        (((struct o8_float *)(a6))->v) = (u26 * ((((struct o8_float *)(a6))->v)));
                    }
                } else {
                    u36 = *(float *)((a6 + 0x0));
                    u37 = (((struct o4_float *)(a6))->v);
                    u38 = (((struct o8_float *)(a6))->v);
                    u39 = (u37 * u37);
                    u39 = u39 + u36 * u36;
                    u40 = u39;
                    u40 = u40 + u38 * u38;
                    u41 = iaFsrra(u40);
                    *(float *)((a6 + 0x0)) = (u41 * (*(float *)((a6 + 0x0))));
                    (((struct o4_float *)(a6))->v) = (u41 * ((((struct o4_float *)(a6))->v)));
                    (((struct o8_float *)(a6))->v) = (u41 * ((((struct o8_float *)(a6))->v)));
                }
            } else {
                u51 = *(float *)((a6 + 0x0));
                u52 = (((struct o4_float *)(a6))->v);
                u53 = (((struct o8_float *)(a6))->v);
                u54 = (u52 * u52);
                u54 = u54 + u51 * u51;
                u55 = u54;
                u55 = u55 + u53 * u53;
                u56 = iaFsrra(u55);
                *(float *)((a6 + 0x0)) = (u56 * (*(float *)((a6 + 0x0))));
                (((struct o4_float *)(a6))->v) = (u56 * ((((struct o4_float *)(a6))->v)));
                (((struct o8_float *)(a6))->v) = (u56 * ((((struct o8_float *)(a6))->v)));
            }
        }
        t102 = t3;
    } else {
        t76 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t76;
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = (*(int *)((a6 + 0x8)));
        t102 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t82 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t82;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)((a6 + 0x8)));
        u89 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 12))));
        *(float *)((a6 + 0x0)) = ((((*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 16))))) - u89);
        u95 = ((*(float *)(((int)stk + 20))) * (*(float *)(((int)stk + 16))));
        (((struct o4_float *)(a6))->v) = ((((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 8))))) - u95);
        u101 = ((*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 8))));
        (((struct o8_float *)(a6))->v) = ((((*(float *)(((int)stk + 20))) * (*(float *)(((int)stk + 12))))) - u101);
    }
    return t102;
}

int fn_p_stGetSPOCoordinates(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 20));
    if ((*(int *)(((int)stk + 4))) == 0x9E) {
        if (t4 != 0) {
            POS_fn_vGetTranslationVector((*(int *)((t4 + 0x20))), (((int)stk + 0) + 0x8));
        } else {
            *(float *)(((int)stk + 8)) = 0.0f;
            *(float *)(((int)stk + 12)) = 0.0f;
            *(float *)(((int)stk + 16)) = 0.0f;
        }
        FUN_8c05e6ea((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x15;
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    }
    return t2;
}

int fn_p_stGetNbActivePerso(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    if ((*(int *)(((p_stTree - 12) + 0x0))) == 117) {
        *(unsigned int *)((p_stValue + 0x0)) = (GAM_fn_lGetNbPersoActive());
        *(unsigned int *)((p_stValue + 0xC)) = 0x6;
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    }
    return p_stTree;
}

int fn_p_stTractionFactorFunction(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[2];
    register int t1;
    register int t9;
    register int t17;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t9 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t9 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t17 = 0x0;
    if ((*(int *)(((int)stk + 4))) == 0x9F) {
        *(unsigned char *)(((int)stk + 4)) = (*(signed char *)(((*(int *)((t9 + 0x4))) + 0x1C)));
        t17 = (*(signed char *)(((int)stk + 4)));
    }
    *(unsigned char *)((p_stValue + 0x0)) = t17;
    *(unsigned int *)((p_stValue + 0xC)) = 0x3;
    return p_stTree;
}

int fn_hGetNearestActorInSectorWithAnyCustombit(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[8];
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u31;
    register float u35;
    register float u36;
    register float u11;
    register float u12;
    int t23;
    register int t24;
    int t25;
    register int t26;
    register int t38;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t6 = *(int *)(((int)stk + 0));
    t9 = *(int *)(((*(int *)((t6 + 0x4))) + 0x0));
    t5 = (POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (((int)stk + 0) + 0x14)));
    t7 = t9;
    t8 = 0x0;
    u13 = f4;
    u14 = f5;
    u15 = f6;
    u16 = 3.40282184e+38f;
    for (;;) {
        if (t9 == 0) {
            break;
        }
        t6 = t9;
        t8 = (*(int *)((t6 + 0x0)));
        if ((t8 != a4) && (t23 = *(int *)((t8 + 0x4)), t24 = *(int *)((t23 + 0x4)), t25 = *(int *)(((int)stk + 4)), t26 = *(int *)((t24 + 0x20)), (t26 & t25) != 0)) {
            t7 = ((int)stk + 0);
            t7 = (t7 + 0x8);
            t6 = (*(int *)((t8 + 0x24)));
            t5 = (POS_fn_vGetTranslationVector(t6, t7));
            t5 = 0x14;
            u12 = (*(float *)((((int)stk + 0) + t5)));
            t5 = 0x8;
            u13 = (*(float *)((((int)stk + 0) + t5)));
            t5 = 0x18;
            u31 = *(float *)((((int)stk + 0) + t5));
            t5 = 0xC;
            u14 = (*(float *)((((int)stk + 0) + t5)));
            t5 = 0x1C;
            u13 = (u13 - u12);
            u11 = (*(float *)((((int)stk + 0) + t5)));
            u14 = (u14 - u31);
            t5 = 0x10;
            u15 = (*(float *)((((int)stk + 0) + t5)));
            u15 = (u15 - u11);
            u12 = u14;
            u12 = (u12 * u14);
            u35 = u12;
            u35 = u35 + u13 * u13;
            u12 = u35;
            u36 = u12;
            u36 = u36 + u15 * u15;
            u12 = u36;
            u13 = u12;
            if (u16 > u13) {
                u16 = u13;
            }
        } else {
            t38 = t6;
            t39 = t7;
        }
        t9 = (*(int *)((t9 + 0x4)));
        t6 = t38;
        t7 = t39;
    }
    return t8;
}

int fn_p_stDotProduct(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 4))), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t4;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)((a6 + 0x8)));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 4))), t2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(float *)((a6 + 0x0)) = (FUN_8c05e55c((((int)stk + 0) + 0x8), a6));
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return (*(int *)(((int)stk + 0)));
}

/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o16C_int { char p[0x16C]; int v; };

struct o170_int { char p[0x170]; int v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_float { char p[0x40]; float v; };

struct o44_float { char p[0x44]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_float { char p[0x5C]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uchar { char p[0xC]; unsigned char v; };

struct oDC_int { char p[0xDC]; int v; };

struct oE4_float { char p[0xE4]; float v; };

struct oE8_float { char p[0xE8]; float v; };

struct oEC_short { char p[0xEC]; short v; };

extern int FUN_0c187a88();

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c01a5d4(void);

int FUN_8c036180(float, float, float, float, float);

int FUN_8c05689e(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SHW_fn_vSentToViewPort(int, int, int, int);

float FUN_8c05f8ac(int, int, float, float, float);

int SND_fn_rMulRealRealSnd(int, int);

int SND_fn_rDivRealRealSnd(int, int);

int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);

float FUN_8c084808(void);

int GEO_vSetFaceOfIndexedTriangles(int, int, int, int, int, int);

int GEO_vSetIndexedUVOfFaceOfIndexedTriangles(int, int, int, int, int, int);

int GEO_vSetUVOfIndexedTriangles(int, int, int, int);

int GEO_vSetPointOfObject(int, int, int);

int MEC_fn_bCeilObstacle(int, int);

int MEC_fn_vComputeSpeed(int, float);

int MEC_fn_vDeleteGiBackFace(int, int, int, int, float);

int HIE_bIntersectSegmentWithFirstSuperObject(int, int, int, int, int, int);

int MEC_fn_vWallObstacleManagement(int, int, int, int, int, int);

int MEC_fn_bCollision(int, int, int, int, int, int, int);

int MEC_fn_vReportCollision(int, int, int, int, int, float, float);

int MEC_fn_vComputeAdjustVector(int, int, int, int, int);

int FUN_8c0e2a7c(void);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int sd2ndHostCmdSendList(int, int);

float SHW_fn_vDrawShadow(int a4, int a5, int a6);

int SND_fn_vSetDistanceForVolume(int a4, int a5);

int SND_fn_vProduitVectorSnd(int a4, int a5, int a6);

float MEC_fn_vGiObstacleManagement(int a4, int a5, int a6, int a7, float f4);

int FUN_8c0d6fdc(int a4, int a5, int a6);

float MEC_fn_vGiObstacleManagement(int a4, int a5, int a6, int a7, float f4)
{
    int stk[89];

    register int R1;
    register int R6;
    register float F0;
    register float F1;
    register float F2;
    register float F5;
    register float F6;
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
    register float w0_6;
    v0_7 = a4;
    v0_8 = a5;
    v0_3 = a7;
    w0_2 = f4;
    *(unsigned int *)(((int)stk + 36)) = v0_8;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned char *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 12) + 0x34);
    *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 12) + 0x34) + 0x68);
    w0_3 = (((struct o14_float *)(v0_7))->v);
    *(unsigned int *)(((int)stk + 32)) = (0xE0 + v0_7);
    *(unsigned int *)(((int)stk + 40)) = (v0_7 + 0x78);
    *(float *)(((int)stk + 284)) = 0.0f;
    *(float *)(((int)stk + 288)) = 0.0f;
    *(float *)(((int)stk + 292)) = 1.0f;
    v0_2 = *(int *)(((int)stk + 32));
    v0_0 = ((int (*)(int, int, int, int))(FUN_0c187a88))((*(int *)(((int)stk + 20))), v0_2, 0x68, v0_3);
    v0_0 = ((int (*)(int, int, int))(FUN_0c187a88))((*(int *)(((int)stk + 12))), v0_2, 0x68);
    v0_0 = *(int *)(((int)stk + 40));
    FUN_8c05e612((0x128 + ((int)stk + 12)), (v0_2 + 0x58), (v0_0 + 0x58));
    v0_4 = *(int *)0x8C0CBDB8;
    *(unsigned int *)0x8C0CBDB8 = (v0_4 + 0x1);
    v0_1 = ((v0_0 + 0x58));
    v0_0 = (v0_7);
    v0_5 = (0x8C05E612);
    v0_2 = ((v0_2 + 0x58));
    w0_0 = (w0_2);
    w0_1 = (0.0f);
    w0_3 = (w0_3);
    if (((int)(v0_4 + 0x1) <= (int)0x5)) goto L_8C0A4CA0;
    FUN_8c05e6ea(v0_2, v0_1);
    (((struct o3C_float *)(v0_0))->v) = w0_1;
    (((struct o40_float *)(v0_0))->v) = w0_1;
    (((struct o44_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x44);
    L_8C0A55D4:;
    return F0;
    L_8C0A4CA0:;
    w0_4 = *(float *)(((int)stk + 308));
    w0_5 = *(float *)(((int)stk + 312));
    w0_2 = *(float *)(((int)stk + 316));
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = w0_5;
    w0_4 = w0_4 + w0_2 * w0_2;
    v0_4 = !(0.449999988f > (w0_3 * _builtin_sqrtf(w0_4)));
    v0_8 = (0x0);
    w0_3 = ((w0_3 * _builtin_sqrtf(w0_4)));
    w0_2 = (0.449999988f);
    if (v0_4) goto L_8C0A4CC8;
    w0_3 = (w0_2);
    L_8C0A4CC8:;
    *(unsigned int *)(((int)stk + 48)) = v0_8;
    v0_4 = (((struct o170_int *)(v0_0))->v);
    v0_7 = ((v0_4 + 0xD0));
    if (((v0_4 + 0xD0) == 0)) goto L_8C0A4D20;
    *(unsigned int *)(((int)stk + 48)) = (v0_7 + 0x10);
    v0_4 = ((v0_7 + 0x4));
    L_8C0A4D24:;
    *(float *)(((int)stk + 332)) = ((FUN_8c05e55c((0x128 + ((int)stk + 12)), v0_4)) * (*(float *)((v0_4 + 0x0))));
    *(float *)(((int)stk + 336)) = ((FUN_8c05e55c((0x128 + ((int)stk + 12)), v0_4)) * ((((struct o4_float *)(v0_4))->v)));
    *(float *)(((int)stk + 340)) = ((FUN_8c05e55c((0x128 + ((int)stk + 12)), v0_4)) * ((((struct o8_float *)(v0_4))->v)));
    FUN_8c05e612((0x134 + ((int)stk + 12)), (0x128 + ((int)stk + 12)), (0x140 + ((int)stk + 12)));
    *(float *)(((int)stk + 344)) = (w0_3 * (*(float *)((v0_4 + 0x0))));
    *(float *)(((int)stk + 348)) = (w0_3 * ((((struct o4_float *)(v0_4))->v)));
    *(float *)(((int)stk + 352)) = (w0_3 * ((((struct o8_float *)(v0_4))->v)));
    v0_5 = *(int *)(((int)stk + 12));
    FUN_8c05e6ea((v0_5 + 0x58), v0_1);
    FUN_8c05e5f4((v0_5 + 0x58), (v0_5 + 0x58), (0x134 + ((int)stk + 12)));
    FUN_8c05e5f4((v0_5 + 0x58), (v0_5 + 0x58), (0x14C + ((int)stk + 12)));
    v0_5 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 28)) = (v0_5 + 0x58);
    FUN_8c05e6ea((v0_5 + 0x58), v0_1);
    v0_5 = *(int *)(((int)stk + 28));
    FUN_8c05e5f4(v0_5, v0_5, (0x134 + ((int)stk + 12)));
    v0_5 = *(int *)(((int)stk + 28));
    FUN_8c05e612(v0_5, v0_5, (0x14C + ((int)stk + 12)));
    *(int *)((int)stk + 8) = 0x1;
    v0_5 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 4) = v0_5;
    v0_6 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = v0_6;
    v0_7 = (unsigned char)(MEC_fn_bCollision((((int)stk + 0) + 0x18), (*(int *)0x8C0CBE00), v0_0, (*(int *)(((int)stk + 36))), v0_6, v0_5, 0x1)) != 0;
    v0_5 = (0x0);
    v0_6 = (0x0);
    if (v0_7) goto L_8C0A4E00;
    v0_1 = ((int (*)(int, int, int, int))(FUN_0c187a88))((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 40))), 0x68, v0_3);
    (((struct o3C_float *)(v0_0))->v) = w0_1;
    (((struct o40_float *)(v0_0))->v) = w0_1;
    (((struct o44_float *)(v0_0))->v) = w0_1;
    v0_2 = *(int *)((v0_0 + 0xC));
    v0_1 = (v0_2);
    if (((v0_2 & 16) != 0)) goto L_8C0A55C4;
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) | 0x10000);
    L_8C0A55C4:;
    if ((((*(int *)((v0_0 + 0xC))) & 0x4000) == 0)) goto L_8C0A55D4;
    v0_0 = (((struct o170_int *)(v0_0))->v);
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_0 + 0x0)));
    v0_1 = (0x170);
    goto L_8C0A55D4;
    L_8C0A4E00:;
    MEC_fn_vDeleteGiBackFace((*(int *)(((int)stk + 24))), (*(int *)0x8C0CBE00), v0_0, (0x128 + ((int)stk + 12)), w0_2);
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    L_8C0A4F08:;
    if (((int)(*(int *)(((int)stk + 20))) >= (int)(*(int *)(((int)stk + 24))))) goto L_8C0A4F1C;
    if ((v0_6 == 0)) goto L_8C0A4E60;
    if (((*(signed char *)(((int)stk + 52))) == 0)) goto L_8C0A4E60;
    L_8C0A4F1C:;
    if ((v0_6 == 0)) goto L_8C0A4F2A;
    *(unsigned int *)(((int)stk + 48)) = (v0_6 + 0x10);
    v0_4 = ((v0_6 + 0x4));
    L_8C0A4F2A:;
    v0_7 = (0x0);
    L_8C0A5002:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    if (((int)v0_7 >= (int)(*(int *)(((int)stk + 24))))) goto L_8C0A5010;
    if (!((v0_5 == 0))) goto L_8C0A5010;
    v0_3 = *(int *)(((int)stk + 16));
    v0_7 = *(int *)0x8C0CBE00;
    *(unsigned int *)(((int)stk + 12)) = ((v0_3 * 0x68) + v0_7);
    if (((unsigned char)(-((((((((struct o2E_short *)(((v0_3 * 0x68) + v0_7)))->v)) == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C0A4FFE;
    v0_3 = *(int *)(((*(int *)(((int)stk + 12))) + 0x20));
    *(unsigned int *)(((int)stk + 56)) = v0_3;
    v0_3 = *(int *)((v0_3 + 0xC));
    v0_7 = (v0_3);
    if ((v0_3 == -1)) goto L_8C0A4F6E;
    if ((((unsigned short)(*(short *)((v0_7 + 0x2))) & 0x20) != 32)) goto L_8C0A4F6E;
    v0_8 = (0x1);
    goto L_8C0A4F70;
    L_8C0A5010:;
    if ((v0_5 == 0)) goto L_8C0A5020;
    if (((int)(*(int *)(((int)stk + 16))) <= (int)(*(int *)(((int)stk + 20))))) goto L_8C0A5020;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 16)));
    L_8C0A5020:;
    v0_3 = *(int *)(((int)stk + 20));
    *(int *)((int)stk + 8) = (v0_3 - 1);
    MEC_fn_vReportCollision(v0_0, (*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 24))), (*(int *)0x8C0CBE00), (v0_3 - 1), w0_2, F5);
    w0_4 = (0.000999999931f);
    w0_3 = (-0.0f);
    if (!((v0_6 != 0))) goto L_8C0A520C;
    if ((((((struct o2E_short *)(v0_6))->v)) == 7)) goto L_8C0A5080;
    if ((((((struct o2E_short *)(v0_6))->v)) == 8)) goto L_8C0A5080;
    v0_8 = (0x0);
    goto L_8C0A5082;
    L_8C0A520C:;
    v0_3 = ((*(int *)0x8C0CBE00));
    if ((v0_6 != 0)) goto L_8C0A5218;
    if ((v0_5 != 0)) goto L_8C0A53C8;
    v0_1 = ((int (*)(int, int, int, int))(FUN_0c187a88))((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 40))), 0x68, v0_3);
    (((struct o3C_float *)(v0_0))->v) = w0_1;
    (((struct o40_float *)(v0_0))->v) = w0_1;
    (((struct o44_float *)(v0_0))->v) = w0_1;
    v0_2 = *(int *)((v0_0 + 0xC));
    v0_1 = (v0_2);
    if (((v0_2 & 16) != 0)) goto L_8C0A5550;
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) | 0x10000);
    L_8C0A5550:;
    if ((((*(int *)((v0_0 + 0xC))) & 0x4000) == 0)) goto L_8C0A55D4;
    v0_0 = (((struct o170_int *)(v0_0))->v);
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_0 + 0x0)));
    v0_1 = (0x170);
    goto L_8C0A55D4;
    L_8C0A53C8:;
    if ((v0_5 == 0)) goto L_8C0A5416;
    if (((unsigned char)(((0.0f > (*(float *)((v0_5 + 0x0))))) ? 1 : 0) == 0)) goto L_8C0A5416;
    v0_6 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 8) = v0_6;
    MEC_fn_vComputeAdjustVector((0x108 + ((int)stk + 8)), v0_0, (*(int *)(((int)stk + 24))), v0_3, v0_6);
    FUN_8c05e5f4(v0_2, (*(int *)(((int)stk + 28))), (0x104 + ((int)stk + 12)));
    FUN_8c05e612((0x14C + ((int)stk + 12)), v0_2, v0_1);
    FUN_8c05e612((0x128 + ((int)stk + 12)), (0x128 + ((int)stk + 12)), (0x14C + ((int)stk + 12)));
    v0_7 = (v0_1);
    v0_8 = (v0_2);
    L_8C0A541A:;
    FUN_8c05e6ea(v0_7, v0_8);
    *(int *)((int)stk + 8) = 0x0;
    *(int *)((int)stk + 4) = (v0_5 + 0x4);
    MEC_fn_vWallObstacleManagement((0x124 + ((int)stk + 4)), v0_0, (0x130 + ((int)stk + 4)), v0_4, (v0_5 + 0x4), 0x0);
    w0_1 = *(float *)(((int)stk + 296));
    w0_5 = (0.0f);
    w0_2 = (w0_1);
    F5 = ((w0_1 + w0_3));
    if ((!((w0_1 + w0_3) > 0.0f))) goto L_8C0A5480;
    w0_5 = (F5);
    L_8C0A548A:;
    if ((!(w0_4 > w0_5))) goto L_8C0A54D6;
    if ((!(((*(float *)(((int)stk + 300))) + w0_3) > 0.0f))) goto L_8C0A54A2;
    w0_5 = (((*(float *)(((int)stk + 300))) + w0_3));
    L_8C0A54AC:;
    if ((!(w0_4 > w0_5))) goto L_8C0A54D6;
    if ((!(((*(float *)(((int)stk + 304))) + w0_3) > 0.0f))) goto L_8C0A54C4;
    w0_5 = (((*(float *)(((int)stk + 304))) + w0_3));
    L_8C0A54CE:;
    if ((!(w0_4 > w0_5))) goto L_8C0A54D6;
    v0_7 = (0x1);
    L_8C0A54D8:;
    if (!(((unsigned char)v0_7 != 0))) goto L_8C0A54DE;
    FUN_8c05e6ea(v0_2, v0_1);
    goto L_8C0A5562;
    L_8C0A54DE:;
    v0_1 = ((int (*)(int, int, int, int, float))(MEC_fn_vGiObstacleManagement))(v0_0, (*(int *)(((int)stk + 36))), R6, v0_3, w0_0);
    L_8C0A5562:;
    v0_1 = ((MEC_fn_vComputeSpeed(v0_0, w0_0)));
    goto L_8C0A55D4;
    L_8C0A54D6:;
    v0_7 = (0x0);
    goto L_8C0A54D8;
    L_8C0A54C4:;
    w0_5 = (((-(*(float *)(((int)stk + 304)))) + 0.0f));
    goto L_8C0A54CE;
    L_8C0A54A2:;
    w0_5 = (((-(*(float *)(((int)stk + 300)))) + 0.0f));
    goto L_8C0A54AC;
    L_8C0A5480:;
    w0_5 = (((-w0_2) + w0_5));
    goto L_8C0A548A;
    L_8C0A5416:;
    v0_7 = (v0_2);
    v0_8 = (v0_1);
    goto L_8C0A541A;
    L_8C0A5218:;
    v0_4 = (((v0_5 == 0)));
    if ((v0_5 != 0)) goto L_8C0A5260;
    FUN_8c05e5f4((0x14C + ((int)stk + 12)), (*(int *)(((int)stk + 28))), (v0_6 + 0x30));
    POS_fn_vSetTranslationVector((*(int *)(((int)stk + 32))), (0x14C + ((int)stk + 12)));
    goto L_8C0A5562;
    L_8C0A5260:;
    if ((v0_4)) goto L_8C0A52B6;
    if (((unsigned char)(((0.0f > (*(float *)((v0_5 + 0x0))))) ? 1 : 0) == 0)) goto L_8C0A52B6;
    if (((int)(*(int *)0x8C0CBDB8) <= (int)0x2)) goto L_8C0A52B6;
    v0_4 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 8) = v0_4;
    MEC_fn_vComputeAdjustVector((0x108 + ((int)stk + 8)), v0_0, (*(int *)(((int)stk + 24))), v0_3, v0_4);
    FUN_8c05e5f4(v0_2, (*(int *)(((int)stk + 28))), (0x104 + ((int)stk + 12)));
    FUN_8c05e612((0x14C + ((int)stk + 12)), v0_2, v0_1);
    FUN_8c05e612((0x128 + ((int)stk + 12)), (0x128 + ((int)stk + 12)), (0x14C + ((int)stk + 12)));
    v0_7 = (v0_1);
    v0_8 = (v0_2);
    L_8C0A52BA:;
    FUN_8c05e6ea(v0_7, v0_8);
    *(int *)((int)stk + 8) = 0x0;
    *(int *)((int)stk + 4) = (v0_5 + 0x4);
    MEC_fn_vWallObstacleManagement((0x124 + ((int)stk + 4)), v0_0, (0x130 + ((int)stk + 4)), (v0_6 + 0x4), (v0_5 + 0x4), 0x0);
    w0_1 = *(float *)(((int)stk + 296));
    w0_5 = (0.0f);
    w0_2 = ((w0_1 + w0_3));
    F5 = (w0_1);
    if ((!((w0_1 + w0_3) > 0.0f))) goto L_8C0A5320;
    w0_5 = (w0_2);
    L_8C0A532A:;
    if ((!(w0_4 > w0_5))) goto L_8C0A5376;
    if ((!(((*(float *)(((int)stk + 300))) + w0_3) > 0.0f))) goto L_8C0A5342;
    w0_5 = (((*(float *)(((int)stk + 300))) + w0_3));
    L_8C0A534C:;
    if ((!(w0_4 > w0_5))) goto L_8C0A5376;
    if ((!(((*(float *)(((int)stk + 304))) + w0_3) > 0.0f))) goto L_8C0A5364;
    w0_5 = (((*(float *)(((int)stk + 304))) + w0_3));
    L_8C0A536E:;
    if ((!(w0_4 > w0_5))) goto L_8C0A5376;
    v0_7 = (0x1);
    L_8C0A5378:;
    if (((unsigned char)v0_7 != 0)) goto L_8C0A5382;
    goto L_8C0A54DE;
    L_8C0A5382:;
    FUN_8c05e6ea(v0_2, v0_1);
    goto L_8C0A5562;
    L_8C0A5376:;
    v0_7 = (0x0);
    goto L_8C0A5378;
    L_8C0A5364:;
    w0_5 = (((-(*(float *)(((int)stk + 304)))) + 0.0f));
    goto L_8C0A536E;
    L_8C0A5342:;
    w0_5 = (((-(*(float *)(((int)stk + 300)))) + 0.0f));
    goto L_8C0A534C;
    L_8C0A5320:;
    w0_5 = (((-F5) + w0_5));
    goto L_8C0A532A;
    L_8C0A52B6:;
    v0_7 = (v0_2);
    v0_8 = (v0_1);
    goto L_8C0A52BA;
    L_8C0A5082:;
    if (((unsigned char)v0_8 != 0)) goto L_8C0A508C;
    goto L_8C0A520C;
    L_8C0A508C:;
    if ((v0_5 == 0)) goto L_8C0A5094;
    goto L_8C0A520C;
    L_8C0A5094:;
    if (((*(signed char *)(((int)stk + 52))) == 0)) goto L_8C0A50A0;
    goto L_8C0A520C;
    L_8C0A50A0:;
    v0_7 = (0x0);
    L_8C0A51B2:;
    *(unsigned int *)(((int)stk + 12)) = v0_7;
    if (((int)v0_7 >= (int)(*(int *)(((int)stk + 24))))) goto L_8C0A51C0;
    v0_3 = *(int *)(((int)stk + 12));
    v0_7 = *(int *)0x8C0CBE00;
    *(unsigned int *)(((int)stk + 16)) = ((v0_3 * 0x68) + v0_7);
    if (!(((unsigned char)(-((((((((struct o2E_short *)(((v0_3 * 0x68) + v0_7)))->v)) == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C0A51AE;
    FUN_8c05e612((0x14C + ((int)stk + 12)), (*(int *)(((int)stk + 48))), ((*(int *)(((int)stk + 16))) + 0x10));
    w0_6 = *(float *)(((int)stk + 344));
    w0_5 = (0.0f);
    w0_2 = ((w0_6 + w0_3));
    F5 = (w0_6);
    if ((!((w0_6 + w0_3) > 0.0f))) goto L_8C0A50EA;
    w0_5 = (w0_2);
    goto L_8C0A50F4;
    L_8C0A51AE:;
    v0_7 = (((*(int *)(((int)stk + 12))) + 0x1));
    goto L_8C0A51B2;
    L_8C0A50F4:;
    if ((!(w0_4 > w0_5))) goto L_8C0A51A0;
    if ((!(((*(float *)(((int)stk + 348))) + w0_3) > 0.0f))) goto L_8C0A5140;
    w0_5 = (((*(float *)(((int)stk + 348))) + w0_3));
    L_8C0A514A:;
    if ((!(w0_4 > w0_5))) goto L_8C0A51A0;
    if ((!(((*(float *)(((int)stk + 352))) + w0_3) > 0.0f))) goto L_8C0A5162;
    w0_5 = (((*(float *)(((int)stk + 352))) + w0_3));
    L_8C0A516C:;
    if ((!(w0_4 > w0_5))) goto L_8C0A51A0;
    v0_7 = (0x1);
    L_8C0A51A2:;
    if (((unsigned char)v0_7 == 0)) goto L_8C0A51AE;
    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + 0x1);
    goto L_8C0A51AE;
    L_8C0A51A0:;
    v0_7 = (0x0);
    goto L_8C0A51A2;
    L_8C0A5162:;
    w0_5 = (((-(*(float *)(((int)stk + 352)))) + 0.0f));
    goto L_8C0A516C;
    L_8C0A5140:;
    w0_5 = (((-(*(float *)(((int)stk + 348)))) + 0.0f));
    goto L_8C0A514A;
    L_8C0A50EA:;
    w0_5 = (((-F5) + w0_5));
    goto L_8C0A50F4;
    L_8C0A51C0:;
    if (((*(int *)(((int)stk + 44))) != 1)) goto L_8C0A520C;
    if (((unsigned char)(((((*(int *)((v0_6 + 0x28))) & 0x4) == 4)) ? 1 : 0) != 0)) goto L_8C0A520C;
    v0_8 = (v0_1);
    if ((((*(int *)((v0_0 + 0xC))) & 16) != 0)) goto L_8C0A51E4;
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) | 0x10000);
    L_8C0A51E4:;
    FUN_8c05e6ea(v0_2, v0_8);
    (((struct o3C_float *)(v0_0))->v) = w0_1;
    (((struct o40_float *)(v0_0))->v) = w0_1;
    (((struct o44_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x44);
    if ((((*(int *)((v0_0 + 0xC))) & 0x4000) != 0)) goto L_8C0A5202;
    goto L_8C0A55D4;
    L_8C0A5202:;
    v0_0 = (((struct o170_int *)(v0_0))->v);
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_0 + 0x0)));
    v0_1 = (0x170);
    goto L_8C0A55D4;
    L_8C0A5080:;
    v0_8 = (0x1);
    goto L_8C0A5082;
    L_8C0A4F70:;
    if (((unsigned char)v0_8 == 0)) goto L_8C0A4FC8;
    if ((v0_7 == -1)) goto L_8C0A4FC0;
    if ((((unsigned short)(*(short *)((v0_7 + 0x2))) & 0x8000) != 0x8000)) goto L_8C0A4FC0;
    v0_7 = (0x1);
    L_8C0A4FC2:;
    if (((unsigned char)v0_7 == 0)) goto L_8C0A4FFE;
    L_8C0A4FC8:;
    w0_3 = FUN_8c05e55c(((*(int *)(((int)stk + 12))) + 0x4), v0_4);
    w0_2 = (0.706999958f);
    F5 = (w0_3);
    if ((!(0.706999958f > w0_3))) goto L_8C0A4FFE;
    FUN_8c05e612((0x14C + ((int)stk + 12)), ((*(int *)(((int)stk + 12))) + 0x10), (*(int *)(((int)stk + 48))));
    w0_3 = FUN_8c05e55c((0x14C + ((int)stk + 12)), v0_4);
    w0_2 = (-0.00999999978f);
    F5 = (w0_3);
    if ((!(w0_3 > -0.00999999978f))) goto L_8C0A4FFE;
    v0_5 = ((*(int *)(((int)stk + 12))));
    L_8C0A4FFE:;
    v0_7 = (((*(int *)(((int)stk + 16))) + 0x1));
    goto L_8C0A5002;
    L_8C0A4FC0:;
    v0_7 = (0x0);
    goto L_8C0A4FC2;
    L_8C0A4F6E:;
    v0_8 = (0x0);
    goto L_8C0A4F70;
    L_8C0A4E60:;
    v0_3 = *(int *)(((int)stk + 20));
    v0_7 = *(int *)0x8C0CBE00;
    *(unsigned int *)(((int)stk + 12)) = ((v0_3 * 0x68) + v0_7);
    if (((unsigned char)(-((((((((struct o2E_short *)(((v0_3 * 0x68) + v0_7)))->v)) == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C0A4F02;
    v0_3 = *(int *)(((*(int *)(((int)stk + 12))) + 0x20));
    *(unsigned int *)(((int)stk + 60)) = v0_3;
    v0_3 = *(int *)((v0_3 + 0xC));
    *(unsigned int *)(((int)stk + 16)) = v0_3;
    if ((v0_3 == -1)) goto L_8C0A4EA2;
    if ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 16))) + 0x2))) & 0x20) != 32)) goto L_8C0A4EA2;
    v0_8 = (0x1);
    L_8C0A4EA4:;
    if (((unsigned char)v0_8 == 0)) goto L_8C0A4F02;
    if (((*(int *)(((int)stk + 16))) == -1)) goto L_8C0A4EC2;
    if ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 16))) + 0x2))) & 0x8000) != 0x8000)) goto L_8C0A4EC2;
    v0_7 = (0x1);
    L_8C0A4EC4:;
    if (((unsigned char)v0_7 != 0)) goto L_8C0A4F02;
    v0_3 = (unsigned char)(MEC_fn_bCeilObstacle(v0_0, (*(int *)(((int)stk + 12))))) == 0;
    if (v0_3) goto L_8C0A4F02;
    if ((v0_6 != 0)) goto L_8C0A4EDE;
    v0_6 = ((*(int *)(((int)stk + 12))));
    L_8C0A4EDE:;
    v0_3 = (((struct o2E_short *)((*(int *)(((int)stk + 12)))))->v);
    v0_7 = (v0_3);
    if ((v0_3 == 7)) goto L_8C0A4EF4;
    if ((v0_7 == 8)) goto L_8C0A4EF4;
    v0_7 = (0x0);
    L_8C0A4EF6:;
    if (((unsigned char)v0_7 != 0)) goto L_8C0A4F02;
    *(unsigned char *)(((int)stk + 52)) = 0x1;
    L_8C0A4F02:;
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
    goto L_8C0A4F08;
    L_8C0A4EF4:;
    v0_7 = (0x1);
    goto L_8C0A4EF6;
    L_8C0A4EC2:;
    v0_7 = (0x0);
    goto L_8C0A4EC4;
    L_8C0A4EA2:;
    v0_8 = (0x0);
    goto L_8C0A4EA4;
    L_8C0A4D20:;
    v0_4 = ((0x110 + ((int)stk + 12)));
    goto L_8C0A4D24;
}

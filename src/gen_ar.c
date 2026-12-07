/* Straight-line functions with calls and guards (batch gen_ar): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_int { char p[0x20]; int v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_int { char p[0x24]; int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_int { char p[0x28]; int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_int { char p[0x30]; int v; };

struct o34_float { char p[0x34]; float v; };

struct o34_int { char p[0x34]; int v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o44_int { char p[0x44]; int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o68_int { char p[0x68]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

float FUN_0c1a042c(int, int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c034cfe(int, int, float);

int FUN_8c046e40(int, int, int, int);

int FUN_8c0518c0(int);

int FUN_8c0518d6(int);

int FUN_8c0519b8(int, int);

int FUN_8c051a0a(int, int);

int FUN_8c05a9b2(int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_vDisplayError(void);

int FUN_8c064e90(int);

int FUN_8c064ed8(void);

int FUN_8c0686b8(int, int, int);

int fn_p_stOperatorGetPerso(int, int, int, int);

int FUN_8c06ff7e(int, int, int, int);

int FUN_8c0700d0(int, int, int, int, int, int);

int FUN_8c070104(int, int, int, int, int, int);

int FUN_8c070138(int, int, float);

int FUN_8c07015a(int, int, float);

int FUN_8c0722c2(int, int);

int FUN_8c074120(int);

int FUN_8c075be0(int, int, int, int, int, int, int);

int FUN_8c076180(int, int, float);

float FUN_8c0763c6(int, int, int);

int FUN_8c076520(int, int, int, int, float);

int FUN_8c076800(int, int);

int FUN_8c07f76c(int, int, int, int);

int SAI_dc_fn_lWriteSaveBuffer(int, int, int, int);

int FUN_8c09d940(int, int);

float FUN_8c09d94e(int);

int FUN_8c09e064(int);

int FUN_8c0b3890(int, int);

int FUN_8c0d06a2(void);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int syMallocStat(int, int);

int fn_p_stAffectOperator(int a4, int a5, int a6, int a7, float f4, float f5);

int CAM_fn_p_stForceMovingOnRail(int a4, int a5);

float FUN_8c0ac1f8(int a4, int a5, int a6, int a7);

int GEO_xComputeIndexUsedByElements(int a4, int a5, int a6, int a7);

int FUN_8c034e40(int a4, int a5, int a6, float f4);

int fn_ucSaveGameTableValue(int a4, int a5);

int MEC_fn_vWallObstacleManagement(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c063d46(int a4, int a5, int a6, int a7);

float FUN_8c0ac1f8(int a4, int a5, int a6, int a7)
{
    int stk[14];

    register int R1;
    register int R2;
    register int R3;
    int R8;
    int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    v0_4 = a4;
    v0_2 = a5;
    v0_6 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 24)) = v0_2;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x1;
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 16)) = 0x1;
    v0_2 = (0x8C0BB9C8);
    R11 = (0x1);
    v0_1 = (v0_4);
    v0_0 = (0x8C0B3890);
    v0_0 = (v0_4);
    R8 = (0x40);
    v0_3 = (0x0);
    L_8C0AC240:;
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R8) != 0)) goto L_8C0AC230;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 43)) goto L_8C0AC25A;
    if ((v0_4 != 45)) goto L_8C0AC286;
    L_8C0AC25A:;
    v0_4 = (*(signed char *)((v0_0 + 0x0))) != 45;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC266;
    *(unsigned int *)(((int)stk + 20)) = 0xFFFFFFFF;
    L_8C0AC266:;
    v0_4 = (FUN_8c0b3890(v0_0, v0_1)) == 0;
    if (v0_4) goto L_8C0AC286;
    L_8C0AC50C:;
    v0_5 = (0x8C0AC57C);
    w0_0 = (4.2949673e+09f);
    L_8C0AC5DC:;
    return w0_0;
    L_8C0AC286:;
    if (((*(signed char *)((v0_0 + 0x0))) == 48)) goto L_8C0AC274;
    R8 = (0x4);
    L_8C0AC2C2:;
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R8) != 0)) goto L_8C0AC290;
    if (((*(signed char *)((v0_0 + 0x0))) != 46)) goto L_8C0AC358;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC2E4;
    goto L_8C0AC50C;
    L_8C0AC2E4:;
    if ((v0_3 != 0)) goto L_8C0AC34C;
    L_8C0AC314:;
    if (!(((*(signed char *)((v0_0 + 0x0))) == 48))) goto L_8C0AC34C;
    *(unsigned int *)(((int)stk + 28)) = R11;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC30E;
    goto L_8C0AC50C;
    L_8C0AC34C:;
    if (!((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R8) != 0))) goto L_8C0AC358;
    *(unsigned int *)(((int)stk + 28)) = R11;
    if (((int)v0_3 >= (int)0x11)) goto L_8C0AC336;
    *(unsigned char *)(((v0_3 + (((int)stk + 0) + 0x24)) + 0x0)) = (*(signed char *)((v0_0 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0AC33C;
    L_8C0AC358:;
    w0_0 = (0.0f);
    if ((v0_3 != 0)) goto L_8C0AC416;
    *(float *)(((int)stk + 0)) = w0_0;
    if (((*(int *)(((int)stk + 20))) != -1)) goto L_8C0AC36E;
    *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
    L_8C0AC36E:;
    v0_3 = *(int *)(((int)stk + 28));
    v0_5 = (v0_3);
    if (!((v0_3 == 1))) goto L_8C0AC5D0;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_3);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_3))) & R11) == 0)) goto L_8C0AC38A;
    v0_5 = ((v0_4 + 0x20));
    goto L_8C0AC38C;
    L_8C0AC5D0:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C0AC5DA;
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x0)) = v0_0;
    L_8C0AC5DA:;
    w0_0 = ((*(float *)(((int)stk + 0))));
    goto L_8C0AC5DC;
    L_8C0AC38C:;
    if ((v0_5 != 101)) goto L_8C0AC3CE;
    v0_3 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0AC3A0;
    goto L_8C0AC50C;
    L_8C0AC3A0:;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_3);
    if ((v0_3 == 43)) goto L_8C0AC3AE;
    if ((v0_4 != 45)) goto L_8C0AC3C2;
    L_8C0AC3AE:;
    v0_0 = ((v0_0 + 0x1));
    L_8C0AC3C2:;
    if (!((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R8) != 0))) goto L_8C0AC3CE;
    v0_3 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0AC3C2;
    goto L_8C0AC50C;
    L_8C0AC3CE:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_3 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    v0_2 = (((unsigned char)v0_3 & R11));
    if ((((unsigned char)v0_3 & R11) == 0)) goto L_8C0AC3E8;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC3EA:;
    if ((v0_5 == 102)) goto L_8C0AC402;
    if ((v0_2 == 0)) goto L_8C0AC3F8;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC3FA:;
    if ((v0_5 == 108)) goto L_8C0AC402;
    goto L_8C0AC5D0;
    L_8C0AC402:;
    v0_1 = FUN_8c0b3890((v0_0 + 0x1), v0_1);
    v0_5 = (v0_1);
    v0_0 = ((v0_0 + 0x1));
    if ((v0_1 != 0)) goto L_8C0AC412;
    goto L_8C0AC5D0;
    L_8C0AC412:;
    goto L_8C0AC50C;
    L_8C0AC3F8:;
    v0_5 = (v0_4);
    goto L_8C0AC3FA;
    L_8C0AC3E8:;
    v0_5 = (v0_4);
    goto L_8C0AC3EA;
    L_8C0AC38A:;
    v0_5 = (v0_4);
    goto L_8C0AC38C;
    L_8C0AC416:;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_5);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_5))) & R11) == 0)) goto L_8C0AC428;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC42A:;
    if ((v0_5 != 101)) goto L_8C0AC4B8;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) != 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC50C;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 43)) goto L_8C0AC448;
    if ((v0_4 != 45)) goto L_8C0AC46E;
    L_8C0AC448:;
    v0_4 = (*(signed char *)((v0_0 + 0x0))) != 45;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC454;
    *(unsigned int *)(((int)stk + 16)) = 0xFFFFFFFF;
    L_8C0AC454:;
    v0_4 = (FUN_8c0b3890(v0_0, v0_1)) == 0;
    if (v0_4) goto L_8C0AC46E;
    goto L_8C0AC50C;
    L_8C0AC46E:;
    if (!(((*(signed char *)((v0_0 + 0x0))) == 48))) goto L_8C0AC4AC;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) != 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC50C;
    goto L_8C0AC46E;
    L_8C0AC4AC:;
    if (!((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R8) != 0))) goto L_8C0AC4B8;
    if (((int)(*(int *)(((int)stk + 4))) >= (int)0x3)) goto L_8C0AC496;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x1);
    *(unsigned char *)(((((v0_4 + 0x1) - 1) + (((int)stk + 0) + 0x20)) + 0x0)) = (*(signed char *)((v0_0 + 0x0)));
    goto L_8C0AC4A0;
    L_8C0AC4B8:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_5 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    v0_2 = (v0_2);
    v0_6 = (((unsigned char)v0_5 & R11));
    if ((((unsigned char)v0_5 & R11) == 0)) goto L_8C0AC4D4;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC4D6:;
    if ((v0_5 == 102)) goto L_8C0AC4EA;
    if ((v0_6 == 0)) goto L_8C0AC4E4;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC4E6:;
    if ((v0_5 != 108)) goto L_8C0AC512;
    L_8C0AC4EA:;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_5);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_5))) & R11) == 0)) goto L_8C0AC4FC;
    v0_5 = ((v0_4 + 0x20));
    L_8C0AC4FE:;
    v0_1 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_1) goto L_8C0AC512;
    goto L_8C0AC50C;
    L_8C0AC512:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_8C0AC592;
    v0_4 = (0x30);
    if (((int)v0_3 >= (int)0x11)) goto L_8C0AC532;
    L_8C0AC520:;
    *(unsigned char *)(((v0_3 + (((int)stk + 0) + 0x24)) + 0x0)) = v0_4;
    v0_1 = (int)(v0_3 + 0x1) < (int)0x11;
    v0_3 = ((v0_3 + 0x1));
    if (v0_1) goto L_8C0AC520;
    L_8C0AC532:;
    v0_4 = ((((int)stk + 0) + 0x20));
    v0_2 = (0x0);
    v0_6 = (0x0);
    if (((int)(*(int *)(((int)stk + 4))) <= 0)) goto L_8C0AC55A;
    L_8C0AC540:;
    v0_1 = (int)(v0_6 + 0x1) < (int)(*(int *)(((int)stk + 4)));
    v0_2 = (((*(signed char *)((v0_4 + 0x0))) + (((v0_2 << 2) + v0_2) << 1)) - 48);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = v0_2;
    v0_6 = ((v0_6 + 0x1));
    if (v0_1) goto L_8C0AC540;
    L_8C0AC55A:;
    if (((*(int *)(((int)stk + 16))) != -1)) goto L_8C0AC562;
    v0_2 = ((-v0_2));
    L_8C0AC562:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_3 = (int)(v0_2 + v0_1) < (int)0x3E8;
    v0_4 = (0x4B6);
    v0_2 = ((v0_2 + v0_1));
    if (v0_3) goto L_8C0AC584;
    *(unsigned int *)0x8C129AE4 = v0_4;
    *(unsigned int *)(((int)stk + 12)) = R11;
    L_8C0AC592:;
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_8C0AC5B2;
    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x7FF00000;
    if (((*(int *)(((int)stk + 20))) != -1)) goto L_8C0AC5B2;
    *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
    L_8C0AC5B2:;
    v0_1 = *(int *)(((int)stk + 12));
    v0_5 = (v0_1);
    if ((v0_1 != -1)) goto L_8C0AC5BA;
    *(float *)(((int)stk + 0)) = w0_0;
    L_8C0AC5BA:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_8C0AC5D0;
    *(float *)(((int)stk + 0)) = (FUN_0c1a042c((*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x24), v0_2, 0x4));
    goto L_8C0AC5D0;
    L_8C0AC584:;
    if (((int)v0_2 > (int)0xFFFFFC18)) goto L_8C0AC592;
    *(unsigned int *)0x8C129AE4 = v0_4;
    *(unsigned int *)(((int)stk + 12)) = 0xFFFFFFFF;
    goto L_8C0AC592;
    L_8C0AC4FC:;
    v0_5 = (v0_4);
    goto L_8C0AC4FE;
    L_8C0AC4E4:;
    v0_5 = (v0_4);
    goto L_8C0AC4E6;
    L_8C0AC4D4:;
    v0_5 = (v0_4);
    goto L_8C0AC4D6;
    L_8C0AC4A0:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) != 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC50C;
    goto L_8C0AC4AC;
    L_8C0AC496:;
    *(unsigned int *)0x8C129AE4 = 0x4B4;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
    goto L_8C0AC4A0;
    L_8C0AC428:;
    v0_5 = (v0_4);
    goto L_8C0AC42A;
    L_8C0AC33C:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC34C;
    goto L_8C0AC50C;
    L_8C0AC336:;
    *(unsigned int *)0x8C129AE4 = 0x4B2;
    goto L_8C0AC33C;
    L_8C0AC30E:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) - 1);
    goto L_8C0AC314;
    L_8C0AC290:;
    if (((int)v0_3 >= (int)0x11)) goto L_8C0AC2A6;
    *(unsigned char *)(((v0_3 + (((int)stk + 0) + 0x24)) + 0x0)) = (*(signed char *)((v0_0 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    L_8C0AC2AC:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC2BC;
    goto L_8C0AC50C;
    L_8C0AC2BC:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    goto L_8C0AC2C2;
    L_8C0AC2A6:;
    *(unsigned int *)0x8C129AE4 = 0x4B2;
    goto L_8C0AC2AC;
    L_8C0AC274:;
    *(unsigned int *)(((int)stk + 28)) = R11;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC286;
    goto L_8C0AC50C;
    L_8C0AC230:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC240;
    goto L_8C0AC50C;
}



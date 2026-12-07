typedef struct { int w[16]; } Stk16;
/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o404_float { char p[0x404]; float v; };

struct o414_int { char p[0x414]; int v; };

struct o44_int { char p[0x44]; int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o48_int { char p[0x48]; int v; };

struct o48_uint { char p[0x48]; unsigned int v; };

struct o4C_uint { char p[0x4C]; unsigned int v; };

struct o50_int { char p[0x50]; int v; };

struct o68_int { char p[0x68]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o80_int { char p[0x80]; int v; };

struct o84_short { char p[0x84]; short v; };

struct o87_uchar { char p[0x87]; unsigned char v; };

struct o88_int { char p[0x88]; int v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o94_float { char p[0x94]; float v; };

struct o98_float { char p[0x98]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int GLI_pGetVisualMaterialForLetter(int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int get_RollOff(int, int, int, int);

int set_SwitchParam(int, int, int);

int SND_pc_fn_stAddAxisCombinationToBase(Stk16);

int FUN_8c0199c4(int);

int FUN_8c025ee6(int);

int FUN_8c025f20(int, int);

int FUN_8c025fa0(int, int, int, int, float);

int FUN_8c0388c0(float);

float FUN_8c03aeda(float);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c070840(void);

int FUN_8c070906(int, int, int);

int FUN_8c070a9a(int, int, int, int, int);

int FUN_8c070bd6(int, int, int, int);

int FUN_8c070c80(int, int, int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c07ca00(int, int, int, int);

int FUN_8c07fc1a(int, int, float, float, float, float, float);

int FUN_8c08202c(int, int);

int FUN_8c082068(int);

int fn_vPlayEvent(int, int, int);

int FUN_8c084190(int);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmiReadRegister(int);

int kmiWriteRegister(int, int);

int kmyMemCopy(int, int, int);

int kmyiWaitScanline0(void);

int memmove(int, int, int);

int FUN_8c026320(int a4, float f4);

int FUN_8c027200(int a4, float f4, float f5, float f6, float f7, float f8);

int FUN_8c070d20(int a4, int a5, int a6, int a7);

int fill_pre_filled_param(int a4, int a5, int a6, int a7);

float FUN_8c07ba18(int a4, int a5, int a6, int a7);

int fn_p_stCode4VecteurPointAxe(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int fn_vDesInitAllEvents(int a4, int a5, int a6);

int kmyInitializeHardware(int a4);

int FUN_8c01aea0(float f4);

int FUN_8c026320(int a4, float f4)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R5;
    register int R6;
    register int R7;
    register float F0;
    register float F2;
    register float F3;
    register float F5;
    register float F6;
    register float F7;
    register float F8;
    register int T_;
    register int FPUL_;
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
    v0_7 = a4;
    w0_3 = f4;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = 0x1;
    *(float *)(((int)stk + 32)) = 0.0f;
    v0_0 = (v0_7);
    v0_1 = (0x0);
    v0_2 = (0x0);
    v0_3 = (0x0);
    v0_4 = (0x0);
    w0_0 = (0.0f);
    if (((*(signed char *)0x8C0C52DC) == 0)) goto L_8C026372;
    w0_1 = ((*(float *)0x8C0C52E4) * 1000.0f);
    *(float *)(((int)stk + 32)) = ((1000.0f - w0_1) * 0.5f);
    w0_3 = (1000.0f);
    L_8C026372:;
    v0_5 = ((*(int *)((v0_0 + 0x0))));
    if ((((unsigned char)(*(signed char *)((v0_0 + 0x13))) & 16) == 0)) goto L_8C026420;
    v0_7 = *(signed char *)((v0_0 + 0x18));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 1)) goto L_8C026420;
    if ((v0_6 == 2)) goto L_8C026398;
    if ((v0_6 == 3)) goto L_8C02639E;
    if (!((v0_6 == 4))) goto L_8C026422;
    v0_2 = (0xFF240F06);
    goto L_8C026422;
    L_8C026422:;
    if (((*(signed char *)((v0_0 + 0x12))) == 0)) goto L_8C026440;
    w0_0 = FUN_8c03aeda(((*(float *)0x8C0C467C) * 5.0f));
    w0_0 = ((w0_0 * 7.0f));
    L_8C026440:;
    w0_1 = (*(float *)(((int)stk + 32)));
    w0_1 = w0_1 + (*(float *)0x8C0C52E4) * ((((struct o4_float *)(v0_0))->v));
    w0_2 = (((struct o4_float *)((v0_0 + 0x4)))->v);
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x8), ((((struct o8_float *)((v0_0 + 0x4)))->v)));
    w0_2 = (((w0_2 * 0.099999994f)) + -50.0f);
    w0_3 = 50.0f;
    w0_3 = w0_3 + ((((struct o0_float *)0x8C0C4628)->v)) * w0_2;
    *(float *)(((int)stk + 20)) = (w0_3 * 10.0f);
    w0_2 = (w0_3 * 10.0f);
    w0_2 = w0_2 + 10.0f * ((((struct o4_float *)0x8C0C4628)->v));
    *(float *)(((int)stk + 20)) = w0_2;
    FUN_8c0388c0((float)(unsigned char)(*(signed char *)((v0_0 + 0x10))));
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + 0x0))));
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    w0_2 = (w0_1);
    w0_1 = (0.099999994f);
    if ((v0_8 != 0)) goto L_8C0264B8;
    L_8C02682A:;
    return v0_6;
    L_8C0264B8:;
    v0_6 = (v0_7);
    if ((v0_7 == 47)) goto L_8C0264C2;
    if ((v0_6 != 32)) goto L_8C0266E2;
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = ((int)((float)v0_6 * 0.599999964f));
    FPUL_ = ((int)((float)v0_6 * 0.599999964f));
    L_8C02680A:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    L_8C026816:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_4 + 0x1)))));
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    v0_4 = ((v0_4 + 0x1));
    if ((v0_8 == 0)) goto L_8C02682A;
    goto L_8C0264B8;
    L_8C0266E2:;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    if (((unsigned int)v0_7 <= (unsigned int)0xA0)) goto L_8C0266F0;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 32);
    L_8C0266F0:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 - 32);
    v0_6 = GLI_pGetVisualMaterialForLetter((v0_1 + (v0_6 - 32)));
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    if (!((v0_6 != 0))) goto L_8C026808;
    if (((unsigned int)v0_1 < (unsigned int)0x320)) goto L_8C026740;
    *(unsigned char *)0x8C0C8138 = v0_3;
    goto L_8C026754;
    L_8C026808:;
    v0_7 = ((*(int *)(((int)stk + 4))));
    goto L_8C02680A;
    L_8C026754:;
    if ((((unsigned char)(*(signed char *)((v0_0 + 0x13))) & 4) == 0)) goto L_8C0267A0;
    if (((*(int *)(((int)stk + 16))) != (*(int *)((v0_0 + 0x14))))) goto L_8C026790;
    FUN_8c0388c0((float)((unsigned int)(unsigned char)(*(signed char *)((v0_0 + 0x10))) >> 1));
    w0_0 = FUN_8c03aeda(((*(float *)0x8C0C467C) * 5.0f));
    w0_0 = ((w0_0 * 7.0f));
    L_8C0267A0:;
    v0_8 = *(int *)(((int)stk + 8));
    v0_6 = (v0_7);
    w0_4 = ((*(float *)(((int)stk + 20))));
    w0_3 = ((float)((v0_8 >> 1) >> 1));
    FPUL_ = (((v0_8 >> 1) >> 1));
    if ((v0_7 != 46)) goto L_8C0267BA;
    w0_4 = ((w0_4 + w0_3));
    L_8C0267D2:;
    FUN_8c07fc1a((*(int *)(((int)stk + 0))), v0_2, (w0_2 * w0_1), ((w0_4 - w0_0) * w0_1), (((float)(*(int *)(((int)stk + 28))) + w0_2) * w0_1), ((((float)(*(int *)(((int)stk + 8))) + w0_0) + w0_4) * w0_1), 512.0f);
    *(unsigned char *)0x8C0C8138 = v0_3;
    goto L_8C026808;
    L_8C0267BA:;
    if ((v0_6 != 44)) goto L_8C0267CA;
    v0_6 = *(int *)(((int)stk + 8));
    w0_4 = ((w0_4 + (float)(v0_6 >> 1)));
    FPUL_ = ((v0_6 >> 1));
    goto L_8C0267D2;
    L_8C0267CA:;
    if ((v0_7 != 39)) goto L_8C0267D2;
    w0_4 = ((w0_4 - w0_3));
    goto L_8C0267D2;
    L_8C026790:;
    FUN_8c0388c0((float)(unsigned char)(*(signed char *)((v0_0 + 0x10))));
    w0_0 = (0.0f);
    goto L_8C0267A0;
    L_8C026740:;
    if ((v0_2 != 0xFF240F06)) goto L_8C02674E;
    *(unsigned char *)0x8C0C8138 = 0x2;
    goto L_8C026754;
    L_8C02674E:;
    *(unsigned char *)0x8C0C8138 = 0x1;
    goto L_8C026754;
    L_8C0264C2:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_4 + 0x1)))));
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    v0_4 = ((v0_4 + 0x1));
    if ((v0_8 != 0)) goto L_8C0264D6;
    goto L_8C02682A;
    L_8C0264D6:;
    v0_6 = (v0_7);
    if ((v0_7 != 76)) goto L_8C026580;
    v0_8 = *(signed char *)((v0_5 + (v0_4 + 0x1)));
    v0_6 = ((v0_4 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    v0_4 = ((v0_4 + 0x1));
    if (((unsigned char)v0_8 != 0)) goto L_8C0264EC;
    goto L_8C02682A;
    L_8C0264EC:;
    v0_6 = (v0_7);
    if ((v0_7 == 58)) goto L_8C0264F6;
    goto L_8C02682A;
    L_8C0264F6:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C026560;
    v0_6 = FUN_8c025f20(((v0_4 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_2 = ((float)(((-v0_6) + 0x3E8) >> 1));
    FPUL_ = ((((-v0_6) + 0x3E8) >> 1));
    L_8C02656E:;
    v0_6 = *(int *)(((int)stk + 24));
    *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + (float)v0_6);
    FPUL_ = (v0_6);
    goto L_8C026816;
    L_8C026560:;
    w0_2 = (*(float *)(((int)stk + 32)));
    w0_2 = w0_2 + (*(float *)0x8C0C52E4) * ((((struct o4_float *)(v0_0))->v));
    w0_2 = (w0_2);
    goto L_8C02656E;
    L_8C026580:;
    if ((v0_6 == 79)) goto L_8C026588;
    if ((v0_7 == 67)) goto L_8C02668A;
    goto L_8C026816;
    L_8C02668A:;
    v0_8 = *(signed char *)((v0_5 + (v0_4 + 0x1)));
    v0_6 = ((v0_4 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    v0_4 = ((v0_4 + 0x1));
    if (((unsigned char)v0_8 != 0)) goto L_8C02669A;
    goto L_8C02682A;
    L_8C02669A:;
    v0_6 = (v0_7);
    if ((v0_7 == 58)) goto L_8C0266A4;
    goto L_8C02682A;
    L_8C0266A4:;
    v0_6 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_6 ^ 0x1);
    if (((v0_6 ^ 0x1) != 0)) goto L_8C0266B2;
    goto L_8C026816;
    L_8C0266B2:;
    v0_6 = FUN_8c025f20(((v0_4 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_2 = ((float)(((-v0_6) + 0x3E8) >> 1));
    FPUL_ = ((((-v0_6) + 0x3E8) >> 1));
    goto L_8C026816;
    L_8C026588:;
    v0_8 = *(signed char *)((v0_5 + (v0_4 + 0x1)));
    v0_6 = ((v0_4 + 0x1));
    v0_1 = (v0_3);
    v0_7 = ((unsigned char)v0_8);
    v0_4 = ((v0_4 + 0x1));
    if (((unsigned char)v0_8 != 0)) goto L_8C02659A;
    goto L_8C02682A;
    L_8C02659A:;
    if ((v0_7 == 58)) goto L_8C0265C2;
    L_8C0265A0:;
    v0_8 = *(signed char *)((v0_5 + (v0_4 + 0x1)));
    v0_6 = ((v0_4 + 0x1));
    v0_1 = (((((v0_1 << 2) + v0_1) << 1) + (v0_7 - 48)));
    v0_7 = ((unsigned char)v0_8);
    v0_4 = ((v0_4 + 0x1));
    if (((unsigned char)v0_8 != 0)) goto L_8C0265BC;
    goto L_8C02682A;
    L_8C0265BC:;
    if ((v0_7 != 58)) goto L_8C0265A0;
    L_8C0265C2:;
    if ((((unsigned char)(*(signed char *)((v0_0 + 0x13))) & 16) == 0)) goto L_8C026626;
    v0_7 = *(signed char *)((v0_0 + 0x18));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 1)) goto L_8C026630;
    if ((v0_6 == 2)) goto L_8C02663C;
    if ((v0_6 == 3)) goto L_8C0265E6;
    if ((v0_6 == 4)) goto L_8C026620;
    goto L_8C026816;
    L_8C026620:;
    v0_2 = (0xFF240F06);
    goto L_8C026816;
    L_8C0265E6:;
    v0_2 = (0xFFFFFF78);
    goto L_8C026816;
    L_8C02663C:;
    v0_2 = (0xFFFA4646);
    goto L_8C026816;
    L_8C026630:;
    v0_2 = (0xFF6EBEFF);
    goto L_8C026816;
    L_8C026626:;
    if ((v0_1 == 0)) goto L_8C026630;
    if ((v0_1 != 0x258)) goto L_8C026636;
    goto L_8C026630;
    L_8C026636:;
    if ((v0_1 != 0xC8)) goto L_8C026642;
    goto L_8C02663C;
    L_8C026642:;
    if ((v0_1 == 0x190)) goto L_8C02664C;
    goto L_8C026816;
    L_8C02664C:;
    v0_2 = (0xFFFFFF78);
    goto L_8C026816;
    L_8C02639E:;
    v0_2 = (0xFFFFFF78);
    goto L_8C026422;
    L_8C026398:;
    v0_2 = (0xFFFA4646);
    goto L_8C026422;
    L_8C026420:;
    v0_2 = (0xFF6EBEFF);
    goto L_8C026422;
}

int FUN_8c027200(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R5;
    register int R6;
    register int R7;
    register float F0;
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
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    w0_3 = f4;
    w0_0 = f5;
    w0_0 = f6;
    w0_0 = f7;
    w0_0 = f8;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = 0x1;
    *(float *)(((int)stk + 32)) = 0.0f;
    v0_0 = (v0_7);
    v0_1 = (0x0);
    v0_2 = (0x0);
    v0_3 = (0x0);
    v0_4 = (0x0);
    w0_0 = (0.0f);
    if (((*(signed char *)0x8C0C52DC) == 0)) goto L_8C027252;
    w0_1 = ((*(float *)0x8C0C52E4) * 1000.0f);
    *(float *)(((int)stk + 32)) = ((1000.0f - w0_1) * 0.5f);
    w0_3 = (1000.0f);
    L_8C027252:;
    v0_5 = (v0_0);
    if ((((unsigned char)(*(signed char *)((v0_0 + 0x413))) & 16) == 0)) goto L_8C0272A0;
    v0_7 = *(signed char *)((v0_0 + 0x418));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 1)) goto L_8C0272A0;
    if ((v0_6 == 2)) goto L_8C027274;
    if (!((v0_6 == 3))) goto L_8C0272A2;
    v0_3 = (0xFFFFFF78);
    goto L_8C0272A2;
    L_8C0272A2:;
    if (((*(signed char *)((v0_0 + 0x412))) == 0)) goto L_8C0272C0;
    w0_0 = FUN_8c03aeda(((*(float *)0x8C0C467C) * 5.0f));
    w0_0 = ((w0_0 * 7.0f));
    L_8C0272C0:;
    w0_1 = (*(float *)(((int)stk + 32)));
    w0_1 = w0_1 + (*(float *)0x8C0C52E4) * ((((struct o404_float *)(v0_0))->v));
    w0_2 = (((struct o4_float *)((0x404 + v0_0)))->v);
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x8), ((((struct o8_float *)((0x404 + v0_0)))->v)));
    w0_2 = (((w0_2 * 0.099999994f)) + -50.0f);
    w0_3 = 50.0f;
    w0_3 = w0_3 + ((((struct o0_float *)0x8C0C4628)->v)) * w0_2;
    *(float *)(((int)stk + 20)) = (w0_3 * 10.0f);
    w0_2 = (w0_3 * 10.0f);
    w0_2 = w0_2 + 10.0f * ((((struct o4_float *)0x8C0C4628)->v));
    *(float *)(((int)stk + 20)) = w0_2;
    FUN_8c0388c0((float)(unsigned char)(*(signed char *)((v0_0 + 0x410))));
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + 0x0))));
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    w0_2 = (w0_1);
    w0_1 = (0.099999994f);
    if ((v0_8 != 0)) goto L_8C02733C;
    L_8C0276E2:;
    return v0_6;
    L_8C02733C:;
    v0_6 = (v0_7);
    if ((v0_7 == 47)) goto L_8C027346;
    if ((v0_6 != 32)) goto L_8C027576;
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = ((int)((float)v0_6 * 0.599999964f));
    FPUL_ = ((int)((float)v0_6 * 0.599999964f));
    L_8C0276C0:;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    L_8C0276CC:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_2 + 0x1)))));
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    v0_2 = ((v0_2 + 0x1));
    if ((v0_8 == 0)) goto L_8C0276E2;
    goto L_8C02733C;
    L_8C027576:;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    if (((unsigned int)v0_7 <= (unsigned int)0xA0)) goto L_8C027584;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 32);
    L_8C027584:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 - 32);
    v0_6 = GLI_pGetVisualMaterialForLetter((v0_1 + (v0_6 - 32)));
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    if (!((v0_6 != 0))) goto L_8C0276BE;
    if (((unsigned int)v0_1 < (unsigned int)0x320)) goto L_8C0275AA;
    *(unsigned char *)0x8C0C8138 = v0_4;
    goto L_8C0275E6;
    L_8C0276BE:;
    v0_7 = ((*(int *)(((int)stk + 4))));
    goto L_8C0276C0;
    L_8C0275E6:;
    if ((((unsigned char)(*(signed char *)((v0_0 + 0x413))) & 4) == 0)) goto L_8C027634;
    if (((*(int *)(((int)stk + 12))) != ((((struct o414_int *)(v0_0))->v)))) goto L_8C027624;
    FUN_8c0388c0((float)((unsigned int)(unsigned char)(*(signed char *)((v0_0 + 0x410))) >> 1));
    w0_0 = FUN_8c03aeda(((*(float *)0x8C0C467C) * 5.0f));
    w0_0 = ((w0_0 * 7.0f));
    L_8C027634:;
    v0_8 = *(int *)(((int)stk + 8));
    v0_6 = (v0_7);
    w0_4 = ((*(float *)(((int)stk + 20))));
    w0_3 = ((float)((v0_8 >> 1) >> 1));
    FPUL_ = (((v0_8 >> 1) >> 1));
    if ((v0_7 != 46)) goto L_8C02764E;
    w0_4 = ((w0_4 + w0_3));
    L_8C027688:;
    FUN_8c07fc1a((*(int *)(((int)stk + 0))), v0_3, (w0_2 * w0_1), ((w0_4 - w0_0) * w0_1), (((float)(*(int *)(((int)stk + 28))) + w0_2) * w0_1), ((((float)(*(int *)(((int)stk + 8))) + w0_0) + w0_4) * w0_1), (*(float *)0x8C0277E0));
    *(unsigned char *)0x8C0C8138 = v0_4;
    goto L_8C0276BE;
    L_8C02764E:;
    if ((v0_6 != 44)) goto L_8C027680;
    v0_6 = *(int *)(((int)stk + 8));
    w0_4 = ((w0_4 + (float)(v0_6 >> 1)));
    FPUL_ = ((v0_6 >> 1));
    goto L_8C027688;
    L_8C027680:;
    if ((v0_7 != 39)) goto L_8C027688;
    w0_4 = ((w0_4 - w0_3));
    goto L_8C027688;
    L_8C027624:;
    FUN_8c0388c0((float)(unsigned char)(*(signed char *)((v0_0 + 0x410))));
    w0_0 = (0.0f);
    goto L_8C027634;
    L_8C0275AA:;
    if ((v0_3 != 0xFF240F06)) goto L_8C0275E0;
    *(unsigned char *)0x8C0C8138 = 0x2;
    goto L_8C0275E6;
    L_8C0275E0:;
    *(unsigned char *)0x8C0C8138 = 0x1;
    goto L_8C0275E6;
    L_8C027346:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_2 + 0x1)))));
    v0_6 = (v0_8);
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C02735C;
    goto L_8C0276E2;
    L_8C02735C:;
    v0_6 = (v0_7);
    if ((v0_7 != 76)) goto L_8C027420;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C027372;
    goto L_8C0276E2;
    L_8C027372:;
    v0_6 = (v0_7);
    if ((v0_7 == 58)) goto L_8C02737C;
    goto L_8C0276E2;
    L_8C02737C:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C027400;
    v0_6 = FUN_8c025f20(((v0_2 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_2 = ((float)(((-v0_6) + 0x3E8) >> 1));
    FPUL_ = ((((-v0_6) + 0x3E8) >> 1));
    L_8C02740E:;
    v0_6 = *(int *)(((int)stk + 24));
    *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + (float)v0_6);
    FPUL_ = (v0_6);
    goto L_8C0276CC;
    L_8C027400:;
    w0_2 = (*(float *)(((int)stk + 32)));
    w0_2 = w0_2 + (*(float *)0x8C0C52E4) * ((((struct o404_float *)(v0_0))->v));
    w0_2 = (w0_2);
    goto L_8C02740E;
    L_8C027420:;
    if ((v0_6 != 79)) goto L_8C0274B0;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_1 = (v0_4);
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C027436;
    goto L_8C0276E2;
    L_8C027436:;
    if ((v0_7 == 58)) goto L_8C02745E;
    L_8C02743C:;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_1 = (((((v0_1 << 2) + v0_1) << 1) + (v0_7 - 48)));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C027458;
    goto L_8C0276E2;
    L_8C027458:;
    if ((v0_7 != 58)) goto L_8C02743C;
    L_8C02745E:;
    if ((v0_1 == 0)) goto L_8C027468;
    if (!((v0_1 != 0x258))) goto L_8C027468;
    if ((v0_1 != 0xC8)) goto L_8C0274A0;
    v0_3 = (0xFFFA4646);
    goto L_8C0276CC;
    L_8C027468:;
    v0_3 = (0xFF6EBEFF);
    goto L_8C0276CC;
    L_8C0274A0:;
    if ((v0_1 == 0x190)) goto L_8C0274AA;
    goto L_8C0276CC;
    L_8C0274AA:;
    v0_3 = (0xFFFFFF78);
    goto L_8C0276CC;
    L_8C0274B0:;
    if ((v0_7 != 67)) goto L_8C0274FA;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C0274C6;
    goto L_8C0276E2;
    L_8C0274C6:;
    v0_6 = (v0_7);
    if ((v0_7 == 58)) goto L_8C0274D0;
    goto L_8C0276E2;
    L_8C0274D0:;
    v0_6 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_6 ^ 0x1);
    if (((v0_6 ^ 0x1) != 0)) goto L_8C0274DE;
    goto L_8C0276CC;
    L_8C0274DE:;
    v0_6 = FUN_8c025f20(((v0_2 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_2 = ((float)(((-v0_6) + 0x3E8) >> 1));
    FPUL_ = ((((-v0_6) + 0x3E8) >> 1));
    goto L_8C0276CC;
    L_8C0274FA:;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C02750A;
    goto L_8C0276E2;
    L_8C02750A:;
    if ((v0_7 != 58)) goto L_8C027514;
    goto L_8C0276CC;
    L_8C027514:;
    v0_8 = *(signed char *)((v0_5 + (v0_2 + 0x1)));
    v0_6 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 != 0)) goto L_8C027524;
    goto L_8C0276E2;
    L_8C027524:;
    if ((v0_7 != 58)) goto L_8C027514;
    goto L_8C0276CC;
    L_8C027274:;
    v0_3 = (0xFFFA4646);
    goto L_8C0272A2;
    L_8C0272A0:;
    v0_3 = (0xFF6EBEFF);
    goto L_8C0272A2;
}

int FUN_8c070d20(int a4, int a5, int a6, int a7)
{
    int stk[14];

    register int R1;
    register int R2;
    register int R3;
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
    v0_6 = a4;
    v0_7 = a5;
    v0_5 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 52)) = v0_3;
    *(unsigned int *)(((int)stk + 36)) = v0_6;
    *(unsigned int *)(((int)stk + 28)) = v0_7;
    *(unsigned int *)(((int)stk + 48)) = v0_5;
    v0_1 = (0x8C0C758C);
    v0_2 = ((*(int *)(((*(int *)(((int)stk + 36))) + 0x8))));
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C070D56;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070D62:;
    *(unsigned int *)(((int)stk + 4)) = v0_8;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C070D7C;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070D88:;
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C070DE0;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070DEC:;
    *(unsigned int *)(((int)stk + 20)) = v0_8;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C070E06;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070E12:;
    *(unsigned int *)(((int)stk + 24)) = v0_8;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C070E2C;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070E38:;
    *(unsigned int *)(((int)stk + 16)) = v0_8;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C070E80;
    v0_8 = ((FUN_8c064e90((v0_2 << 2))));
    L_8C070E8C:;
    *(unsigned int *)(((int)stk + 8)) = v0_8;
    v0_8 = *(int *)(((*(int *)(((int)stk + 36))) + 0x0));
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (0x1);
    v0_6 = (v0_8);
    v0_7 = (0xFFFFFFFF);
    v0_4 = (0x0);
    if ((v0_8 == 0)) goto L_8C070EBE;
    L_8C070EA4:;
    if (((*(int *)((v0_6 + 0xC))) != (*(int *)(((int)stk + 28))))) goto L_8C070EB8;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = v0_6;
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = v0_7;
    L_8C070EBE:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) != 0)) goto L_8C070F00;
    v0_0 = (v0_1);
    L_8C07111A:;
    FUN_8c064eb8(((int)stk + 4));
    FUN_8c064eb8((((int)stk + 4) + 0x8));
    FUN_8c064eb8((((int)stk + 4) + 0x10));
    FUN_8c064eb8((((int)stk + 4) + 0x14));
    FUN_8c064eb8((((int)stk + 4) + 0xC));
    FUN_8c064eb8((((int)stk + 4) + 0x4));
    return v0_0;
    L_8C070F00:;
    *(unsigned int *)(((int)stk + 44)) = v0_1;
    v0_6 = (0x8C068674);
    L_8C070F04:;
    v0_6 = (v0_1);
    v0_7 = (0x7FFFFFFF);
    if (((int)v0_2 <= 0)) goto L_8C070F26;
    L_8C070F0C:;
    v0_9 = *(int *)(((int)stk + 8));
    v0_8 = (v0_9);
    if (((int)v0_7 <= (int)(*(int *)(((v0_6 << 2) + v0_9))))) goto L_8C070F20;
    v0_7 = ((*(int *)(((v0_6 << 2) + v0_8))));
    v0_4 = (v0_6);
    L_8C070F20:;
    v0_8 = (int)(v0_6 + 0x1) < (int)v0_2;
    v0_6 = ((v0_6 + 0x1));
    if (v0_8) goto L_8C070F0C;
    L_8C070F26:;
    *(unsigned int *)((((*(int *)(((int)stk + 4))) + (v0_0 << 2)) + 0x0)) = (*(int *)(((v0_4 << 2) + (*(int *)(((int)stk + 12))))));
    *(unsigned int *)((((*(int *)(((int)stk + 24))) + (v0_0 << 2)) + 0x0)) = (*(int *)(((v0_4 << 2) + (*(int *)(((int)stk + 8))))));
    *(unsigned int *)((((*(int *)(((int)stk + 20))) + (v0_0 << 2)) + 0x0)) = (*(int *)(((v0_4 << 2) + (*(int *)(((int)stk + 16))))));
    *(unsigned int *)(((int)stk + 28)) = ((v0_2 - v0_4) << 2);
    v0_6 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 32)) = (v0_6 + (v0_4 << 2));
    memmove((*(int *)(((int)stk + 32))), ((v0_6 + (v0_4 << 2)) + 0x4), ((v0_2 - v0_4) << 2));
    v0_6 = *(int *)(((int)stk + 16));
    v0_7 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 32)) = (v0_6 + (v0_4 << 2));
    memmove((*(int *)(((int)stk + 32))), ((v0_6 + (v0_4 << 2)) + 0x4), v0_7);
    v0_6 = *(int *)(((int)stk + 12));
    v0_7 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 32)) = (v0_6 + (v0_4 << 2));
    memmove((*(int *)(((int)stk + 32))), ((v0_6 + (v0_4 << 2)) + 0x4), v0_7);
    v0_7 = *(int *)(((v0_0 << 2) + (*(int *)(((int)stk + 4)))));
    v0_8 = (v0_0);
    v0_9 = ((v0_0 << 2));
    v0_0 = ((v0_0 + 0x1));
    v0_2 = ((v0_2 - 1));
    v0_6 = (v0_7);
    if (((*(int *)((v0_7 + 0xC))) != (*(int *)(((int)stk + 48))))) goto L_8C070F9C;
    *(unsigned int *)(((int)stk + 44)) = 0x1;
    L_8C070F9C:;
    v0_6 = ((*(int *)(((*(int *)((v0_6 + 0x18))) + 0x0))));
    L_8C071070:;
    if ((v0_6 != 0)) goto L_8C070FA2;
    if ((v0_2 == 0)) goto L_8C071082;
    if (((*(int *)(((int)stk + 44))) != 0)) goto L_8C071082;
    goto L_8C070F04;
    L_8C071082:;
    v0_0 = (v0_1);
    if (((*(int *)(((int)stk + 44))) == 0)) goto L_8C07111A;
    v0_0 = ((FUN_8c070840()));
    v0_2 = (v0_8);
    if ((v0_8 == -1)) goto L_8C0710B6;
    L_8C07109C:;
    v0_1 = *(int *)(((v0_2 << 2) + (*(int *)(((int)stk + 4)))));
    FUN_8c070906(v0_0, (*(int *)((v0_1 + 0xC))), (*(int *)((v0_1 + 0x10))));
    v0_1 = *(int *)(((v0_2 << 2) + (*(int *)(((int)stk + 20)))));
    v0_2 = (v0_1);
    if ((v0_1 != -1)) goto L_8C07109C;
    L_8C0710B6:;
    v0_1 = (v0_8);
    if ((v0_8 == 0)) goto L_8C07111A;
    L_8C0710BC:;
    FUN_8c070bd6((*(int *)(((int)stk + 36))), (*(int *)(((*(int *)((((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 20)))))) << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (*(int *)(((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (((int)stk + 4) + 0x30));
    FUN_8c070c80((*(int *)(((int)stk + 36))), (*(int *)(((*(int *)((((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 20)))))) << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (*(int *)(((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (((int)stk + 4) + 0x24));
    v0_2 = (*(int *)(((int)stk + 52)));
    *(int *)((int)stk + 0) = v0_2;
    FUN_8c070a9a(v0_0, (*(int *)(((*(int *)((((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 20)))))) << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (*(int *)(((*(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 4)))))) + 0xC))), (*(int *)(((int)stk + 40))), v0_2);
    v0_2 = *(int *)(((v0_1 << 2) + (*(int *)(((int)stk + 20)))));
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0710BC;
    goto L_8C07111A;
    L_8C070FA2:;
    v0_5 = ((*(int *)((v0_6 + 0xC))));
    if ((((*(int *)((v0_6 + 0x10))) & (*(int *)(((int)stk + 52)))) == 0)) goto L_8C07106E;
    v0_7 = (v0_1);
    if (((int)v0_0 <= 0)) goto L_8C070FC4;
    L_8C070FB2:;
    if (((*(int *)(((v0_7 << 2) + (*(int *)(((int)stk + 4)))))) == v0_5)) goto L_8C070FC4;
    v0_10 = (int)(v0_7 + 0x1) < (int)v0_0;
    v0_7 = ((v0_7 + 0x1));
    if (v0_10) goto L_8C070FB2;
    L_8C070FC4:;
    if ((v0_7 != v0_0)) goto L_8C07106E;
    v0_7 = (v0_1);
    if (((int)v0_2 <= 0)) goto L_8C070FE0;
    L_8C070FCE:;
    if (((*(int *)(((v0_7 << 2) + (*(int *)(((int)stk + 12)))))) == v0_5)) goto L_8C070FE0;
    v0_10 = (int)(v0_7 + 0x1) < (int)v0_2;
    v0_7 = ((v0_7 + 0x1));
    if (v0_10) goto L_8C070FCE;
    L_8C070FE0:;
    if ((v0_7 != v0_2)) goto L_8C071040;
    *(unsigned int *)(((v0_2 << 2) + (*(int *)(((int)stk + 12))))) = v0_5;
    v0_7 = *(int *)(((int)stk + 8));
    *(int *)((int)stk + 0) = (v0_7 + (v0_2 << 2));
    *(unsigned int *)(((v0_7 + (v0_2 << 2)) + 0x0)) = ((*(int *)((v0_9 + (*(int *)(((int)stk + 24)))))) + (*(int *)((v0_6 + 0x18))));
    *(unsigned int *)(((v0_2 << 2) + (*(int *)(((int)stk + 16))))) = v0_8;
    v0_2 = ((v0_2 + 0x1));
    L_8C07106E:;
    v0_6 = ((*(int *)((v0_6 + 0x0))));
    goto L_8C071070;
    L_8C071040:;
    if (((int)(*(int *)(((v0_7 << 2) + (*(int *)(((int)stk + 8)))))) <= (int)((*(int *)((v0_9 + (*(int *)(((int)stk + 24)))))) + (*(int *)((v0_6 + 0x18)))))) goto L_8C07106E;
    v0_5 = *(int *)(((int)stk + 8));
    *(int *)((int)stk + 0) = (v0_5 + (v0_7 << 2));
    *(unsigned int *)(((v0_5 + (v0_7 << 2)) + 0x0)) = ((*(int *)((v0_9 + (*(int *)(((int)stk + 24)))))) + (*(int *)((v0_6 + 0x18))));
    *(unsigned int *)(((v0_7 << 2) + (*(int *)(((int)stk + 16))))) = v0_8;
    v0_5 = ((v0_7 << 2));
    goto L_8C07106E;
    L_8C070EB8:;
    v0_8 = *(int *)((v0_6 + 0x0));
    v0_6 = (v0_8);
    if ((v0_8 != 0)) goto L_8C070EA4;
    goto L_8C070EBE;
    L_8C070E80:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070E8C;
    L_8C070E2C:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070E38;
    L_8C070E06:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070E12;
    L_8C070DE0:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070DEC;
    L_8C070D7C:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070D88;
    L_8C070D56:;
    v0_8 = ((FUN_8c0199c4((v0_2 << 2))));
    goto L_8C070D62;
}


float FUN_8c07ba18(int a4, int a5, int a6, int a7)
{
    int stk[524];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register float F2;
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
    register float w0_8;
    v0_0 = a4;
    v0_1 = a7;
    w0_1 = (((struct o8_float *)(v0_0))->v);
    *(float *)(((int)stk + 0)) = (w0_1 * w0_1);
    w0_2 = (((struct oC_float *)(v0_0))->v);
    *(float *)(((int)stk + 4)) = (w0_2 * w0_2);
    v0_0 = (v0_0);
    w0_0 = (1.0f);
    w0_6 = ((w0_2 * w0_2));
    if (((w0_1 - w0_2) == 0.0f)) goto L_8C07BAA0;
    *(float *)(((int)stk + 24)) = (w0_0 / ((*(float *)(((int)stk + 0))) - w0_6));
    L_8C07BAA4:;
    v0_2 = (v0_0);
    if (((((((struct o1C_float *)(v0_0))->v)) - ((((struct o18_float *)(v0_0))->v))) == 0.0f)) goto L_8C07BACA;
    *(float *)(((int)stk + 20)) = (w0_0 / (((((struct o1C_float *)(v0_0))->v)) - ((((struct o18_float *)(v0_0))->v))));
    L_8C07BACE:;
    POS_fn_vMulMatrixMatrix((0xB4 + ((int)stk + 0)), (*(int *)(((int)_builtin_get_gbr() + 72))), (v0_2 + 0x24), v0_1, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    POS_fn_vGetTranslationVector((0xB4 + ((int)stk + 0)), (0x11C + ((int)stk + 0)));
    POS_fn_vInvertMatrix((((int)stk + 0) + 0x4C), (*(int *)(((int)_builtin_get_gbr() + 76))));
    POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x4C), (0xB4 + ((int)stk + 0)), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    POS_fn_vGetRotationMatrix((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x40));
    POS_fn_vGetRotationMatrix((0xB4 + ((int)stk + 0)), (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    v0_4 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c07ca00(((((struct o2C_short *)(v0_4))->v)), (*(int *)(((int)_builtin_get_gbr() + 44))), (0x128 + ((int)stk + 0)), (((int)stk + 0) + 0x40));
    *(float *)(((int)stk + 12)) = (FUN_8c05e55c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x40)));
    *(float *)(((int)stk + 8)) = (FUN_8c05e55c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x34)));
    w0_1 = FUN_8c05e55c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x28));
    *(float *)(((int)stk + 16)) = w0_1;
    v0_1 = ((0x128 + ((int)stk + 0)));
    v0_2 = (0x0);
    v0_3 = (0x8C05E55C);
    v0_3 = ((*(int *)(((int)_builtin_get_gbr() + 60))));
    v0_4 = (v0_4);
    w0_1 = (w0_1);
    L_8C07BD90:;
    v0_5 = *(int *)(((int)_builtin_get_gbr() + 16));
    v0_6 = (v0_5);
    if (((int)v0_2 >= (int)((((struct o2C_short *)(v0_5))->v)))) goto L_8C07BD9E;
    w0_3 = *(float *)(((int)stk + 12));
    w0_4 = *(float *)((((v0_2 << 2) + v0_1) + 0x0));
    *(float *)((((v0_2 << 2) + v0_1) + 0x0)) = 0.0f;
    w0_2 = ((w0_3 - w0_4));
    if (!((((((struct o8_float *)(v0_0))->v)) > (w0_3 - w0_4)))) goto L_8C07BD8C;
    if ((w0_2 > 0.0f)) goto L_8C07BBC8;
    goto L_8C07BD8C;
    L_8C07BD8C:;
    v0_2 = ((v0_2 + 0x1));
    v0_3 = ((v0_3 + 0x10));
    goto L_8C07BD90;
    L_8C07BBC8:;
    w0_4 = FUN_8c05e55c(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((v0_2 << 1) + v0_2) << 2)), (((int)stk + 0) + 0x34));
    w0_5 = *(float *)(((int)stk + 8));
    w0_7 = (((struct o8_float *)(v0_0))->v);
    v0_5 = ((((v0_2 << 1) + v0_2) << 2));
    w0_1 = (w0_4);
    w0_6 = ((w0_5 - w0_4));
    w0_3 = (w0_7);
    if ((w0_7 > (w0_5 - w0_4))) goto L_8C07BBF0;
    goto L_8C07BD8C;
    L_8C07BBF0:;
    if ((w0_6 > (-w0_3))) goto L_8C07BBFC;
    goto L_8C07BD8C;
    L_8C07BBFC:;
    w0_4 = FUN_8c05e55c(((*(int *)(((int)_builtin_get_gbr() + 44))) + v0_5), (((int)stk + 0) + 0x28));
    w0_7 = *(float *)(((int)stk + 16));
    w0_8 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (w0_4);
    w0_3 = ((w0_7 - w0_4));
    w0_5 = (w0_8);
    if ((w0_8 > (w0_7 - w0_4))) goto L_8C07BC1A;
    goto L_8C07BD8C;
    L_8C07BC1A:;
    if ((w0_3 > (-w0_5))) goto L_8C07BC26;
    goto L_8C07BD8C;
    L_8C07BC26:;
    v0_6 = (w0_2 * w0_2) != 0.0f;
    w0_6 = ((w0_6 * w0_6));
    w0_2 = ((w0_2 * w0_2));
    w0_3 = ((w0_3 * w0_3));
    if (v0_6) goto L_8C07BC3C;
    goto L_8C07BD8C;
    L_8C07BC3C:;
    w0_7 = ((w0_0 / w0_2));
    w0_5 = (((w0_6 + w0_3) * (w0_0 / w0_2)));
    if ((((((struct o1C_float *)(v0_0))->v)) > ((w0_6 + w0_3) * (w0_0 / w0_2)))) goto L_8C07BC54;
    goto L_8C07BD8C;
    L_8C07BC54:;
    w0_4 = (((w0_2 + w0_6) + w0_3));
    if ((!(((w0_2 + w0_6) + w0_3) > (*(float *)(((int)stk + 0)))))) goto L_8C07BC64;
    goto L_8C07BD8C;
    L_8C07BC64:;
    if ((!((*(float *)(((int)stk + 4))) > w0_4))) goto L_8C07BC70;
    w0_2 = (w0_0);
    L_8C07BC7C:;
    if ((!(w0_5 > ((((struct o18_float *)(v0_0))->v))))) goto L_8C07BC98;
    w0_3 = (((struct o1C_float *)(v0_0))->v);
    w0_2 = (w0_2 * ((-w0_5) + w0_3));
    w0_2 = ((w0_2 * (*(float *)(((int)stk + 20)))));
    w0_5 = (((-w0_5) + w0_3));
    L_8C07BC98:;
    if (((*(signed char *)((v0_0 + 0x9E))) == 0)) goto L_8C07BCD2;
    w0_6 = (0.0f);
    if ((w0_4 == 0.0f)) goto L_8C07BCCE;
    if ((!(w0_6 > w0_4))) goto L_8C07BCB0;
    w0_3 = ((-w0_4));
    L_8C07BCB2:;
    w0_5 = *(float *)(((int)stk + 28));
    w0_8 = *(float *)(((int)stk + 32));
    w0_7 = *(float *)(((int)stk + 36));
    w0_1 = (w0_8 * w0_8);
    w0_1 = w0_1 + w0_5 * w0_5;
    w0_6 = w0_1;
    w0_6 = w0_6 + w0_7 * w0_7;
    w0_1 = (w0_7);
    w0_6 = (_builtin_sqrtf(w0_6));
    w0_5 = (w0_5);
    w0_5 = (w0_8);
    w0_5 = (w0_7);
    L_8C07BCEA:;
    w0_3 = ((w0_3 * w0_6));
    L_8C07BD22:;
    if ((!(w0_3 > 0.0f))) goto L_8C07BD8C;
    *(float *)((v0_1 + (v0_2 << 2))) = w0_4;
    w0_2 = ((w0_2 * w0_3));
    if (((unsigned char)(*(signed char *)((v0_0 + 0x9F))) != 1)) goto L_8C07BD4C;
    w0_3 = ((((struct oC_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    goto L_8C07BD8C;
    L_8C07BD4C:;
    w0_1 = (*(float *)((v0_3 + 0x0)));
    w0_1 = w0_1 + w0_2 * ((((struct o8C_float *)(v0_0))->v));
    *(float *)((v0_3 + 0x0)) = w0_1;
    w0_1 = ((((struct o4_float *)(v0_3))->v));
    w0_1 = w0_1 + w0_2 * ((((struct o90_float *)(v0_0))->v));
    (((struct o4_float *)(v0_3))->v) = w0_1;
    w0_3 = ((((struct o8_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o94_float *)(v0_0))->v));
    (((struct o8_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    if (((*(signed char *)((v0_0 + 0x9F))) != 0)) goto L_8C07BD8C;
    w0_3 = ((((struct oC_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    goto L_8C07BD8C;
    L_8C07BCB0:;
    w0_3 = (w0_4);
    goto L_8C07BCB2;
    L_8C07BCCE:;
    w0_3 = (w0_0);
    goto L_8C07BD22;
    L_8C07BCD2:;
    if ((w0_4 == 0.0f)) goto L_8C07BD20;
    w0_3 = FUN_8c05e55c((((int)stk + 0) + 0x1C), ((*(int *)((v0_4 + 0x4))) + v0_5));
    w0_1 = ((w0_3 + w0_0));
    w0_6 = (0.5f);
    w0_3 = ((w0_3 + w0_0));
    goto L_8C07BCEA;
    L_8C07BD20:;
    w0_3 = (w0_0);
    goto L_8C07BD22;
    L_8C07BC70:;
    w0_2 = *(float *)(((int)stk + 24));
    w0_7 = (w0_2);
    w0_2 = ((((*(float *)(((int)stk + 0))) - w0_4) * w0_2));
    goto L_8C07BC7C;
    L_8C07BD9E:;
    return w0_1;
    L_8C07BACA:;
    *(float *)(((int)stk + 20)) = w0_0;
    goto L_8C07BACE;
    L_8C07BAA0:;
    *(float *)(((int)stk + 24)) = w0_0;
    goto L_8C07BAA4;
}

int FUN_8c01aea0(float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;

    u0 = 0.0f;
    u1 = f4;
    if ((*(signed char *)0x8C0C52DC) != 0) {
        u2 = ((*(float *)0x8C0C52E4) * 100.0f);
        u0 = ((100.0f - u2) * 0.5f);
        u3 = (100.0f - u2);
        u2 = 0.5f;
        u1 = 100.0f;
    }
    t13 = 0x8C0C52DC;
    t14 = 0x0;
    u4 = u3;
    u3 = u2;
    u2 = u1;
    for (;;) {
        if ((((*(signed char *)0x8C12473E) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t1 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t2 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C130C74), t3 = *(int *)((t13 + 0x14)), t0 = t3, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C130C74);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0388c0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0C52E4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            FUN_8c07fc1a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        if ((((*(signed char *)0x8C12473E) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t4 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t5 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C130C74), t6 = *(int *)((t13 + 0x14)), t0 = t6, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C130C74);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0388c0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0C52E4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            FUN_8c07fc1a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        u1 = u4;
        u5 = u3;
        u6 = u2;
        if (((*(signed char *)0x8C12473E) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) {
            t16 = t0;
            t17 = t13;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C130C74);
            t0 = (*(int *)((t13 + 0x14)));
            if ((int)t0 > 0) {
                t13 = t14;
                t13 = (t13 << 1);
                t13 = (t13 + t14);
                t13 = (t13 << 2);
                t13 = (t13 << 1);
                t13 = (t13 + 0x8C130C74);
                u3 = (float)(*(int *)((t13 + 0x14)));
                u2 = u3;
                FUN_8c0388c0(u2);
                u2 = u0;
                u7 = *(float *)0x8C0C52E4;
                u3 = ((((struct o8_float *)(t13))->v));
                u8 = u0;
                u8 = u8 + u7 * u3;
                u3 = (*(float *)((t13 + 0x0)));
                u9 = u2;
                u9 = u9 + u7 * u3;
                u2 = u9;
                FUN_8c07fc1a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
            } else {
                t16 = t0;
                t17 = t13;
                u7 = u4;
                u8 = u3;
                u9 = u2;
            }
            u1 = u7;
            u5 = u8;
            u6 = u9;
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        t15 = 0xC36;
        if ((((*(signed char *)0x8C12473E) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t7 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t8 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C130C74), t9 = *(int *)((t13 + 0x14)), t0 = t9, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C130C74);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0388c0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0C52E4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            t15 = (FUN_8c07fc1a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f));
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t14 = (t14 + 0x1);
        t13 = t17;
        if ((int)t14 < (int)0x1F) continue;
        break;
    }
    t0 = t15;
    if ((int)t14 < (int)0x23) {
        t1 = 0x23;
        t2 = 0x1F;
        t3 = t14;
        u1 = u4;
        u4 = u3;
        u3 = u2;
        for (;;) {
            t4 = 0xC36;
            if ((((*(signed char *)0x8C12473E) != 0) && (((int)t3 <= (int)0xE) || ((int)t3 >= (int)0x19))) || (t2 = t3, t10 = (int)(((unsigned int)t2) >> 31), t2 = (t2 << 1), t2 = (t2 + t3), t2 = (t2 << 2), t11 = (int)(((unsigned int)t2) >> 31), t2 = (t2 << 1), t2 = (t2 + 0x8C130C74), t12 = *(int *)((t2 + 0x14)), t1 = t12, (int)t1 <= 0)) {
                t5 = t1;
                u2 = u1;
                u5 = u4;
                u6 = u3;
            } else {
                u4 = (float)(*(int *)((t2 + 0x14)));
                u3 = u4;
                FUN_8c0388c0(u3);
                t1 = t2;
                u4 = u0;
                u7 = *(float *)0x8C0C52E4;
                u1 = ((((struct o8_float *)(t1))->v));
                u8 = u4;
                u8 = u8 + u7 * u1;
                u4 = u8;
                u1 = (*(float *)((t1 + 0x0)));
                u8 = u4;
                u4 = u0;
                u9 = u4;
                u9 = u9 + u7 * u1;
                u4 = u9;
                u3 = u4;
                t4 = (FUN_8c07fc1a((*(int *)((t2 + 0x10))), 0x0, u3, ((((struct o4_float *)(t1))->v)), u8, ((((struct oC_float *)(t2))->v)), 512.0f));
            }
            u1 = u2;
            u4 = u5;
            u3 = u6;
            t1 = t5;
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)0x23) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}

int fill_pre_filled_param(int a4, int a5, int a6, int a7)
{
    int stk[45];
    register int t0;
    register int t61;
    register int t64;
    register int t67;
    register int t87;
    register int t90;
    register int t93;
    register int t96;
    register int t99;
    register int t121;
    register int t124;
    register int t127;
    register int t130;
    register int t133;
    register int t195;
    register int t161;
    register int t162;
    register int t163;
    register int t164;
    register int t165;
    register int t166;
    register int t167;
    register int t169;
    register int t175;
    register int t178;
    register int t179;
    register int t180;
    register int t181;

    *(unsigned int *)(((int)stk + 68)) = a6;
    *(unsigned int *)((a7 + 0x20)) = 0x0;
    t0 = *(int *)(((int)stk + 68));
    t161 = (((struct o18_int *)0x8C1294B8)->v);
    *(unsigned int *)(((int)stk + 64)) = t161;
    if (a4 == -1) {
        if (a5 != -1) {
            *(unsigned int *)((a7 + 0x8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x0)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0xC)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x4)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x10)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x8)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x14)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0xC)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x18)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x10)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x1C)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x14)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned char *)((a7 + 0x7)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x18)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned char *)((a7 + 0x5)) = 0x40;
            *(unsigned char *)((a7 + 0x6)) = 0x0;
            if ((*(int *)0x8C0C44EC) != 0) {
            } else {
                *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) | 0x2);
            }
        } else {
            *(unsigned char *)((a7 + 0x5)) = 0x40;
            *(unsigned char *)((a7 + 0x7)) = 0x0;
            *(unsigned char *)((a7 + 0x6)) = 0x0;
            *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) | 0x3);
            t162 = a4;
            t163 = a5;
            t164 = a6;
            t165 = a7;
        }
    } else {
        if (((((struct o50_int *)(((*(int *)(((int)stk + 64))) + (t0 * 0x74))))->v)) != 0) {
            *(unsigned int *)((a7 + 0x8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x34)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0xC)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x38)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x10)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x3C)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x14)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x18)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)((a7 + 0x1C)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
        } else {
            t61 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)(((int)stk + 64))) + (t0 * 0x74)) + 0x28)))))(a5, (((int)stk + 64) + 0x68), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            t64 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x2C)))))(a5, (((int)stk + 64) + 0x5C), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            t67 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x30)))))(a5, (((int)stk + 64) + 0x50), a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24));
            (((struct o44_uint *)(((int)stk + 64)))->v) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x34)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            (((struct o48_uint *)(((int)stk + 64)))->v) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x38)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            (((struct o4C_uint *)(((int)stk + 64)))->v) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x3C)))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 120)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x0)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 124)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x4)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            (((struct o40_uint *)(((int)stk + 64)))->v) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x8)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            t87 = *(int *)(((((int)stk + 64) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 52)) = ((((struct o50_int *)(((int)stk + 64)))->v));
            *(unsigned int *)(((int)stk + 56)) = t87;
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((((int)stk + 64) + 0x50) + 0x8)));
            t90 = *(int *)(((((int)stk + 52) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 40)) = ((((struct o68_int *)(((int)stk + 52)))->v));
            *(unsigned int *)(((int)stk + 44)) = t90;
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((((int)stk + 52) + 0x68) + 0x8)));
            t93 = *(int *)(((0x80 + ((int)stk + 40)) + 0x4));
            *(unsigned int *)(((int)stk + 28)) = ((((struct o80_int *)(((int)stk + 40)))->v));
            *(unsigned int *)(((int)stk + 32)) = t93;
            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((0x80 + ((int)stk + 40)) + 0x8)));
            t96 = *(int *)(((((int)stk + 28) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 16)) = ((((struct o68_int *)(((int)stk + 28)))->v));
            *(unsigned int *)(((int)stk + 20)) = t96;
            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((int)stk + 28) + 0x68) + 0x8)));
            t99 = *(int *)(((((int)stk + 16) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 4)) = ((((struct o68_int *)(((int)stk + 16)))->v));
            *(unsigned int *)(((int)stk + 8)) = t99;
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((((int)stk + 16) + 0x68) + 0x8)));
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x50);
            { Stk16 w_; int i_; for (i_ = 0; i_ < 16; i_++) w_.w[i_] = stk[i_]; SND_pc_fn_stAddAxisCombinationToBase(w_); }   /* manual: the base and the combination by value, the 16 words the original pushes */
            *(unsigned int *)(((int)stk + 108)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 112)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 116)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 96)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o40_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 100)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            *(unsigned int *)(((int)stk + 104)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74))))->v))))(a4, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
            t121 = *(int *)(((((int)stk + 64) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 52)) = ((((struct o50_int *)(((int)stk + 64)))->v));
            *(unsigned int *)(((int)stk + 56)) = t121;
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((((int)stk + 64) + 0x50) + 0x8)));
            t124 = *(int *)(((((int)stk + 52) + 0x68) + 0x4));
            *(unsigned int *)(((int)stk + 40)) = ((((struct o68_int *)(((int)stk + 52)))->v));
            *(unsigned int *)(((int)stk + 44)) = t124;
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((((int)stk + 52) + 0x68) + 0x8)));
            t127 = *(int *)(((0x80 + ((int)stk + 40)) + 0x4));
            *(unsigned int *)(((int)stk + 28)) = ((((struct o80_int *)(((int)stk + 40)))->v));
            *(unsigned int *)(((int)stk + 32)) = t127;
            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((0x80 + ((int)stk + 40)) + 0x8)));
            t130 = *(int *)(((((int)stk + 28) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 16)) = ((((struct o50_int *)(((int)stk + 28)))->v));
            *(unsigned int *)(((int)stk + 20)) = t130;
            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((int)stk + 28) + 0x50) + 0x8)));
            t133 = *(int *)(((((int)stk + 16) + 0x50) + 0x4));
            *(unsigned int *)(((int)stk + 4)) = ((((struct o50_int *)(((int)stk + 16)))->v));
            *(unsigned int *)(((int)stk + 8)) = t133;
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((((int)stk + 16) + 0x50) + 0x8)));
            *(int *)((int)stk + 0) = (((int)stk + 64) + 0x8);
            { Stk16 w_; int i_; for (i_ = 0; i_ < 16; i_++) w_.w[i_] = stk[i_]; SND_pc_fn_stAddAxisCombinationToBase(w_); }   /* manual: the base and the combination by value, the 16 words the original pushes */
            *(unsigned int *)((a7 + 0x8)) = (*(int *)(((int)stk + 84)));
            *(unsigned int *)((a7 + 0xC)) = (*(int *)(((int)stk + 88)));
            *(unsigned int *)((a7 + 0x10)) = (*(int *)(((int)stk + 92)));
            *(unsigned int *)((a7 + 0x14)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x0)));
            *(unsigned int *)((a7 + 0x18)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x4)));
            *(unsigned int *)((a7 + 0x1C)) = (*(int *)(((((int)stk + 64) + 0x8) + 0x8)));
        }
        *(unsigned char *)((a7 + 0x7)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o18_int *)0x8C1294B8)->v)) + (t0 * 0x74)) + 0x18)))))(a5, a5, a6, a7, *(int *)((int)stk + 64), *(int *)((int)stk + 64 + 4), *(int *)((int)stk + 64 + 8), *(int *)((int)stk + 64 + 12), *(int *)((int)stk + 64 + 16), *(int *)((int)stk + 64 + 20), *(int *)((int)stk + 64 + 24)));
        *(unsigned char *)((a7 + 0x5)) = 0x40;
        *(unsigned char *)((a7 + 0x6)) = 0x0;
    }
    t167 = (((struct o0_int *)0x8C1294B8)->v);
    t195 = t165;
    if (t167 != 0) {
        t166 = 0x0;
        for (;;) {
            if (a5 != -1) {
                t163 = t167;
                t161 = 0x4;
                t161 = (t161 + (((t166 << 2) << 1) + (a7 + 0x28)));
                t169 = t161;
                *(int *)((int)stk + 60) = t169;
                t161 = ((((struct o18_int *)0x8C1294B8)->v));
                t161 = (t161 + (t0 * 0x74));
                t162 = a5;
                *(unsigned int *)((t169 + 0x0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t161 + 0x24)))))(t162, t163, t164, t165, *(int *)((int)stk + 60), *(int *)((int)stk + 60 + 4), *(int *)((int)stk + 60 + 8), *(int *)((int)stk + 60 + 12), *(int *)((int)stk + 60 + 16), *(int *)((int)stk + 60 + 20), *(int *)((int)stk + 60 + 24)));
            } else {
                *(unsigned int *)(((((t166 << 2) << 1) + (a7 + 0x28)) + 0x4)) = 0x1;
                t175 = t161;
                t178 = t162;
                t179 = t163;
                t180 = t164;
                t181 = t165;
            }
            t161 = t175;
            t162 = t178;
            t163 = t179;
            t164 = t180;
            t165 = t181;
            t161 = (*(int *)((t167 + 0x0)));
            *(unsigned int *)(((((t166 << 2) << 1) + (a7 + 0x28)) + 0x0)) = t161;
            t167 = (*(int *)((t167 + 0x4)));
            t166 = (t166 + 0x1);
            if (t167 == 0) {
                break;
            }
        }
        t195 = t165;
    }
    get_RollOff(a5, (*(int *)(((int)stk + 68))), a7, t195);
    return (set_SwitchParam(a5, (*(int *)(((int)stk + 68))), a7));
}


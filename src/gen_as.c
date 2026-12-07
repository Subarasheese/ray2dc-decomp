/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o30_ushort { char p[0x30]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

int POS_fn_vSetScaleMatrix(int, int);

int POS_fn_vSetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int FUN_8c033b80(int);

int FUN_8c034e40(int);

int FUN_8c035228(int);

int FUN_8c03525e(int, int);

int FUN_8c0352d6(int);

int FUN_8c04ce12(int);

int FUN_8c04ce60(int, int);

int FUN_8c056980(int, int, float);

int TFMT_pszReadNextChar(int, int, int, int, int);

int TFMT_uwGetNbCharsFillingALine(int, int, int, int);

int GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(int, int);

int FUN_8c05c188(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

float FUN_8c05e9c0(float, float);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c06a132(int);

int FUN_8c070840(void);

int FUN_8c070906(int, int, int);

int FUN_8c070a9a(int, int, int, int, int);

int FUN_8c07170c(int, int, int);

int FUN_8c071786(int, int, int);

int FUN_8c071ce0(int);

int FUN_8c0721b8(int);

int fn_ucSetDsgVar(int, int, int, int);

int FUN_8c072ff8(int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_xTrinomeResolution(int, int, float, float, float);

int FUN_8c08358a(int, int, int, int);

int FUN_8c0835ba(int);

float FUN_8c09cf34(float);

extern void _builtin_prefetch(void *);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmyMemCopy(int, int, int);

int strncpy(int, int, int);

int FUN_8c034480(int a4, int a5, int a6, int a7);

int TFMT_wPositionModulesAccordingToText(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);

int fn_p_stVectorAndAngle(int a4, int a5, int a6, int a7);

int FUN_8c0711a0(int a4, int a5);

int fn_p_stGetCollidePoint(int a4, int a5, int a6, int a7);

int INT_fn_bIntersectSegmentWithCylinder(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);

int FUN_8c069d80(int a4, int a5, int a6, int a7);

int FUN_8c034480(int a4, int a5, int a6, int a7)
{
    int stk[29];
    int t3;
    int t93;
    int t122;
    int t131;
    int t168;
    int t219;

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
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
    v0_4 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 52)) = v0_4;
    *(unsigned int *)(((int)stk + 64)) = v0_0;
    *(unsigned int *)(((int)stk + 100)) = v0_1;
    *(unsigned int *)(((int)stk + 60)) = v0_2;
    v0_1 = (((struct o0_int *)0x8C0FA82C)->v);
    v0_2 = *(int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0));
    t3 = *(int *)((((v0_2 << 2) + v0_1) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(unsigned int *)(((int)stk + 56)) = (0xE0 + (*(int *)(((int)_builtin_get_gbr() + 84))));
    *(unsigned int *)(((int)stk + 8)) = 0x8C140CFC;
    *(unsigned int *)(((int)stk + 4)) = 0x8C140D00;
    *(unsigned int *)(((int)stk + 0)) = 0x8C140D04;
    v0_3 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    v0_0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_4 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 108)) = 0x8C140D2C;
    *(unsigned int *)(((int)stk + 104)) = 0x8C140D0C;
    *(unsigned int *)(((int)stk + 112)) = 0x8C140D1C;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 92)) = 0x8C140D44;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 44)) = 0x8C140D50;
    *(unsigned int *)(((int)stk + 40)) = 0x8C140D30;
    *(unsigned int *)(((int)stk + 96)) = 0x8C140D70;
    *(unsigned int *)(((int)stk + 48)) = 0x8C140D34;
    *(unsigned int *)(((int)stk + 32)) = 0x8C140D78;
    *(unsigned int *)(((int)stk + 36)) = 0x8C140D10;
    *(unsigned int *)(((int)stk + 88)) = 0x8C140D8C;
    *(unsigned int *)(((int)stk + 28)) = 0x8C140D14;
    *(unsigned int *)(((int)stk + 24)) = 0x8C140D90;
    *(unsigned int *)(((int)stk + 16)) = 0x8C140D20;
    *(unsigned int *)(((int)stk + 84)) = 0x8C140D9C;
    *(unsigned int *)(((int)stk + 20)) = 0x8C140D24;
    *(unsigned int *)(((int)stk + 12)) = 0x8C140DA0;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 76)) = 0x8C140D5C;
    *(unsigned int *)(((int)stk + 72)) = 0x8C140D80;
    *(unsigned int *)(((int)stk + 80)) = 0x8C140D94;
    v0_5 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = v0_5;
    *(unsigned int *)(((int)stk + 68)) = 0x8C140DA4;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = v0_5;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = v0_5;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    v0_2 = (((v0_2 << 2) + v0_1));
    v0_1 = (((0x3FFFFFF & t3) | 0xE0000000));
    v0_3 = (v0_0);
    v0_4 = (0x8C140D24);
    v0_0 = (0x8C0FA82C);
    v0_3 = (((0x3FFFFFF & t3) | 0xE0000000));
    L_8C034A6A:;
    v0_4 = (0x64);
    if (((*(int *)(((int)stk + 100))) == 0)) goto L_8C034A76;
    FUN_8c035228((*(int *)(((int)stk + 52))));
    if (!((((((*(int *)((((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x8) + 0x0))) & (*(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x8) + 0x0)))) & (*(int *)((((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x8) + 0x0)))) & 0x80000000) == 0))) goto L_8C034A50;
    if ((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x0))) & (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0)))) & (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0)))) & 0x80000000) == 0)) goto L_8C03464C;
    goto L_8C034A50;
    L_8C034A50:;
    *(unsigned int *)(((int)stk + 100)) = ((*(int *)(((int)stk + 100))) - 1);
    *(unsigned int *)(((int)stk + 52)) = ((*(int *)(((int)stk + 52))) + 0x6);
    *(unsigned int *)(((int)stk + 64)) = ((*(int *)(((int)stk + 64))) + 0x6);
    goto L_8C034A6A;
    L_8C03464C:;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C034674;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C034674;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C034674;
    goto L_8C034A50;
    L_8C034674:;
    if ((((((*(int *)((((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x4) + 0x0))) & (*(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x4) + 0x0)))) & (*(int *)((((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4) + 0x0)))) & 0x80000000) == 0)) goto L_8C03469C;
    goto L_8C034A50;
    L_8C03469C:;
    if (((int)(*(int *)((((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x4) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0346C6;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0346C6;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0346C6;
    goto L_8C034A50;
    L_8C0346C6:;
    if ((((((*(int *)((((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x8) + 0x0))) | (*(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x8) + 0x0)))) | (*(int *)((((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x8) + 0x0)))) & 0x80000000) != 0)) goto L_8C0346EE;
    t93 = *(int *)(((int)_builtin_get_gbr() + 28));
    v0_4 = (t93);
    if (((0x400 & t93) == 0)) goto L_8C0349B0;
    if (((v0_4 & 0x80000) == 0)) goto L_8C034980;
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_6 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_4 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    w0_2 = (((struct o4_float *)(v0_4))->v);
    w0_0 = *(float *)((v0_6 + 0x0));
    w0_4 = (((struct o4_float *)(v0_5))->v);
    w0_3 = ((w0_0 - w0_1) * (w0_4 - w0_2));
    v0_4 = (v0_4);
    w0_0 = (((w0_0 - w0_1) * (w0_4 - w0_2)));
    if ((!(0.0f > ((((((((struct o4_float *)(v0_6))->v)) - w0_2) * ((*(float *)((v0_5 + 0x0))) - w0_1))) - w0_3)))) goto L_8C034944;
    goto L_8C034A50;
    L_8C034944:;
    L_8C0349B0:;
    FUN_8c03525e((*(int *)(((int)stk + 52))), (*(int *)(((int)stk + 64))));
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + (v0_1 - v0_3));
    v0_1 = *(int *)(((*(int *)(((int)stk + 60))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8));
    v0_2 = *(int *)((v0_0 + 0x0));
    t122 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t122 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t122 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t122) | 0xE0000000), (*(int *)(((int)stk + 60))), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t122) | 0xE0000000));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2) + 0x0))) + ((FUN_8c033b80((((0x3FFFFFF & t122) | 0xE0000000) + 0x20))) - ((0x3FFFFFF & t122) | 0xE0000000)));
    v0_1 = *(int *)(((*(int *)(((int)stk + 56))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8));
    v0_2 = *(int *)((v0_0 + 0x0));
    t131 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t131 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t131 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t131) | 0xE0000000), (*(int *)(((int)stk + 56))), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t131) | 0xE0000000));
    v0_2 = ((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2));
    v0_1 = ((FUN_8c0352d6((((0x3FFFFFF & t131) | 0xE0000000) + 0x20))));
    v0_3 = ((((0x3FFFFFF & t131) | 0xE0000000) + 0x20));
    v0_3 = (((0x3FFFFFF & t131) | 0xE0000000));
    goto L_8C034A50;
    L_8C034980:;
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_6 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_4 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    w0_2 = (((struct o4_float *)(v0_4))->v);
    w0_0 = *(float *)((v0_6 + 0x0));
    w0_4 = (((struct o4_float *)(v0_5))->v);
    w0_3 = ((w0_0 - w0_1) * (w0_4 - w0_2));
    v0_4 = (v0_5);
    w0_0 = (((w0_0 - w0_1) * (w0_4 - w0_2)));
    if ((((((((((struct o4_float *)(v0_6))->v)) - w0_2) * ((*(float *)((v0_5 + 0x0))) - w0_1))) - w0_3) > 0.0f)) goto L_8C034A50;
    goto L_8C0349B0;
    L_8C0346EE:;
    FUN_8c03525e((*(int *)(((int)stk + 52))), (*(int *)(((int)stk + 64))));
    v0_5 = FUN_8c034e40((*(int *)(((int)stk + 52))));
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C034706;
    goto L_8C034A50;
    L_8C034706:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + (v0_1 - v0_3));
    v0_1 = *(int *)(((*(int *)(((int)stk + 60))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8));
    v0_3 = *(int *)((v0_0 + 0x0));
    t168 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_3) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t168 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t168 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t168) | 0xE0000000), (*(int *)(((int)stk + 60))), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t168) | 0xE0000000));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = 0x8C140D38;
    *(unsigned int *)(((*(int *)(((int)stk + 108))) + 0x0)) = 0x8C140D68;
    *(unsigned int *)(((*(int *)(((int)stk + 104))) + 0x0)) = 0x8C140D88;
    *(unsigned int *)(((*(int *)(((int)stk + 112))) + 0x0)) = 0x8C140D98;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 92)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 44)));
    *(unsigned int *)(((*(int *)(((int)stk + 40))) + 0x0)) = (*(int *)(((int)stk + 96)));
    *(unsigned int *)(((*(int *)(((int)stk + 48))) + 0x0)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 88)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 84)));
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 12)));
    v0_2 = (((0x3FFFFFF & t168) | 0xE0000000));
    v0_1 = ((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_3));
    v0_3 = ((FUN_8c033b80((((0x3FFFFFF & t168) | 0xE0000000) + 0x20))));
    if ((v0_4 != 4)) goto L_8C0347EC;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 44)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 76)));
    *(unsigned int *)(((*(int *)(((int)stk + 40))) + 0x0)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((*(int *)(((int)stk + 48))) + 0x0)) = (*(int *)(((int)stk + 72)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 80)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 68)));
    v0_3 = ((FUN_8c033b80(v0_3)));
    L_8C0347EC:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + (v0_3 - v0_2));
    v0_1 = *(int *)(((*(int *)(((int)stk + 56))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8));
    v0_2 = *(int *)((v0_0 + 0x0));
    t219 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2) + 0x0));
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t219 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t219 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t219) | 0xE0000000), (*(int *)(((int)stk + 56))), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t219) | 0xE0000000));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 92)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 44)));
    *(unsigned int *)(((*(int *)(((int)stk + 40))) + 0x0)) = (*(int *)(((int)stk + 96)));
    *(unsigned int *)(((*(int *)(((int)stk + 48))) + 0x0)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 88)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 84)));
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 12)));
    v0_2 = ((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_2));
    v0_1 = ((FUN_8c0352d6((((0x3FFFFFF & t219) | 0xE0000000) + 0x20))));
    v0_3 = ((((0x3FFFFFF & t219) | 0xE0000000) + 0x20));
    v0_3 = (((0x3FFFFFF & t219) | 0xE0000000));
    if ((v0_4 == 4)) goto L_8C03487A;
    goto L_8C034A50;
    L_8C03487A:;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 44)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 76)));
    *(unsigned int *)(((*(int *)(((int)stk + 40))) + 0x0)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((*(int *)(((int)stk + 48))) + 0x0)) = (*(int *)(((int)stk + 72)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 80)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 68)));
    v0_1 = ((FUN_8c0352d6(v0_1)));
    goto L_8C034A50;
    L_8C034A76:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + (v0_1 - v0_3));
    return v0_4;
}

int TFMT_wPositionModulesAccordingToText(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[46];

    register int R1;
    register float F0;
    register float F12;
    register float F14;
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
    stk[35] = a8;
    stk[36] = a9;
    stk[37] = a10;
    v0_7 = a4;
    v0_8 = a5;
    v0_1 = a6;
    v0_0 = a7;
    w0_1 = f4;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(float *)(((int)stk + 48)) = w0_1;
    *(unsigned short *)(((int)stk + 20)) = 0x0;
    v0_0 = *(int *)(((*(int *)(((*(int *)((v0_8 + 0x4))) + 0x0))) + 0x10));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    (((struct o2C_ushort *)(((int)stk + 8)))->v) = (FUN_8c0835ba(v0_0));
    *(unsigned int *)(((int)stk + 36)) = v0_1;
    v0_3 = (v0_8);
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (v0_7);
    v0_4 = (a9);
    if (((int)a8 < 0)) goto L_8C056E72;
    v0_5 = (a8);
    L_8C056E7A:;
    *(unsigned int *)(((int)stk + 24)) = (v0_5 + v0_1);
    v0_5 = *(int *)(((int)stk + 12));
    FUN_8c056980(v0_2, v0_3, (*(float *)(((int)stk + 48))));
    v0_1 = ((v0_1 + v0_5));
    L_8C0571C6:;
    if (((unsigned int)v0_1 >= (unsigned int)(*(int *)(((int)stk + 24))))) goto L_8C0571D6;
    if (((*(signed char *)((v0_1 + 0x0))) == 0)) goto L_8C0571D6;
    (((struct o30_ushort *)(((int)stk + 8)))->v) = (TFMT_uwGetNbCharsFillingALine(v0_2, v0_3, v0_1, ((int)stk + 8)));
    v0_5 = *(signed char *)((v0_2 + 0x2C));
    v0_7 = (v0_5);
    w0_0 = (0.0f);
    if ((v0_5 == 114)) goto L_8C056EE0;
    if ((v0_7 == 99)) goto L_8C056EE8;
    *(float *)(((int)stk + 8)) = w0_0;
    L_8C056EFA:;
    v0_5 = (((((*(short *)(((int)stk + 20))) << 2) << 2) + v0_4));
    if (!((v0_4 != 0))) goto L_8C057110;
    if (((int)((short)(a10 >> 0)) >= 0)) goto L_8C056F18;
    goto L_8C057110;
    L_8C057110:;
    v0_6 = *(short *)(((int)stk + 56));
    *(unsigned short *)(((int)stk + 56)) = (v0_6 - 1);
    if (((short)((v0_6 - 1) + 0x1) == 0)) goto L_8C05712C;
    if (((unsigned int)v0_1 >= (unsigned int)(*(int *)(((int)stk + 24))))) goto L_8C05712C;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x24);
    v0_1 = ((TFMT_pszReadNextChar(v0_2, v0_3, v0_1, (((int)stk + 4) + 0x1C), (((int)stk + 8) + 0x24))));
    if (!((v0_4 == 0))) goto L_8C05710E;
    v0_6 = *(signed char *)(((int)stk + 32));
    v0_7 = ((unsigned char)v0_6);
    if (((int)(unsigned char)v0_6 >= (int)0x20)) goto L_8C056F80;
    v0_7 = (0xFFFFFFFF);
    v0_6 = (0xFFFFFFFF);
    goto L_8C056FB6;
    L_8C05710E:;
    v0_0 = ((v0_0 + 0x1));
    goto L_8C057110;
    L_8C056FB6:;
    v0_7 = ((short)v0_6);
    v0_8 = ((FUN_8c0835ba((*(int *)((v0_2 + 0x28))))));
    if (((int)(short)v0_6 >= 0)) goto L_8C056FC8;
    goto L_8C05710E;
    L_8C056FC8:;
    if (((int)v0_7 < (int)(short)v0_8)) goto L_8C056FD2;
    goto L_8C05710E;
    L_8C056FD2:;
    FUN_8c08358a((*(int *)(((int)stk + 16))), (*(int *)((v0_2 + 0x28))), v0_0, v0_6);
    v0_8 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x0)))))->v);
    v0_7 = (v0_0);
    v0_6 = (v0_8);
    if ((v0_8 == 0)) goto L_8C057020;
    v0_8 = ((*(int *)(((((((unsigned short)v0_7 << 2) + (unsigned short)v0_7) << 2) + v0_6) + 0x0))));
    v0_7 = ((((((unsigned short)v0_7 << 2) + (unsigned short)v0_7) << 2) + v0_6));
    L_8C057022:;
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    if ((v0_8 == 0)) goto L_8C05710E;
    w0_1 = (((struct o10_float *)(v0_2))->v);
    v0_6 = *(int *)(((*(int *)(((int)stk + 12))) + 0x20));
    *(float *)(((int)stk + 84)) = (((*(float *)(((int)stk + 8))) + ((((struct o4_float *)(v0_2))->v))) + (FUN_8c05e9c0((-w0_1), w0_1)));
    *(float *)(((int)stk + 88)) = w0_0;
    w0_1 = (((struct o10_float *)(v0_2))->v);
    *(float *)(((int)stk + 92)) = (((((struct o8_float *)(v0_2))->v)) + (FUN_8c05e9c0((-w0_1), w0_1)));
    POS_fn_vSetTranslationVector(v0_6, (((int)stk + 8) + 0x4C));
    w0_2 = (((struct o1C_float *)(v0_2))->v);
    v0_7 = (0x1C);
    v0_6 = (v0_6);
    w0_1 = ((w0_2 + -1.0f));
    w0_3 = (w0_2);
    w0_4 = (-1.0f);
    w0_4 = (9.99999975e-05f);
    if ((!((w0_2 + -1.0f) > 0.0f))) goto L_8C0570C0;
    w0_1 = (w0_1);
    L_8C0570CA:;
    if ((!(w0_1 > w0_4))) goto L_8C05710E;
    *(float *)(((int)stk + 84)) = (*(float *)((v0_2 + v0_7)));
    *(float *)(((int)stk + 88)) = w0_0;
    *(float *)(((int)stk + 92)) = w0_0;
    *(float *)(((int)stk + 72)) = w0_0;
    *(float *)(((int)stk + 76)) = ((((struct o1C_float *)(v0_2))->v));
    *(float *)(((int)stk + 80)) = w0_0;
    *(float *)(((int)stk + 60)) = w0_0;
    *(float *)(((int)stk + 64)) = w0_0;
    *(float *)(((int)stk + 68)) = ((((struct o1C_float *)(v0_2))->v));
    POS_fn_vSetScaleMatrix(v0_6, (((int)stk + 8) + 0x4C));
    goto L_8C05710E;
    L_8C0570C0:;
    w0_1 = (1.0f);
    w0_1 = (((-w0_3) + 1.0f));
    goto L_8C0570CA;
    L_8C057020:;
    v0_8 = (0x0);
    goto L_8C057022;
    L_8C056F80:;
    if (((int)v0_7 < (int)0x61)) goto L_8C056F8C;
    if (((int)v0_7 <= (int)0x7A)) goto L_8C056FA2;
    L_8C056F8C:;
    if (((int)v0_7 < (int)0x41)) goto L_8C056F9C;
    if (((int)v0_7 > (int)0x5A)) goto L_8C056F9C;
    v0_7 = ((v0_7 - 32));
    L_8C056FA8:;
    *(unsigned char *)(((int)stk + 12)) = v0_7;
    v0_7 = (0x8C0C6484);
    v0_6 = (((*(int *)0x8C0C6484) + (unsigned char)(*(signed char *)(((int)stk + 12)))));
    goto L_8C056FB6;
    L_8C056F9C:;
    if (!(((int)v0_7 < (int)0xA0))) goto L_8C056FA2;
    v0_7 = ((v0_7 - 32));
    goto L_8C056FA8;
    L_8C056FA2:;
    v0_7 = ((v0_7 - 64));
    goto L_8C056FA8;
    L_8C05712C:;
    if ((v0_4 == 0)) goto L_8C057150;
    if (((int)((short)(a10 >> 0)) < 0)) goto L_8C057150;
    *(unsigned short *)((v0_5 + 0x2)) = (v0_1 - (*(int *)(((int)stk + 36))));
    (((struct o4_float *)(v0_5))->v) = (*(float *)(((int)stk + 8)));
    (((struct o8_float *)(v0_5))->v) = w0_0;
    (((struct oC_float *)(v0_5))->v) = ((((struct o8_float *)(v0_2))->v));
    L_8C057150:;
    if (((unsigned int)v0_1 >= (unsigned int)(*(int *)(((int)stk + 24))))) goto L_8C0571B6;
    if (!(((*(signed char *)((v0_1 + 0x0))) != 47))) goto L_8C05715C;
    (((struct o8_float *)(v0_2))->v) = (((((struct o8_float *)(v0_2))->v)) - ((((struct o18_float *)(v0_2))->v)));
    (((struct oC_float *)(v0_2))->v) = w0_0;
    (((struct o4_float *)(v0_2))->v) = w0_0;
    goto L_8C0571B6;
    L_8C05715C:;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_1 = ((TFMT_pszReadNextChar(v0_2, v0_3, v0_1, (((int)stk + 4) + 0x24), (((int)stk + 8) + 0x14))));
    v0_5 = (*(signed char *)(((int)stk + 28))) == 0;   /* manual: read after the call, as the original does (the call may write it) */
    if (v0_5) goto L_8C05715C;
    L_8C0571B6:;
    *(unsigned short *)(((int)stk + 148)) = ((((short)(a10 >> 0)) - 1));
    *(unsigned short *)(((int)stk + 20)) = ((*(short *)(((int)stk + 20))) + 0x1);
    goto L_8C0571C6;
    L_8C056F18:;
    *(unsigned short *)((v0_5 + 0x0)) = (v0_1 - (*(int *)(((int)stk + 36))));
    goto L_8C057110;
    L_8C056EE8:;
    w0_1 = ((((*(float *)((v0_2 + 0x0))) - (*(float *)(((int)stk + 8)))) / (1.0f + 1.0f)));
    L_8C056EF4:;
    *(float *)(((int)stk + 8)) = w0_1;
    goto L_8C056EFA;
    L_8C056EE0:;
    w0_1 = (((*(float *)((v0_2 + 0x0))) - (*(float *)(((int)stk + 8)))));
    goto L_8C056EF4;
    L_8C0571D6:;
    v0_3 = *(short *)(((int)stk + 52));
    v0_1 = (v0_3);
    if (((int)(short)v0_0 >= (int)v0_3)) goto L_8C0571F4;
    L_8C0571E0:;
    FUN_8c08358a((*(int *)(((int)stk + 16))), (*(int *)((v0_2 + 0x28))), v0_0, 0x0);
    v0_3 = (int)(short)(v0_0 + 0x1) < (int)v0_1;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0571E0;
    L_8C0571F4:;
    return (*(short *)(((int)stk + 20)));
    L_8C056E72:;
    v0_5 = ((FUN_8c019e40(v0_1)));
    goto L_8C056E7A;
}

int FUN_8c0711a0(int a4, int a5)
{
    int stk[13];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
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
    *(unsigned int *)(((int)stk + 32)) = v0_6;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    v0_1 = *(int *)((v0_5 + 0x8));
    v0_0 = (v0_5);
    v0_4 = (0x0);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0711C4;
    v0_6 = (0x0);
    L_8C071572:;
    return v0_6;
    L_8C0711C4:;
    v0_1 = (0x8C0C758C);
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C0711DC;
    v0_6 = ((FUN_8c064e90((v0_3 << 2))));
    L_8C0711E8:;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C071240;
    v0_6 = ((FUN_8c064e90((v0_3 << 2))));
    L_8C07124C:;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C071266;
    v0_6 = ((FUN_8c064e90((v0_3 << 2))));
    L_8C071272:;
    *(unsigned int *)(((int)stk + 28)) = v0_6;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C07128C;
    v0_6 = ((FUN_8c064e90((v0_3 << 2))));
    L_8C071298:;
    *(unsigned int *)(((int)stk + 20)) = v0_6;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C0712E0;
    v0_6 = ((FUN_8c064e90((v0_3 << 2))));
    L_8C0712EC:;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_1 = (0xFFFFFFFF);
    v0_5 = (v0_2);
    v0_6 = (v0_4);
    if ((v0_2 == 0)) goto L_8C071348;
    L_8C0712FA:;
    if (((*(int *)((v0_5 + 0xC))) != (*(int *)(((int)stk + 32))))) goto L_8C071340;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_5;
    v0_1 = (v0_6);
    L_8C071348:;
    v0_2 = (v0_4);
    if (!((v0_1 != -1))) goto L_8C071504;
    v0_6 = ((v0_1 + 0x1));
    v0_5 = ((v0_1 + 0x1));
    v0_2 = ((FUN_8c070840()));
    if (((v0_1 + 0x1) == -1)) goto L_8C0713A8;
    goto L_8C071368;
    L_8C071504:;
    v0_1 = (0x8C064EB8);
    v0_3 = (0x8C0BBBFC);
    FUN_8c064eb8(((int)stk + 4));
    FUN_8c064eb8((((int)stk + 4) + 0x8));
    FUN_8c064eb8((((int)stk + 4) + 0x18));
    FUN_8c064eb8((((int)stk + 4) + 0x10));
    FUN_8c064eb8((((int)stk + 4) + 0xC));
    v0_6 = (v0_2);
    goto L_8C071572;
    L_8C071368:;
    v0_7 = (int)((int)v0_5 % (int)v0_3);
    v0_6 = (v0_7);
    v0_6 = ((*(int *)((v0_0 + 0x0))));
    R6 = (v0_4);
    R7 = (v0_7);
    if (((int)v0_7 <= 0)) goto L_8C071382;
    L_8C07137A:;
    v0_7 = (int)(R6 + 0x1) < (int)R7;
    v0_6 = ((*(int *)((v0_6 + 0x0))));
    R6 = ((R6 + 0x1));
    if (v0_7) goto L_8C07137A;
    L_8C071382:;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + (((int)((int)(v0_5 - v0_1) % (int)v0_3)) << 2))) = v0_6;
    v0_6 = ((int)((int)(v0_5 + 0x1) % (int)v0_3)) != v0_1;
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_8C0713A2;
    v0_5 = (0xFFFFFFFF);
    L_8C0713A2:;
    v0_6 = (v0_5);
    if ((v0_5 != -1)) goto L_8C071368;
    L_8C0713A8:;
    v0_0 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    *(unsigned int *)(((int)stk + 40)) = v0_0;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)((v0_0 + 0xC)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x10)));
    v0_0 = (v0_4);
    v0_5 = (v0_4);
    L_8C0713C4:;
    *(unsigned int *)(((int)stk + 32)) = 0x7FFFFFFF;
    *(unsigned int *)(((int)stk + 36)) = (v0_5 << 2);
    v0_6 = (0xFFFFFFFF);
    v0_1 = (0x1);
    if (((int)0x1 >= (int)v0_3)) goto L_8C07141E;
    L_8C0713D6:;
    if ((v0_1 == v0_5)) goto L_8C071418;
    *(unsigned int *)(((int)stk + 44)) = (v0_1 << 2);
    v0_7 = *(int *)(((int)stk + 4));
    v0_7 = (FUN_8c07170c((*(int *)(((*(int *)(((int)stk + 36))) + v0_7))), (*(int *)(((v0_1 << 2) + v0_7))), (((int)stk + 4) + 0x14))) == -1;
    if (v0_7) goto L_8C071418;
    v0_7 = *(int *)(((int)stk + 4));
    v0_7 = (FUN_8c071786((*(int *)((v0_7 + (*(int *)(((int)stk + 36)))))), (*(int *)((v0_7 + (*(int *)(((int)stk + 44)))))), (((int)stk + 4) + 0x4))) == -1;
    if (v0_7) goto L_8C071418;
    if (((int)(*(int *)(((int)stk + 8))) >= (int)(*(int *)(((int)stk + 32))))) goto L_8C071418;
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)(((int)stk + 24)));
    v0_6 = (v0_1);
    L_8C071418:;
    v0_7 = (int)(v0_1 + 0x1) < (int)v0_3;
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C0713D6;
    L_8C07141E:;
    if ((v0_6 == -1)) goto L_8C07145E;
    *(unsigned int *)((((*(int *)(((int)stk + 12))) + ((v0_0 + 0x1) << 2)) + 0x0)) = (*(int *)(((*(int *)(((v0_6 << 2) + (*(int *)(((int)stk + 4)))))) + 0xC)));
    *(unsigned int *)((((*(int *)(((int)stk + 28))) + ((v0_0 + 0x1) << 2)) + 0x0)) = (*(int *)(((*(int *)(((v0_6 << 2) + (*(int *)(((int)stk + 4)))))) + 0x10)));
    *(unsigned int *)((((v0_0 + 0x1) << 2) + (*(int *)(((int)stk + 20))))) = (*(int *)(((int)stk + 48)));
    *(unsigned int *)((((v0_0 + 0x1) << 2) + (*(int *)(((int)stk + 16))))) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((v0_5 << 2) + (*(int *)(((int)stk + 4))))) = v0_4;
    v0_1 = ((v0_0 + 0x1) << 2);
    v0_0 = ((v0_0 + 0x1));
    v0_5 = v0_1;
    v0_5 = (v0_6);
    L_8C07145E:;
    if ((v0_6 != -1)) goto L_8C0713C4;
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = v0_4;
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = v0_4;
    v0_3 = (FUN_8c07170c((*(int *)(((v0_5 << 2) + (*(int *)(((int)stk + 4)))))), (*(int *)(((int)stk + 40))), (((int)stk + 4) + 0x14))) == -1;
    v0_1 = ((v0_5 << 2));
    if (v0_3) goto L_8C07149C;
    v0_3 = (FUN_8c071786((*(int *)((v0_1 + (*(int *)(((int)stk + 4)))))), (*(int *)(((int)stk + 40))), (((int)stk + 4) + 0x4))) == -1;
    if (v0_3) goto L_8C07149C;
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 8)));
    L_8C07149C:;
    *(unsigned int *)(((int)stk + 32)) = (v0_0 << 2);
    FUN_8c070906(v0_2, (*(int *)(((*(int *)(((int)stk + 12))) + (*(int *)(((int)stk + 32)))))), (*(int *)(((v0_0 << 2) + (*(int *)(((int)stk + 28)))))));
    v0_4 = (int)(v0_0 - 1) < 0;
    v0_3 = ((v0_0 - 1) << 2);
    v0_0 = ((v0_0 - 1));
    v0_3 = v0_3;
    if (v0_4) goto L_8C0714EA;
    L_8C0714BA:;
    FUN_8c070906(v0_2, (*(int *)((v0_3 + (*(int *)(((int)stk + 12)))))), (*(int *)((v0_3 + (*(int *)(((int)stk + 28)))))));
    v0_4 = (*(int *)((((*(int *)(((int)stk + 20))) + v0_3) + 0x4)));
    *(int *)((int)stk + 0) = v0_4;
    v0_5 = *(int *)(((int)stk + 12));
    FUN_8c070a9a(v0_2, (*(int *)(((v0_5 + v0_3) + 0x0))), (*(int *)(((v0_5 + v0_3) + 0x4))), (*(int *)((((*(int *)(((int)stk + 16))) + v0_3) + 0x4))), v0_4);
    v0_4 = (int)(v0_0 - 1) >= 0;
    v0_0 = ((v0_0 - 1));
    v0_3 = ((v0_3 - 4));
    if (v0_4) goto L_8C0714BA;
    L_8C0714EA:;
    v0_0 = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
    *(int *)((int)stk + 0) = v0_0;
    FUN_8c070a9a(v0_2, (*(int *)(((*(int *)((v0_1 + (*(int *)(((int)stk + 4)))))) + 0xC))), (*(int *)(((*(int *)(((int)stk + 12))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), v0_0);
    goto L_8C071504;
    L_8C071340:;
    v0_2 = *(int *)((v0_5 + 0x0));
    v0_5 = (v0_2);
    v0_6 = ((v0_6 + 0x1));
    if ((v0_2 != 0)) goto L_8C0712FA;
    goto L_8C071348;
    L_8C0712E0:;
    v0_6 = ((FUN_8c0199c4((v0_3 << 2))));
    goto L_8C0712EC;
    L_8C07128C:;
    v0_6 = ((FUN_8c0199c4((v0_3 << 2))));
    goto L_8C071298;
    L_8C071266:;
    v0_6 = ((FUN_8c0199c4((v0_3 << 2))));
    goto L_8C071272;
    L_8C071240:;
    v0_6 = ((FUN_8c0199c4((v0_3 << 2))));
    goto L_8C07124C;
    L_8C0711DC:;
    v0_6 = ((FUN_8c0199c4((v0_3 << 2))));
    goto L_8C0711E8;
}

int FUN_8c069d80(int a4, int a5, int a6, int a7)
{
    int stk[20];
    register int t0;
    register int t15;
    register int t34;
    register int t87;
    register int t56;
    register int t59;
    register int t60;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t138;
    register int t144;
    register int t147;
    register int t158;
    register int t159;
    register int t177;
    register int t181;
    register int t182;
    register int t183;
    register int t186;
    register int t234;
    register int t241;
    register int t219;
    register int t123;
    register int t12;
    register int t111;
    register int t31;
    register int t35;
    register int t99;
    register int t49;
    register float u154;
    register int t169;
    register int t175;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0xE2) {
        if (t0 != 0xE1) {
            if (t0 == 0xDE) {
                *(unsigned int *)(((int)stk + 24)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
                if ((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) == 8) {
                    t12 = (int)(*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
                } else {
                    t12 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                }
                *(unsigned int *)(((int)stk + 20)) = t12;
                t15 = FUN_8c04ce12(t12);
                strncpy(0x8C2DD0E4, t15, 0x3);
                (((struct o0_uchar *)0x8C2DD0E7)->v) = 0x0;
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x8C2DD0E4;
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x9;
                t123 = (*(int *)(((int)stk + 24)));
            } else {
                if (t0 == 0xDF) {
                    *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
                    if ((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) == 8) {
                        t31 = (int)(*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
                    } else {
                        t31 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                    }
                    *(unsigned int *)(((int)stk + 24)) = t31;
                    t34 = FUN_8c04ce12(t31);
                    for (t35 = 0; ; t35++) { *(unsigned char *)(0x8C2DD0E4 + t35) = *(unsigned char *)((t34 + 0x3) + t35); if (*(unsigned char *)((t34 + 0x3) + t35) == 0) break; }
                    (((struct o2_uchar *)0x8C2DD0E7)->v) = 0x0;
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x8C2DD0E4;
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x9;
                    t111 = (*(int *)(((int)stk + 20)));
                } else {
                    if (t0 == 0xDD) {
                        *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
                        if ((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) == 8) {
                            t49 = (int)(*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
                        } else {
                            t49 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                        }
                        FUN_8c04ce60(0x8C2DD0E4, t49);
                        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x8C2DD0E4;
                        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x9;
                        t99 = (*(int *)(((int)stk + 20)));
                    } else {
                        t87 = a5;
                        if (t0 == 0xE0) {
                            t56 = *(int *)(((int)stk + 12));
                            t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, t56, a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
                            t60 = FUN_8c071ce0(t56);
                            *(unsigned int *)(((int)stk + 24)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t59 + 0x4)))))((*(int *)(((int)stk + 16))), t59, t56, a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
                            t64 = *(int *)((t56 + 0x0));
                            t65 = 0x0;
                            for (;;) {
                                t66 = *(signed char *)((t60 + (short)t65));
                                t65 = (t65 + 0x1);
                                if (t66 != 47) {
                                    break;
                                }
                                for (;;) {
                                    t67 = *(signed char *)((t60 + (short)t65));
                                    t65 = (t65 + 0x1);
                                    if (t67 == 58) {
                                        break;
                                    }
                                }
                            }
                            *(unsigned int *)(((int)stk + 20)) = (short)(t64 + (t65 - 1));
                            if ((int)(short)(t64 + (t65 - 1)) >= 0) {
                                *(int *)((int)stk + 8) = (short)(t64 + (t65 - 1));
                                t68 = FUN_8c019e40(t60);
                                if ((int)(short)(t64 + (t65 - 1)) < (int)(short)t68) {
                                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(signed char *)((t60 + (short)(t64 + (t65 - 1)))));
                                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
                                } else {
                                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x0;
                                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
                                }
                            } else {
                                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x0;
                                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
                            }
                            t87 = (*(int *)(((int)stk + 24)));
                        }
                        t99 = t87;
                    }
                    t111 = t99;
                }
                t123 = t111;
            }
            t219 = t123;
        } else {
            t138 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
            *(unsigned int *)(((int)stk + 28)) = (FUN_8c071ce0((*(int *)(((int)stk + 12)))));
            t144 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t138 + 0x4)))))((*(int *)(((int)stk + 16))), t138, (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
            t147 = *(int *)((t144 + 0x0));
            if ((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) == 8) {
                u154 = (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
            } else {
                u154 = (float)(*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
            }
            t158 = *(int *)(((t144 + 0xC) + 0x0));
            t159 = *(int *)((((t144 + 0xC) + 0xC) + 0x0));
            *(unsigned int *)(((int)stk + 24)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((t144 + 0xC) + 0xC) + 0xC) + 0x4)))))((*(int *)(((int)stk + 16))), (((t144 + 0xC) + 0xC) + 0xC), (*(int *)(((int)stk + 12))), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
            if ((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) == 8) {
                t169 = (int)(*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
            } else {
                t169 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
            }
            if ((*(int *)0x8C0C758C) != 0) {
                t175 = (FUN_8c064e90((((unsigned char)t169 << 2) << 2)));
            } else {
                t175 = (FUN_8c0199c4((((unsigned char)t169 << 2) << 2)));
            }
            *(int *)((int)stk + 8) = (unsigned char)t169;
            t177 = t175;
            *(int *)((int)stk + 4) = t177;
            *(int *)((int)stk + 0) = 0xFFFFFFFF;
            t183 = TFMT_wPositionModulesAccordingToText((((int)stk + 0) + 0x20), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 28))), 0x0, 0xFFFFFFFF, t177, (unsigned char)t169, u154);
            *(unsigned char *)(((int)stk + 20)) = t183;
            t181 = t183;
            t182 = a5;
            for (;;) {
                t186 = (unsigned char)t183 == 0;
                t183 = (t183 - 1);
                if (t186) {
                    break;
                }
                t182 = (unsigned char)t183;
                t182 = (t182 << 2);
                t182 = (t182 << 2);
                t182 = (t182 + t175);
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(short *)((t182 + 0x0)));
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
                t181 = (fn_ucSetDsgVar(t147, t183, (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + 0x4))) + 0xC))) + 0x0))), (*(int *)(((int)stk + 12)))));
                t181 = (unsigned char)t181;
                if (t181 != 0) {
                    t181 = (*(short *)((t182 + 0x2)));
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = t181;
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
                    t181 = (fn_ucSetDsgVar(t158, t183, (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + 0x4))) + 0xC))) + 0x0))), (*(int *)(((int)stk + 12)))));
                    t181 = (unsigned char)t181;
                    if (t181 != 0) {
                        t181 = (FUN_8c05e6ea((*(int *)(((int)stk + 12))), (t182 + 0x4)));
                        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x15;
                        t181 = (fn_ucSetDsgVar(t159, t183, (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + 0x4))) + 0xC))) + 0x0))), (*(int *)(((int)stk + 12)))));
                        t181 = (unsigned char)t181;
                        if (t181 != 0) continue;
                        break;
                    }
                    break;
                }
                break;
            }
            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 20)));
            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0xC)) = 0x6;
            t219 = (*(int *)(((int)stk + 24)));
        }
        t241 = t219;
    } else {
        t234 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 16))), a5, t234, a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
        *(unsigned int *)((t234 + 0x0)) = (FUN_8c05c188((*(int *)((t234 + 0x0)))));
        *(unsigned int *)((t234 + 0xC)) = 0x9;
        t241 = (*(int *)(((int)stk + 20)));
    }
    return t241;
}

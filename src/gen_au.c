/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_int { char p[0x10]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o170_int { char p[0x170]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o220_int { char p[0x220]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o26_short { char p[0x26]; short v; };

struct o26_ushort { char p[0x26]; unsigned short v; };

struct o28_float { char p[0x28]; float v; };

struct o28_short { char p[0x28]; short v; };

struct o28_ushort { char p[0x28]; unsigned short v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o40_float { char p[0x40]; float v; };

struct o44_int { char p[0x44]; int v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_float { char p[0x50]; float v; };

struct o56_short { char p[0x56]; short v; };

struct o64_float { char p[0x64]; float v; };

struct o74_float { char p[0x74]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o820_int { char p[0x820]; int v; };

struct o824_int { char p[0x824]; int v; };

struct o828_int { char p[0x828]; int v; };

struct o828_uint { char p[0x828]; unsigned int v; };

struct o82C_int { char p[0x82C]; int v; };

struct o82C_uint { char p[0x82C]; unsigned int v; };

struct o830_int { char p[0x830]; int v; };

struct o834_int { char p[0x834]; int v; };

struct o834_uint { char p[0x834]; unsigned int v; };

struct o838_int { char p[0x838]; int v; };

struct o84_ushort { char p[0x84]; unsigned short v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012780(void);

int FUN_8c01342a(void);

int FUN_8c013560(int, int, int);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0164d4(int);

int FUN_8c04834a(int, int);

int FUN_8c048560(int, int);

int FUN_8c048636(int, int, int);

int FUN_8c04866a(int, int, int);

int FUN_8c04991e(int);

int FUN_8c04a8b8(int);

int FUN_8c050954(int);

int FUN_8c050ba6(int);

int FUN_8c050c1e(int, int, int, int);

float FUN_8c050c32(int);

int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);

int PLA_fn_bSetNewState(int, int, int, int, int);

int PLA_fn_vSetCurrFrame(int, int);

int FUN_8c05b4f0(void);

int FUN_8c05bd92(void);

int FUN_8c05cad6(void);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int fn_p_stOperatorGetPerso(int, int, int, int);

int fn_ucSetDsgVar(int, int, int, int);

int FUN_8c072ff8(int);

int GLI_xSetLightMatrix(int, int);

int GLI_vSetLightNearFar(int, float, float);

int GLI_vGetLightNearFar(int, int, int);

int fn_vTurnMatrixX(int, float);

int fn_vTurnMatrixY(int, float);

extern int fn_vTurnMatrixZ();

int FUN_8c0880d6(int, int);

int FUN_8c088180(int, int, int);

int FUN_8c088bda(int);

int DNM_fn_vDynamicsTakeCareOfLastMove(int, int, float);

int DNM_fn_vDynamicsCameraPositionParsing(int, int, int, int, int, int, float, float, float, float);

float DNM_fn_xDynamicsCameraAngleParsing(int, int, float, float, float, float, float);

int MTH_p_stRotationComputeRotationWith2Vectors(void);

int MTH_p_stRotationMulVector(int, int, int);

extern float _builtin_sqrtf(float);

int gdFsRead(int, int, int);

int memmove(int, int, int);

int syTmrGetCount(void);

int kmiSetVertexBufferBase(int a4);

int DNM_p_stDynamicsCameraParsing(int a4, int a5, int a6, float f4);

int FUN_8c012b78(int a4, int a5, int a6, int a7);

int FUN_8c049540(int a4, int a5, float f4);

int fn_p_SetMechanicOption(int a4, int a5, int a6, int a7);

int FUN_8c05b61a(int a4, int a5);

int fn_p_stMechanicOption(int a4, int a5, int a6);

int FUN_8c050ce0(int a4);

int FUN_8c012b78(int a4, int a5, int a6, int a7)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_6 = a5;
    v0_1 = a6;
    v0_0 = a7;
    v0_4 = (0x0);
    v0_3 = (v0_1);
    v0_1 = (v0_5);
    v0_2 = (0x0);
    if (((int)((((struct o834_int *)(v0_5))->v)) >= (int)((((struct o838_int *)(v0_5))->v)))) goto L_8C012BA2;
    if ((v0_6 != 0)) goto L_8C012BA6;
    L_8C012BA2:;
    v0_8 = (0x0);
    L_8C012F16:;
    return v0_8;
    L_8C012BA6:;
    v0_7 = (((struct o834_int *)(v0_1))->v);
    v0_8 = (((struct o838_int *)(v0_1))->v);
    v0_5 = ((v0_8 - v0_7));
    if (((int)(v0_8 - v0_7) <= (int)v0_6)) goto L_8C012BE0;
    v0_5 = (v0_6);
    L_8C012BE2:;
    if ((((((struct o828_int *)(v0_1))->v)) == -1)) goto L_8C012C64;
    v0_7 = (((struct o82C_int *)(v0_1))->v);
    v0_8 = (((struct o824_int *)(v0_1))->v);
    v0_6 = ((v0_8 - v0_7));
    if (((int)(v0_8 - v0_7) < (int)v0_5)) goto L_8C012C40;
    FUN_8c013560(v0_3, (((((struct o820_int *)(v0_1))->v)) + ((((struct o82C_int *)(v0_1))->v))), v0_5);
    (((struct o82C_uint *)(v0_1))->v) = (((((struct o82C_int *)(v0_1))->v)) + v0_5);
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_5);
    v0_8 = (v0_5);
    goto L_8C012F16;
    L_8C012C40:;
    v0_7 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, (((((struct o820_int *)(v0_1))->v)) + ((((struct o82C_int *)(v0_1))->v))), v0_6, v0_0);
    (((struct o82C_uint *)(v0_1))->v) = v0_4;
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_6);
    v0_3 = ((v0_3 + v0_6));
    v0_5 = ((v0_5 - v0_6));
    v0_2 = ((v0_2 + v0_6));
    L_8C012C64:;
    v0_8 = (int)((int)v0_5 / (int)((((struct o824_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_8;
    v0_6 = (0xFF);
    v0_7 = (0xFFFFFFFF);
    if (!(((int)v0_8 > (int)0x1))) goto L_8C012DE8;
    *(unsigned int *)(((int)stk + 28)) = (v0_3 & 0x1F);
    v0_8 = ((v0_3 & 0x1F));
    if (((v0_3 & 0x1F) == 0)) goto L_8C012C8E;
    *(unsigned int *)(((int)stk + 28)) = (0x20 - v0_8);
    goto L_8C012C8E;
    L_8C012DE8:;
    if (((int)v0_5 <= (int)((((struct o824_int *)(v0_1))->v)))) goto L_8C012E6E;
    L_8C012DF0:;
    FUN_8c01342a();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), 0x1, ((((struct o820_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C012E12;
    if ((v0_8 == -5)) goto L_8C012E12;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C012E16;
    L_8C012E12:;
    FUN_8c012780();
    L_8C012E16:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C012E3C;
    *(int *)((int)stk + 20) = 0x33A;
    *(int *)((int)stk + 16) = 0x8C0B7ADC;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0B7ADC, 0x33A);
    L_8C012E3C:;
    v0_8 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, ((((struct o820_int *)(v0_1))->v)), ((((struct o824_int *)(v0_1))->v)), v0_0);
    (((struct o828_uint *)(v0_1))->v) = ((((struct o834_int *)(v0_1))->v));
    v0_8 = (((struct o824_int *)(v0_1))->v);
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_8);
    v0_9 = (int)(v0_5 - v0_8) > (int)((((struct o824_int *)(v0_1))->v));
    v0_3 = ((v0_3 + v0_8));
    v0_5 = ((v0_5 - v0_8));
    v0_2 = ((v0_2 + ((((struct o824_int *)(v0_1))->v))));
    if (v0_9) goto L_8C012DF0;
    L_8C012E6E:;
    if (((int)v0_5 <= 0)) goto L_8C012F10;
    FUN_8c01342a();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), 0x1, ((((struct o820_int *)(v0_1))->v)));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C012EC2;
    if ((v0_8 == -5)) goto L_8C012EC2;
    v0_8 = ((((*(int *)(((int)stk + 24))) == -25)));
    if ((!v0_8)) goto L_8C012EC6;
    L_8C012EC2:;
    FUN_8c012780();
    L_8C012EC6:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C012EEC;
    *(int *)((int)stk + 20) = 0x354;
    *(int *)((int)stk + 16) = 0x8C0B7ADC;
    v0_4 = v0_4;
    *(int *)((int)stk + 12) = v0_4;
    v0_8 = v0_6;
    *(int *)((int)stk + 8) = v0_8;
    v0_6 = v0_6;
    *(int *)((int)stk + 4) = v0_6;
    v0_7 = v0_7;
    *(int *)((int)stk + 0) = v0_7;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, v0_7, v0_6, v0_8, v0_4, 0x8C0B7ADC, 0x354);
    L_8C012EEC:;
    v0_0 = ((int (*)(int, int, int, int))(FUN_0c187a88))(v0_3, ((((struct o820_int *)(v0_1))->v)), v0_5, v0_0);
    (((struct o828_uint *)(v0_1))->v) = ((((struct o834_int *)(v0_1))->v));
    (((struct o82C_uint *)(v0_1))->v) = v0_5;
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_5);
    v0_2 = ((v0_2 + v0_5));
    L_8C012F14:;
    v0_8 = (v0_2);
    goto L_8C012F16;
    L_8C012F10:;
    (((struct o82C_uint *)(v0_1))->v) = v0_4;
    goto L_8C012F14;
    L_8C012C8E:;
    if (((*(int *)(((int)stk + 28))) != 0)) goto L_8C012C98;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 24))) * ((((struct o824_int *)(v0_1))->v)));
    FUN_8c01342a();
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), (*(int *)(((int)stk + 24))), v0_3);
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C012DAA;
    if ((v0_8 == -5)) goto L_8C012DAA;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C012DAE;
    L_8C012DAA:;
    FUN_8c012780();
    L_8C012DAE:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C012DD4;
    *(int *)((int)stk + 20) = 0x318;
    *(int *)((int)stk + 16) = 0x8C0B7ADC;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0B7ADC, 0x318);
    L_8C012DD4:;
    v0_9 = *(int *)(((int)stk + 28));
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + v0_9);
    v0_8 = (0x828);
    v0_3 = ((v0_3 + v0_9));
    v0_5 = ((v0_5 - v0_9));
    v0_2 = ((v0_2 + v0_9));
    L_8C012DE6:;
    *(unsigned int *)((v0_1 + v0_8)) = v0_7;
    goto L_8C012DE8;
    L_8C012C98:;
    if (((unsigned int)((int)((int)v0_5 % (int)((((struct o824_int *)(v0_1))->v)))) >= (unsigned int)(*(int *)(((int)stk + 28))))) goto L_8C012CB0;
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) - 1);
    L_8C012CB0:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 24))) * ((((struct o824_int *)(v0_1))->v)));
    FUN_8c01342a();
    v0_8 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 36)) = (v0_8 + v0_3);
    v0_9 = gdFsRead(((((struct o830_int *)(v0_1))->v)), (*(int *)(((int)stk + 24))), (v0_8 + v0_3));
    *(unsigned int *)(((int)stk + 24)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == -23)) goto L_8C012CDE;
    if ((v0_8 == -5)) goto L_8C012CDE;
    if (((*(int *)(((int)stk + 24))) != -25)) goto L_8C012CE2;
    L_8C012CDE:;
    FUN_8c012780();
    L_8C012CE2:;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C012D08;
    *(int *)((int)stk + 20) = 0x2F6;
    *(int *)((int)stk + 16) = 0x8C0B7ADC;
    v0_8 = v0_4;
    *(int *)((int)stk + 12) = v0_8;
    v0_9 = v0_6;
    *(int *)((int)stk + 8) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 4) = v0_10;
    v0_11 = v0_7;
    *(int *)((int)stk + 0) = v0_11;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, v0_11, v0_10, v0_9, v0_8, 0x8C0B7ADC, 0x2F6);
    L_8C012D08:;
    memmove(v0_3, (*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 32))));
    (((struct o834_uint *)(v0_1))->v) = (((((struct o834_int *)(v0_1))->v)) + (*(int *)(((int)stk + 32))));
    v0_9 = *(int *)(((int)stk + 32));
    v0_8 = (0x828);
    v0_3 = ((v0_3 + v0_9));
    v0_5 = ((v0_5 - v0_9));
    v0_2 = ((v0_2 + v0_9));
    goto L_8C012DE6;
    L_8C012BE0:;
    v0_5 = (v0_5);
    goto L_8C012BE2;
}

int FUN_8c049540(int a4, int a5, float f4)
{
    int stk[17];
    register int t1;
    register int t2;
    register int t178;
    register int t5;
    register int t7;
    register int t9;
    register int t104;
    register int t117;
    register int t120;
    register int t146;
    register int t152;
    int t122;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    *(unsigned short *)(((int)stk + 12)) = 0x0;
    *(unsigned short *)(((int)stk + 16)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    t2 = (((struct o20_short *)0x8C0C59AC)->v);
    t178 = (unsigned short)t2;
    if ((unsigned short)t2 != 2) {
    } else {
        t178 = (unsigned short)t2;
        if (((((struct o24_int *)0x8C0C59AC)->v)) != 0) {
        } else {
            t5 = FUN_8c04991e(a4);
            t7 = *(int *)((a4 + 0x20));
            FUN_0c187a88(((int)stk + 4), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
            t9 = (((struct o0_int *)0x8C0C59AC)->v);
            (((struct o0_uint *)0x8C0C59AC)->v) = (t9 + 0x2);
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x2000) == 0x2000) {
                FUN_0c187a88((((int)stk + 4) + 0x14), (t9 + 0x2), 0x1);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                *(unsigned short *)(((int)stk + 16)) = (unsigned char)(*(signed char *)(((int)stk + 24)));
            } else {
                FUN_0c187a88((((int)stk + 4) + 0xC), (t9 + 0x2), 0x2);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x1) == 1) {
                FUN_0c187a88((((int)stk + 4) + 0x10), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
                (((struct oC_uint *)0x8C0C59AC)->v) = (((((struct oC_int *)0x8C0C59AC)->v)) + (unsigned short)(*(short *)(((int)stk + 20))));
                (((struct o8_uint *)0x8C0C59AC)->v) = (((((struct o8_int *)0x8C0C59AC)->v)) + 0x1);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x10) == 16) {
                FUN_0c187a88((t5 + 0x8), ((((struct o0_int *)0x8C0C59AC)->v)), 0xC);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0xC);
                POS_fn_vSetTranslationVector(t7, (t5 + 0x8));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x20) == 32) {
                FUN_0c187a88((((int)stk + 4) + 0x1C), ((((struct o0_int *)0x8C0C59AC)->v)), 0x3);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x3);
                FUN_8c04866a((t5 + 0x8), (((int)stk + 4) + 0x1C), (t5 + 0x8));
                POS_fn_vSetTranslationVector(t7, (t5 + 0x8));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x40) == 64) {
                FUN_0c187a88((((int)stk + 4) + 0x2C), ((((struct o0_int *)0x8C0C59AC)->v)), 0x12);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x12);
                FUN_0c187a88((t5 + 0x14), (((int)stk + 4) + 0x2C), 0x12);
                FUN_8c04834a((t7 + 0x28), (((int)stk + 4) + 0x2C));
                FUN_8c048560((t7 + 0x4), (t7 + 0x28));
                *(unsigned int *)((t7 + 0x0)) = 0x4;
                FUN_8c0164d4(t7);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x80) == 0x80) {
                FUN_0c187a88((((int)stk + 4) + 0x20), ((((struct o0_int *)0x8C0C59AC)->v)), 0x9);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x9);
                FUN_8c048636((t7 + 0x28), (((int)stk + 4) + 0x20), (t5 + 0x14));
                FUN_8c048560((t7 + 0x4), (t7 + 0x28));
                *(unsigned int *)((t7 + 0x0)) = 0x4;
                FUN_8c0164d4(t7);
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x2) == 2) {
                FUN_0c187a88((((int)stk + 4) + 0x8), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
                (((struct o26_ushort *)(t5))->v) = (*(short *)(((int)stk + 12)));
            } else {
                *(unsigned short *)(((int)stk + 12)) = ((((struct o26_short *)(t5))->v));
            }
            if (((unsigned short)(*(short *)(((int)stk + 4))) & 0x4) == 4) {
                FUN_0c187a88((((int)stk + 4) + 0x4), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
                (((struct o28_ushort *)(t5))->v) = (*(short *)(((int)stk + 8)));
            } else {
                *(unsigned short *)(((int)stk + 8)) = ((((struct o28_short *)(t5))->v));
            }
            FUN_0c187a88((*(int *)((a4 + 0x24))), (*(int *)((a4 + 0x20))), 0x68);
            t104 = *(short *)(((int)stk + 4));
            if (((0x4 & (unsigned short)t104) == 4) || ((0x2 & (unsigned short)t104) == 2)) {
                t117 = *(short *)(((int)stk + 12));
                t120 = *(int *)(((*(int *)((t1 + 0x14))) + 0x10));
                if (((t120 + ((((unsigned short)t117 << 2) << 2) << 1)) == (*(int *)((t1 + 0x4)))) && (t122 = *(short *)(((int)stk + 8)), t122 != 0)) {
                    *(unsigned int *)(((int)stk + 28)) = (*(int *)0x8C0C63C0);
                    (((struct o84_ushort *)(t1))->v) = ((*(short *)(((int)stk + 8))) + 0xFFFF);
                    *(unsigned int *)0x8C0C63C0 = 0x1;
                    if ((unsigned char)(*(signed char *)((t5 + 0x2A))) == 1) {
                        PLA_fn_bDoAnimPlayerForCharacter(a4, 0x0, 0x0);
                    }
                    *(unsigned int *)0x8C0C63C0 = (*(int *)(((int)stk + 28)));
                } else {
                    *(int *)((int)stk + 0) = 0x1;
                    PLA_fn_bSetNewState(a4, (t120 + ((((unsigned short)t117 << 2) << 2) << 1)), 0x1, 0x0, 0x1);
                    PLA_fn_vSetCurrFrame(a4, (*(short *)(((int)stk + 8))));
                }
            }
            t146 = *(short *)(((int)stk + 4));
            t178 = ((unsigned short)t146 & 0x8);
            if (((unsigned short)t146 & 0x8) == 8) {
                FUN_0c187a88((t5 + 0x2B), ((((struct o0_int *)0x8C0C59AC)->v)), 0x1);
                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                (((struct o38_float *)(a4))->v) = (float)(unsigned char)(*(signed char *)((t5 + 0x2B)));
                if ((unsigned char)(*(signed char *)((t5 + 0x2B))) == 0xFF) {
                    t152 = *(int *)((a4 + 0x2C));
                    *(unsigned int *)((a4 + 0x2C)) = (t152 | 0x8);
                    t178 = (t152 | 0x8);
                } else {
                    *(unsigned int *)((a4 + 0x2C)) = ((*(int *)((a4 + 0x2C))) & 0xFFFFFFF7);
                    t178 = 0x2B;
                }
            }
        }
    }
    return t178;
}

int FUN_8c05b61a(int a4, int a5)
{
    int stk[3];
    int t49;
    int t122;

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register float F0;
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
    register int v0_7;
    register int v0_8;
    v0_7 = a4;
    v0_8 = a5;
    *(unsigned short *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 4)) = v0_8;
    *(unsigned int *)0x8C0C87AC = ((*(int *)0x8C0C87AC) + 0x1);
    FUN_8c05b4f0();
    v0_1 = (0x0);
    v0_2 = (0x1);
    v0_3 = (0x8C0C6828);
    v0_4 = (0x8C2E2574);
    v0_5 = (0x8C0C879C);
    v0_6 = (0x8C0C682C);
    L_8C05B91C:;
    if (((int)v0_1 >= (int)(*(int *)(((int)stk + 4))))) goto L_8C05B926;
    v0_0 = (short)(FUN_8c088bda(v0_1)) == 0x7FFE;
    if (!(v0_0)) goto L_8C05B91A;
    if ((((((struct o10_int *)0x8C0C6824)->v)) != 0)) goto L_8C05B6CA;
    if ((((unsigned short)(*(short *)((v0_5 + 0xC))) & ((int)v0_2 << (int)v0_1)) != 0)) goto L_8C05B6CA;
    goto L_8C05B91A;
    L_8C05B91A:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C05B91C;
    L_8C05B6CA:;
    *(volatile int *)(((v0_1 << 2) + 0x8C2E2544));
    v0_7 = FUN_8c0880d6(v0_1, (*(int *)((v0_4 + (v0_1 << 2)))));
    *(unsigned int *)(((int)stk + 0)) = (short)v0_7;
    v0_0 = ((v0_1 << 2));
    if (((short)v0_7 == 0x7FFE)) goto L_8C05B6F2;
    *(unsigned short *)(((0xA + (*(int *)((v0_0 + 0x8C2E2544)))) + 0x0)) = v0_2;
    L_8C05B6F2:;
    v0_8 = *(int *)((v0_4 + v0_0));
    v0_7 = (v0_8);
    if (((*(int *)((v0_8 + 0x4))) != 0)) goto L_8C05B718;
    if (((*(short *)(((0x14 + v0_7) + 0x0))) != 0)) goto L_8C05B718;
    if (((*(short *)(((0x16 + v0_7) + 0x0))) != 0)) goto L_8C05B718;
    if ((((((struct o0_int *)0x8C0C6824)->v)) == 0)) goto L_8C05B722;
    L_8C05B718:;
    *(unsigned int *)0x8C2D1050 = (syTmrGetCount());
    L_8C05B722:;
    v0_8 = FUN_8c05bd92();
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C05B7C0;
    if ((((((struct oC_int *)0x8C0C6824)->v)) == 0)) goto L_8C05B748;
    v0_7 = (FUN_8c05cad6()) == v0_1;
    if (v0_7) goto L_8C05B748;
    if ((((((struct o10_int *)0x8C0C6824)->v)) == 0)) goto L_8C05B7F2;
    L_8C05B748:;
    if (((*(int *)((v0_3 + 0x0))) != 0)) goto L_8C05B7F2;
    *(unsigned int *)((v0_6 + 0x0)) = ((*(int *)(((*(int *)((v0_0 + 0x8C2E2544))) + 0x0))) & 0x60E);
    v0_7 = *(int *)((v0_6 + 0x0));
    t49 = *(int *)(((*(int *)((v0_4 + v0_0))) + 0x4));
    *(unsigned int *)((v0_3 + 0x0)) = (v0_7 & t49);
    if (((v0_7 & t49) == (*(int *)((v0_6 + 0x0))))) goto L_8C05B7F2;
    *(unsigned int *)((v0_3 + 0x0)) = 0x0;
    (((struct o14_uint *)0x8C0C6824)->v) = v0_2;
    L_8C05B7F2:;
    if (((*(short *)(((((int)stk + 0) + 0x8) + 0x0))) != 1)) goto L_8C05B810;
    if (((unsigned short)(*(short *)(((0xA + (*(int *)((v0_0 + 0x8C2E2544)))) + 0x0))) != 1)) goto L_8C05B810;
    goto L_8C05B91A;
    L_8C05B810:;
    if (((*(int *)(((int)stk + 0))) != 0x7FFE)) goto L_8C05B826;
    FUN_8c088180(v0_1, (*(int *)((v0_4 + v0_0))), (*(int *)((v0_0 + 0x8C2E2544))));
    L_8C05B826:;
    if (((*(int *)(((int)stk + 0))) != 0x7FFF)) goto L_8C05B832;
    goto L_8C05B91A;
    L_8C05B832:;
    *(unsigned int *)(((int)stk + 0)) = 0x8C2E25A4;
    v0_7 = (v0_0);
    if (((*(short *)(((0xE + (*(int *)((v0_4 + v0_0)))) + 0x0))) != 0)) goto L_8C05B8A0;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((*(int *)(((v0_7 + v0_0) + 0x0))) + 0x0)) = (*(int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x0)));
    *(unsigned int *)(((*(int *)(((v0_7 + v0_0) + 0x0))) + 0x4)) = (*(int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x4)));
    *(unsigned short *)(((*(int *)(((v0_7 + v0_0) + 0x0))) + 0x8)) = (*(short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x14)));
    *(unsigned short *)(((*(int *)(((v0_7 + v0_0) + 0x0))) + 0xA)) = (*(short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x16)));
    *(unsigned int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x8)) = (*(int *)((v0_5 + 0x10)));
    *(unsigned short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0xE)) = v0_2;
    v0_7 = ((v0_0 + v0_4));
    goto L_8C05B91A;
    L_8C05B8A0:;
    v0_7 = *(short *)(((0xC + (*(int *)((v0_4 + v0_7)))) + 0x0));
    v0_8 = (((unsigned short)v0_7 + 0x1));
    if (((int)((unsigned short)v0_7 + 0x1) <= (int)((*(short *)((v0_5 + 0x14))) - 1))) goto L_8C05B8B6;
    v0_8 = (0x0);
    L_8C05B8B6:;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)((((*(int *)(((v0_7 + v0_0) + 0x0))) + (((v0_8 << 1) + v0_8) << 2)) + 0x0)) = (*(int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x0)));
    *(unsigned int *)((((*(int *)(((v0_7 + v0_0) + 0x0))) + (((v0_8 << 1) + v0_8) << 2)) + 0x4)) = (*(int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x4)));
    *(unsigned short *)((((*(int *)(((v0_7 + v0_0) + 0x0))) + (((v0_8 << 1) + v0_8) << 2)) + 0x8)) = (*(short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x14)));
    *(unsigned short *)((((((v0_8 << 1) + v0_8) << 2) + (*(int *)(((v0_7 + v0_0) + 0x0)))) + 0xA)) = (*(short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x16)));
    *(unsigned int *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0x8)) = (*(int *)((v0_5 + 0x10)));
    *(unsigned short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0xC)) = v0_8;
    v0_7 = ((v0_0 + v0_4));
    if (((unsigned short)(*(short *)(((*(int *)(((v0_0 + v0_4) + 0x0))) + 0xE))) == (*(short *)((v0_5 + 0x14))))) goto L_8C05B91A;
    v0_0 = *(int *)((v0_4 + v0_0));
    *(unsigned short *)(((0xE + v0_0) + 0x0)) = ((*(short *)(((0xE + v0_0) + 0x0))) + 0x1);
    goto L_8C05B91A;
    L_8C05B7C0:;
    if (((int)v0_1 >= (int)v0_7)) goto L_8C05B7F2;
    if (((*(int *)((v0_3 + 0x0))) != 0)) goto L_8C05B7F2;
    *(unsigned int *)((v0_6 + 0x0)) = ((*(int *)(((*(int *)((v0_0 + 0x8C2E2544))) + 0x0))) & 0x60E);
    v0_7 = *(int *)((v0_6 + 0x0));
    t122 = *(int *)(((*(int *)((v0_4 + v0_0))) + 0x4));
    *(unsigned int *)((v0_3 + 0x0)) = (v0_7 & t122);
    if (((v0_7 & t122) == (*(int *)((v0_6 + 0x0))))) goto L_8C05B7F2;
    *(unsigned int *)((v0_3 + 0x0)) = 0x0;
    (((struct o14_uint *)0x8C0C6824)->v) = v0_2;
    goto L_8C05B7F2;
    L_8C05B926:;
    if ((((((struct o10_int *)0x8C0C6824)->v)) == 0)) goto L_8C05B96C;
    v0_0 = ((0x0 + v0_4));
    v0_7 = ((0x0 + v0_4));
    v0_8 = (0x0);
    if (((int)(*(int *)(((int)stk + 4))) <= 0)) goto L_8C05B96C;
    L_8C05B93C:;
    v0_1 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_1 + 0x4)) = ((*(int *)((v0_1 + 0x4))) | (*(int *)(((*(int *)((v0_7 + 0x0))) + 0x4))));
    v0_1 = *(int *)((v0_0 + 0x0));
    *(unsigned short *)((v0_1 + 0x14)) = ((*(short *)((v0_1 + 0x14))) | (*(short *)(((*(int *)((v0_7 + 0x0))) + 0x14))));
    v0_1 = *(int *)((v0_0 + 0x0));
    *(unsigned short *)((v0_1 + 0x16)) = ((*(short *)((v0_1 + 0x16))) | (*(short *)(((*(int *)((v0_7 + 0x0))) + 0x16))));
    v0_1 = (int)(v0_8 + 0x1) < (int)(*(int *)(((int)stk + 4)));
    v0_7 = ((v0_7 + 0x4));
    v0_8 = ((v0_8 + 0x1));
    if (v0_1) goto L_8C05B93C;
    L_8C05B96C:;
    return 0x7FFE;
}

int FUN_8c050ce0(int a4)
{
    int stk[92];
    register int t2;
    register int t154;
    register int t8;
    register int t11;
    register float t12;
    register int t13;
    register int t17;
    register int t23;
    register int t29;
    register int t34;
    register float u37;
    register int t47;
    register int t49;
    register int t54;
    register float u57;
    register int t58;
    register int t62;
    register float u65;
    register float u66;
    register float u69;
    register int t71;
    register int t85;
    register int t92;
    register int t96;
    register int t101;
    register float u104;
    register int t108;
    register float u111;
    register float u113;
    register float u116;
    register float u120;
    register int t122;
    register int t127;
    register int t143;

    t154 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = t154;
    t2 = 0x0;
    if (t154 != 2) {
    } else {
        t2 = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((t2 + 0x1C))) == 0) {
    } else {
        t8 = 0x0;
        if ((*(int *)(((int)stk + 12))) != 2) {
        } else {
            t8 = (*(int *)((a4 + 0x4)));
        }
        t11 = FUN_8c050954((*(int *)((t8 + 0x1C))));
        t154 = (unsigned char)t11;
        if ((unsigned char)t11 == 0) {
        } else {
            t12 = FUN_8c050c32(a4);
            t13 = *(int *)((a4 + 0x24));
            FUN_0c187a88((0x100 + ((int)stk + 8)), t13, 0x68);
            t17 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t17 = (*(int *)((a4 + 0x4)));
            }
            FUN_0c187a88((((int)stk + 8) + 0xC), ((*(int *)((t17 + 0x1C))) + 0x4), 0xC);
            POS_fn_vSetIdentityMatrix((0x98 + ((int)stk + 8)));
            POS_fn_vSetTranslationVector((0x98 + ((int)stk + 8)), (((int)stk + 8) + 0xC));
            t23 = ((int (*)(int, float))(fn_vTurnMatrixZ))((0x98 + ((int)stk + 8)), t12);
            POS_fn_vGetTranslationVector((0x98 + ((int)stk + 8)), (((int)stk + 8) + 0xC));
            POS_fn_vGetTranslationVector(t13, (((int)stk + 8) + 0x18));
            FUN_8c05e5f4((((int)stk + 8) + 0x18), (((int)stk + 8) + 0x18), (((int)stk + 8) + 0xC));
            t29 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t29 = (*(int *)((a4 + 0x4)));
            }
            FUN_8c050c1e((*(int *)((t29 + 0x1C))), 0x8C0C626C, 0x8C0C6270, 0x8C0C6274);
            t34 = ((int (*)(int, float))(fn_vTurnMatrixZ))((0x100 + ((int)stk + 8)), ((((struct o8_float *)0x8C0C626C)->v)));
            fn_vTurnMatrixX((0x100 + ((int)stk + 8)), ((((struct o0_float *)0x8C0C626C)->v)));
            u37 = (((struct o4_float *)0x8C0C626C)->v);
            if (u37 != 0.0f) {
                fn_vTurnMatrixY((0x100 + ((int)stk + 8)), u37);
            }
            POS_fn_vSetTranslationVector((0x100 + ((int)stk + 8)), (((int)stk + 8) + 0x18));
            t47 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t47 = (*(int *)((a4 + 0x4)));
            }
            t49 = *(int *)((t47 + 0x1C));
            if ((unsigned char)(*(signed char *)((t49 + 0x2))) != 0) {
                t54 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t54 = (*(int *)((a4 + 0x4)));
                }
                u57 = (((struct o28_float *)((*(int *)((t54 + 0x1C)))))->v);
                (((struct o4_float *)0x8C0C626C)->v) = u57;
                t58 = ((int (*)(int, int, float))(fn_vTurnMatrixZ))((0x100 + ((int)stk + 8)), t49, u57);
                POS_fn_vSetTranslationVector((0x100 + ((int)stk + 8)), (((int)stk + 8) + 0x18));
                t62 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t62 = (*(int *)((a4 + 0x4)));
                }
                u65 = (((struct o4_float *)0x8C0C626C)->v);
                u66 = (((struct o1C_float *)((*(int *)((t62 + 0x1C)))))->v);
                (((struct o4_float *)0x8C0C626C)->v) = (u65 + u66);
                if ((u65 + u66) > 6.28318501f) {
                    (((struct o4_float *)0x8C0C626C)->v) = 0.0f;
                }
                u69 = (((struct o4_float *)0x8C0C626C)->v);
                t71 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t71 = (*(int *)((a4 + 0x4)));
                }
                (((struct o28_float *)((*(int *)((t71 + 0x1C)))))->v) = u69;
            }
            t85 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t85 = (*(int *)((a4 + 0x4)));
            }
            if ((unsigned char)(*(signed char *)(((*(int *)((t85 + 0x1C))) + 0x3))) != 0) {
                t92 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t92 = (*(int *)((a4 + 0x4)));
                }
                *(unsigned int *)(((int)stk + 12)) = (*(int *)((t92 + 0x1C)));
                *(int *)((int)stk + 4) = ((int)stk + 8);
                *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
                t96 = FUN_8c050ba6((*(int *)(((int)stk + 12))));
                GLI_vGetLightNearFar(t96, (((int)stk + 4) + 0xC), ((int)stk + 8));
                (((struct o0_float *)0x8C0C626C)->v) = (*(float *)(((int)stk + 8)));
                t101 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t101 = (*(int *)((a4 + 0x4)));
                }
                u104 = (((struct o20_float *)((*(int *)((t101 + 0x1C)))))->v);
                (((struct oC_float *)0x8C0C626C)->v) = u104;
                (((struct o0_float *)0x8C0C626C)->v) = (((((struct o0_float *)0x8C0C626C)->v)) + u104);
                t108 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t108 = (*(int *)((a4 + 0x4)));
                }
                u111 = (((struct o0_float *)0x8C0C626C)->v);
                if ((u111 > ((((struct o24_float *)((*(int *)((t108 + 0x1C)))))->v))) || (0.0f > u111)) {
                    u113 = (((struct oC_float *)0x8C0C626C)->v);
                    (((struct oC_float *)0x8C0C626C)->v) = (-u113);
                    u116 = ((((struct o0_float *)0x8C0C626C)->v));
                    u116 = u116 + ((1.0f + 1.0f)) * (-u113);
                    (((struct o0_float *)0x8C0C626C)->v) = u116;
                }
                u120 = (((struct oC_float *)0x8C0C626C)->v);
                t122 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t122 = (*(int *)((a4 + 0x4)));
                }
                (((struct o20_float *)((*(int *)((t122 + 0x1C)))))->v) = u120;
                t127 = 0x0;
                if ((*(int *)((a4 + 0x0))) != 2) {
                } else {
                    t127 = (*(int *)((a4 + 0x4)));
                }
                GLI_vSetLightNearFar((*(int *)(((*(int *)((t127 + 0x1C))) + 0x2C))), 0.0f, ((((struct o0_float *)0x8C0C626C)->v)));
            }
            t143 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t143 = (*(int *)((a4 + 0x4)));
            }
            t154 = (GLI_xSetLightMatrix((*(int *)(((*(int *)((t143 + 0x1C))) + 0x2C))), (0x100 + ((int)stk + 8))));
        }
    }
    return t154;
}

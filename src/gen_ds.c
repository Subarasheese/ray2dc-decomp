/* Straight-line functions with calls and guards (batch gen_ds): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o14C_float { char p[0x14C]; float v; };
struct o150_float { char p[0x150]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o318_uint { char p[0x318]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o354_int { char p[0x354]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int, int, int);
int FUN_8c019e40(int);
int FUN_8c0268f0(int, int);
int FUN_8c0269a0(int, int, int, int);
int FUN_8c026bb6(int);
int FUN_8c027a3a(int, int);
int FUN_8c027d80(int, int, int);
int FUN_8c046a20(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c0471ea(int, int);
int FUN_8c047240(int, int);
int FUN_8c04726c(int, float);
int FUN_8c04a8b8(int);
int FUN_8c057b20(int, int, int, int, int, int, int, int);
int FUN_8c0581b0(int);
int FUN_8c058200(void);
int FUN_8c0582dc(int, int, int);
int FUN_8c05839c(int, int, int);
int FUN_8c064e90(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c0722c2(int, int);
int FUN_8c072ff8(int);
int FUN_8c076800(int, int);
int FUN_8c076980(int);
int FUN_8c09cfe0(int);
int FUN_8c09f560(int);
int HIE_fn_SO_vClearSuperimposedFlag(int, int, int, int);
int HIE_fn_SO_vSetSuperimposedFlag(int, int, int);
int HIE_fn_vComputeNewRelativeMatrix(int, int, int, int);
int MEC_fn_vUpdateSpeed(int);
int MEC_vInitTranslation(int, int, int);
int POS_fn_vSetIdentityMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int TEXT_vComputeLengthOgString(int, int, float);
int fn_p_stAllocateAlways(int, int, int, int, int);
int fn_ucIsAnAlwaysModel(int);
int fn_ucSetDsgVar(int, int, int, int);
int sprintf(int, int, int, int, int);
int FUN_8c0ad9e0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0741e0(int a4, int a5, int a6, int a7);
int FUN_8c06fc00(int a4, int a5, int a6, int a7, float f4);
int FUN_8c05a520(void);
int FUN_8c0ad8b8(int a4, int a5, int a6);

int FUN_8c0ad9e0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[221];
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t298;
    register int t299;
    register int t300;
    register int t301;
    register int t316;
    register int t317;
    register int t318;
    register int t319;

    register int R1;
    register float F3;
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
    v0_6 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_4 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 44)) = v0_6;
    *(unsigned int *)(((int)stk + 52)) = v0_3;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 84)) = 0x0;
    *(unsigned int *)(((int)stk + 80)) = 0x0;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(unsigned int *)(((int)stk + 48)) = 0xFFFFFFFF;
    *(unsigned char *)(((int)stk + 24)) = 0x0;
    *(unsigned short *)(((int)stk + 20)) = 0x0;
    *(unsigned char *)(((int)stk + 28)) = 0x1;
    *(unsigned char *)(((int)stk + 88)) = (*(int *)((v0_2 + 0x0)));
    v0_1 = *(int *)(((int)stk + 44));
    v0_6 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_1, v0_2, (0x354 + ((int)stk + 16)), v0_4, w0_0);
    v0_5 = *(int *)(((int)stk + 868));
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_9 = (v0_6);
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0ADA60;
    v0_5 = ((*(int *)(((*(int *)((v0_6 + 0x4))) + 0xC))));
    L_8C0ADA62:;
    *(unsigned int *)(((int)stk + 36)) = v0_5;
    v0_5 = ((int (*)(int, int, int, int, float))((*(int *)((v0_9 + 0x4)))))(v0_1, v0_9, (0x354 + ((int)stk + 16)), v0_4, w0_0);
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 868)));
    v0_6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_5 + 0x4)))))(v0_1, v0_5, (0x354 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    v0_5 = *(int *)(((0x354 + ((int)stk + 16)) + 0x4));
    (((struct o318_uint *)(((int)stk + 16)))->v) = ((((struct o354_int *)(((int)stk + 16)))->v));
    *(unsigned int *)(((0x318 + ((int)stk + 16)) + 0x4)) = v0_5;
    *(unsigned int *)(((0x318 + ((int)stk + 16)) + 0x8)) = (*(int *)(((0x354 + ((int)stk + 16)) + 0x8)));
    *(unsigned int *)(((int)stk + 84)) = (int)(*(float *)(((int)stk + 808)));
    *(unsigned int *)(((int)stk + 80)) = (int)(*(float *)(((int)stk + 812)));
    *(unsigned int *)(((int)stk + 76)) = (int)(*(float *)(((int)stk + 816)));
    (((struct o38_float *)(((int)stk + 16)))->v) = (*(float *)(((int)stk + 808)));
    (((struct o34_float *)(((int)stk + 16)))->v) = (*(float *)(((int)stk + 812)));
    (((struct o30_float *)(((int)stk + 16)))->v) = (*(float *)(((int)stk + 816)));
    v0_7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_6 + 0x4)))))(v0_1, v0_6, (0x354 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    v0_1 = FUN_8c071ce0((0x354 + ((int)stk + 16)));
    v0_5 = (v0_1);
    v0_9 = (v0_6);
    v0_7 = (v0_7);
    if ((v0_1 != 0)) goto L_8C0ADAF8;
    v0_5 = (0x8C0BD78C);
    L_8C0ADAF8:;
    FUN_8c027a3a(v0_5, v0_2);
    if (((*(signed char *)((v0_5 + 0x0))) != 47)) goto L_8C0ADB7C;
    if (((*(signed char *)((v0_5 + 0x1))) != 45)) goto L_8C0ADB7C;
    v0_0 = *(signed char *)(((v0_5 + 0x2) + 0x0));
    v0_10 = (v0_0);
    v0_6 = ((v0_5 + 0x3));
    v0_2 = ((v0_5 + 0x2));
    if ((v0_0 == 87)) goto L_8C0ADB28;
    if ((v0_10 == 119)) goto L_8C0ADB28;
    if ((v0_10 == 90)) goto L_8C0ADB60;
    if ((v0_10 == 122)) goto L_8C0ADB60;
    L_8C0ADB66:;
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0x0)) = (*(int *)(((int)stk + 60)));
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0xC)) = 0x6;
    v0_10 = ((FUN_8c072ff8(v0_7)));
    L_8C0AE314:;
    return v0_10;
    L_8C0ADB60:;
    FUN_8c05839c(v0_6, v0_2, v0_3);
    goto L_8C0ADB66;
    L_8C0ADB28:;
    FUN_8c0582dc(v0_6, v0_2, v0_3);
    goto L_8C0ADB66;
    L_8C0ADB7C:;
    {
    unsigned t55 = (0xB4 + ((int)stk + 16));
    unsigned t56 = v0_5;
    v0_1 = -1;
    if (((t55 | t56) & 3) == 0) {
        unsigned t57 = *(unsigned int *)t56;
        while (((t57 - 0x01010101u) & ~t57 & 0x80808080u) == 0) {
            unsigned t58 = *(unsigned int *)(t56 + 4);
            *(unsigned int *)t55 = t57;
            t57 = t58;
            t56 += 4;
            t55 += 4;
        }
        v0_1 = 4;
    }
    while (v0_1 != 0) {
        unsigned char t59 = *(unsigned char *)t56;
        *(unsigned char *)t55 = t59;
        if (t59 == 0) break;
        t56++;
        t55++;
        if (v0_1 > 0) v0_1--;
    }
    }
    v0_10 = (*(signed char *)((v0_5 + 0x0))) != 0;
    v0_8 = v0_5;
    v0_6 = (0x8C06874C);
    v0_1 = ((0xB4 + ((int)stk + 16)));
    v0_5 = ((0xA0 + ((int)stk + 16)));
    v0_9 = v0_8;
    v0_8 = (0x8C09CFE0);
    if (v0_10) goto L_8C0ADB9E;
    L_8C0ADCB0:;
    *(unsigned char *)((v0_1 + 0x0)) = v0_0;
    *(unsigned char *)(((int)stk + 56)) = (*(int *)((v0_7 + 0x0)));
    v0_0 = ((int (*)(int, int, int, int, float))((*(int *)((v0_7 + 0x4)))))((*(int *)(((int)stk + 44))), v0_7, (0x354 + ((int)stk + 16)), v0_4, w0_0);
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 868)));
    v0_6 = (v0_0);
    v0_0 = (0x8C2D15B8);
    v0_8 = ((0xB4 + ((int)stk + 16)));
    if (((*(int *)(((int)stk + 36))) == 0)) goto L_8C0ADD40;
    v0_1 = FUN_8c0581b0((*(int *)(((int)stk + 36))));
    *(unsigned char *)(((int)stk + 24)) = v0_1;
    *(unsigned short *)(((int)stk + 20)) = (*(short *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x10)));
    *(unsigned char *)(((int)stk + 28)) = (*(int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x0)));
    *(unsigned int *)(((int)stk + 60)) = (*(int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0xC)));
    v0_1 = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = v0_1;
    v0_1 = (int)v0_1 < (int)(short)(FUN_8c019e40(v0_8));
    if (v0_1) goto L_8C0ADD40;
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0x0)) = (*(int *)(((int)stk + 60)));
    L_8C0AE30C:;
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0xC)) = 0x6;
    v0_10 = (v0_6);
    goto L_8C0AE314;
    L_8C0ADD40:;
    v0_1 = (0x8C123B08);
    if (((*(int *)(((int)stk + 36))) == 0)) goto L_8C0ADD4C;
    v0_2 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 32)) = (((((struct o6C_int *)(v0_1))->v)) - (*(int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x8))));
    *(unsigned char *)(((int)stk + 28)) = (*(int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x0)));
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0AE0AE;
    v0_7 = ((FUN_8c026bb6((*(int *)(((int)stk + 36))))));
    L_8C0AE0AE:;
    if (((unsigned int)(*(int *)(((int)stk + 32))) >= (unsigned int)(*(int *)(((int)stk + 16))))) goto L_8C0AE0BA;
    if (((*(int *)(((int)stk + 60))) == 0)) goto L_8C0AE2C6;
    v0_1 = *(signed char *)(((int)stk + 24));
    v0_1 = *(int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x4));
    *(unsigned int *)(((int)stk + 40)) = v0_1;
    *(unsigned int *)(((int)stk + 32)) = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x18);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_2 = (*(int *)(((int)stk + 48)));
    *(int *)((int)stk + 0) = v0_2;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c057b20((0x334 + ((int)stk + 0)), (*(int *)(((int)stk + 36))), v0_8, 0x0, v0_2, (((int)stk + 8) + 0x14), (((int)stk + 12) + 0x8), (((int)stk + 16) + 0x18)));
    v0_9 = (v0_1);
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0AE29C;
    FUN_8c0269a0(v0_7, v0_8, (*(int *)(((int)stk + 32))), (*(short *)(((int)stk + 20))));
    L_8C0AE29C:;
    if (((*(int *)(((int)stk + 40))) == v0_9)) goto L_8C0AE2C6;
    if (((int)(*(int *)(((int)stk + 40))) >= 0)) goto L_8C0AE2B0;
    *(unsigned int *)(((int)stk + 40)) = (-(*(int *)(((int)stk + 40))));
    L_8C0AE2C2:;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 40)));
    L_8C0AE2C6:;
    v0_1 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 28)));
    *(unsigned int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0xC)) = (*(int *)(((int)stk + 60)));
    *(unsigned short *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x10)) = (*(short *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 868)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((int)stk + 880)) = 0x6;
    fn_ucSetDsgVar((*(signed char *)(((int)stk + 56))), 0x0, (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 44))) + 0x4))) + 0xC))) + 0x0))), (0x354 + ((int)stk + 16)));
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0x0)) = (*(int *)(((int)stk + 60)));
    goto L_8C0AE30C;
    L_8C0AE2B0:;
    v0_1 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x4)) = (*(int *)(((int)stk + 40)));
    goto L_8C0AE2C2;
    L_8C0AE0BA:;
    v0_2 = *(signed char *)(((int)stk + 24));
    v0_2 = *(int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x4));
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    v0_5 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0AE180;
    v0_2 = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = v0_2;
    v0_2 = (int)v0_2 >= (int)(short)(FUN_8c019e40(v0_8));
    if (v0_2) goto L_8C0AE1C0;
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C0AE1C0;
    L_8C0AE0EC:;
    v0_2 = *(short *)(((int)stk + 20));
    *(int *)((int)stk + 12) = ((int)stk + 16);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_3 = (*(int *)(((int)stk + 48)));
    *(int *)((int)stk + 0) = v0_3;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c057b20((0x334 + ((int)stk + 0)), (*(int *)(((int)stk + 36))), v0_8, 0x0, v0_3, (((int)stk + 8) + 0x14), (((int)stk + 12) + 0x8), ((int)stk + 16)));
    v0_9 = (v0_2);
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0AE12C;
    FUN_8c0269a0(v0_7, v0_8, v0_9, (*(short *)(((int)stk + 20))));
    L_8C0AE12C:;
    v0_2 = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = v0_2;
    v0_2 = (int)v0_2 >= (int)(short)(FUN_8c019e40(v0_8));
    if (v0_2) goto L_8C0AE1C0;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C0AE0EC;
    L_8C0AE1C0:;
    v0_2 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x8)) = ((((struct o6C_int *)(v0_1))->v));
    if (((*(int *)(((int)stk + 16))) == v0_5)) goto L_8C0AE1FC;
    if (((int)(*(int *)(((int)stk + 16))) >= 0)) goto L_8C0AE1EA;
    *(unsigned int *)(((int)stk + 16)) = (-(*(int *)(((int)stk + 16))));
    L_8C0AE1FC:;
    v0_2 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x8)) = ((((struct o6C_int *)(v0_1))->v));
    goto L_8C0AE2C6;
    L_8C0AE1EA:;
    v0_2 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_2 << 2) + (unsigned char)v0_2) << 2) + v0_0) + 0x4)) = (*(int *)(((int)stk + 16)));
    goto L_8C0AE1FC;
    L_8C0AE180:;
    *(unsigned int *)(((int)stk + 32)) = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = ((int)stk + 16);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_2 = (*(int *)(((int)stk + 48)));
    *(int *)((int)stk + 0) = v0_2;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c057b20((0x334 + ((int)stk + 0)), (*(int *)(((int)stk + 36))), v0_8, 0x0, v0_2, (((int)stk + 8) + 0x14), (((int)stk + 12) + 0x8), ((int)stk + 16)));
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0AE1C0;
    FUN_8c0269a0(v0_7, v0_8, (*(int *)(((int)stk + 32))), (*(short *)(((int)stk + 20))));
    goto L_8C0AE1C0;
    L_8C0ADD4C:;
    *(float *)(((int)stk + 796)) = 1.0f;
    *(float *)(((int)stk + 800)) = 1.0f;
    *(float *)(((int)stk + 804)) = 1.0f;
    if (((*(int *)(((int)stk + 32))) != 0)) goto L_8C0ADD64;
    goto L_8C0AE2C6;
    L_8C0ADD64:;
    v0_5 = (unsigned char)(fn_ucIsAnAlwaysModel((*(int *)(((int)stk + 32))))) != 0;
    if (v0_5) goto L_8C0ADD74;
    goto L_8C0AE2C6;
    L_8C0ADD74:;
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 32))) + 0x4))) + 0x4)));
    POS_fn_vSetIdentityMatrix((((int)stk + 16) + 0x4C), v0_2, v0_3, v0_4);
    POS_fn_vSetTranslationVector((((int)stk + 16) + 0x4C), (0x30C + ((int)stk + 16)));
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4C);
    v0_7 = fn_p_stAllocateAlways((*(int *)(((int)stk + 32))), (*(int *)0x8C2D03B0), (*(int *)(((int)stk + 44))), 0x0, (((int)stk + 16) + 0x4C));
    v0_5 = (v0_7);
    if ((v0_7 != 0)) goto L_8C0ADDB0;
    goto L_8C0AE2C6;
    L_8C0ADDB0:;
    v0_9 = ((*(int *)(((int)stk + 16))));
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0ADDC2;
    *(unsigned int *)((v0_5 + 0x30)) = ((*(int *)((v0_5 + 0x30))) | 0x2);
    L_8C0ADDC2:;
    (((struct o9E_uchar *)((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0)))))->v) = 0x1;
    *(unsigned char *)(((int)stk + 24)) = (FUN_8c058200());
    v0_7 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_7 << 2) + (unsigned char)v0_7) << 2) + v0_0) + 0x8)) = ((((struct o6C_int *)(v0_1))->v));
    *(unsigned int *)(((((((unsigned char)v0_7 << 2) + (unsigned char)v0_7) << 2) + v0_0) + 0x4)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((0x8C2D1540 + ((unsigned char)(*(signed char *)(((int)stk + 24))) << 2)) + 0x0)) = v0_5;
    if ((v0_5 == 0)) goto L_8C0ADE02;
    if (!(((*(int *)((v0_5 + 0x0))) == 2))) goto L_8C0ADE02;
    v0_7 = ((*(int *)((v0_5 + 0x4))));
    goto L_8C0ADE62;
    L_8C0ADE02:;
    v0_7 = (0x0);
    L_8C0ADE62:;
    *(unsigned int *)(((int)stk + 868)) = v0_7;
    *(unsigned int *)(((int)stk + 880)) = 0xB;
    fn_ucSetDsgVar((*(signed char *)(((int)stk + 88))), 0x0, (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 44))) + 0x4))) + 0xC))) + 0x0))), (0x354 + ((int)stk + 16)));
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0ADE9A;
    v0_1 = ((FUN_8c0268f0(v0_5, (0x318 + ((int)stk + 16)))));
    L_8C0ADE9A:;
    FUN_8c027d80(v0_5, v0_8, v0_3);
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C0ADF40;
    *(unsigned short *)(((int)stk + 20)) = 0xFFFFFFFF;
    *(int *)((int)stk + 12) = ((int)stk + 16);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_7 = (*(int *)(((int)stk + 48)));
    *(int *)((int)stk + 0) = v0_7;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c057b20((0x334 + ((int)stk + 0)), v0_5, v0_8, 0x0, v0_7, (((int)stk + 8) + 0x14), (((int)stk + 12) + 0x8), ((int)stk + 16)));
    v0_7 = FUN_8c019e40(v0_8);
    *(unsigned short *)(((int)stk + 20)) = v0_7;
    v0_10 = (v0_7);
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0ADF80;
    FUN_8c0269a0(v0_1, v0_8, 0x0, (short)v0_10);
    L_8C0ADF80:;
    if (((*(int *)(((int)stk + 16))) == v0_9)) goto L_8C0ADFA6;
    if (((int)(*(int *)(((int)stk + 16))) >= 0)) goto L_8C0ADF94;
    *(unsigned int *)(((int)stk + 16)) = (-(*(int *)(((int)stk + 16))));
    L_8C0ADFA6:;
    TEXT_vComputeLengthOgString(v0_8, (0x324 + ((int)stk + 16)), w0_0);
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0AE000;
    HIE_fn_SO_vSetSuperimposedFlag(v0_5, v0_2, v0_3);
    goto L_8C0AE2C6;
    L_8C0AE000:;
    v0_1 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x8));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((v0_5 + 0x24)));
    HIE_fn_SO_vClearSuperimposedFlag(v0_5, v0_2, v0_3, v0_4);
    *(float *)(((int)stk + 796)) = (*(float *)(((int)stk + 72)));
    *(float *)(((int)stk + 800)) = (*(float *)(((int)stk + 68)));
    *(float *)(((int)stk + 804)) = (*(float *)(((int)stk + 64)));
    POS_fn_vSetTranslationVector((*(int *)(((int)stk + 32))), (0x30C + ((int)stk + 16)));
    v0_9 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0AE046;
    v0_1 = FUN_8c04a8b8(v0_9);
    MEC_vInitTranslation(v0_1, v0_5, (0x30C + ((int)stk + 16)));
    L_8C0AE046:;
    HIE_fn_vComputeNewRelativeMatrix(v0_5, v0_2, v0_3, v0_4);
    goto L_8C0AE2C6;
    L_8C0ADF94:;
    v0_1 = *(signed char *)(((int)stk + 24));
    *(unsigned int *)(((((((unsigned char)v0_1 << 2) + (unsigned char)v0_1) << 2) + v0_0) + 0x4)) = (*(int *)(((int)stk + 16)));
    goto L_8C0ADFA6;
    L_8C0ADF40:;
    *(unsigned int *)(((int)stk + 32)) = (*(short *)(((int)stk + 20)));
    *(int *)((int)stk + 12) = ((int)stk + 16);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    v0_4 = (*(int *)(((int)stk + 48)));
    *(int *)((int)stk + 0) = v0_4;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c057b20((0x334 + ((int)stk + 0)), v0_5, v0_8, 0x0, v0_4, (((int)stk + 8) + 0x14), (((int)stk + 12) + 0x8), ((int)stk + 16)));
    v0_4 = ((*(short *)(((int)stk + 20))));
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C0ADF80;
    FUN_8c0269a0(v0_1, v0_8, (*(int *)(((int)stk + 32))), v0_4);
    goto L_8C0ADF80;
    L_8C0ADB9E:;
    if (!(((*(signed char *)((v0_9 + 0x0))) == 47))) goto L_8C0ADCA0;
    if (((*(signed char *)((v0_9 + 0x1))) == 37)) goto L_8C0ADBB2;
    goto L_8C0ADCA0;
    L_8C0ADCA0:;
    *(unsigned char *)((v0_1 + 0x0)) = (*(signed char *)((v0_9 + 0x0)));
    v0_1 = ((v0_1 + 0x1));
    v0_9 = ((v0_9 + 0x1));
    L_8C0ADCA6:;
    if (((*(signed char *)((v0_9 + 0x0))) == 0)) goto L_8C0ADCB0;
    goto L_8C0ADB9E;
    L_8C0ADBB2:;
    v0_8 = *(signed char *)((v0_9 + 0x2));
    v0_10 = (v0_8);
    v0_6 = ((v0_9 + 0x3));
    if ((v0_8 == 105)) goto L_8C0ADC00;
    if ((v0_10 == 73)) goto L_8C0ADC00;
    if ((v0_10 == 102)) goto L_8C0ADC3A;
    if ((v0_10 == 70)) goto L_8C0ADC3A;
    goto L_8C0ADCA0;
    L_8C0ADC3A:;
    v0_6 = FUN_8c09cfe0(v0_6);
    *(unsigned int *)(((int)stk + 56)) = v0_6;
    *(float *)(((int)stk + 12)) = (*(float *)((0x8C2DD168 + (v0_6 << 2))));
    *(int *)((int)stk + 8) = 0x8C0BD798;
    sprintf(v0_5, 0x0, 0x0, 0x0, 0x8C0BD798);
    {
    unsigned t298 = v0_1;
    unsigned t299 = v0_5;
    v0_6 = -1;
    if (((t298 | t299) & 3) == 0) {
        unsigned t300 = *(unsigned int *)t299;
        while (((t300 - 0x01010101u) & ~t300 & 0x80808080u) == 0) {
            unsigned t301 = *(unsigned int *)(t299 + 4);
            *(unsigned int *)t298 = t300;
            t300 = t301;
            t299 += 4;
            t298 += 4;
        }
        v0_6 = 4;
    }
    while (v0_6 != 0) {
        unsigned char t302 = *(unsigned char *)t299;
        *(unsigned char *)t298 = t302;
        if (t302 == 0) break;
        t299++;
        t298++;
        if (v0_6 > 0) v0_6--;
    }
    }
    v0_6 = (*(signed char *)((v0_9 + 0x0))) == 58;
    v0_1 = ((v0_1 + (FUN_8c019e40(v0_5))));
    if (v0_6) goto L_8C0ADC70;
    L_8C0ADC68:;
    v0_6 = (*(signed char *)(((v0_9 + 0x1) + 0x0))) != 58;
    v0_9 = ((v0_9 + 0x1));
    if (v0_6) goto L_8C0ADC68;
    L_8C0ADC70:;
    v0_9 = ((v0_9 + 0x1));
    goto L_8C0ADCA6;
    L_8C0ADC00:;
    v0_6 = FUN_8c09cfe0(v0_6);
    *(unsigned int *)(((int)stk + 56)) = v0_6;
    *(int *)((int)stk + 12) = ((*(int *)((0x8C2DD140 + (v0_6 << 2)))));
    *(int *)((int)stk + 8) = 0x8C0BD794;
    sprintf(v0_5, 0x0, 0x0, 0x0, 0x8C0BD794);
    {
    unsigned t316 = v0_1;
    unsigned t317 = v0_5;
    v0_6 = -1;
    if (((t316 | t317) & 3) == 0) {
        unsigned t318 = *(unsigned int *)t317;
        while (((t318 - 0x01010101u) & ~t318 & 0x80808080u) == 0) {
            unsigned t319 = *(unsigned int *)(t317 + 4);
            *(unsigned int *)t316 = t318;
            t318 = t319;
            t317 += 4;
            t316 += 4;
        }
        v0_6 = 4;
    }
    while (v0_6 != 0) {
        unsigned char t320 = *(unsigned char *)t317;
        *(unsigned char *)t316 = t320;
        if (t320 == 0) break;
        t317++;
        t316++;
        if (v0_6 > 0) v0_6--;
    }
    }
    v0_6 = (*(signed char *)((v0_9 + 0x0))) == 58;
    v0_1 = ((v0_1 + (FUN_8c019e40(v0_5))));
    if (v0_6) goto L_8C0ADC70;
    L_8C0ADC2E:;
    v0_6 = (*(signed char *)(((v0_9 + 0x1) + 0x0))) != 58;
    v0_9 = ((v0_9 + 0x1));
    if (v0_6) goto L_8C0ADC2E;
    goto L_8C0ADC70;
    L_8C0ADA60:;
    v0_5 = (v0_0);
    goto L_8C0ADA62;
}

int FUN_8c0741e0(int a4, int a5, int a6, int a7)
{
    int stk[55];
    register int t2;
    register int t19;
    register int t21;
    register int t48;
    register float u51;
    int t7;
    register int t8;
    register int t9;
    int t26;
    register int t27;
    register int t35;
    register int t36;
    register float u37;
    int t38;
    register int t39;
    register float u40;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    t2 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x10));
    FUN_8c046e40(t2, a5, a6, a7);
    FUN_8c076800((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
    if (((*(int *)0x8C0C7DF8) != 0) && (t7 = *(int *)((t2 + 0xC)), t8 = *(int *)0x8C0C7DF8, t9 = (((struct o68_int *)(t7))->v), t8 != t9)) {
        FUN_8c046a20(t2);
    }
    MEC_fn_vUpdateSpeed(((((struct o68_int *)((*(int *)(((int)stk + 24)))))->v)));
    t19 = *(int *)(((*(int *)((((((struct o68_int *)((*(int *)(((int)stk + 24)))))->v)) + 0x4))) + 0x8));
    *(unsigned int *)(((int)stk + 4)) = t19;
    if (t19 != 0) {
        t21 = FUN_8c04a8b8((*(int *)(((int)stk + 4))));
        *(unsigned int *)(((int)stk + 0)) = t21;
        if (t21 != 0) {
            if (((*(signed char *)((t2 + 0x17C))) == 0) && (t26 = *(int *)(((int)stk + 0)), t27 = *(int *)((t26 + 0xC)), (t27 & 0x1000000) != 0)) {
                (((struct o17C_uchar *)(t2))->v) = 0x1;
            }
            if ((((((struct o14C_float *)(((((struct o170_int *)((*(int *)(((int)stk + 0)))))->v))))->v)) == 0.0f) && ((t35 = *(int *)(((int)stk + 0)), t36 = (((struct o170_int *)(t35))->v), u37 = (((struct o150_float *)(t36))->v), u37 == 0.0f) && (t38 = *(int *)(((int)stk + 0)), t39 = (((struct o170_int *)(t38))->v), u40 = (((struct o154_float *)(t39))->v), u40 == 0.0f))) {
            } else {
                FUN_8c0471ea(t2, (((((struct o170_int *)((*(int *)(((int)stk + 0)))))->v)) + 0x114));
                FUN_8c047240((*(int *)(((int)stk + 20))), (((((struct o170_int *)((*(int *)(((int)stk + 0)))))->v)) + 0x14C));
                t48 = *(int *)0x8C123BBC;
                u51 = (float)t48;
                if ((int)t48 < 0) {
                    u51 = ((float)t48 + 4.2949673e+09f);
                }
                FUN_8c04726c((*(int *)(((int)stk + 20))), (u51 / 1000.0f));
            }
            FUN_8c09f560((((int)stk + 0) + 0xC));
            FUN_8c076980((((int)stk + 0) + 0xC));
            *(unsigned int *)0x8C0C7DF8 = ((((struct o68_int *)((*(int *)((t2 + 0xC)))))->v));
            (((struct o74_uchar *)(t2))->v) = 0x0;
        }
    }
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c06fc00(int a4, int a5, int a6, int a7, float f4)
{
    int stk[5];

    register int R1;
    register int R2;
    register int R3;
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
    v0_5 = a4;
    v0_6 = a5;
    v0_7 = a6;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_5 = *(int *)(((v0_6 - 12) + 0x0));
    v0_0 = (0x0);
    v0_4 = (v0_5);
    v0_3 = (v0_6);
    v0_1 = (0x6);
    v0_2 = (v0_7);
    if ((v0_5 != 4)) goto L_8C06FC2A;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    L_8C06FC62:;
    v0_3 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))((*(int *)(((int)stk + 0))), v0_3, (((int)stk + 0) + 0x4), a7, w0_0);
    v0_8 = (v0_4);
    v0_3 = (v0_3);
    v0_5 = ((FUN_8c0722c2(v0_2, (((int)stk + 0) + 0x4))));
    /* manual: the operand as FUN_8c0722c2 left it (it converts it to the other operand's type in place), read after
       the call as the original does (8c06fc7e, 8c06fc82) */
    w0_0 = *(float *)(((int)stk + 4));
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = (0x8);
    if ((v0_4 == 0)) goto L_8C06FC9E;
    if ((v0_8 == 4)) goto L_8C06FCB4;
    if ((v0_8 == 1)) goto L_8C06FCB4;
    if ((v0_8 == 2)) goto L_8C06FCCC;
    if ((v0_8 == 3)) goto L_8C06FD0C;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    L_8C06FD6A:;
    v0_8 = (v0_3);
    L_8C06FD6C:;
    return v0_8;
    L_8C06FD0C:;
    if (((unsigned char)v0_5 == 0)) goto L_8C06FD38;
    w0_3 = (((struct o0_float *)0x8C06FDE0)->v);
    w0_2 = (0.0f);
    w0_1 = (w0_3);
    if ((!((w0_0 + w0_3) > 0.0f))) goto L_8C06FD28;
    w0_1 = ((w0_0 + w0_1));
    L_8C06FD30:;
    if ((w0_1 > ((((struct o4_float *)0x8C06FDE0)->v)))) goto L_8C06FD42;
    L_8C06FD38:;
    if (((unsigned char)v0_5 != 0)) goto L_8C06FD60;
    if ((v0_6 == 0)) goto L_8C06FD60;
    L_8C06FD42:;
    if (((unsigned char)v0_5 == 0)) goto L_8C06FD52;
    w0_1 = (((*(float *)((v0_2 + 0x0))) / w0_0));
    L_8C06FD4C:;
    *(float *)((v0_2 + 0x0)) = w0_1;
    *(unsigned int *)((v0_2 + 0xC)) = v0_7;
    goto L_8C06FD6A;
    L_8C06FD52:;
    *(unsigned int *)((v0_2 + 0x0)) = ((int)((int)(*(int *)((v0_2 + 0x0))) / (int)v0_6));
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    goto L_8C06FD6A;
    L_8C06FD60:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    goto L_8C06FD6A;
    L_8C06FD28:;
    w0_1 = ((-w0_0));
    w0_1 = (((-w0_0) + w0_2));
    goto L_8C06FD30;
    L_8C06FCCC:;
    if (((unsigned char)v0_5 == 0)) goto L_8C06FD00;
    w0_1 = (((*(float *)((v0_2 + 0x0))) * w0_0));
    goto L_8C06FD4C;
    L_8C06FD00:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) * v0_6);
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    goto L_8C06FD6A;
    L_8C06FCB4:;
    if (((unsigned char)v0_5 == 0)) goto L_8C06FCC2;
    w0_1 = (((*(float *)((v0_2 + 0x0))) - w0_0));
    goto L_8C06FD4C;
    L_8C06FCC2:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - v0_6);
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    goto L_8C06FD6A;
    L_8C06FC9E:;
    if (((unsigned char)v0_5 == 0)) goto L_8C06FCAA;
    w0_1 = (((*(float *)((v0_2 + 0x0))) + w0_0));
    goto L_8C06FD4C;
    L_8C06FCAA:;
    *(unsigned int *)((v0_2 + 0x0)) = (v0_6 + (*(int *)((v0_2 + 0x0))));
    *(unsigned int *)((v0_2 + 0xC)) = v0_1;
    goto L_8C06FD6A;
    L_8C06FC2A:;
    v0_3 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))((*(int *)(((int)stk + 0))), v0_3, v0_2, a7, w0_0);
    v0_3 = (v0_3);
    if ((v0_4 == 2)) goto L_8C06FC42;
    if ((v0_4 != 3)) goto L_8C06FC62;
    L_8C06FC42:;
    w0_2 = (0.0f);
    if (((*(int *)((v0_2 + 0xC))) != 8)) goto L_8C06FC4E;
    w0_1 = ((*(float *)((v0_2 + 0x0))));
    L_8C06FC54:;
    if ((w0_1 != w0_2)) goto L_8C06FC62;
    v0_8 = ((FUN_8c072ff8(v0_3)));
    goto L_8C06FD6C;
    L_8C06FC4E:;
    v0_5 = *(int *)((v0_2 + 0x0));
    w0_1 = ((float)v0_5);
    FPUL_ = (v0_5);
    goto L_8C06FC54;
}

int FUN_8c05a520(void)
{
    register int t11;
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x10, 0x8C0BA58C, 0x2C));
    } else {
        t3 = (FUN_8c0199c4(0x10, 0x8C0BA58C, 0x2C));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA58C, 0x2C);
    }
    FUN_8c0686b8(t3, 0x0, 0x10);
    t11 = 0x0;
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = 0xFFFFFFFF;
        *(unsigned int *)((t3 + 0xC)) = 0xFFFFFFFF;
        t11 = t3;
    }
    return t11;
}

int FUN_8c0ad8b8(int a4, int a5, int a6)
{
    int t0;

    t0 = *(int *)0x8C0BDBF4;
    if ((t0 != 1) && (t0 != 0)) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x1;
    }
    return a5;
}

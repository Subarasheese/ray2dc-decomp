struct o8_float { char p[0x8]; float v; };
struct o10_int { char p[0x10]; int v; };
struct oC_float { char p[0xC]; float v; };
struct o0_uint { unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oA0_int { char p[0xA0]; int v; };

int FUN_8c019e40(int);
int FUN_8c026bfc(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0835ba(int);
int FUN_8c09cfe0(int);
int TEXT_vComputeLengthOgString(int a4, int a5, float f4, float f5);
int TFMT_lProcessFormater(int a4, int a5, int a6, int a7);
int TFMT_pszReadNextChar(int a4, int a5, int a6, int a7, int a8, float f4);
int TFMT_pszReadNextChar2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int TFMT_ucClearNumberOfCurrentTextAffiche(int a4);
int TFMT_uwGetNbCharsFillingALine(int a4, int a5, int a6, int a7, float f4);
int TFMT_vChangeLetter(int a4, int a5, int a6);
int TFMT_vInitTextAfficheStructure(void);
int fn_hGetObjectsTableOfFamilyByIndex(int, int);

int TFMT_pszReadNextChar(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[4];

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
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned char *)((a8 + 0x0)) = 0x0;
    v0_3 = (0x1);
    v0_2 = (a8);
    v0_0 = (v0_7);
    v0_1 = (0x0);
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C056A12;
    L_8C056CF8:;
    *(unsigned char *)((v0_2 + 0x0)) = v0_3;
    *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x0)) = v0_1;
    v0_6 = (0x0);
    L_8C056D0A:;
    return v0_6;
    L_8C056A12:;
    v0_4 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_4 + 0x1);
    v0_4 = *(signed char *)((((v0_4 + 0x1) - 1) + 0x0));
    *(unsigned char *)(((int)stk + 4)) = v0_4;
    if (((unsigned char)v0_4 != 0)) goto L_8C056A28;
    goto L_8C056CF8;
    L_8C056A28:;
    v0_4 = (0x3A);
    v0_5 = (0x8C09CFE0);
    v0_5 = (0x2F);
    w0_0 = (0.0f);
    w0_1 = (1000.0f);
    if (((unsigned char)(*(signed char *)(((int)stk + 4))) == 47)) goto L_8C056A40;
    L_8C056BE2:;
    if ((((((struct o4_float *)(v0_0))->v)) != 0.0f)) goto L_8C056C06;
    if (((unsigned char)(*(signed char *)(((int)stk + 4))) != 32)) goto L_8C056C06;
    L_8C056BF4:;
    v0_3 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_3 + 0x1);
    v0_3 = *(signed char *)((((v0_3 + 0x1) - 1) + 0x0));
    *(unsigned char *)(((int)stk + 4)) = v0_3;
    if (((unsigned char)v0_3 == 32)) goto L_8C056BF4;
    L_8C056C06:;
    (((struct o4_float *)(v0_0))->v) = (((((struct o4_float *)(v0_0))->v)) + ((((struct oC_float *)(v0_0))->v)));
    if (!(((*(signed char *)((v0_2 + 0x0))) == 0))) goto L_8C056D02;
    v0_6 = (0x14);
    if ((((((struct o14_float *)(v0_0))->v)) == 0.0f)) goto L_8C056C60;
    w0_2 = ((*(float *)((v0_0 + v0_6))));
    goto L_8C056CF2;
    L_8C056D02:;
    *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(signed char *)(((int)stk + 4)));
    v0_6 = ((*(int *)(((int)stk + 0))));
    goto L_8C056D0A;
    L_8C056CF2:;
    (((struct oC_float *)(v0_0))->v) = w0_2;
    goto L_8C056D02;
    L_8C056C60:;
    w0_1 = (((struct o1C_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((w0_1 != 0.0f)) goto L_8C056C7A;
    if ((((((struct o10_int *)0x8C0C6484)->v)) == 0)) goto L_8C056C78;
    w0_0 = ((*(float *)0x8C2D1C88));
    L_8C056C7A:;
    v0_2 = *(signed char *)(((int)stk + 4));
    v0_7 = ((unsigned char)v0_2);
    if (((int)(unsigned char)v0_2 >= (int)0x20)) goto L_8C056C8A;
    v0_7 = (v0_1);
    L_8C056CE2:;
    *(unsigned char *)(((int)stk + 8)) = v0_7;
    w0_2 = (((*(float *)((0x8C2D1888 + ((unsigned char)(*(signed char *)(((int)stk + 8))) << 2)))) * w0_0));
    goto L_8C056CF2;
    L_8C056C8A:;
    if (((int)v0_7 < (int)0x61)) goto L_8C056C96;
    if (((int)v0_7 <= (int)0x7A)) goto L_8C056CAC;
    L_8C056C96:;
    if (((int)v0_7 < (int)0x41)) goto L_8C056CA6;
    if (((int)v0_7 > (int)0x5A)) goto L_8C056CA6;
    v0_7 = ((v0_7 - 32));
    goto L_8C056CE2;
    L_8C056CA6:;
    if (!(((int)v0_7 < (int)0xA0))) goto L_8C056CAC;
    v0_7 = ((v0_7 - 32));
    goto L_8C056CE2;
    L_8C056CAC:;
    v0_7 = ((v0_7 - 64));
    goto L_8C056CE2;
    L_8C056C78:;
    w0_0 = (1.0f);
    goto L_8C056C7A;
    L_8C056A40:;
    v0_7 = *(signed char *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 76)) goto L_8C056AB8;
    if ((v0_6 == 108)) goto L_8C056AB8;
    if ((v0_6 == 90)) goto L_8C056AD0;
    if ((v0_6 == 122)) goto L_8C056AD0;
    if ((v0_6 == 87)) goto L_8C056B20;
    if ((v0_6 == 119)) goto L_8C056B20;
    if ((v0_6 == 72)) goto L_8C056B3A;
    if ((v0_6 == 104)) goto L_8C056B3A;
    if (!((v0_6 != 67))) goto L_8C056B56;
    if ((v0_6 != 99)) goto L_8C056A74;
    goto L_8C056B56;
    L_8C056B56:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_6 = FUN_8c09cfe0((v0_6 + 0x1));
    *(unsigned int *)((v0_0 + 0x28)) = (fn_hGetObjectsTableOfFamilyByIndex((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x0))) + 0x14))), v0_6));
    L_8C056BB4:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    if (((*(signed char *)(((v0_6 + 0x1) + 0x0))) != 58)) goto L_8C056BB4;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)(((v0_6 + 0x1) + 0x0)));
    if (((*(signed char *)((v0_2 + 0x0))) != 0)) goto L_8C056BD6;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    L_8C056BD6:;
    if (((unsigned char)(*(signed char *)(((int)stk + 4))) != 47)) goto L_8C056BE2;
    goto L_8C056A40;
    L_8C056A74:;
    if (!((v0_6 != 111))) goto L_8C056B70;
    if ((v0_6 != 79)) goto L_8C056A84;
    goto L_8C056B70;
    L_8C056B70:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    (((struct o0_uint *)0x8C0C6484)->v) = (FUN_8c09cfe0((v0_6 + 0x1)));
    goto L_8C056BB4;
    L_8C056A84:;
    if (!((v0_6 != 74))) goto L_8C056B80;
    if ((v0_6 != 106)) goto L_8C056A94;
    goto L_8C056B80;
    L_8C056B80:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    (((struct o2C_uchar *)(v0_0))->v) = (*(signed char *)(((v0_6 + 0x1) + 0x0)));
    goto L_8C056BB4;
    L_8C056A94:;
    if (!((v0_6 != 82))) goto L_8C056B8E;
    if ((v0_6 != 114)) goto L_8C056AA4;
    goto L_8C056B8E;
    L_8C056B8E:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_8 = FUN_8c09cfe0((v0_6 + 0x1));
    v0_6 = (0x10);
    v0_7 = (v0_8);
    w0_2 = (((float)v0_8 / w0_1));
    FPUL_ = (v0_8);
    L_8C056BA0:;
    *(float *)((v0_0 + v0_6)) = w0_2;
    goto L_8C056BB4;
    L_8C056AA4:;
    if ((v0_6 != 47)) goto L_8C056AAC;
    *(unsigned char *)(((int)stk + 4)) = v0_5;
    L_8C056BAE:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    goto L_8C056BB4;
    L_8C056AAC:;
    if ((v0_6 != 58)) goto L_8C056AB4;
    *(unsigned char *)(((int)stk + 4)) = v0_4;
    goto L_8C056BAE;
    L_8C056AB4:;
    goto L_8C056BB4;
    L_8C056B3A:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_7 = FUN_8c09cfe0((v0_6 + 0x1));
    v0_6 = (0x18);
    w0_2 = ((((((struct o1C_float *)(v0_0))->v)) * ((float)v0_7 / w0_1)));
    FPUL_ = (v0_7);
    L_8C056B52:;
    *(float *)((v0_0 + v0_6)) = w0_2;
    goto L_8C056BB4;
    L_8C056B20:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_7 = FUN_8c09cfe0((v0_6 + 0x1));
    v0_6 = (0x14);
    w0_2 = ((((((struct o1C_float *)(v0_0))->v)) * ((float)v0_7 / w0_1)));
    FPUL_ = (v0_7);
    goto L_8C056B52;
    L_8C056AD0:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_7 = FUN_8c09cfe0((v0_6 + 0x1));
    v0_6 = (0x1C);
    w0_2 = (((float)v0_7 / w0_1));
    FPUL_ = (v0_7);
    goto L_8C056BA0;
    L_8C056AB8:;
    *(unsigned char *)((v0_2 + 0x0)) = v0_3;
    (((struct oC_float *)(v0_0))->v) = w0_0;
    (((struct o4_float *)(v0_0))->v) = w0_0;
    v0_6 = (0x8);
    w0_2 = ((((((struct o8_float *)(v0_0))->v)) - ((((struct o18_float *)(v0_0))->v))));
    goto L_8C056B52;
}

int TFMT_uwGetNbCharsFillingALine(int a4, int a5, int a6, int a7, float f4)
{
    int stk[17];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = a6;
    v0_3 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)(((int)stk + 16)) = v0_3;
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_3 = *(int *)((v0_0 + 0x4));
    w0_1 = *(float *)((v0_0 + 0x0));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x0)) = v0_2;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x4)) = v0_3;
    v0_2 = *(int *)((v0_0 + 0xC));
    v0_3 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x8)) = v0_3;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0xC)) = v0_2;
    v0_2 = *(int *)((v0_0 + 0x14));
    v0_3 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x10)) = v0_3;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x14)) = v0_2;
    v0_2 = *(int *)((v0_0 + 0x1C));
    v0_3 = *(int *)((v0_0 + 0x18));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x18)) = v0_3;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x1C)) = v0_2;
    v0_2 = *(int *)((v0_0 + 0x24));
    v0_3 = *(int *)((v0_0 + 0x20));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x20)) = v0_3;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x24)) = v0_2;
    v0_2 = *(int *)((v0_0 + 0x28));
    v0_3 = *(int *)((v0_0 + 0x2C));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x28)) = v0_2;
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x2C)) = v0_3;
    v0_3 = !(0.0f > w0_1);
    v0_2 = 0x0;
    v0_1 = v0_1;
    v0_4 = v0_0;
    w0_2 = w0_1;
    w0_1 = 0.0f;
    v0_0 = v0_2;
    v0_2 = v0_1;
    v0_1 = v0_4;
    w0_2 = w0_2;
    w0_1 = w0_1;
    if (v0_3) goto L_8C056D7E;
    w0_2 = 1000.0f;
    w0_2 = w0_2;
    L_8C056D7E:;
    v0_3 = 0x1;
    v0_3 = v0_3;
    L_8C056D80:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = *(int *)(((int)stk + 12));
    v0_2 = TFMT_pszReadNextChar(v0_1, v0_4, v0_2, (((int)stk + 0) + 0x8), ((int)stk + 4), w0_0);
    v0_4 = *(signed char *)(((int)stk + 4));
    v0_4 = v0_4 != 0;
    v0_2 = v0_2;
    v0_2 = v0_2;
    if (v0_4) goto L_8C056DAE;
    w0_0 = (((struct o14_float *)(v0_1))->v);
    v0_4 = !(w0_2 > (w0_1 + w0_0));
    w0_0 = (w0_1 + w0_0);
    w0_0 = w0_0;
    if (v0_4) goto L_8C056DAC;
    v0_0 = (v0_0 + 0x1);
    w0_1 = w0_0;
    v0_0 = v0_0;
    w0_1 = w0_1;
    L_8C056DAE:;
    v0_4 = *(signed char *)(((int)stk + 4));
    v0_4 = v0_4 == 0;
    if (v0_4) goto L_8C056D80;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0x4));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x0));
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    *(unsigned int *)((v0_1 + 0x4)) = v0_2;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0xC));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x8));
    *(unsigned int *)((v0_1 + 0x8)) = v0_3;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0x14));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x10));
    *(unsigned int *)((v0_1 + 0x10)) = v0_3;
    *(unsigned int *)((v0_1 + 0x14)) = v0_2;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0x1C));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x18));
    *(unsigned int *)((v0_1 + 0x18)) = v0_3;
    *(unsigned int *)((v0_1 + 0x1C)) = v0_2;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0x24));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x20));
    *(unsigned int *)((v0_1 + 0x20)) = v0_3;
    *(unsigned int *)((v0_1 + 0x24)) = v0_2;
    v0_2 = *(int *)(((((int)stk + 4) + 0x10) + 0x2C));
    v0_3 = *(int *)(((((int)stk + 4) + 0x10) + 0x28));
    *(unsigned int *)((v0_1 + 0x28)) = v0_3;
    *(unsigned int *)((v0_1 + 0x2C)) = v0_2;
    v0_1 = *(int *)(((int)stk + 16));
    *(float *)((v0_1 + 0x0)) = w0_1;
    return v0_0;
    L_8C056DAC:;
    *(unsigned char *)(((int)stk + 4)) = v0_3;
    goto L_8C056DAE;
}

int TFMT_lProcessFormater(int p_stStatus, int szString, int p_bLineBreak, int p_bStartLine)
{
    int t0;
    register int t1;
    register int t2;
    register float u0;

    u0 = *(float *)0x8C057340;
    t0 = *(signed char *)((szString + 0x0));
    if ((t0 != 67) && (t0 != 99)) {
        if ((t0 != 72) && (t0 != 104)) {
            if ((t0 != 76) && (t0 != 108)) {
                if ((t0 != 87) && (t0 != 119)) {
                    if ((t0 != 90) && (t0 != 122)) {
                        if ((t0 != 111) && (t0 != 79)) {
                        } else {
                            *(unsigned int *)0x8C0C6484 = (FUN_8c09cfe0((szString + 0x1)));
                        }
                    } else {
                        (((struct o1C_float *)(p_stStatus))->v) = ((float)(FUN_8c09cfe0((szString + 0x1))) / u0);
                    }
                } else {
                    (((struct o14_float *)(p_stStatus))->v) = ((float)(FUN_8c09cfe0((szString + 0x1))) / u0);
                }
            } else {
                *(unsigned char *)((p_bLineBreak + 0x0)) = 0x1;
                *(unsigned char *)((p_bStartLine + 0x0)) = 0x1;
                (((struct oC_float *)(p_stStatus))->v) = 0.0f;
                (((struct o4_float *)(p_stStatus))->v) = 0.0f;
                (((struct o8_float *)(p_stStatus))->v) = (((((struct o8_float *)(p_stStatus))->v)) - ((((struct o18_float *)(p_stStatus))->v)));
            }
        } else {
            (((struct o18_float *)(p_stStatus))->v) = ((float)(FUN_8c09cfe0((szString + 0x1))) / u0);
        }
    } else {
        (((struct o2C_uchar *)(p_stStatus))->v) = 0x63;
    }
    t0 = 0x1;
    if ((*(signed char *)(((szString + 0x1) + 0x0))) != 58) {
        t1 = 0x1;
        t2 = (szString + 0x1);
        for (;;) {
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            if ((*(signed char *)((t2 + 0x0))) == 58) {
                break;
            }
        }
        t0 = t1;
    }
    return (t0 + 0x1);
}

int TEXT_vComputeLengthOgString(int a4, int a5, float f4, float f5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u8;
    register float u9;
    register float u10;
    register float u34;
    register float u58;
    register float u71;
    register float u72;
    register float u6;
    register float u7;

    *(unsigned char *)(((int)stk + 0)) = 0x0;
    *(unsigned char *)(((int)stk + 4)) = 0x0;
    t0 = 0x0;
    t2 = a4;
    t3 = a5;
    t4 = a4;
    t5 = 0x0;
    u8 = f4;
    u9 = f5;
    u10 = 0.0f;
    for (;;) {
        if ((*(signed char *)((t4 + 0x0))) == 0) {
            break;
        }
        t0 = (*(signed char *)((t4 + 0x0)));
        if (t0 == 47) {
            t4 = (t4 + 0x1);
            t3 = t4;
            t2 = a5;
            t0 = (TFMT_lProcessFormater(t2, t3, ((int)stk + 0), (((int)stk + 0) + 0x4)));
            t4 = (t4 + t0);
            if ((*(signed char *)(((int)stk + 0))) != 0) {
                u8 = (*(float *)((a5 + 0x0)));
                *(float *)((a5 + 0x0)) = 0.0f;
                if (!(u10 > u8)) {
                    u10 = u8;
                }
                *(unsigned char *)(((int)stk + 0)) = 0x0;
            }
        } else {
            t0 = 0x1C;
            u7 = 0.0f;
            u8 = (*(float *)((a5 + t0)));
            if (u8 == u7) {
                t2 = 0x8C0C6494;
                t3 = (*(int *)((t2 + 0x0)));
                if (t3 != 0) {
                    t2 = t5;
                    for (;;) {
                        if ((unsigned int)t2 < (unsigned int)t3) {
                            break;
                        }
                        t2 = (t2 - t3);
                    }
                    t0 = t2;
                    t3 = 0x8C2D1C88;
                    t0 = (t0 << 2);
                    u8 = (*(float *)((t3 + t0)));
                } else {
                    u9 = 1.0f;
                    u8 = u9;
                }
            }
            t0 = 0x14;
            u6 = 0.0f;
            u7 = (*(float *)((a5 + t0)));
            t5 = (t5 + 0x1);
            if (u7 != u6) {
                u7 = (*(float *)((a5 + 0x0)));
                u34 = u7;
                u34 = u34 + (*(float *)((a5 + t0))) * u8;
                u7 = u34;
                *(float *)((a5 + 0x0)) = u7;
            } else {
                t2 = (*(signed char *)((t4 + 0x0)));
                t3 = 0x20;
                if ((int)t2 < (int)t3) {
                    t2 = 0x0;
                } else {
                    t3 = 0x61;
                    if (((int)t2 >= (int)t3) && ((int)t2 <= (int)0x7A)) {
                        t2 = (t2 - 64);
                    } else {
                        t3 = 0x41;
                        if (((int)t2 >= (int)t3) && ((int)t2 <= (int)0x5A)) {
                            t2 = (t2 - 32);
                        } else {
                            t3 = 0xA0;
                            if ((int)t2 >= (int)t3) {
                                t2 = (t2 - 64);
                            } else {
                                t2 = (t2 - 32);
                            }
                        }
                    }
                }
                t0 = (unsigned char)(t2);
                t2 = 0x8C2D1888;
                t0 = (t0 << 2);
                u6 = (*(float *)((a5 + 0x0)));
                u7 = (*(float *)((t2 + t0)));
                u58 = u6;
                u58 = u58 + u8 * u7;
                u6 = u58;
                *(float *)((a5 + 0x0)) = u6;
            }
            t4 = (t4 + 0x1);
        }
    }
    u71 = *(float *)((a5 + 0x0));
    u72 = u10;
    if (u71 > u10) {
        u72 = u71;
    }
    *(float *)((a5 + 0x0)) = u72;
    return t0;
}

int TFMT_pszReadNextChar2(int _p_stStatus, int _hSuperObjPerso, int _pszCurrentChar, int _p_ucReturnedChar, int _p_bLineBreak, int bDisplayFullString, int wCurrentChar, int ulEvent, int ulDelay, int wCurrentChar4Channels, int p_uwIndexOfChar)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    register float F2;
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
    v0_7 = _p_stStatus;
    v0_0 = _pszCurrentChar;
    v0_1 = _p_ucReturnedChar;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(unsigned char *)((_p_bLineBreak + 0x0)) = 0x0;
    v0_1 = (0x0);
    v0_2 = (v0_7);
    v0_3 = (0x20);
    v0_4 = (0x8C2D1888);
    w0_2 = (0.0f);
    w0_3 = (0.0f);
    w0_1 = (0.0f);
    w0_0 = (1.0f);
    if ((bDisplayFullString == 0)) goto L_8C0574E8;
    *(unsigned char *)(((int)stk + 8)) = 0x0;
    v0_0 = FUN_8c019e40((*(int *)(((int)stk + 4))));
    v0_1 = ((unsigned short)(*(short *)((p_uwIndexOfChar + 0x0))));
    v0_0 = (v0_0);
    L_8C05783E:;
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + 0x1);
    if (((*(signed char *)((((v0_5 + 0x1) - 1) + 0x0))) == 47)) goto L_8C05782A;
    w0_2 = (((struct o1C_float *)(v0_2))->v);
    v0_5 = ((*(signed char *)(((*(int *)(((int)stk + 4))) + 0xFFFFFFFF))));
    w0_1 = (w0_2);
    if ((w0_2 != 0.0f)) goto L_8C05787A;
    v0_6 = *(int *)0x8C0C6494;
    v0_7 = (v0_6);
    if ((v0_6 == 0)) goto L_8C057878;
    v0_6 = (v0_1);
    if (((unsigned int)v0_1 < (unsigned int)v0_7)) goto L_8C057870;
    L_8C05786A:;
    v0_8 = (unsigned int)(v0_6 - v0_7) >= (unsigned int)v0_7;
    v0_6 = ((v0_6 - v0_7));
    if (v0_8) goto L_8C05786A;
    L_8C057870:;
    w0_1 = ((*(float *)(((v0_6 << 2) + 0x8C2D1C88))));
    L_8C05787A:;
    (((struct o20_float *)(v0_2))->v) = w0_1;
    if (((*(signed char *)(((int)stk + 8))) != 0)) goto L_8C057894;
    (((struct o4_float *)(v0_2))->v) = (((((struct o4_float *)(v0_2))->v)) + ((((struct oC_float *)(v0_2))->v)));
    L_8C057898:;
    v0_7 = (0x14);
    if ((((((struct o14_float *)(v0_2))->v)) == 0.0f)) goto L_8C0578AC;
    (((struct oC_float *)(v0_2))->v) = (w0_1 * (*(float *)((v0_2 + v0_7))));
    L_8C05791E:;
    (((struct o24_float *)(v0_2))->v) = ((((struct oC_float *)(v0_2))->v));
    v0_1 = ((v0_1 + 0x1));
    L_8C057928:;
    *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x0)) = v0_5;
    if ((bDisplayFullString != 0)) goto L_8C05793C;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (unsigned short)v0_0);
    L_8C05793C:;
    *(unsigned short *)((p_uwIndexOfChar + 0x0)) = v0_1;
    v0_7 = ((*(int *)(((int)stk + 4))));
    L_8C057944:;
    return v0_7;
    L_8C0578AC:;
    v0_7 = ((unsigned char)v0_5);
    if (((int)(unsigned char)v0_5 >= (int)v0_3)) goto L_8C0578B6;
    v0_7 = (0x0);
    L_8C05790C:;
    *(unsigned char *)(((int)stk + 16)) = v0_7;
    (((struct oC_float *)(v0_2))->v) = ((*(float *)((v0_4 + ((unsigned char)(*(signed char *)(((int)stk + 16))) << 2)))) * w0_1);
    goto L_8C05791E;
    L_8C0578B6:;
    if (((int)v0_7 < (int)0x61)) goto L_8C0578C2;
    if (((int)v0_7 <= (int)0x7A)) goto L_8C057906;
    L_8C0578C2:;
    if (((int)v0_7 < (int)0x41)) goto L_8C057900;
    if (((int)v0_7 > (int)0x5A)) goto L_8C057900;
    v0_7 = ((v0_7 - 32));
    goto L_8C05790C;
    L_8C057900:;
    if (!(((int)v0_7 < (int)0xA0))) goto L_8C057906;
    v0_7 = ((v0_7 - 32));
    goto L_8C05790C;
    L_8C057906:;
    v0_7 = ((v0_7 - 64));
    goto L_8C05790C;
    L_8C057894:;
    *(unsigned char *)(((int)stk + 8)) = 0x0;
    goto L_8C057898;
    L_8C057878:;
    w0_1 = (w0_0);
    goto L_8C05787A;
    L_8C05782A:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (TFMT_lProcessFormater(v0_2, (*(int *)(((int)stk + 4))), _p_bLineBreak, (((int)stk + 4) + 0x4))));
    goto L_8C05783E;
    L_8C0574E8:;
    *(unsigned char *)(((int)stk + 8)) = 0x1;
    v0_0 = ((FUN_8c019e40((*(int *)(((int)stk + 4))))));
    v0_6 = (0x0);
    v0_5 = ((*(signed char *)(((*(short *)((wCurrentChar + 0x0))) + (*(int *)(((int)stk + 4)))))));
    if (((*(int *)((ulEvent + 0x0))) == 0)) goto L_8C057592;
    if (((unsigned char)v0_5 != 47)) goto L_8C057578;
    v0_1 = *(signed char *)(((*(short *)((wCurrentChar + 0x0))) + (*(int *)(((int)stk + 4)))));
    v0_6 = ((unsigned char)(v0_1 + 0x1));
    if (((unsigned char)(v0_1 + 0x1) == 69)) goto L_8C05752A;
    if (!((v0_6 != 101))) goto L_8C05752A;
    *(unsigned int *)((ulEvent + 0x0)) = 0x0;
    goto L_8C057580;
    L_8C05752A:;
    *(unsigned short *)((wCurrentChar + 0x0)) = ((*(short *)((wCurrentChar + 0x0))) + 0x1);
    *(int *)((int)stk + 0) = ulEvent;
    v0_1 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_1 + 0x1);
    *(unsigned int *)((ulEvent + 0x0)) = (FUN_8c09cfe0(((short)(v0_1 + 0x1) + (*(int *)(((int)stk + 4))))));
    L_8C057552:;
    v0_1 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_1 + 0x1);
    if (((*(signed char *)(((*(int *)(((int)stk + 4))) + (short)((v0_1 + 0x1) - 1)))) != 58)) goto L_8C057552;
    L_8C057580:;
    *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x0;
    v0_1 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + (unsigned short)v0_0);
    v0_7 = ((v0_1 + (unsigned short)v0_0));
    goto L_8C057944;
    L_8C057578:;
    *(unsigned int *)((ulEvent + 0x0)) = 0x0;
    goto L_8C057580;
    L_8C057592:;
    if (((unsigned char)v0_5 == 47)) goto L_8C05759C;
    L_8C0576C6:;
    *(unsigned short *)((wCurrentChar4Channels + 0x0)) = 0xFFFFFFFF;
    L_8C0577EC:;
    if (((int)v0_6 > (int)(*(short *)((wCurrentChar + 0x0))))) goto L_8C0577FA;
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 16)) = (v0_5 + v0_6);
    v0_7 = *(signed char *)(((v0_5 + v0_6) + 0x0));
    v0_5 = (v0_7);
    if (((unsigned char)v0_7 != 47)) goto L_8C0576F4;
    v0_6 = ((v0_6 + (TFMT_lProcessFormater(v0_2, ((*(int *)(((int)stk + 16))) + 0x1), _p_bLineBreak, (((int)stk + 4) + 0x4)))));
    L_8C0577EA:;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C0577EC;
    L_8C0576F4:;
    w0_4 = (((struct o1C_float *)(v0_2))->v);
    w0_1 = (w0_4);
    if ((w0_4 != 0.0f)) goto L_8C057722;
    if (((*(int *)0x8C0C6494) == 0)) goto L_8C057720;
    v0_7 = (v0_1);
    L_8C057710:;
    if (((unsigned int)v0_7 >= (unsigned int)(*(int *)0x8C0C6494))) goto L_8C05770A;
    w0_1 = ((*(float *)(((v0_7 << 2) + 0x8C2D1C88))));
    L_8C057722:;
    (((struct o20_float *)(v0_2))->v) = w0_1;
    v0_7 = (0x14);
    if ((((((struct o14_float *)(v0_2))->v)) == 0.0f)) goto L_8C057734;
    w0_4 = ((*(float *)((v0_2 + v0_7))));
    L_8C057794:;
    *(float *)(((int)stk + 20)) = w0_4;
    *(unsigned short *)((wCurrentChar4Channels + 0x0)) = ((*(short *)((wCurrentChar4Channels + 0x0))) + 0x1);
    v0_1 = ((v0_1 + 0x1));
    if (((*(signed char *)(((int)stk + 8))) != 0)) goto L_8C0577E0;
    w0_4 = ((((struct oC_float *)(v0_2))->v));
    w0_4 = w0_4 + w0_3 * w0_2;
    (((struct oC_float *)(v0_2))->v) = w0_4;
    w0_2 = (w0_3);
    L_8C0577E4:;
    w0_2 = (w0_1);
    w0_3 = ((*(float *)(((int)stk + 20))));
    goto L_8C0577EA;
    L_8C0577E0:;
    *(unsigned char *)(((int)stk + 8)) = 0x0;
    goto L_8C0577E4;
    L_8C057734:;
    v0_7 = ((unsigned char)v0_5);
    if (((int)(unsigned char)v0_5 >= (int)v0_3)) goto L_8C057760;
    v0_7 = (0x0);
    L_8C057788:;
    *(unsigned char *)(((int)stk + 16)) = v0_7;
    w0_4 = ((*(float *)((v0_4 + ((unsigned char)(*(signed char *)(((int)stk + 16))) << 2)))));
    goto L_8C057794;
    L_8C057760:;
    if (((int)v0_7 < (int)0x61)) goto L_8C05776C;
    if (((int)v0_7 <= (int)0x7A)) goto L_8C057782;
    L_8C05776C:;
    if (((int)v0_7 < (int)0x41)) goto L_8C05777C;
    if (((int)v0_7 > (int)0x5A)) goto L_8C05777C;
    v0_7 = ((v0_7 - 32));
    goto L_8C057788;
    L_8C05777C:;
    if (!(((int)v0_7 < (int)0xA0))) goto L_8C057782;
    v0_7 = ((v0_7 - 32));
    goto L_8C057788;
    L_8C057782:;
    v0_7 = ((v0_7 - 64));
    goto L_8C057788;
    L_8C05770A:;
    v0_7 = ((v0_7 - (*(int *)0x8C0C6494)));
    goto L_8C057710;
    L_8C057720:;
    w0_1 = (w0_0);
    goto L_8C057722;
    L_8C0577FA:;
    (((struct o24_float *)(v0_2))->v) = ((*(float *)(((int)stk + 20))) * w0_1);
    (((struct o4_float *)(v0_2))->v) = (((((struct o4_float *)(v0_2))->v)) + ((((struct oC_float *)(v0_2))->v)));
    goto L_8C057928;
    L_8C05759C:;
    v0_5 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_5 + 0x1);
    v0_8 = *(signed char *)(((short)(v0_5 + 0x1) + (*(int *)(((int)stk + 4)))));
    v0_5 = (v0_8);
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 == 69)) goto L_8C0575BA;
    if (!((v0_7 != 101))) goto L_8C0575BA;
    v0_7 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 68)) goto L_8C05763A;
    if ((v0_7 == 100)) goto L_8C05763A;
    if ((v0_7 == 80)) goto L_8C05763A;
    if ((v0_7 != 112)) goto L_8C05769C;
    goto L_8C05763A;
    L_8C0575BA:;
    *(int *)((int)stk + 0) = ulEvent;
    v0_1 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_1 + 0x1);
    *(unsigned int *)((ulEvent + 0x0)) = (FUN_8c09cfe0(((short)(v0_1 + 0x1) + (*(int *)(((int)stk + 4))))));
    L_8C0575D8:;
    v0_1 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_1 + 0x1);
    if (((*(signed char *)(((*(int *)(((int)stk + 4))) + (short)((v0_1 + 0x1) - 1)))) != 58)) goto L_8C0575D8;
    L_8C05768A:;
    *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0x0;
    v0_1 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + (unsigned short)v0_0);
    v0_7 = ((v0_1 + (unsigned short)v0_0));
    goto L_8C057944;
    L_8C05763A:;
    v0_1 = (*(int *)((ulDelay + 0x0)));
    *(int *)((int)stk + 0) = v0_1;
    v0_2 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_2 + 0x1);
    *(unsigned int *)((v0_1 + 0x0)) = (FUN_8c09cfe0(((short)(v0_2 + 0x1) + (*(int *)(((int)stk + 4))))));
    v0_7 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 80)) goto L_8C057668;
    if ((v0_7 != 112)) goto L_8C057674;
    L_8C057668:;
    v0_1 = *(int *)((ulDelay + 0x0));
    *(unsigned int *)((v0_1 + 0x0)) = (-(*(int *)((v0_1 + 0x0))));
    L_8C057674:;
    v0_1 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_1 + 0x1);
    if (((*(signed char *)(((*(int *)(((int)stk + 4))) + (short)((v0_1 + 0x1) - 1)))) != 58)) goto L_8C057674;
    goto L_8C05768A;
    L_8C05769C:;
    v0_5 = *(short *)((wCurrentChar + 0x0));
    *(unsigned short *)((wCurrentChar + 0x0)) = (v0_5 + 0x1);
    if (((*(signed char *)(((*(int *)(((int)stk + 4))) + (short)((v0_5 + 0x1) - 1)))) != 58)) goto L_8C05769C;
    v0_7 = *(signed char *)(((*(short *)((wCurrentChar + 0x0))) + (*(int *)(((int)stk + 4)))));
    v0_5 = (v0_7);
    if (((unsigned char)v0_7 != 47)) goto L_8C0576C6;
    goto L_8C05759C;
}

int TFMT_vChangeLetter(int hSuperObjPerso, int ucPosLetter, int ucLetter)
{
    int stk[4];
    register int t1;
    register int t6;
    register int t7;
    register int t8;
    register int t23;
    register int t17;
    register int t34;
    register int t25;
    register int t26;
    register int t27;
    register int t29;
    register int t30;

    *(unsigned char *)(((int)stk + 4)) = ucPosLetter;
    *(unsigned char *)(((int)stk + 0)) = ucLetter;
    t1 = *(int *)(((*(int *)((hSuperObjPerso + 0x4))) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)((t1 + 0x10))) + 0x0)));
    *(unsigned int *)(((int)stk + 12)) = ((((struct oA0_int *)(t1))->v));
    t6 = fn_hGetObjectsTableOfFamilyByIndex((*(int *)((t1 + 0x14))), 0x0);
    t7 = FUN_8c0835ba(t6);
    t8 = *(signed char *)(((int)stk + 0));
    t23 = 0xFFFFFFFF;
    if ((int)(unsigned char)t8 < (int)0x20) {
    } else {
        t17 = ((unsigned char)t8 - 64);
        if (((int)(unsigned char)t8 < (int)0x61) || ((int)(unsigned char)t8 > (int)0x7A)) {
            t17 = ((unsigned char)t8 - 32);
            if (((int)(unsigned char)t8 >= (int)0x41) && ((int)(unsigned char)t8 <= (int)0x5A)) {
            } else {
                t17 = ((unsigned char)t8 - 32);
                if ((int)(unsigned char)t8 >= (int)0xA0) {
                    t17 = ((unsigned char)t8 - 64);
                }
            }
        }
        *(unsigned char *)(((int)stk + 0)) = t17;
        t23 = ((unsigned char)(*(signed char *)(((int)stk + 0))) + (*(short *)0x8C0C6484));
    }
    t34 = t7;
    if (((int)(short)t23 >= 0) && ((int)(short)t23 < (int)(short)t7)) {
        t25 = *(signed char *)(((int)stk + 4));
        t26 = *(int *)(((int)stk + 8));
        t27 = *(int *)(((int)stk + 12));
        t29 = *(int *)(((t27 + ((((unsigned char)t25 << 2) + (unsigned char)t25) << 2)) + 0x0));
        t30 = 0x1;
        if ((*(int *)((((((short)t23 << 2) << 2) + t26) + 0x4))) != 0) {
            t30 = 0x8;
        }
        *(unsigned int *)((t29 + 0x0)) = t30;
        *(unsigned int *)(((*(int *)(((t27 + ((((unsigned char)t25 << 2) + (unsigned char)t25) << 2)) + 0x0))) + 0x4)) = (*(int *)((((((short)t23 << 2) << 2) + t26) + 0x4)));
        t34 = ((((unsigned char)t25 << 2) + (unsigned char)t25) << 2);
    }
    return t34;
}

int TFMT_vInitTextAfficheStructure(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x8C2D15B8 < (unsigned int)0x8C2D1810) {
        t0 = 0x0;
        t1 = 0x8C2D15B8;
        for (;;) {
            FUN_8c0686b8(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C2D1810 + t0)) = 0x1;
            t3 = t0;
            t0 = (t0 + 0x4);
            *(unsigned int *)((0x8C2D1540 + t3)) = 0x0;
            FUN_8c0686b8(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C2D1810 + t0)) = 0x1;
            t3 = t0;
            t0 = (t0 + 0x4);
            *(unsigned int *)((0x8C2D1540 + t3)) = 0x0;
            FUN_8c0686b8(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C2D1810 + t0)) = 0x1;
            *(unsigned int *)((0x8C2D1540 + t0)) = 0x0;
            t2 = t0;
            t0 = (t0 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)0x8C2D1810) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int TFMT_ucClearNumberOfCurrentTextAffiche(int p_SuperObjPersoTreated)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c026bfc(p_SuperObjPersoTreated);
    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x8C2D1540;
    t3 = 0x8C2D15B8;
    for (;;) {
        if (p_SuperObjPersoTreated == (*(int *)((t2 + 0x0)))) {
            break;
        }
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x14);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x4);
        if ((int)((unsigned char)t1) >= (int)0x1E) {
            return t0;
        }
    }
    *(unsigned int *)((0x8C2D1810 + t0)) = 0x1;
    *(unsigned int *)((0x8C2D1540 + t0)) = 0x0;
    t0 = FUN_8c0686b8(t3, 0x0, 0x14);
    *(unsigned int *)((t3 + 0x0)) = 0x1;
    return t0;
}

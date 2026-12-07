struct o25_uchar { char p[0x25]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };

int FUN_8c027e4a(int);
int FUN_8c028280(int);
int FUN_8c05105c(int);
int FUN_8c05689e(int);
int FUN_8c0568f8(int);
int FUN_8c05690e(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c07ab9a(int);
int FUN_8c07abb8(int);
int FUN_8c07ac08(int);
int FUN_8c07ada0(int);
int FUN_8c07adb0(int, int, float);
int FUN_8c09a15c(int, int, int, int);
int FUN_8c0ab4c0(int);
int FUN_8c0ab4c6(int, int);
int GEO_lCullingBox(int, int, int, int);
int GEO_lMainCullingSphere(int, int, int, int, float);
int GEO_vSetZFar(float);
int GEO_vSetZFarTransparencyZone(float);
float GEO_xGetZFar(void);
float GEO_xGetZFarTransparencyZone(void);
int HIE_fn_bPopOnCameraMatrixStack(void);
int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);
float HIE_fn_vSendCharacterToViewport(int a4, int a5, int a6);
int HIE_fn_vSendSPOToFixViewport(int a4, int a5, int a6, int a7);
int HIE_fn_vSendStaticWorldToViewport(int a4, int a5, int a6, int a7);
int POS_fn_vMulMatrixVertex(int, int, int);
float POS_fn_xGetMaxScale(int);

int HIE_fn_vSendStaticWorldToViewport(int _hVpt, int _hSprObj, int _DrawMask, int _lCullingResult)
{
    int stk[6];
    int t0;
    register int t7;
    register int t8;
    int t9;
    register int t11;
    register int t13;
    register int t17;
    register int t18;
    register int t29;
    int t3;
    register int t10;
    register int t12;
    register int t14;
    register int t15;
    register int t16;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    int t39;
    register int t41;
    register int t42;
    register int t43;
    register int t44;

    t0 = *(int *)((_hVpt + 0x2C));
    t7 = (HIE_fn_bPushOnCameraMatrixStack((*(int *)((_hVpt + 0x20))), _hSprObj, _DrawMask, _lCullingResult));
    if ((_DrawMask != 0) && (((0x800000 & (_hSprObj & t0)) != 0) && (t3 = *(int *)((_hVpt + 0x30)), (t3 & 2) == 0))) {
        t7 = (FUN_8c0ab4c6(_hVpt, (_hSprObj & t0)));
    }
    *(unsigned char *)0x8C0C806E = 0x0;
    t8 = 0x8C0C806E;
    t9 = 0x0;
    t11 = t10;
    t13 = t12;
    t17 = _hVpt;
    t18 = (*(int *)((_hVpt + 0x8)));
    for (;;) {
        if (t18 == 0) {
            break;
        }
        t11 = t18;
        t17 = (*(int *)((t11 + 0x34)));
        if (t17 != 0) {
            t15 = (*(int *)((t18 + 0x24)));
            t11 = t17;
            t11 = (t11 + 0xC);
            t16 = t17;
            t7 = (*(int *)((t15 + 0x0)));
            t17 = t11;
            t8 = (((t7 == 1)) ? 1 : 0);
            t8 = (unsigned char)t8;
            t29 = t14;
            if (t8 == 0) {
                t14 = 0x8C05E5F4;
                t11 = ((int)stk + 0);
                t13 = t16;
                t11 = (t11 + 0xC);
                t7 = (FUN_8c05e5f4(t11, (t15 + 0x58), t13));
                t13 = t17;
                t11 = ((int)stk + 0);
                t7 = (FUN_8c05e5f4(t11, (t15 + 0x58), t13));
                t16 = ((int)stk + 0);
                t17 = ((int)stk + 0);
                t16 = (t16 + 0xC);
                t29 = 0x8C05E5F4;
            } else {
                t25 = t8;
                t26 = t9;
                t27 = t11;
                t28 = t13;
            }
            t7 = (*(int *)(((int)_builtin_get_gbr() + 88)));
            t8 = t25;
            t9 = t26;
            t11 = t27;
            t13 = t28;
            t14 = t29;
            t15 = 0x8C084D00;
            t13 = t17;
            t11 = t7;
            t7 = (GEO_lCullingBox(t11, t16, t13, _DrawMask));
            t13 = t7;
            t34 = 0x8C084D00;
        } else {
            t11 = 0x40;
            t13 = t11;
            t34 = t15;
            t35 = t8;
            t36 = t9;
            t37 = t11;
        }
        t15 = t34;
        t8 = t35;
        t9 = t36;
        t11 = t37;
        if ((t13 == 0) && (t39 = *(int *)((t18 + 0x30)), t8 = t39, t9 = 0x200, t8 = (t8 & t9), t8 = ((unsigned int)t8 >> 8), t8 = (unsigned char)t8, t8 == 0)) {
            t41 = t8;
            t42 = t9;
            t43 = t11;
            t44 = t13;
        } else {
            t11 = t18;
            t7 = (((int (*)(int, int, int))(HIE_fn_vSendStaticWorldToViewport))(t11, (_hSprObj & t0), t13));
        }
        t18 = (*(int *)((t18 + 0x14)));
        t8 = t41;
        t9 = t42;
        t11 = t43;
        t13 = t44;
    }
    return (HIE_fn_bPopOnCameraMatrixStack());
}

float HIE_fn_vSendCharacterToViewport(int a4, int a5, int a6)
{
    int stk[9];
    int t0;
    int t77;

    register int R1;
    register int R3;
    register int R7;
    int R9;
    register float F0;
    register float F3;
    register float F14;
    register float F15;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_7 = a4;
    v0_8 = a5;
    v0_6 = a6;
    t0 = *(int *)((v0_7 + 0x30));
    v0_9 = (t0);
    v0_5 = (v0_6);
    v0_0 = (v0_7);
    v0_1 = (v0_8);
    if (((unsigned char)(0x20 & t0) == 0)) goto L_8C09A21A;
    L_8C09A5FA:;
    return F0;
    L_8C09A21A:;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_0 + 0x4))) + 0x4)))))) & 4) == 0)) goto L_8C09A22C;
    v0_9 = (0x1);
    L_8C09A22E:;
    v0_2 = (unsigned char)v0_9 == 1;
    v0_9 = ((unsigned char)v0_9);
    if (v0_2) goto L_8C09A238;
    goto L_8C09A5FA;
    L_8C09A238:;
    *(unsigned char *)0x8C0C806E = 0x1;
    v0_4 = (FUN_8c027e4a(v0_0)) == 0;
    v0_3 = (0x8C0C806E);
    v0_2 = (0x1);
    v0_7 = (v0_0);
    if (v0_4) goto L_8C09A250;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x2);
    L_8C09A250:;
    v0_4 = (FUN_8c028280(v0_7)) == 0;
    v0_7 = (v0_0);
    if (v0_4) goto L_8C09A262;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x4);
    L_8C09A262:;
    R9 = ((FUN_8c05689e(v0_7)));
    v0_3 = ((*(int *)((v0_0 + 0x30))) & 2) == 0;   /* manual: read after the call, as the original does (the call may write it) */
    if (v0_3) goto L_8C09A2C0;
    v0_0 = *(int *)(((*(int *)((v0_0 + 0x4))) + 0x4));
    *(unsigned int *)((v0_0 + 0x20)) = (0x800 | R9);
    (((struct o25_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x25))) & 0xDF);
    v0_9 = (0x25);
    v0_0 = (v0_0);
    goto L_8C09A5FA;
    L_8C09A2C0:;
    *(unsigned char *)(((int)stk + 20)) = 0x0;
    v0_7 = *(int *)((v0_0 + 0x1C));
    v0_4 = (0x0);
    v0_3 = (v0_7);
    if ((v0_7 == 0)) goto L_8C09A2E8;
    if (((*(int *)((v0_3 + 0x0))) != 2)) goto L_8C09A2E8;
    if (((*(signed char *)(((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x4))) + 0x24))) == 0)) goto L_8C09A2E8;
    *(unsigned char *)(((int)stk + 20)) = v0_2;
    HIE_fn_bPushOnCameraMatrixStack((*(int *)((v0_3 + 0x20))), v0_8, v0_6, R7);
    L_8C09A2E8:;
    HIE_fn_bPushOnCameraMatrixStack((*(int *)((v0_0 + 0x20))), v0_8, v0_6, R7);
    v0_6 = *(int *)((v0_0 + 0x34));
    v0_3 = (v0_6);
    v0_7 = (v0_0);
    if ((v0_6 == 0)) goto L_8C09A2FC;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    F15 = (((((struct oC_float *)(v0_3))->v)));
    L_8C09A2FC:;
    if (((0x200000 & R9) == 0)) goto L_8C09A384;
    w0_1 = GEO_xGetZFar();
    *(float *)(((int)stk + 16)) = (GEO_xGetZFarTransparencyZone());
    v0_7 = FUN_8c05690e(v0_0);
    v0_6 = FUN_8c0568f8(v0_0);
    w0_0 = ((float)(unsigned char)v0_6);
    w0_2 = ((float)(unsigned char)v0_7);
    F14 = (w0_1);
    FPUL_ = ((unsigned char)v0_6);
    if ((w0_1 != 0.0f)) goto L_8C09A342;
    GEO_vSetZFar(w0_2);
    GEO_vSetZFarTransparencyZone((w0_2 - w0_0));
    L_8C09A364:;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x30)));
    *(unsigned int *)((v0_0 + 0x30)) = ((*(int *)(((int)stk + 4))) | 0x10000);
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_0 + 0x2C)));
    v0_6 = *(int *)(((int)stk + 12));
    *(unsigned int *)((v0_0 + 0x2C)) = (v0_6 & 0xFFFFFFF7);
    v0_5 = ((v0_5 & 0xFFFFFFCF));
    v0_7 = ((v0_6 & 0xFFFFFFF7));
    L_8C09A384:;
    if ((v0_5 == 127)) goto L_8C09A400;
    if ((v0_3 == 0)) goto L_8C09A400;
    v0_6 = ((GEO_lMainCullingSphere((*(int *)(((int)_builtin_get_gbr() + 88))), (*(int *)(((int)stk + 0))), (*(int *)0x8C2E70A4), v0_5, F15)));
    L_8C09A402:;
    t77 = *(int *)((v0_0 + 0x2C));
    v0_5 = (0x800000 & ((v0_1 | 0xFE65F7FB) & t77)) == 0;
    v0_1 = (((v0_1 | 0xFE65F7FB) & t77));
    if (v0_5) goto L_8C09A444;
    if ((((*(int *)((v0_0 + 0x30))) & 2) != 0)) goto L_8C09A444;
    if ((v0_6 == 0)) goto L_8C09A444;
    v0_7 = ((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x4))));
    v0_8 = (v0_2);
    R9 = ((R9 & 0xFFFFF7FF));
    if (((unsigned char)v0_2 == 0)) goto L_8C09A438;
    (((struct o25_uchar *)(v0_7))->v) = ((*(signed char *)((v0_7 + 0x25))) | 0x20);
    L_8C09A48A:;
    *(unsigned int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x4))) + 0x20)) = R9;
    v0_7 = (R9);
    if (!(((unsigned char)v0_8 != 0))) goto L_8C09A5C8;
    if (((int)(*(int *)((v0_0 + 0x10))) > 0)) goto L_8C09A4A6;
    goto L_8C09A5C8;
    L_8C09A5C8:;
    if (((R9 & 0x200000) == 0)) goto L_8C09A5E6;
    GEO_vSetZFar(F14);
    GEO_vSetZFarTransparencyZone((*(float *)(((int)stk + 16))));
    *(unsigned int *)((v0_0 + 0x30)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((v0_0 + 0x2C)) = (*(int *)(((int)stk + 12)));
    L_8C09A5E6:;
    HIE_fn_bPopOnCameraMatrixStack();
    v0_9 = (0x14);
    if (((*(signed char *)(((int)stk + 20))) == 0)) goto L_8C09A5FA;
    v0_9 = ((HIE_fn_bPopOnCameraMatrixStack()));
    goto L_8C09A5FA;
    L_8C09A4A6:;
    FUN_8c0ab4c0(0x1);
    v0_5 = *(int *)((v0_0 + 0x30));
    v0_7 = ((unsigned char)((unsigned int)(v0_5 & 0x20000) >> 16));
    if (((unsigned char)((unsigned int)(v0_5 & 0x20000) >> 16) == 0)) goto L_8C09A4C2;
    FUN_8c07ac08(0x0);
    L_8C09A4C2:;
    v0_5 = FUN_8c05105c(v0_0);
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    v0_9 = (v0_5);
    if ((v0_5 == 0)) goto L_8C09A4D4;
    FUN_8c07ab9a(v0_9);
    L_8C09A4D4:;
    if ((v0_3 == 0)) goto L_8C09A580;
    if (((*(signed char *)0x8C0C5198) != 0)) goto L_8C09A580;
    v0_3 = *(int *)((v0_0 + 0x24));
    w0_0 = POS_fn_xGetMaxScale(v0_3);
    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x18), v0_3, (*(int *)(((int)stk + 0))));
    v0_8 = *(int *)0x8C2DD964;
    *(unsigned int *)(((int)stk + 0)) = ((v0_8 << 2) + 0x8C2DD4B4);
    v0_5 = (0x8C2DD4B4);
    v0_3 = (0x8C2DD968);
    v0_7 = (0x8C2DD4B4);
    F15 = ((F15 * w0_0));
    if ((0x8C2DD4B4 == ((v0_8 << 2) + 0x8C2DD4B4))) goto L_8C09A58E;
    L_8C09A50A:;
    v0_7 = (unsigned char)(FUN_8c07adb0((*(int *)((v0_5 + 0x0))), (((int)stk + 0) + 0x18), F15)) == 0;
    if (v0_7) goto L_8C09A520;
    *(unsigned char *)((v0_3 + 0x0)) = v0_2;
    L_8C09A522:;
    v0_7 = (v0_5 + 0x4) != (*(int *)(((int)stk + 0)));
    v0_5 = ((v0_5 + 0x4));
    v0_3 = ((v0_3 + 0x1));
    if (v0_7) goto L_8C09A50A;
    L_8C09A58E:;
    v0_3 = *(int *)((v0_0 + 0x8));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C09A5A6;
    L_8C09A594:;
    if (((*(int *)((v0_2 + 0x0))) == 2)) goto L_8C09A5A0;
    FUN_8c09a15c(v0_2, v0_1, v0_6, R7);
    L_8C09A5A0:;
    v0_3 = *(int *)((v0_2 + 0x14));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C09A594;
    L_8C09A5A6:;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C09A5B2;
    FUN_8c07abb8(0x1);
    L_8C09A5B2:;
    v0_1 = *(int *)((v0_0 + 0x30));
    v0_7 = ((unsigned char)((unsigned int)(v0_1 & 0x20000) >> 16));
    if (((unsigned char)((unsigned int)(v0_1 & 0x20000) >> 16) == 0)) goto L_8C09A5C8;
    FUN_8c07ac08(0x1);
    goto L_8C09A5C8;
    L_8C09A520:;
    *(unsigned char *)((v0_3 + 0x0)) = v0_4;
    goto L_8C09A522;
    L_8C09A580:;
    FUN_8c07ada0(((((*(signed char *)0x8C0C5198) == 0)) ? 1 : 0));
    goto L_8C09A58E;
    L_8C09A438:;
    (((struct o25_uchar *)(v0_7))->v) = ((*(signed char *)((v0_7 + 0x25))) & 0xDF);
    goto L_8C09A48A;
    L_8C09A444:;
    v0_7 = ((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x4))));
    v0_8 = (v0_4);
    R9 = ((R9 | 0x800));
    if (((unsigned char)v0_4 == 0)) goto L_8C09A480;
    v0_9 = (0x25);
    v0_5 = (((*(signed char *)((v0_7 + 0x25))) | 0x20));
    L_8C09A488:;
    *(unsigned char *)((v0_7 + v0_9)) = v0_5;
    goto L_8C09A48A;
    L_8C09A480:;
    v0_9 = (0x25);
    v0_5 = (((*(signed char *)((v0_7 + 0x25))) & 0xDF));
    goto L_8C09A488;
    L_8C09A400:;
    v0_6 = (0x7F);
    goto L_8C09A402;
    L_8C09A342:;
    if ((!(F14 > w0_0))) goto L_8C09A364;
    if ((!(w0_2 > F14))) goto L_8C09A34E;
    w0_1 = (F14);
    L_8C09A350:;
    GEO_vSetZFar(w0_1);
    w0_1 = GEO_xGetZFar();
    GEO_vSetZFarTransparencyZone((w0_1 - w0_0));
    goto L_8C09A364;
    L_8C09A34E:;
    w0_1 = (w0_2);
    goto L_8C09A350;
    L_8C09A22C:;
    v0_9 = (0x0);
    goto L_8C09A22E;
}

int HIE_fn_vSendSPOToFixViewport(int _hVpt, int _hSprObj, int _DrawMask, int _lCullingResult)
{
    int stk[1];
    int t7;
    register int t14;
    register int t15;
    register int t16;
    register int t18;
    int t32;
    register int t34;
    int t44;
    int t48;
    register int t49;
    register int t70;
    register int t72;
    int t8;
    register int t20;
    register int t21;
    register float u37;
    register int t50;
    register int t64;
    register int t65;
    register int t58;

    HIE_fn_bPushOnCameraMatrixStack((*(int *)((_hVpt + 0x20))), _hSprObj, _DrawMask, _lCullingResult);
    if ((*(int *)((_hVpt + 0x0))) != 2) {
        t7 = *(int *)((_hVpt + 0x2C));
        if (((0x800000 & (_hSprObj & t7)) != 0) && (t8 = *(int *)((_hVpt + 0x30)), (t8 & 2) == 0)) {
            FUN_8c0ab4c6(_hVpt, (_hSprObj & t7));
        } else {
            t14 = 0x800000;
            t15 = t7;
        }
        t16 = *(int *)((_hVpt + 0x8));
        if (t16 != 0) {
            for (;;) {
                if ((*(int *)((t16 + 0x0))) != 2) {
                    t18 = ((int (*)(int, int, int))(HIE_fn_vSendSPOToFixViewport))(t16, (_hSprObj & t7), _DrawMask);
                } else {
                    t20 = t14;
                    t21 = t15;
                }
                t16 = (*(int *)((t16 + 0x14)));
                t14 = t20;
                t15 = t21;
                if (t16 == 0) {
                    break;
                }
            }
        }
    } else {
        if ((int)(*(int *)((_hVpt + 0x10))) > 0) {
            t32 = *(int *)((_hVpt + 0x34));
            t34 = *(int *)(((*(int *)((_hVpt + 0x4))) + 0x4));
            if (t32 != 0) {
                *(unsigned int *)(((int)stk + 0)) = t32;
                u37 = ((((struct oC_float *)(t32))->v));
            }
            t44 = 0x7F;
            if ((_DrawMask != 127) && (t32 != 0)) {
                t44 = (GEO_lMainCullingSphere((*(int *)(((int)_builtin_get_gbr() + 88))), (*(int *)(((int)stk + 0))), (*(int *)0x8C2E70A4), _DrawMask, u37));
            }
            t48 = *(int *)((_hVpt + 0x2C));
            t49 = FUN_8c05689e(_hVpt);
            if (((0x800000 & ((_hSprObj | 0xFE65F7FB) & t48)) != 0) && ((t50 = *(int *)((_hVpt + 0x30)), (t50 & 2) == 0) && (t44 != 0))) {
                if (0x1 != 0) {
                    (((struct o25_uchar *)(t34))->v) = ((*(signed char *)((t34 + 0x25))) | 0x20);
                } else {
                    (((struct o25_uchar *)(t34))->v) = ((*(signed char *)((t34 + 0x25))) & 0xDF);
                }
                t64 = (t49 & 0xFFFFF7FF);
                t65 = 0x1;
            } else {
                if (0x0 != 0) {
                    t58 = ((*(signed char *)((t34 + 0x25))) | 0x20);
                } else {
                    t58 = ((*(signed char *)((t34 + 0x25))) & 0xDF);
                }
                (((struct o25_uchar *)(t34))->v) = t58;
                t64 = (t49 | 0x800);
                t65 = 0x0;
            }
            *(unsigned int *)((t34 + 0x20)) = t64;
            if ((unsigned char)t65 != 0) {
                FUN_8c0ab4c0(0x1);
                t70 = *(int *)((_hVpt + 0x8));
                if (t70 != 0) {
                    for (;;) {
                        if ((*(int *)((t70 + 0x0))) != 2) {
                            t72 = ((int (*)(int, int, int))(HIE_fn_vSendSPOToFixViewport))(t70, ((_hSprObj | 0xFE65F7FB) & t48), t44);
                        }
                        t70 = (*(int *)((t70 + 0x14)));
                        if (t70 == 0) {
                            break;
                        }
                    }
                }
                FUN_8c0ab4c0(0x0);
            }
        }
    }
    return HIE_fn_bPopOnCameraMatrixStack();
}

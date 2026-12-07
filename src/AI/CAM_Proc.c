struct o70_short { char p[0x70]; short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o7C_short { char p[0x7C]; short v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };

int CAM_fn_p_stChangeConstants(int a4, int a5, int a6, int a7, float f4);
int CAM_fn_p_stForceMovingOnRail(int a4, int a5);
int CAM_fn_p_stSetDNMFlags(int a4, int a5, int a6, int a7);
int FUN_8c046e40(int, int, int, int);
int FUN_8c0518c0(int);
int FUN_8c0518d6(int);
int FUN_8c0519b8(int, int);
int FUN_8c051a0a(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c075be0(int, int, int, int, int, int, int);
int FUN_8c076180(int, int, float);
float FUN_8c0763c6(int, int, int);
int FUN_8c076520(int, int, int, int, float);
int FUN_8c076800(int, int);
int FUN_8c09d940(int, int);
float FUN_8c09d94e(int);
int FUN_8c09e064(int);
int POS_fn_vGetTranslationVector(int, int);
extern float _builtin_sqrtf(float);

int CAM_fn_p_stSetDNMFlags(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t6;
    register int t7;
    register int t11;
    register int t12;
    register int t123;
    register int t126;
    register int t129;
    register int t130;
    register int t132;
    register int t116;
    register int t119;

    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x10), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 28)));
    *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 12) + 0x10), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
    t11 = *(int *)(((int)stk + 16));
    t12 = *(int *)(((int)stk + 28));
    t123 = 0x0;
    t126 = t12;
    if ((unsigned int)(t11 - 0x1EE) >= (unsigned int)0xA) {
    } else {
        switch (((t11 - 0x1EE) << 1)) {
            case 0:
            {
                t116 = ((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v));
                t119 = t12;
            }
                break;
            case 2:
            {
                t119 = t12;
                if (t12 != -1) {
                } else {
                    t119 = 0x0;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x1) != 0) {
                        t119 = 0x1;
                    }
                }
                t116 = 0x1;
            }
                break;
            case 4:
            {
                t119 = t12;
                if (t12 != -1) {
                } else {
                    t119 = 0x0;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x2) != 0) {
                        t119 = 0x1;
                    }
                }
                t116 = 0x2;
            }
                break;
            case 6:
            {
                t119 = t12;
                if (t12 != -1) {
                } else {
                    t119 = 0x0;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x4) != 0) {
                        t119 = 0x1;
                    }
                }
                t116 = 0x4;
            }
                break;
            case 8:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x1;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x8) == 0) {
                        t119 = 0x0;
                    }
                }
                t116 = 0x8;
            }
                break;
            case 10:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x1;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x10) == 0) {
                        t119 = 0x0;
                    }
                }
                t116 = 0x10;
            }
                break;
            case 12:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x1;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x20) == 0) {
                        t119 = 0x0;
                    }
                }
                t116 = 0x20;
            }
                break;
            case 14:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x1;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x80) == 0) {
                        t119 = 0x0;
                    }
                }
                t116 = 0x80;
            }
                break;
            case 16:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x1;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x40) == 0) {
                        t119 = 0x0;
                    }
                }
                t116 = 0x40;
            }
                break;
            default:
            {
                t119 = t12;
                if (t12 == -1) {
                    t119 = 0x0;
                    if (((unsigned short)((((struct o70_short *)((*(int *)((t6 + 0x0)))))->v)) & 0x100) != 0) {
                        t119 = 0x1;
                    }
                }
                t116 = 0x100;
            }
                break;
        }
        t123 = t116;
        t126 = t119;
    }
    t129 = t123;
    *(int *)((int)stk + 8) = t129;
    t130 = t126;
    *(int *)((int)stk + 4) = t130;
    t132 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 0) = t132;
    FUN_8c075be0(t6, ((*(int *)((t6 + 0x4))) + 0x70), ((*(int *)((t6 + 0x8))) + 0x70), ((*(int *)((t6 + 0xC))) + 0x70), t132, t130, t129);
    return (*(int *)(((int)stk + 20)));
}

int CAM_fn_p_stChangeConstants(int a4, int a5, int a6, int a7, float f4)
{
    int stk[9];

    register int R0;
    register int R1;
    register int R2;
    register int R12;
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
    register float w0_1;
    v0_4 = a4;
    v0_0 = a5;
    v0_2 = a7;
    w0_0 = f4;
    v0_5 = *(int *)0x8C0C76FC;
    v0_3 = (v0_4);
    v0_1 = (v0_0);
    v0_4 = (v0_5);
    v0_0 = (0x8C0C76FC);
    if ((v0_5 == 0)) goto L_8C07519E;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)((v0_0 + 0x0)) = 0x0;
    L_8C0751A0:;
    v0_0 = ((int (*)(int, int, int, int, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, (((int)stk + 0) + 0x4), v0_2, w0_0);
    v0_4 = *(int *)(((int)stk + 4));
    v0_1 = (v0_4);
    v0_0 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + 0x4)))))(v0_3, v0_0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    w0_1 = *(float *)(((int)stk + 4));
    v0_3 = (0x8C2CFF2C);
    v0_2 = ((int)w0_1);
    w0_0 = (w0_1);
    FPUL_ = ((int)w0_1);
    if ((v0_4 != 39)) goto L_8C0751FC;
    v0_4 = ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10))));
    if ((((short)v0_2 & 2) == 0)) goto L_8C0751F2;
    (((struct o74_uchar *)(v0_4))->v) = ((*(signed char *)((v0_4 + 0x74))) & 0xFE);
    (((struct o7C_ushort *)(v0_3))->v) = (((((struct o7C_short *)(v0_3))->v)) & (~v0_2));
    L_8C0752AA:;
    return v0_0;
    L_8C0751F2:;
    (((struct o7C_ushort *)(v0_3))->v) = (((((struct o7C_short *)(v0_3))->v)) | v0_2);
    goto L_8C0752AA;
    L_8C0751FC:;
    if (((int)v0_1 >= (int)0x11)) goto L_8C075240;
    *(float *)((v0_3 + ((v0_1 - 1) << 2))) = w0_0;
    goto L_8C0752AA;
    L_8C075240:;
    if (((int)v0_1 >= (int)0x17)) goto L_8C075252;
    *(unsigned short *)((((v0_1 - 17) << 1) + (v0_3 + 0x40))) = v0_2;
    v0_1 = (((v0_1 - 17) << 1));
    goto L_8C0752AA;
    L_8C075252:;
    if (((int)v0_1 < (int)0x1E)) goto L_8C0752AA;
    if (((int)v0_1 >= (int)0x27)) goto L_8C07526A;
    *(float *)((((v0_1 - 30) << 2) + (v0_3 + 0x4C))) = w0_0;
    v0_1 = (((v0_1 - 30) << 2));
    goto L_8C0752AA;
    L_8C07526A:;
    if ((v0_1 != 40)) goto L_8C07527C;
    (((struct o7C_ushort *)(v0_3))->v) = (((((struct o7C_short *)(v0_3))->v)) & (~v0_2));
    goto L_8C0752AA;
    L_8C07527C:;
    if (((int)v0_1 >= (int)0x2C)) goto L_8C07528E;
    *(float *)((((v0_1 - 41) << 2) + (v0_3 + 0x70))) = w0_0;
    v0_1 = (((v0_1 - 41) << 2));
    goto L_8C0752AA;
    L_8C07528E:;
    if ((v0_1 != 44)) goto L_8C0752AA;
    v0_4 = ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10))));
    if ((w0_0 == 0.0f)) goto L_8C0752A4;
    v0_1 = (0x1);
    L_8C0752A6:;
    (((struct o17C_uchar *)(v0_4))->v) = v0_1;
    goto L_8C0752AA;
    L_8C0752A4:;
    v0_1 = (0x0);
    goto L_8C0752A6;
    L_8C07519E:;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    goto L_8C0751A0;
}

int CAM_fn_p_stForceMovingOnRail(int p_SuperObjPerso, int p_stTree)
{
    int stk[77];
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t9;
    register float u10;
    register float u11;
    register int t12;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u26;
    register float u29;
    register float u30;
    register float u35;
    register float u53;
    register float u55;
    register float u56;
    register int t59;
    register int t71;
    register float t77;
    register int t78;
    register int t80;
    register float t86;
    register int t89;
    register float t94;
    register int t96;
    register float t101;
    register float t105;
    register int t106;
    register int t108;
    register float t119;
    register int t120;
    register int t121;
    register int t131;
    register int t136;
    register float t141;
    register float t142;
    register int t61;
    register float u62;
    register float u39;
    register float u46;
    register float u47;

    *(unsigned int *)(((int)stk + 24)) = p_stTree;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = p_SuperObjPerso;
    }
    t3 = *(int *)(((*(int *)(((int)stk + 12))) + 0x4));
    t4 = *(int *)((t3 + 0x18));
    t5 = *(int *)((t3 + 0x10));
    if (t4 == 0) {
    } else {
        FUN_8c046e40(t5, 0x0, t0, 0x8C0C76FC);
        FUN_8c076800((*(int *)(((int)stk + 12))), (((int)stk + 12) + 0x58));
        t9 = *(int *)((t5 + 0xC));
        u10 = (((struct o18_float *)(t9))->v);
        u11 = (((struct o1C_float *)(t9))->v);
        t12 = 0x0;
        if (u10 == u11) {
            t12 = 0x1;
        }
        POS_fn_vGetTranslationVector((*(int *)((((((struct o68_int *)((*(int *)((t5 + 0xC)))))->v)) + 0x20))), (((int)stk + 12) + 0x4C));
        u18 = *(float *)(((int)stk + 88));
        u19 = *(float *)(((int)stk + 132));
        u20 = *(float *)(((int)stk + 92));
        u21 = *(float *)(((int)stk + 136));
        u22 = *(float *)(((int)stk + 96));
        u23 = *(float *)(((int)stk + 140));
        u26 = ((u21 - u20) * (u21 - u20));
        u26 = u26 + ((u19 - u18)) * ((u19 - u18));
        u29 = u26;
        u29 = u29 + ((u23 - u22)) * ((u23 - u22));
        if ((signed char)t12 != 0) {
            u30 = (_builtin_sqrtf(u29) - u10);
            if ((u10 - _builtin_sqrtf(u29)) > 0.0f) {
                u30 = (u10 - _builtin_sqrtf(u29));
            }
            t61 = 0x0;
            u35 = u10;
            if (0.099999994f > u30) {
                FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x78));
                t61 = 0x1;
                u35 = 0.0f;
            } else {
                _builtin_sqrtf(u29);
                u39 = (u10 - _builtin_sqrtf(u29));
            }
            u62 = u35;
        } else {
            t61 = 0x0;
            u53 = u10;
            u55 = _builtin_sqrtf(u29);
            u56 = _builtin_sqrtf(u29);
            t59 = 0;
            if (u10 > _builtin_sqrtf(u29)) {
                t59 = (1);
            } else {
                t61 = 0x0;
                if (_builtin_sqrtf(u29) > u11) {
                    u46 = _builtin_sqrtf(u29);
                    u47 = _builtin_sqrtf(u29);
                } else {
                    FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x78));
                    t61 = 0x1;
                }
                u53 = u11;
                u55 = u46;
                u56 = u47;
                t59 = ((_builtin_sqrtf(u29) > u11));
            }
            u62 = u53;
        }
        FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x78));
        if ((unsigned char)t61 != 0) {
        } else {
            FUN_8c09e064((((int)stk + 12) + 0x58));
            t71 = FUN_8c0518d6(t4);
            *(unsigned int *)(((int)stk + 20)) = (FUN_8c051a0a(t4, t71));
            FUN_8c0518c0(t4);
            FUN_8c09d940((*(int *)(((int)stk + 20))), (((int)stk + 12) + 0x40));
            t77 = FUN_8c09d94e((*(int *)(((int)stk + 20))));
            t78 = FUN_8c076180((((int)stk + 12) + 0x40), (((int)stk + 12) + 0x78), t77);
            if ((unsigned char)t78 == 0) {
                t80 = FUN_8c051a0a(t4, (t71 - (*(int *)0x8C0C7DFC)));
                *(unsigned int *)(((int)stk + 16)) = t80;
                if (t80 != 0) {
                    FUN_8c09d940(t80, (((int)stk + 12) + 0x34));
                } else {
                    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 20)));
                    FUN_8c05e6ea((((int)stk + 12) + 0x34), (((int)stk + 12) + 0x40));
                }
                t86 = FUN_8c0763c6((0xA8 + ((int)stk + 12)), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x40));
                t89 = FUN_8c051a0a(t4, (t71 - ((*(int *)0x8C0C7DFC) << 1)));
                if (t89 != 0) {
                    FUN_8c09d940(t89, (((int)stk + 12) + 0x28));
                } else {
                    FUN_8c05e6ea((((int)stk + 12) + 0x28), (((int)stk + 12) + 0x34));
                }
                t94 = FUN_8c0763c6((0xA8 + ((int)stk + 12)), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x28));
                t96 = FUN_8c051a0a(t4, ((*(int *)0x8C0C7DFC) + t71));
                if (t96 != 0) {
                    FUN_8c09d940(t96, (((int)stk + 12) + 0x1C));
                } else {
                    FUN_8c05e6ea((((int)stk + 12) + 0x1C), (((int)stk + 12) + 0x40));
                }
                t101 = FUN_8c0763c6((0xA8 + ((int)stk + 12)), (((int)stk + 12) + 0x1C), (((int)stk + 12) + 0x40));
                if (!(t101 > t86)) {
                    if (!(t101 > t94)) {
                        FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x40));
                    } else {
                        if (!(t86 > t94)) {
                            FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x40), (((int)stk + 12) + 0x34), u62);
                        } else {
                            t105 = FUN_8c09d94e((*(int *)(((int)stk + 16))));
                            t106 = FUN_8c076180((((int)stk + 12) + 0x34), (((int)stk + 12) + 0x78), t105);
                            if ((unsigned char)t106 != 0) {
                                FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x28), u62);
                                t108 = *(int *)0x8C0C7DFC;
                                *(unsigned int *)0x8C0C7DFC = (-t108);
                                FUN_8c0519b8(t4, (-t108));
                            } else {
                                FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x34));
                            }
                        }
                    }
                } else {
                    if (!(t86 > t94)) {
                        FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x40), (((int)stk + 12) + 0x34), u62);
                    } else {
                        t119 = FUN_8c09d94e((*(int *)(((int)stk + 16))));
                        t120 = FUN_8c076180((((int)stk + 12) + 0x34), (((int)stk + 12) + 0x78), t119);
                        if ((unsigned char)t120 != 0) {
                            t121 = *(int *)0x8C0C7DFC;
                            *(unsigned int *)0x8C0C7DFC = (-t121);
                            FUN_8c0519b8(t4, (-t121));
                            FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x28), u62);
                        } else {
                            FUN_8c05e6ea((((int)stk + 12) + 0x10), (((int)stk + 12) + 0x34));
                        }
                    }
                }
            } else {
                t131 = FUN_8c051a0a(t4, (t71 - 1));
                if (t131 != 0) {
                    FUN_8c09d940(t131, (((int)stk + 12) + 0x28));
                } else {
                    FUN_8c05e6ea((((int)stk + 12) + 0x28), (((int)stk + 12) + 0x40));
                }
                t136 = FUN_8c051a0a(t4, (t71 + 0x1));
                FUN_8c05e6ea((((int)stk + 12) + 0x34), (((int)stk + 12) + 0x40));
                if (t136 != 0) {
                    FUN_8c09d940(t136, (((int)stk + 12) + 0x40));
                }
                t141 = FUN_8c0763c6((0xA8 + ((int)stk + 12)), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x28));
                t142 = FUN_8c0763c6((0xA8 + ((int)stk + 12)), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x40));
                if (!(t141 > t142)) {
                    *(unsigned int *)0x8C0C7DFC = 0xFFFFFFFF;
                    FUN_8c0519b8(t4, 0xFFFFFFFF);
                    FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x28), u62);
                } else {
                    *(unsigned int *)0x8C0C7DFC = 0x1;
                    FUN_8c0519b8(t4, 0x1);
                    FUN_8c076520((((int)stk + 12) + 0x58), (((int)stk + 12) + 0x10), (((int)stk + 12) + 0x40), (((int)stk + 12) + 0x34), u62);
                }
            }
        }
        FUN_8c05e6ea((t5 + 0x34), (((int)stk + 12) + 0x10));
        *(int *)((int)stk + 8) = 0x2000;
        *(int *)((int)stk + 4) = 0x1;
        *(int *)((int)stk + 0) = 0x1;
        FUN_8c075be0(t5, ((*(int *)((t5 + 0x4))) + 0x72), ((*(int *)((t5 + 0x8))) + 0x72), ((*(int *)((t5 + 0xC))) + 0x72), 0x1, 0x1, 0x2000);
    }
    return (*(int *)(((int)stk + 24)));
}

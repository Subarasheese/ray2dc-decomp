struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_short { char p[0x8]; short v; };
struct o0_uint { unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct oDC_int { char p[0xDC]; int v; };

int FUN_8c038086(int, float, float, float, float, float);
int FUN_8c038230(void);
int FUN_8c038238(void);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c038bec(int, int);
int FUN_8c05689e(int);
int FUN_8c05e612(int, int, int);
int FUN_8c05eea8(int);
int FUN_8c07abb8(int);
int FUN_8c07ada0(int);
float FUN_8c07b0cc(int);
float FUN_8c07b0d8(int);
float FUN_8c07b120(int);
float FUN_8c07b12c(int);
float FUN_8c07b138(int);
float FUN_8c084808(void);
int FUN_8c085654(int, int, int);
float FUN_8c094ac0(int);
int GEO_lCullingBox(int, int, int, int);
int GEO_vSetZFar(float);
int GEO_vSetZFarTransparencyZone(float);
int GLI_lGetLightType(int);
int GLI_vFogGetColor(int, int);
int HIE_fn_bLoadIdentity(void);
int HIE_fn_bPopMatrix(void);
int HIE_fn_vSendCharacterToViewport(int, int, int);
int HIE_fn_vSendStaticWorldToViewport(int, int, int);
int SCT_fn_lSendSectorToViewportStatic(int a4, int a5, int a6);
void SCT_fn_vSendSectorToViewportDynamic(int a4, int a5, int a6, int a7);
int SECT_fn_p_stGetMaxPointInBorder(int);
int SECT_fn_p_stGetMinPointInBorder(int);
int SECT_fn_vSendFogToViewport(int a4);
int SHW_fn_vDrawShadow(int, int, int);
int SHW_fn_vSentToViewPort(int a4, int a5, int a6, int a7);

int SECT_fn_vSendFogToViewport(int a4)
{
    int stk[9];
    register int t1;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register float t21;
    register float t22;
    register float t23;
    register float t24;
    register float t25;
    register int t33;

    t1 = *(int *)((a4 + 0x4));
    if ((*(signed char *)0x8C0C5374) != 0) {
        FUN_8c038086(0x8C1410F0, ((((struct oC_float *)0x8C1410DC)->v)), ((((struct o0_float *)0x8C1410DC)->v)), ((((struct o10_float *)0x8C1410DC)->v)), ((((struct o4_float *)0x8C1410DC)->v)), ((((struct o8_float *)0x8C1410DC)->v)));
        t33 = (FUN_8c038230());
    } else {
        t14 = *(int *)((t1 + 0xC));
        if ((int)(*(int *)((t1 + 0x10))) > 0) {
            t13 = 0x0;
            for (;;) {
                t15 = *(int *)((t14 + 0x0));
                t16 = GLI_lGetLightType(t15);
                if (t16 == 6) {
                    break;
                }
                t13 = (t13 + 0x1);
                t14 = (t14 + 0x4);
                if ((int)(short)t13 >= (int)(*(int *)((t1 + 0x10)))) {
                    return (FUN_8c038238());
                }
            }
            GLI_vFogGetColor(t15, ((int)stk + 20));
            *(int *)((int)stk + 16) = ((int)stk + 20);
            t21 = FUN_8c07b120(t15);
            *(float *)(((int)stk + 12)) = t21;
            t22 = FUN_8c07b0d8(t15);
            *(float *)(((int)stk + 8)) = t22;
            t23 = FUN_8c07b138(t15);
            *(float *)(((int)stk + 4)) = t23;
            t24 = FUN_8c07b0cc(t15);
            *(float *)(((int)stk + 0)) = t24;
            t25 = FUN_8c07b12c(t15);
            FUN_8c038086(((int)stk + 20), t25, t24, t23, t22, t21);
            t33 = (FUN_8c038230());
        } else {
            t33 = (FUN_8c038238());
        }
    }
    return t33;
}

int SCT_fn_lSendSectorToViewportStatic(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t7;
    register float u16;
    register float u17;
    register float u19;
    register float u20;
    register float u22;
    register float u23;
    register float u25;
    register float u27;
    register float u29;
    register float u31;
    register float u33;
    register float u35;
    register int t41;
    register int t44;
    register int t47;
    register int t63;
    register int t52;
    register int t55;
    register int t58;
    register int t65;
    register int t144;
    register int t147;
    register int t150;
    register int t166;
    register int t155;
    register int t158;
    register int t161;
    register int t168;
    register int t224;
    int t8;
    register float u39;
    register float u97;
    register float u102;
    register float u107;
    register float u142;
    register float u114;
    register float u119;
    register float u124;
    register float u129;
    register float u134;
    register float u139;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(int *)((a5 + 0x4));
    SECT_fn_vSendFogToViewport(a5);
    t2 = *(int *)((a5 + 0x34));
    t3 = SECT_fn_p_stGetMinPointInBorder(t0);
    t4 = SECT_fn_p_stGetMaxPointInBorder(t0);
    t5 = *(int *)(((int)_builtin_get_gbr() + 88));
    if (t2 == 0) {
        t224 = (GEO_lCullingBox(t5, t3, t4, 0x0));
    } else {
        t7 = GEO_lCullingBox(t5, t2, (t2 + 0xC), 0x0);
        if ((t7 == 0) && (t8 = *(int *)((a5 + 0x30)), (unsigned char)((unsigned int)(t8 & 0x200) >> 8) == 0)) {
        } else {
            HIE_fn_vSendStaticWorldToViewport(a5, (*(int *)(((int)stk + 0))), t7);
        }
        FUN_8c05e612((((int)stk + 0) + 0x10), t3, t2);
        FUN_8c05e612((((int)stk + 0) + 0x4), t4, (t2 + 0xC));
        u16 = *(float *)(((int)stk + 16));
        u17 = (-u16);
        if (u16 > 0.0f) {
            u17 = u16;
        }
        u19 = *(float *)(((int)stk + 20));
        u20 = (-u19);
        if (u19 > 0.0f) {
            u20 = u19;
        }
        u22 = *(float *)(((int)stk + 24));
        u23 = (-u22);
        if (u22 > 0.0f) {
            u23 = u22;
        }
        if (((u17 + u20) + u23) > 0.0f) {
            u25 = (-u16);
            if (u16 > 0.0f) {
                u25 = u16;
            }
            u27 = (-u19);
            if (u19 > 0.0f) {
                u27 = u19;
            }
            u29 = (-u22);
            if (u22 > 0.0f) {
                u29 = u22;
            }
            u39 = ((u25 + u27) + u29);
        } else {
            u31 = (-u16);
            if (u16 > 0.0f) {
                u31 = u16;
            }
            u33 = (-u19);
            if (u19 > 0.0f) {
                u33 = u19;
            }
            u35 = (-u22);
            if (u22 > 0.0f) {
                u35 = u22;
            }
            u39 = (((-u31) - u33) - u35);
        }
        if (!(0.00999999978f > u39)) {
            t41 = 0xFFFFFFFF;
            if (0.0f > u16) {
                t41 = 0x1;
            }
            t44 = 0xFFFFFFFF;
            if (0.0f > (*(float *)(((int)stk + 20)))) {
                t44 = 0x1;
            }
            t47 = 0xFFFFFFFF;
            if (0.0f > (*(float *)(((int)stk + 24)))) {
                t47 = 0x1;
            }
            t63 = 0x0;
            if ((((t41 + t44) + t47) == -3) || (((t41 + t44) + t47) == 3)) {
                t52 = 0x1;
                if (0.0f > (*(float *)(((int)stk + 4)))) {
                    t52 = 0xFFFFFFFF;
                }
                t55 = 0x1;
                if (0.0f > (*(float *)(((int)stk + 8)))) {
                    t55 = 0xFFFFFFFF;
                }
                t58 = 0x1;
                if (0.0f > (*(float *)(((int)stk + 12)))) {
                    t58 = 0xFFFFFFFF;
                }
                t63 = ((t52 + t55) + t58);
            }
            t65 = *(int *)(((int)_builtin_get_gbr() + 88));
            if ((((t41 + t44) + t47) == t63) && ((int)((t41 + t44) + t47) <= 0)) {
                t224 = t7;
                if ((t7 == 127) && (t7 != 0)) {
                    t224 = (GEO_lCullingBox(t65, t3, t4, 0x0));
                }
            } else {
                t224 = (GEO_lCullingBox(t65, t3, t4, 0x0));
            }
        } else {
            if ((*(float *)(((int)stk + 4))) > 0.0f) {
                u97 = (*(float *)(((int)stk + 4)));
            } else {
                u97 = (-(*(float *)(((int)stk + 4))));
            }
            if ((*(float *)(((int)stk + 8))) > 0.0f) {
                u102 = (*(float *)(((int)stk + 8)));
            } else {
                u102 = (-(*(float *)(((int)stk + 8))));
            }
            if ((*(float *)(((int)stk + 12))) > 0.0f) {
                u107 = (*(float *)(((int)stk + 12)));
            } else {
                u107 = (-(*(float *)(((int)stk + 12))));
            }
            if (((u97 + u102) + u107) > 0.0f) {
                if ((*(float *)(((int)stk + 4))) > 0.0f) {
                    u114 = (*(float *)(((int)stk + 4)));
                } else {
                    u114 = (-(*(float *)(((int)stk + 4))));
                }
                if ((*(float *)(((int)stk + 8))) > 0.0f) {
                    u119 = (*(float *)(((int)stk + 8)));
                } else {
                    u119 = (-(*(float *)(((int)stk + 8))));
                }
                if ((*(float *)(((int)stk + 12))) > 0.0f) {
                    u124 = (*(float *)(((int)stk + 12)));
                } else {
                    u124 = (-(*(float *)(((int)stk + 12))));
                }
                u142 = ((u114 + u119) + u124);
            } else {
                if ((*(float *)(((int)stk + 4))) > 0.0f) {
                    u129 = (*(float *)(((int)stk + 4)));
                } else {
                    u129 = (-(*(float *)(((int)stk + 4))));
                }
                if ((*(float *)(((int)stk + 8))) > 0.0f) {
                    u134 = (*(float *)(((int)stk + 8)));
                } else {
                    u134 = (-(*(float *)(((int)stk + 8))));
                }
                if ((*(float *)(((int)stk + 12))) > 0.0f) {
                    u139 = (*(float *)(((int)stk + 12)));
                } else {
                    u139 = (-(*(float *)(((int)stk + 12))));
                }
                u142 = (((-u129) - u134) - u139);
            }
            t224 = t7;
            if (!(0.00999999978f > u142)) {
                t144 = 0xFFFFFFFF;
                if (0.0f > u16) {
                    t144 = 0x1;
                }
                t147 = 0xFFFFFFFF;
                if (0.0f > (*(float *)(((int)stk + 20)))) {
                    t147 = 0x1;
                }
                t150 = 0xFFFFFFFF;
                if (0.0f > (*(float *)(((int)stk + 24)))) {
                    t150 = 0x1;
                }
                t166 = 0x0;
                if ((((t144 + t147) + t150) == -3) || (((t144 + t147) + t150) == 3)) {
                    t155 = 0x1;
                    if (0.0f > (*(float *)(((int)stk + 4)))) {
                        t155 = 0xFFFFFFFF;
                    }
                    t158 = 0x1;
                    if (0.0f > (*(float *)(((int)stk + 8)))) {
                        t158 = 0xFFFFFFFF;
                    }
                    t161 = 0x1;
                    if (0.0f > (*(float *)(((int)stk + 12)))) {
                        t161 = 0xFFFFFFFF;
                    }
                    t166 = ((t155 + t158) + t161);
                }
                t168 = *(int *)(((int)_builtin_get_gbr() + 88));
                if ((((t144 + t147) + t150) == t166) && ((int)((t144 + t147) + t150) <= 0)) {
                    t224 = t7;
                    if ((t7 == 127) && (t7 != 0)) {
                        t224 = (GEO_lCullingBox(t168, t3, t4, 0x0));
                    }
                } else {
                    t224 = (GEO_lCullingBox(t168, t3, t4, 0x0));
                }
            }
        }
    }
    return t224;
}

void SCT_fn_vSendSectorToViewportDynamic(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register float t13;
    register int t18;
    register int t19;
    int t3;
    int t7;
    int t25;
    register int t26;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)0x8C123CF0);
    if (((*(int *)(((int)stk + 8))) == 0) && (t3 = *(signed char *)0x8C0C5198, t3 == 0)) {
        return;
    }
    FUN_8c07ada0(0x1);
    *(unsigned short *)(((int)stk + 20)) = 0x0;
    SECT_fn_vSendFogToViewport(a5);
    if ((((*(int *)(((int)stk + 4))) & 0x8000) != 0) && (t7 = *(int *)((a5 + 0x2C)), (t7 & 0x8000) != 0)) {
        *(volatile int *)(((int)stk + 8));
        *(unsigned short *)(((int)stk + 20)) = (FUN_8c05eea8(a5));
    }
    t13 = FUN_8c094ac0(a5);
    GEO_vSetZFar(t13);
    GEO_vSetZFarTransparencyZone(0.0f);
    t18 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    if (t18 != 0) {
        for (;;) {
            t19 = *(int *)((t18 + 0x0));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t19 + 0x2C)));
            *(unsigned int *)(((int)stk + 0)) = (FUN_8c05689e(t19));
            if (t19 == (*(int *)(((int)stk + 16)))) {
                *(unsigned char *)0x8C2D4090 = 0x1;
            } else {
                *(unsigned char *)0x8C2D4090 = 0x0;
            }
            if ((((*(signed char *)0x8C0C5198) != 0) && (t25 = *(int *)(((int)stk + 0)), (t25 & 0x100000) == 0)) || (t26 = *(int *)(((int)stk + 12)), (t26 & 0x200000) == 0)) {
            } else {
                HIE_fn_vSendCharacterToViewport(t19, ((*(int *)(((int)stk + 4))) & (*(int *)(((int)stk + 12)))), (*(int *)(((int)stk + 8))));
                if (((*(int *)(((int)stk + 0))) & 0x100) != 0) {
                    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)0x8C0C806E);
                    *(unsigned char *)0x8C0C806E = 0x1;
                    SHW_fn_vDrawShadow(t19, a5, (*(int *)(((int)stk + 4))));
                    *(unsigned char *)0x8C0C806E = (*(signed char *)(((int)stk + 0)));
                }
            }
            *(unsigned char *)0x8C2D4090 = 0x0;
            t18 = (*(int *)((t18 + 0x4)));
            if (t18 == 0) {
                break;
            }
        }
    }
    if ((*(short *)(((int)stk + 20))) != 0) {
        FUN_8c07abb8((*(short *)(((int)stk + 20))));
    return;
    }
}

int SHW_fn_vSentToViewPort(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct oDC_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
    (((struct o0_uint *)0x8C2D40BC)->v) = t0;
    FUN_8c085654(a7, (*(short *)(((((((struct o8_short *)0x8C2D40BC)->v)) << 1) + 0x8C2D40F0))), t0);
    HIE_fn_bLoadIdentity();
    t0 = FUN_8c05689e(a4);
    if ((t0 & 0x200000) != 0) {
        u0 = FUN_8c0388ea();
        u1 = (((struct o38_float *)(a4))->v);
        u2 = FUN_8c084808();
        FUN_8c0388c0((u2 * u1));
        t0 = (a6 & 0xFFFFFFF7);
        t1 = 0x1;
        t2 = 0x0;
        u1 = u0;
    } else {
        t0 = a6;
        t1 = 0x0;
        t2 = 0xF8000000;
        if (((*(int *)((a4 + 0x2C))) & 8) == 0) {
            u0 = FUN_8c0388ea();
            FUN_8c0388c0(((((struct o38_float *)(a4))->v)));
            t0 = (a6 & 0xFFFFFFF7);
            t1 = 0x1;
            t2 = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    FUN_8c038bec(a7, (t0 | t2));
    if ((unsigned char)t1 != 0) {
        FUN_8c0388c0(u1);
    }
    return HIE_fn_bPopMatrix();
}

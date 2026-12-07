/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o30_float { char p[0x30]; float v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o40_ushort { char p[0x40]; unsigned short v; };

struct o42_ushort { char p[0x42]; unsigned short v; };

struct o44_int { char p[0x44]; int v; };

struct o44_ushort { char p[0x44]; unsigned short v; };

struct o46_ushort { char p[0x46]; unsigned short v; };

struct o48_int { char p[0x48]; int v; };

struct o48_uint { char p[0x48]; unsigned int v; };

struct o4C_short { char p[0x4C]; short v; };

struct o4E_short { char p[0x4E]; short v; };

struct o50_int { char p[0x50]; int v; };

struct o54_short { char p[0x54]; short v; };

struct o58_int { char p[0x58]; int v; };

struct o5C_int { char p[0x5C]; int v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o70_short { char p[0x70]; short v; };

struct o72_short { char p[0x72]; short v; };

struct o74_int { char p[0x74]; int v; };

struct o78_int { char p[0x78]; int v; };

struct o7C_int { char p[0x7C]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8C_int { char p[0x8C]; int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oAC_int { char p[0xAC]; int v; };

struct oBC_int { char p[0xBC]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oF8_int { char p[0xF8]; int v; };

extern int FUN_0c187a88();

int FUN_8c0128be(int, int, int);

int FUN_8c012acc(int);

int FUN_8c012b78(int, int, int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c03c460(void);

int FUN_8c049540(int);

int FUN_8c04a8b8(int);

int fn_vMakeCharacterReact(int, int, int, int, int, int);

int FUN_8c050ce0(int);

int PLA_fn_bSkipCurrentFrame(int);

int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);

int GAM_fn_vSectInfoTestChangeSectorForCharacter(int);

int FUN_8c05689e(int);

int FUN_8c0585d0(int);

int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_bPopMatrix(void);

int HIE_fn_hForceGetSuperObjectNextBrother(int);

int HIE_fn_hForceGetSuperObjectPrevBrother(int);

extern int HIE_fn_vPushMatrix();

int HIE_fn_vComputeNewRelativeMatrix(int);

int HIE_fn_vRefreshHierarchy(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c06d5ba(int, int, int, int);

int FUN_8c06d5ea(int, int, int, int);

int FUN_8c06d606(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c075be0(int, int, int, int, int, int, int);

int FUN_8c084190(int);

int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);

int GEO_vGetPointOfObject(int, int, int);

int MEC_vImposeRotationVector(int, int, int, int);

int MEC_fn_vRoundVector(int, float);

int FUN_8c0d06a2(void);

int buCalcCRC(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int sprintf(int, int, int, int, int, int);

int fn_vTreatDynamicHierarchy(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c039640(int a4, int a5, int a6, int a7);

int CAM_fn_p_stSetIAFlags(int a4, int a5, int a6, int a7);

int fn_vTreatCharactersInSector(int a4);

int DCLoad_LoadFix(int a4, int a5, int a6, int a7);

int fn_p_stChangePersoHorizSighting(int a4, int a5, int a6, int a7);

int fn_p_stCode4LitAxeZDx(int a4, int a5, int a6, int a7, float f4);

int MEC_fn_vInertiaCoeff(int a4, int a5, int a6, float f4, float f5, float f6, float f7);

int buMakeBackupFileImage(int a4, int a5);

int FUN_8c04834a(int a4, int a5);

int FUN_8c0659e0(int a4);

int FUN_8c07f2c0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int fn_p_stColorFunction(int a4, int a5, int a6, int a7);

int FUN_8c09850a(void);

int FUN_8c039640(int a4, int a5, int a6, int a7)
{
    int stk[601];
    register int t0;
    register int t3;
    register int t11;
    register int t12;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t40;
    register int t54;

    t0 = (((struct o10_int *)0x8C0C54DC)->v);
    *(int *)((int)stk + 12) = (t0 + 0x1);
    *(int *)((int)stk + 8) = 0x8C0B9798;
    sprintf((((int)stk + 8) + 0xC), a5, a6, a7, 0x8C0B9798, (t0 + 0x1));
    *(int *)((int)stk + 4) = 0x8C0B97B0;
    *(int *)((int)stk + 0) = 0x8C0B97A4;
    sprintf((((int)stk + 8) + 0x1C), 0x0, 0x0, 0x0, 0x8C0B97A4, 0x8C0B97B0);
    t3 = FUN_8c0128be((((int)stk + 16) + 0x4), (((int)stk + 8) + 0x1C), (0x114 + ((int)stk + 16)));
    if (t3 != 0) {
        (((struct o0_uint *)0x8C0C54DC)->v) = 0x0;
    } else {
        (((struct o0_uint *)0x8C0C54DC)->v) = 0x8C143AC4;
        FUN_8c012b78((0x114 + ((int)stk + 16)), 0x312, 0x8C143AC4);
        *(unsigned char *)(((int)stk + 16)) = (*(signed char *)((((((struct o0_int *)0x8C0C54DC)->v)) + 0x0)));
        FUN_8c012b78((0x114 + ((int)stk + 16)), (unsigned char)(*(signed char *)(((int)stk + 16))), ((((struct o0_int *)0x8C0C54DC)->v)));
        t11 = (((struct o0_int *)0x8C0C54DC)->v);
        t12 = t11;
        if ((*(int *)0x8C0BDBF4) == 2) {
            t12 = (0x3200 + t11);
        }
        FUN_8c012b78((0x114 + ((int)stk + 16)), 0x12C00, t12);
        FUN_8c012acc((0x114 + ((int)stk + 16)));
        if ((*(int *)0x8C0BDBF4) == 2) {
            t17 = 0x0;
            for (;;) {
                t18 = (((struct o0_int *)0x8C0C54DC)->v);
                t19 = 0x50;
                t20 = ((((((((int)(((float)t17 * 240.0f) / 280.0f) << 2) + (int)(((float)t17 * 240.0f) / 280.0f)) << 2) << 2) + 0xC80) << 2) + t18);
                t21 = ((((((t17 << 2) + t17) << 2) << 2) << 2) + t18);
                for (;;) {
                    t22 = *(int *)((t20 + 0x0));
                    t20 = (t20 + 0x4);
                    t19 = (t19 - 1);
                    *(unsigned int *)((t21 + 0x0)) = t22;
                    t21 = (t21 + 0x4);
                    if (t19 == 0) {
                        break;
                    }
                }
                t17 = (t17 + 0x1);
                if (!(280.0f > (float)t17)) {
                    break;
                }
            }
        }
        t40 = FUN_8c0128be(0x8C0B97B8, (((int)stk + 8) + 0x1C), (0x114 + ((int)stk + 16)));
        if (t40 == 0) {
            FUN_8c012b78((0x114 + ((int)stk + 16)), 0x312, 0x8C1598C4);
            *(unsigned char *)(((int)stk + 16)) = (*(signed char *)0x8C1598C4);
            FUN_8c012b78((0x114 + ((int)stk + 16)), (unsigned char)(*(signed char *)(((int)stk + 16))), 0x8C1598C4);
            FUN_8c012b78((0x114 + ((int)stk + 16)), 0x1C20, 0x8C1598C4);
            FUN_8c012acc((0x114 + ((int)stk + 16)));
        } else {
            (((struct o0_uint *)0x8C0C54DC)->v) = 0x0;
        }
    }
    t54 = (((struct o10_int *)0x8C0C54DC)->v);
    (((struct o10_uint *)0x8C0C54DC)->v) = (t54 + 0x1);
    if ((t54 + 0x1) == 4) {
        (((struct o10_uint *)0x8C0C54DC)->v) = 0x0;
    }
    (((struct o4_uint *)0x8C0C54DC)->v) = 0xFF;
    return (t54 + 0x1);
}


int FUN_8c04834a(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = *(short *)((a5 + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    *(float *)((a4 + 0x0)) = (u1 / u0);
    t0 = *(short *)(((a5 + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o4_float *)(a4))->v) = (u1 / u0);
    t0 = *(short *)((((a5 + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o8_float *)(a4))->v) = (u1 / u0);
    t0 = *(short *)(((((a5 + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o10_float *)(a4))->v) = (u1 / u0);
    t0 = *(short *)((((((a5 + 0x2) + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o4_float *)((a4 + 0x10)))->v) = (u1 / u0);
    t0 = *(short *)(((((((a5 + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o8_float *)((a4 + 0x10)))->v) = (u1 / u0);
    t0 = *(short *)((((((((a5 + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o20_float *)(a4))->v) = (u1 / u0);
    t0 = *(short *)(((((((((a5 + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)((short)t0 - 16384);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o4_float *)((a4 + 0x20)))->v) = (u1 / u0);
    t0 = *(short *)((((((((((a5 + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x2) + 0x0));
    u0 = 128.0f;
    u1 = (float)(int)(0xFFFFC000 + (short)t0);
    if ((int)(short)t0 < (int)0x21FC) {
        u0 = 4096.0f;
        u1 = (float)(short)t0;
    }
    (((struct o8_float *)((a4 + 0x20)))->v) = (u1 / u0);
    return 0x8;
}

int FUN_8c0659e0(int a4)
{
    if (a4 == 0) {
        return 0x8C0BB718;
    }
    if (a4 == -1) {
        return 0x8C0BB71C;
    }
    if (a4 == 0xFFFFFF00) {
        return 0x8C0BB724;
    }
    if (a4 == -127) {
        return 0x8C0BB738;
    }
    if (a4 == -125) {
        return 0x8C0BB748;
    }
    if (a4 == 0xFFFFFF01) {
        return 0x8C0BB758;
    }
    if (a4 == 0xFFFFFF03) {
        return 0x8C0BB764;
    }
    if (a4 == 0xFFFFFF04) {
        return 0x8C0BB770;
    }
    if (a4 == 0xFFFFFF05) {
        return 0x8C0BB77C;
    }
    if (a4 == 0xFFFFFF06) {
        return 0x8C0BB78C;
    }
    if (a4 == 0xFFFFFF07) {
        return 0x8C0BB798;
    }
    if (a4 == 0xFFFFFF08) {
        return 0x8C0BB7A8;
    }
    if (a4 == 0xFFFFFF09) {
        return 0x8C0BB7B8;
    }
    if (a4 == 0xFFFFFF0A) {
        return 0x8C0BB7C8;
    }
    if (a4 == 0xFFFFFF0B) {
        return 0x8C0BB7D8;
    }
    if (a4 == 0xFFFFFF10) {
        return 0x8C0BB7E8;
    }
    if (a4 == 0xFFFFFF40) {
        return 0x8C0BB7F0;
    }
    if (a4 == 0xFFFFFF41) {
        return 0x8C0BB800;
    }
    if (a4 == 0xFFFFFF20) {
        return 0x8C0BB810;
    }
    if (a4 == 0xFFFFFF21) {
        return 0x8C0BB820;
    }
    if (a4 == 0xFFFF0000) {
        return 0x8C0BB834;
    }
    return 0x8C0BB840;
}

int FUN_8c07f2c0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    register int t1;
    register float u2;
    register float u5;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register float u35;
    register int t38;
    register int t42;
    register float u46;
    register float u49;
    register float u52;
    register int t54;
    register float u56;
    register float u60;
    register int t62;
    register float u14;
    register float u15;
    register float u16;
    register int t31;
    register float u32;
    register float u33;
    register float u34;

    t29 = *(int *)0x8C143AB0;
    t1 = *(signed char *)0x8C0C806E;
    u2 = (((struct o20_float *)(t29))->v);
    if ((t1 == 0) && (t26 = *(signed char *)0x8C0C4654, t26 != 0)) {
        u5 = (((struct o0_float *)0x8C0C4658)->v);
        u14 = ((((((struct o14_float *)(t29))->v)) + u5) * 510.0f);
        u15 = (((((struct o1C_float *)(t29))->v)) + u5);
        u16 = ((((((struct o18_float *)(t29))->v)) + u5) * 510.0f);
    } else {
        t26 = t1;
        u14 = (((((struct o14_float *)(t29))->v)) * 510.0f);
        u15 = ((((struct o1C_float *)(t29))->v));
        u16 = (((((struct o18_float *)(t29))->v)) * 510.0f);
    }
    u18 = (((struct o30_float *)(t29))->v);
    u19 = (((struct o24_float *)(t29))->v);
    u20 = (((struct o28_float *)(t29))->v);
    u21 = (((struct o2C_float *)(t29))->v);
    t22 = *(int *)(((int)_builtin_get_gbr() + 52));
    t23 = *(int *)(((int)_builtin_get_gbr() + 56));
    t24 = 0x8C07F430;
    t25 = 0x8C0C806E;
    t27 = a4;
    t28 = a5;
    t30 = a7;
    u35 = 510.0f;
    for (;;) {
        t38 = (short)t27 != 0;
        t27 = (t27 - 1);
        if (t38) {
            t24 = (*(int *)(((int)_builtin_get_gbr() + 16)));
            t29 = (*(short *)((t28 + 0x0)));
            t25 = (*(int *)((t24 + 0x0)));
            t26 = t29;
            t42 = t29;
            t29 = (t29 << 2);
            u32 = (u19 * 510.0f);
            t29 = (t29 << 2);
            u35 = u14;
            t24 = (*(int *)(((int)_builtin_get_gbr() + 60)));
            t31 = t24;
            t31 = (t31 + t29);
            u34 = (*(float *)((t31 + 0x0)));
            t24 = 0x4;
            u46 = u35;
            u46 = u46 + u32 * u34;
            u35 = u46;
            u34 = (*(float *)((t31 + t24)));
            u32 = (u20 * 510.0f);
            t24 = 0x8;
            t29 = (int)u35;
            u35 = u16;
            u49 = u35;
            u49 = u49 + u32 * u34;
            u35 = u49;
            u34 = (*(float *)((t31 + t24)));
            u32 = (u21 * 510.0f);
            t30 = (int)u35;
            u35 = (u15 * 510.0f);
            u52 = u35;
            u52 = u52 + u32 * u34;
            u35 = u52;
            t24 = 0xC;
            u34 = (*(float *)((t31 + t24)));
            t24 = 0x4;
            u32 = (u18 * 510.0f);
            t54 = ((((t42 << 1) + t26) << 2) + t25);
            t26 = ((((t42 << 1) + t26) << 2) + t25);
            t25 = (int)u35;
            u35 = (u2 * 510.0f);
            u56 = u35;
            u56 = u56 + u32 * u34;
            u35 = u56;
            u34 = ((((struct o24_float *)0x8C0C4658)->v));
            u32 = 2.5f;
            t31 = (int)u35;
            u35 = (*(float *)((t54 + 0x0)));
            u60 = u35;
            u60 = u60 + u32 * u34;
            u35 = u60;
            u34 = (*(float *)((t26 + t24)));
            t24 = 0x8C2CB938;
            u35 = (u35 + u34);
            u35 = (u35 * 40.7436638f);
            t62 = (int)u35;
            u35 = 0.0f;
            u33 = (*(float *)((((t62 & 0xFF) << 2) + t24)));
            if (u33 > u35) {
                u33 = (u33 * 50.0f);
                t24 = (*(short *)((t28 + 0x0)));
                t24 = (t24 << 2);
                *(unsigned int *)((t23 + t24)) = (((unsigned char)(int)u33 << 16) | 0x0);
            } else {
                t24 = (*(short *)((t28 + 0x0)));
                t24 = (t24 << 2);
                *(unsigned int *)((t23 + t24)) = 0x0;
            }
            if ((int)t29 > (int)0xFF) {
                t29 = 0xFF;
            } else {
                if ((int)t29 < 0) {
                    t29 = 0x0;
                }
            }
            if ((int)t30 > (int)0xFF) {
                t30 = 0xFF;
            } else {
                if ((int)t30 < 0) {
                    t30 = 0x0;
                }
            }
            if ((int)t25 > (int)0xFF) {
                t25 = 0xFF;
            } else {
                if ((int)t25 < 0) {
                    t25 = 0x0;
                }
            }
            if ((int)t31 > (int)0xFF) {
                t31 = 0xFF;
            } else {
                if ((int)t31 < 0) {
                    t31 = 0x0;
                }
            }
            t31 = (t31 << 16);
            t24 = (*(short *)((t28 + 0x0)));
            t28 = (t28 + 0x2);
            t31 = (t31 << 8);
            t29 = (t29 << 16);
            t31 = (t31 | t29);
            t30 = (t30 << 8);
            t31 = (t31 | t30);
            t31 = (t31 | t25);
            t24 = (t24 << 2);
            *(unsigned int *)((t22 + t24)) = t31;
            continue;
        }
        break;
    }
    return t24;
}

int FUN_8c09850a(void)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;
    int t8;

    t4 = (((struct o0_int *)0x8C0C9458)->v);
    t5 = (((struct o4_int *)0x8C0C9458)->v);
    t6 = (((struct o8_int *)0x8C0C9458)->v);
    t7 = 0x0;
    if ((t4 + t5) != t6) {
        t7 = 0x1;
    }
    t8 = t7;
    if ((int)t4 > (int)0x8) {
        t8 = 0x1;
    }
    t7 = t8;
    if ((int)t5 > (int)0x38) {
        t7 = 0x1;
    }
    t8 = t7;
    if ((int)t6 > (int)0x3C) {
        t8 = 0x1;
    }
    t7 = t8;
    if ((int)t4 < 0) {
        t7 = 0x1;
    }
    t4 = t7;
    if ((int)t5 < 0) {
        t4 = 0x1;
    }
    t5 = t4;
    if ((int)t6 < 0) {
        t5 = 0x1;
    }
    t4 = 0x3C;
    if (t5 == 1) {
        t6 = (((struct o20_int *)0x8C0C9458)->v);
        (((struct o20_uint *)0x8C0C9458)->v) = (t6 + 0x1);
        t4 = (t6 + 0x1);
    }
    t6 = t4;
    t4 = t5;
    t5 = 0x0;
    for (;;) {
        t7 = *(int *)((((t5 << 8) + 0x8C2E2CD8) + 0x4));
        t8 = (((struct oF8_int *)(((t5 << 8) + 0x8C2E2CD8)))->v);
        if ((t7 != 0) && (t7 != 4)) {
            if ((*(int *)(((((t8 << 2) << 2) + 0x8C2E6CD8) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t8 << 2) << 2) + 0x8C2E6CD8) + 0x4))) == t5) && (t0 = *(int *)(((((t8 << 2) << 2) + 0x8C2E6CD8) + 0x0)), t0 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0C9458)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0C9458)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C2E2CD8)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C2E2CD8) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) == t5) && (t1 = *(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x0)), t1 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0C9458)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0C9458)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C2E2CD8)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C2E2CD8) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) == t5) && (t2 = *(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x0)), t2 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0C9458)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0C9458)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C2E2CD8)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C2E2CD8) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x4))) == t5) && (t3 = *(int *)(((((t7 << 2) << 2) + 0x8C2E6CD8) + 0x0)), t3 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0C9458)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0C9458)->v) = t6;
        }
        if ((int)t5 < (int)0x8) continue;
        break;
    }
    if (t4 == 1) {
        (((struct o20_uint *)0x8C0C9458)->v) = (((((struct o20_int *)0x8C0C9458)->v)) + 0x1);
    }
    return t4;
}

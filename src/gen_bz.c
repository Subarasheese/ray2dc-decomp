/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o28_float { char p[0x28]; float v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o32_short { char p[0x32]; short v; };

struct o32_ushort { char p[0x32]; unsigned short v; };

struct o34_float { char p[0x34]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o50_int { char p[0x50]; int v; };

struct o68_uint { char p[0x68]; unsigned int v; };

struct o72_short { char p[0x72]; short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o838_int { char p[0x838]; int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c01297c(int, int);

int FUN_8c012b02(int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c038d42(int);

int FUN_8c04695a(int);

int FUN_8c046e08(int);

int FUN_8c046ef0(int);

int FUN_8c0473a0(int, int, float);

int FUN_8c04c84a(void);

int FUN_8c0568e8(int);

int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);

int GMT_fn_b_ulIsValid(int);

int FUN_8c05a40e(int);

int FUN_8c05cdf8(void);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c064e90(int);

int FUN_8c067440(int, int);

int FUN_8c0678e0(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c0721b8(int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int);

int GLI_xSetLightState(int, int);

int GLI_xSetLightColor(int, int);

int GLI_vSetLightNearFar(int, float, float);

int FUN_8c07ca80(void);

int FUN_8c07cd40(void);

int FUN_8c07cfa0(void);

int FUN_8c07d160(void);

int FUN_8c07d2c0(void);

int FUN_8c07d420(void);

int FUN_8c07d4da(void);

int FUN_8c07d600(void);

int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);

int GEO_vSetPointOfObject(int, int, int);

int GEO_vGetPointOfObject(int, int, int);

int GEO_vEndModifyObject2(int);

int GEO_vGetNormalOfGeometricObjectElement(int, int, int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int FUN_8c08ebae(int);

int MEC_fn_vSetPlatformLink(int, int, int);

int MEC_fn_vCutPlatformLink(int, int);

int FUN_8c090d60(int, int);

int FUN_8c090dac(int, int);

int MEC_fn_bCeilObstacle(int, int);

int MEC_fn_hGetFatherActor(int);

int HIE_bIntersectSegmentWithSuperObject(int, int, int, int);

int FUN_8c0d06a2(void);

int FUN_8c0e9a6c(void);

extern float _builtin_sqrtf(float);

float _in_exps(float);

float _in_ldexps(int, float);

float _in_logs(float);

int clear_file(int, int);

int direntry(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmyiGetPALExtRatio(int);

int open_file_handle(void);

int search_dir(int, int, int);

int search_free_dir(int);

int set_vmstime(int, int);

int buIsFormat(int, int, int, int);

int vmsfs_unmount(int);

int vmsio_ismount(int);

int vmsio_isready(int);

int MEC_fn_vBasePlatformManagement(int a4, int a5);

int fn_p_stFixePositionZDx(int a4, int a5, int a6, int a7);

float FUN_8c07d948(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c01eb80(int a4, int a5, int a6);

int FUN_8c01ff20(int a4, int a5, int a6);

int FUN_8c06ba0e(int a4, int a5, int a6, int a7);

int FUN_8c09df18(int a4, int a5, int a6, int a7);

int FUN_8c0aafa0(int a4, int a5, int a6, int a7);

int CAM_fn_vCineinfoInit(int a4, int a5);

int HIE_bIntersectSegmentWithFirstSuperObject(int a4, int a5, int a6, int a7, int a8, int a9);

int fn_p_stGameMaterialFunction(int a4, int a5, int a6);

float FUN_8c07d800(int a4, int a5, float f4, float f5, float f6, float f7);

float FUN_8c0813c0(int a4, int a5, int a6);

int FUN_8c07d698(int a4);

int kmyGetDefaultFilterMode(int a4, int a5, int a6, int a7);

int FUN_8c0e772a(int a4, int a5, int a6, int a7);

int FUN_8c01e320(int a4, int a5, int a6);

int FUN_8c039e00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);

int GEO_p_stAllocElementSpheres(int a4);

int GEO_vCreateObjectListOfParallelBox(int a4, int a5, float f4, float f5);

float _in_pows(float f4, float f5);

int fn_p_stSetLight(int a4, int a5, int a6, int a7);

int GEO_p_stAllocElementAlignedBoxes(int a4);

float FUN_8c07d948(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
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

    t1 = *(int *)0x8C143AB0;
    if (((*(signed char *)0x8C0C806E) == 0) && (t0 = *(signed char *)0x8C0C4654, t0 != 0)) {
        u0 = *(float *)0x8C0C4658;
        u1 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
        u2 = (((((struct o1C_float *)(t1))->v)) + u0);
        u3 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = (((((struct o14_float *)(t1))->v)) * 510.0f);
        u2 = ((((struct o1C_float *)(t1))->v));
        u3 = (((((struct o18_float *)(t1))->v)) * 510.0f);
    }
    u0 = (((struct o20_float *)(t1))->v);
    t0 = 0xFF;
    if ((int)(int)(u0 * 510.0f) > (int)0xFF) {
    } else {
        t2 = (int)(u0 * 510.0f);
        if ((int)(int)(u0 * 510.0f) < 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    u0 = (((struct o24_float *)(t1))->v);
    u4 = (((struct o28_float *)(t1))->v);
    u5 = (((struct o2C_float *)(t1))->v);
    t2 = *(int *)(((int)_builtin_get_gbr() + 52));
    t3 = *(int *)(((int)_builtin_get_gbr() + 60));
    t4 = t3;
    t5 = 0x8C0C806E;
    t6 = a4;
    t7 = t1;
    t1 = a7;
    t8 = t2;
    t2 = t3;
    u6 = 510.0f;
    for (;;) {
        t3 = (short)t6 == 0;
        t6 = (t6 - 1);
        if (t3) {
            break;
        }
        u8 = (*(float *)((t2 + 0x0)));
        t4 = 0x4;
        u6 = u1;
        u7 = (u0 * 510.0f);
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        u8 = (*(float *)((t2 + t4)));
        t4 = 0x8;
        u7 = (u4 * 510.0f);
        t3 = (int)u6;
        u6 = u3;
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        u8 = (*(float *)((t2 + t4)));
        u7 = (u5 * 510.0f);
        t7 = t3;
        t3 = (int)u6;
        u6 = (u2 * 510.0f);
        u9 = u6;
        u9 = u9 + u7 * u8;
        u6 = u9;
        t1 = t3;
        t5 = (int)u6;
        if ((int)t7 > (int)0xFF) {
            t7 = 0xFF;
        } else {
            if ((int)t7 < 0) {
                t7 = 0x0;
            }
        }
        if ((int)t1 > (int)0xFF) {
            t1 = 0xFF;
        } else {
            if ((int)t1 < 0) {
                t1 = 0x0;
            }
        }
        if ((int)t5 > (int)0xFF) {
            t5 = 0xFF;
        } else {
            if ((int)t5 < 0) {
                t5 = 0x0;
            }
        }
        t1 = (t1 << 8);
        t7 = (t7 << 16);
        t7 = (t7 | t1);
        t7 = (t7 | t5);
        t7 = (t7 | ((t0 << 16) << 8));
        *(unsigned int *)((t8 + 0x0)) = t7;
        t2 = (t2 + 0x10);
        t8 = (t8 + 0x4);
    }
    return u7;
}

int FUN_8c01eb80(int a4, int a5, int a6)
{
    int stk[9];
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register int t12;
    register float u21;
    register float u22;
    register float u34;
    register float u35;
    register int t38;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if ((*(signed char *)0x8C0C466C) != 0) {
    } else {
        (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
        (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
        *(unsigned int *)0x8C0C4644 = (*(int *)(((int)stk + 0)));
        u8 = (((struct o0_float *)0x8C01EDEC)->v);
        u9 = (((struct o4_float *)0x8C01EDEC)->v);
        u10 = (((struct o8_float *)0x8C01EDEC)->v);
        u11 = (((struct o10_float *)0x8C01EDEC)->v);
        t12 = 0xA;
        for (;;) {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u9) / u11)) + u8);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u9) / u11)) + u8);
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u10) / u11)) + u10);
            u21 = (((struct o18_float *)0x8C01EDEC)->v);
            u22 = (((float)(FUN_8c0686d0()) * ((((struct o14_float *)0x8C01EDEC)->v))) / u11);
            *(float *)(((int)stk + 8)) = (u22 + u21);
            FUN_8c01a7e0(0x21001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), ((((struct o20_float *)(((int)stk + 0)))->v)), (u22 + u21), (u22 + u21));
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u9) / u11)) + u8);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u9) / u11)) + u8);
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * u10) / u11)) + u10);
            u34 = (((struct o18_float *)0x8C01EDEC)->v);
            u35 = (((float)(FUN_8c0686d0()) * ((((struct o14_float *)0x8C01EDEC)->v))) / u11);
            *(float *)(((int)stk + 4)) = (u35 + u34);
            t38 = FUN_8c01a7e0(0x21001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), ((((struct o20_float *)(((int)stk + 0)))->v)), (u35 + u34), (u35 + u34));
            t12 = (t12 - 2);
            if (t12 == 0) {
                break;
            }
        }
        t39 = t38;
    }
    return t39;
}

int FUN_8c01ff20(int a4, int a5, int a6)
{
    int stk[9];
    register int t0;
    register int t10;
    register float u19;
    register float u30;
    register int t32;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = 0x0;
    for (;;) {
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
    t10 = 0x8;
    for (;;) {
        *(float *)(((int)stk + 4)) = (((((float)(FUN_8c0686d0()) * 0.0199999996f) / 32767.0f)) + 0.0399999991f);
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        u19 = *(float *)(((int)stk + 4));
        FUN_8c01a7e0(0x5001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), 0.5f, u19, u19);
        *(float *)(((int)stk + 8)) = (((((float)(FUN_8c0686d0()) * 0.0199999996f) / 32767.0f)) + 0.0399999991f);
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = (((((float)(FUN_8c0686d0()) * 6.0f) / 32767.0f)) + -3.0f);
        u30 = *(float *)(((int)stk + 8));
        t32 = FUN_8c01a7e0(0x5001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), 0.5f, u30, u30);
        t10 = (t10 - 2);
        if (t10 == 0) {
            break;
        }
    }
    return t32;
}

int FUN_8c06ba0e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;

    t0 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        t1 = (int)(*(float *)((a6 + 0x0)));
    } else {
        t1 = (*(int *)((a6 + 0x0)));
    }
    t2 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u0 = (*(float *)((a6 + 0x0)));
    } else {
        u0 = (float)(*(int *)((a6 + 0x0)));
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u1 = (*(float *)((a6 + 0x0)));
    } else {
        u1 = (float)(*(int *)((a6 + 0x0)));
    }
    if (t1 != 1) {
        if (t1 != 2) {
            if (t1 != 3) {
                if (t1 != 4) {
                    if (t1 != 5) {
                        t2 = 0x0;
                        if (t1 != 6) {
                        } else {
                            t1 = 0x0;
                            if ((*(signed char *)0x8C0C42AC) != 0) {
                                t1 = 0x1;
                            }
                            t2 = t1;
                        }
                        t1 = t2;
                    } else {
                        t2 = 0x0;
                        if ((*(int *)0x8C0BDBF4) == 3) {
                            t2 = 0x1;
                        }
                        t1 = t2;
                    }
                    t2 = t1;
                } else {
                    if (u0 == 1.0f) {
                        t1 = (*(int *)0x8C0C7634);
                    } else {
                        if (u1 == 1.0f) {
                            *(unsigned int *)0x8C0C7634 = 0x1;
                        } else {
                            *(unsigned int *)0x8C0C7634 = 0x0;
                        }
                        t1 = 0x0;
                    }
                    t2 = t1;
                }
                t1 = t2;
            } else {
                t1 = (*(int *)0x8C0C6B2C);
            }
            t2 = t1;
        } else {
            t2 = (FUN_8c04c84a());
        }
        t1 = t2;
    } else {
        t2 = 0x0;
        if ((*(int *)0x8C0C5ACC) != 0) {
        } else {
            t3 = FUN_8c05cdf8();
            t4 = FUN_8c067440((*(int *)(((t3 << 2) + 0x8C0BB6E8))), 0x8C0BBB0C);
            t2 = 0x2;
            if (t4 == 0) {
            } else {
                t4 = FUN_8c0678e0(t3);
                t3 = 0x1;
                if ((int)t4 < (int)0x2) {
                    t3 = 0x0;
                }
                t2 = t3;
            }
        }
        t1 = t2;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t0;
}

int FUN_8c09df18(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t1;
    register int t13;
    register int t7;
    register int t37;
    register int t22;
    register int t23;
    register int t24;
    register int t25;

    if (a5 == 0) {
        *(float *)((a6 + 0x0)) = 0.0f;
        (((struct o4_float *)(a6))->v) = 0.0f;
        (((struct o8_float *)(a6))->v) = 0.0f;
        *(float *)((a7 + 0x0)) = 0.0f;
        (((struct o4_float *)(a7))->v) = 0.0f;
        (((struct o8_float *)(a7))->v) = 0.0f;
        t37 = 0x8;
    } else {
        t1 = FUN_8c046e08((*(int *)((a4 + 0xC))));
        t13 = a5;
        if ((unsigned char)t1 != 0xFF) {
            t7 = (((struct oA0_int *)((*(int *)(((*(int *)((a5 + 0x4))) + 0x0)))))->v);
            t13 = 0x0;
            if (t7 != 0) {
                t13 = (*(int *)(((((((unsigned short)(unsigned char)t1 << 2) + (unsigned short)(unsigned char)t1) << 2) + t7) + 0x0)));
            }
        }
        POS_fn_vGetTranslationVector((*(int *)((t13 + 0x24))), a7);
        if ((((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x74))) & 0x2) == 0) && ((t22 = *(int *)((a4 + 0xC)), t23 = (((struct o72_short *)(t22))->v), ((unsigned short)t23 & 0x2) == 0) && ((((unsigned char)t1 != 0xFF) || (t24 = *(int *)((t13 + 0x4)), t25 = *(int *)((t24 + 0x8)), t25 != 0)) && ((unsigned char)t1 == 0xFF)))) {
            FUN_8c0473a0((*(int *)((a4 + 0x8))), a6, (*(float *)0x8C2CFF44));
        } else {
            FUN_8c05e6ea(a6, a7);
        }
        FUN_8c05e6ea(((int)stk + 0), ((*(int *)((a4 + 0xC))) + 0xC));
        POS_fn_vRotateVector(((int)stk + 0), (*(int *)((t13 + 0x24))), ((int)stk + 0));
        FUN_8c05e5f4(a6, a6, ((int)stk + 0));
        t37 = (FUN_8c05e5f4(a7, a7, ((int)stk + 0)));
    }
    return t37;
}

int FUN_8c0aafa0(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t4;
    register int t63;
    register int t8;
    register float u17;
    register float u21;
    register float u29;
    register float u30;
    register float u33;
    register float u36;
    register int t38;
    register float u43;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    FUN_8c05e5f4((((int)stk + 12) + 0x18), a4, (*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 8) = (0x8 + a7);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
    *(int *)((int)stk + 0) = 0x3;
    t4 = INT_fn_bIntersectSegmentWithFaceOfGeometricObject(a4, (((int)stk + 0) + 0x24), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), 0x3, (((int)stk + 8) + 0x4), (0x8 + a7));
    t63 = 0x0;
    if ((unsigned char)t4 != 0) {
        POS_fn_vMulMatrixVertex((((int)stk + 12) + 0xC), (*(int *)0x8C141124), a4);
        if ((int)(*(short *)(((int)stk + 12))) > 0) {
            t8 = 0x0;
            for (;;) {
                POS_fn_vMulMatrixVertex(((a7 + 0x8) + (((((short)t8 << 1) + (short)t8) << 2) << 1)), (*(int *)0x8C141124), ((a7 + 0x8) + (((((short)t8 << 1) + (short)t8) << 2) << 1)));
                u17 = *(float *)(((int)stk + 24));
                u21 = *(float *)(((int)stk + 28));
                u29 = *(float *)(((int)stk + 32));
                u30 = (((struct o8_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v);
                u33 = ((u21 - ((((struct o4_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v))) * (u21 - ((((struct o4_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v))));
                u33 = u33 + ((u17 - (*(float *)((((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8)) + 0x0))))) * ((u17 - (*(float *)((((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8)) + 0x0)))));
                u36 = (((struct o8_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v);
                t38 = ((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8));
                t8 = (t8 + 0x1);
                u43 = u33;
                u43 = u43 + ((u29 - u36)) * ((u29 - u30));
                (((struct oC_float *)(t38))->v) = _builtin_sqrtf(u43);
                if ((int)(short)t8 >= (int)(*(short *)(((int)stk + 12)))) {
                    break;
                }
            }
            _builtin_sqrtf(u43);
        }
        *(unsigned short *)((a7 + 0x4)) = (*(short *)(((int)stk + 12)));
        *(unsigned int *)((a7 + 0x0)) = 0x0;
        t63 = 0x1;
    }
    return t63;
}

float FUN_8c07d800(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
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

    t1 = *(int *)0x8C143AB0;
    if (((*(signed char *)0x8C0C806E) == 0) && (t0 = *(signed char *)0x8C0C4654, t0 != 0)) {
        u0 = *(float *)0x8C0C4658;
        u1 = (((((struct o1C_float *)(t1))->v)) + u0);
        u2 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
        u3 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = ((((struct o1C_float *)(t1))->v));
        u2 = (((((struct o18_float *)(t1))->v)) * 510.0f);
        u3 = (((((struct o14_float *)(t1))->v)) * 510.0f);
    }
    u0 = (((struct o20_float *)(t1))->v);
    t0 = 0xFF;
    if ((int)(int)(u0 * 510.0f) > (int)0xFF) {
    } else {
        t2 = (int)(u0 * 510.0f);
        if ((int)(int)(u0 * 510.0f) < 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    u0 = (((struct o24_float *)(t1))->v);
    u4 = (((struct o28_float *)(t1))->v);
    u5 = (((struct o2C_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 52));
    if ((unsigned int)a5 < (unsigned int)(((short)a4 << 1) + a5)) {
        t2 = a5;
        for (;;) {
            t3 = *(short *)((t2 + 0x0));
            t4 = *(int *)(((int)_builtin_get_gbr() + 60));
            u6 = (u0 * 510.0f);
            u7 = u3;
            u7 = u7 + u6 * (*(float *)(((((t3 << 2) << 2) + t4) + 0x0)));
            u6 = (u4 * 510.0f);
            u8 = u2;
            u8 = u8 + u6 * ((((struct o4_float *)((((t3 << 2) << 2) + t4)))->v));
            u6 = (u5 * 510.0f);
            u9 = (u1 * 510.0f);
            u9 = u9 + u6 * ((((struct o8_float *)((((t3 << 2) << 2) + t4)))->v));
            t3 = 0xFF;
            if ((int)(int)u7 > (int)0xFF) {
            } else {
                t4 = (int)u7;
                if ((int)(int)u7 < 0) {
                    t4 = 0x0;
                }
                t3 = t4;
            }
            t4 = 0xFF;
            if ((int)(int)u8 > (int)0xFF) {
            } else {
                t5 = (int)u8;
                if ((int)(int)u8 < 0) {
                    t5 = 0x0;
                }
                t4 = t5;
            }
            t5 = 0xFF;
            if ((int)(int)u9 > (int)0xFF) {
            } else {
                t6 = (int)u9;
                if ((int)(int)u9 < 0) {
                    t6 = 0x0;
                }
                t5 = t6;
            }
            t6 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            *(unsigned int *)((t1 + (t6 << 2))) = ((((t3 << 16) | (t4 << 8)) | t5) | ((t0 << 16) << 8));
            if ((unsigned int)t2 >= (unsigned int)(((short)a4 << 1) + a5)) {
                break;
            }
        }
        u0 = (u5 * 510.0f);
    }
    return u0;
}

float FUN_8c0813c0(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((((struct o18_float *)(a5))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * (*(float *)((a5 + 0x0)));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o4_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((((struct o8_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = u1;
    u0 = (((((struct o18_float *)(a5))->v)) * ((((struct o8_float *)((a6 + 0xC)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0xC)))->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a5 + 0x0))) * ((((struct oC_float *)(a6))->v));
    (((struct oC_float *)(a4))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)((a6 + 0xC)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0xC)))->v)) * ((((struct o4_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + ((((struct o4_float *)(a5))->v)) * ((((struct oC_float *)(a6))->v));
    (((struct o4_float *)((a4 + 0xC)))->v) = u1;
    u0 = (((((struct o8_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)((a6 + 0xC)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0xC)))->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + ((((struct o8_float *)(a5))->v)) * ((((struct oC_float *)(a6))->v));
    (((struct o8_float *)((a4 + 0xC)))->v) = u1;
    u0 = (((((struct o18_float *)(a5))->v)) * ((((struct o8_float *)((a6 + 0x18)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0x18)))->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a5 + 0x0))) * ((((struct o18_float *)(a6))->v));
    (((struct o18_float *)(a4))->v) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)((a6 + 0x18)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0x18)))->v)) * ((((struct o4_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + ((((struct o4_float *)(a5))->v)) * ((((struct o18_float *)(a6))->v));
    (((struct o4_float *)((a4 + 0x18)))->v) = u1;
    u0 = (((((struct o8_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)((a6 + 0x18)))->v)));
    u0 = u0 + ((((struct o4_float *)((a6 + 0x18)))->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    u1 = (((struct o8_float *)(a5))->v);
    u2 = u0;
    u2 = u2 + u1 * ((((struct o18_float *)(a6))->v));
    (((struct o8_float *)((a4 + 0x18)))->v) = u2;
    return u1;
}

int FUN_8c07d698(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(signed char *)0x8C0C806E;
    if (((signed char)t0 & 2) != 0) {
        FUN_8c038d42(a4);
        if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
            return FUN_8c07cfa0();
        }
        return FUN_8c07d160();
    }
    t1 = *(int *)(((int)_builtin_get_gbr() + 16));
    if (((*(signed char *)0x8C0C806C) != 0) && ((signed char)t0 == 0)) {
        u0 = (((struct o34_float *)(t1))->v);
        (((struct o34_float *)(t1))->v) = (u0 + 42.0f);
        FUN_8c038d42(a4);
        (((struct o34_float *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v) = u0;
        if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
            return FUN_8c07ca80();
        }
        return FUN_8c07cd40();
    }
    t0 = *(signed char *)0x8C20AE78;
    if (((t0 == 1) && ((0x80000000 & a4) == 0)) || (((t0 == 2) && ((0x80000000 & a4) != 0)) || (t0 == 3))) {
        u0 = (((struct o34_float *)(t1))->v);
        u1 = u0;
        u1 = u1 + ((1.0f + 1.0f)) * (((((((struct o0_float *)0x8C20B0C8)->v)) + ((((struct o4_float *)0x8C20B0C8)->v))) + ((((struct o8_float *)0x8C20B0C8)->v))));
        (((struct o34_float *)(t1))->v) = u1;
        FUN_8c038d42(0x8C20B0C8);
        (((struct o34_float *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v) = u0;
        if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
            return FUN_8c07d2c0();
        }
        return FUN_8c07d420();
    }
    FUN_8c038d42(a4);
    if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
        return FUN_8c07d4da();
    }
    return FUN_8c07d600();
}

int FUN_8c01e320(int a4, int a5, int a6)
{
    int stk[12];
    register float u11;
    register float u12;
    register float u14;
    register int t52;
    register float u15;
    register float u16;
    register float u17;
    register float u19;
    register int t20;
    register float u21;
    register float u22;
    register float u24;
    register float u29;
    register float u32;
    register int t33;
    register float u34;
    register float u35;
    register float u36;
    register float u38;
    register float u40;
    register float u41;
    register float u43;
    register float u44;
    register float u45;
    float s1;

    *(unsigned int *)(((int)stk + 0)) = a6;
    (((struct o24_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x24) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x24)))->v)) + ((((struct o0_float *)0x8C01E500)->v)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o24_float *)(((int)stk + 0)))->v));
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x24)))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x24) + 0x4)))->v));
    (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x18) + 0x4);
    u11 = (((struct o4_float *)((((int)stk + 0) + 0x18)))->v);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x18);
    u12 = (((struct o18_float *)(((int)stk + 0)))->v);
    u14 = (u12 * u12);
    u14 = u14 + (-u11) * (-u11);
    t52 = 0x8C01E504;
    s1 = _builtin_sqrtf(u14);
    if (!(((((struct o4_float *)0x8C01E500)->v)) > s1)) {
        u15 = (((struct o8_float *)0x8C01E500)->v);
        u16 = (((struct oC_float *)0x8C01E500)->v);
        u17 = (((struct o10_float *)0x8C01E500)->v);
        u19 = (((struct o18_float *)0x8C01E500)->v);
        t20 = *(int *)(((int)stk + 8));
        u21 = (((struct o24_float *)(((int)stk + 0)))->v);
        u22 = (((float)(FUN_8c0686d0()) * u16) / u17);
        u24 = ((*(float *)((t20 + 0x0))) * (u22 + u19));
        (((struct o24_float *)(((int)stk + 0)))->v) = (u21 + (u24 - (((-u11) * (u15 / s1)))));
        u29 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * (u22 + u19));
        (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)) + (u29 - ((u12 * (u15 / s1)))));
        u32 = (((struct o18_float *)0x8C01E500)->v);
        t33 = *(int *)(((int)stk + 8));
        u34 = (((struct oC_float *)(((int)stk + 0)))->v);
        u35 = (((float)(FUN_8c0686d0()) * u16) / u17);
        u36 = *(float *)((t33 + 0x0));
        u38 = ((-u11) * (u15 / s1));
        u38 = u38 + ((u35 + u32)) * u36;
        (((struct oC_float *)(((int)stk + 0)))->v) = (u34 + u38);
        u40 = (((struct o4_float *)((((int)stk + 0) + 0xC)))->v);
        u41 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
        u43 = (u12 * (u15 / s1));
        u43 = u43 + ((u35 + u32)) * u41;
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (u40 + u43);
        u44 = (((struct o1C_float *)0x8C01E500)->v);
        u45 = (((struct o20_float *)0x8C01E500)->v);
        FUN_8c01a7e0(0x30005100, (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), u44, ((((struct o0_float *)0x8C01E500)->v)), u45);
        t52 = (FUN_8c01a7e0(0x30005100, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), u44, ((((struct o0_float *)0x8C01E500)->v)), u45));
    } else {
        s1;
        s1;
    }
    return t52;
}


float _in_pows(float f4, float f5)
{
    int stk[1];
    register int t1;
    int t13;
    register int t16;
    int t28;
    register float u30;
    register float u120;
    register float u33;
    int t36;
    register float t42;
    register float t43;
    register float t44;
    int t45;
    register float u51;
    register float t67;
    register float u105;
    register float u90;
    register float u76;
    register float u61;

    *(float *)(((int)stk + 0)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 0))) < 0) {
        t1 = 0x8;
    }
    t13 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t13 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 0))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t13 = t1;
            if (f4 != f4) {
                t13 = (t1 | 0x1);
            }
        }
    }
    *(float *)(((int)stk + 0)) = f5;
    t16 = 0x0;
    if ((int)(*(int *)(((int)stk + 0))) < 0) {
        t16 = 0x8;
    }
    t28 = (t16 | 0x4);
    if (f5 == 0.0f) {
    } else {
        t28 = (t16 | 0x2);
        if (((*(int *)(((int)stk + 0))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t28 = t16;
            if (f5 != f5) {
                t28 = (t16 | 0x1);
            }
        }
    }
    u30 = (((struct o0_float *)0x8C0BD640)->v);
    u120 = u30;
    if (((t13 | t28) & 0x1) == 0) {
        if ((t13 & 0x4) != 0) {
            u33 = u30;
            if ((0xC & t28) != 0) {
            } else {
                u33 = ((((struct o4_float *)0x8C0BD640)->v));
            }
            u105 = u33;
        } else {
            if ((0x4 & t28) != 0) {
                u90 = ((((struct oC_float *)0x8C0BD640)->v));
            } else {
                if ((0x8 & t13) != 0) {
                    *(float *)(((int)stk + 0)) = f5;
                    t36 = *(int *)(((int)stk + 0));
                    if ((int)(t36 & 0x7F800000) < (int)0x4F800000) {
                        *(float *)(((int)stk + 0)) = (float)(int)f5;
                    }
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (0x80000000 & t36));
                    if ((f5 == (*(float *)(((int)stk + 0)))) && ((0x2 & t28) == 0)) {
                        t42 = _in_logs((-f4));
                        t43 = _in_exps((t42 * f5));
                        t44 = _in_ldexps(0xFFFFFFFF, f5);
                        *(float *)(((int)stk + 0)) = t44;
                        t45 = *(int *)(((int)stk + 0));
                        if ((int)(t45 & 0x7F800000) < (int)0x4F800000) {
                            *(float *)(((int)stk + 0)) = (float)(int)t44;
                        }
                        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (0x80000000 & t45));
                        u51 = t43;
                        if (t44 != (*(float *)(((int)stk + 0)))) {
                            u51 = (-t43);
                        }
                        u61 = u51;
                    } else {
                        u61 = ((((struct o0_float *)0x8C0BD640)->v));
                    }
                    u76 = u61;
                } else {
                    t67 = _in_logs(f4);
                    u76 = (_in_exps((t67 * f5)));
                }
                u90 = u76;
            }
            u105 = u90;
        }
        u120 = u105;
    }
    return u120;
}

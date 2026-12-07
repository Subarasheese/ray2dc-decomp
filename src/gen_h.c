/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o10C4_int { char p[0x10C4]; int v; };

struct o12_uchar { char p[0x12]; unsigned char v; };

struct o138_int { char p[0x138]; int v; };

struct o138_uint { char p[0x138]; unsigned int v; };

struct o13C_uint { char p[0x13C]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o140_int { char p[0x140]; int v; };

struct o140_uint { char p[0x140]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uchar { char p[0x1C]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o48_ushort { char p[0x48]; unsigned short v; };

struct o50_ushort { char p[0x50]; unsigned short v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o7C_int { char p[0x7C]; int v; };

struct o7C_uint { char p[0x7C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_int { char p[0x80]; int v; };

struct o80_uint { char p[0x80]; unsigned int v; };

struct o84_short { char p[0x84]; short v; };

struct oAC_int { char p[0xAC]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC8_int { char p[0xC8]; int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c010ab8(void);

int FUN_8c010ae0(void);

int FUN_8c010fa0(int);

int GLI_xSetMaterialTexture(int, int);

int FUN_8c011de0(int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int SND_fn_vKillObjectSound2(int, int);

int SND_fn_vDestroyMicroSound(int);

int FUN_8c0199c4(int);

int fn_v3dDataSetBrainComputationFrequency(int, int);

int FUN_8c044212(int);

int fn_vChangeEngineMode(int);

int FUN_8c046ec0(int, int, int, int);

int FUN_8c047ede(int);

int FUN_8c0480a0(int, int);

int fn_vCollSetFreeInitValueSAI(int);

int fn_h_DynamRealAlloc(void);

int fn_v_DynamicAlloc(int, int, int, int);

int fn_v_DynamicFree(int);

int FUN_8c04c31e(int);

int FUN_8c04c3fe(int);

int FUN_8c04c61c(void);

int FUN_8c04dbc0(void);

int fn_ulLightSizeOf(void);

int fn_vLightFreeInitValueSAI(int);

int FUN_8c050ba0(int);

int FUN_8c050c0a(int, float, float, float);

int fn_vMSSoundFreeInitValueSAI(int);

int fn_h_MSWayRealAlloc(void);

int FUN_8c052e80(int, int, int);

int PLA_fn_vDesInitAllChildOfCharacter(int, int);

int GAM_pc_fn_p_stAllocLinkedHolder(void);

int FUN_8c05d0ca(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e8c4(int, int, int);

int SND_fn_vStopSnd(int, int, int, int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c065166(int);

int FUN_8c065f4c(void);

int FUN_8c068580(int, int, int);

int FUN_8c0686b8(int, int, int);

int FUN_8c071640(int);

int FUN_8c0721b8(int);

int FUN_8c0739a0(int, int, int);

int FUN_8c073a4a(int, int, int);

int FUN_8c073abc(int, int, int);

int FUN_8c073b40(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int GLI_xCreateLight(int, int);

int FUN_8c080880(int);

int FUN_8c0808ba(void);

int FUN_8c08268c(int, int, int);

int FUN_8c082a82(int);

int FUN_8c094484(void);

int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);

int FUN_8c09c344(void);

int FUN_8c09d048(int, int, int, int);

int FUN_8c09d894(int);

int FUN_8c0cf070(void);

int FUN_8c0cf088(int);

int FUN_8c0d6fc8(int, int);

int _add(int, int, int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

int _lsft(int, int);

int _lsfts(int, int, int);

int gdFsDaGetInfo(int, int);

int gdFsReopenHn(int, int, int, int);

int get_data(int);

int kmyRegisterBGPlane(int);

int make_header(int, int);

int mpdrv_clear_deviceinfo(int);

int mpdrv_make_deviceinfo(int, int, int);

int mpdrv_swaplong(int, int);

int syBtExit(void);

int buIsReady(int);

int fn_vDesinitInactivePerso(void);

int fn_p_stSetComputationFrequency(int a4, int a5, int a6, int a7);

int FUN_8c027902(int a4, int a5, int a6, float f4);

int FUN_8c055360(int a4, int a5, float f4, float f5);

int FUN_8c0709fe(int a4, int a5, int a6);

int FUN_8c04cbee(void);

int fn_vDesactiveAnObject(int a4);

int FUN_8c09f9ca(int a4, int a5, int a6, int a7);

int FUN_8c0305b8(int a4, int a5, int a6, int a7);

int fn_vDynamAlloc(int a4);

int fn_vMSWayAlloc(int a4);

int fn_vSectInfoAlloc(int a4);

float FUN_8c05e40c(int a4, int a5);

int CAM_fn_p_stForceNormalState(int a4, int a5, int a6, int a7);

int fn_p_stNullVector(int a4, int a5, int a6, int a7);

int fn_p_stListEnsembleProcedure(int a4, int a5, int a6, int a7);

int FUN_8c0662cc(int a4);

int FUN_8c0723e0(int a4, int a5);

int FUN_8c089510(int a4);

int FUN_8c095440(int a4, int a5, int a6, int a7);

int FUN_8c09d518(int a4);

int FUN_8c0b5bcc(int a4, int a5, int a6, int a7);

int FUN_8c0d3818(int a4);

int sdSetHostCmd(int a4, int a5, int a6, int a7);

int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7);

float FUN_8c03ac56(int a4);

int fn_vCollSetFree(int a4);

int fn_vDynamFree(int a4);

int fn_vRemoveAllMicros(void);

int FUN_8c05b160(void);

int fn_p_stCode4VitesseHorizontaleDuPerso(int a4, int a5, int a6);

int fn_p_stTractionFactorProcedure(int a4, int a5, int a6, int a7);

int FUN_8c088fa0(int a4, int a5);

int SAI_fn_hCreateAListEntry(void);

int FUN_8c011040(int a4);

int FUN_8c011ec0(int a4, int a5, int a6, float f4);

int fn_vBrainFree(int a4);

int fn_vMicroFree(int a4);

int fn_h_LightRealAlloc(void);

int fn_vLightFree(int a4);

int PLA_fn_vStopCurrentMorphAnim(int a4);

int fn_vSectInfoFree(int a4);

int FUN_8c06db7a(int a4, int a5, int a6);

int FUN_8c080920(int a4);

int FUN_8c082d38(int a4, int a5, int a6, int a7);

int FUN_8c099456(int a4, int a5);

int gdFsReqDrvStatG(int a4, int a5, int a6, int a7);

int FUN_8c0e18a6(int a4, int a5, int a6, int a7);

int FUN_8c0e215e(int a4, int a5, int a6, int a7);

int FUN_8c027902(int a4, int a5, int a6, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = *(int *)0x8C0C4BF8;
    t3 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)t2) {
        t4 = 0x0;
        if ((*(int *)0x8C140830) != a4) {
            t5 = 0x0;
            t6 = 0x0;
            for (;;) {
                t6 = (t6 + 0x1);
                if (((unsigned int)t6 < (unsigned int)t2) && (t0 = t6, t0 = (t0 << 2), t0 = (t0 << 2), t1 = *(int *)((t0 + 0x8C140830)), t5 = t1, t5 != a4)) continue;
                break;
            }
            t4 = t6;
        }
        t0 = 0x8C140830;
        t3 = t4;
    }
    t1 = t0;
    if ((int)t3 < (int)0xA) {
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C140830) + 0x0)) = a4;
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C140830) + 0x4)) = a5;
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C140830) + 0x8)) = a6;
        (((struct oC_float *)((((t3 << 2) << 2) + 0x8C140830)))->v) = f4;
        t1 = 0xC;
    }
    if (t3 == (*(int *)0x8C0C4BF8)) {
        *(unsigned int *)0x8C0C4BF8 = ((*(int *)0x8C0C4BF8) + 0x1);
    }
    t0 = t1;
    if ((*(int *)(((((t3 << 2) << 2) + 0x8C140830) + 0x8))) == 0) {
        t2 = t1;
        if ((unsigned int)t3 < (unsigned int)((*(int *)0x8C0C4BF8) - 1)) {
            t1 = t3;
            for (;;) {
                t4 = FUN_0c187a88((((t1 << 2) << 2) + 0x8C140830), ((((t1 << 2) << 2) + 0x8C140830) + 0x10), 0x10, t3);
                t1 = (t1 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)((*(int *)0x8C0C4BF8) - 1)) {
                    break;
                }
            }
            t2 = t4;
        }
        *(unsigned int *)0x8C0C4BF8 = ((*(int *)0x8C0C4BF8) - 1);
        t0 = t2;
    }
    return t0;
}

int FUN_8c055360(int a4, int a5, float f4, float f5)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t24;
    register int t13;
    register int t5;
    register int t6;
    register int t7;
    register int t34;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t3 = *(int *)(((*(int *)((t1 + 0x4))) + 0x0));
    t24 = 0x0;
    if (t3 != 0) {
        (((struct o0_float *)0x8C2D1500)->v) = 1.0f;
        (((struct o4_float *)0x8C2D1500)->v) = 0.0f;
        (((struct o8_float *)0x8C2D1500)->v) = 0.0f;
        (((struct oC_float *)0x8C2D1500)->v) = 0.0f;
        (((struct o10_float *)0x8C2D1500)->v) = 1.0f;
        (((struct o14_float *)0x8C2D1500)->v) = 0.0f;
        (((struct o18_float *)0x8C2D1500)->v) = 0.0f;
        (((struct o1C_float *)0x8C2D1500)->v) = 0.0f;
        (((struct o20_float *)0x8C2D1500)->v) = 1.0f;
        t13 = 0x0;
        if ((int)((short)a5 + 0x1) <= (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
            t5 = 0x0;
            t6 = ((short)a5 + 0x1);
            for (;;) {
                t7 = FUN_8c08268c(t3, t6, ((int)stk + 0));
                if (t7 != 0) {
                    FUN_8c05e8c4(0x8C2D1500, 0x8C2D1500, ((int)stk + 0));
                    t5 = 0x1;
                }
                t6 = (t6 + 0x1);
                if ((int)t6 > (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
                    break;
                }
            }
            t13 = t5;
        }
        t24 = t13;
    }
    t34 = 0x0;
    if ((unsigned char)t24 != 0) {
        t34 = 0x8C2D1500;
    }
    return t34;
}

int FUN_8c0709fe(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0xFFFFFFFF;
    if ((a4 != 0) && (a5 != 0)) {
        t1 = *(int *)((a4 + 0x0));
        t2 = 0x0;
        if (t1 != 0) {
            t2 = (*(int *)((t1 + 0x0)));
        }
        t3 = 0xFFFFFFFF;
        if (t1 != 0) {
            t4 = t2;
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) == a5) {
                    break;
                }
                t2 = t4;
                if (t2 != 0) {
                    t4 = (*(int *)((t2 + 0x0)));
                } else {
                    t4 = 0x0;
                }
                if (t2 == 0) {
                    return 0xFFFFFFFF;
                }
            }
            if ((*(int *)((t2 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x4)) = (*(int *)((t2 + 0x4)));
            }
            if ((*(int *)((t2 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t2 + 0x4))) + 0x0)) = (*(int *)((t2 + 0x0)));
            }
            if ((*(int *)((t2 + 0x8))) != 0) {
                t1 = *(int *)((t2 + 0x8));
                *(unsigned int *)((t1 + 0x8)) = ((*(int *)((t1 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t2 + 0x8))) + 0x0))) == t2) {
                    *(unsigned int *)(((*(int *)((t2 + 0x8))) + 0x0)) = (*(int *)((t2 + 0x0)));
                }
                if ((*(int *)(((*(int *)((t2 + 0x8))) + 0x4))) == t2) {
                    *(unsigned int *)(((*(int *)((t2 + 0x8))) + 0x4)) = (*(int *)((t2 + 0x4)));
                }
            }
            *(unsigned int *)((t2 + 0x0)) = 0x0;
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x8)) = 0x0;
            FUN_8c071640(t2);
            t3 = 0x0;
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c04cbee(void)
{
    int stk[6];
    register int t0;
    register int t3;
    register int t5;
    register int t7;
    register int t29;
    register int t18;
    register int t19;
    register int t20;

    t0 = (((struct o4_int *)0x8C2D0F38)->v);
    if (t0 != 0) {
        t3 = *(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x0)));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
        t5 = *(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0xC));
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x8)));
        *(unsigned int *)((((int)stk + 0) + 0xC)) = t5;
        t7 = *(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x14));
        *(unsigned int *)((((int)stk + 0) + 0x10)) = (*(int *)((((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + 0x8C2D05D8) + 0x10)));
        *(unsigned int *)((((int)stk + 0) + 0x14)) = t7;
    }
    FUN_8c09d048(0x8C2D05D8, 0x64, 0x18, 0x8C04CBB2);
    t29 = 0xB64;
    if (((((struct o4_int *)0x8C2D0F38)->v)) != 0) {
        if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2D0F38)->v))) {
            t18 = 0x8C2D05D8;
            t19 = 0x0;
            for (;;) {
                t20 = FUN_8c068580(t18, ((int)stk + 0), 0x18);
                if (t20 == 0) {
                    (((struct o4_uint *)0x8C2D0F38)->v) = (t19 + 0x1);
                }
                t19 = (t19 + 0x1);
                t18 = (t18 + 0x18);
                if ((unsigned int)t19 >= (unsigned int)((((struct o0_int *)0x8C2D0F38)->v))) {
                    break;
                }
            }
        }
        t29 = 0xB60;
    }
    return t29;
}

int FUN_8c09f9ca(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t8;
    register int t11;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t9;
    int t10;
    int t21;
    int t31;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t2 = FUN_8c047ede((*(int *)(((*(int *)((a7 + 0x4))) + 0x14))));
    t11 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x0));
    t8 = (FUN_8c05e612((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), a4));
    for (;;) {
        if (t11 == 0) {
            t8 = 0x0;
            return t8;
        }
        t16 = *(int *)((t11 + 0x0));
        t17 = *(int *)((t16 + 0x4));
        t18 = *(int *)((t17 + 0x14));
        t19 = *(int *)((t17 + 0x4));
        if (t18 != 0) {
            t10 = 0x8C047EDE;
            t8 = (FUN_8c047ede(t18));
            t9 = (unsigned char)t2;
            t8 = (unsigned char)t8;
            if (t8 != t9) {
                if ((t19 != 0) && (t21 = *(int *)((t19 + 0x20)), t9 = t21, t10 = 0x2000000, (t9 & t10) != 0)) {
                    t8 = (*(int *)((t16 + 0x10)));
                    if (t8 != 0) {
                        t8 = (HIE_bDetectIntersectSegmentWithSuperObject(a4, (((int)stk + 0) + 0xC), t16));
                        t8 = (unsigned char)t8;
                        if (t8 != 0) {
                            break;
                        }
                        t11 = (*(int *)((t11 + 0x4)));
                        continue;
                    }
                    t11 = (*(int *)((t11 + 0x4)));
                    continue;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t8 = (*(int *)((t16 + 0x10)));
            if (t8 != 0) {
                t8 = (HIE_bDetectIntersectSegmentWithSuperObject(a4, (((int)stk + 0) + 0xC), t16));
                t8 = (unsigned char)t8;
                if (t8 != 0) {
                    break;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t11 = (*(int *)((t11 + 0x4)));
            continue;
        }
        if ((t19 != 0) && (t31 = *(int *)((t19 + 0x20)), t9 = t31, t10 = 0x2000000, (t9 & t10) != 0)) {
            t8 = (*(int *)((t16 + 0x10)));
            if (t8 != 0) {
                t8 = (HIE_bDetectIntersectSegmentWithSuperObject(a4, (((int)stk + 0) + 0xC), t16));
                t8 = (unsigned char)t8;
                if (t8 != 0) {
                    break;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t11 = (*(int *)((t11 + 0x4)));
            continue;
        }
        t11 = (*(int *)((t11 + 0x4)));
    }
    return 0x1;
}

int FUN_8c0305b8(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 8));
    if (t3 != 0x210) {
        if (t3 != 0x211) {
        } else {
            FUN_8c04c31e(t4);
        }
    } else {
        if (t4 == 60) {
            FUN_8c010ae0();
        } else {
            FUN_8c010ab8();
        }
        *(unsigned int *)0x8C0C540C = 0x1;
    }
    return (*(int *)(((int)stk + 4)));
}

float FUN_8c05e40c(int a4, int a5)
{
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
    register float u10;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o8_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x8)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u6 = (((struct o8_float *)((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u9 = (u5 * u7);
    *(float *)((a4 + 0x0)) = (((u4 * u8)) - u9);
    u9 = (u1 * u8);
    (((struct o4_float *)(a4))->v) = (((u2 * u7)) - u9);
    u9 = (u2 * u4);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((u1 * u5)) - u9);
    u9 = (u5 * u6);
    u10 = (((u3 * u8)) - u9);
    u10 = -u10;
    (((struct o8_float *)(((a4 + 0x4) + 0x4)))->v) = u10;
    u9 = (u2 * u6);
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x8)))->v) = (((u0 * u8)) - u9);
    u8 = (u0 * u5);
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u2 * u3)) - u8);
    u2 = (u4 * u6);
    (((struct o8_float *)((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v) = (((u3 * u7)) - u2);
    u2 = (u0 * u7);
    u5 = (u1 * u3);
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v) = (((u1 * u6)) - u2);
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u0 * u4)) - u5);
    return u10;
}

int FUN_8c0662cc(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = 0x0;
    if ((((((struct o0_int *)0x8C0C75D0)->v)) != 0) && (t0 = (((struct oC_int *)0x8C0C75D0)->v), t0 != 0)) {
        t0 = 0x0;
        if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
            t2 = 0x0;
            t3 = 0x8C0BB6E8;
            t4 = 0x8C2DCDC4;
            for (;;) {
                t5 = *(int *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                t6 = buIsReady(t5);
                t5 = *(int *)((t4 + 0x8));
                t4 = (t4 + 0x5C);
                if (t6 != t5) {
                    t2 = 0x1;
                }
                t5 = *(int *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                t6 = buIsReady(t5);
                t5 = *(int *)((t4 + 0x8));
                t4 = (t4 + 0x5C);
                if (t6 != t5) {
                    t2 = 0x1;
                }
                t5 = *(int *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                t6 = buIsReady(t5);
                t5 = *(int *)((t4 + 0x8));
                t4 = (t4 + 0x5C);
                if (t6 != t5) {
                    t2 = 0x1;
                }
                t5 = *(int *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                t6 = buIsReady(t5);
                t5 = *(int *)((t4 + 0x8));
                t4 = (t4 + 0x5C);
                if (t6 != t5) {
                    t2 = 0x1;
                }
                if ((unsigned int)t3 >= (unsigned int)0x8C0BB708) {
                    break;
                }
            }
            t0 = t2;
        }
        if (t0 != 0) {
            FUN_8c065f4c();
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0723e0(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = *(signed char *)((a4 + 0x0));
    u0 = (((struct o0_float *)0x8C0724C0)->v);
    u1 = (((struct o4_float *)0x8C0724C0)->v);
    u2 = 0.0f;
    if (0.0f > (float)(unsigned char)t0) {
    } else {
        u3 = ((float)(unsigned char)t0 * u0);
        if ((float)(unsigned char)t0 > u1) {
            u3 = 1.0f;
        }
        u2 = u3;
    }
    *(float *)((a5 + 0x0)) = u2;
    t0 = *(signed char *)((a4 + 0x1));
    u2 = 0.0f;
    if (0.0f > (float)(unsigned char)t0) {
    } else {
        u3 = ((float)(unsigned char)t0 * u0);
        if ((float)(unsigned char)t0 > u1) {
            u3 = 1.0f;
        }
        u2 = u3;
    }
    (((struct o4_float *)(a5))->v) = u2;
    t0 = *(signed char *)((a4 + 0x2));
    u2 = 0.0f;
    if (0.0f > (float)(unsigned char)t0) {
    } else {
        u3 = ((float)(unsigned char)t0 * u0);
        if ((float)(unsigned char)t0 > u1) {
            u3 = 1.0f;
        }
        u2 = u3;
    }
    (((struct o8_float *)(a5))->v) = u2;
    t0 = *(signed char *)((a4 + 0x3));
    u2 = 0.0f;
    if (0.0f > (float)(unsigned char)t0) {
    } else {
        u3 = ((float)(unsigned char)t0 * u0);
        if ((float)(unsigned char)t0 > u1) {
            u3 = 1.0f;
        }
        u2 = u3;
    }
    (((struct oC_float *)(a5))->v) = u2;
    return 0xC;
}

int FUN_8c089510(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((0x8C2E2574 + ((short)a4 << 2)))) + 0x0))) & 8) != 0) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c095440(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) {
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0)) = 0x0;
        if ((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x4))) != 0) {
            SND_fn_vStopSnd((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x20))), a5, a6, a7);
        }
        t0 = 0x7C;
        if (((((struct o7C_int *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v)) != 0) {
            t1 = ((int (*)(int, int, int, int))(((((struct o7C_int *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v))))(((((struct o80_int *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v)), a5, a6, a7);
            (((struct o7C_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v) = 0x0;
            (((struct o80_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C)))->v) = 0x0;
            t0 = 0x80;
        }
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0)) = 0x0;
        *(unsigned int *)(((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x10))) + 0x0)) = 0x0;
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x1C)) = 0xFFFFFFFF;
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x20)) = 0xFFFFFFFF;
        t1 = t0;
    }
    return t1;
}

int FUN_8c09d518(int a4)
{
    int stk[1];
    register int t7;
    register int t8;
    register int t22;
    register int t50;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t7 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
        t8 = 0x0;
        if (t7 != 0) {
            t8 = (*(int *)((t7 + 0x0)));
        }
        if (t7 != 0) {
            for (;;) {
                if ((*(int *)((t7 + 0x0))) != 0) {
                    *(unsigned int *)(((*(int *)((t7 + 0x0))) + 0x4)) = (*(int *)((t7 + 0x4)));
                }
                if ((*(int *)((t7 + 0x4))) != 0) {
                    *(unsigned int *)(((*(int *)((t7 + 0x4))) + 0x0)) = (*(int *)((t7 + 0x0)));
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    t22 = *(int *)((t7 + 0x8));
                    *(unsigned int *)((t22 + 0x8)) = ((*(int *)((t22 + 0x8))) - 1);
                    if ((*(int *)(((*(int *)((t7 + 0x8))) + 0x0))) == t7) {
                        *(unsigned int *)(((*(int *)((t7 + 0x8))) + 0x0)) = (*(int *)((t7 + 0x0)));
                    }
                    if ((*(int *)(((*(int *)((t7 + 0x8))) + 0x4))) == t7) {
                        *(unsigned int *)(((*(int *)((t7 + 0x8))) + 0x4)) = (*(int *)((t7 + 0x4)));
                    }
                }
                *(unsigned int *)((t7 + 0x0)) = 0x0;
                *(unsigned int *)((t7 + 0x4)) = 0x0;
                *(unsigned int *)((t7 + 0x8)) = 0x0;
                FUN_8c09d894(t7);
                t7 = t8;
                if (t7 != 0) {
                    t8 = (*(int *)((t7 + 0x0)));
                } else {
                    t8 = 0x0;
                }
                if (t7 == 0) {
                    break;
                }
            }
        }
        t50 = FUN_8c064eb8(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t50;
}

int FUN_8c0b5bcc(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t7;
    register int t8;
    int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (int)((int)(a6 + 0x1) / (int)0x5);
    FUN_0c187a88((((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((a4 - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1), a7);
    _lsfts((((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1), 0x2);
    _add(((a4 - ((t0 + 0x1) << 1)) + 0x8), (((((int)stk + 0) + 0x4) - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1));
    t5 = _lsft(((a4 - ((t0 + 0x1) << 1)) + 0x8), ((t0 + 0x1) << 1));
    if (a5 != 0) {
        t7 = ((*(int *)(((int)stk + 0))) + 0x7);
        t8 = 0x0;
        t9 = 0x7;
        t10 = a5;
        for (;;) {
            t11 = *(signed char *)((t7 + 0x0));
            t8 = (t8 + ((unsigned char)t11 + t10));
            *(unsigned char *)((t7 + 0x0)) = t8;
            t8 = (unsigned short)t8;
            if (((int)t8 >= (int)0x100) && (t9 = (t9 - 1), t12 = ((unsigned char)t11 + t10), t10 = 0x0, t13 = ((int)t8 >= (int)0x100), t8 = 0x1, t7 = (t7 - 1), (int)(unsigned short)t9 >= 0)) continue;
            break;
        }
    }
    return t5;
}

float FUN_8c03ac56(int a4)
{
    int stk[1];
    register float u11;
    register float u14;
    register float u17;
    register float u22;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u5;

    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 2) != 0) {
        u5 = ((((struct o4_float *)0x8C20B084)->v));
    } else {
        u5 = ((((struct o0_float *)0x8C20B084)->v));
    }
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o2C_float *)0x8C20B084)->v)) + ((((struct o4_float *)(a4))->v))) + ((((struct o8_float *)(a4))->v))) + u5);
    u11 = *(float *)((a4 + 0x0));
    u14 = u11;
    u14 = u14 + ((((struct o0_float *)0x8C20B0C8)->v)) * (*(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o30_float *)0x8C20B084)->v)) + u11) + ((((struct o8_float *)(a4))->v))) + u5);
    u17 = (((struct o4_float *)(a4))->v);
    u22 = u17;
    u22 = u22 + ((((struct o4_float *)0x8C20B0C8)->v)) * (*(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o34_float *)0x8C20B084)->v)) + u17) + (*(float *)((a4 + 0x0)))) + u5);
    u25 = *(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2)));
    u26 = (((struct o8_float *)0x8C20B0C8)->v);
    u27 = (((struct o8_float *)(a4))->v);
    *(float *)((a4 + 0x0)) = u14;
    u28 = u27;
    u28 = u28 + u26 * u25;
    (((struct o4_float *)(a4))->v) = u22;
    (((struct o8_float *)(a4))->v) = u28;
    return u26;
}

int FUN_8c05b160(void)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = FUN_8c0808ba();
    if (t1 == 0) {
        t2 = FUN_8c0cf070();
        if ((t2 != 6) && (t2 != 7)) {
        } else {
            if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
                t2 = 0x8C0BB6E8;
                for (;;) {
                    t3 = *(int *)((t2 + 0x0));
                    t2 = (t2 + 0x4);
                    FUN_8c065166(t3);
                    t3 = *(int *)((t2 + 0x0));
                    t2 = (t2 + 0x4);
                    FUN_8c065166(t3);
                    if ((unsigned int)t2 >= (unsigned int)0x8C0BB708) {
                        break;
                    }
                }
            }
            t2 = *(signed char *)0x8C123B08;
            if (((unsigned char)t2 != 9) && ((unsigned char)t2 != 2)) {
                FUN_8c010fa0((unsigned char)t2);
                syBtExit();
            } else {
                fn_vChangeEngineMode(0x2);
            }
        }
        *(unsigned char *)0x8C0C67D4 = ((*(signed char *)0x8C0C67D4) + 0x1);
        t2 = *(signed char *)0x8C0C67D4;
        if (((t2 & 7) == 0) && (t0 = *(int *)0x8C0C429C, t0 == 0)) {
            return FUN_8c0cf088(0x8C0C67D4);
        }
        return t2;
    }
    return t1;
}

int FUN_8c088fa0(int a4, int a5)
{
    register int t17;

    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if ((*(int *)(((((short)a4 << 2) + 0x8C2E2544) + 0x0))) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x100C;
            return 0x7FFF;
        }
        t17 = *(short *)(((*(int *)(((((short)a4 << 2) + 0x8C2E2544) + 0x0))) + 0xA));
        if (((short)a5 & (unsigned short)t17) == (unsigned short)t17) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c011040(int a4)
{
    register int t1;
    register float u5;
    register float u8;

    t1 = 0xF0;
    if ((*(int *)0x8C0BDBF4) == 2) {
        t1 = 0x117;
    }
    u5 = ((float)t1 * ((((struct o4_float *)0x8C0C4628)->v)));
    u8 = (float)(int)(u5 * (*(float *)0x8C011168));
    u8 = u8 + ((((struct o0_float *)0x8C0C4628)->v)) * ((float)(a4 - t1));
    return (int)(u8 + (float)t1);
}

int FUN_8c011ec0(int a4, int a5, int a6, float f4)
{
    int stk[4];
    register int t22;
    register int t23;
    register int t11;
    register int t18;
    register int t19;
    register int t12;
    register int t13;
    register int t15;
    int t7;
    register int t32;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(float *)(((int)stk + 12)) = f4;
    (((struct o140_uint *)(a4))->v) = (((((struct o140_int *)(a4))->v)) + 0x1);
    FUN_8c011de0(((int)stk + 0));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 8)));
    t12 = *(int *)(((int)stk + 0));
    (((struct o4_float *)(t12))->v) = (*(float *)(((int)stk + 12)));
    if ((((((struct o140_int *)(a4))->v)) != 1) && (t7 = *(int *)(((int)stk + 4)), t7 != 0)) {
        t13 = (((struct o138_int *)(a4))->v);
        t22 = t13;
        t23 = t13;
        if (t13 != 0) {
            t11 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t11 - 1);
            t18 = t13;
            t19 = t13;
            if (((t11 - 1) + 0x1) != 0) {
                for (;;) {
                    t15 = t13;
                    t13 = (*(int *)((t13 + 0x8)));
                    if (t13 != 0) {
                        t12 = (*(int *)(((int)stk + 4)));
                        t12 = (t12 - 1);
                        *(unsigned int *)(((int)stk + 4)) = t12;
                        t12 = (t12 + 0x1);
                        if (t12 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t18 = t13;
                t19 = t15;
            }
            t22 = t18;
            t23 = t19;
        }
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8)) = t22;
        *(unsigned int *)((t23 + 0x8)) = (*(int *)(((int)stk + 0)));
        t32 = 0x138;
    } else {
        GLI_xSetMaterialTexture(a4, (*(int *)(((int)stk + 8))));
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8)) = ((((struct o138_int *)(a4))->v));
        (((struct o138_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
        (((struct o13C_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
        t32 = 0x13C;
    }
    return t32;
}

int FUN_8c06db7a(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 101) {
        t1 = 0x0;
        if (t0 != 100) {
        } else {
            t1 = FUN_8c04c3fe(t0);
            FUN_8c04dbc0();
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c04c61c());
    }
    *(unsigned int *)((a6 + 0x0)) = t0;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return a5;
}

int FUN_8c080920(int a4)
{
    if (((((struct o4_int *)0x8C0C81C8)->v)) == 1) {
        FUN_8c080880(a4);
        (((struct o4_uint *)0x8C0C81C8)->v) = 0x0;
    }
    (((struct oC_uint *)0x8C2DE328)->v) = (gdFsDaGetInfo(((*(int *)((a4 + 0x0))) + 0x96), ((int)((*(int *)((a4 + 0x4))) + 0x7FF) >> 11)));
    (((struct o14_uint *)0x8C2DE328)->v) = (*(int *)((a4 + 0x4)));
    (((struct o10_uint *)0x8C2DE328)->v) = 0x0;
    (((struct o0_uint *)0x8C2DE328)->v) = (*(int *)0x8C0BC980);
    (((struct o8_uint *)0x8C2DE328)->v) = 0x0;
    (((struct o4_uint *)0x8C2DE328)->v) = 0x0;
    if (((((struct oC_int *)0x8C2DE328)->v)) == 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC984, 0x9D);
    }
    (((struct o0_uint *)0x8C0C81C8)->v) = 0x3;
    return 0x8C2DDB04;
}

int FUN_8c082d38(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x0));
        t1 = 0x0;
        if (t0 != 0) {
            t1 = (*(int *)((t0 + 0x0)));
        }
        if (t0 != 0) {
            t2 = t1;
            t1 = t0;
            for (;;) {
                t0 = *(short *)((t1 + 0xC));
                if ((unsigned short)t0 == (unsigned short)a5) {
                    break;
                }
                t1 = t2;
                if (t1 != 0) {
                    t2 = (*(int *)((t1 + 0x0)));
                } else {
                    t2 = 0x0;
                }
                if (t1 == 0) {
                    return (unsigned short)t0;
                }
            }
            t2 = (unsigned short)t0;
            if ((*(int *)((a4 + 0x8))) != 0) {
                if ((*(int *)((t1 + 0x0))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
                if ((*(int *)((t1 + 0x4))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)((t1 + 0x8))) != 0) {
                    t0 = *(int *)((t1 + 0x8));
                    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                    }
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                    }
                }
                *(unsigned int *)((t1 + 0x0)) = 0x0;
                *(unsigned int *)((t1 + 0x4)) = 0x0;
                *(unsigned int *)((t1 + 0x8)) = 0x0;
                t2 = (FUN_8c082a82(t1));
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c099456(int a4, int a5)
{
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) == 0) {
        *(unsigned int *)0x8C0C9478 = ((*(int *)0x8C0C9478) + 0x1);
    }
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) == 3) {
        *(unsigned int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0)) = 0x0;
        return 0x0;
    }
    return 0x1;
}

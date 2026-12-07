/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o2_short { char p[0x2]; short v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o20_ushort { char p[0x20]; unsigned short v; };

struct o22_ushort { char p[0x22]; unsigned short v; };

struct o234_short { char p[0x234]; short v; };

struct o234_ushort { char p[0x234]; unsigned short v; };

struct o238_uint { char p[0x238]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o240_uint { char p[0x240]; unsigned int v; };

struct o254_int { char p[0x254]; int v; };

struct o254_uint { char p[0x254]; unsigned int v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_float { char p[0x30]; float v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o32_short { char p[0x32]; short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_short { char p[0x4]; short v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o44_int { char p[0x44]; int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o53C_int { char p[0x53C]; int v; };

struct o6_short { char p[0x6]; short v; };

struct o6_uchar { char p[0x6]; unsigned char v; };

struct o66_uchar { char p[0x66]; unsigned char v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o9_uchar { char p[0x9]; unsigned char v; };

struct oA_uchar { char p[0xA]; unsigned char v; };

struct oB_uchar { char p[0xB]; unsigned char v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187d98(int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c04a8b8(int);

int fn_vInsertActorInDynamicHierarchy(int, int);

int FUN_8c04cbee(void);

int FUN_8c04cd4a(void);

int FUN_8c04cffc(int, int);

int FUN_8c055c1a(int);

int FUN_8c0585d0(int);

int fn_bThisTypeFromOneVsThisTypeFromTwo(int, int, int, int);

int FUN_8c05cdf8(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_hGetElementFormFixViewport(int);

int HIE_fn_vIsolate(int);

int HIE_fn_hForceGetSuperObjectNextBrother(int);

int FUN_8c065834(int, int);

int FUN_8c06596e(int, int);

int FUN_8c066280(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c082764(int);

int FUN_8c082782(void);

int FUN_8c082788(int);

int GEO_xGetParallelBoxIndexOfElement(int, int);

int MEC_fn_vUpdateMatrix(int, int);

int FUN_8c0a1248(int, int);

int MEC_fn_vCancelTilt(int);

int COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(int);

int COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(int);

int COL_fn_vCollideStaticElementSpheresWithStaticOctree(int);

int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int, int, int);

int FUN_8c0d4a6c(int);

int FUN_8c0d6fc8(int, int);

extern void _builtin_prefetch(void *);

int _ray2_slow_strcmp1(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmQueryFinishLastTextureDMA(void);

int kmResetRenderer(void);

int kmyConnectInterrupt(int, int, int);

int kmyDeleteNativeBuffer(int, int);

int kmyEnableASyncCopy(int);

int kmyGetPassInfo(int, int, int);

int kmyReleaseFrameBufferHandle(int);

int kmySeparatePassInfo(int, int, int, int, int, int);

int kmySetDMAErrorCallback(int, int);

int sdModuleOpenPort(int, int);

int sdPstmSetBaseVol(int, int);

int sdPstmSetUseCh(int, int, int);

int sdSetHostCmd(int);

int FUN_8c04d0ec(void);

int fn_vFillDynamicHierarchy(int a4, int a5);

int FUN_8c07dc28(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int COL_fn_vCollideStaticElementSpheresWithStaticElements(int a4, int a5, int a6);

int kmBeginPass(int a4);

int FUN_8c09f000(int a4);

int fn_vClearDynamicHierarchy(int a4);

int kmiFLWCTRLInitFLWControl(void);

int FUN_8c01fae0(int a4, int a5, int a6, float f4);

int sdPstmSetPan(int a4, int a5, int a6, int a7);

int fn_vThisTypeVsThisType(int a4, int a5, int a6, int a7, int a8);

int raj_next_part(int a4);

int MEC_vTurnAbsolute(int a4, int a5);

int FUN_8c0cf314(int a4, int a5, int a6);

int fn_p_stTurnPersoProcedure(int a4, int a5, int a6, int a7);

int FUN_8c04539e(int a4, int a5);

int FUN_8c0e2e84(int a4, int a5, Stk2 s);

int fn_p_stCode4VitessePadAnalogique(int a4, int a5, int a6, int a7);

int FUN_8c04d0ec(void)
{
    int stk[8];
    register int t1;
    register int t50;
    register int t3;
    register int t42;
    register int t5;
    register int t6;
    register int t8;
    register int t9;
    register int t10;
    int t11;

    FUN_8c04cd4a();
    t1 = FUN_8c05cdf8();
    t50 = 0x0;
    if ((int)t1 >= 0) {
        t3 = FUN_8c065834((*(int *)(((t1 << 2) + 0x8C0BB6E8))), ((int)stk + 0));
        t42 = 0x0;
        if (t3 == 0) {
            *(unsigned int *)(((int)stk + 4)) = ((t1 << 2) + 0x8C0BB6E8);
            if ((int)(*(int *)(((int)stk + 0))) > 0) {
                t5 = 0x0;
                t6 = 0x8C2D05D8;
                for (;;) {
                    FUN_8c06596e(t5, (((int)stk + 0) + 0x10));
                    t8 = FUN_0c187d98((((int)stk + 0) + 0x10), 0x8C0B9F78, 0x9);
                    if (t8 == 0) {
                        t9 = _ray2_slow_strcmp1((((int)stk + 0) + 0x10), 0x8C0B9F90);
                        if (t9 != 0) {
                            t10 = _ray2_slow_strcmp1((((int)stk + 0) + 0x10), 0x8C0B9FA0);
                            if ((t10 != 0) && (t11 = *(int *)0x8C2D0F38, (unsigned int)t11 < (unsigned int)0x64)) {
                                *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o0_short *)0x8C0B9FBA)->v));
                                *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x2)) = ((((struct o2_short *)0x8C0B9FBA)->v));
                                *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x4)) = ((((struct o4_short *)0x8C0B9FBA)->v));
                                *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x6)) = ((((struct o6_short *)0x8C0B9FBA)->v));
                                FUN_8c066280((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
                                *(unsigned int *)((t6 + 0x0)) = (((((((((((((((((((((unsigned short)(*(short *)(((int)stk + 8))) - 1990) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 10)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 11)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 12)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 13)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 14))));
                                FUN_8c04cffc((t6 + 0x4), (((int)stk + 0) + 0x10));
                                *(unsigned char *)((t6 + 0xD)) = 0x0;
                                t6 = (t6 + 0x18);
                                *(unsigned int *)0x8C2D0F38 = ((*(int *)0x8C2D0F38) + 0x1);
                            }
                        }
                    }
                    t5 = (t5 + 0x1);
                    if ((int)t5 >= (int)(*(int *)(((int)stk + 0)))) {
                        break;
                    }
                }
            }
            FUN_8c04cbee();
            t42 = 0x1;
        }
        t50 = t42;
    }
    return t50;
}

int FUN_8c07dc28(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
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
    register float u10;
    register float u11;

    t1 = *(int *)0x8C143AB0;
    u0 = (((struct o20_float *)(t1))->v);
    if (((*(signed char *)0x8C0C806E) == 0) && (t0 = *(signed char *)0x8C0C4654, t0 != 0)) {
        u1 = *(float *)0x8C0C4658;
        u2 = ((((((struct o18_float *)(t1))->v)) + u1) * 510.0f);
        u3 = (((((struct o1C_float *)(t1))->v)) + u1);
        u4 = ((((((struct o14_float *)(t1))->v)) + u1) * 510.0f);
    } else {
        u2 = (((((struct o18_float *)(t1))->v)) * 510.0f);
        u3 = ((((struct o1C_float *)(t1))->v));
        u4 = (((((struct o14_float *)(t1))->v)) * 510.0f);
    }
    u1 = (((struct o30_float *)(t1))->v);
    u5 = (((struct o24_float *)(t1))->v);
    u6 = (((struct o28_float *)(t1))->v);
    u7 = (((struct o2C_float *)(t1))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 52));
    t2 = *(int *)(((int)_builtin_get_gbr() + 60));
    t3 = t2;
    t4 = 0x8C0C806E;
    t5 = a4;
    t6 = t1;
    t1 = a6;
    t7 = a7;
    t8 = t0;
    t0 = t2;
    u8 = 510.0f;
    for (;;) {
        t2 = (short)t5 == 0;
        t5 = (t5 - 1);
        if (t2) {
            break;
        }
        u9 = (*(float *)((t0 + 0x0)));
        t3 = 0x4;
        u10 = (u5 * 510.0f);
        u8 = u4;
        u11 = u8;
        u11 = u11 + u10 * u9;
        u8 = u11;
        u9 = (*(float *)((t0 + t3)));
        t3 = 0x8;
        u10 = (u6 * 510.0f);
        t2 = (int)u8;
        u8 = u2;
        u11 = u8;
        u11 = u11 + u10 * u9;
        u8 = u11;
        u9 = (*(float *)((t0 + t3)));
        u10 = (u7 * 510.0f);
        t3 = 0xC;
        t1 = t2;
        t2 = (int)u8;
        u8 = (u3 * 510.0f);
        u11 = u8;
        u11 = u11 + u10 * u9;
        u8 = u11;
        u9 = (*(float *)((t0 + t3)));
        u10 = (u1 * 510.0f);
        t4 = t2;
        t2 = (int)u8;
        u8 = (u0 * 510.0f);
        u11 = u8;
        u11 = u11 + u10 * u9;
        u8 = u11;
        t6 = t2;
        t7 = (int)u8;
        if ((int)t1 > (int)0xFF) {
            t1 = 0xFF;
        } else {
            if ((int)t1 < 0) {
                t1 = 0x0;
            }
        }
        if ((int)t4 > (int)0xFF) {
            t4 = 0xFF;
        } else {
            if ((int)t4 < 0) {
                t4 = 0x0;
            }
        }
        if ((int)t6 > (int)0xFF) {
            t6 = 0xFF;
        } else {
            if ((int)t6 < 0) {
                t6 = 0x0;
            }
        }
        if ((int)t7 > (int)0xFF) {
            t7 = 0xFF;
        } else {
            if ((int)t7 < 0) {
                t7 = 0x0;
            }
        }
        t7 = (t7 << 16);
        t1 = (t1 << 16);
        t7 = (t7 << 8);
        t4 = (t4 << 8);
        t7 = (t7 | t1);
        t7 = (t7 | t4);
        t7 = (t7 | t6);
        *(unsigned int *)((t8 + 0x0)) = t7;
        t0 = (t0 + 0x10);
        t8 = (t8 + 0x4);
    }
    return t3;
}

int FUN_8c09f000(int a4)
{
    int stk[6];
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u12;
    float u13;
    register float u14;
    register float u15;
    float u16;

    if ((*(signed char *)((a4 + 0x90))) == 0) {
        FUN_8c05e6ea((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
    } else {
        if (((*(short *)0x8C2CFFA8) & 8) != 0) {
            FUN_8c05e6ea((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
        } else {
            FUN_8c05e612((((int)stk + 0) + 0xC), (a4 + 0x2C), ((*(int *)((a4 + 0x8))) + 0x1C));
            FUN_8c05e612(((int)stk + 0), (a4 + 0x50), ((*(int *)((a4 + 0x8))) + 0x1C));
            if ((((*(float *)(((int)stk + 12))) == 0.0f) && ((u12 = *(float *)(((int)stk + 16)), u12 == 0.0f) && (u13 = *(float *)(((int)stk + 20)), u13 == 0.0f))) || ((u14 = *(float *)(((int)stk + 0)), u14 == 0.0f) && ((u15 = *(float *)(((int)stk + 4)), u15 == 0.0f) && (u16 = *(float *)(((int)stk + 8)), u16 == 0.0f)))) {
                FUN_8c05e6ea((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
            } else {
                u19 = *(float *)(((int)stk + 0));
                u20 = *(float *)(((int)stk + 4));
                u21 = *(float *)(((int)stk + 8));
                u22 = (u20 * u20);
                u22 = u22 + u19 * u19;
                u23 = u22;
                u23 = u23 + u21 * u21;
                u24 = iaFsrra(u23);
                *(float *)(((int)stk + 0)) = (u24 * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 4)) = (u24 * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 8)) = (u24 * (*(float *)(((int)stk + 8))));
                *(float *)(((int)stk + 12)) = ((FUN_8c05e55c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 16)) = ((FUN_8c05e55c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 20)) = ((FUN_8c05e55c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 8))));
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
            }
        }
    }
    FUN_8c05e612((0xAC + a4), (((int)stk + 0) + 0xC), (a4 + 0x20));
    FUN_8c05e6ea((a4 + 0x2C), (((int)stk + 0) + 0xC));
    FUN_8c0a1248(a4, (((int)stk + 0) + 0xC));
    return (FUN_8c05e6ea(((*(int *)((a4 + 0x8))) + 0x1C), (a4 + 0x2C)));
}

int FUN_8c01fae0(int a4, int a5, int a6, float f4)
{
    int stk[13];
    register int t0;
    register float u5;
    register int t46;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register int t13;
    register int t18;
    register float u19;
    register int t23;
    register int t26;
    register int t28;
    register int t31;
    register int t33;
    register float u34;
    register int t37;
    register float u11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 4) + 0x24);
    t0 = *(int *)(((int)stk + 8));
    (((struct o24_float *)(((int)stk + 4)))->v) = (*(float *)((t0 + 0x0)));
    (((struct o4_float *)((((int)stk + 4) + 0x24)))->v) = ((((struct o4_float *)(t0))->v));
    (((struct o4_float *)(((((int)stk + 4) + 0x24) + 0x4)))->v) = ((((struct o4_float *)((t0 + 0x4)))->v));
    u5 = *(float *)(((int)stk + 4));
    t46 = 0x2C;
    if (!(u5 > (*(float *)(((int)stk + 48))))) {
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 4) + 0x18) + 0x4);
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 4) + 0x18) + 0x8);
        t6 = 0x8C01FB70;
        t7 = ((((int)stk + 4) + 0x18) + 0x8);
        t8 = (((((int)stk + 4) + 0x24) + 0x4) + 0x4);
        t9 = 0x2;
        u10 = u5;
        for (;;) {
            if (t9 == 0) {
                break;
            }
            t8 = (*(int *)(((int)stk + 8)));
            t13 = *(int *)(((int)stk + 16));
            u10 = (*(float *)((t8 + 0x0)));
            t8 = (t8 + 0x4);
            *(float *)((t13 + 0x0)) = u10;
            u10 = (*(float *)((t8 + 0x0)));
            t8 = (t8 + 0x4);
            (((struct o4_float *)(t13))->v) = u10;
            (((struct o4_float *)((t13 + 0x4)))->v) = (*(float *)((t8 + 0x0)));
            t6 = (FUN_8c0686d0());
            t18 = t6;
            t6 = 0x8C01FC60;
            u19 = *(float *)((t6 + 0x0));
            t6 = 0x8C01FC64;
            u10 = (float)t18;
            u10 = (u10 * u19);
            u10 = (u10 / 32767.0f);
            u10 = (u10 + (*(float *)((t6 + 0x0))));
            (((struct o2C_float *)(((int)stk + 4)))->v) = (((((struct o2C_float *)(((int)stk + 4)))->v)) + u10);
            t6 = (FUN_8c0686d0());
            t23 = t6;
            t6 = 0x8C01FC68;
            u10 = (float)t23;
            u10 = (u10 * (*(float *)((t6 + 0x0))));
            u10 = (u10 / 32767.0f);
            u10 = (u10 + -2.05999994f);
            (((struct o18_float *)(((int)stk + 4)))->v) = u10;
            t7 = (*(int *)(((int)stk + 20)));
            t26 = t7;
            *(int *)((int)stk + 0) = t26;
            t6 = (FUN_8c0686d0());
            t28 = t6;
            t6 = 0x8C01FC68;
            u10 = (float)t28;
            u10 = (u10 * (*(float *)((t6 + 0x0))));
            u10 = (u10 / 32767.0f);
            u10 = (u10 + -2.05999994f);
            *(float *)((t26 + 0x0)) = u10;
            t7 = (*(int *)(((int)stk + 24)));
            t31 = t7;
            *(int *)((int)stk + 0) = t31;
            t6 = (FUN_8c0686d0());
            t33 = t6;
            t6 = 0x8C01FC6C;
            u34 = *(float *)((t6 + 0x0));
            t6 = 0x8C01FC70;
            u10 = (float)t33;
            u10 = (u10 * u34);
            u10 = (u10 / 32767.0f);
            u10 = (u10 + (*(float *)((t6 + 0x0))));
            *(float *)((t31 + 0x0)) = u10;
            t6 = (FUN_8c0686d0());
            t37 = t6;
            t6 = 0x8C01FC74;
            u10 = (float)t37;
            t7 = 0x8C01A7E0;
            u10 = (u10 * 0.0399999991f);
            u10 = (u10 / 32767.0f);
            u11 = u10;
            u11 = (u11 + 0.0399999991f);
            t8 = 0x2001;
            t6 = (FUN_8c01a7e0(t8, (((int)stk + 4) + 0x24), (((int)stk + 4) + 0x18), (*(int *)(((int)stk + 12))), (*(float *)((t6 + 0x0))), u11, u11));
            t8 = t6;
            t9 = (t9 - 1);
            if (t8 != 0) {
                t7 = (*(int *)((t8 + 0x4)));
                t6 = 0x4C;
                t7 = (t7 | 0x4);
                *(unsigned int *)((t8 + 0x4)) = t7;
                u10 = (*(float *)(((int)stk + 4)));
                *(float *)((t8 + t6)) = u10;
            }
        }
        t46 = t6;
    }
    return t46;
}

int FUN_8c04539e(int a4, int a5)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned char *)(((int)stk + 4)) = v0_1;
    v0_3 = *(int *)(((int)stk + 0));
    v0_0 = (0x8C123B68);
    v0_1 = (v0_3);
    v0_2 = ((unsigned char)(*(signed char *)(((int)stk + 4))));
    if ((v0_3 != 0)) goto L_8C045406;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C045400;
    *(unsigned int *)((v0_0 + 0x0)) = 0xFFFFFFFF;
    L_8C0454FA:;
    return v0_3;
    L_8C045400:;
    *(unsigned int *)((v0_0 + 0x0)) = 0x0;
    goto L_8C0454FA;
    L_8C045406:;
    v0_3 = (v0_1);
    if ((v0_1 != 2)) goto L_8C045422;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C045418;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x1));
    L_8C0454A8:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    goto L_8C0454FA;
    L_8C045418:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFE);
    goto L_8C0454FA;
    L_8C045422:;
    if ((v0_3 != 1)) goto L_8C04543E;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C045434;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x2));
    goto L_8C0454A8;
    L_8C045434:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFD);
    goto L_8C0454FA;
    L_8C04543E:;
    v0_3 = (v0_1);
    if ((v0_1 != 3)) goto L_8C045480;
    if ((v0_2 != 0)) goto L_8C04544E;
    v0_1 = (0x8000);
    L_8C0454EA:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) | v0_1);
    goto L_8C0454FA;
    L_8C04544E:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFF7FFF);
    goto L_8C0454FA;
    L_8C045480:;
    if ((v0_3 != 4)) goto L_8C04549A;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C045490;
    v0_1 = (0x1000);
    goto L_8C0454EA;
    L_8C045490:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFEFFF);
    goto L_8C0454FA;
    L_8C04549A:;
    v0_3 = (v0_1);
    if ((v0_1 != 5)) goto L_8C0454E0;
    if ((v0_2 != 0)) goto L_8C0454AC;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x4));
    goto L_8C0454A8;
    L_8C0454AC:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFB);
    goto L_8C0454FA;
    L_8C0454E0:;
    if ((v0_3 != 6)) goto L_8C0454FA;
    if ((v0_2 != 0)) goto L_8C0454F2;
    v0_1 = (0x400000);
    goto L_8C0454EA;
    L_8C0454F2:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFBFFFFF);
    goto L_8C0454FA;
}

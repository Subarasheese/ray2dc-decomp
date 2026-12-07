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


int kmBeginPass(int a4)
{
    int stk[10];
    register int t1;
    register int t4;
    register int t11;
    register int t12;
    int t25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t26;
    register int t28;

    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x10));
    *(unsigned int *)((a4 + 0x0)) = (0x8C2ECFB8 + (((t1 << 2) + t1) << 2));
    if (((*(int *)(((*(int *)((a4 + 0x8))) + 0x18))) & 4) != 0) {
        for (;;) {
            t4 = kmQueryFinishLastTextureDMA();
            if (t4 == 0) {
                break;
            }
        }
        kmyEnableASyncCopy(0x0);
    }
    t11 = 0x0;
    for (;;) {
        t12 = *(int *)0x8C2ECF48;
        *(unsigned int *)((t11 + (0x8C2ECFB8 + (((t1 << 2) + t1) << 2)))) = (*(int *)((((((((((t12 << 2) + t12) << 2) << 2) << 1) + 0x8C2ED078) + (((t1 << 2) + t1) << 2)) + t11) + 0x0)));
        t11 = (t11 + 0x4);
        if ((unsigned int)t11 >= (unsigned int)0x14) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c0d4a6c(a4));
    kmyGetPassInfo((*(int *)0x8C2ED6E0), (*(int *)(((*(int *)((a4 + 0x8))) + 0x10))), ((int)stk + 8));
    *(int *)((int)stk + 4) = ((((int)stk + 8) + 0xC) + 0x10);
    *(int *)((int)stk + 0) = ((((int)stk + 8) + 0xC) + 0xC);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0xC);
    t31 = *(int *)((a4 + 0x0));
    t32 = *(int *)(((int)stk + 16));
    t25 = (kmySeparatePassInfo((*(int *)(((int)stk + 8))), (((int)stk + 8) + 0xC), ((((int)stk + 8) + 0xC) + 0x4), ((((int)stk + 8) + 0xC) + 0x8), ((((int)stk + 8) + 0xC) + 0xC), ((((int)stk + 8) + 0xC) + 0x10)));
    t29 = t28;
    t30 = 0x0;
    t33 = (((int)stk + 8) + 0xC);
    for (;;) {
        if ((unsigned int)t32 >= (unsigned int)((((int)stk + 8) + 0xC) + 0x14)) {
            break;
        }
        t26 = (*(int *)((t32 + 0x0)));
        if (t26 != 0) {
            t33 = t31;
            t29 = 0x3FFFFFF;
            t25 = (*(int *)((t33 + 0x0)));
            t26 = 0xFF00003C;
            t29 = (t29 & t25);
            t25 = ((unsigned int)t25 >> 16);
            t25 = ((unsigned int)t25 >> 8);
            *(unsigned int *)((t26 + 0x0)) = t25;
            t29 = (t29 | 0xE0000000);
            *(unsigned int *)(((0xFF000038) + 0x0)) = t25;
            t25 = t30;
            t25 = (t25 | 0x808C0002);
            *(unsigned int *)((t29 + 0x0)) = t25;
            t29 = (t29 + 0x4);
            t25 = 0x80000000;
            *(unsigned int *)((t29 + 0x0)) = t25;
            t29 = (t29 + 0x4);
            *(unsigned int *)((t29 + 0x0)) = 0x20800000;
            t29 = (t29 + 0x4);
            _builtin_prefetch((void *)t29);
            t25 = (*(int *)((t33 + 0x0)));
            t25 = (t25 + 0x20);
            *(unsigned int *)((t33 + 0x0)) = t25;
        }
        t32 = (t32 + 0x4);
        t31 = (t31 + 0x4);
        t30 = (t30 + 0x1000000);
    }
    return (*(int *)(((int)stk + 12)));
}


int kmiFLWCTRLInitFLWControl(void)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0F4324) == 0) {
        *(unsigned int *)0x8C0F4324 = 0x8C2ED878;
        t0 = 0x0;
        for (;;) {
            t1 = (0x8C2ED6E0 + t0);
            t0 = (t0 + 0x4);
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)0x8) {
                break;
            }
        }
        t0 = 0x0;
        for (;;) {
            t1 = (0x8C2ED6E8 + t0);
            t0 = (t0 + 0x4);
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)0x10) {
                break;
            }
        }
    } else {
        t0 = (kmResetRenderer());
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((*(int *)(((0x8C2ED6E0 + t2) + 0x0))) != 0) {
                t0 = 0x7D4;
                t0 = (kmyDeleteNativeBuffer((*(int *)((0x8C2ECF08 + t0))), (*(int *)(((0x8C2ED6E0 + t1) + 0x0)))));
            }
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x4);
            if ((unsigned int)t2 >= (unsigned int)0x8) {
                break;
            }
        }
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((t1 + 0x8C2EE6E4)) = 0xFFFFFFFF;
            if ((*(int *)(((0x8C2ED6E8 + t1) + 0x0))) != 0) {
                kmyReleaseFrameBufferHandle((*(int *)(((0x8C2ED6E8 + t0) + 0x0))));
            }
            t1 = (t1 + 0x4);
            t0 = (t0 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)0x10) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct oC_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct o10_uint *)0x8C2EE6F8)->v) = 0xFFFFFFFF;
    (((struct o0_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o4_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o8_uint *)0x8C2ED884)->v) = 0x0;
    (((struct oC_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o10_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o14_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o18_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o1C_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o20_uint *)0x8C2ED884)->v) = 0x0;
    (((struct o20_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct o24_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct o2C_uint *)0x8C2EE6F8)->v) = 0x0;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x8C2ED8A8)) = 0x0;
        *(unsigned int *)(((0x8C2ED8A8 + t0) + 0xC)) = 0x0;
        t1 = (0x8C2ED8A8 + t0);
        t0 = (t0 + 0x1C4);
        *(unsigned int *)((t1 + 0x10)) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0xE20) {
            break;
        }
    }
    (((struct o4_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct o8_uint *)0x8C2EE6F8)->v) = 0x0;
    (((struct o30_uint *)0x8C2EE6F8)->v) = 0x0;
    kmyConnectInterrupt(0x14, 0x8C0D4676, 0x0);
    kmyConnectInterrupt(0x1D, 0x8C0D45A6, 0x0);
    kmySetDMAErrorCallback(0x0, 0x8C0D3EA0);
    return kmySetDMAErrorCallback(0x1, 0x8C0D3EE0);
}


int sdPstmSetPan(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t70;
    register int t62;
    register int t1;
    register int t2;
    register int t6;
    int t7;
    register int t37;
    register int t8;
    register int t17;
    register int t24;
    register int t25;
    register int t26;
    register int t29;
    register int t39;
    register int t40;
    register int t43;

    t0 = *(int *)0x8C0F4334;
    t70 = 0xD000001;
    if (t0 == 0) {
    } else {
        t62 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x1));
            *(unsigned int *)(((((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C)) + 0x0)) = (signed char)a6;
            t2 = 0x0;
            for (;;) {
                if ((int)t2 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                    break;
                }
                t6 = (t2 << 2);
                t2 = (t2 + 0x1);
                *(unsigned int *)((((int)stk + 0) + t6)) = (signed char)a6;
            }
            t7 = *(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5));
            t37 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
            if ((t7 != 1) && (t7 == 2)) {
                if ((signed char)a5 != 0) {
                    t24 = 0x2C;
                    t25 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
                    if ((signed char)a5 != 1) {
                    } else {
                        t8 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
                        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (t8 - 0x80);
                        if ((int)(t8 - 0x80) >= (int)0xFFFFFFFF) {
                            *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFE;
                        }
                        t24 = (t8 - 0x80);
                        t25 = 0xFFFFFFFF;
                    }
                } else {
                    t17 = *(int *)((((int)stk + 0) + 0x0));
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = (t17 + 0x80);
                    t24 = (t17 + 0x80);
                    t25 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
                }
                t26 = 0x0;
                for (;;) {
                    if ((int)t26 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                        break;
                    }
                    t25 = (*(int *)((((int)stk + 0) + (t26 << 2))));
                    t24 = 0x0;
                    t29 = (t26 << 2);
                    t26 = (t26 + 0x1);
                    t25 = ((int)((unsigned int)((int)((unsigned int)t25 + (unsigned int)t24)) + ((((int)t24 > (int)t25)) ? 1u : 0u)));
                    t25 = (t25 >> 1);
                    *(unsigned int *)((((int)stk + 0) + t29)) = t25;
                }
                t37 = t25;
            }
            t39 = t37;
            t40 = 0x0;
            for (;;) {
                if ((int)t40 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                    break;
                }
                t39 = (*(int *)((((int)stk + 0) + (t40 << 2))));
                t43 = (t40 << 2);
                t40 = (t40 + 0x1);
                t39 = (t39 + 0x80);
                *(unsigned int *)((((int)stk + 0) + t43)) = t39;
            }
            (((struct o0_uint *)0x8C2EF5E8)->v) = 0x26;
            (((struct o4_uchar *)0x8C2EF5E8)->v) = ((*(signed char *)(((0x3 & (signed char)a5) + 0x8C0F449C))) | t1);
            if ((signed char)a5 != 0) {
                if ((signed char)a5 != 1) {
                } else {
                    (((struct o5_uchar *)0x8C2EF5E8)->v) = 0x0;
                    (((struct o6_uchar *)0x8C2EF5E8)->v) = 0x0;
                    (((struct o7_uchar *)0x8C2EF5E8)->v) = 0x0;
                    (((struct o9_uchar *)0x8C2EF5E8)->v) = (*(int *)((((int)stk + 0) + 0x4)));
                    (((struct oA_uchar *)0x8C2EF5E8)->v) = a7;
                    (((struct oB_uchar *)0x8C2EF5E8)->v) = ((int)a7 >> 8);
                }
            } else {
                (((struct o5_uchar *)0x8C2EF5E8)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                (((struct o6_uchar *)0x8C2EF5E8)->v) = a7;
                (((struct o7_uchar *)0x8C2EF5E8)->v) = ((int)a7 >> 8);
                (((struct o9_uchar *)0x8C2EF5E8)->v) = 0x0;
                (((struct oA_uchar *)0x8C2EF5E8)->v) = 0x0;
                (((struct oB_uchar *)0x8C2EF5E8)->v) = 0x0;
            }
            t62 = (sdSetHostCmd(0x8C2EF5E8));
        }
        t70 = t62;
    }
    if (t70 != 0) {
        FUN_8c0d6fc8(0x8C0E30F8, t70);
    }
    return t70;
}


int FUN_8c0e2e84(int a4, int a5, Stk2 s)
{
    int stk[19];

    register int R0;
    register int R1;
    register int R3;
    int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    stk[9] = s.w[0];
    stk[10] = s.w[1];
    v0_4 = a4;
    R5 = a5;
    v0_2 = (v0_4);
    if (((*(int *)0x8C0F4334) != 0)) goto L_8C0E2EA4;
    v0_6 = (0xD000001);
    L_8C0E2FC2:;
    if ((v0_6 == 0)) goto L_8C0E2FCE;
    FUN_8c0d6fc8(0x8C0E2E84, v0_6);
    L_8C0E2FCE:;
    return v0_6;
    L_8C0E2EA4:;
    v0_0 = (0x1);
    v0_4 = (((signed char)(s.w[0] >> 0)));
    if (((int)((signed char)(s.w[0] >> 0)) < (int)0x1)) goto L_8C0E2F0A;
    if (((int)v0_4 > (int)0x2)) goto L_8C0E2F0A;
    v0_1 = (0x0);
    R5 = (0x3);
    if (((((((int)stk + 4) + 0x20) + 0x1) & 0x3) == 0)) goto L_8C0E2ECA;
    v0_4 = (((((int)stk + 4) + 0x20) + 0x4));
    L_8C0E2ED0:;
    v0_3 = (v0_1);
    L_8C0E2F12:;
    v0_5 = (((int)stk + 4));
    v0_7 = (((signed char)(s.w[0] >> 0)));
    if (((int)v0_3 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C0E2ED4;
    v0_4 = ((v0_7 + v0_5));
    R5 = ((v0_5 + 0x2));
    if (((unsigned int)(v0_7 + v0_5) >= (unsigned int)(v0_5 + 0x2))) goto L_8C0E2F32;
    v0_3 = (0xFFFFFFFF);
    L_8C0E2F2A:;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    v0_6 = (unsigned int)(v0_4 + 0x1) < (unsigned int)R5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C0E2F2A;
    L_8C0E2F32:;
    v0_4 = sdModuleOpenPort(v0_2, 0x3);
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0E2FC2;
    v0_4 = *(signed char *)(((*(int *)((v0_2 + 0x0))) + 0x1));
    v0_7 = *(int *)0x8C0F4334;
    *(unsigned int *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x0)) = v0_0;
    *(unsigned char *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x4)) = ((signed char)(s.w[0] >> 0));
    sdPstmSetUseCh((*(int *)((v0_2 + 0x0))), ((signed char)(s.w[0] >> 0)), v0_3);
    sdPstmSetBaseVol((*(int *)((v0_2 + 0x0))), 0x0);
    v0_7 = (((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)));
    v0_4 = (v0_1);
    L_8C0E2FBA:;
    if (((int)v0_4 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C0E2F90;
    goto L_8C0E2FC2;
    L_8C0E2F90:;
    *(unsigned char *)((((v0_7 + 0x7) + v0_4) + 0x0)) = (*(signed char *)((v0_5 + v0_4)));
    *(unsigned int *)((((v0_7 + 0xC) + (v0_4 << 2)) + 0x0)) = v0_0;
    *(unsigned int *)((((v0_7 + 0x14) + (v0_4 << 2)) + 0x0)) = v0_1;
    *(unsigned int *)((((v0_4 << 2) + (v0_7 + 0x24)) + 0x0)) = v0_1;
    v0_2 = ((v0_4 << 2) + (v0_7 + 0x24));
    v0_4 = ((v0_4 + 0x1));
    R5 = v0_2;
    goto L_8C0E2FBA;
    L_8C0E2ED4:;
    v0_7 = ((v0_3 + v0_5));
    v0_5 = ((v0_4 + 0x4));
    if ((((v0_4 + 0x4) & R5) == 0)) goto L_8C0E2EE6;
    v0_4 = ((v0_4 + 0x8));
    L_8C0E2EE8:;
    v0_6 = ((v0_4 - 4));
    if ((((v0_4 - 4) & R5) == 0)) goto L_8C0E2EF8;
    v0_5 = ((v0_4 - 8));
    L_8C0E2EFA:;
    *(unsigned char *)((v0_7 + 0x0)) = (*(int *)((v0_5 + 0x0)));
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_5 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C0E2F0A;
    if (!(((int)v0_5 <= (int)0xF))) goto L_8C0E2F0A;
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0E2F12;
    L_8C0E2F0A:;
    v0_6 = (0x3000001);
    goto L_8C0E2FC2;
    L_8C0E2EF8:;
    v0_5 = (v0_6);
    goto L_8C0E2EFA;
    L_8C0E2EE6:;
    v0_4 = (v0_5);
    goto L_8C0E2EE8;
    L_8C0E2ECA:;
    v0_4 = (((((int)stk + 4) + 0x20) + 0x1));
    goto L_8C0E2ED0;
}


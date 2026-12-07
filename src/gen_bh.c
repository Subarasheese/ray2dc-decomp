/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o170_int { char p[0x170]; int v; };

struct o174_float { char p[0x174]; float v; };

struct o178_float { char p[0x178]; float v; };

struct o17C_float { char p[0x17C]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o180_float { char p[0x180]; float v; };

struct o184_float { char p[0x184]; float v; };

struct o188_float { char p[0x188]; float v; };

struct o18C_float { char p[0x18C]; float v; };

struct o190_float { char p[0x190]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o200_float { char p[0x200]; float v; };

struct o204_float { char p[0x204]; float v; };

struct o208_float { char p[0x208]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o4C_float { char p[0x4C]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_float { char p[0x80]; float v; };

struct oB8_float { char p[0xB8]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC8_float { char p[0xC8]; float v; };

struct oD8_float { char p[0xD8]; float v; };

struct oE8_float { char p[0xE8]; float v; };

int FUN_0c187a88(int, int, int);

int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vInvertIsoMatrix(int, int);

int POS_fn_vInvertMatrix(int, int);

float POS_fn_xGetMaxScale(int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c033b80(int);

int FUN_8c035228(int);

int FUN_8c03525e(int, int);

int FUN_8c0352d6(int);

int FUN_8c0388c0(float);

int fn_vDynamInit(int, int);

int FUN_8c04a8b8(int);

int fn_vInitOneObject(int, int);

int fn_vDesinitOneObject(int, int);

int GMT_fn_b_ulIsValid(int);

int FUN_8c05a3fa(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_bPopMatrix(void);

int HIE_fn_vInvalidateOneGlobalMatrix(int);

extern int HIE_fn_vPushMatrix();

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int);

int FUN_8c07fbc0(int, float, float, float, float, float);

int FUN_8c087680(int, int, int, int);

int FUN_8c093416(int);

float FUN_8c09d2dc(float);

int FUN_8c0a2880(int);

int MTH_fn_vVectorPlaneProjection(int, int, int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(void);

extern void _builtin_prefetch(void *);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmyMemCopy(int, int, int);

int FUN_8c086b06(int a4, int a5);

int FUN_8c035be0(int a4, int a5, int a6, int a7);

int FUN_8c027fc0(int a4, int a5);

int fn_vInitAllObjectTree(int a4, int a5, int a6, int a7);

int FUN_8c034ac0(int a4, int a5, int a6, int a7);

float FUN_8c07e3ca(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int FUN_8c083140(int a4, int a5, int a6);

int FUN_8c021a40(int a4, int a5, int a6);

int fn_p_GetMechanicParameter(int a4, int a5, int a6);

int FUN_8c01e760(int a4, int a5, int a6, float f4);

float CAM_fn_xComputeHorizontalAngle(int a4, int a5, int a6);

int GEO_lMainCullingSphere(int a4, int a5, int a6, int a7, float f4);

void FUN_8c086da0(int a4, int a5, int a6);

int kmSetBackGround(int a4, int a5, int a6, int a7, int a8, float f4);

int FUN_8c086b06(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t2 = 0x0;
    if (a4 == 0) {
    } else {
        t3 = a5;
        if ((short)a5 == 0) {
            t3 = ((((struct o2E_short *)(a4))->v));
        }
        if ((*(int *)0x8C0C758C) != 0) {
            t4 = (FUN_8c064e90(0x44));
        } else {
            t4 = (FUN_8c0199c4(0x44));
        }
        if (t4 == 0) {
            ERM_fn_vClearLastError();
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x245);
        }
        FUN_8c0686b8(t4, 0x0, 0x44);
        t5 = 0x0;
        if (t4 == 0) {
        } else {
            t6 = a4;
            t7 = t4;
            for (;;) { t0 = *(int *)t6; t6 = (t6 + 4); if ((unsigned int)((a4 + 68)) < (unsigned int)t6) break; *(unsigned int *)t7 = t0; t7 = (t7 + 4); }
            (((struct o2E_ushort *)(t4))->v) = t3;
            if (((short)t3 << 1) != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t0 = (FUN_8c064e90(((short)t3 << 1)));
                } else {
                    t0 = (FUN_8c0199c4(((short)t3 << 1)));
                }
                *(unsigned int *)((t4 + 0x10)) = t0;
            }
            if ((*(int *)((t4 + 0x10))) == 0) {
                ERM_fn_vClearLastError();
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x24E);
            }
            FUN_8c0686b8((*(int *)((t4 + 0x10))), 0x0, ((short)t3 << 1));
            if (((short)t3 << 2) != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t0 = (FUN_8c064e90(((short)t3 << 2)));
                } else {
                    t0 = (FUN_8c0199c4(((short)t3 << 2)));
                }
                *(unsigned int *)((t4 + 0x14)) = t0;
            }
            if ((*(int *)((t4 + 0x14))) == 0) {
                ERM_fn_vClearLastError();
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x250);
            }
            FUN_8c0686b8((*(int *)((t4 + 0x14))), 0x0, ((short)t3 << 2));
            t0 = 0x0;
            if (((*(int *)((t4 + 0x14))) != 0) && (t1 = *(int *)((t4 + 0x10)), t1 != 0)) {
                if ((int)(short)t3 > 0) {
                    t1 = 0x0;
                    for (;;) {
                        t1 = (t1 + 0x1);
                        *(unsigned short *)((((short)t3 << 1) + (*(int *)((t4 + 0x10))))) = 0x0;
                        if ((int)(short)t1 >= (int)(short)t3) {
                            break;
                        }
                    }
                }
                if ((int)(short)t3 >= (int)((((struct o2E_short *)(a4))->v))) {
                    FUN_0c187a88((*(int *)((t4 + 0x14))), (*(int *)((a4 + 0x14))), (((((struct o2E_short *)(a4))->v)) << 2));
                    FUN_0c187a88((*(int *)((t4 + 0x10))), (*(int *)((a4 + 0x10))), (((((struct o2E_short *)(a4))->v)) << 1));
                }
                t0 = t4;
            }
            t5 = t0;
        }
        t2 = t5;
    }
    return t2;
}

int FUN_8c035be0(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t2;
    register int t3;
    register int t7;
    register int t11;
    register int t12;
    register int t13;
    register int t26;
    register int t27;
    register int t28;
    int t29;
    int t30;
    int t31;
    register int t34;
    register int t40;
    register int t46;
    register int t68;
    int t85;
    register int t103;
    register int t106;
    register int t121;
    register int t128;
    register int t137;
    register int t138;
    register int t162;
    register int t32;
    register int t33;
    register int t155;
    register int t156;
    register int t69;
    register int t70;
    register int t71;
    register int t72;
    register int t73;
    int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t78;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t111;
    int t112;
    register int t113;
    register int t114;
    register int t115;
    register int t116;
    register int t141;

    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 36)) = a5;
    *(unsigned int *)(((int)stk + 32)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    t1 = *(int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0));
    t2 = (((struct o0_int *)0x8C0FA82C)->v);
    *(unsigned int *)(((int)stk + 12)) = ((t1 << 2) + t2);
    t3 = *(int *)((((t1 << 2) + t2) + 0x0));
    *(unsigned int *)(((int)stk + 28)) = ((t3 & 0x3FFFFFF) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    t29 = *(int *)(((int)_builtin_get_gbr() + 84));
    *(unsigned int *)(((int)stk + 20)) = (0xE0 + t29);
    t34 = ((t3 & 0x3FFFFFF) | 0xE0000000);
    if ((*(int *)(((int)stk + 16))) == 0) {
        t7 = *(int *)(((int)stk + 12));
        *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) + (((t3 & 0x3FFFFFF) | 0xE0000000) - (*(int *)(((int)stk + 28)))));
        t11 = *(int *)(((*(int *)(((int)stk + 20))) + 0x0));
        *(unsigned int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)t11 >> 16) >> 8));
        t12 = (((struct o0_int *)0x8C0FA82C)->v);
        *(unsigned int *)(((int)stk + 12)) = (((0x7 & ((unsigned int)((unsigned int)t11 >> 16) >> 8)) << 2) + t12);
        t13 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)t11 >> 16) >> 8)) << 2) + t12) + 0x0));
        *(unsigned int *)(((int)stk + 28)) = ((t13 & 0x3FFFFFF) | 0xE0000000);
        *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t13 >> 16) >> 8);
        *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t13 >> 16) >> 8);
        t29 = kmyMemCopy(((t13 & 0x3FFFFFF) | 0xE0000000), (*(int *)(((int)stk + 20))), 0x20);
        _builtin_prefetch((void *)((t13 & 0x3FFFFFF) | 0xE0000000));
        t34 = (((t13 & 0x3FFFFFF) | 0xE0000000) + 0x20);
    } else {
        t30 = 0xFF00003C;
    }
    *(unsigned int *)(((int)stk + 4)) = 0x8C140CFC;
    *(unsigned int *)(((int)stk + 0)) = 0x8C140D00;
    *(unsigned int *)(((int)stk + 8)) = 0x8C140D04;
    t26 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = t26;
    t27 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = t27;
    t28 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = t28;
    *(unsigned int *)(((int)stk + 4)) = t26;
    *(unsigned int *)(((int)stk + 0)) = t27;
    *(unsigned int *)(((int)stk + 8)) = t28;
    *(unsigned int *)(((int)stk + 4)) = t26;
    *(unsigned int *)(((int)stk + 0)) = t27;
    *(unsigned int *)(((int)stk + 8)) = t28;
    t31 = 0x8C140CFC;
    for (;;) {
        if ((*(int *)(((int)stk + 32))) != 0) {
            t29 = (FUN_8c035228((*(int *)(((int)stk + 24)))));
            t31 = (*(int *)(((int)stk + 4)));
            t30 = (*(int *)(((int)stk + 0)));
            t40 = *(int *)((t31 + 0x0));
            t31 = (*(int *)((t30 + 0x0)));
            t31 = (*(int *)((t31 + 0x0)));
            t30 = (*(int *)(((int)stk + 8)));
            t46 = ((*(int *)((t40 + 0x0))) & t31);
            t31 = (*(int *)((t30 + 0x0)));
            t29 = (*(int *)((t31 + 0x0)));
            t31 = 0x80000000;
            if (((t46 & t29) & t31) != 0) {
                t155 = t30;
                t156 = t31;
            } else {
                t30 = (*(int *)(((int)stk + 4)));
                t29 = (*(int *)(((int)_builtin_get_gbr() + 4)));
                t68 = *(int *)(((*(int *)((t30 + 0x0))) + 0x0));
                if (((int)t68 > (int)t29) && ((t69 = *(int *)(((int)stk + 0)), t30 = t69, t70 = *(int *)(((int)_builtin_get_gbr() + 4)), t71 = ((int)t68 > (int)t29), t29 = t70, t72 = *(int *)((t30 + 0x0)), t73 = *(int *)((t72 + 0x0)), (int)t73 > (int)t29) && (t74 = *(int *)(((int)stk + 8)), t30 = t74, t75 = *(int *)(((int)_builtin_get_gbr() + 4)), t76 = ((int)t68 > (int)t29), t29 = t75, t77 = *(int *)((t30 + 0x0)), t78 = *(int *)((t77 + 0x0)), (int)t78 > (int)t29))) {
                    t155 = t30;
                    t156 = t31;
                } else {
                    t31 = (*(int *)(((int)stk + 4)));
                    t30 = (*(int *)((t31 + 0x0)));
                    t30 = (t30 + 0x4);
                    t29 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
                    t31 = (*(int *)((t30 + 0x0)));
                    t30 = (*(int *)(((int)stk + 8)));
                    t29 = (t29 + 0x4);
                    t85 = *(int *)((t29 + 0x0));
                    t29 = (*(int *)((t30 + 0x0)));
                    t31 = (t31 & t85);
                    t30 = 0x80000000;
                    t29 = (t29 + 0x4);
                    t31 = (t31 & (*(int *)((t29 + 0x0))));
                    if ((t31 & t30) == 0) {
                        t103 = *(int *)(((int)stk + 4));
                        t29 = (*(int *)(((int)_builtin_get_gbr() + 8)));
                        t30 = (*(int *)((t103 + 0x0)));
                        t30 = (t30 + 0x4);
                        t106 = *(int *)((t30 + 0x0));
                        if (((int)t106 > (int)t29) && ((t107 = *(int *)(((int)stk + 0)), t30 = t107, t108 = *(int *)(((int)_builtin_get_gbr() + 8)), t109 = ((int)t106 > (int)t29), t29 = t108, t110 = *(int *)((t30 + 0x0)), t31 = t110, t111 = *(int *)((t31 + 0x4)), (int)t111 > (int)t29) && (t112 = *(int *)(((int)stk + 8)), t30 = t112, t113 = *(int *)(((int)_builtin_get_gbr() + 8)), t114 = ((int)t106 > (int)t29), t29 = t113, t115 = *(int *)((t30 + 0x0)), t31 = t115, t116 = *(int *)((t31 + 0x4)), (int)t116 > (int)t29))) {
                            t155 = t30;
                            t156 = t31;
                        } else {
                            t29 = (FUN_8c03525e((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 36)))));
                            t31 = (*(int *)(((int)stk + 16)));
                            if (t31 != 0) {
                                t121 = *(int *)(((int)stk + 12));
                                t31 = (*(int *)(((int)stk + 28)));
                                t30 = (*(int *)((t121 + 0x0)));
                                t34 = (t34 - t31);
                                t30 = (t30 + t34);
                                *(unsigned int *)((t121 + 0x0)) = t30;
                                t29 = (*(int *)(((int)stk + 16)));
                                t31 = ((((struct o8_int *)0x8C0FA82C)->v));
                                t29 = (*(int *)((t29 + 0x0)));
                                t29 = ((unsigned int)t29 >> 16);
                                t29 = ((unsigned int)t29 >> 8);
                                t33 = (0x7 & t29);
                                t33 = (t33 << 2);
                                *(unsigned int *)((t31 + 0x0)) = (0x7 & t29);
                                t31 = 0xFF00003C;
                                t33 = (t33 + ((((struct o0_int *)0x8C0FA82C)->v)));
                                t128 = *(int *)((t33 + 0x0));
                                t34 = t128;
                                t34 = (t34 & 0x3FFFFFF);
                                t34 = (t34 | 0xE0000000);
                                *(unsigned int *)((t31 + 0x0)) = ((unsigned int)((unsigned int)t128 >> 16) >> 8);
                                t32 = t34;
                                *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t128 >> 16) >> 8);
                                t29 = (kmyMemCopy(t32, (*(int *)(((int)stk + 16))), 0x20));
                                _builtin_prefetch((void *)t34);
                                t31 = 0x8C033B80;
                                t34 = (t34 + 0x20);
                                t29 = (FUN_8c033b80(t34));
                                *(unsigned int *)((t33 + 0x0)) = ((*(int *)((t33 + 0x0))) + (t29 - t32));
                                t29 = (*(int *)(((int)stk + 20)));
                                t31 = ((((struct o8_int *)0x8C0FA82C)->v));
                                t29 = (*(int *)((t29 + 0x0)));
                                t29 = ((unsigned int)t29 >> 16);
                                t29 = ((unsigned int)t29 >> 8);
                                *(unsigned int *)((t31 + 0x0)) = (0x7 & t29);
                                t137 = (((struct o0_int *)0x8C0FA82C)->v);
                                t31 = 0xFF00003C;
                                *(unsigned int *)(((int)stk + 12)) = (((0x7 & t29) << 2) + t137);
                                t138 = *(int *)(((((0x7 & t29) << 2) + t137) + 0x0));
                                t34 = t138;
                                t34 = (t34 & 0x3FFFFFF);
                                t34 = (t34 | 0xE0000000);
                                *(unsigned int *)(((int)stk + 28)) = t34;
                                *(unsigned int *)((t31 + 0x0)) = ((unsigned int)((unsigned int)t138 >> 16) >> 8);
                                *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t138 >> 16) >> 8);
                                t29 = (kmyMemCopy(t34, (*(int *)(((int)stk + 20))), 0x20));
                                _builtin_prefetch((void *)t34);
                                t34 = (t34 + 0x20);
                            } else {
                                t141 = t31;
                            }
                            t31 = t141;
                            t29 = (FUN_8c0352d6(t34));
                            t34 = t29;
                        }
                    } else {
                        t155 = t30;
                        t156 = t31;
                    }
                }
            }
            t30 = t155;
            t31 = t156;
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) - 1);
            t31 = (*(int *)(((int)stk + 24)));
            t31 = (t31 + 0x6);
            *(unsigned int *)(((int)stk + 24)) = t31;
            t30 = (*(int *)(((int)stk + 36)));
            t30 = (t30 + 0x6);
            *(unsigned int *)(((int)stk + 36)) = t30;
            continue;
        }
        break;
    }
    t162 = *(int *)(((int)stk + 12));
    *(unsigned int *)((t162 + 0x0)) = ((*(int *)((t162 + 0x0))) + (t34 - (*(int *)(((int)stk + 28)))));
    return t29;
}

int FUN_8c027fc0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    float u3;
    register float u4;
    register float u5;
    register float u6;

    if ((*(int *)0x8C0C464C) == 0) {
        *(unsigned int *)0x8C0C4BF4 = 0x0;
    } else {
        t0 = 0x8C0280B8;
        if ((unsigned int)0x0 < (unsigned int)(*(int *)0x8C0C4BF4)) {
            t1 = 0x0;
            for (;;) {
                if (((*(int *)(((*(int *)((0x8C13EC0C + ((((t1 << 2) << 1) + t1) << 2)))) + 0x2C))) & 8) == 0) {
                    t3 = t1;
                    t3 = (t3 << 2);
                    t3 = (t3 << 1);
                    t3 = (t3 + t1);
                    t3 = (t3 << 2);
                    t3 = (t3 + 0x8C13EC0C);
                    u6 = ((((struct o38_float *)((*(int *)((t3 + 0x0)))))->v));
                    u6 = (u6 / 255.0f);
                    FUN_8c0388c0((((((struct o18_float *)(t3))->v)) * u6));
                    if (!(u6 > 0.00999999978f)) {
                        (((struct o18_float *)((((((t1 << 2) << 1) + t1) << 2) + 0x8C13EC0C)))->v) = 0.0f;
                    }
                } else {
                    FUN_8c0388c0(((((struct o18_float *)((((((t1 << 2) << 1) + t1) << 2) + 0x8C13EC0C)))->v)));
                }
                t3 = t1;
                t3 = (t3 << 2);
                t3 = (t3 << 1);
                t3 = (t3 + t1);
                t3 = (t3 << 2);
                t3 = (t3 + 0x8C13EC0C);
                if (((0.0f > ((((struct o4_float *)(t3))->v))) && ((u0 = (((struct o8_float *)(t3))->v), 0.0f > u0) && ((u1 = (((struct o0_float *)0x8C028260)->v), u2 = (((struct oC_float *)(t3))->v), u2 > u1) && (u3 = (((struct o4_float *)0x8C028260)->v), u4 = (((struct o10_float *)(t3))->v), u4 > u3)))) || (u5 = (((struct o14_float *)(t3))->v), u5 > 1.0f)) {
                } else {
                    FUN_8c07fbc0((*(int *)((t3 + 0x20))), (((((struct o8_float *)(t3))->v)) + -5.0f), (((((struct o4_float *)(t3))->v)) + -5.0f), (((((struct o10_float *)(t3))->v)) + 5.0f), (((((struct oC_float *)(t3))->v)) + 5.0f), ((((struct o14_float *)(t3))->v)));
                }
                t4 = *(int *)(((((((t1 << 2) << 1) + t1) << 2) + 0x8C13EC0C) + 0x1C));
                if (t4 == 2) {
                    u6 = (((struct o18_float *)((((((t1 << 2) << 1) + t1) << 2) + 0x8C13EC0C)))->v);
                    (((struct o18_float *)((((((t1 << 2) << 1) + t1) << 2) + 0x8C13EC0C)))->v) = (u6 * 0.649999976f);
                    if (!((u6 * 0.649999976f) > 12.0f)) {
                        t3 = t1;
                        t3 = (t3 << 2);
                        t3 = (t3 << 1);
                        t3 = (t3 + t1);
                        t3 = (t3 << 2);
                        t3 = (t3 + 0x8C13EC0C);
                        t5 = 0x18;
                        if ((unsigned int)t3 < (unsigned int)0x8C140808) {
                            for (;;) {
                                t6 = FUN_0c187a88(t3, (t3 + 0x24), 0x24);
                                t3 = (t3 + 0x24);
                                if ((unsigned int)t3 >= (unsigned int)0x8C140808) {
                                    break;
                                }
                            }
                            t5 = t6;
                        }
                        *(unsigned int *)0x8C0C4BF4 = ((*(int *)0x8C0C4BF4) - 1);
                        t6 = t5;
                    } else {
                        t1 = (t1 + 0x1);
                        t6 = 0x18;
                    }
                    t2 = t6;
                } else {
                    t3 = t1;
                    t3 = (t3 << 2);
                    t3 = (t3 << 1);
                    t3 = (t3 + t1);
                    t3 = (t3 << 2);
                    t3 = (t3 + 0x8C13EC0C);
                    t5 = t4;
                    if ((unsigned int)t3 < (unsigned int)0x8C140808) {
                        for (;;) {
                            t4 = FUN_0c187a88(t3, (t3 + 0x24), 0x24);
                            t3 = (t3 + 0x24);
                            if ((unsigned int)t3 >= (unsigned int)0x8C140808) {
                                break;
                            }
                        }
                        t5 = t4;
                    }
                    *(unsigned int *)0x8C0C4BF4 = ((*(int *)0x8C0C4BF4) - 1);
                    t2 = t5;
                }
                if ((unsigned int)t1 < (unsigned int)(*(int *)0x8C0C4BF4)) continue;
                break;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int fn_vInitAllObjectTree(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t0;
    register int t6;
    register int t7;
    register int t13;
    register int t21;
    register int t138;
    register int t139;
    register int t145;
    register int t149;
    register int t163;
    register int t178;
    register int t179;
    register int t187;
    register int t193;
    register int t203;
    register int t218;
    register int t219;
    int t14;
    register int t216;
    int t189;
    register int t190;
    int t199;
    register int t200;

    t0 = ((int (*)(int, int, int, int))(HIE_fn_vPushMatrix))(a5, a5, a6, a7);
    FUN_0c187a88((*(int *)((a5 + 0x24))), (*(int *)0x8C141124), 0x68);
    HIE_fn_vInvalidateOneGlobalMatrix(a5);
    t6 = *(int *)((a5 + 0x8));
    if (t6 != 0) {
        for (;;) {
            t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int, int))(fn_vInitAllObjectTree))(a4, t6, 0x0, 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24), *(int *)((int)stk + 24 + 28));
            t6 = (*(int *)((t6 + 0x14)));
            if (t6 == 0) {
                break;
            }
        }
    }
    HIE_fn_bPopMatrix();
    t13 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a5 + 0x0)));
    if ((t13 == 0) && (t14 = *(int *)(((int)stk + 24)), (t14 & 0x101) == 0)) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x289;
        *(int *)((int)stk + 16) = 0x8C0BA208;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA208, 0x289);
    }
    t21 = *(int *)(((int)stk + 24));
    if (t21 != 2) {
        return t21;
    }
    if (a4 == 2) {
        fn_vInitOneObject(t13, a4);
    } else {
        if ((a4 != 1) && (a4 != 3)) {
            if ((a4 != 5) && (a4 != 4)) {
                ERM_fn_vClearLastError();
                *(int *)((int)stk + 20) = 0x2D1;
                *(int *)((int)stk + 16) = 0x8C0BA208;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xB, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA208, 0x2D1);
            } else {
                t138 = *(int *)((t13 + 0x4));
                t139 = *(signed char *)((t138 + 0x11));
                if (((unsigned char)t139 != 0) && (((unsigned char)t139 != 1) && ((unsigned char)t139 != 2))) {
                    if ((unsigned char)t139 == 5) {
                        t145 = 0x0;
                        if (((unsigned char)(*(signed char *)((t138 + 0x25))) & 1) != 0) {
                            t145 = 0x1;
                        }
                        if ((unsigned char)t145 != 0) {
                            if ((unsigned char)t139 == 3) {
                                t149 = 0x0;
                                if (((unsigned char)(*(signed char *)((t138 + 0x25))) & 1) != 0) {
                                    t149 = 0x1;
                                }
                                if ((unsigned char)t149 == 0) {
                                    fn_vInitOneObject(t13, a4);
                                } else {
                                    fn_vDesinitOneObject(t13, a4);
                                }
                            } else {
                                fn_vDesinitOneObject(t13, a4);
                            }
                        } else {
                            fn_vInitOneObject(t13, a4);
                        }
                    } else {
                        if ((unsigned char)t139 == 3) {
                            t163 = 0x0;
                            if (((unsigned char)(*(signed char *)((t138 + 0x25))) & 1) != 0) {
                                t163 = 0x1;
                            }
                            if ((unsigned char)t163 == 0) {
                                fn_vInitOneObject(t13, a4);
                            } else {
                                fn_vDesinitOneObject(t13, a4);
                            }
                        } else {
                            fn_vDesinitOneObject(t13, a4);
                        }
                    }
                } else {
                    fn_vInitOneObject(t13, a4);
                }
            }
        } else {
            t178 = *(int *)((t13 + 0x4));
            t179 = *(signed char *)((t178 + 0x11));
            if (((unsigned char)t179 != 0) && (((unsigned char)t179 != 1) && (((unsigned char)t179 != 2) && (((unsigned char)t179 != 3) && ((unsigned char)t179 != 4))))) {
                if ((unsigned char)t179 == 5) {
                    t187 = 0x0;
                    if (((unsigned char)(*(signed char *)((t178 + 0x25))) & 1) != 0) {
                        t187 = 0x1;
                    }
                    if ((unsigned char)t187 == 0) {
                        t193 = a4;
                        if ((a4 == 3) && (t189 = *(int *)((t13 + 0x4)), t190 = *(signed char *)((0x11 + t189)), (unsigned char)t190 == 4)) {
                            t193 = 0x2;
                        }
                        fn_vInitOneObject(t13, t193);
                    } else {
                        fn_vDesinitOneObject(t13, a4);
                    }
                } else {
                    fn_vDesinitOneObject(t13, a4);
                }
            } else {
                t203 = a4;
                if ((a4 == 3) && (t199 = *(int *)((t13 + 0x4)), t200 = *(signed char *)((0x11 + t199)), (unsigned char)t200 == 4)) {
                    t203 = 0x2;
                }
                fn_vInitOneObject(t13, t203);
            }
            *(unsigned int *)((a5 + 0x34)) = (*(int *)(((*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x0))) + 0x14))) + 0x24)));
            t216 = a5;
        }
    }
    t218 = ((int (*)(int, int))(HIE_fn_vPushMatrix))(a5, t216);
    t219 = HIE_fn_bPopMatrix();
    if ((*(int *)(((*(int *)((a5 + 0x4))) + 0x8))) != 0) {
        return fn_vDynamInit(t13, a4);
    }
    return t219;
}

int FUN_8c034ac0(int a4, int a5, int a6, int a7)
{
    int stk[11];
    int t28;

    register int R1;
    register int R2;
    register int R3;
    int R9;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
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
    v0_6 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 24)) = v0_0;
    *(unsigned int *)(((int)stk + 28)) = v0_1;
    *(unsigned int *)(((int)stk + 32)) = v0_2;
    v0_1 = (((struct o0_int *)0x8C0FA82C)->v);
    v0_4 = *(int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0));
    v0_2 = *(int *)((((v0_4 << 2) + v0_1) + 0x0));
    *(unsigned int *)(((int)stk + 36)) = ((v0_2 & 0x3FFFFFF) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)v0_2 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)v0_2 >> 16) >> 8);
    v0_0 = *(int *)(((int)_builtin_get_gbr() + 84));
    *(unsigned int *)(((int)stk + 20)) = (0xE0 + v0_0);
    *(unsigned int *)(((int)stk + 4)) = 0x8C140CFC;
    *(unsigned int *)(((int)stk + 0)) = 0x8C140D00;
    *(unsigned int *)(((int)stk + 8)) = 0x8C140D04;
    v0_3 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_6 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_3 = (v0_0);
    v0_0 = (0xFF00003C);
    v0_4 = (((v0_4 << 2) + v0_1));
    v0_1 = (0x8C0FA82C);
    v0_5 = (((v0_2 & 0x3FFFFFF) | 0xE0000000));
    v0_6 = (0x8C140D04);
    v0_2 = (0xE0000000);
    R9 = (0x3FFFFFF);
    L_8C034CD6:;
    if (((*(int *)(((int)stk + 28))) == 0)) goto L_8C034CE0;
    FUN_8c035228((*(int *)(((int)stk + 12))));
    t28 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x0));
    v0_3 = (t28);
    if (!((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) & (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0)))) & t28) & 0x80000000) == 0))) goto L_8C034CC4;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C034BAC;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C034BAC;
    v0_6 = *(int *)(((int)stk + 8));
    v0_7 = *(int *)(((int)_builtin_get_gbr() + 4));
    v0_3 = (v0_7);
    if (((int)(*(int *)(((*(int *)((v0_6 + 0x0))) + 0x0))) <= (int)v0_7)) goto L_8C034BAC;
    goto L_8C034CC4;
    L_8C034CC4:;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) - 1);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x6);
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x6);
    goto L_8C034CD6;
    L_8C034BAC:;
    v0_6 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_3 = ((v0_6 + 0x4));
    if ((((((*(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x4) + 0x0))) & (*(int *)((((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4) + 0x0)))) & (*(int *)(((v0_6 + 0x4) + 0x0)))) & 0x80000000) != 0)) goto L_8C034CC4;
    if (((int)(*(int *)((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x4) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C034BF6;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C034BF6;
    v0_6 = *(int *)(((int)stk + 8));
    v0_7 = *(int *)(((int)_builtin_get_gbr() + 8));
    v0_3 = (v0_7);
    if (((int)(*(int *)(((*(int *)((v0_6 + 0x0))) + 0x4))) > (int)v0_7)) goto L_8C034CC4;
    L_8C034BF6:;
    v0_7 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    v0_8 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_3 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    w0_0 = *(float *)((v0_3 + 0x0));
    w0_1 = (((struct o4_float *)(v0_3))->v);
    w0_3 = *(float *)((v0_8 + 0x0));
    w0_4 = (((struct o4_float *)(v0_7))->v);
    w0_2 = ((w0_3 - w0_0) * (w0_4 - w0_1));
    v0_3 = (0x4);
    v0_6 = (v0_7);
    w0_3 = (((w0_3 - w0_0) * (w0_4 - w0_1)));
    if ((0.0f > ((((((((struct o4_float *)(v0_8))->v)) - w0_1) * ((*(float *)((v0_7 + 0x0))) - w0_0))) - w0_2))) goto L_8C034CC4;
    FUN_8c03525e((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 24))));
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + (v0_5 - (*(int *)(((int)stk + 36)))));
    v0_3 = *(int *)(((*(int *)(((int)stk + 32))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_1 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_3 >> 16) >> 8));
    v0_4 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 16)) = (((0x7 & ((unsigned int)((unsigned int)v0_3 >> 16) >> 8)) << 2) + v0_4);
    v0_3 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_3 >> 16) >> 8)) << 2) + v0_4) + 0x0));
    *(unsigned int *)(((int)stk + 40)) = ((v0_3 & R9) | v0_2);
    *(unsigned int *)((v0_0 + 0x0)) = ((unsigned int)((unsigned int)v0_3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)v0_3 >> 16) >> 8);
    kmyMemCopy(((v0_3 & R9) | v0_2), (*(int *)(((int)stk + 32))), 0x20);
    _builtin_prefetch((void *)((v0_3 & R9) | v0_2));
    v0_4 = *(int *)(((int)stk + 16));
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + ((FUN_8c033b80((((v0_3 & R9) | v0_2) + 0x20))) - (*(int *)(((int)stk + 40)))));
    v0_4 = *(int *)(((*(int *)(((int)stk + 20))) + 0x0));
    *(unsigned int *)(((*(int *)((v0_1 + 0x8))) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8));
    v0_7 = *(int *)((v0_1 + 0x0));
    v0_6 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8)) << 2) + v0_7) + 0x0));
    *(unsigned int *)(((int)stk + 36)) = ((v0_6 & R9) | v0_2);
    *(unsigned int *)((v0_0 + 0x0)) = ((unsigned int)((unsigned int)v0_6 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)v0_6 >> 16) >> 8);
    kmyMemCopy(((v0_6 & R9) | v0_2), (*(int *)(((int)stk + 20))), 0x20);
    _builtin_prefetch((void *)((v0_6 & R9) | v0_2));
    v0_5 = FUN_8c0352d6((((v0_6 & R9) | v0_2) + 0x20));
    v0_3 = (v0_5);
    v0_4 = ((((0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8)) << 2) + v0_7));
    v0_5 = (v0_5);
    v0_6 = ((((v0_6 & R9) | v0_2) + 0x20));
    goto L_8C034CC4;
    L_8C034CE0:;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + (v0_5 - (*(int *)(((int)stk + 36)))));
    return v0_3;
}

float FUN_8c07e3ca(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[10];
    register int t3;
    register float u4;
    register float u7;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register float u40;
    register int t44;
    register float u49;
    register float u55;
    register float u58;
    register float u61;
    register float u64;
    register int t77;
    register int t78;
    register float u16;
    register float u17;
    register float u18;
    register int t36;
    register float u37;
    register float u38;
    register float u39;
    register float u41;

    t35 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t31 = *(int *)0x8C143AB0;
    t3 = *(signed char *)0x8C0C806E;
    u4 = (((struct o20_float *)(t31))->v);
    if ((t3 == 0) && (t29 = *(signed char *)0x8C0C4654, t29 != 0)) {
        u7 = *(float *)0x8C0C4658;
        u16 = ((((((struct o18_float *)(t31))->v)) + u7) * 510.0f);
        u17 = (((((struct o1C_float *)(t31))->v)) + u7);
        u18 = ((((((struct o14_float *)(t31))->v)) + u7) * 510.0f);
    } else {
        t29 = t3;
        u16 = (((((struct o18_float *)(t31))->v)) * 510.0f);
        u17 = ((((struct o1C_float *)(t31))->v));
        u18 = (((((struct o14_float *)(t31))->v)) * 510.0f);
    }
    u20 = (((struct o30_float *)(t31))->v);
    u21 = (((struct o24_float *)(t31))->v);
    u22 = (((struct o28_float *)(t31))->v);
    u23 = (((struct o2C_float *)(t31))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t27 = 0x8C07E52C;
    t28 = 0x8C0C806E;
    t30 = a4;
    t32 = a6;
    t33 = a7;
    t34 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u40 = 510.0f;
    for (;;) {
        t44 = (short)t30 != 0;
        t30 = (t30 - 1);
        if (t44) {
            t29 = 0x8C0C467C;
            t27 = 0x4;
            u39 = (*(float *)((t29 + 0x0)));
            u40 = (*(float *)((t35 + 0x0)));
            u37 = ((((struct o0_float *)0x8C0C80B0)->v));
            u41 = (*(float *)0x8C0C8068);
            u49 = u40;
            u49 = u49 + u37 * u39;
            u40 = u49;
            u39 = (*(float *)((t35 + t27)));
            t27 = 0x8;
            u37 = (u21 * 510.0f);
            u40 = (u40 + u39);
            u39 = (*(float *)((t35 + t27)));
            t27 = 0x8C2CB938;
            u40 = (u40 + u39);
            u39 = (*(float *)((t34 + 0x0)));
            u40 = (u40 * 40.7436638f);
            t28 = (int)u40;
            t28 = (t28 & 0xFF);
            t28 = (t28 << 2);
            u40 = (*(float *)((t28 + t27)));
            t27 = 0x4;
            u41 = (u41 * u40);
            u40 = u18;
            u55 = u40;
            u55 = u55 + u37 * u39;
            u40 = u55;
            u39 = (*(float *)((t34 + t27)));
            u37 = (u22 * 510.0f);
            t33 = (int)u40;
            u40 = u16;
            u58 = u40;
            u58 = u58 + u37 * u39;
            u40 = u58;
            t27 = 0x8;
            u39 = (*(float *)((t34 + t27)));
            t27 = 0xC;
            t31 = (int)u40;
            u40 = (u17 * 510.0f);
            u37 = (u23 * 510.0f);
            u61 = u40;
            u61 = u61 + u37 * u39;
            u40 = u61;
            u39 = (*(float *)((t34 + t27)));
            u37 = (u20 * 510.0f);
            t32 = (int)u40;
            u40 = (u4 * 510.0f);
            u64 = u40;
            u64 = u64 + u37 * u39;
            u40 = u64;
            t36 = (int)u40;
            if ((int)t33 > (int)0xFF) {
                t33 = 0xFF;
            } else {
                if ((int)t33 < 0) {
                    t33 = 0x0;
                }
            }
            if ((int)t31 > (int)0xFF) {
                t31 = 0xFF;
            } else {
                if ((int)t31 < 0) {
                    t31 = 0x0;
                }
            }
            if ((int)t32 > (int)0xFF) {
                t32 = 0xFF;
            } else {
                if ((int)t32 < 0) {
                    t32 = 0x0;
                }
            }
            if ((int)t36 > (int)0xFF) {
                t36 = 0xFF;
            } else {
                if ((int)t36 < 0) {
                    t36 = 0x0;
                }
            }
            u40 = 0.0f;
            if (u40 > u41) {
                u39 = ((((struct o4_float *)0x8C0C80B0)->v));
                u38 = (float)t33;
                u39 = (u39 * u41);
                u41 = u39;
                u39 = u38;
                u41 = (-u41);
                u39 = (u39 * u41);
                u38 = (u38 - u39);
                t33 = (int)u38;
                u38 = (float)t31;
                u39 = u38;
                u39 = (u39 * u41);
                u38 = (u38 - u39);
                t31 = (int)u38;
                u38 = (float)t32;
                u39 = u38;
                u39 = (u39 * u41);
                u37 = u38;
                u38 = (u38 - u39);
                t32 = (int)u38;
            }
            t77 = *(int *)(((int)stk + 4));
            t36 = (t36 << 16);
            t36 = (t36 << 8);
            *(unsigned int *)(((int)stk + 4)) = (t77 + 0x4);
            t33 = (t33 << 16);
            *(unsigned int *)((((t77 + 0x4) - 0x4) + 0x0)) = 0x0;
            t36 = (t36 | t33);
            t78 = *(int *)(((int)stk + 0));
            t31 = (t31 << 8);
            t36 = (t36 | t31);
            t36 = (t36 | t32);
            *(unsigned int *)(((int)stk + 0)) = (t78 + 0x4);
            t35 = (t35 + 0xC);
            *(unsigned int *)((((t78 + 0x4) - 0x4) + 0x0)) = t36;
            t34 = (t34 + 0x10);
            continue;
        }
        break;
    }
    return u37;
}

int FUN_8c083140(int a4, int a5, int a6)
{
    int stk[88];
    register int t2;
    register int t95;
    register int t3;
    register int t6;
    register int t8;
    register int t17;
    register int t19;
    register int t20;
    register int t21;
    register int t23;
    register int t24;
    register int t26;
    register int t28;
    register int t29;
    register int t39;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 32)) = a6;
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t2 = *(int *)(((*(int *)(((*(int *)(((int)stk + 20))) + 0x4))) + 0x8));
    t95 = 0x8;
    if (t2 == 0) {
    } else {
        t3 = FUN_8c04a8b8(t2);
        t95 = t3;
        if (t3 == 0) {
        } else {
            t6 = (((struct o170_int *)(t3))->v);
            t95 = 0x170;
            if (t6 == 0) {
            } else {
                t8 = *(int *)(((int)stk + 32));
                t17 = (t6 + 0x30);
                if (t8 != 1) {
                    t17 = (t6 + 0x58);
                    if (t8 != 2) {
                        t17 = (0x80 + t6);
                        if (t8 != 3) {
                            t17 = (0xA8 + t6);
                            if (t8 != 4) {
                                t17 = (0xD0 + t6);
                                if (t8 != 5) {
                                    t17 = (t6 + 0x8);
                                }
                            }
                        }
                    }
                }
                t19 = *(int *)((t17 + 0x20));
                t20 = GMT_fn_b_ulIsValid(t19);
                t95 = t20;
                if (t20 == 0) {
                } else {
                    t21 = FUN_8c05a3fa(t19);
                    t95 = t21;
                    if (t21 == 0) {
                    } else {
                        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
                        t23 = *(int *)(((int)stk + 16));
                        t95 = (GLI_xGetMaterialTextureScrollingCoef(t21, 0x0, (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x10), (((int)stk + 12) + 0x10)));
                        if (t23 != 0) {
                            t24 = *(int *)((t17 + 0x24));
                            t26 = FUN_8c0a2880((*(int *)((t24 + 0x4))));
                            t28 = *(int *)((t24 + 0x24));
                            t29 = *(int *)(((FUN_8c093416(t26)) + 0x4));
                            POS_fn_vInvertMatrix((((int)stk + 12) + 0x18), t28);
                            POS_fn_vMulMatrixVertex((0xB0 + ((int)stk + 12)), (((int)stk + 12) + 0x18), (t17 + 0x10));
                            POS_fn_vMulMatrixVector((0xA4 + ((int)stk + 12)), (((int)stk + 12) + 0x18), (t17 + 0x4));
                            FUN_8c05e6ea((0x98 + ((int)stk + 12)), (0xB0 + ((int)stk + 12)));
                            FUN_8c05e6ea((0x8C + ((int)stk + 12)), (0xB0 + ((int)stk + 12)));
                            FUN_8c05e5f4((0x98 + ((int)stk + 12)), (0x98 + ((int)stk + 12)), (0xA4 + ((int)stk + 12)));
                            FUN_8c05e612((0x8C + ((int)stk + 12)), (0x8C + ((int)stk + 12)), (0xA4 + ((int)stk + 12)));
                            FUN_8c05e612((0x80 + ((int)stk + 12)), (0x8C + ((int)stk + 12)), (0x98 + ((int)stk + 12)));
                            *(int *)((int)stk + 8) = (0xBC + ((int)stk + 12));
                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
                            *(int *)((int)stk + 0) = 0x1;
                            t39 = *(short *)(((int)stk + 12));
                            t95 = (INT_fn_bIntersectSegmentWithFaceOfGeometricObject((0xA4 + ((int)stk + 0)), (0x98 + ((int)stk + 0)), (0x8C + ((int)stk + 0)), t29, 0x1, (((int)stk + 8) + 0x4), (0xBC + ((int)stk + 12))));
                            if (t39 != 0) {
                                FUN_8c087680(t29, (*(short *)(((int)stk + 216))), (*(short *)(((int)stk + 218))), (0x148 + ((int)stk + 12)));
                                POS_fn_vMulMatrixVector((0x13C + ((int)stk + 12)), (*(int *)((t24 + 0x24))), (0x148 + ((int)stk + 12)));
                                POS_fn_vInvertIsoMatrix((0xD4 + ((int)stk + 12)), (*(int *)(((*(int *)(((int)stk + 20))) + 0x24))));
                                t95 = (POS_fn_vMulMatrixVector(a5, (0xD4 + ((int)stk + 12)), (0x13C + ((int)stk + 12))));
                            }
                        }
                    }
                }
            }
        }
    }
    return t95;
}

int FUN_8c021a40(int a4, int a5, int a6)
{
    int stk[27];
    register int t0;
    register float u1;
    register float u2;
    register int t3;
    register int t4;
    register float u7;
    register int t8;
    register int t9;
    register float u15;
    register float u16;
    register int t18;
    register int t19;
    register float u21;
    register int t23;
    register float u25;
    register int t26;
    register float u27;
    register float u31;
    register float u40;
    register float u45;
    register float u47;
    register float u50;
    register float u51;
    register int t55;
    register float u61;
    register int t62;
    register float u63;
    register int t64;
    register int t67;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = 0x0;
    for (;;) {
        u1 = *(float *)(((t0 + 0x8C130BF8) + 0x0));
        u2 = *(float *)((0x8C130C04 + t0));
        t3 = (t0 + 0x8C130BF8);
        t4 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x44) + t4)) = (u2 - u1);
        *(float *)(((((int)stk + 4) + 0x38) + t4)) = ((*(float *)((a4 + t4))) - (*(float *)((t3 + 0x0))));
        u7 = *(float *)(((t0 + 0x8C130BF8) + 0x0));
        t8 = (t0 + 0x8C130BF8);
        t9 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x44) + t9)) = ((*(float *)((0x8C130C04 + t9))) - u7);
        *(float *)(((((int)stk + 4) + 0x38) + t9)) = ((*(float *)((a4 + t9))) - (*(float *)((t8 + 0x0))));
        *(float *)(((((int)stk + 4) + 0x44) + t0)) = ((*(float *)((0x8C130C04 + t0))) - (*(float *)(((t0 + 0x8C130BF8) + 0x0))));
        u15 = *(float *)((a4 + t0));
        u16 = *(float *)(((t0 + 0x8C130BF8) + 0x0));
        t18 = t0;
        t0 = (t0 + 0x4);
        *(float *)(((((int)stk + 4) + 0x38) + t18)) = (u15 - u16);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 44)) = (((int)stk + 4) + 0x5C);
    *(unsigned int *)(((int)stk + 52)) = (((int)stk + 4) + 0x44);
    *(unsigned int *)(((int)stk + 48)) = (((int)stk + 4) + 0x38);
    *(unsigned int *)(((int)stk + 40)) = 0x8C130BF8;
    *(unsigned int *)(((int)stk + 32)) = ((((int)stk + 4) + 0x5C) + 0x4);
    *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 4) + 0x44) + 0x4);
    *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 4) + 0x38) + 0x4);
    *(unsigned int *)(((int)stk + 12)) = 0x8C130BFC;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 4) + 0x50);
    *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 4) + 0x50) + 0x4);
    *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 4) + 0x50) + 0x8);
    *(unsigned int *)(((int)stk + 36)) = 0x8C130C0C;
    t19 = 0x2;
    for (;;) {
        u21 = (((float)(FUN_8c0686d0()) * 1.0f) / 32767.0f);
        t23 = *(int *)(((int)stk + 48));
        u25 = *(float *)(((*(int *)(((int)stk + 52))) + 0x0));
        t26 = *(int *)(((int)stk + 44));
        u27 = (((float)(FUN_8c0686d0()) * 1.0f) / 32767.0f);
        u31 = ((*(float *)((t23 + 0x0))) * (u27 + 0.0f));
        u31 = u31 + ((u21 + 0.0f)) * u25;
        *(float *)((t26 + 0x0)) = (u31 + (*(float *)(((*(int *)(((int)stk + 40))) + 0x0))));
        u40 = ((*(float *)(((*(int *)(((int)stk + 28))) + 0x0))) * (u27 + 0.0f));
        u40 = u40 + ((u21 + 0.0f)) * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)));
        *(float *)(((*(int *)(((int)stk + 32))) + 0x0)) = (u40 + (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))));
        (((struct o8_float *)((((int)stk + 4) + 0x5C)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o0_uint *)0x8C0C463C)->v) = ((((struct o4_int *)0x8C0C463C)->v));
        for (;;) {
            u45 = (((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / 32767.0f);
            u47 = (((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / 32767.0f);
            u50 = ((u47 + -1.0f) * (u47 + -1.0f));
            u50 = u50 + ((u45 + -1.0f)) * ((u45 + -1.0f));
            if (!(0.00999999978f > u50)) {
                break;
            }
        }
        u51 = iaFsrra(u50);
        *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = 0.0f;
        *(float *)(((*(int *)(((int)stk + 20))) + 0x0)) = 0.0f;
        t55 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 0) = t55;
        *(float *)((t55 + 0x0)) = (((((float)(FUN_8c0686d0()) * 10.0f) / 32767.0f)) + -70.0f);
        *(float *)(((int)stk + 56)) = (((((float)(FUN_8c0686d0()) * 0.0399999954f) / 32767.0f)) + 0.0599999987f);
        u61 = *(float *)(((int)stk + 56));
        t62 = *(int *)(((int)stk + 4));
        u63 = (((float)(FUN_8c0686d0()) * 0.5f) / 32767.0f);
        t64 = FUN_8c01a7e0(0x92003003, (((int)stk + 4) + 0x5C), (((int)stk + 4) + 0x50), t62, 0.5f, u61, (u63 + 0.75f));
        t67 = t64;
        if (t64 != 0) {
            (((struct o58_float *)(t64))->v) = 180.0f;
            (((struct o34_float *)(t64))->v) = ((u45 + -1.0f) * u51);
            (((struct o38_float *)(t64))->v) = ((u47 + -1.0f) * u51);
            (((struct o3C_float *)(t64))->v) = 0.0f;
            (((struct o4C_float *)(t64))->v) = (*(float *)(((*(int *)(((int)stk + 36))) + 0x0)));
            t67 = 0x4C;
        }
        t19 = (t19 - 0x1);
        if (t19 != 0) continue;
        break;
    }
    return t67;
}

int FUN_8c01e760(int a4, int a5, int a6, float f4)
{
    int stk[13];
    register int t0;
    register int t4;
    register int t7;
    register float u8;
    register float u9;
    register float u13;
    register float u16;
    register float u20;
    register float u23;
    register float u27;
    register float u29;
    register int t35;
    register float u36;
    register float u37;
    register float u41;
    register float u44;
    register float u48;
    register float u51;
    register float u55;
    register float u57;
    register int t63;
    register float u64;
    register float u65;
    register float u69;
    register float u72;
    register float u76;
    register float u79;
    register float u83;
    register float u85;
    register int t88;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(float *)(((int)stk + 8)) = f4;
    t0 = *(int *)(((int)stk + 0));
    (((struct o1C_float *)(((int)stk + 0)))->v) = (*(float *)((t0 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x1C)))->v) = ((((struct o4_float *)(t0))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x4)))->v) = ((((struct o4_float *)((t0 + 0x4)))->v));
    t4 = 0x3;
    for (;;) {
        t7 = *(int *)(((int)stk + 0));
        u8 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
        u9 = (((float)(FUN_8c0686d0()) * 0.899999976f) / 32767.0f);
        u13 = u8;
        u13 = u13 + ((u9 + 0.049999997f)) * (((*(float *)((t7 + 0x0))) - u8));
        (((struct o28_float *)(((int)stk + 0)))->v) = u13;
        u16 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
        u20 = u16;
        u20 = u20 + ((u9 + 0.049999997f)) * ((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) - u16));
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = u20;
        u23 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
        u27 = u23;
        u27 = u27 + ((u9 + 0.049999997f)) * ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) - u23));
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = u27;
        u29 = (((float)(FUN_8c0686d0()) * 0.800000012f) / 32767.0f);
        *(float *)(((int)stk + 24)) = (u29 + 0.199999988f);
        FUN_8c01a7e0(0x5400, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8))), (u29 + 0.199999988f), (u29 + 0.199999988f));
        t35 = *(int *)(((int)stk + 0));
        u36 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
        u37 = (((float)(FUN_8c0686d0()) * 0.899999976f) / 32767.0f);
        u41 = u36;
        u41 = u41 + ((u37 + 0.049999997f)) * (((*(float *)((t35 + 0x0))) - u36));
        (((struct o28_float *)(((int)stk + 0)))->v) = u41;
        u44 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
        u48 = u44;
        u48 = u48 + ((u37 + 0.049999997f)) * ((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) - u44));
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = u48;
        u51 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
        u55 = u51;
        u55 = u55 + ((u37 + 0.049999997f)) * ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) - u51));
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = u55;
        u57 = (((float)(FUN_8c0686d0()) * 0.800000012f) / 32767.0f);
        *(float *)(((int)stk + 16)) = (u57 + 0.199999988f);
        FUN_8c01a7e0(0x5400, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8))), (u57 + 0.199999988f), (u57 + 0.199999988f));
        t63 = *(int *)(((int)stk + 0));
        u64 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
        u65 = (((float)(FUN_8c0686d0()) * 0.899999976f) / 32767.0f);
        u69 = u64;
        u69 = u69 + ((u65 + 0.049999997f)) * (((*(float *)((t63 + 0x0))) - u64));
        (((struct o28_float *)(((int)stk + 0)))->v) = u69;
        u72 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
        u76 = u72;
        u76 = u76 + ((u65 + 0.049999997f)) * ((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) - u72));
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = u76;
        u79 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
        u83 = u79;
        u83 = u83 + ((u65 + 0.049999997f)) * ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) - u79));
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = u83;
        u85 = (((float)(FUN_8c0686d0()) * 0.800000012f) / 32767.0f);
        *(float *)(((int)stk + 20)) = (u85 + 0.199999988f);
        t88 = FUN_8c01a7e0(0x5400, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8))), (u85 + 0.199999988f), (u85 + 0.199999988f));
        t4 = (t4 - 3);
        if (t4 != 0) continue;
        break;
    }
    return t88;
}

void FUN_8c086da0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 == a5) {
        return;
    }
    if ((a6 & 1) != 0) {
        t0 = (((struct o2C_short *)(a4))->v);
        if ((((t0 << 1) + t0) << 2) != 0) {
            if ((*(int *)0x8C0C758C) != 0) {
                t0 = (((struct o2C_short *)(a4))->v);
                t1 = (FUN_8c064e90((((t0 << 1) + t0) << 2)));
            } else {
                t0 = (((struct o2C_short *)(a4))->v);
                t1 = (FUN_8c0199c4((((t0 << 1) + t0) << 2)));
            }
            *(unsigned int *)((a5 + 0x0)) = t1;
        }
        if ((*(int *)((a5 + 0x0))) == 0) {
            ERM_fn_vClearLastError();
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x29D);
        }
        t0 = (((struct o2C_short *)(a4))->v);
        FUN_8c0686b8((*(int *)((a5 + 0x0))), 0x0, (((t0 << 1) + t0) << 2));
        t0 = (((struct o2C_short *)(a4))->v);
        FUN_0c187a88((*(int *)((a5 + 0x0))), (*(int *)((a4 + 0x0))), (((t0 << 1) + t0) << 2));
    }
    if ((a6 & 2) == 0) {
        return;
    }
    t0 = (((struct o2C_short *)(a4))->v);
    if ((((t0 << 1) + t0) << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (((struct o2C_short *)(a4))->v);
            t1 = (FUN_8c064e90((((t0 << 1) + t0) << 2)));
        } else {
            t0 = (((struct o2C_short *)(a4))->v);
            t1 = (FUN_8c0199c4((((t0 << 1) + t0) << 2)));
        }
        *(unsigned int *)((a5 + 0x4)) = t1;
    }
    if ((*(int *)((a5 + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x2A3);
    }
    t0 = (((struct o2C_short *)(a4))->v);
    FUN_8c0686b8((*(int *)((a5 + 0x4))), 0x0, (((t0 << 1) + t0) << 2));
    t0 = (((struct o2C_short *)(a4))->v);
    FUN_0c187a88((*(int *)((a5 + 0x4))), (*(int *)((a4 + 0x4))), (((t0 << 1) + t0) << 2));
}

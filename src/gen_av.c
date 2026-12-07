/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_int { char p[0x20]; int v; };

struct o28_float { char p[0x28]; float v; };

struct o28_uchar { char p[0x28]; unsigned char v; };

struct o29_uchar { char p[0x29]; unsigned char v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_uchar { char p[0x2C]; unsigned char v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o50_float { char p[0x50]; float v; };

struct o54_float { char p[0x54]; float v; };

struct o54_uint { char p[0x54]; unsigned int v; };

struct o58_int { char p[0x58]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vInvertMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c036f00(int, int, float, float, float);

int FUN_8c04a8b8(int);

int FUN_8c055ae2(int, int, int, int, int, int, int);

int FUN_8c055bea(int);

int FUN_8c055c1a(int);

int FUN_8c055c1e(int, int);

int fn_hMakeOneObjectFromManyZdx(int, int);

int FUN_8c05a40e(int);

int FUN_8c05beea(int);

int FUN_8c05bf24(int);

int FUN_8c05bf56(void);

int FUN_8c05bfc0(int, int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_bPopMatrix(void);

int HIE_fn_SO_vSetSuperimposedFlag(int, int, int);

int HIE_fn_SO_vClearSuperimposedFlag(int, int, int, int);

int HIE_fn_SO_SwitchSuperImposedTab(int);

int HIE_fn_vPushMatrix(int, int, int, int);

int HIE_fn_vComputeNewRelativeMatrix(int);

int FUN_8c0686d0(void);

int FUN_8c071592(int);

int FUN_8c071596(int, int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);

int fn_hGetObjectsTableOfFamilyByIndex(int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int FUN_8c088fa0(int, int);

int FUN_8c089300(int);

int MEC_vInitTranslation(int, int, int);

int FUN_8c093320(int);

int FUN_8c093416(int);

int FUN_8c09341a(int);

int fn_bDetectIntersectSegmentWithBoundingSphere(int, int, int, int);

int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);

int FUN_8c09cfe0(int);

int FUN_8c09d954(int, int);

int FUN_8c0a2880(int);

int FUN_8c0aafa0(int, int, int, int);

int FUN_8c0dc560(int);

int FUN_8c0dc5a0(int);

int FUN_8c0dc6c0(int);

int FUN_8c0dc700(int);

extern float _builtin_sqrtf(float);

int kmyAllocateNativeCommandBuffer(int, int, int);

int kmyCreateRegionArray(int);

int kmyGeneratePassInfo(int, int, int, int, int, int);

int kmyGetDisplayRegionSize(int, int, int, int);

int kmyInitializeBGPlane(int);

int kmyRegisterNativeBuffer(int, int, int, int, int);

int kmySetPassDepth(int, int, int, int);

int kmySetPassInfo(int, int, int);

int kmySetRegionArrayCallback(int, int);

int kmySetVirticalFilterMode(int, int);

int kmyUseAnotherList(int, int);

int memmove(int, int, int);

int COL_fn_vAddInStaticCollisionTable(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4, float f5);

int fn_p_stCloserWPInGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c020240(int a4, int a5, int a6);

int fn_xIntersectSegmentWithRepositioningSuperObject(int a4, int a5, int a6, int a7, int a8);

int FUN_8c05c4ba(void);

int FUN_8c06e9b0(int a4, int a5, int a6, int a7);

int TFMT_pszReadNextChar(int a4, int a5, int a6, int a7, int a8, float f4);

int FUN_8c0d5aa0(int a4);

int FUN_8c020240(int a4, int a5, int a6)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t6;
    register int t13;
    register int t17;
    register int t21;
    register float u22;
    register int t23;
    register int t28;
    register int t33;
    register int t40;
    register int t44;
    register int t48;
    register float u49;
    register int t50;
    register int t55;
    register int t60;
    register int t70;
    register int t76;
    register float u80;
    register int t81;
    register float u82;
    register int t83;
    register int t88;
    register int t93;
    register int t103;
    register int t109;
    register float u113;
    register int t114;
    register float u115;
    register int t116;
    register int t118;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 4) + 0x20) + 0x8);
    *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 4) + 0x14) + 0x4);
    *(unsigned int *)(((int)stk + 16)) = ((((int)stk + 4) + 0x14) + 0x8);
    t0 = 0x4;
    for (;;) {
        t1 = *(int *)(((int)stk + 8));
        (((struct o20_float *)(((int)stk + 4)))->v) = (*(float *)((t1 + 0x0)));
        (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = ((((struct o4_float *)(t1))->v));
        (((struct o4_float *)(((((int)stk + 4) + 0x20) + 0x4)))->v) = ((((struct o4_float *)((t1 + 0x4)))->v));
        t6 = (*(int *)(((int)stk + 12)));
        *(int *)((int)stk + 0) = t6;
        *(float *)((t6 + 0x0)) = ((*(float *)((t6 + 0x0))) + (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f));
        (((struct o14_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * 0.599999964f) / 32767.0f)) + -0.299999982f);
        t13 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 0) = t13;
        *(float *)((t13 + 0x0)) = (((((float)(FUN_8c0686d0()) * 4.0f) / 32767.0f)) + 16.0f);
        t17 = (*(int *)(((int)stk + 16)));
        *(int *)((int)stk + 0) = t17;
        *(float *)((t17 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f)) + 0.399999976f);
        t21 = *(int *)(((int)stk + 4));
        u22 = (((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f);
        t23 = FUN_8c01a7e0(0x1013, (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x14), t21, 0.5f, (u22 + 0.399999976f), (u22 + 0.399999976f));
        t0 = (t0 - 1);
        if (t23 != 0) {
            (((struct o54_uint *)(t23))->v) = (*(int *)0x8C0C4640);
        }
        t28 = *(int *)(((int)stk + 8));
        (((struct o20_float *)(((int)stk + 4)))->v) = (*(float *)((t28 + 0x0)));
        (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = ((((struct o4_float *)(t28))->v));
        (((struct o4_float *)(((((int)stk + 4) + 0x20) + 0x4)))->v) = ((((struct o4_float *)((t28 + 0x4)))->v));
        t33 = (*(int *)(((int)stk + 12)));
        *(int *)((int)stk + 0) = t33;
        *(float *)((t33 + 0x0)) = ((*(float *)((t33 + 0x0))) + (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f));
        (((struct o14_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * 0.599999964f) / 32767.0f)) + -0.299999982f);
        t40 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 0) = t40;
        *(float *)((t40 + 0x0)) = (((((float)(FUN_8c0686d0()) * 4.0f) / 32767.0f)) + 16.0f);
        t44 = (*(int *)(((int)stk + 16)));
        *(int *)((int)stk + 0) = t44;
        *(float *)((t44 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f)) + 0.399999976f);
        t48 = *(int *)(((int)stk + 4));
        u49 = (((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f);
        t50 = FUN_8c01a7e0(0x1013, (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x14), t48, 0.5f, (u49 + 0.399999976f), (u49 + 0.399999976f));
        t0 = (t0 - 1);
        if (t50 != 0) {
            (((struct o54_uint *)(t50))->v) = (*(int *)0x8C0C4640);
        }
        t55 = *(int *)(((int)stk + 8));
        (((struct o20_float *)(((int)stk + 4)))->v) = (*(float *)((t55 + 0x0)));
        (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = ((((struct o4_float *)(t55))->v));
        (((struct o4_float *)(((((int)stk + 4) + 0x20) + 0x4)))->v) = ((((struct o4_float *)((t55 + 0x4)))->v));
        t60 = (*(int *)(((int)stk + 12)));
        *(int *)((int)stk + 0) = t60;
        *(float *)((t60 + 0x0)) = ((*(float *)((t60 + 0x0))) + (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + ((((struct o0_float *)0x8C020620)->v))));
        (((struct o14_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * ((((struct o4_float *)0x8C020620)->v))) / 32767.0f)) + ((((struct o8_float *)0x8C020620)->v)));
        t70 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 0) = t70;
        *(float *)((t70 + 0x0)) = (((((float)(FUN_8c0686d0()) * ((((struct oC_float *)0x8C020620)->v))) / 32767.0f)) + ((((struct o10_float *)0x8C020620)->v)));
        t76 = (*(int *)(((int)stk + 16)));
        *(int *)((int)stk + 0) = t76;
        *(float *)((t76 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f)) + 0.399999976f);
        u80 = (((struct o14_float *)0x8C020620)->v);
        t81 = *(int *)(((int)stk + 4));
        u82 = (((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f);
        t83 = FUN_8c01a7e0(0x1013, (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x14), t81, u80, (u82 + 0.399999976f), (u82 + 0.399999976f));
        t0 = (t0 - 1);
        if (t83 != 0) {
            (((struct o54_uint *)(t83))->v) = (*(int *)0x8C0C4640);
        }
        t88 = *(int *)(((int)stk + 8));
        (((struct o20_float *)(((int)stk + 4)))->v) = (*(float *)((t88 + 0x0)));
        (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = ((((struct o4_float *)(t88))->v));
        (((struct o4_float *)(((((int)stk + 4) + 0x20) + 0x4)))->v) = ((((struct o4_float *)((t88 + 0x4)))->v));
        t93 = (*(int *)(((int)stk + 12)));
        *(int *)((int)stk + 0) = t93;
        *(float *)((t93 + 0x0)) = ((*(float *)((t93 + 0x0))) + (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + ((((struct o0_float *)0x8C020620)->v))));
        (((struct o14_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c0686d0()) * ((((struct o4_float *)0x8C020620)->v))) / 32767.0f)) + ((((struct o8_float *)0x8C020620)->v)));
        t103 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 0) = t103;
        *(float *)((t103 + 0x0)) = (((((float)(FUN_8c0686d0()) * ((((struct oC_float *)0x8C020620)->v))) / 32767.0f)) + ((((struct o10_float *)0x8C020620)->v)));
        t109 = (*(int *)(((int)stk + 16)));
        *(int *)((int)stk + 0) = t109;
        *(float *)((t109 + 0x0)) = (((((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f)) + 0.399999976f);
        u113 = (((struct o14_float *)0x8C020620)->v);
        t114 = *(int *)(((int)stk + 4));
        u115 = (((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f);
        t116 = FUN_8c01a7e0(0x1013, (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x14), t114, u113, (u115 + 0.399999976f), (u115 + 0.399999976f));
        t118 = t116;
        if (t116 != 0) {
            (((struct o54_uint *)(t116))->v) = (*(int *)0x8C0C4640);
            t118 = 0x54;
        }
        t0 = (t0 - 0x1);
        if (t0 != 0) continue;
        break;
    }
    return t118;
}

int FUN_8c05c4ba(void)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t10;
    register int t11;
    register int t14;
    register int t35;
    register int t36;
    register int t37;
    register int t51;
    register int t71;
    register int t91;
    register int t110;

    t0 = *(signed char *)0x8C2D1E44;
    t35 = (unsigned char)t0;
    if ((unsigned char)t0 == 2) {
        if ((*(int *)0x8C2D20D0) != -1) {
            t5 = FUN_8c05bf56();
            t35 = FUN_8c05bf24(t5);
            if (t35 == 0) {
                *(unsigned int *)0x8C2D20D0 = 0xFFFFFFFF;
            }
        } else {
            t10 = *(signed char *)0x8C140958;
            t35 = t10;
            if (t10 != 0) {
                t11 = FUN_8c05bf24(0x1);
                if (t11 != 0) {
                    *(unsigned char *)(((int)stk + 16)) = 0x1;
                    *(unsigned char *)(((int)stk + 12)) = 0x2;
                    FUN_8c05beea(0x1);
                    t35 = (FUN_8c05bfc0((((int)stk + 0) + 0x10), (((int)stk + 0) + 0xC), 0x1));
                } else {
                    t14 = FUN_8c05bf24(0x2);
                    t35 = t14;
                    if (t14 != 0) {
                        *(unsigned char *)(((int)stk + 8)) = 0x1;
                        *(unsigned char *)(((int)stk + 4)) = 0x2;
                        FUN_8c05beea(0x2);
                        t35 = (FUN_8c05bfc0((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4), 0x1));
                    }
                }
            } else {
                t36 = 0x8C140958;
            }
        }
    }
    t37 = 0x2;
    for (;;) {
        if ((*(signed char *)(((0x8C2D1E45 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c088fa0((t37 - 2), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c088fa0((t37 - 2), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c088fa0((t37 - 2), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t51 = t36;
        }
        t36 = t51;
        t37 = (t37 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = (t37 - 2);
        if ((*(signed char *)(((0x8C2D1E45 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t71 = t36;
        }
        t36 = t71;
        t37 = (t37 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = (t37 - 2);
        if ((*(signed char *)(((0x8C2D1E45 + t37) + 0x0))) != 0) {
            t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t91 = t36;
        }
        t36 = t91;
        t37 = (t37 + 0x1);
        if ((*(signed char *)(((0x8C2D1E45 + t37) + 0x0))) != 0) {
            t36 = t37;
            t36 = (t36 - 2);
            *(unsigned int *)(((int)stk + 0)) = t36;
            t35 = (FUN_8c088fa0(t36, 0x141));
            if (t35 != 0x7FFE) {
                *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x4;
            } else {
                t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x40));
                if (t35 == 0x7FFE) {
                    *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x6;
                } else {
                    t35 = (FUN_8c088fa0((*(int *)(((int)stk + 0))), 0x100));
                    if (t35 == 0x7FFE) {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x7;
                    } else {
                        *(unsigned char *)(((0x8C2D1E45 + t37) + 0x0)) = 0x1;
                        t35 = (FUN_8c089300((t37 - 2)));
                    }
                }
            }
        } else {
            t110 = t36;
        }
        t36 = t110;
        t37 = (t37 + 0x1);
        if ((unsigned int)t37 < (unsigned int)0x12) continue;
        break;
    }
    return t35;
}

int FUN_8c06e9b0(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t1;
    register int t6;
    register int t13;
    register int t14;
    register int t17;
    register int t23;
    register float u26;
    register int t29;
    register int t57;
    register int t64;
    register int t65;
    register int t68;
    register int t77;
    register float u80;
    register int t83;
    register int t106;
    register int t114;
    register int t117;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    if (t1 != 0x1A6) {
        if (t1 != 0x1A4) {
            if (t1 == 0x1A5) {
                t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
                HIE_fn_SO_vSetSuperimposedFlag((*(int *)(((int)stk + 0))), t0, 0x8C0C76FC);
                FUN_8c055bea((*(int *)(((int)stk + 0))));
                t13 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
                t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 28)));
                t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t14 + 0x4)))))(a4, t14, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 28)));
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t17 + 0x4)))))(a4, t17, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 28)));
                POS_fn_vSetTranslationVector(t13, (((int)stk + 0) + 0x10));
                *(unsigned int *)((t13 + 0x0)) = 0x4;
                t23 = *(int *)0x8C123C58;
                u26 = (float)t23;
                if ((int)t23 < 0) {
                    u26 = ((float)t23 + 4.2949673e+09f);
                }
                (((struct o28_float *)(t13))->v) = (u26 / 640.0f);
                (((struct o50_float *)(t13))->v) = (u26 / 640.0f);
                if (t6 != 0) {
                    t29 = FUN_8c04a8b8(t6);
                    MEC_vInitTranslation(t29, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
                }
                HIE_fn_vComputeNewRelativeMatrix((*(int *)(((int)stk + 0))));
                t117 = (*(int *)(((int)stk + 4)));
            } else {
                if (t1 == 0x1A8) {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    HIE_fn_SO_SwitchSuperImposedTab((*(int *)(((int)stk + 28))));
                    t117 = (*(int *)(((int)stk + 4)));
                } else {
                    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                    t117 = a5;
                }
            }
        } else {
            t57 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
            HIE_fn_SO_vSetSuperimposedFlag((*(int *)(((int)stk + 0))), t0, 0x8C0C76FC);
            FUN_8c055bea((*(int *)(((int)stk + 0))));
            t64 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
            t65 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 28)));
            t68 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t65 + 0x4)))))(a4, t65, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 28)));
            *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t68 + 0x4)))))(a4, t68, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            FUN_8c036f00(0x8C123C54, (((int)stk + 0) + 0x10), ((float)(*(int *)(((int)stk + 12))) / 1000.0f), ((float)(*(int *)(((int)stk + 4))) / 1000.0f), ((float)(*(int *)(((int)stk + 28))) / 1000.0f));
            POS_fn_vSetTranslationVector(t64, (((int)stk + 0) + 0x10));
            *(unsigned int *)((t64 + 0x0)) = 0x4;
            t77 = *(int *)0x8C123C58;
            u80 = (float)t77;
            if ((int)t77 < 0) {
                u80 = ((float)t77 + 4.2949673e+09f);
            }
            (((struct o28_float *)(t64))->v) = (u80 / 640.0f);
            (((struct o50_float *)(t64))->v) = (u80 / 640.0f);
            if (t57 != 0) {
                t83 = FUN_8c04a8b8(t57);
                MEC_vInitTranslation(t83, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
            }
            HIE_fn_vComputeNewRelativeMatrix((*(int *)(((int)stk + 0))));
            t117 = (*(int *)(((int)stk + 8)));
        }
    } else {
        HIE_fn_SO_vClearSuperimposedFlag((*(int *)(((int)stk + 0))), t0, 0x8C0C76FC, a7);
        t106 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)0x8C123CF0) + 0x4))) + 0x20))));
        FUN_8c055c1e((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x20))), t106);
        t114 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x20))));
        FUN_8c055ae2(t114, (*(int *)(((int)stk + 0))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        t117 = a5;
    }
    return t117;
}

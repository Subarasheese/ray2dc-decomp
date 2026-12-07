/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o220_int { char p[0x220]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o56_short { char p[0x56]; short v; };
struct o64_float { char p[0x64]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o820_int { char p[0x820]; int v; };
struct o824_int { char p[0x824]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_int { char p[0x82C]; int v; };
struct o82C_uint { char p[0x82C]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o834_int { char p[0x834]; int v; };
struct o834_uint { char p[0x834]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012780(void);
int FUN_8c01342a(void);
int FUN_8c013560(int, int, int);
int POS_fn_vSetIdentityMatrix(int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0164d4(int);
int FUN_8c04834a(int, int);
int FUN_8c048560(int, int);
int FUN_8c048636(int, int, int);
int FUN_8c04866a(int, int, int);
int FUN_8c04991e(int);
int FUN_8c04a8b8(int);
int FUN_8c050954(int);
int FUN_8c050ba6(int);
int FUN_8c050c1e(int, int, int, int);
float FUN_8c050c32(int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int PLA_fn_bSetNewState(int, int, int, int, int);
int PLA_fn_vSetCurrFrame(int, int);
int FUN_8c05b4f0(void);
int FUN_8c05bd92(void);
int FUN_8c05cad6(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int fn_ucSetDsgVar(int, int, int, int);
int FUN_8c072ff8(int);
int GLI_xSetLightMatrix(int, int);
int GLI_vSetLightNearFar(int, float, float);
int GLI_vGetLightNearFar(int, int, int);
int fn_vTurnMatrixX(int, float);
int fn_vTurnMatrixY(int, float);
extern int fn_vTurnMatrixZ();
int FUN_8c0880d6(int, int);
int FUN_8c088180(int, int, int);
int FUN_8c088bda(int);
int DNM_fn_vDynamicsTakeCareOfLastMove(int, int, float);
int DNM_fn_vDynamicsCameraPositionParsing(int, int, int, int, int, int, float, float, float, float);
float DNM_fn_xDynamicsCameraAngleParsing(int, int, float, float, float, float, float);
int MTH_p_stRotationComputeRotationWith2Vectors(void);
int MTH_p_stRotationMulVector(int, int, int);
extern float _builtin_sqrtf(float);
int gdFsRead(int, int, int);
int memmove(int, int, int);
int syTmrGetCount(void);
int kmiSetVertexBufferBase(int a4);
int DNM_p_stDynamicsCameraParsing(int a4, int a5, int a6, float f4);
int FUN_8c012b78(int a4, int a5, int a6, int a7);
int FUN_8c049540(int a4, int a5, float f4);
int fn_p_SetMechanicOption(int a4, int a5, int a6, int a7);
int FUN_8c05b61a(int a4, int a5);
int fn_p_stMechanicOption(int a4, int a5, int a6);
int FUN_8c050ce0(int a4);

int kmiSetVertexBufferBase(int a4)
{
    int stk[13];
    register int t1;
    register int t2;
    register int t6;
    register int t16;
    register int t18;
    register int t22;
    register int t40;
    register int t75;
    register int t46;
    register int t49;
    register int t50;
    register int t70;
    int t79;
    register int t80;
    register float u81;
    register int t82;
    register float u84;
    register int t89;
    register float u90;
    register int t91;
    register int t92;
    int t94;
    register int t95;
    register int t96;
    register float u98;
    register float u106;
    register float u108;
    register float u112;
    register float u114;
    register int t120;
    register int t122;
    register int t135;
    register int t136;
    register int t137;
    register int t142;
    register int t143;
    register int t146;
    register int t148;
    register int t149;
    register int t150;
    register int t151;
    register int t163;
    register int t175;
    register int t177;
    register int t178;
    register float u181;
    int t184;
    register float u185;
    register int t188;
    register int t191;
    register int t192;
    register int t194;
    register int t199;
    register int t207;
    register int t214;
    register int t217;
    register int t17;
    register float u77;
    register float u43;
    register float u44;
    int t102;
    register int t103;
    register float u141;
    register int t160;
    int t196;
    register int t197;

    t1 = *(int *)((a4 + 0x24));
    (((struct o18_uint *)0x8C2ECF38)->v) = (*(int *)((a4 + 0x34)));
    t2 = *(int *)((a4 + 0x2C));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x30)));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) - (0x1F & ((t2 + 0x1F) & 0xFFFFFFE0)));
    if (((*(int *)((a4 + 0x4))) & 0x10) != 0) {
        *(unsigned int *)((t1 + 0x14)) = 0x1;
        (((struct o0_uint *)0x8C2ECF38)->v) = 0x1;
    } else {
        t6 = *(int *)((a4 + 0x28));
        *(unsigned int *)((t1 + 0x14)) = t6;
        (((struct o0_uint *)0x8C2ECF38)->v) = t6;
        *(unsigned int *)(((int)stk + 12)) = (((int)((unsigned int)(*(int *)(((int)stk + 12))) / (unsigned int)(*(int *)((a4 + 0x28))))) & 0xFFFFFFE0);
    }
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) {
        t16 = t2;
        t18 = 0x0;
        for (;;) {
            *(unsigned int *)((((t18 << 2) + 0x8C2ED058) + 0x0)) = ((((((t18 << 2) + t18) << 2) << 2) << 1) + 0x8C2ED078);
            *(unsigned int *)(((int)stk + 0)) = (((((t18 << 2) + t18) << 2) << 2) << 1);
            if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x34)))) {
                t22 = 0x0;
                for (;;) {
                    t17 = t22;
                    t17 = (t17 << 2);
                    t17 = (t17 + t22);
                    t17 = (t17 << 2);
                    t16 = 0x0;
                    for (;;) {
                        *(unsigned int *)((t16 + ((0x8C2ED078 + (*(int *)(((int)stk + 0)))) + t17))) = 0x0;
                        t16 = (t16 + 0x4);
                        if ((unsigned int)t16 >= (unsigned int)0x14) {
                            break;
                        }
                    }
                    t22 = (t22 + 0x1);
                    if ((unsigned int)t22 >= (unsigned int)(*(int *)((a4 + 0x34)))) {
                        break;
                    }
                }
            }
            t18 = (t18 + 0x1);
            if ((unsigned int)t18 >= (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) {
                break;
            }
        }
    }
    if (((*(int *)((a4 + 0x4))) & 64) == 0) {
        *(unsigned int *)0x8C2ED6D8 = 0x0;
        *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x20) + 0x14);
        t40 = (((int)stk + 0) + 0x20);
        for (;;) {
            *(float *)((t40 + 0x0)) = 0.0f;
            t40 = (t40 + 0x4);
            if ((unsigned int)t40 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t75 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x34)))) {
            for (;;) {
                t46 = *(int *)(((int)stk + 4));
                *(unsigned int *)((((t46 << 2) + 0x8C2ED618) + 0x0)) = (*(int *)(((((*(int *)(((int)stk + 4))) * 0x38) + (a4 + 0x38)) + 0xC)));
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 4))) * 0x38);
                t49 = ((t46 << 2) + 0x8C2ED618);
                t50 = 0x0;
                for (;;) {
                    if (((*(int *)((a4 + 0x4))) & 0x10) != 0) {
                        if ((*(int *)((((a4 + 0x38) + (*(int *)(((int)stk + 0)))) + 0xC))) != t50) {
                            t49 = t50;
                            t49 = (t49 << 2);
                            *(unsigned int *)(((int)stk + 8)) = t49;
                            u43 = (*(float *)(((((int)stk + 0) + 0x20) + t49)));
                            u44 = (*(float *)((((((a4 + 0x38) + (*(int *)(((int)stk + 0)))) + 0x10) + t49) + 0x0)));
                            u43 = (u43 + u44);
                            *(float *)(((((int)stk + 0) + 0x20) + t49)) = u43;
                        }
                    } else {
                        t49 = t50;
                        t49 = (t49 << 2);
                        *(unsigned int *)(((int)stk + 8)) = t49;
                        u43 = (*(float *)(((((int)stk + 0) + 0x20) + t49)));
                        u44 = (*(float *)((((((a4 + 0x38) + (*(int *)(((int)stk + 0)))) + 0x10) + t49) + 0x0)));
                        u43 = (u43 + u44);
                        *(float *)(((((int)stk + 0) + 0x20) + t49)) = u43;
                    }
                    t50 = (t50 + 0x1);
                    if ((unsigned int)t50 >= (unsigned int)0x5) {
                        break;
                    }
                }
                t70 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 4)) = (t70 + 0x1);
                if ((unsigned int)(t70 + 0x1) >= (unsigned int)(*(int *)((a4 + 0x34)))) {
                    break;
                }
            }
            t75 = (t70 + 0x1);
            u77 = u43;
        }
        t79 = t75;
        t80 = (((int)stk + 0) + 0x20);
        u81 = u77;
        for (;;) {
            t82 = *(int *)((a4 + 0x34));
            u84 = (float)t82;
            if ((int)t82 < 0) {
                t79 = 0x4F800000;
                u81 = (*(float *)&(t79));
                u84 = ((float)t82 + u81);
            }
            *(float *)((t80 + 0x0)) = ((*(float *)((t80 + 0x0))) / u84);
            t80 = (t80 + 0x4);
            if ((unsigned int)t80 >= (unsigned int)((((int)stk + 0) + 0x20) + 0x14)) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        if ((unsigned int)0x0 >= (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) {
        } else {
            t89 = ((t2 + 0x1F) & 0xFFFFFFE0);
            u90 = u81;
            for (;;) {
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                t91 = *(int *)(((int)stk + 8));
                t92 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 4)) = (((t92 << 2) + t92) << 2);
                t94 = (((t92 << 2) + t92) << 2);
                for (;;) {
                    t95 = *(int *)(((int)stk + 12));
                    t96 = *(int *)(((int)stk + 0));
                    u98 = (float)t95;
                    if ((int)t95 < 0) {
                        t94 = 0x4F800000;
                        u90 = (*(float *)&(t94));
                        u98 = ((float)t95 + u90);
                    }
                    if ((((*(int *)((a4 + 0x4))) & 0x10) != 0) && (t102 = *(int *)(((int)stk + 0)), t103 = (((struct o44_int *)(a4))->v), t94 = t103, t94 == t102)) {
                        t94 = 0x4F000000;
                        *(unsigned int *)(((t96 << 2) + (0x8C2ED078 + (((((t91 << 2) + t91) << 2) << 2) << 1)))) = 0x10000000;
                        *(unsigned int *)(((((0x8C2ED078 + (((((t91 << 2) + t91) << 2) << 2) << 1)) + 0x14) + (t96 << 2)) + 0x0)) = t89;
                        u90 = (*(float *)&(t94));
                        *(unsigned int *)(((t96 << 2) + (0x8C2ED578 + (*(int *)(((int)stk + 4)))))) = t89;
                        u106 = *(float *)(((((int)stk + 0) + 0x20) + (t96 << 2)));
                        u108 = ((u106 * u98) / 100.0f);
                        if (!(u90 > ((u106 * u98) / 100.0f))) {
                            u90 = (u90 + u90);
                            u108 = ((((u106 * u98) / 100.0f)) - u90);
                        }
                        *(unsigned int *)(((int)stk + 16)) = ((int)u108 & 0xFFFFFFE0);
                        *(unsigned int *)(((0x8C2ED638 + (t96 << 2)) + 0x0)) = ((int)u108 & 0xFFFFFFE0);
                    } else {
                        t94 = 0x4F000000;
                        *(unsigned int *)(((t96 << 2) + (0x8C2ED078 + (((((t91 << 2) + t91) << 2) << 2) << 1)))) = t89;
                        u90 = (*(float *)&(t94));
                        *(unsigned int *)(((t96 << 2) + (0x8C2ED578 + (*(int *)(((int)stk + 4)))))) = t89;
                        u112 = *(float *)(((((int)stk + 0) + 0x20) + (t96 << 2)));
                        u114 = ((u112 * u98) / 100.0f);
                        if (!(u90 > ((u112 * u98) / 100.0f))) {
                            u90 = (u90 + u90);
                            u114 = ((((u112 * u98) / 100.0f)) - u90);
                        }
                        *(unsigned int *)(((int)stk + 16)) = ((int)u114 & 0xFFFFFFE0);
                        *(unsigned int *)(((0x8C2ED638 + (t96 << 2)) + 0x0)) = ((int)u114 & 0xFFFFFFE0);
                    }
                    t120 = *(int *)(((int)stk + 0));
                    t94 = (*(int *)(((int)stk + 16)));
                    t89 = (t89 + t94);
                    *(unsigned int *)(((int)stk + 0)) = (t120 + 0x1);
                    if ((unsigned int)(t120 + 0x1) >= (unsigned int)0x5) {
                        break;
                    }
                }
                t122 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t122 + 0x1);
                if ((unsigned int)(t122 + 0x1) < (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) continue;
                break;
            }
        }
        t135 = 0x0;
        for (;;) {
            t136 = *(int *)(((0x8C2ED078 + t135) + 0x0));
            t137 = (0x8C2ECFB8 + t135);
            t135 = (t135 + 0x4);
            *(unsigned int *)((t137 + 0x0)) = t136;
            if ((unsigned int)t135 >= (unsigned int)0x14) {
                break;
            }
        }
    } else {
        *(unsigned int *)0x8C2ED6D8 = 0x1;
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 0) + 0x20) + 0x14);
        *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
        if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x34)))) {
            for (;;) {
                t142 = *(int *)(((int)stk + 12));
                t143 = *(int *)(((int)stk + 12));
                *(unsigned int *)((((t143 << 2) + 0x8C2ED618) + 0x0)) = (*(int *)((((t142 * 0x38) + (a4 + 0x38)) + 0xC)));
                t146 = (*(int *)(((int)stk + 28)));
                for (;;) {
                    *(float *)((t146 + 0x0)) = 0.0f;
                    t146 = (t146 + 0x4);
                    if ((unsigned int)t146 >= (unsigned int)(*(int *)(((int)stk + 24)))) {
                        break;
                    }
                }
                t148 = *(int *)(((int)stk + 12));
                t149 = ((t143 << 2) + 0x8C2ED618);
                t150 = ((t142 * 0x38) + (a4 + 0x38));
                t151 = 0x0;
                for (;;) {
                    if (((*(int *)((a4 + 0x4))) & 0x10) != 0) {
                        t160 = ((a4 + 0x38) + (t148 * 0x38));
                        if ((*(int *)((((a4 + 0x38) + (t148 * 0x38)) + 0xC))) != t151) {
                            t149 = t151;
                            t149 = (t149 << 2);
                            t150 = t149;
                            *(unsigned int *)(((int)stk + 0)) = t149;
                            u141 = (*(float *)((((((a4 + 0x38) + (t148 * 0x38)) + 0x10) + t150) + 0x0)));
                            *(float *)(((((int)stk + 0) + 0x20) + t149)) = u141;
                            t160 = ((((a4 + 0x38) + (t148 * 0x38)) + 0x10) + t150);
                        }
                    } else {
                        t149 = t151;
                        t149 = (t149 << 2);
                        t150 = t149;
                        *(unsigned int *)(((int)stk + 0)) = t149;
                        u141 = (*(float *)((((((a4 + 0x38) + (t148 * 0x38)) + 0x10) + t150) + 0x0)));
                        *(float *)(((((int)stk + 0) + 0x20) + t149)) = u141;
                        t160 = ((((a4 + 0x38) + (t148 * 0x38)) + 0x10) + t150);
                    }
                    t151 = (t151 + 0x1);
                    if ((unsigned int)t151 >= (unsigned int)0x5) {
                        break;
                    }
                }
                t163 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((((t163 * 0x38) + (a4 + 0x38)) + 0x4)));
                *(unsigned int *)(((int)stk + 0)) = (*(int *)((((t163 * 0x38) + (a4 + 0x38)) + 0x8)));
                if (((*(int *)((a4 + 0x4))) & 0x10) == 0) {
                    *(unsigned int *)(((int)stk + 0)) = ((int)((unsigned int)(*(int *)(((int)stk + 0))) / (unsigned int)(*(int *)((a4 + 0x28)))));
                } else {
                    t184 = t160;
                }
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) & 0xFFFFFFE0);
                t175 = *(int *)(((int)stk + 12));
                t177 = 0x0;
                for (;;) {
                    t178 = *(int *)(((int)stk + 0));
                    u141 = (*(float *)(((((int)stk + 0) + 0x20) + t177)));
                    u181 = (float)t178;
                    if ((int)t178 < 0) {
                        t184 = 0x4F800000;
                        u181 = ((float)t178 + ((*(float *)&(t184))));
                    }
                    u141 = (u141 * u181);
                    t184 = 0x4F000000;
                    u141 = (u141 / 100.0f);
                    u185 = (*(float *)&t184);
                    if (!((*(float *)&t184) > u141)) {
                        u141 = (u141 - ((*(float *)&t184) + (*(float *)&t184)));
                        u185 = ((*(float *)&t184) + (*(float *)&t184));
                    }
                    t188 = ((0x8C2ED638 + (((t175 << 2) + t175) << 2)) + t177);
                    t177 = (t177 + 0x4);
                    *(unsigned int *)((t188 + 0x0)) = ((int)u141 & 0xFFFFFFE0);
                    if ((unsigned int)t177 >= (unsigned int)0x14) {
                        break;
                    }
                }
                *(unsigned int *)(((int)stk + 4)) = 0x0;
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 12))) * 0x38);
                if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) {
                    t191 = 0x0;
                    for (;;) {
                        t192 = *(int *)(((int)stk + 4));
                        *(unsigned int *)(((int)stk + 0)) = (((((t192 << 2) + t192) << 2) << 2) << 1);
                        t194 = 0x0;
                        for (;;) {
                            if ((((*(int *)((a4 + 0x4))) & 0x10) != 0) && (t196 = *(int *)(((int)stk + 20)), t197 = *(int *)((((a4 + 0x38) + t196) + 0xC)), t191 = t197, t194 == t191)) {
                                *(unsigned int *)(((t194 << 2) + ((0x8C2ED078 + (*(int *)(((int)stk + 0)))) + (((t175 << 2) + t175) << 2)))) = 0x10000000;
                            } else {
                                t199 = *(int *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 16)) = (t194 << 2);
                                *(unsigned int *)(((t194 << 2) + ((0x8C2ED078 + t199) + (((t175 << 2) + t175) << 2)))) = (*(int *)(((int)stk + 8)));
                                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + (*(int *)(((0x8C2ED638 + (((t175 << 2) + t175) << 2)) + (*(int *)(((int)stk + 16)))))));
                            }
                            t194 = (t194 + 0x1);
                            if ((unsigned int)t194 >= (unsigned int)0x5) {
                                break;
                            }
                        }
                        t207 = *(int *)(((int)stk + 4));
                        *(unsigned int *)(((int)stk + 4)) = (t207 + 0x1);
                        if ((unsigned int)(t207 + 0x1) >= (unsigned int)((((struct o0_int *)0x8C2ECF38)->v))) {
                            break;
                        }
                    }
                }
                t214 = 0x0;
                for (;;) {
                    *(unsigned int *)((t214 + (0x8C2ECFB8 + (((t175 << 2) + t175) << 2)))) = (*(int *)((((0x8C2ED078 + (((t175 << 2) + t175) << 2)) + t214) + 0x0)));
                    t214 = (t214 + 0x4);
                    if ((unsigned int)t214 >= (unsigned int)0x14) {
                        break;
                    }
                }
                t217 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 12)) = (t217 + 0x1);
                if ((unsigned int)(t217 + 0x1) < (unsigned int)(*(int *)((a4 + 0x34)))) continue;
                break;
            }
        }
    }
    return 0x0;
}



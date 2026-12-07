typedef struct { int w[2]; } Stk2;
struct o8_float { char p[0x8]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o56_short { char p[0x56]; short v; };
struct o38_float { char p[0x38]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o168_uchar { char p[0x168]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o74_float { char p[0x74]; float v; };
/* Straight-line functions with calls and guards (batch gen_cs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o1D4_float { char p[0x1D4]; float v; };
struct o70_float { char p[0x70]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o1D8_float { char p[0x1D8]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o210_float { char p[0x210]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o208_float { char p[0x208]; float v; };

int CAM_fn_bVectorIsNull(int a4, float f4);
int CAM_fn_cNormalHere(int a4, int a5, int a6);
float CAM_fn_vComputeCameraSystemAxis(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
float CAM_fn_xComputeHorizontalAngle(int a4, int a5, int a6);
float CAM_fn_xComputeVerticalAngle(int a4, int a5, int a6);
int CAM_lHaveITakeSThgIntoTheMug(int a4, int a5, int a6, int a7);
int COL_lHaveITakeSThgIntoTheMug(int, int, int, int);
int DNM_fn_vDynamicsCameraPositionParsing(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7);
int DNM_fn_vDynamicsTakeCareOfLastMove(int a4, int a5, float f4, float f5, float f6);
int DNM_fn_vSetHangingLimit(int a4, float f4);
float DNM_fn_xDynamicsCameraAngleParsing(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int DNM_p_stDynamicsCameraMechanics(int a4, int a5, int a6, float f4);
int DNM_p_stDynamicsCameraParsing(int, int, int, float);
int DNM_p_stDynamicsCameraUpdate(int, int, int, Stk2);
int DNM_p_stObstacleCameraObstacle(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c187a88();
int FUN_8c04a8b8(int);
int FUN_8c05a40e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e8c4(int, int, int);
float FUN_8c0686fc(float);
float FUN_8c09cf34(float);
int GMT_fn_b_ulIsValid(int);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int HIE_fn_vComputeNewRelativeMatrix(int);
int MEC_fn_vCancelTilt(int);
int MEC_fn_vImposeActorMatrix(int a4);
int MEC_fn_vUpdateMatrix(int, int);
int MEC_fn_vUpdateSpeed(int a4);
int MEC_vImposeRelativeRotation(int a4, int a5);
int MEC_vImposeRotationMatrix(int a4, int a5, int a6, int a7);
int MEC_vImposeRotationVector(int a4, int a5, int a6, int a7);
int MEC_vImposeTranslation(int a4, int a5, float f4);
int MEC_vInitTranslation(int a4, int a5, int a6);
int MEC_vTurnAbsolute(int a4, int a5);
int MTH_bCompareVectors(int a4, int a5, float f4);
int MTH_fn_vVectorPlaneProjection(int, int, int, int);
int MTH_p_stRotationComputeRotationWith2Vectors(int, int, int);
int MTH_p_stRotationMulVector(int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
/* Straight-line functions with calls and guards (batch gen_et): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vRotatePositionAroundAxis(int, int, float);
extern int POS_fn_vSetIdentityMatrix();
int POS_fn_vSetScaleMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
extern float _builtin_sqrtf(float);
float cos(float);
int fn_p_stDynamGetDynamicsSO(int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

float CAM_fn_xComputeHorizontalAngle(int _p_stOrgVector, int _p_stDestVector, int _p_stAxisZ)
{
    int stk[16];
    register float u7;
    register float u8;
    register int t30;
    register float u93;
    register float u34;
    register float u35;
    register float u36;
    register float u37;
    register float u38;
    register float u43;
    register float u44;
    register int t66;
    register float u85;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u79;
    register float t80;
    register float u81;
    register float u14;
    register float u20;
    register float u50;
    register float u56;

    *(unsigned int *)(((int)stk + 8)) = _p_stOrgVector;
    *(unsigned int *)(((int)stk + 4)) = _p_stDestVector;
    *(unsigned int *)(((int)stk + 0)) = _p_stAxisZ;
    FUN_8c05e6ea((((int)stk + 0) + 0x34), (*(int *)(((int)stk + 8))));
    FUN_8c05e6ea((((int)stk + 0) + 0x28), (*(int *)(((int)stk + 4))));
    FUN_8c05e6ea((((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 0))));
    MTH_fn_vVectorPlaneProjection((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
    u7 = *(float *)(((int)stk + 52));
    u8 = ((-u7) + 0.0f);
    if ((u7 + -0.0f) > 0.0f) {
        u8 = (u7 + -0.0f);
    }
    t30 = 0x0;
    if (0.000999999931f > u8) {
        if (((*(float *)(((int)stk + 56))) + -0.0f) > 0.0f) {
            u14 = ((*(float *)(((int)stk + 56))) + -0.0f);
        } else {
            u14 = ((-(*(float *)(((int)stk + 56)))) + 0.0f);
        }
        t30 = 0x0;
        if (0.000999999931f > u14) {
            if (((*(float *)(((int)stk + 60))) + -0.0f) > 0.0f) {
                u20 = ((*(float *)(((int)stk + 60))) + -0.0f);
            } else {
                u20 = ((-(*(float *)(((int)stk + 60)))) + 0.0f);
            }
            t30 = 0x0;
            if (0.000999999931f > u20) {
                t30 = 0x1;
            }
        }
    }
    u93 = 0.0f;
    if ((unsigned char)t30 != 0) {
    } else {
        u34 = *(float *)(((int)stk + 56));
        u35 = *(float *)(((int)stk + 60));
        u36 = (u34 * u34);
        u36 = u36 + u7 * u7;
        u37 = u36;
        u37 = u37 + u35 * u35;
        u38 = iaFsrra(u37);
        *(float *)(((int)stk + 52)) = (u38 * (*(float *)(((int)stk + 52))));
        *(float *)(((int)stk + 56)) = (u38 * (*(float *)(((int)stk + 56))));
        *(float *)(((int)stk + 60)) = (u38 * (*(float *)(((int)stk + 60))));
        MTH_fn_vVectorPlaneProjection((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
        u43 = *(float *)(((int)stk + 40));
        u44 = ((-u43) + 0.0f);
        if ((u43 + -0.0f) > 0.0f) {
            u44 = (u43 + -0.0f);
        }
        t66 = 0x0;
        if (0.000999999931f > u44) {
            if (((*(float *)(((int)stk + 44))) + -0.0f) > 0.0f) {
                u50 = ((*(float *)(((int)stk + 44))) + -0.0f);
            } else {
                u50 = ((-(*(float *)(((int)stk + 44)))) + 0.0f);
            }
            t66 = 0x0;
            if (0.000999999931f > u50) {
                if (((*(float *)(((int)stk + 48))) + -0.0f) > 0.0f) {
                    u56 = ((*(float *)(((int)stk + 48))) + -0.0f);
                } else {
                    u56 = ((-(*(float *)(((int)stk + 48)))) + 0.0f);
                }
                t66 = 0x0;
                if (0.000999999931f > u56) {
                    t66 = 0x1;
                }
            }
        }
        u85 = 0.0f;
        if ((unsigned char)t66 == 0) {
            u70 = *(float *)(((int)stk + 44));
            u71 = *(float *)(((int)stk + 48));
            u72 = (u70 * u70);
            u72 = u72 + u43 * u43;
            u73 = u72;
            u73 = u73 + u71 * u71;
            u74 = iaFsrra(u73);
            *(float *)(((int)stk + 40)) = (u74 * (*(float *)(((int)stk + 40))));
            *(float *)(((int)stk + 44)) = (u74 * (*(float *)(((int)stk + 44))));
            *(float *)(((int)stk + 48)) = (u74 * (*(float *)(((int)stk + 48))));
            MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
            u79 = *(float *)(((int)stk + 12));
            t80 = FUN_8c05e55c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            u81 = u79;
            if (0.0f > t80) {
                u81 = (-u79);
            }
            u85 = u81;
        }
        u93 = u85;
    }
    return u93;
}

float CAM_fn_xComputeVerticalAngle(int _p_stOrgVector, int _p_stDestVector, int _p_stAxisZ)
{
    int stk[16];
    register float t3;
    register float u73;
    register float u10;
    register float u13;
    register int t35;
    register float u64;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u56;
    register float u59;
    register float t81;
    register float u148;
    register float u83;
    register float u86;
    register int t108;
    register float u139;
    register float u112;
    register float u113;
    register float u114;
    register float u115;
    register float u116;
    register float u117;
    register float u121;
    register float u122;
    register float u123;
    register float u124;
    register float u125;
    register float u126;
    register float u130;
    register float u134;
    register float u7;
    register float u19;
    register float u25;
    register float u92;
    register float u98;

    *(unsigned int *)(((int)stk + 4)) = _p_stOrgVector;
    *(unsigned int *)(((int)stk + 0)) = _p_stDestVector;
    *(unsigned int *)(((int)stk + 8)) = _p_stAxisZ;
    FUN_8c05e6ea((((int)stk + 0) + 0x28), _p_stAxisZ);
    FUN_8c05e6ea((((int)stk + 0) + 0x34), (*(int *)(((int)stk + 4))));
    t3 = FUN_8c05e55c((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    if (t3 > 0.0f) {
        u7 = (FUN_8c05e55c((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28)));
    } else {
        u7 = (-(FUN_8c05e55c((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28))));
    }
    u73 = 0.0f;
    if (0.000999999931f > u7) {
    } else {
        MTH_fn_vVectorPlaneProjection((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x28));
        u10 = *(float *)(((int)stk + 28));
        u13 = ((-u10) + 0.0f);
        if ((u10 + -0.0f) > 0.0f) {
            u13 = (u10 + -0.0f);
        }
        t35 = 0x0;
        if (0.000999999931f > u13) {
            if (((*(float *)(((int)stk + 32))) + -0.0f) > 0.0f) {
                u19 = ((*(float *)(((int)stk + 32))) + -0.0f);
            } else {
                u19 = ((-(*(float *)(((int)stk + 32)))) + 0.0f);
            }
            t35 = 0x0;
            if (0.000999999931f > u19) {
                if (((*(float *)(((int)stk + 36))) + -0.0f) > 0.0f) {
                    u25 = ((*(float *)(((int)stk + 36))) + -0.0f);
                } else {
                    u25 = ((-(*(float *)(((int)stk + 36)))) + 0.0f);
                }
                t35 = 0x0;
                if (0.000999999931f > u25) {
                    t35 = 0x1;
                }
            }
        }
        u64 = 0.0f;
        if ((unsigned char)t35 == 0) {
            u39 = *(float *)(((int)stk + 52));
            u40 = *(float *)(((int)stk + 56));
            u41 = *(float *)(((int)stk + 60));
            u42 = (u40 * u40);
            u42 = u42 + u39 * u39;
            u43 = u42;
            u43 = u43 + u41 * u41;
            u44 = iaFsrra(u43);
            *(float *)(((int)stk + 52)) = (u44 * u39);
            *(float *)(((int)stk + 56)) = (u44 * (*(float *)(((int)stk + 56))));
            *(float *)(((int)stk + 60)) = (u44 * (*(float *)(((int)stk + 60))));
            u47 = *(float *)(((int)stk + 28));
            u48 = *(float *)(((int)stk + 32));
            u49 = *(float *)(((int)stk + 36));
            u50 = (u48 * u48);
            u50 = u50 + u47 * u47;
            u51 = u50;
            u51 = u51 + u49 * u49;
            u52 = iaFsrra(u51);
            *(float *)(((int)stk + 28)) = (u52 * u47);
            *(float *)(((int)stk + 32)) = (u52 * (*(float *)(((int)stk + 32))));
            *(float *)(((int)stk + 36)) = (u52 * (*(float *)(((int)stk + 36))));
            MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x1C));
            u56 = *(float *)(((int)stk + 12));
            MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
            u59 = u56;
            if ((*(float *)(((int)stk + 12))) > 1.57079625f) {
                u59 = (-u56);
            }
            u64 = u59;
        }
        u73 = u64;
    }
    FUN_8c05e6ea((((int)stk + 0) + 0x34), (*(int *)(((int)stk + 0))));
    t81 = FUN_8c05e55c((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    u148 = 0.0f;
    if (t81 == 0.0f) {
    } else {
        MTH_fn_vVectorPlaneProjection((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x28));
        u83 = *(float *)(((int)stk + 28));
        u86 = ((-u83) + 0.0f);
        if ((u83 + -0.0f) > 0.0f) {
            u86 = (u83 + -0.0f);
        }
        t108 = 0x0;
        if (0.000999999931f > u86) {
            if (((*(float *)(((int)stk + 32))) + -0.0f) > 0.0f) {
                u92 = ((*(float *)(((int)stk + 32))) + -0.0f);
            } else {
                u92 = ((-(*(float *)(((int)stk + 32)))) + 0.0f);
            }
            t108 = 0x0;
            if (0.000999999931f > u92) {
                if (((*(float *)(((int)stk + 36))) + -0.0f) > 0.0f) {
                    u98 = ((*(float *)(((int)stk + 36))) + -0.0f);
                } else {
                    u98 = ((-(*(float *)(((int)stk + 36)))) + 0.0f);
                }
                t108 = 0x0;
                if (0.000999999931f > u98) {
                    t108 = 0x1;
                }
            }
        }
        u139 = 0.0f;
        if ((unsigned char)t108 == 0) {
            u112 = *(float *)(((int)stk + 52));
            u113 = *(float *)(((int)stk + 56));
            u114 = *(float *)(((int)stk + 60));
            u115 = (u113 * u113);
            u115 = u115 + u112 * u112;
            u116 = u115;
            u116 = u116 + u114 * u114;
            u117 = iaFsrra(u116);
            *(float *)(((int)stk + 52)) = (u117 * (*(float *)(((int)stk + 52))));
            *(float *)(((int)stk + 56)) = (u117 * (*(float *)(((int)stk + 56))));
            *(float *)(((int)stk + 60)) = (u117 * (*(float *)(((int)stk + 60))));
            u121 = *(float *)(((int)stk + 28));
            u122 = *(float *)(((int)stk + 32));
            u123 = *(float *)(((int)stk + 36));
            u124 = (u122 * u122);
            u124 = u124 + u121 * u121;
            u125 = u124;
            u125 = u125 + u123 * u123;
            u126 = iaFsrra(u125);
            *(float *)(((int)stk + 28)) = (u126 * u121);
            *(float *)(((int)stk + 32)) = (u126 * (*(float *)(((int)stk + 32))));
            *(float *)(((int)stk + 36)) = (u126 * (*(float *)(((int)stk + 36))));
            MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x1C));
            u130 = *(float *)(((int)stk + 12));
            MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
            u134 = u130;
            if ((*(float *)(((int)stk + 12))) > (*(float *)0x8C08CBA0)) {
                u134 = (-u130);
            }
            u139 = u134;
        }
        u148 = u139;
    }
    return (u148 - u73);
}

int DNM_fn_vDynamicsTakeCareOfLastMove(int a4, int a5, float f4, float f5, float f6)
{
    int stk[10];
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
    register float u35;
    register float u37;
    register float u38;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u27;
    register float u29;
    register float u30;
    register int t42;
    register float u36;
    float s1;
    float s2;

    if (f4 != 1.0f) {
        u0 = *(float *)((a4 + 0x0));
        u1 = (((struct o4_float *)(a4))->v);
        u2 = (((struct o8_float *)(a4))->v);
        u3 = *(float *)((a5 + 0x0));
        u4 = (u1 * u1);
        u4 = u4 + u0 * u0;
        u5 = u4;
        u5 = u5 + u2 * u2;
        u6 = (((struct o4_float *)(a5))->v);
        u7 = (((struct o8_float *)(a5))->v);
        u8 = (u6 * u6);
        u8 = u8 + u3 * u3;
        u9 = u8;
        u9 = u9 + u7 * u7;
        t42 = 0x8C08CBA4;
        s1 = _builtin_sqrtf(u5);
        u35 = s1;
        s2 = _builtin_sqrtf(u9);
        u37 = s2;
        u38 = s2;
        if ((s1 > 0.099999994f) && (s2 > 0.099999994f)) {
            *(float *)(((int)stk + 28)) = ((1.0f / s1) * (*(float *)((a4 + 0x0))));
            *(float *)(((int)stk + 32)) = ((1.0f / s1) * ((((struct o4_float *)(a4))->v)));
            *(float *)(((int)stk + 36)) = ((1.0f / s1) * ((((struct o8_float *)(a4))->v)));
            *(float *)(((int)stk + 16)) = ((1.0f / s2) * (*(float *)((a5 + 0x0))));
            *(float *)(((int)stk + 20)) = ((1.0f / s2) * ((((struct o4_float *)(a5))->v)));
            *(float *)(((int)stk + 24)) = ((1.0f / s2) * ((((struct o8_float *)(a5))->v)));
            MTH_p_stRotationComputeRotationWith2Vectors(((int)stk + 0), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) / f4);
            MTH_p_stRotationMulVector(((int)stk + 0), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            u19 = *(float *)(((int)stk + 28));
            u20 = *(float *)(((int)stk + 32));
            u21 = *(float *)(((int)stk + 36));
            u22 = (u20 * u20);
            u22 = u22 + u19 * u19;
            u23 = u22;
            u23 = u23 + u21 * u21;
            u24 = iaFsrra(u23);
            *(float *)(((int)stk + 28)) = (u24 * (*(float *)(((int)stk + 28))));
            *(float *)(((int)stk + 32)) = (u24 * (*(float *)(((int)stk + 32))));
            u27 = *(float *)(((int)stk + 36));
            *(float *)(((int)stk + 36)) = (u24 * u27);
            *(float *)((a4 + 0x0)) = (s1 * (*(float *)(((int)stk + 28))));
            u29 = *(float *)(((int)stk + 32));
            (((struct o4_float *)(a4))->v) = (s1 * u29);
            u30 = *(float *)(((int)stk + 36));
            (((struct o8_float *)(a4))->v) = (s1 * u30);
            t42 = 0x8;
            u35 = (s1 * u30);
            u36 = (s1 * u29);
            u37 = u30;
            u38 = (u24 * u27);
        }
    }
    return t42;
}

int DNM_fn_vDynamicsCameraPositionParsing(int _cIgnoreParsing, int _cIgnoreInertia, int _p_stActualPos, int _p_stShiftingSrc, int _p_stDestPos, int _p_stShiftingResult, float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xLastNorm)
{
    int stk[3];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float u9;
    register int t38;
    register float u39;
    register float u22;
    register float u24;
    register float u17;
    register float u19;
    register int t13;
    register float u14;
    register float u26;
    register float u33;
    register float u34;
    register float u27;
    register int t28;
    register float u29;
    register float u49;
    register float u51;
    register float u46;
    register float u47;
    float u5;
    register float u40;
    register float u42;
    float s1;

    *(float *)(((int)stk + 0)) = _xIncSpeed;
    *(float *)(((int)stk + 4)) = _xLastNorm;
    *(unsigned char *)(((int)stk + 8)) = _cIgnoreInertia;
    u0 = (((struct o4_float *)(_p_stShiftingSrc))->v);
    u1 = *(float *)((_p_stShiftingSrc + 0x0));
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    u3 = (((struct o8_float *)(_p_stShiftingSrc))->v);
    u4 = u2;
    u4 = u4 + u3 * u3;
    s1 = _builtin_sqrtf(u4);
    if (((signed char)_cIgnoreParsing == 0) && (u5 = *(float *)0x8C08CD24, s1 > u5)) {
        if (_xSpeed == 0.0f) {
            FUN_8c05e6ea(_p_stDestPos, _p_stActualPos);
            *(float *)((_p_stShiftingResult + 0x0)) = 0.0f;
            (((struct o4_float *)(_p_stShiftingResult))->v) = 0.0f;
            (((struct o8_float *)(_p_stShiftingResult))->v) = 0.0f;
            return 0x8;
        }
        FUN_8c05e6ea(_p_stShiftingResult, _p_stShiftingSrc);
        t13 = 0x0;
        u9 = s1;
        if (s1 > _xSpeed) {
            t13 = 0x1;
            u9 = _xSpeed;
        }
        t38 = t13;
        u39 = u9;
        if ((*(signed char *)(((int)stk + 8))) == 0) {
            t28 = t13;
            u22 = u9;
            u24 = s1;
            if (_xDecSpeed != 0.0f) {
                t28 = t13;
                u17 = u9;
                u19 = s1;
                if ((_xSpeed * _xDecSpeed) > s1) {
                    u14 = u9;
                    if (((s1 / _xDecSpeed) > (*(float *)0x8C08CD24)) && (u9 > (s1 / _xDecSpeed))) {
                        t13 = 0x1;
                        u14 = (s1 / _xDecSpeed);
                    }
                    t28 = t13;
                    u17 = u14;
                    u19 = (s1 / _xDecSpeed);
                }
                u22 = u17;
                u24 = u19;
            }
            u26 = *(float *)(((int)stk + 0));
            t38 = t28;
            u33 = u22;
            u34 = u24;
            if (u26 != 0.0f) {
                u27 = *(float *)(((int)stk + 4));
                u29 = u22;
                if (u22 > (u27 + (_xSpeed / u26))) {
                    t28 = 0x1;
                    u29 = (u27 + (_xSpeed / u26));
                }
                t38 = t28;
                u33 = u29;
                u34 = (u27 + (_xSpeed / u26));
            }
            u39 = u33;
            u40 = u26;
            u42 = u34;
        }
        u49 = u40;
        u51 = u42;
        if ((unsigned char)t38 != 0) {
            *(float *)((_p_stShiftingResult + 0x0)) = ((u39 / s1) * (*(float *)((_p_stShiftingResult + 0x0))));
            u46 = (((struct o4_float *)(_p_stShiftingResult))->v);
            (((struct o4_float *)(_p_stShiftingResult))->v) = ((u39 / s1) * u46);
            u47 = (((struct o8_float *)(_p_stShiftingResult))->v);
            (((struct o8_float *)(_p_stShiftingResult))->v) = ((u39 / s1) * u47);
            u49 = ((u39 / s1) * u46);
            u51 = ((u39 / s1) * u47);
        }
        return FUN_8c05e5f4(_p_stDestPos, _p_stActualPos, _p_stShiftingResult);
    }
    FUN_8c05e5f4(_p_stDestPos, _p_stActualPos, _p_stShiftingSrc);
    return (FUN_8c05e6ea(_p_stShiftingResult, _p_stShiftingSrc));
}

float DNM_fn_xDynamicsCameraAngleParsing(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if ((signed char)a4 == 0) {
        if (0.000999999931f > f7) {
            return f7;
        }
        u0 = f7;
        if (f7 > f4) {
            u0 = f4;
        }
        u1 = u0;
        if ((signed char)a5 == 0) {
            u2 = u0;
            if ((f4 * f6) > f7) {
                u3 = u0;
                if (u0 > (f7 / f6)) {
                    u3 = (f7 / f6);
                }
                u2 = u3;
            }
            u0 = u2;
            if (u2 > (f8 + (f4 / f5))) {
                u0 = (f8 + (f4 / f5));
            }
            u1 = u0;
        }
        return u1;
    }
    return f7;
}

int CAM_lHaveITakeSThgIntoTheMug(int _p_stResultObstacle, int _p_stSupObj, int _p_stStartPosition, int _p_stEndPosition)
{
    int stk[11];
    register int t44;
    register int t57;

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_5 = _p_stResultObstacle;
    v0_0 = _p_stSupObj;
    v0_1 = _p_stStartPosition;
    v0_2 = _p_stEndPosition;
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    *(unsigned char *)(((int)stk + 16)) = 0x0;
    POS_fn_vGetTranslationVector((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x20));
    POS_fn_vGetTranslationVector((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    *(unsigned int *)(((int)stk + 0)) = (COL_lHaveITakeSThgIntoTheMug((*(int *)0x8C0CBE00), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4)))));
    v0_0 = (0x8C05E55C);
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (0x0);
    w0_0 = ((*(float *)0x8C08D3CC));
    if (((int)(*(int *)(((int)stk + 0))) <= 0)) goto L_8C08D326;
    L_8C08D296:;
    v0_3 = *(int *)0x8C0CBE00;
    v0_6 = *(int *)(((v0_3 + v0_0) + 0x20));
    v0_5 = (GMT_fn_b_ulIsValid(v0_6)) == 0;
    v0_4 = (v0_1);
    v0_3 = ((v0_3 + v0_0));
    v0_6 = (v0_6);
    if (v0_5) goto L_8C08D2CC;
    v0_6 = FUN_8c05a40e(v0_6);
    v0_5 = (v0_6);
    if ((v0_6 == -1)) goto L_8C08D2CC;
    v0_4 = ((-((((((unsigned short)(GMT_fn_hGetCollideMaterialIdentifier(v0_5)) & 0xC000) == 0)) ? 1 : 0) - 1)));
    L_8C08D2CC:;
    if (((unsigned char)v0_4 != 0)) goto L_8C08D31C;
    FUN_8c05e612((((int)stk + 0) + 0x14), (v0_3 + 0x10), (((int)stk + 0) + 0x20));
    w0_1 = FUN_8c05e55c((((int)stk + 0) + 0x14), (v0_3 + 0x4));
    w0_2 = (w0_1);
    w0_2 = (0.0f);
    if ((w0_1 > 0.0f)) goto L_8C08D31C;
    if ((w0_2 > (*(float *)((v0_3 + 0x0))))) goto L_8C08D314;
    w0_1 = FUN_8c05e55c((v0_3 + 0x3C), (v0_3 + 0x4));
    w0_2 = (w0_1);
    if ((w0_1 > w0_0)) goto L_8C08D31C;
    v0_0 = v0_3;
    v0_1 = (*(int *)(((int)stk + 8)));
    for (;;) { t44 = *(int *)v0_0; v0_0 = (v0_0 + 4); if ((unsigned int)((v0_3 + 104)) < (unsigned int)v0_0) break; *(unsigned int *)v0_1 = t44; v0_1 = (v0_1 + 4); }
    L_8C08D338:;
    v0_0 = (0x1);
    L_8C08D33E:;
    return v0_0;
    L_8C08D31C:;
    v0_3 = (int)(v0_2 + 0x1) < (int)(*(int *)(((int)stk + 0)));
    v0_0 = ((v0_0 + 0x68));
    v0_2 = ((v0_2 + 0x1));
    if (v0_3) goto L_8C08D296;
    L_8C08D326:;
    if (((*(signed char *)(((int)stk + 16))) == 0)) goto L_8C08D33C;
    v0_0 = *(int *)(((int)stk + 4));
    v0_1 = v0_0;
    v0_2 = (*(int *)(((int)stk + 8)));
    for (;;) { t57 = *(int *)v0_1; v0_1 = (v0_1 + 4); if ((unsigned int)((v0_0 + 104)) < (unsigned int)v0_1) break; *(unsigned int *)v0_2 = t57; v0_2 = (v0_2 + 4); }
    goto L_8C08D338;
    L_8C08D33C:;
    v0_0 = (0x0);
    goto L_8C08D33E;
    L_8C08D314:;
    *(unsigned char *)(((int)stk + 16)) = 0x1;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    goto L_8C08D31C;
}

int CAM_fn_bVectorIsNull(int _p_stVector, float _xEpsilon)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = *(float *)((_p_stVector + 0x0));
    u1 = u0;
    if (!(u0 > 0.0f)) {
        u1 = (-u0);
    }
    u0 = (((struct o4_float *)(_p_stVector))->v);
    u2 = u0;
    if (!(u0 > 0.0f)) {
        u2 = (-u0);
    }
    u0 = (((struct o8_float *)(_p_stVector))->v);
    u3 = u0;
    if (!(u0 > 0.0f)) {
        u3 = (-u0);
    }
    u0 = ((u1 + u2) + u3);
    if (((u1 + u2) + u3) > 0.0f) {
    } else {
        u4 = ((u1 + u2) + u3);
        u4 = -u4;
        u0 = u4;
    }
    return (((_xEpsilon > u0)) ? 1 : 0);
}

int MTH_bCompareVectors(int _p_stFirst, int _p_stSecond, float _xEpsilon)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 8)) = _p_stFirst;
    *(unsigned int *)(((int)stk + 4)) = _p_stSecond;
    *(float *)(((int)stk + 0)) = _xEpsilon;
    FUN_8c05e6ea((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))));
    FUN_8c05e612((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 4))));
    return (CAM_fn_bVectorIsNull((((int)stk + 0) + 0xC), (*(float *)(((int)stk + 0)))));
}

int CAM_fn_cNormalHere(int _p_stArray, int _p_stVector, int uiNum)
{
    register int t0;
    register int t1;
    register float u4;
    register float u5;
    float u6;
    register float u7;

    if ((unsigned int)0x0 < (unsigned int)uiNum) {
        t0 = 0x0;
        t1 = (0x0 + _p_stArray);
        for (;;) {
            if (((*(float *)((t1 + 0x0))) == (*(float *)((_p_stVector + 0x0)))) && ((u4 = (((struct o4_float *)(t1))->v), u5 = (((struct o4_float *)(_p_stVector))->v), u4 == u5) && (u6 = (((struct o8_float *)(t1))->v), u7 = (((struct o8_float *)(_p_stVector))->v), u6 == u7))) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)uiNum) {
                return 0x0;
            }
        }
        return 0x1;
    }
    return 0x0;
}

int DNM_p_stObstacleCameraObstacle(int _p_stObstacle, int _p_stDynamics, int _p_stExternData, int _hSupObj, int _p_stWantedPosition, int _p_stNewPosition)
{
    int stk[140];

    register int R1;
    int R11;
    register float F0;
    register float F1;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    v0_5 = _p_stObstacle;
    v0_1 = _p_stDynamics;
    v0_3 = _p_stExternData;
    v0_4 = _hSupObj;
    *(unsigned int *)(((int)stk + 24)) = v0_5;
    *(unsigned int *)(((int)stk + 68)) = v0_3;
    *(unsigned int *)(((int)stk + 60)) = v0_4;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = (0x124 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 28)) = ((0x124 + ((int)stk + 0)) + 0xC);
    *(unsigned int *)(((int)stk + 0)) = ((0x124 + ((int)stk + 0)) + 0x18);
    *(unsigned int *)(((int)stk + 12)) = ((0x124 + ((int)stk + 0)) + 0x24);
    *(unsigned int *)(((int)stk + 16)) = ((0x124 + ((int)stk + 0)) + 0x30);
    *(unsigned int *)(((int)stk + 44)) = ((0x124 + ((int)stk + 0)) + 0x3C);
    *(unsigned int *)(((int)stk + 8)) = ((0x124 + ((int)stk + 0)) + 0x48);
    *(unsigned int *)(((int)stk + 48)) = ((0x124 + ((int)stk + 0)) + 0x54);
    *(unsigned int *)(((int)stk + 32)) = ((0x124 + ((int)stk + 0)) + 0x60);
    *(unsigned int *)(((int)stk + 4)) = ((0x124 + ((int)stk + 0)) + 0x6C);
    *(unsigned int *)(((int)stk + 64)) = ((0x124 + ((int)stk + 0)) + 0x78);
    *(unsigned int *)(((int)stk + 36)) = ((((struct o170_int *)(v0_1))->v));
    *(unsigned int *)(((int)stk + 56)) = (0x22C + v0_1);
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 60))) + 0x24))), (*(int *)(((int)stk + 48))));
    FUN_8c05e6ea((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 48))));
    FUN_8c05e6ea((*(int *)(((int)stk + 44))), _p_stWantedPosition);
    FUN_8c05e6ea((*(int *)(((int)stk + 8))), ((*(int *)(((int)stk + 36))) + 0xF8));
    w0_0 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_2 = (0x0);
    w0_5 = (0.0f);
    w0_4 = ((w0_0 + -0.0f));
    w0_6 = (w0_0);
    if ((!((w0_0 + -0.0f) > 0.0f))) goto L_8C08D4F0;
    w0_4 = (w0_4);
    L_8C08D4F8:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08D58A;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)) + -0.0f) > 0.0f))) goto L_8C08D540;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C08D54A:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08D58A;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)) + -0.0f) > 0.0f))) goto L_8C08D572;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C08D57C:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08D58A;
    v0_5 = (0x1);
    L_8C08D58C:;
    if (((unsigned char)v0_5 != 0)) goto L_8C08D5C8;
    v0_0 = *(int *)(((int)stk + 8));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_1 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)((v0_0 + 0x0)) = (w0_1 * w0_0);
    (((struct o4_float *)(v0_0))->v) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    L_8C08D5C8:;
    v0_0 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x168))) & 0xFFFFFFFE);
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x4)) = v0_2;
    v0_0 = (v0_2);
    w0_0 = (0.0f);
    if ((((unsigned short)((((struct o56_short *)((*(int *)(((int)stk + 56)))))->v)) & 64) == 0)) goto L_8C08D620;
    v0_1 = (_p_stWantedPosition);
    L_8C08D8F0:;
    FUN_8c05e6ea((*(int *)(((int)stk + 16))), v0_1);
    L_8C08DF76:;
    FUN_8c05e612((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 48))));
    FUN_8c05e6ea(((*(int *)(((int)stk + 36))) + 0xF8), (*(int *)(((int)stk + 0))));
    FUN_8c05e612((*(int *)(((int)stk + 0))), ((*(int *)(((int)stk + 56))) + 0x58), (*(int *)(((int)stk + 48))));
    w0_1 = *(float *)(((*(int *)(((int)stk + 0))) + 0x0));
    w0_3 = (w0_0);
    w0_4 = (w0_1);
    w0_6 = ((w0_1 + -0.0f));
    if ((!((w0_1 + -0.0f) > 0.0f))) goto L_8C08DFB0;
    w0_4 = (w0_6);
    L_8C08DFB8:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08E048;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f) > 0.0f))) goto L_8C08E000;
    w0_4 = ((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f));
    L_8C08E00A:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08E048;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f) > 0.0f))) goto L_8C08E032;
    w0_4 = ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f));
    L_8C08E03C:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08E048;
    v0_5 = (0x1);
    L_8C08E04A:;
    if (!(((unsigned char)v0_5 == 0))) goto L_8C08E1AE;
    v0_0 = *(int *)(((int)stk + 0));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_1 = *(float *)((v0_0 + 0x0));
    w0_0 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_0 = iaFsrra(w0_1);
    *(float *)((v0_0 + 0x0)) = (w0_0 * (*(float *)((v0_0 + 0x0))));
    (((struct o4_float *)(v0_0))->v) = (w0_0 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_0 * ((((struct o8_float *)(v0_0))->v)));
    FUN_8c05e612((*(int *)(((int)stk + 12))), ((*(int *)(((int)stk + 56))) + 0x58), (*(int *)(((int)stk + 16))));
    w0_0 = *(float *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_2 = (v0_0);
    w0_5 = (0.0f);
    w0_4 = (w0_0);
    w0_6 = ((w0_0 + -0.0f));
    if ((!((w0_0 + -0.0f) > 0.0f))) goto L_8C08E0AC;
    w0_4 = (w0_6);
    goto L_8C08E0B4;
    L_8C08E1AE:;
    (((struct oC_float *)((*(int *)(((int)stk + 68)))))->v) = w0_3;
    FUN_8c05e6ea(_p_stNewPosition, (*(int *)(((int)stk + 16))));
    return (*(int *)(((int)stk + 24)));
    L_8C08E0B4:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08E160;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v)) + -0.0f) > 0.0f))) goto L_8C08E0DA;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v)));
    L_8C08E0E4:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08E160;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v)) + -0.0f) > 0.0f))) goto L_8C08E10C;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v)));
    L_8C08E116:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08E160;
    v0_5 = (0x1);
    L_8C08E162:;
    if (((unsigned char)v0_5 != 0)) goto L_8C08E1AE;
    v0_0 = *(int *)(((int)stk + 12));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_1 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)((v0_0 + 0x0)) = (w0_1 * w0_0);
    (((struct o4_float *)(v0_0))->v) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    MTH_p_stRotationComputeRotationWith2Vectors((0x220 + ((int)stk + 0)), (*(int *)(((int)stk + 0))), v0_0);
    v0_2 = (v0_0);
    w0_3 = ((*(float *)(((int)stk + 544))));
    goto L_8C08E1AE;
    L_8C08E160:;
    v0_5 = (0x0);
    goto L_8C08E162;
    L_8C08E10C:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o8_float *)((*(int *)(((int)stk + 12)))))->v))));
    goto L_8C08E116;
    L_8C08E0DA:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o4_float *)((*(int *)(((int)stk + 12)))))->v))));
    goto L_8C08E0E4;
    L_8C08E0AC:;
    w0_4 = (((-w0_4) + w0_5));
    goto L_8C08E0B4;
    L_8C08E048:;
    v0_5 = (0x0);
    goto L_8C08E04A;
    L_8C08E032:;
    w0_4 = (((-((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v))) + w0_0));
    goto L_8C08E03C;
    L_8C08E000:;
    w0_4 = (((-((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v))) + w0_0));
    goto L_8C08E00A;
    L_8C08DFB0:;
    w0_4 = (((-w0_4) + w0_0));
    goto L_8C08DFB8;
    L_8C08D620:;
    v0_1 = ((int (*)(int, int, int, int))(POS_fn_vSetIdentityMatrix))((0xBC + ((int)stk + 0)), v0_1, v0_3, v0_4);
    v0_1 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((((int)stk + 0) + 0x54));
    v0_1 = (signed char)(MTH_bCompareVectors((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 44))), 0.0199999996f)) == 0;
    w0_1 = (0.0199999996f);
    if (v0_1) goto L_8C08D654;
    if ((((unsigned short)((((struct o56_short *)((*(int *)(((int)stk + 56)))))->v)) & 0x100) == 0)) goto L_8C08D654;
    goto L_8C08DF76;
    L_8C08D654:;
    v0_1 = ((0x1E4 + ((int)stk + 0)));
    R11 = (0x1);
    v0_2 = (0x8C05E5F4);
    v0_2 = (0x8C05E55C);
    v0_2 = (0x8C01638A);
    w0_2 = (1.0f);
    L_8C08D662:;
    POS_fn_vSetTranslationVector((0xBC + ((int)stk + 0)), (*(int *)(((int)stk + 16))));
    POS_fn_vSetTranslationVector((((int)stk + 0) + 0x54), (*(int *)(((int)stk + 44))));
    v0_2 = (int)(CAM_lHaveITakeSThgIntoTheMug((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 60))), (0xBC + ((int)stk + 0)), (((int)stk + 0) + 0x54))) > 0;
    if (v0_2) goto L_8C08D6C0;
    v0_1 = ((*(int *)(((int)stk + 44))));
    goto L_8C08D8F0;
    L_8C08D6C0:;
    FUN_8c05e6ea(((*(int *)(((int)stk + 36))) + 0xC), ((*(int *)(((int)stk + 24))) + 0x4));
    FUN_8c05e6ea((*(int *)(((int)stk + 20))), ((*(int *)(((int)stk + 24))) + 0x4));
    v0_2 = *(int *)(((int)stk + 0));
    FUN_8c05e612(v0_2, _p_stWantedPosition, (*(int *)(((int)stk + 48))));
    w0_5 = *(float *)((v0_2 + 0x0));
    w0_6 = (((struct o4_float *)(v0_2))->v);
    w0_4 = (((struct o8_float *)(v0_2))->v);
    w0_3 = (w0_6 * w0_6);
    w0_3 = w0_3 + w0_5 * w0_5;
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_4 * w0_4;
    v0_2 = ((*(signed char *)(((*(int *)(((int)stk + 36))) + 0x168))) & R11) == 0;
    w0_3 = (_builtin_sqrtf(w0_3));
    w0_4 = (w0_4);
    w0_6 = (w0_6);
    w0_6 = (w0_5);
    if (v0_2) goto L_8C08D70C;
    if ((R11 != 0)) goto L_8C08D7B8;
    L_8C08D70C:;
    if ((w0_3 == 0.0f)) goto L_8C08D7B8;
    v0_2 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x168))) & 0xFFFFFFFD);
    v0_2 = !(-0.699999988f > ((FUN_8c05e55c((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 20))))) / w0_3));
    if (v0_2) goto L_8C08D7B8;
    v0_2 = *(int *)(((int)stk + 12));
    FUN_8c05e612(v0_2, ((*(int *)(((int)stk + 56))) + 0x58), (*(int *)(((int)stk + 48))));
    v0_3 = *(int *)(((int)stk + 0));
    *(float *)((v0_3 + 0x0)) = ((w0_2 / w0_3) * (*(float *)((v0_3 + 0x0))));
    v0_3 = *(int *)(((int)stk + 0));
    (((struct o4_float *)(v0_3))->v) = ((w0_2 / w0_3) * ((((struct o4_float *)(v0_3))->v)));
    v0_3 = *(int *)(((int)stk + 0));
    (((struct o8_float *)(v0_3))->v) = ((w0_2 / w0_3) * ((((struct o8_float *)(v0_3))->v)));
    w0_5 = (((struct o4_float *)(v0_2))->v);
    w0_4 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o8_float *)(v0_2))->v);
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = w0_5;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = iaFsrra(w0_4);
    *(float *)((v0_2 + 0x0)) = (w0_3 * (*(float *)((v0_2 + 0x0))));
    (((struct o4_float *)(v0_2))->v) = (w0_3 * ((((struct o4_float *)(v0_2))->v)));
    (((struct o8_float *)(v0_2))->v) = (w0_3 * ((((struct o8_float *)(v0_2))->v)));
    v0_2 = !((FUN_8c05e55c((*(int *)(((int)stk + 0))), v0_2)) > 0.699999988f);
    if (v0_2) goto L_8C08D7B8;
    v0_2 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x168))) | 0x2);
    L_8C08D7B8:;
    v0_2 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x168))) | 0x1);
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x4)) = 0x4;
    v0_5 = (0x1);
    if ((!(0.0f > (*(float *)(((*(int *)(((int)stk + 24))) + 0x0)))))) goto L_8C08D894;
    v0_0 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x168))) | v0_5);
    v0_0 = *(int *)(((int)stk + 24));
    w0_5 = (((struct o30_float *)(v0_0))->v);
    w0_3 = (((struct o34_float *)(v0_0))->v);
    w0_4 = (((struct o38_float *)(v0_0))->v);
    w0_6 = (w0_3 * w0_3);
    w0_6 = w0_6 + w0_5 * w0_5;
    w0_6 = w0_6;
    w0_6 = w0_6 + w0_4 * w0_4;
    *(float *)(((int)stk + 72)) = ((w0_2 / _builtin_sqrtf(w0_6)) * ((((struct o30_float *)(v0_0))->v)));
    *(float *)(((int)stk + 76)) = ((w0_2 / _builtin_sqrtf(w0_6)) * ((((struct o34_float *)(v0_0))->v)));
    w0_7 = (((struct o38_float *)(v0_0))->v);
    *(float *)(((int)stk + 80)) = ((w0_2 / _builtin_sqrtf(w0_6)) * w0_7);
    *(float *)(((int)stk + 72)) = ((_builtin_sqrtf(w0_6) + w0_1) * (*(float *)(((int)stk + 72))));
    *(float *)(((int)stk + 76)) = ((_builtin_sqrtf(w0_6) + w0_1) * (*(float *)(((int)stk + 76))));
    v0_2 = (v0_0);
    w0_5 = ((*(float *)(((int)stk + 80))));
    w0_4 = ((_builtin_sqrtf(w0_6) + w0_1));
    w0_6 = (((w0_2 / _builtin_sqrtf(w0_6)) * w0_7));
    w0_6 = (w0_3);
    *(float *)(((int)stk + 80)) = (w0_4 * w0_5);
    FUN_8c05e5f4((*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x48), (*(int *)(((int)stk + 44))));
    goto L_8C08DF76;
    L_8C08D894:;
    FUN_8c05e612((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 44))), (*(int *)(((int)stk + 16))));
    v0_2 = *(int *)(((int)stk + 32));
    *(float *)((v0_2 + 0x0)) = ((*(float *)(((*(int *)(((int)stk + 24))) + 0x0))) * (*(float *)((v0_2 + 0x0))));
    v0_2 = *(int *)(((int)stk + 32));
    (((struct o4_float *)(v0_2))->v) = ((*(float *)(((*(int *)(((int)stk + 24))) + 0x0))) * ((((struct o4_float *)(v0_2))->v)));
    v0_2 = *(int *)(((int)stk + 32));
    (((struct o8_float *)(v0_2))->v) = ((*(float *)(((*(int *)(((int)stk + 24))) + 0x0))) * ((((struct o8_float *)(v0_2))->v)));
    v0_2 = *(int *)(((int)stk + 32));
    FUN_8c05e5f4(v0_2, v0_2, (*(int *)(((int)stk + 16))));
    v0_3 = CAM_fn_cNormalHere(v0_1, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 40))));
    v0_2 = (v0_3);
    if (!(((signed char)v0_3 == 0))) goto L_8C08DD26;
    if (((*(int *)(((int)stk + 40))) != 5)) goto L_8C08D920;
    v0_1 = ((*(int *)(((int)stk + 48))));
    goto L_8C08D8F0;
    L_8C08DD26:;
    if (((signed char)v0_0 != 0)) goto L_8C08DD36;
    v0_3 = (signed char)v0_2 != 0;
    v0_2 = ((signed char)v0_2);
    if (v0_3) goto L_8C08DD36;
    L_8C08DEC6:;
    w0_4 = (0.0f);
    if (((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0.0f)) goto L_8C08DF20;
    if ((((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v)) != w0_4)) goto L_8C08DF20;
    if ((((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)) != 0.0f)) goto L_8C08DF20;
    v0_2 = *(int *)(((int)stk + 8));
    *(float *)((v0_2 + 0x0)) = w0_0;
    (((struct o4_float *)(v0_2))->v) = w0_0;
    (((struct o8_float *)(v0_2))->v) = w0_0;
    L_8C08DF64:;
    v0_2 = (signed char)(MTH_bCompareVectors((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 44))), w0_1)) != 0;
    if (v0_2) goto L_8C08DF76;
    goto L_8C08D662;
    L_8C08DF20:;
    v0_2 = *(int *)(((int)stk + 4));
    FUN_8c05e5f4((*(int *)(((int)stk + 44))), (*(int *)(((int)stk + 16))), v0_2);
    w0_3 = *(float *)((v0_2 + 0x0));
    w0_5 = (((struct o4_float *)(v0_2))->v);
    w0_4 = (((struct o8_float *)(v0_2))->v);
    v0_3 = *(int *)(((int)stk + 8));
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_3 * w0_3;
    w0_5 = w0_5;
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = iaFsrra(w0_5);
    *(float *)((v0_3 + 0x0)) = (w0_4 * w0_3);
    (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (w0_4 * ((((struct o4_float *)(v0_2))->v)));
    (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = (w0_4 * ((((struct o8_float *)(v0_2))->v)));
    v0_2 = (v0_2);
    goto L_8C08DF64;
    L_8C08DD36:;
    if (((unsigned int)(*(int *)(((int)stk + 40))) <= (unsigned int)R11)) goto L_8C08DD98;
    v0_2 = *(int *)(((int)stk + 40));
    if (((*(float *)(((*(int *)(((int)stk + 20))) + 0x0))) != (*(float *)((((((v0_2 - 1) << 1) + (v0_2 - 1)) << 2) + (0x1E4 + ((int)stk + 0))))))) goto L_8C08DD92;
    v0_2 = *(int *)(((int)stk + 40));
    if ((((((struct o4_float *)((*(int *)(((int)stk + 20)))))->v)) != ((((struct o4_float *)((((((v0_2 - 1) << 1) + (v0_2 - 1)) << 2) + (0x1E4 + ((int)stk + 0)))))->v)))) goto L_8C08DD92;
    v0_2 = *(int *)(((int)stk + 40));
    if ((((((struct o8_float *)((*(int *)(((int)stk + 20)))))->v)) == ((((struct o8_float *)((((((v0_2 - 1) << 1) + (v0_2 - 1)) << 2) + (0x1E4 + ((int)stk + 0)))))->v)))) goto L_8C08DD98;
    L_8C08DD92:;
    if (!(((*(int *)(((int)stk + 52))) != 5))) goto L_8C08DD98;
    FUN_8c05e6ea((*(int *)(((int)stk + 4))), _p_stWantedPosition);
    v0_2 = *(int *)(((int)stk + 4));
    FUN_8c05e612(v0_2, v0_2, (*(int *)(((int)stk + 16))));
    v0_3 = *(int *)(((int)stk + 40));
    v0_4 = *(int *)(((int)stk + 20));
    v0_2 = *(int *)(((int)stk + 0));
    w0_3 = (((((struct o8_float *)((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1)))->v)) * ((((struct o4_float *)(v0_4))->v)));
    *(float *)((v0_2 + 0x0)) = (((((((struct o4_float *)((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1)))->v)) * ((((struct o8_float *)(v0_4))->v)))) - w0_3);
    v0_4 = *(int *)(((int)stk + 20));
    w0_3 = ((*(float *)(((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1) + 0x0))) * ((((struct o8_float *)(v0_4))->v)));
    (((struct o4_float *)(v0_2))->v) = (((((((struct o8_float *)((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1)))->v)) * (*(float *)((v0_4 + 0x0))))) - w0_3);
    v0_4 = (0x4);
    v0_2 = (v0_2);
    v0_6 = ((*(int *)(((int)stk + 20))));
    v0_5 = ((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1));
    w0_5 = ((*(float *)(((((((v0_3 - 1) << 1) + (v0_3 - 1)) << 2) + v0_1) + 0x0))));
    w0_3 = ((*(float *)((v0_5 + v0_4))) * (*(float *)((v0_6 + 0x0))));
    (((struct o8_float *)(v0_2))->v) = (((w0_5 * (*(float *)((v0_6 + v0_4))))) - w0_3);
    w0_5 = (((struct o4_float *)(v0_2))->v);
    w0_4 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o8_float *)(v0_2))->v);
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = w0_5;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = iaFsrra(w0_4);
    *(float *)((v0_2 + 0x0)) = (w0_3 * (*(float *)((v0_2 + 0x0))));
    (((struct o4_float *)(v0_2))->v) = (w0_3 * ((((struct o4_float *)(v0_2))->v)));
    (((struct o8_float *)(v0_2))->v) = (w0_3 * ((((struct o8_float *)(v0_2))->v)));
    v0_2 = (signed char)(CAM_fn_cNormalHere((0x1A8 + ((int)stk + 0)), v0_2, (*(int *)(((int)stk + 52))))) == 0;
    if (v0_2) goto L_8C08DE92;
    goto L_8C08DF76;
    L_8C08DD98:;
    v0_0 = *(int *)(((int)stk + 36));
    (((struct o168_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x168))) | 0x2);
    goto L_8C08DF76;
    L_8C08DE92:;
    v0_2 = *(int *)(((int)stk + 52));
    FUN_8c05e6ea(((((v0_2 << 1) + v0_2) << 2) + (0x1A8 + ((int)stk + 0))), (*(int *)(((int)stk + 0))));
    *(unsigned int *)(((int)stk + 52)) = ((*(int *)(((int)stk + 52))) + 0x1);
    v0_2 = *(int *)(((int)stk + 0));
    v0_3 = *(int *)(((int)stk + 4));
    MTH_fn_vVectorPlaneProjection((*(int *)(((int)stk + 12))), v0_3, v0_2, v0_2);
    FUN_8c05e612(v0_3, v0_3, (*(int *)(((int)stk + 12))));
    v0_2 = (v0_3);
    goto L_8C08DEC6;
    L_8C08D920:;
    v0_3 = *(int *)(((int)stk + 40));
    FUN_8c05e6ea(((((v0_3 << 1) + v0_3) << 2) + v0_1), (*(int *)(((int)stk + 20))));
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
    FUN_8c05e612((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 32))), ((*(int *)(((int)stk + 24))) + 0x10));
    v0_3 = *(int *)(((int)stk + 28));
    w0_5 = (((struct o4_float *)(v0_3))->v);
    w0_3 = *(float *)((v0_3 + 0x0));
    w0_4 = (((struct o8_float *)(v0_3))->v);
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_3 * w0_3;
    w0_5 = w0_5;
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = iaFsrra(w0_5);
    *(float *)((v0_3 + 0x0)) = (w0_4 * w0_3);
    v0_3 = *(int *)(((int)stk + 28));
    (((struct o4_float *)(v0_3))->v) = (w0_4 * ((((struct o4_float *)(v0_3))->v)));
    v0_3 = *(int *)(((int)stk + 28));
    (((struct o8_float *)(v0_3))->v) = (w0_4 * ((((struct o8_float *)(v0_3))->v)));
    MTH_p_stRotationComputeRotationWith2Vectors((0x220 + ((int)stk + 0)), (*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 20))));
    if ((!(0.523598731f > (*(float *)(((int)stk + 544)))))) goto L_8C08D9A4;
    FUN_8c05e6ea((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 20))));
    L_8C08D9A4:;
    FUN_8c05e612((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 16))));
    w0_3 = *(float *)(((*(int *)(((int)stk + 0))) + 0x0));
    w0_5 = (0.0f);
    w0_4 = (w0_3);
    w0_6 = ((w0_3 + -0.0f));
    if ((!((w0_3 + -0.0f) > 0.0f))) goto L_8C08D9C4;
    w0_4 = (w0_6);
    L_8C08D9CC:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08DA6A;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DA20;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
    L_8C08DA2A:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DA6A;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DA52;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
    L_8C08DA5C:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DA6A;
    v0_5 = (0x1);
    L_8C08DA6C:;
    if (((unsigned char)v0_5 != 0)) goto L_8C08DB12;
    v0_3 = *(int *)(((int)stk + 0));
    w0_5 = (((struct o4_float *)(v0_3))->v);
    w0_3 = *(float *)((v0_3 + 0x0));
    w0_4 = (((struct o8_float *)(v0_3))->v);
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_3 * w0_3;
    w0_3 = w0_5;
    w0_3 = w0_3 + w0_4 * w0_4;
    v0_3 = !(0.0f > (_builtin_sqrtf(w0_3) + -0.0199999996f));
    w0_4 = ((_builtin_sqrtf(w0_3) + -0.0199999996f));
    w0_6 = (_builtin_sqrtf(w0_3));
    if (v0_3) goto L_8C08DAE0;
    v0_3 = *(int *)(((int)stk + 0));
    *(float *)((v0_3 + 0x0)) = w0_0;
    (((struct o4_float *)(v0_3))->v) = w0_0;
    (((struct o8_float *)(v0_3))->v) = w0_0;
    L_8C08DB00:;
    FUN_8c05e6ea((*(int *)(((int)stk + 64))), (*(int *)(((int)stk + 16))));
    v0_3 = *(int *)(((int)stk + 16));
    FUN_8c05e5f4(v0_3, v0_3, (*(int *)(((int)stk + 0))));
    L_8C08DB12:;
    FUN_8c05e612((*(int *)(((int)stk + 4))), _p_stWantedPosition, (*(int *)(((int)stk + 16))));
    v0_3 = *(int *)(((int)stk + 28));
    v0_4 = *(int *)(((int)stk + 4));
    MTH_fn_vVectorPlaneProjection(v0_4, v0_4, v0_3, v0_3);
    w0_3 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
    w0_5 = (0.0f);
    w0_4 = (w0_3);
    w0_6 = ((w0_3 + -0.0f));
    if ((!((w0_3 + -0.0f) > 0.0f))) goto L_8C08DB40;
    w0_4 = (w0_6);
    L_8C08DB48:;
    if ((!(0.000999999931f > w0_4))) goto L_8C08DBEA;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DBA0;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C08DBAA:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DBEA;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DBD2;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C08DBDC:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DBEA;
    v0_5 = (0x1);
    L_8C08DBEC:;
    if (((unsigned char)v0_5 == 0)) goto L_8C08DBF6;
    goto L_8C08DD26;
    L_8C08DBF6:;
    if ((!(((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) + -0.0f) > 0.0f))) goto L_8C08DC10;
    w0_5 = (-0.0f);
    w0_4 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))));
    L_8C08DC18:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DCC0;
    if ((!((((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DC40;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v)));
    L_8C08DC4A:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DCC0;
    if ((!((((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)) + -0.0f) > 0.0f))) goto L_8C08DC72;
    w0_5 = (-0.0f);
    w0_4 = (((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)));
    L_8C08DC7C:;
    if ((!(0.000999999931f > (w0_4 + w0_5)))) goto L_8C08DCC0;
    v0_5 = (0x1);
    L_8C08DCC2:;
    if (((unsigned char)v0_5 != 0)) goto L_8C08DD26;
    v0_3 = *(int *)(((int)stk + 4));
    w0_5 = (((struct o4_float *)(v0_3))->v);
    w0_4 = *(float *)((v0_3 + 0x0));
    w0_3 = (((struct o8_float *)(v0_3))->v);
    v0_3 = *(int *)(((int)stk + 4));
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    v0_4 = *(int *)(((int)stk + 0));
    w0_4 = w0_5;
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = iaFsrra(w0_4);
    *(float *)((v0_4 + 0x0)) = (w0_3 * (*(float *)((v0_3 + 0x0))));
    (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (w0_3 * ((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v)));
    (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = (w0_3 * ((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)));
    MTH_p_stRotationComputeRotationWith2Vectors((0x220 + ((int)stk + 0)), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))));
    w0_3 = *(float *)(((int)stk + 544));
    w0_4 = (w0_3);
    if ((!(w0_3 > 2.61799359f))) goto L_8C08DD26;
    v0_0 = (R11);
    goto L_8C08DD26;
    L_8C08DCC0:;
    v0_5 = (0x0);
    goto L_8C08DCC2;
    L_8C08DC72:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v))));
    goto L_8C08DC7C;
    L_8C08DC40:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v))));
    goto L_8C08DC4A;
    L_8C08DC10:;
    w0_5 = (0.0f);
    w0_4 = ((-(*(float *)(((*(int *)(((int)stk + 4))) + 0x0)))));
    goto L_8C08DC18;
    L_8C08DBEA:;
    v0_5 = (0x0);
    goto L_8C08DBEC;
    L_8C08DBD2:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v))));
    goto L_8C08DBDC;
    L_8C08DBA0:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v))));
    goto L_8C08DBAA;
    L_8C08DB40:;
    w0_4 = (((-w0_4) + w0_5));
    goto L_8C08DB48;
    L_8C08DAE0:;
    v0_3 = *(int *)(((int)stk + 0));
    *(float *)((v0_3 + 0x0)) = ((w0_4 / w0_6) * (*(float *)((v0_3 + 0x0))));
    (((struct o4_float *)(v0_3))->v) = ((w0_4 / w0_6) * ((((struct o4_float *)(v0_3))->v)));
    (((struct o8_float *)(v0_3))->v) = ((w0_4 / w0_6) * ((((struct o8_float *)(v0_3))->v)));
    goto L_8C08DB00;
    L_8C08DA6A:;
    v0_5 = (0x0);
    goto L_8C08DA6C;
    L_8C08DA52:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v))));
    goto L_8C08DA5C;
    L_8C08DA20:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v))));
    goto L_8C08DA2A;
    L_8C08D9C4:;
    w0_4 = (((-w0_4) + w0_5));
    goto L_8C08D9CC;
    L_8C08D58A:;
    v0_5 = (0x0);
    goto L_8C08D58C;
    L_8C08D572:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v))));
    goto L_8C08D57C;
    L_8C08D540:;
    w0_5 = (0.0f);
    w0_4 = ((-((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v))));
    goto L_8C08D54A;
    L_8C08D4F0:;
    w0_4 = (((-w0_6) + w0_5));
    goto L_8C08D4F8;
}

float CAM_fn_vComputeCameraSystemAxis(int _p_stDynamics, int _h_SupObj, int _p_stNewPosition, int _p_stNewTarget, int _p_stAxisX, int _p_stAxisY, int _p_stAxisZ)
{
    int stk[9];
    register float u3;
    register float u4;
    register int t26;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u66;
    register float u72;
    register float u78;
    register float u90;
    register float u96;
    register float u102;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register float u123;
    register float u129;
    register float u135;
    register float u136;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register float u141;
    register float u10;
    register float u16;
    register float u80;
    float u81;
    float s1;

    *(unsigned int *)(((int)stk + 0)) = _h_SupObj;
    *(unsigned int *)(((int)stk + 4)) = _p_stNewPosition;
    *(unsigned int *)(((int)stk + 8)) = _p_stNewTarget;
    FUN_8c05e612(_p_stAxisY, (*(int *)(((int)stk + 4))), _p_stNewTarget);
    FUN_8c05e6ea((((int)stk + 0) + 0xC), _p_stAxisY);
    u3 = *(float *)((_p_stAxisY + 0x0));
    u4 = ((-u3) + 0.0f);
    if ((u3 + -0.0f) > 0.0f) {
        u4 = (u3 + -0.0f);
    }
    t26 = 0x0;
    if (0.000999999931f > u4) {
        if ((((((struct o4_float *)(_p_stAxisY))->v)) + -0.0f) > 0.0f) {
            u10 = (((((struct o4_float *)(_p_stAxisY))->v)) + -0.0f);
        } else {
            u10 = ((-((((struct o4_float *)(_p_stAxisY))->v))) + 0.0f);
        }
        t26 = 0x0;
        if (0.000999999931f > u10) {
            if ((((((struct o8_float *)(_p_stAxisY))->v)) + -0.0f) > 0.0f) {
                u16 = (((((struct o8_float *)(_p_stAxisY))->v)) + -0.0f);
            } else {
                u16 = ((-((((struct o8_float *)(_p_stAxisY))->v))) + 0.0f);
            }
            t26 = 0x0;
            if (0.000999999931f > u16) {
                t26 = 0x1;
            }
        }
    }
    if ((unsigned char)t26 == 0) {
        u30 = *(float *)((_p_stAxisY + 0x0));
        u31 = (((struct o4_float *)(_p_stAxisY))->v);
        u32 = (((struct o8_float *)(_p_stAxisY))->v);
        u33 = (u31 * u31);
        u33 = u33 + u30 * u30;
        u34 = u33;
        u34 = u34 + u32 * u32;
        u35 = iaFsrra(u34);
        *(float *)((_p_stAxisY + 0x0)) = (u35 * u30);
        (((struct o4_float *)(_p_stAxisY))->v) = (u35 * ((((struct o4_float *)(_p_stAxisY))->v)));
        (((struct o8_float *)(_p_stAxisY))->v) = (u35 * ((((struct o8_float *)(_p_stAxisY))->v)));
    }
    MTH_fn_vVectorPlaneProjection((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), _p_stAxisZ, _p_stAxisZ);
    u46 = *(float *)(((int)stk + 12));
    u47 = *(float *)(((int)stk + 16));
    u48 = *(float *)(((int)stk + 20));
    u49 = (u47 * u47);
    u49 = u49 + u46 * u46;
    u50 = u49;
    u50 = u50 + u48 * u48;
    s1 = _builtin_sqrtf(u50);
    if (0.199999988f > s1) {
        POS_fn_vGetRotationMatrix((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), _p_stAxisZ);
    } else {
        s1;
    }
    u66 = (((((struct o8_float *)(_p_stAxisY))->v)) * ((((struct o4_float *)(_p_stAxisZ))->v)));
    *(float *)((_p_stAxisX + 0x0)) = (((((((struct o4_float *)(_p_stAxisY))->v)) * ((((struct o8_float *)(_p_stAxisZ))->v)))) - u66);
    u72 = ((*(float *)((_p_stAxisY + 0x0))) * ((((struct o8_float *)(_p_stAxisZ))->v)));
    (((struct o4_float *)(_p_stAxisX))->v) = (((((((struct o8_float *)(_p_stAxisY))->v)) * (*(float *)((_p_stAxisZ + 0x0))))) - u72);
    u78 = (((((struct o4_float *)(_p_stAxisY))->v)) * (*(float *)((_p_stAxisZ + 0x0))));
    (((struct o8_float *)(_p_stAxisX))->v) = ((((*(float *)((_p_stAxisY + 0x0))) * ((((struct o4_float *)(_p_stAxisZ))->v)))) - u78);
    if (((*(float *)((_p_stAxisX + 0x0))) == 0.0f) && ((u80 = (((struct o4_float *)(_p_stAxisX))->v), u80 == 0.0f) && (u81 = (((struct o8_float *)(_p_stAxisX))->v), u81 == 0.0f))) {
        POS_fn_vGetRotationMatrix((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), _p_stAxisZ);
        u90 = (((((struct o8_float *)(_p_stAxisY))->v)) * ((((struct o4_float *)(_p_stAxisZ))->v)));
        *(float *)((_p_stAxisX + 0x0)) = (((((((struct o4_float *)(_p_stAxisY))->v)) * ((((struct o8_float *)(_p_stAxisZ))->v)))) - u90);
        u96 = ((*(float *)((_p_stAxisY + 0x0))) * ((((struct o8_float *)(_p_stAxisZ))->v)));
        (((struct o4_float *)(_p_stAxisX))->v) = (((((((struct o8_float *)(_p_stAxisY))->v)) * (*(float *)((_p_stAxisZ + 0x0))))) - u96);
        u102 = (((((struct o4_float *)(_p_stAxisY))->v)) * (*(float *)((_p_stAxisZ + 0x0))));
        (((struct o8_float *)(_p_stAxisX))->v) = ((((*(float *)((_p_stAxisY + 0x0))) * ((((struct o4_float *)(_p_stAxisZ))->v)))) - u102);
    }
    u109 = *(float *)((_p_stAxisX + 0x0));
    u110 = (((struct o4_float *)(_p_stAxisX))->v);
    u111 = (((struct o8_float *)(_p_stAxisX))->v);
    u112 = (u110 * u110);
    u112 = u112 + u109 * u109;
    u113 = u112;
    u113 = u113 + u111 * u111;
    u114 = iaFsrra(u113);
    *(float *)((_p_stAxisX + 0x0)) = (u114 * (*(float *)((_p_stAxisX + 0x0))));
    (((struct o4_float *)(_p_stAxisX))->v) = (u114 * ((((struct o4_float *)(_p_stAxisX))->v)));
    (((struct o8_float *)(_p_stAxisX))->v) = (u114 * ((((struct o8_float *)(_p_stAxisX))->v)));
    u123 = (((((struct o8_float *)(_p_stAxisX))->v)) * ((((struct o4_float *)(_p_stAxisY))->v)));
    *(float *)((_p_stAxisZ + 0x0)) = (((((((struct o4_float *)(_p_stAxisX))->v)) * ((((struct o8_float *)(_p_stAxisY))->v)))) - u123);
    u129 = ((*(float *)((_p_stAxisX + 0x0))) * ((((struct o8_float *)(_p_stAxisY))->v)));
    (((struct o4_float *)(_p_stAxisZ))->v) = (((((((struct o8_float *)(_p_stAxisX))->v)) * (*(float *)((_p_stAxisY + 0x0))))) - u129);
    u135 = (((((struct o4_float *)(_p_stAxisX))->v)) * (*(float *)((_p_stAxisY + 0x0))));
    (((struct o8_float *)(_p_stAxisZ))->v) = ((((*(float *)((_p_stAxisX + 0x0))) * ((((struct o4_float *)(_p_stAxisY))->v)))) - u135);
    u136 = (((struct o4_float *)(_p_stAxisZ))->v);
    u137 = *(float *)((_p_stAxisZ + 0x0));
    u138 = (((struct o8_float *)(_p_stAxisZ))->v);
    u139 = (u136 * u136);
    u139 = u139 + u137 * u137;
    u140 = u139;
    u140 = u140 + u138 * u138;
    u141 = iaFsrra(u140);
    *(float *)((_p_stAxisZ + 0x0)) = (u141 * u137);
    (((struct o4_float *)(_p_stAxisZ))->v) = (u141 * ((((struct o4_float *)(_p_stAxisZ))->v)));
    (((struct o8_float *)(_p_stAxisZ))->v) = (u141 * ((((struct o8_float *)(_p_stAxisZ))->v)));
    return u138;
}

int DNM_p_stDynamicsCameraMechanics(int a4, int a5, int a6, float f4)
{
    int stk[40];
    register int t2;
    register int t9;
    register int t5;

    DNM_p_stDynamicsCameraParsing(a4, a5, a6, f4);
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = -1.0f;
    FUN_8c05e6ea(((int)stk + 8), a6);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x18);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t2 = DNM_p_stObstacleCameraObstacle((((int)stk + 0) + 0x38), a4, a6, a5, (((int)stk + 4) + 0x4), (((int)stk + 8) + 0x18));
    t9 = 0x0;
    if (t2 != 0) {
        FUN_8c05e6ea(a6, ((int)stk + 8));
        FUN_8c05e6ea((((int)stk + 8) + 0xC), (a6 + 0x10));
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x1C);
        { Stk2 w_; w_.w[0] = (((int)stk + 4) + 0x1C); w_.w[1] = (((int)stk + 8) + 0xC); t5 = DNM_p_stDynamicsCameraUpdate(a4, a6, a5, w_); }   /* manual: the stack words by value, in their place on the stack */
        t9 = 0x0;
        if (t5 == 0) {
        } else {
            FUN_8c05e6ea((a6 + 0x10), (((int)stk + 8) + 0xC));
            t9 = a4;
        }
    }
    return t9;
}

int MEC_vImposeRotationMatrix(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t12;
    register int t8;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0xC));
    t12 = t0;
    if ((t0 & 128) == 0) {
        *(unsigned int *)(((int)stk + 4)) = (0xE0 + a4);
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x20000000);
        FUN_0c187a88((0x148 + a4), ((*(int *)(((int)stk + 0))) + 0x4), 0x24, a7);
        FUN_8c05e612((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 0))) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
        FUN_8c05e6ea((a4 + 0x6C), (((int)stk + 0) + 0x8));
        t8 = *(int *)((a4 + 0xC));
        t12 = t8;
        if ((t8 & 4) != 0) {
            t12 = (MEC_fn_vCancelTilt(a4));
        }
    }
    return t12;
}

int MEC_vImposeRotationVector(int p_stDynamic, int p_stX, int p_stY, int p_stZ)
{
    register int t0;
    register int t11;

    t0 = *(int *)((p_stDynamic + 0xC));
    t11 = t0;
    if ((t0 & 128) == 0) {
        (((struct o148_float *)(p_stDynamic))->v) = (*(float *)((p_stX + 0x0)));
        (((struct o4_float *)((0x148 + p_stDynamic)))->v) = ((((struct o4_float *)(p_stX))->v));
        (((struct o8_float *)((0x148 + p_stDynamic)))->v) = ((((struct o8_float *)(p_stX))->v));
        (((struct oC_float *)((0x148 + p_stDynamic)))->v) = (*(float *)((p_stY + 0x0)));
        (((struct o10_float *)((0x148 + p_stDynamic)))->v) = ((((struct o4_float *)(p_stY))->v));
        (((struct o14_float *)((0x148 + p_stDynamic)))->v) = ((((struct o8_float *)(p_stY))->v));
        (((struct o18_float *)((0x148 + p_stDynamic)))->v) = (*(float *)((p_stZ + 0x0)));
        (((struct o1C_float *)((0x148 + p_stDynamic)))->v) = ((((struct o4_float *)(p_stZ))->v));
        (((struct o20_float *)((0x148 + p_stDynamic)))->v) = ((((struct o8_float *)(p_stZ))->v));
        *(unsigned int *)((p_stDynamic + 0x8)) = ((*(int *)((p_stDynamic + 0x8))) | 0x20000000);
        t11 = 0x20;
    }
    return t11;
}

int MEC_vImposeRelativeRotation(int p_stDynamic, int p_stRotationMatrix)
{
    int stk[13];
    register int t0;
    register int t45;
    register int t41;

    *(unsigned int *)(((int)stk + 12)) = p_stRotationMatrix;
    t0 = *(int *)((p_stDynamic + 0xC));
    t45 = t0;
    if ((t0 & 128) == 0) {
        POS_fn_vGetRotationVector((0xE0 + p_stDynamic), ((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
        *(float *)(((int)stk + 16)) = (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
        *(float *)(((int)stk + 20)) = ((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v));
        *(float *)(((int)stk + 24)) = ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v));
        *(float *)(((int)stk + 28)) = (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)));
        *(float *)(((int)stk + 32)) = ((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v));
        *(float *)(((int)stk + 36)) = ((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v));
        *(float *)(((int)stk + 40)) = (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)));
        *(float *)(((int)stk + 44)) = ((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v));
        *(float *)(((int)stk + 48)) = ((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v));
        FUN_8c05e8c4((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x10), (*(int *)(((int)stk + 12))));
        *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(float *)(((int)stk + 16)));
        (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (*(float *)(((int)stk + 20)));
        (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = (*(float *)(((int)stk + 24)));
        *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(float *)(((int)stk + 28)));
        (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (*(float *)(((int)stk + 32)));
        (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = (*(float *)(((int)stk + 36)));
        *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(float *)(((int)stk + 40)));
        (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (*(float *)(((int)stk + 44)));
        (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = (*(float *)(((int)stk + 48)));
        MEC_fn_vUpdateMatrix(p_stDynamic, (0xE0 + p_stDynamic));
        t41 = *(int *)((p_stDynamic + 0xC));
        t45 = t41;
        if ((t41 & 4) != 0) {
            t45 = (MEC_fn_vCancelTilt(p_stDynamic));
        }
    }
    return t45;
}

int MEC_vImposeTranslation(int a4, int a5, float f4)
{
    int stk[4];
    register int t0;
    register int t4;

    t0 = *(int *)((a4 + 0xC));
    t4 = t0;
    if ((t0 & 128) == 0) {
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x80000000);
        *(unsigned int *)(((int)stk + 0)) = ((0xE0 + a4) + 0x58);
        FUN_8c05e612((((int)stk + 0) + 0x4), a5, ((0xE0 + a4) + 0x58));
        FUN_8c05e6ea((a4 + 0x6C), (((int)stk + 0) + 0x4));
        (((struct o3C_float *)(a4))->v) = 0.0f;
        (((struct o40_float *)(a4))->v) = 0.0f;
        (((struct o44_float *)(a4))->v) = 0.0f;
        t4 = 0x44;
    }
    return t4;
}

int MEC_vInitTranslation(int p_stDynamic, int hSupObj, int p_stVector)
{
    register int t0;
    register int t1;

    if (((*(int *)((p_stDynamic + 0xC))) & 128) != 0) {
        POS_fn_vSetTranslationVector((*(int *)((hSupObj + 0x24))), p_stVector);
    } else {
        t0 = *(int *)((hSupObj + 0x24));
        POS_fn_vSetTranslationVector((0xE0 + p_stDynamic), p_stVector);
        POS_fn_vSetTranslationVector((p_stDynamic + 0x78), p_stVector);
        FUN_0c187a88(t0, (0xE0 + p_stDynamic), 0x68);
        if (((*(int *)((p_stDynamic + 0xC))) & 4) != 0) {
            POS_fn_vSetTranslationVector((0x2B0 + p_stDynamic), p_stVector);
            POS_fn_vSetTranslationVector((0x318 + p_stDynamic), p_stVector);
        }
    }
    HIE_fn_vComputeNewRelativeMatrix(hSupObj);
    (((struct o3C_float *)(p_stDynamic))->v) = 0.0f;
    (((struct o40_float *)(p_stDynamic))->v) = 0.0f;
    (((struct o44_float *)(p_stDynamic))->v) = 0.0f;
    (((struct o6C_float *)(p_stDynamic))->v) = 0.0f;
    (((struct o70_float *)(p_stDynamic))->v) = 0.0f;
    (((struct o74_float *)(p_stDynamic))->v) = 0.0f;
    t0 = *(int *)((p_stDynamic + 0xC));
    t1 = t0;
    if ((t0 & 2) != 0) {
        (((struct o1D4_float *)(p_stDynamic))->v) = 0.0f;
        (((struct o1D8_float *)(p_stDynamic))->v) = 0.0f;
        (((struct o1DC_float *)(p_stDynamic))->v) = 0.0f;
        t1 = 0x1DC;
    }
    return t1;
}

int MEC_fn_vImposeActorMatrix(int hSupObj)
{
    register int t0;
    register int t12;
    register int t1;
    register int t4;

    t0 = fn_p_stDynamGetDynamicsSO(hSupObj);
    t12 = t0;
    if (t0 != 0) {
        t1 = *(int *)((hSupObj + 0x24));
        FUN_0c187a88((0xE0 + t0), t1, 0x68);
        FUN_0c187a88((t0 + 0x78), t1, 0x68);
        (((struct o3C_float *)(t0))->v) = 0.0f;
        (((struct o40_float *)(t0))->v) = 0.0f;
        (((struct o44_float *)(t0))->v) = 0.0f;
        t4 = *(int *)((t0 + 0xC));
        *(unsigned int *)((t0 + 0xC)) = (t4 | 0x1000000);
        t12 = (t4 | 0x1000000);
        if (((t4 | 0x1000000) & 4) != 0) {
            FUN_0c187a88((0x2B0 + t0), t1, 0x68);
            t12 = (FUN_0c187a88((0x318 + t0), t1, 0x68));
        }
    }
    return t12;
}

int MEC_vTurnAbsolute(int p_stDynamic, int p_stVector)
{
    int stk[3];
    register int t0;
    register int t90;
    register float u8;
    register float u9;
    register float u10;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t26;
    register float u33;
    register int t34;
    register int t37;
    register float u42;
    register int t43;
    register int t44;
    register float u51;
    register int t52;
    register int t53;
    register float u60;
    register int t61;
    register int t62;
    register float u69;
    register int t70;
    register int t71;
    register float u78;
    register int t80;
    register float u5;
    float u6;

    t0 = *(int *)((p_stDynamic + 0xC));
    t90 = t0;
    if ((t0 & 128) != 0) {
    } else {
        t90 = 0x8;
        if (((*(float *)((p_stVector + 0x0))) == 0.0f) && ((u5 = (((struct o4_float *)(p_stVector))->v), u5 == 0.0f) && (u6 = (((struct o8_float *)(p_stVector))->v), u6 == 0.0f))) {
        } else {
            POS_fn_vGetRotationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0x8), ((int)stk + 0), (((int)stk + 0) + 0x4));
            u8 = *(float *)((p_stVector + 0x0));
            u9 = (((struct o4_float *)(p_stVector))->v);
            u10 = (((struct o8_float *)(p_stVector))->v);
            t11 = *(int *)(((int)stk + 0));
            u12 = (u9 * u9);
            u12 = u12 + u8 * u8;
            u13 = u12;
            u13 = u13 + u10 * u10;
            u14 = iaFsrra(u13);
            *(float *)((t11 + 0x0)) = (u14 * u8);
            (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (u14 * ((((struct o4_float *)(p_stVector))->v)));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = (u14 * ((((struct o8_float *)(p_stVector))->v)));
            t19 = *(int *)(((int)stk + 0));
            *(float *)((t19 + 0x0)) = (-(*(float *)((t19 + 0x0))));
            t21 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t21))->v) = (-((((struct o4_float *)(t21))->v)));
            t23 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t23))->v) = (-((((struct o8_float *)(t23))->v)));
            t25 = *(int *)(((int)stk + 4));
            t26 = *(int *)(((int)stk + 0));
            u33 = (((((struct o8_float *)(t26))->v)) * ((((struct o4_float *)(t25))->v)));
            *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct o4_float *)(t26))->v)) * ((((struct o8_float *)(t25))->v)))) - u33);
            t34 = *(int *)(((int)stk + 4));
            t37 = *(int *)(((int)stk + 0));
            u42 = ((*(float *)((t37 + 0x0))) * ((((struct o8_float *)(t34))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (((((((struct o8_float *)(t37))->v)) * (*(float *)((t34 + 0x0))))) - u42);
            t43 = *(int *)(((int)stk + 0));
            t44 = *(int *)(((int)stk + 4));
            u51 = (((((struct o4_float *)(t43))->v)) * (*(float *)((t44 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = ((((*(float *)((t43 + 0x0))) * ((((struct o4_float *)(t44))->v)))) - u51);
            t52 = *(int *)(((int)stk + 8));
            t53 = *(int *)(((int)stk + 4));
            u60 = (((((struct o8_float *)(t53))->v)) * ((((struct o4_float *)(t52))->v)));
            *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = (((((((struct o4_float *)(t53))->v)) * ((((struct o8_float *)(t52))->v)))) - u60);
            t61 = *(int *)(((int)stk + 4));
            t62 = *(int *)(((int)stk + 8));
            u69 = ((*(float *)((t61 + 0x0))) * ((((struct o8_float *)(t62))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (((((((struct o8_float *)(t61))->v)) * (*(float *)((t62 + 0x0))))) - u69);
            t70 = *(int *)(((int)stk + 4));
            t71 = *(int *)(((int)stk + 8));
            u78 = (((((struct o4_float *)(t70))->v)) * (*(float *)((t71 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = ((((*(float *)((t70 + 0x0))) * ((((struct o4_float *)(t71))->v)))) - u78);
            MEC_fn_vUpdateMatrix(p_stDynamic, (0xE0 + p_stDynamic));
            t80 = *(int *)((p_stDynamic + 0xC));
            t90 = t80;
            if ((t80 & 4) != 0) {
                t90 = (MEC_fn_vCancelTilt(p_stDynamic));
            }
        }
    }
    return t90;
}

int DNM_fn_vSetHangingLimit(int p_stDynamic, float xValue)
{
    register float u8;

    u8 = xValue;
    if ((unsigned char)((((((((struct o2A8_int *)(p_stDynamic))->v)) == 0)) ? 1 : 0) ^ 0x1) != 0) {
        u8 = (xValue - ((((struct o60_float *)((*(int *)((((((struct o2A8_int *)(p_stDynamic))->v)) + 0x24)))))->v)));
    }
    (((struct o210_float *)(p_stDynamic))->v) = u8;
    return 0x210;
}

int MEC_fn_vUpdateSpeed(int hSupObj)
{
    int stk[12];
    register int t1;
    register int t2;
    int t3;
    register int t5;
    register float t8;
    register int t9;
    register float u15;
    register int t16;
    register float u22;
    register int t23;
    register float u29;
    register float u30;
    register float u34;
    register float u32;
    register int t57;
    register float u40;

    t1 = *(int *)(((*(int *)((hSupObj + 0x4))) + 0x8));
    if (t1 == 0) {
    } else {
        t2 = FUN_8c04a8b8(t1);
        t3 = *(int *)((t2 + 0xC));
        t57 = t2;
        if ((0x4 & t3) == 0) {
        } else {
            t57 = t2;
            if ((0x4000 & t3) == 0) {
            } else {
                POS_fn_vGetRotationVector((t2 + 0x78), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
                t5 = (((struct o170_int *)(t2))->v);
                FUN_8c05e6ea((((int)stk + 0) + 0x24), ((0x114 + t5) + 0x10));
                t8 = FUN_8c05e55c((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))));
                t9 = *(int *)(((int)stk + 0));
                u15 = ((*(float *)(((int)stk + 44))) * ((((struct o4_float *)(t9))->v)));
                *(float *)(((int)stk + 12)) = ((((*(float *)(((int)stk + 40))) * ((((struct o8_float *)(t9))->v)))) - u15);
                t16 = *(int *)(((int)stk + 0));
                u22 = ((*(float *)(((int)stk + 36))) * ((((struct o8_float *)(t16))->v)));
                *(float *)(((int)stk + 16)) = ((((*(float *)(((int)stk + 44))) * (*(float *)((t16 + 0x0))))) - u22);
                t23 = *(int *)(((int)stk + 0));
                u29 = ((*(float *)(((int)stk + 40))) * (*(float *)((t23 + 0x0))));
                *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 36))) * ((((struct o4_float *)(t23))->v)))) - u29);
                u30 = -1.0f;
                if (t8 > -1.0f) {
                    u30 = t8;
                }
                u34 = 1.0f;
                if (1.0f > u30) {
                    u32 = t8;
                    if (!(t8 > -1.0f)) {
                        u32 = -1.0f;
                    }
                    u34 = u32;
                }
                if ((*(float *)(((int)stk + 20))) > 0.0f) {
                    u40 = (FUN_8c09cf34(u34));
                } else {
                    u40 = (-(FUN_8c09cf34(u34)));
                }
                *(float *)(((int)stk + 24)) = 0.0f;
                *(float *)(((int)stk + 28)) = 0.0f;
                *(float *)(((int)stk + 32)) = 1.0f;
                (((struct oC_float *)((0x114 + t5)))->v) = u40;
                t57 = (FUN_8c05e6ea(((0x114 + t5) + 0x10), (((int)stk + 0) + 0x18)));
            }
        }
    }
    return t57;
}

int MEC_fn_vUpdateMatrix(int p_stDynamic, int _hMatrix)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = _hMatrix;
    *(float *)(((int)stk + 28)) = ((((struct o48_float *)(p_stDynamic))->v));
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = ((((struct o4C_float *)(p_stDynamic))->v));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = ((((struct o50_float *)(p_stDynamic))->v));
    return (POS_fn_vSetScaleMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}

int MTH_fn_vVectorPlaneProjection(int _p_stResult, int _p_stSource, int _p_stPlaneNorm, int _p_stProjDirection)
{
    int stk[3];
    register float u6;
    register float t8;
    register int t19;

    u6 = 1.0f;
    if (_p_stProjDirection != _p_stPlaneNorm) {
        u6 = (FUN_8c05e55c(_p_stProjDirection, _p_stPlaneNorm));
    }
    if (u6 != 0.0f) {
        t8 = FUN_8c05e55c(_p_stSource, _p_stPlaneNorm);
        FUN_8c05e6ea(((int)stk + 0), _p_stProjDirection);
        *(float *)((((int)stk + 0) + 0x0)) = (((-t8) / u6) * (*(float *)((((int)stk + 0) + 0x0))));
        (((struct o4_float *)(((int)stk + 0)))->v) = (((-t8) / u6) * ((((struct o4_float *)(((int)stk + 0)))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((-t8) / u6) * ((((struct o8_float *)(((int)stk + 0)))->v)));
        if (_p_stResult != _p_stSource) {
            FUN_8c05e6ea(_p_stResult, _p_stSource);
        }
        t19 = (FUN_8c05e5f4(_p_stResult, _p_stResult, ((int)stk + 0)));
    }
    return t19;
}

int MTH_p_stRotationComputeRotationWith2Vectors(int _p_stResult, int _p_stSrcUnitVector, int _p_stImaUnitVector)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((((struct o8_float *)(_p_stSrcUnitVector))->v)) * ((((struct o4_float *)(_p_stImaUnitVector))->v)));
    (((struct o4_float *)(_p_stResult))->v) = (((((((struct o4_float *)(_p_stSrcUnitVector))->v)) * ((((struct o8_float *)(_p_stImaUnitVector))->v)))) - u0);
    u0 = ((*(float *)((_p_stSrcUnitVector + 0x0))) * ((((struct o8_float *)(_p_stImaUnitVector))->v)));
    (((struct o4_float *)((_p_stResult + 0x4)))->v) = (((((((struct o8_float *)(_p_stSrcUnitVector))->v)) * (*(float *)((_p_stImaUnitVector + 0x0))))) - u0);
    u0 = (((((struct o4_float *)(_p_stSrcUnitVector))->v)) * (*(float *)((_p_stImaUnitVector + 0x0))));
    (((struct o8_float *)((_p_stResult + 0x4)))->v) = ((((*(float *)((_p_stSrcUnitVector + 0x0))) * ((((struct o4_float *)(_p_stImaUnitVector))->v)))) - u0);
    u0 = (((struct o4_float *)(_p_stResult))->v);
    u1 = (-u0);
    if (u0 > 0.0f) {
        u1 = u0;
    }
    if (!(9.99999975e-06f > u1)) {
        u0 = (((struct o4_float *)(_p_stResult))->v);
        u1 = (((struct o4_float *)((_p_stResult + 0x4)))->v);
        u2 = (((struct o8_float *)((_p_stResult + 0x4)))->v);
        u3 = (u1 * u1);
        u3 = u3 + u0 * u0;
        u1 = u3;
        u1 = u1 + u2 * u2;
        u2 = iaFsrra(u1);
        (((struct o4_float *)(_p_stResult))->v) = (u2 * u0);
        (((struct o4_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o4_float *)((_p_stResult + 0x4)))->v)));
        (((struct o8_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o8_float *)((_p_stResult + 0x4)))->v)));
        u0 = FUN_8c05e55c(_p_stSrcUnitVector, _p_stImaUnitVector);
        if (!(u0 > -1.0f)) {
            *(float *)((_p_stResult + 0x0)) = 3.1415925f;
        } else {
            if (!(1.0f > u0)) {
                *(float *)((_p_stResult + 0x0)) = 0.0f;
                (((struct o4_float *)(_p_stResult))->v) = 0.0f;
                (((struct o8_float *)(_p_stResult))->v) = 0.0f;
                (((struct oC_float *)(_p_stResult))->v) = 0.0f;
            } else {
                *(float *)((_p_stResult + 0x0)) = (FUN_8c09cf34(u0));
            }
        }
    } else {
        u0 = (((struct o4_float *)((_p_stResult + 0x4)))->v);
        u1 = (-u0);
        if (u0 > 0.0f) {
            u1 = ((((struct o4_float *)((_p_stResult + 0x4)))->v));
        }
        if (9.99999975e-06f > u1) {
            u0 = (((struct o8_float *)((_p_stResult + 0x4)))->v);
            u1 = (-u0);
            if (u0 > 0.0f) {
                u1 = ((((struct o8_float *)((_p_stResult + 0x4)))->v));
            }
            if (9.99999975e-06f > u1) {
                u0 = *(float *)((_p_stSrcUnitVector + 0x0));
                u1 = *(float *)((_p_stImaUnitVector + 0x0));
                u2 = ((-u0) + u1);
                if ((u0 - u1) > 0.0f) {
                    u2 = (u0 - u1);
                }
                if (9.99999975e-06f > u2) {
                    if ((((((struct o4_float *)(_p_stSrcUnitVector))->v)) - ((((struct o4_float *)(_p_stImaUnitVector))->v))) > 0.0f) {
                        u0 = (((((struct o4_float *)(_p_stSrcUnitVector))->v)) - ((((struct o4_float *)(_p_stImaUnitVector))->v)));
                    } else {
                        u0 = ((-((((struct o4_float *)(_p_stSrcUnitVector))->v))) + ((((struct o4_float *)(_p_stImaUnitVector))->v)));
                    }
                    if (9.99999975e-06f > u0) {
                        if ((((((struct o8_float *)(_p_stSrcUnitVector))->v)) - ((((struct o8_float *)(_p_stImaUnitVector))->v))) > 0.0f) {
                            u0 = (((((struct o8_float *)(_p_stSrcUnitVector))->v)) - ((((struct o8_float *)(_p_stImaUnitVector))->v)));
                        } else {
                            u0 = ((-((((struct o8_float *)(_p_stSrcUnitVector))->v))) + ((((struct o8_float *)(_p_stImaUnitVector))->v)));
                        }
                        if (!(9.99999975e-06f > u0)) {
                            *(float *)((_p_stResult + 0x0)) = 3.1415925f;
                        } else {
                            *(float *)((_p_stResult + 0x0)) = 0.0f;
                            (((struct o4_float *)(_p_stResult))->v) = 0.0f;
                            (((struct o8_float *)(_p_stResult))->v) = 0.0f;
                            (((struct oC_float *)(_p_stResult))->v) = 0.0f;
                        }
                    } else {
                        *(float *)((_p_stResult + 0x0)) = 3.1415925f;
                    }
                } else {
                    *(float *)((_p_stResult + 0x0)) = 3.1415925f;
                }
            } else {
                u0 = (((struct o4_float *)(_p_stResult))->v);
                u1 = (((struct o4_float *)((_p_stResult + 0x4)))->v);
                u2 = (((struct o8_float *)((_p_stResult + 0x4)))->v);
                u3 = (u1 * u1);
                u3 = u3 + u0 * u0;
                u1 = u3;
                u1 = u1 + u2 * u2;
                u2 = iaFsrra(u1);
                (((struct o4_float *)(_p_stResult))->v) = (u2 * u0);
                (((struct o4_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o4_float *)((_p_stResult + 0x4)))->v)));
                (((struct o8_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o8_float *)((_p_stResult + 0x4)))->v)));
                u0 = FUN_8c05e55c(_p_stSrcUnitVector, _p_stImaUnitVector);
                if (!(u0 > -1.0f)) {
                    *(float *)((_p_stResult + 0x0)) = 3.1415925f;
                } else {
                    if (!(1.0f > u0)) {
                        *(float *)((_p_stResult + 0x0)) = 0.0f;
                        (((struct o4_float *)(_p_stResult))->v) = 0.0f;
                        (((struct o8_float *)(_p_stResult))->v) = 0.0f;
                        (((struct oC_float *)(_p_stResult))->v) = 0.0f;
                    } else {
                        *(float *)((_p_stResult + 0x0)) = (FUN_8c09cf34(u0));
                    }
                }
            }
        } else {
            u0 = (((struct o4_float *)(_p_stResult))->v);
            u1 = (((struct o4_float *)((_p_stResult + 0x4)))->v);
            u2 = (((struct o8_float *)((_p_stResult + 0x4)))->v);
            u3 = (u1 * u1);
            u3 = u3 + u0 * u0;
            u1 = u3;
            u1 = u1 + u2 * u2;
            u2 = iaFsrra(u1);
            (((struct o4_float *)(_p_stResult))->v) = (u2 * u0);
            (((struct o4_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o4_float *)((_p_stResult + 0x4)))->v)));
            (((struct o8_float *)((_p_stResult + 0x4)))->v) = (u2 * ((((struct o8_float *)((_p_stResult + 0x4)))->v)));
            u0 = FUN_8c05e55c(_p_stSrcUnitVector, _p_stImaUnitVector);
            if (!(u0 > -1.0f)) {
                *(float *)((_p_stResult + 0x0)) = 3.1415925f;
            } else {
                if (!(1.0f > u0)) {
                    *(float *)((_p_stResult + 0x0)) = 0.0f;
                    (((struct o4_float *)(_p_stResult))->v) = 0.0f;
                    (((struct o8_float *)(_p_stResult))->v) = 0.0f;
                    (((struct oC_float *)(_p_stResult))->v) = 0.0f;
                } else {
                    *(float *)((_p_stResult + 0x0)) = (FUN_8c09cf34(u0));
                }
            }
        }
    }
    return _p_stResult;
}

int MTH_p_stRotationMulVector(int _p_stRotation, int _p_stSource, int _p_stResult)
{
    int stk[7];
    register float u0;
    register float t1;
    register float t2;
    register int t3;
    register float u9;
    register float u15;
    register float u21;
    register float t25;
    register float u28;
    register float u30;
    register float u32;

    *(unsigned int *)(((int)stk + 0)) = _p_stRotation;
    u0 = *(float *)((_p_stRotation + 0x0));
    t1 = cos(u0);
    t2 = FUN_8c0686fc(u0);
    t3 = *(int *)(((int)stk + 0));
    u9 = (((((struct o8_float *)((t3 + 0x4)))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
    *(float *)(((int)stk + 16)) = (((((((struct o4_float *)((t3 + 0x4)))->v)) * ((((struct o8_float *)(_p_stSource))->v)))) - u9);
    u15 = (((((struct o4_float *)(t3))->v)) * ((((struct o8_float *)(_p_stSource))->v)));
    *(float *)(((int)stk + 20)) = (((((((struct o8_float *)((t3 + 0x4)))->v)) * (*(float *)((_p_stSource + 0x0))))) - u15);
    u21 = (((((struct o4_float *)((t3 + 0x4)))->v)) * (*(float *)((_p_stSource + 0x0))));
    *(float *)(((int)stk + 24)) = (((((((struct o4_float *)(t3))->v)) * ((((struct o4_float *)(_p_stSource))->v)))) - u21);
    *(float *)(((int)stk + 16)) = (t2 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 20)) = (t2 * (*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 24)) = (t2 * (*(float *)(((int)stk + 24))));
    t25 = FUN_8c05e55c((t3 + 0x4), _p_stSource);
    FUN_8c05e6ea((((int)stk + 0) + 0x4), (t3 + 0x4));
    u28 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 4)) = (u28 * (*(float *)(((int)stk + 4))));
    u30 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 8)) = (u30 * (*(float *)(((int)stk + 8))));
    u32 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 12)) = (u32 * (*(float *)(((int)stk + 12))));
    if (_p_stSource != _p_stResult) {
        FUN_8c05e6ea(_p_stResult, _p_stSource);
    }
    *(float *)((_p_stResult + 0x0)) = (t1 * (*(float *)((_p_stResult + 0x0))));
    (((struct o4_float *)(_p_stResult))->v) = (t1 * ((((struct o4_float *)(_p_stResult))->v)));
    (((struct o8_float *)(_p_stResult))->v) = (t1 * ((((struct o8_float *)(_p_stResult))->v)));
    FUN_8c05e5f4(_p_stResult, _p_stResult, (((int)stk + 0) + 0x4));
    FUN_8c05e5f4(_p_stResult, _p_stResult, (((int)stk + 0) + 0x10));
    return _p_stResult;
}

int MEC_fn_vCancelTilt(int p_stDynamic)
{
    int stk[12];
    register float u0;

    u0 = (((struct o20C_float *)(p_stDynamic))->v);
    if (u0 != 0.0f) {
        POS_fn_vGetRotationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0));
        *(float *)(((int)stk + 24)) = 0.0f;
        *(float *)(((int)stk + 28)) = 1.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 12)) = (((((struct o208_float *)(p_stDynamic))->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
        *(float *)(((int)stk + 16)) = (((((struct o208_float *)(p_stDynamic))->v)) * ((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
        *(float *)(((int)stk + 20)) = (((((struct o208_float *)(p_stDynamic))->v)) * ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
        FUN_8c05e6ea((((int)stk + 0) + 0x24), ((0xE0 + p_stDynamic) + 0x58));
        FUN_8c05e612(((0xE0 + p_stDynamic) + 0x58), ((0xE0 + p_stDynamic) + 0x58), (((int)stk + 0) + 0xC));
        POS_fn_vRotatePositionAroundAxis((0xE0 + p_stDynamic), (((int)stk + 0) + 0x18), (-u0));
        POS_fn_vSetTranslationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0x24));
        (((struct o20C_float *)(p_stDynamic))->v) = 0.0f;
    }
    return 0x20C;
}

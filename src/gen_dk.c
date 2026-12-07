/* Straight-line functions with calls and guards (batch gen_dk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o10_float { char p[0x10]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o148_short { char p[0x148]; short v; };

struct o170_int { char p[0x170]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1F0_int { char p[0x1F0]; int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o22C_float { char p[0x22C]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o258_int { char p[0x258]; int v; };

struct o27C_float { char p[0x27C]; float v; };

struct o280_float { char p[0x280]; float v; };

struct o284_float { char p[0x284]; float v; };

struct o294_int { char p[0x294]; int v; };

struct o298_int { char p[0x298]; int v; };

struct o29C_float { char p[0x29C]; float v; };

struct o2A0_float { char p[0x2A0]; float v; };

struct o2A4_float { char p[0x2A4]; float v; };

struct o2B0_float { char p[0x2B0]; float v; };

struct o2B8_uchar { char p[0x2B8]; unsigned char v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o3C_int { char p[0x3C]; int v; };

struct o4_float { char p[0x4]; float v; };

struct o40_float { char p[0x40]; float v; };

struct o400_int { char p[0x400]; int v; };

struct o410_uchar { char p[0x410]; unsigned char v; };

struct o413_uchar { char p[0x413]; unsigned char v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_float { char p[0x50]; float v; };

struct o534_int { char p[0x534]; int v; };

struct o538_int { char p[0x538]; int v; };

struct o56_short { char p[0x56]; short v; };

struct o64_float { char p[0x64]; float v; };

struct o74_float { char p[0x74]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC4_int { char p[0xC4]; int v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c011382(void);

int FUN_8c0128be(int, int, int);

int FUN_8c012acc(int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c026ec0(int, int, int);

int FUN_8c027200(int, float, float);

int FUN_8c036cee(int, int);

int FUN_8c044212(int);

int FUN_8c046360(void);

int FUN_8c04b38c(int);

int fn_vInitObjectsWhenPlayerChangeSector(int, int, int, int);

int FUN_8c055ae2(int, int);

int FUN_8c055cc0(int, int);

int CAM_fn_p_stGetViewPortManagement(int);

int CAM_fn_vReInitCameras(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_szGetSoftDirectory(void);

int FUN_8c063978(int);

int FUN_8c0639a0(int);

int FUN_8c0639a8(int, int, int);

int FUN_8c063d46(int, int);

int FUN_8c064160(int, int);

int HIE_fn_vIsolate(int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065166(int);

int FUN_8c0659e0(int);

int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);

int INT_fn_bIntersectSegmentWithCylinder(int, int, int, int, int, int, int, float);

int FUN_8c079ea0(int, float, float);

int FUN_8c07ff20(int, int, float, float);

int FUN_8c082768(int);

int DNM_fn_vDynamicsTakeCareOfLastMove(int, int, float);

int DNM_fn_vDynamicsCameraPositionParsing(int, int, int, int, int, int, float, float, float, float);

float DNM_fn_xDynamicsCameraAngleParsing(int, int, float, float, float, float, float);

int FUN_8c0946a0(int, int, int);

int FUN_8c099b52(void);

int FUN_8c09d1a0(int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(int, int, int);

int MTH_p_stRotationMulVector(int, int, int);

int COL_fn_vAddInStaticCollisionTable(int, int, int, int, int, int, int, int, int, int, int, float, float);

int FUN_8c0b4060(int);

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int FUN_8c0e2910(int);

int FUN_8c0e2af4(int, int, int, int, int);

int FUN_8c0efb60(int);

extern float _builtin_sqrtf(float);

int buGetLastError(int);

int buLoadFile(int, int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int sdDrvInit(int);

int sdLibInit(int, int);

int sdMemBlkDestroy(int);

int sdSndSetSpace(int);

int SND_fn_vDisplayError(void);

int sprintf(int, int, int, int, int);

int thunk_FUN_8c012acc(int);

int COL_fn_vCollideStaticSphereWithStaticEdge(int a4, int a5);

int DNM_p_stDynamicsCameraParsing(int a4, int a5, int a6, float f4);

int GAM_fn_vSectInfoTestChangeSectorForCharacter(int a4);

int FUN_8c03bb60(int a4, int a5, int a6, int a7);

int FUN_8c098776(void);

int FUN_8c026ce0(float f4, float f5);

int FUN_8c0672c0(int a4, int a5, int a6);

int CAM_fn_vInitCameras(void);

int DNM_p_stDynamicsCameraParsing(int a4, int a5, int a6, float f4)
{
    int stk[31];
    register int t0;
    register int t1;
    register float u4;
    register float u5;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u105;
    register float u20;
    register float u21;
    register float u23;
    register float u26;
    register int t48;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u80;
    register float u76;
    register float u77;
    register float t89;
    register float u98;
    register int t107;
    register float u126;
    register float u127;
    register float u132;
    register float u133;
    register float u134;
    register float u135;
    register float u136;
    register float u32;
    register float u38;
    register float u78;
    register int t144;
    float s1;

    *(float *)(((int)stk + 8)) = f4;
    t0 = *(int *)((a5 + 0x24));
    t1 = (((struct o170_int *)(a4))->v);
    POS_fn_vGetTranslationVector(t0, (((int)stk + 8) + 0x68));
    FUN_8c05e6ea((((int)stk + 8) + 0x5C), ((0x22C + a4) + 0x10));
    u4 = (((struct o38_float *)((0x22C + a4)))->v);
    u5 = *(float *)(((int)stk + 8));
    FUN_8c05e6ea((((int)stk + 8) + 0x44), (0xF8 + t1));
    FUN_8c05e6ea((((int)stk + 8) + 0x2C), a6);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x50);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x30);
    u10 = *(float *)(((int)stk + 76));
    u11 = *(float *)(((int)stk + 80));
    u12 = *(float *)(((int)stk + 84));
    u13 = (u11 * u11);
    u13 = u13 + u10 * u10;
    u14 = u13;
    u14 = u14 + u12 * u12;
    DNM_fn_vDynamicsCameraPositionParsing(((*(signed char *)(((0x22C + a4) + 0x56))) & 0x1), ((*(signed char *)(((0x22C + a4) + 0x56))) & 0x2), (((int)stk + 0) + 0x70), (((int)stk + 0) + 0x64), (((int)stk + 4) + 0x30), (((int)stk + 8) + 0x50), (u5 * u4), ((((struct o3C_float *)((0x22C + a4)))->v)), ((((struct o40_float *)((0x22C + a4)))->v)), _builtin_sqrtf(u14));
    FUN_8c05e6ea(a6, (((int)stk + 8) + 0x2C));
    u105 = (u5 * u4);
    if (((unsigned short)((((struct o56_short *)((0x22C + a4)))->v)) & 4) != 0) {
    } else {
        u20 = (((struct o48_float *)((0x22C + a4)))->v);
        u21 = *(float *)(((int)stk + 8));
        FUN_8c05e612((((int)stk + 8) + 0x44), ((0x22C + a4) + 0x58), (((int)stk + 8) + 0x68));
        u23 = *(float *)(((int)stk + 76));
        u26 = ((-u23) + 0.0f);
        if ((u23 + -0.0f) > 0.0f) {
            u26 = (u23 + -0.0f);
        }
        t48 = 0x0;
        if (0.000999999931f > u26) {
            if (((*(float *)(((int)stk + 80))) + -0.0f) > 0.0f) {
                u32 = ((*(float *)(((int)stk + 80))) + -0.0f);
            } else {
                u32 = ((-(*(float *)(((int)stk + 80)))) + 0.0f);
            }
            t48 = 0x0;
            if (0.000999999931f > u32) {
                if (((*(float *)(((int)stk + 84))) + -0.0f) > 0.0f) {
                    u38 = ((*(float *)(((int)stk + 84))) + -0.0f);
                } else {
                    u38 = ((-(*(float *)(((int)stk + 84)))) + 0.0f);
                }
                t48 = 0x0;
                if (0.000999999931f > u38) {
                    t48 = 0x1;
                }
            }
        }
        if ((unsigned char)t48 == 0) {
            u52 = *(float *)(((int)stk + 76));
            u53 = *(float *)(((int)stk + 80));
            u54 = *(float *)(((int)stk + 84));
            u55 = (u53 * u53);
            u55 = u55 + u52 * u52;
            u56 = u55;
            u56 = u56 + u54 * u54;
            u57 = iaFsrra(u56);
            *(float *)(((int)stk + 76)) = (u57 * u52);
            *(float *)(((int)stk + 80)) = (u57 * (*(float *)(((int)stk + 80))));
            *(float *)(((int)stk + 84)) = (u57 * (*(float *)(((int)stk + 84))));
        }
        FUN_8c05e6ea((((int)stk + 8) + 0x2C), ((0x22C + a4) + 0x58));
        FUN_8c05e6ea((((int)stk + 8) + 0x20), a6);
        FUN_8c05e612((((int)stk + 8) + 0x2C), (((int)stk + 8) + 0x2C), (((int)stk + 8) + 0x20));
        u70 = *(float *)(((int)stk + 52));
        u71 = *(float *)(((int)stk + 56));
        u72 = *(float *)(((int)stk + 60));
        u73 = (u71 * u71);
        u73 = u73 + u70 * u70;
        u74 = u73;
        u74 = u74 + u72 * u72;
        u80 = u72;
        s1 = _builtin_sqrtf(u74);
        if (s1 != 0.0f) {
            *(float *)(((int)stk + 52)) = ((1.0f / s1) * (*(float *)(((int)stk + 52))));
            u76 = *(float *)(((int)stk + 56));
            *(float *)(((int)stk + 56)) = ((1.0f / s1) * u76);
            u77 = *(float *)(((int)stk + 60));
            *(float *)(((int)stk + 60)) = ((1.0f / s1) * u77);
            u78 = ((1.0f / s1) * u76);
            u80 = ((1.0f / s1) * u77);
        }
        MTH_p_stRotationComputeRotationWith2Vectors((((int)stk + 8) + 0x10), (((int)stk + 8) + 0x44), (((int)stk + 8) + 0x2C));
        t89 = DNM_fn_xDynamicsCameraAngleParsing(((*(signed char *)(((0x22C + a4) + 0x56))) & 0x4), ((*(signed char *)(((0x22C + a4) + 0x56))) & 0x8), (u21 * u20), ((((struct o4C_float *)((0x22C + a4)))->v)), ((((struct o50_float *)((0x22C + a4)))->v)), (*(float *)(((int)stk + 24))), ((((struct oC_float *)(a6))->v)));
        (((struct oC_float *)(a6))->v) = t89;
        if (t89 != 0.0f) {
            *(float *)(((int)stk + 24)) = ((((struct oC_float *)(a6))->v));
            MTH_p_stRotationMulVector((((int)stk + 8) + 0x10), (((int)stk + 8) + 0x44), (((int)stk + 8) + 0x44));
        }
        *(float *)(((int)stk + 76)) = (s1 * (*(float *)(((int)stk + 76))));
        *(float *)(((int)stk + 80)) = (s1 * (*(float *)(((int)stk + 80))));
        u98 = *(float *)(((int)stk + 84));
        *(float *)(((int)stk + 84)) = (s1 * u98);
        *(float *)(((int)stk + 76)) = (-(*(float *)(((int)stk + 76))));
        *(float *)(((int)stk + 80)) = (-(*(float *)(((int)stk + 80))));
        *(float *)(((int)stk + 84)) = (-(*(float *)(((int)stk + 84))));
        FUN_8c05e5f4(a6, (((int)stk + 8) + 0x44), ((0x22C + a4) + 0x58));
        u105 = (s1 * u98);
    }
    t107 = (((struct o56_short *)((0x22C + a4)))->v);
    if (((0x1 & (unsigned short)t107) != 0) && ((0x4 & (unsigned short)t107) != 0)) {
    } else {
        FUN_8c05e612((((int)stk + 8) + 0x44), a6, (((int)stk + 8) + 0x68));
        DNM_fn_vDynamicsTakeCareOfLastMove((((int)stk + 8) + 0x44), (0xF8 + t1), ((((struct o64_float *)((0x22C + a4)))->v)));
        FUN_8c05e5f4(a6, (((int)stk + 8) + 0x44), (((int)stk + 8) + 0x68));
    }
    if (((unsigned short)((((struct o56_short *)((0x22C + a4)))->v)) & 128) != 0) {
        POS_fn_vGetRotationMatrix(t0, (((int)stk + 8) + 0x44), (((int)stk + 8) + 0x38), (((int)stk + 8) + 0x44));
        *(float *)(((int)stk + 64)) = (-(*(float *)(((int)stk + 64))));
        *(float *)(((int)stk + 68)) = (-(*(float *)(((int)stk + 68))));
        *(float *)(((int)stk + 72)) = (-(*(float *)(((int)stk + 72))));
        POS_fn_vGetTranslationVector(t0, (((int)stk + 8) + 0x44));
        FUN_8c05e5f4((a6 + 0x10), (((int)stk + 8) + 0x38), (((int)stk + 8) + 0x44));
        *(float *)(((int)stk + 88)) = 0.0f;
        *(float *)(((int)stk + 92)) = 0.0f;
        *(float *)(((int)stk + 96)) = 0.0f;
        FUN_8c05e6ea((((int)stk + 8) + 0x4), (((int)stk + 8) + 0x50));
        t144 = (((int)stk + 8) + 0x4);
    } else {
        FUN_8c05e6ea((((int)stk + 8) + 0x68), (a6 + 0x10));
        FUN_8c05e612((((int)stk + 8) + 0x5C), ((0x22C + a4) + 0x4), (((int)stk + 8) + 0x68));
        u126 = (((struct o1C_float *)((0x22C + a4)))->v);
        u127 = *(float *)(((int)stk + 8));
        FUN_8c05e6ea((((int)stk + 8) + 0x44), (0x130 + t1));
        FUN_8c05e6ea((((int)stk + 8) + 0x2C), (a6 + 0x10));
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x50);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x30);
        u132 = *(float *)(((int)stk + 76));
        u133 = *(float *)(((int)stk + 80));
        u134 = *(float *)(((int)stk + 84));
        u135 = (u133 * u133);
        u135 = u135 + u132 * u132;
        u136 = u135;
        u136 = u136 + u134 * u134;
        DNM_fn_vDynamicsCameraPositionParsing(((*(signed char *)(((0x22C + a4) + 0x56))) & 0x10), ((*(signed char *)(((0x22C + a4) + 0x56))) & 0x20), (((int)stk + 0) + 0x70), (((int)stk + 0) + 0x64), (((int)stk + 4) + 0x30), (((int)stk + 8) + 0x50), (u127 * u126), ((((struct o20_float *)((0x22C + a4)))->v)), ((((struct o24_float *)((0x22C + a4)))->v)), _builtin_sqrtf(u136));
        DNM_fn_vDynamicsTakeCareOfLastMove((((int)stk + 8) + 0x50), (0x130 + t1), ((((struct o74_float *)((0x22C + a4)))->v)));
        FUN_8c05e5f4((a6 + 0x10), (((int)stk + 8) + 0x50), (((int)stk + 8) + 0x68));
        t144 = (((int)stk + 8) + 0x50);
    }
    FUN_8c05e6ea((0x130 + t1), t144);
    return a4;
}

int FUN_8c03bb60(int a4, int a5, int a6, int a7)
{
    int stk[668];
    register int t6;
    register int t20;
    register int t36;
    register int t50;
    register int t51;
    register int t52;
    register int t58;
    register int t75;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(int *)((int)stk + 16) = ((*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = 0x8C0B9888;
    ((int (*)(int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), a5, a6, a7, 0x8C0B9888, (*(int *)((int)stk + 16)));
    *(int *)((int)stk + 8) = ((*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 4) = 0x8C0B9810;
    *(int *)((int)stk + 0) = 0x8C0B9868;
    ((int (*)(int, int, int, int, int, int, int))(sprintf))((0x964 + ((int)stk + 12)), 0x0, 0x0, 0x0, 0x8C0B9868, (*(int *)((int)stk + 4)), (*(int *)((int)stk + 8)));
    t6 = FUN_8c0128be((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t6 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 24)));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(int *)((int)stk + 16) = ((*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = 0x8C0B9880;
    ((int (*)(int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0B9880, (*(int *)((int)stk + 16)));
    t20 = FUN_8c0128be((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t20 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 24))));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(int *)((int)stk + 16) = ((*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = 0x8C0B9890;
    ((int (*)(int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0B9890, (*(int *)((int)stk + 16)));
    t36 = FUN_8c0128be((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
    if (t36 == 0) {
        *(unsigned int *)(((int)stk + 24)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
        FUN_8c012acc((((int)stk + 20) + 0x1C));
        *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 24))));
    }
    *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
    t50 = *(signed char *)0x8C124737;
    t51 = (((struct oC4_int *)((*(int *)0x8C0C55EC)))->v);
    t52 = *(signed char *)(((t51 + ((unsigned char)t50 << 2)) + 0x0));
    *(unsigned int *)(((int)stk + 44)) = t52;
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 40)) = (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1));
    *(unsigned int *)(((int)stk + 24)) = (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1));
    if ((int)t52 <= 0) {
    } else {
        for (;;) {
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            *(int *)((int)stk + 16) = ((*(signed char *)(((*(int *)(((int)stk + 24))) + 0x0))));
            *(int *)((int)stk + 12) = 0x8C0B9898;
            ((int (*)(int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), (0x0 + ((t51 + ((unsigned char)t50 << 2)) + 0x1)), 0x0, 0x0, 0x8C0B9898, (*(int *)((int)stk + 16)));
            *(int *)((int)stk + 8) = 0x8C0B9810;
            *(int *)((int)stk + 4) = 0x8C0B98A4;
            ((int (*)(int, int, int, int, int, int))(sprintf))((0x964 + ((int)stk + 12)), 0x0, 0x0, 0x0, 0x8C0B98A4, (*(int *)((int)stk + 8)));
            t58 = FUN_8c0128be((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
            if (t58 == 0) {
                *(unsigned int *)(((int)stk + 20)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
                FUN_8c012acc((((int)stk + 20) + 0x1C));
                *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 20))));
            }
            *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            *(int *)((int)stk + 16) = ((*(signed char *)(((*(int *)(((int)stk + 40))) + 0x0))));
            *(int *)((int)stk + 12) = 0x8C0B98B4;
            ((int (*)(int, int, int, int, int, int))(sprintf))((0x85C + ((int)stk + 20)), 0x0, 0x0, 0x0, 0x8C0B98B4, (*(int *)((int)stk + 16)));
            t75 = FUN_8c0128be((0x85C + ((int)stk + 20)), (0x964 + ((int)stk + 12)), (((int)stk + 20) + 0x1C));
            if (t75 == 0) {
                *(unsigned int *)(((int)stk + 20)) = (((*(int *)(((int)stk + 2152))) + 0x7FF) & 0xFFFFF800);
                FUN_8c012acc((((int)stk + 20) + 0x1C));
                *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (*(int *)(((int)stk + 20))));
            }
            *(unsigned int *)((((*(int *)((a6 + 0x0))) << 2) + (*(int *)(((int)stk + 28))))) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
            *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x1);
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
            if ((int)(*(int *)(((int)stk + 36))) < (int)(*(int *)(((int)stk + 44)))) continue;
            break;
        }
    }
    return (*(int *)(((int)stk + 32)));
}

int FUN_8c098776(void)
{
    int stk[66];
    register int t0;
    register int t4;
    register int t6;
    register int t7;
    register int t9;
    register int t15;
    register int t22;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t31;
    register int t33;
    register int t1;
    register int t50;
    register int t44;
    register int t39;

    t0 = SND_fn_szGetSoftDirectory();
    for (t1 = 0; ; t1++) { *(unsigned char *)((((int)stk + 4) + 0x4) + t1) = *(unsigned char *)(t0 + t1); if (*(unsigned char *)(t0 + t1) == 0) break; }
    FUN_8c09d1a0((((int)stk + 4) + 0x4), ((((struct o0_int *)0x8C0C9450)->v)));
    t4 = FUN_8c0639a0((((int)stk + 4) + 0x4));
    if (t4 == 0) {
        SND_fn_vDisplayError();
        t50 = 0x2;
    } else {
        t6 = FUN_8c063978(t4);
        t7 = FUN_8c063d46(0x1, t6);
        FUN_8c0639a8(t4, t6, t7);
        t9 = sdLibInit(0x0, 0x0);
        *(unsigned int *)0x8C2E7098 = t9;
        if (t9 != 0) {
            SND_fn_vDisplayError();
            t44 = 0x2;
        } else {
            FUN_8c0e2910(((int)stk + 4));
            *(int *)((int)stk + 0) = 0x0;
            FUN_8c0e2af4((*(int *)(((int)stk + 4))), t7, t6, 0xFFFFFFFF, 0x0);
            t15 = sdDrvInit((*(int *)(((int)stk + 4))));
            *(unsigned int *)0x8C2E7098 = t15;
            if (t15 != 0) {
                SND_fn_vDisplayError();
                t39 = 0x2;
            } else {
                sdMemBlkDestroy((*(int *)(((int)stk + 4))));
                FUN_8c064160(0x1, t7);
                thunk_FUN_8c012acc(t4);
                FUN_8c099b52();
                if ((unsigned int)0x8C2E6CD8 < (unsigned int)0x8C2E7098) {
                    t22 = 0x8C2E6CD8;
                    for (;;) {
                        *(unsigned int *)((t22 + 0x0)) = 0x0;
                        t22 = (t22 + 0x10);
                        *(unsigned int *)((t22 + 0x0)) = 0x0;
                        t22 = (t22 + 0x10);
                        *(unsigned int *)((t22 + 0x0)) = 0x0;
                        t22 = (t22 + 0x10);
                        if ((unsigned int)t22 >= (unsigned int)0x8C2E7098) {
                            break;
                        }
                    }
                }
                t24 = 0x0;
                for (;;) {
                    t25 = (t24 + 0x8C2E2CD8);
                    t26 = (t24 + 0x8C2E34D8);
                    t24 = (t24 + 0x100);
                    *(unsigned int *)((t26 + 0x4)) = 0x0;
                    (((struct oF4_uint *)(t25))->v) = 0x0;
                    t27 = t24;
                    t28 = t24;
                    t24 = (t24 + 0x100);
                    *(unsigned int *)(((t28 + 0x8C2E34D8) + 0x4)) = 0x0;
                    (((struct oF4_uint *)((t27 + 0x8C2E2CD8)))->v) = 0x0;
                    if ((unsigned int)t24 >= (unsigned int)0x3800) {
                        break;
                    }
                }
                FUN_8c0efb60(0xF);
                t31 = 0x4F4E4F4D;
                if (((((struct o3C_int *)0x8C0C9450)->v)) != 0) {
                    t31 = 0x4F525453;
                }
                t33 = sdSndSetSpace(t31);
                *(unsigned int *)0x8C2E7098 = t33;
                if (t33 != 0) {
                    SND_fn_vDisplayError();
                    t39 = 0x2;
                } else {
                    (((struct o30_uint *)0x8C0C9450)->v) = 0x1;
                    t39 = 0x3;
                }
            }
            t44 = t39;
        }
        t50 = t44;
    }
    return t50;
}

int FUN_8c026ce0(float f4, float f5)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    int R10;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    w0_0 = f5;
    *(unsigned int *)(((int)stk + 0)) = 0x8C131E94;
    *(unsigned int *)(((int)stk + 4)) = 0x8C13EC0C;
    *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x18) + 0x8);
    v0_6 = (0x8C026DDC);
    R10 = (0x8);
    v0_0 = (0xFF);
    v0_1 = (0x8C131E94);
    v0_2 = (0x41C);
    v0_3 = (0x8C131E94);
    v0_4 = ((((int)stk + 0) + 0x18));
    w0_1 = (0.699999988f);
    w0_2 = (200.0f);
    w0_3 = (4.0f);
    w0_4 = (0.0f);
    if (((unsigned int)0x8C131E94 < (unsigned int)(*(int *)(((int)stk + 4))))) goto L_8C026D32;
    L_8C026E80:;
    return v0_6;
    L_8C026D32:;
    v0_6 = (0x400);
    v0_5 = (v0_1);
    if (!((((((struct o400_int *)(v0_1))->v)) != 0))) goto L_8C026E6C;
    if ((((*(int *)(((*(int *)((v0_3 + v0_6))) + 0x2C))) & R10) != 0)) goto L_8C026D5A;
    w0_5 = (((struct o38_float *)(((((struct o400_int *)((*(int *)(((int)stk + 0)))))->v))))->v);
    (((struct o410_uchar *)(v0_5))->v) = (int)w0_5;
    FPUL_ = ((int)w0_5);
    goto L_8C026D5A;
    L_8C026E6C:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + v0_2);
    v0_5 = (unsigned int)(v0_1 + v0_2) >= (unsigned int)(*(int *)(((int)stk + 4)));
    v0_1 = ((v0_1 + v0_2));
    v0_3 = ((v0_3 + v0_2));
    if (v0_5) goto L_8C026E80;
    goto L_8C026D32;
    L_8C026D5A:;
    v0_6 = (0x410);
    if (((*(signed char *)((v0_5 + 0x410))) != 0)) goto L_8C026D66;
    goto L_8C026E6C;
    L_8C026D66:;
    if (((*(signed char *)0x8C12473E) == 0)) goto L_8C026D72;
    goto L_8C026E6C;
    L_8C026D72:;
    w0_5 = (((*(float *)0x8C0C4684) * w0_2));
    if ((((unsigned char)(*(signed char *)((v0_5 + 0x413))) & 1) == 0)) goto L_8C026E00;
    v0_7 = *(signed char *)((v0_5 + 0x410));
    v0_6 = ((int)((float)(unsigned char)v0_7 + w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_7 + w0_5));
    if (((int)(int)((float)(unsigned char)v0_7 + w0_5) < (int)v0_0)) goto L_8C026DA2;
    (((struct o413_uchar *)(v0_5))->v) = ((*(signed char *)((v0_5 + 0x413))) & 0xFE);
    v0_6 = (v0_0);
    L_8C026DA2:;
    (((struct o410_uchar *)(v0_5))->v) = v0_6;
    L_8C026E2E:;
    if ((((unsigned char)(*(signed char *)((v0_5 + 0x413))) & R10) == 0)) goto L_8C026E68;
    FUN_8c026ec0(v0_5, v0_4, (((int)stk + 0) + 0xC));
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = w0_3;
    FUN_8c07ff20(v0_4, (((int)stk + 0) + 0xC), (float)(int)((float)(unsigned char)(*(signed char *)((v0_5 + 0x410))) * w0_1), w0_4);
    L_8C026E68:;
    v0_6 = ((FUN_8c027200(v0_5, w0_5, w0_0)));
    goto L_8C026E6C;
    L_8C026E00:;
    if ((((unsigned char)(*(signed char *)((v0_5 + 0x413))) & 2) == 0)) goto L_8C026E2E;
    v0_7 = *(signed char *)((v0_5 + 0x410));
    v0_6 = ((int)((float)(unsigned char)v0_7 - w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_7 - w0_5));
    if (((int)(int)((float)(unsigned char)v0_7 - w0_5) > 0)) goto L_8C026E2A;
    (((struct o413_uchar *)(v0_5))->v) = ((*(signed char *)((v0_5 + 0x413))) & 0xFD);
    v0_6 = (0x0);
    L_8C026E2A:;
    (((struct o410_uchar *)(v0_5))->v) = v0_6;
    goto L_8C026E2E;
}


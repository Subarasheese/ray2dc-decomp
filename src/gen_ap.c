/* Straight-line functions with calls and guards (batch gen_ap): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o22C_float { char p[0x22C]; float v; };

struct o230_short { char p[0x230]; short v; };

struct o230_ushort { char p[0x230]; unsigned short v; };

struct o234_short { char p[0x234]; short v; };

struct o234_ushort { char p[0x234]; unsigned short v; };

struct o238_int { char p[0x238]; int v; };

struct o238_uint { char p[0x238]; unsigned int v; };

struct o23C_int { char p[0x23C]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o240_int { char p[0x240]; int v; };

struct o240_uint { char p[0x240]; unsigned int v; };

struct o248_short { char p[0x248]; short v; };

struct o248_ushort { char p[0x248]; unsigned short v; };

struct o24A_short { char p[0x24A]; short v; };

struct o24A_ushort { char p[0x24A]; unsigned short v; };

struct o24C_short { char p[0x24C]; short v; };

struct o24C_ushort { char p[0x24C]; unsigned short v; };

struct o258_int { char p[0x258]; int v; };

struct o258_uint { char p[0x258]; unsigned int v; };

struct o25C_int { char p[0x25C]; int v; };

struct o25C_uint { char p[0x25C]; unsigned int v; };

struct o28_float { char p[0x28]; float v; };

struct o294_int { char p[0x294]; int v; };

struct o294_uint { char p[0x294]; unsigned int v; };

struct o298_int { char p[0x298]; int v; };

struct o298_uint { char p[0x298]; unsigned int v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o2A8_uint { char p[0x2A8]; unsigned int v; };

struct o2B0_float { char p[0x2B0]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_float { char p[0x40]; float v; };

struct o44_float { char p[0x44]; float v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_uint { char p[0x50]; unsigned int v; };

struct o534_uint { char p[0x534]; unsigned int v; };

struct o538_uint { char p[0x538]; unsigned int v; };

struct o53C_int { char p[0x53C]; int v; };

struct o54_float { char p[0x54]; float v; };

struct o540_short { char p[0x540]; short v; };

struct o58_float { char p[0x58]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o6C_float { char p[0x6C]; float v; };

struct o70_float { char p[0x70]; float v; };

struct o74_float { char p[0x74]; float v; };

struct o78_float { char p[0x78]; float v; };

struct o8_float { char p[0x8]; float v; };

struct oBC_float { char p[0xBC]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

int FUN_0c187a88(int, int, int);

int POS_fn_vSetIdentityMatrix(int, int, int, int);

extern int POS_fn_vMulMatrixVertex();

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vSetZoomMatrix(int, float);

int POS_fn_vGetTransformMatrix(int, int, int, int);

int POS_fn_vSetTransformMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vQuatToMat(int, float, float, float, float);

int FUN_8c019e40(int);

int FUN_8c01a720(void);

int FUN_8c02059e(int);

float FUN_8c020602(int);

int FUN_8c02520a(int, int, int);

int COL_fn_vExploreOctreeWithBox(int, int, int, int, int);

float FUN_8c03aeda(float);

int TFMT_lProcessFormater(int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c0686d0(void);

float FUN_8c0686fc(float);

int FUN_8c072ff8(int);

int FUN_8c081200(int, int);

int FUN_8c081292(int, int, int);

int FUN_8c081340(int, int, int);

int FUN_8c0813c0(int, int, int);

int FUN_8c081508(int, int, int);

int FUN_8c081660(int, int);

int FUN_8c081744(int, int, int, float);

int FUN_8c0817c0(int, int, int, int, float);

int FUN_8c09cfe0(int);

int COL_fn_vComputeBoundingBoxOfSphere(int, int, int, float);

int COL_fn_vEnlargeSphereIfNecessary(int);

int COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(int);

int COL_fn_vCollideStaticSphereWithStaticSphere(int);

int COL_fn_vCollideStaticSphereWithStaticEdge(int, int);

extern float _builtin_sqrtf(float);

float cos(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c020640(int a4, int a5, int a6, float f4);

int FUN_8c0819c0(int a4, int a5, int a6, int a7, int a8, float f4);

int COL_fn_vCollideStaticElementSpheresWithStaticOctree(int a4);

int fn_p_stVectorFunction(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int TFMT_pszReadNextChar2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);

int FUN_8c01a7e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c020640(int a4, int a5, int a6, float f4)
{
    int stk[33];
    register int t351;
    register int t11;
    register float u12;
    register float u13;
    register int t14;
    register int t15;
    register int t16;
    register float u18;
    register float u19;
    register int t20;
    register int t21;
    register int t22;
    register float u24;
    register float u25;
    register int t27;
    register int t28;
    register int t29;
    register float t31;
    register float u34;
    register float u35;
    register float u39;
    register float u45;
    register float u53;
    register float u63;
    register float u71;
    register float u78;
    register float u84;
    register float u91;
    register float u97;
    register float u103;
    register float u110;
    register float u116;
    register float u130;
    register float u137;
    register float u143;
    register float u149;
    register float u156;
    register float u162;
    register int t178;
    register float u200;
    register float u207;
    register float u213;
    register float u219;
    register float u226;
    register float u232;
    register float u245;
    register float u252;
    register float u258;
    register float u264;
    register float u271;
    register float u277;
    register int t331;

    *(unsigned int *)(((int)stk + 20)) = a6;
    *(float *)(((int)stk + 16)) = f4;
    t351 = 0x8C020744;
    if ((*(signed char *)0x8C0C6D7C) == 0) {
    } else {
        (((struct o78_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)((((int)stk + 0) + 0x78)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x78) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
        (((struct o6C_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)((((int)stk + 0) + 0x6C)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x6C) + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
        if (((((struct o4_int *)0x8C0C46B4)->v)) == 0) {
            (((struct o4_uint *)0x8C0C46B4)->v) = 0x1;
            (((struct o0_float *)0x8C1310C8)->v) = (*(float *)(((int)stk + 120)));
            (((struct o4_float *)0x8C1310C8)->v) = (*(float *)(((int)stk + 124)));
            (((struct o8_float *)0x8C1310C8)->v) = (*(float *)(((int)stk + 128)));
            (((struct o0_uint *)0x8C0C46B4)->v) = 0x0;
            t331 = 0x8;
        } else {
            t11 = 0x0;
            for (;;) {
                u12 = *(float *)((((((int)stk + 0) + 0x78) + t11) + 0x0));
                u13 = *(float *)(((t11 + 0x8C1310C8) + 0x0));
                t14 = ((((int)stk + 0) + 0x6C) + t11);
                t15 = ((((int)stk + 0) + 0x78) + t11);
                t16 = (t11 + 0x8C1310C8);
                t11 = (t11 + 0x4);
                *(float *)((t14 + 0x0)) = (u12 - u13);
                *(float *)((t16 + 0x0)) = (*(float *)((t15 + 0x0)));
                u18 = *(float *)(((t11 + 0x8C1310C8) + 0x0));
                u19 = *(float *)((((((int)stk + 0) + 0x78) + t11) + 0x0));
                t20 = ((((int)stk + 0) + 0x6C) + t11);
                t21 = ((((int)stk + 0) + 0x78) + t11);
                t22 = (t11 + 0x8C1310C8);
                t11 = (t11 + 0x4);
                *(float *)((t20 + 0x0)) = (u19 - u18);
                *(float *)((t22 + 0x0)) = (*(float *)((t21 + 0x0)));
                u24 = *(float *)(((t11 + 0x8C1310C8) + 0x0));
                u25 = *(float *)((((((int)stk + 0) + 0x78) + t11) + 0x0));
                t27 = ((((int)stk + 0) + 0x6C) + t11);
                t28 = (t11 + 0x8C1310C8);
                t29 = ((((int)stk + 0) + 0x78) + t11);
                t11 = (t11 + 0x4);
                *(float *)((t27 + 0x0)) = (u25 - u24);
                *(float *)((t28 + 0x0)) = (*(float *)((t29 + 0x0)));
                if ((unsigned int)t11 >= (unsigned int)0xC) {
                    break;
                }
            }
            t31 = FUN_8c020602((((int)stk + 0) + 0x6C));
            if (t31 > 9.0f) {
                (((struct o0_uint *)0x8C0C46B4)->v) = 0x0;
                t331 = 0x8C020758;
            } else {
                FUN_8c02059e(0x8C2D4114);
                FUN_8c02059e((((int)stk + 0) + 0x6C));
                u34 = (((struct o74_float *)(((int)stk + 0)))->v);
                u35 = (((struct o10_float *)0x8C2D4108)->v);
                *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x70);
                u39 = (((((struct o14_float *)0x8C2D4108)->v)) * ((((struct o70_float *)(((int)stk + 0)))->v)));
                (((struct o30_float *)(((int)stk + 0)))->v) = (((u35 * u34)) - u39);
                *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x30) + 0x4);
                *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x6C);
                u45 = (((((struct oC_float *)0x8C2D4108)->v)) * ((((struct o74_float *)(((int)stk + 0)))->v)));
                (((struct o4_float *)((((int)stk + 0) + 0x30)))->v) = (((((((struct o14_float *)0x8C2D4108)->v)) * ((((struct o6C_float *)(((int)stk + 0)))->v)))) - u45);
                *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x30) + 0x8);
                u53 = (((((struct o10_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 12))) + 0x0))));
                (((struct o8_float *)((((int)stk + 0) + 0x30)))->v) = (((((((struct oC_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0))))) - u53);
                FUN_8c02059e((((int)stk + 0) + 0x30));
                u63 = (((((struct o10_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
                *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((((((struct o14_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 4))) + 0x0))))) - u63);
                u71 = (((((struct o14_float *)0x8C2D4108)->v)) * ((((struct o30_float *)(((int)stk + 0)))->v)));
                *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct oC_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))))) - u71);
                u78 = (((((struct oC_float *)0x8C2D4108)->v)) * (*(float *)(((*(int *)(((int)stk + 4))) + 0x0))));
                (((struct o74_float *)(((int)stk + 0)))->v) = (((((((struct o10_float *)0x8C2D4108)->v)) * ((((struct o30_float *)(((int)stk + 0)))->v)))) - u78);
                FUN_8c02059e((((int)stk + 0) + 0x6C));
                *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x60);
                u84 = (((((struct o30_float *)(((int)stk + 0)))->v)) * 0.649999976f);
                (((struct o60_float *)(((int)stk + 0)))->v) = (((((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f)) - u84) + ((((struct o0_float *)0x8C2D4108)->v)));
                *(unsigned int *)(((int)stk + 32)) = ((((int)stk + 0) + 0x60) + 0x4);
                u91 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.649999976f);
                (((struct o4_float *)((((int)stk + 0) + 0x60)))->v) = (((((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f)) - u91) + ((((struct o4_float *)0x8C2D4108)->v)));
                *(unsigned int *)(((int)stk + 44)) = ((((int)stk + 0) + 0x60) + 0x8);
                u97 = ((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.649999976f);
                (((struct o8_float *)((((int)stk + 0) + 0x60)))->v) = (((((((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f)) - u97) + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                *(unsigned int *)(((int)stk + 40)) = (((int)stk + 0) + 0x54);
                u103 = (((((struct o30_float *)(((int)stk + 0)))->v)) * 0.25f);
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f)) - u103) + ((((struct o0_float *)0x8C2D4108)->v)));
                *(unsigned int *)(((int)stk + 36)) = ((((int)stk + 0) + 0x54) + 0x4);
                u110 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.25f);
                (((struct o4_float *)((((int)stk + 0) + 0x54)))->v) = (((((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f)) - u110) + ((((struct o4_float *)0x8C2D4108)->v)));
                *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 0) + 0x54) + 0x8);
                u116 = ((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.25f);
                (((struct o8_float *)((((int)stk + 0) + 0x54)))->v) = (((((((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f)) - u116) + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                if (((((struct o0_int *)0x8C0C46B4)->v)) != 0) {
                    (((struct o48_float *)(((int)stk + 0)))->v) = ((((struct o18_float *)0x8C1310C8)->v));
                    (((struct o4_float *)((((int)stk + 0) + 0x48)))->v) = ((((struct o1C_float *)0x8C1310C8)->v));
                    (((struct o4_float *)(((((int)stk + 0) + 0x48) + 0x4)))->v) = ((((struct o20_float *)0x8C1310C8)->v));
                    (((struct o3C_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)0x8C1310C8)->v));
                    (((struct o4_float *)((((int)stk + 0) + 0x3C)))->v) = ((((struct o10_float *)0x8C1310C8)->v));
                    (((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x4)))->v) = ((((struct o14_float *)0x8C1310C8)->v));
                } else {
                    u130 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                    (((struct o48_float *)(((int)stk + 0)))->v) = ((((((struct o0_float *)0x8C2D4108)->v)) - ((((((struct o30_float *)(((int)stk + 0)))->v)) * 0.25f))) - u130);
                    u137 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                    (((struct o4_float *)((((int)stk + 0) + 0x48)))->v) = ((((((struct o4_float *)0x8C2D4108)->v)) - (((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.25f))) - u137);
                    u143 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                    (((struct o8_float *)((((int)stk + 0) + 0x48)))->v) = (((((((struct o8_float *)0x8C2D4108)->v)) - (((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.25f))) - u143) + 0.000999999931f);
                    u149 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                    *(float *)(((int)stk + 60)) = ((((((struct o0_float *)0x8C2D4108)->v)) - ((((((struct o30_float *)(((int)stk + 0)))->v)) * 0.649999976f))) - u149);
                    u156 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                    *(float *)(((int)stk + 64)) = ((((((struct o4_float *)0x8C2D4108)->v)) - (((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.649999976f))) - u156);
                    u162 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                    *(float *)(((int)stk + 68)) = (((((((struct o8_float *)0x8C2D4108)->v)) - (((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.649999976f))) - u162) + 0.000999999931f);
                }
                (((struct oC_float *)0x8C1310C8)->v) = ((((struct o60_float *)(((int)stk + 0)))->v));
                (((struct o10_float *)0x8C1310C8)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x60)))->v));
                (((struct o14_float *)0x8C1310C8)->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x60) + 0x4)))->v));
                (((struct o18_float *)0x8C1310C8)->v) = ((((struct o54_float *)(((int)stk + 0)))->v));
                (((struct o1C_float *)0x8C1310C8)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x54)))->v));
                (((struct o20_float *)0x8C1310C8)->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x54) + 0x4)))->v));
                t178 = FUN_8c01a7e0(0x1014, (((int)stk + 0) + 0x78), (((int)stk + 0) + 0x6C), (*(int *)(((int)stk + 20))), (*(float *)(((int)stk + 16))), 1.0f, 1.0f);
                if (t178 != 0) {
                    (((struct o10_float *)(t178))->v) = ((((struct o60_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t178 + 0x10)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x60)))->v));
                    (((struct o4_float *)(((t178 + 0x10) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x60) + 0x4)))->v));
                    (((struct o1C_float *)(t178))->v) = ((((struct o54_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t178 + 0x1C)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x54)))->v));
                    (((struct o4_float *)(((t178 + 0x1C) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x54) + 0x4)))->v));
                    (((struct o28_float *)(t178))->v) = ((((struct o48_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t178 + 0x28)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x48)))->v));
                    (((struct o4_float *)(((t178 + 0x28) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x48) + 0x4)))->v));
                    (((struct o34_float *)(t178))->v) = ((((struct o3C_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t178 + 0x34)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x3C)))->v));
                    (((struct o4_float *)(((t178 + 0x34) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x4)))->v));
                }
                u200 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                u200 = u200 + 0.25f * ((((struct o30_float *)(((int)stk + 0)))->v));
                *(float *)(((*(int *)(((int)stk + 28))) + 0x0)) = (u200 + ((((struct o0_float *)0x8C2D4108)->v)));
                u207 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                u207 = u207 + 0.25f * (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)));
                *(float *)(((*(int *)(((int)stk + 32))) + 0x0)) = (u207 + ((((struct o4_float *)0x8C2D4108)->v)));
                u213 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                u213 = u213 + 0.25f * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
                *(float *)(((*(int *)(((int)stk + 44))) + 0x0)) = ((u213 + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                u219 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                u219 = u219 + 0.649999976f * ((((struct o30_float *)(((int)stk + 0)))->v));
                *(float *)(((*(int *)(((int)stk + 40))) + 0x0)) = (u219 + ((((struct o0_float *)0x8C2D4108)->v)));
                u226 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                u226 = u226 + 0.649999976f * (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)));
                *(float *)(((*(int *)(((int)stk + 36))) + 0x0)) = (u226 + ((((struct o4_float *)0x8C2D4108)->v)));
                u232 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                u232 = u232 + 0.649999976f * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
                *(float *)(((*(int *)(((int)stk + 24))) + 0x0)) = ((u232 + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                if (((((struct o0_int *)0x8C0C46B4)->v)) != 0) {
                    (((struct o48_float *)(((int)stk + 0)))->v) = ((((struct o30_float *)0x8C1310C8)->v));
                    (((struct o4_float *)((((int)stk + 0) + 0x48)))->v) = ((((struct o34_float *)0x8C1310C8)->v));
                    (((struct o4_float *)(((((int)stk + 0) + 0x48) + 0x4)))->v) = ((((struct o38_float *)0x8C1310C8)->v));
                    (((struct o3C_float *)(((int)stk + 0)))->v) = ((((struct o24_float *)0x8C1310C8)->v));
                    (((struct o4_float *)((((int)stk + 0) + 0x3C)))->v) = ((((struct o28_float *)0x8C1310C8)->v));
                    (((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x4)))->v) = ((((struct o2C_float *)0x8C1310C8)->v));
                } else {
                    u245 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                    (((struct o48_float *)(((int)stk + 0)))->v) = ((((((((struct o30_float *)(((int)stk + 0)))->v)) * 0.649999976f)) - u245) + ((((struct o0_float *)0x8C2D4108)->v)));
                    u252 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                    (((struct o4_float *)((((int)stk + 0) + 0x48)))->v) = (((((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.649999976f)) - u252) + ((((struct o4_float *)0x8C2D4108)->v)));
                    u258 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                    (((struct o8_float *)((((int)stk + 0) + 0x48)))->v) = ((((((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.649999976f)) - u258) + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                    u264 = ((*(float *)(((*(int *)(((int)stk + 12))) + 0x0))) * 0.449999988f);
                    *(float *)(((int)stk + 60)) = ((((((((struct o30_float *)(((int)stk + 0)))->v)) * 0.25f)) - u264) + ((((struct o0_float *)0x8C2D4108)->v)));
                    u271 = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.449999988f);
                    *(float *)(((int)stk + 64)) = (((((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * 0.25f)) - u271) + ((((struct o4_float *)0x8C2D4108)->v)));
                    u277 = (((((struct o74_float *)(((int)stk + 0)))->v)) * 0.449999988f);
                    *(float *)(((int)stk + 68)) = ((((((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.25f)) - u277) + ((((struct o8_float *)0x8C2D4108)->v))) + 0.000999999931f);
                }
                (((struct o24_float *)0x8C1310C8)->v) = ((((struct o60_float *)(((int)stk + 0)))->v));
                (((struct o28_float *)0x8C1310C8)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x60)))->v));
                (((struct o2C_float *)0x8C1310C8)->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x60) + 0x4)))->v));
                (((struct o30_float *)0x8C1310C8)->v) = ((((struct o54_float *)(((int)stk + 0)))->v));
                (((struct o34_float *)0x8C1310C8)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x54)))->v));
                (((struct o38_float *)0x8C1310C8)->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x54) + 0x4)))->v));
                (((struct o0_uint *)0x8C0C46B4)->v) = 0x1;
                t331 = FUN_8c01a7e0(0x1014, (((int)stk + 0) + 0x78), (((int)stk + 0) + 0x6C), (*(int *)(((int)stk + 20))), (*(float *)(((int)stk + 16))), 1.0f, 1.0f);
                if (t331 != 0) {
                    (((struct o10_float *)(t331))->v) = ((((struct o60_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t331 + 0x10)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x60)))->v));
                    (((struct o4_float *)(((t331 + 0x10) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x60) + 0x4)))->v));
                    (((struct o1C_float *)(t331))->v) = ((((struct o54_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t331 + 0x1C)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x54)))->v));
                    (((struct o4_float *)(((t331 + 0x1C) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x54) + 0x4)))->v));
                    (((struct o28_float *)(t331))->v) = ((((struct o48_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t331 + 0x28)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x48)))->v));
                    (((struct o4_float *)(((t331 + 0x28) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x48) + 0x4)))->v));
                    (((struct o34_float *)(t331))->v) = ((((struct o3C_float *)(((int)stk + 0)))->v));
                    (((struct o4_float *)((t331 + 0x34)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x3C)))->v));
                    (((struct o4_float *)(((t331 + 0x34) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x4)))->v));
                }
            }
        }
        t351 = t331;
    }
    return t351;
}

int FUN_8c0819c0(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[27];
    register int t1;
    register int t45;
    register int t46;
    register int t49;
    register int t51;
    register float u75;
    register float u76;
    register float u77;
    register float u109;
    register float u110;
    register float u111;
    register float u145;
    register float u146;
    register float u147;
    register int t190;
    register int t209;
    register float u225;
    register int t230;
    register float u235;
    register float u238;
    register int t244;
    register int t246;
    register int t248;
    register float u259;
    register float u260;
    register float u265;
    register float u268;
    register float u271;
    register float u272;
    register float u273;
    register float u276;
    register float u277;
    register float u278;
    register float u281;
    register float u282;
    register float u283;
    register int t317;
    register float u319;
    int t2;
    register int t3;
    int t55;
    register int t56;
    register float u83;
    register float u117;
    register float u153;
    int t191;
    register int t192;
    register int t325;
    int t226;
    register float u227;
    register float u293;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    POS_fn_vSetIdentityMatrix(a7, a5, a6, a7);
    *(float *)(((int)stk + 72)) = 1.0f;
    *(float *)(((int)stk + 76)) = 0.0f;
    *(float *)(((int)stk + 80)) = 0.0f;
    *(float *)(((int)stk + 84)) = 0.0f;
    *(float *)(((int)stk + 88)) = 1.0f;
    *(float *)(((int)stk + 92)) = 0.0f;
    *(float *)(((int)stk + 96)) = 0.0f;
    *(float *)(((int)stk + 100)) = 0.0f;
    *(float *)(((int)stk + 104)) = 1.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 1.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 64)) = 0.0f;
    *(float *)(((int)stk + 68)) = 1.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    t1 = (((struct o4_int *)0x8C2CFDD0)->v);
    if ((f4 != 0.0f) && (t2 = *(int *)(((int)stk + 0)), t3 = *(short *)((t2 + 0x12)), ((unsigned short)t3 & 1) == 0)) {
        FUN_8c081200(0x8C2E23D4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x14))) << 2) << 1) + t1));
        FUN_8c081200(0x8C2E23E4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 8))) + 0x14))) << 2) << 1) + ((((struct o4_int *)0x8C2CFDD0)->v))));
        FUN_8c0817c0(0x8C2E23C4, 0x8C2E23D4, 0x8C2E23E4, (*(short *)(((*(int *)(((int)stk + 0))) + 0x1C))), f4);
        FUN_8c081660((((int)stk + 0) + 0x48), 0x8C2E23C4);
        POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x48), ((((int)stk + 0) + 0x48) + 0xC), ((((int)stk + 0) + 0x48) + 0x18));
    } else {
        if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 16) == 0) {
            FUN_8c081200(0x8C2E23C4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x14))) << 2) << 1) + t1));
            FUN_8c081660((((int)stk + 0) + 0x48), 0x8C2E23C4);
            POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x48), ((((int)stk + 0) + 0x48) + 0xC), ((((int)stk + 0) + 0x48) + 0x18));
        }
    }
    t45 = *(short *)(((*(int *)(((int)stk + 0))) + 0x12));
    t46 = (((struct o0_int *)0x8C2CFDD0)->v);
    if (((0x44 & (unsigned short)t45) != 68) && ((f4 != 0.0f) || ((0x40 & (unsigned short)t45) == 0))) {
        t49 = *(short *)(((*(int *)(((int)stk + 8))) + 0x18));
        t51 = *(short *)(((*(int *)(((int)stk + 0))) + 0x18));
        FUN_8c081744(0x8C2E243C, (t46 + ((((unsigned short)t51 << 1) + (unsigned short)t51) << 2)), (t46 + ((((unsigned short)t49 << 1) + (unsigned short)t49) << 2)), f4);
        *(unsigned int *)(((int)stk + 16)) = 0x8C2E243C;
        *(unsigned int *)(((int)stk + 12)) = ((((struct o4_int *)0x8C2CFDD0)->v));
        if ((f4 != 0.0f) && (t55 = *(int *)(((int)stk + 0)), t56 = *(short *)((t55 + 0x12)), ((unsigned short)t56 & 2) == 0)) {
            FUN_8c081200(0x8C2E23D4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x16))) << 2) << 1) + (*(int *)(((int)stk + 12)))));
            FUN_8c081200(0x8C2E23E4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 8))) + 0x16))) << 2) << 1) + ((((struct o4_int *)0x8C2CFDD0)->v))));
            FUN_8c0817c0(0x8C2E23C4, 0x8C2E23D4, 0x8C2E23E4, (*(short *)(((*(int *)(((int)stk + 0))) + 0x1E))), f4);
            FUN_8c081660(0x8C2E23F4, 0x8C2E23C4);
            u75 = (((struct o0_float *)0x8C2E243C)->v);
            u76 = (((struct o4_float *)0x8C2E243C)->v);
            u77 = (u76 - u75);
            if ((u75 - u76) > 0.0f) {
                u77 = (u75 - u76);
            }
            if (0.00999999978f > u77) {
                if ((u75 - ((((struct o8_float *)0x8C2E243C)->v))) > 0.0f) {
                    u83 = (u75 - ((((struct o8_float *)0x8C2E243C)->v)));
                } else {
                    u83 = (((((struct o8_float *)0x8C2E243C)->v)) - u75);
                }
                if (0.00999999978f > u83) {
                    POS_fn_vSetZoomMatrix((*(int *)(((int)stk + 4))), ((((struct o0_float *)0x8C2E243C)->v)));
                    POS_fn_vGetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                } else {
                    FUN_8c081508(0x8C2E2418, 0x8C2E23F4, 0x8C2E243C);
                    FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E2418);
                    POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                }
            } else {
                FUN_8c081508(0x8C2E2418, 0x8C2E23F4, 0x8C2E243C);
                FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E2418);
                POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
            }
        } else {
            if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 32) != 0) {
                u109 = (((struct o4_float *)0x8C2E243C)->v);
                u110 = *(float *)(((*(int *)(((int)stk + 16))) + 0x0));
                u111 = (u109 - u110);
                if ((u110 - u109) > 0.0f) {
                    u111 = (u110 - u109);
                }
                if (0.00999999978f > u111) {
                    if ((u110 - ((((struct o8_float *)0x8C2E243C)->v))) > 0.0f) {
                        u117 = (u110 - ((((struct o8_float *)0x8C2E243C)->v)));
                    } else {
                        u117 = (((((struct o8_float *)0x8C2E243C)->v)) - u110);
                    }
                    if (0.00999999978f > u117) {
                        POS_fn_vSetZoomMatrix((*(int *)(((int)stk + 4))), (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
                        POS_fn_vGetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                    } else {
                        FUN_8c081340((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E243C);
                        POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                    }
                } else {
                    FUN_8c081340((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E243C);
                    POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                }
            } else {
                FUN_8c081200(0x8C2E23C4, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x16))) << 2) << 1) + (*(int *)(((int)stk + 12)))));
                FUN_8c081660(0x8C2E23F4, 0x8C2E23C4);
                u145 = (((struct o0_float *)0x8C2E243C)->v);
                u146 = (((struct o4_float *)0x8C2E243C)->v);
                u147 = (u146 - u145);
                if ((u145 - u146) > 0.0f) {
                    u147 = (u145 - u146);
                }
                if (0.00999999978f > u147) {
                    if ((u145 - ((((struct o8_float *)0x8C2E243C)->v))) > 0.0f) {
                        u153 = (u145 - ((((struct o8_float *)0x8C2E243C)->v)));
                    } else {
                        u153 = (((((struct o8_float *)0x8C2E243C)->v)) - u145);
                    }
                    if (0.00999999978f > u153) {
                        POS_fn_vSetZoomMatrix((*(int *)(((int)stk + 4))), ((((struct o0_float *)0x8C2E243C)->v)));
                        POS_fn_vGetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                    } else {
                        FUN_8c081508(0x8C2E2418, 0x8C2E23F4, 0x8C2E243C);
                        FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E2418);
                        POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                    }
                } else {
                    FUN_8c081508(0x8C2E2418, 0x8C2E23F4, 0x8C2E243C);
                    FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C2E2418);
                    POS_fn_vSetTransformMatrix((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), ((((int)stk + 0) + 0x24) + 0xC), ((((int)stk + 0) + 0x24) + 0x18));
                }
            }
        }
    } else {
        FUN_0c187a88((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x24);
    }
    t190 = (((struct o0_int *)0x8C2CFDD0)->v);
    if ((f4 != 0.0f) && (t191 = *(int *)(((int)stk + 0)), t192 = *(short *)((t191 + 0x12)), ((unsigned short)t192 & 8) == 0)) {
        if ((unsigned short)((short)(a8 >> 0)) == 0) {
            t209 = *(short *)(((*(int *)(((int)stk + 20))) + 0x4));
            FUN_8c081292(0x8C2E243C, (((int)stk + 0) + 0x24), (t190 + ((((unsigned short)t209 << 1) + (unsigned short)t209) << 2)));
            FUN_8c081744((((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), f4);
            *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) - ((((struct o0_float *)0x8C2E243C)->v)));
            *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) - ((((struct o4_float *)0x8C2E243C)->v)));
            *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 32))) - ((((struct o8_float *)0x8C2E243C)->v)));
            t325 = (POS_fn_vSetTranslationVector((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
        } else {
            u225 = *(float *)0x8C0C825C;
            t325 = 0xC;
            if (!(((((struct oC_float *)((*(int *)(((int)stk + 0)))))->v)) > u225) && (t226 = *(int *)(((int)stk + 8)), u227 = (((struct oC_float *)(t226))->v), !(u227 > u225))) {
            } else {
                t230 = *(short *)(((*(int *)(((int)stk + 0))) + 0x1A));
                if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 0x100) != 0) {
                    u235 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
                    u238 = u235;
                    u238 = u238 + f4 * ((((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)) - u235));
                    (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)(((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2)) + 0x0))) * u238);
                    *(float *)(((int)stk + 28)) = (((((struct o4_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v)) * u238);
                    u293 = (((((struct o8_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v)) * u238);
                } else {
                    t244 = *(short *)(((*(int *)(((int)stk + 8))) + 0x1A));
                    t246 = (((struct o20_short *)((*(int *)(((int)stk + 0)))))->v);
                    t248 = *(short *)((0x8C2DE364 + ((short)t246 << 1)));
                    u259 = (1.0f - f4);
                    u260 = f4;
                    if ((short)t248 != 0) {
                        u259 = ((float)(*(short *)((0x8C2DE364 + (((short)t246 - (short)(int)((float)(short)t246 * f4)) << 1)))) * (1.0f / (float)(short)t248));
                        u260 = ((float)(*(short *)((0x8C2DE364 + ((short)(int)((float)(short)t246 * f4) << 1)))) * (1.0f / (float)(short)t248));
                    }
                    u265 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
                    u268 = u265;
                    u268 = u268 + f4 * ((((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)) - u265));
                    u271 = (u260 * u268);
                    u272 = (u259 * u268);
                    u273 = ((*(float *)(((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2)) + 0x0))) * u271);
                    u273 = u273 + u272 * (*(float *)(((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2)) + 0x0)));
                    (((struct o18_float *)(((int)stk + 0)))->v) = u273;
                    u276 = (u260 * u268);
                    u277 = (u259 * u268);
                    u278 = (((((struct o4_float *)((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2))))->v)) * u276);
                    u278 = u278 + u277 * ((((struct o4_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v));
                    *(float *)(((int)stk + 28)) = u278;
                    u281 = (u260 * u268);
                    u282 = (u259 * u268);
                    u283 = (((((struct o8_float *)((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2))))->v)) * u281);
                    u283 = u283 + u282 * ((((struct o8_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v));
                    u293 = u283;
                }
                *(float *)(((int)stk + 32)) = u293;
                t325 = (POS_fn_vSetTranslationVector((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
            }
        }
    } else {
        t317 = *(short *)(((*(int *)(((int)stk + 0))) + 0x1A));
        u319 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
        (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)(((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2)) + 0x0))) * u319);
        *(float *)(((int)stk + 28)) = (((((struct o4_float *)((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2))))->v)) * u319);
        *(float *)(((int)stk + 32)) = (((((struct o8_float *)((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2))))->v)) * u319);
        t325 = (POS_fn_vSetTranslationVector((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
    }
    return t325;
}

int COL_fn_vCollideStaticElementSpheresWithStaticOctree(int a4)
{
    int stk[12];

    register int R1;
    register int R2;
    register int R5;
    register int R6;
    register int R7;
    register float F2;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_6 = a4;
    (((struct o24A_ushort *)(v0_6))->v) = 0x0;
    v0_3 = *(short *)((((((struct o23C_int *)(v0_6))->v)) + 0x4));
    v0_5 = (v0_3);
    v0_0 = (0x8C05E612);
    v0_0 = (v0_6);
    v0_1 = (0x8C140CE0);
    v0_2 = (0x0);
    if (((int)((((struct o24A_short *)(v0_6))->v)) < (int)v0_3)) goto L_8C0B506E;
    L_8C0B554E:;
    return v0_5;
    L_8C0B506E:;
    v0_3 = (((struct o24A_short *)(v0_0))->v);
    (((struct o258_uint *)(v0_0))->v) = ((((v0_3 << 1) + v0_3) << 2) + (*(int *)((((((struct o23C_int *)(v0_0))->v)) + 0x0))));
    v0_3 = *(short *)((((((struct o258_int *)(v0_0))->v)) + 0x8));
    (((struct o2A8_uint *)(v0_0))->v) = ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0))));
    (((struct o2B0_float *)(v0_0))->v) = ((*(float *)((((((struct o258_int *)(v0_0))->v)) + 0x0))) / ((((struct o22C_float *)(v0_0))->v)));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((0x264 + v0_0), (0x8C + v0_0), ((((struct o2A8_int *)(v0_0))->v)), R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((0x270 + v0_0), (0xF4 + v0_0), ((((struct o2A8_int *)(v0_0))->v)), 0x0, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c05e612((0x27C + v0_0), (0x270 + v0_0), (0x264 + v0_0));
    COL_fn_vEnlargeSphereIfNecessary(v0_0);
    COL_fn_vComputeBoundingBoxOfSphere((((int)stk + 4) + 0x20), (((int)stk + 4) + 0x14), (0x264 + v0_0), ((((struct o2B0_float *)(v0_0))->v)));
    *(int *)((int)stk + 0) = (0x540 + v0_0);
    COL_fn_vExploreOctreeWithBox(((((struct o53C_int *)(v0_0))->v)), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18), (0x544 + v0_0), (0x540 + v0_0));
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    *(unsigned short *)(((int)stk + 4)) = v0_2;
    if (((int)((((struct o540_short *)(v0_0))->v)) > 0)) goto L_8C0B5126;
    L_8C0B5536:;
    (((struct o24A_ushort *)(v0_0))->v) = (((((struct o24A_short *)(v0_0))->v)) + 0x1);
    v0_3 = *(short *)((((((struct o23C_int *)(v0_0))->v)) + 0x4));
    v0_5 = (v0_3);
    if (((int)((((struct o24A_short *)(v0_0))->v)) >= (int)v0_3)) goto L_8C0B554E;
    goto L_8C0B506E;
    L_8C0B5126:;
    v0_3 = *(int *)(((((*(short *)(((int)stk + 4))) << 2) + (0x544 + v0_0)) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = v0_3;
    v0_3 = *(int *)((v0_3 + 0x1C));
    v0_4 = *(short *)((v0_3 + 0x0));
    *(unsigned char *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)(((int)stk + 16)) = v0_4;
    v0_3 = ((v0_3 + 0x2));
    v0_6 = (v0_4);
    if (((int)v0_4 > 0)) goto L_8C0B514C;
    L_8C0B5520:;
    v0_3 = *(short *)(((int)stk + 4));
    *(unsigned short *)(((int)stk + 4)) = (v0_3 + 0x1);
    if (((int)(short)(v0_3 + 0x1) >= (int)((((struct o540_short *)(v0_0))->v)))) goto L_8C0B5536;
    goto L_8C0B5126;
    L_8C0B514C:;
    if (((int)(unsigned char)(*(signed char *)((v0_3 + 0x0))) >= (int)0x80)) goto L_8C0B51A0;
    (((struct o234_ushort *)(v0_0))->v) = (unsigned char)(*(signed char *)((v0_3 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    L_8C0B51B4:;
    if (((int)(unsigned char)(*(signed char *)((v0_3 + 0x0))) >= (int)0x80)) goto L_8C0B51C4;
    v0_4 = ((unsigned char)(*(signed char *)((v0_3 + 0x0))));
    v0_3 = ((v0_3 + 0x1));
    L_8C0B51D6:;
    *(unsigned int *)(((int)stk + 8)) = (short)v0_4;
    if (!(((*(int *)(((((unsigned short)(*(short *)(((((((struct o234_short *)(v0_0))->v)) << 1) + (*(int *)((((((struct o53C_int *)(v0_0))->v)) + 0x8)))))) + (*(int *)(((int)stk + 8)))) << 2) + (*(int *)0x8C140CE4)))) != (*(int *)((v0_1 + 0x0)))))) goto L_8C0B550E;
    v0_6 = *(short *)(((((((struct o234_short *)(v0_0))->v)) << 1) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x10)))));
    v0_5 = (v0_6);
    if ((v0_6 == 1)) goto L_8C0B5240;
    if ((v0_5 != 7)) goto L_8C0B521C;
    if ((((*(int *)((v0_0 + 0x18))) & 0x80000) == 0)) goto L_8C0B54EE;
    (((struct o240_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    (((struct o24C_ushort *)(v0_0))->v) = v0_4;
    v0_4 = (((struct o24C_short *)(v0_0))->v);
    (((struct o25C_uint *)(v0_0))->v) = ((((v0_4 << 1) + v0_4) << 2) + (*(int *)((((((struct o240_int *)(v0_0))->v)) + 0x0))));
    (((struct o534_uint *)(v0_0))->v) = (*(int *)((((((struct o258_int *)(v0_0))->v)) + 0x4)));
    (((struct o538_uint *)(v0_0))->v) = (*(int *)((((((struct o25C_int *)(v0_0))->v)) + 0x4)));
    COL_fn_vCollideStaticSphereWithStaticSphere(v0_0);
    goto L_8C0B54EE;
    L_8C0B550E:;
    v0_4 = *(signed char *)(((int)stk + 12));
    *(unsigned char *)(((int)stk + 12)) = (v0_4 + 0x1);
    if (((int)(unsigned char)(v0_4 + 0x1) >= (int)(*(int *)(((int)stk + 16))))) goto L_8C0B5520;
    goto L_8C0B514C;
    L_8C0B54EE:;
    *(unsigned int *)(((((unsigned short)(*(short *)(((((((struct o234_short *)(v0_0))->v)) << 1) + (*(int *)((((((struct o53C_int *)(v0_0))->v)) + 0x8)))))) + (*(int *)(((int)stk + 8)))) << 2) + (*(int *)0x8C140CE4))) = (*(int *)((v0_1 + 0x0)));
    goto L_8C0B550E;
    L_8C0B521C:;
    goto L_8C0B54EE;
    L_8C0B5240:;
    if ((((*(int *)((v0_0 + 0x18))) & 0x20000) == 0)) goto L_8C0B5282;
    (((struct o238_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    (((struct o248_ushort *)(v0_0))->v) = v0_4;
    (((struct o534_uint *)(v0_0))->v) = (*(int *)((((((struct o258_int *)(v0_0))->v)) + 0x4)));
    (((struct o538_uint *)(v0_0))->v) = (*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x0)));
    v0_5 = (unsigned char)(COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(v0_0)) == 0;
    if (v0_5) goto L_8C0B5282;
    goto L_8C0B54EE;
    L_8C0B5282:;
    if ((((*(int *)((v0_0 + 0x18))) & 0x800) != 0)) goto L_8C0B528E;
    goto L_8C0B54EE;
    L_8C0B528E:;
    (((struct o534_uint *)(v0_0))->v) = (*(int *)((((((struct o258_int *)(v0_0))->v)) + 0x4)));
    (((struct o538_uint *)(v0_0))->v) = (*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x0)));
    (((struct o230_ushort *)(v0_0))->v) = v0_2;
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x0));
    (((struct o294_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x2));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    FUN_8c05e612((0x29C + v0_0), ((((struct o298_int *)(v0_0))->v)), ((((struct o294_int *)(v0_0))->v)));
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x4));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    v0_5 = (((struct o248_short *)(v0_0))->v);
    COL_fn_vCollideStaticSphereWithStaticEdge(v0_0, ((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x10))) + (((v0_5 << 1) + v0_5) << 2)));
    (((struct o230_ushort *)(v0_0))->v) = (((((struct o230_short *)(v0_0))->v)) + 0x1);
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x2));
    (((struct o294_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x4));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    FUN_8c05e612((0x29C + v0_0), ((((struct o298_int *)(v0_0))->v)), ((((struct o294_int *)(v0_0))->v)));
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x0));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    v0_5 = (((struct o248_short *)(v0_0))->v);
    COL_fn_vCollideStaticSphereWithStaticEdge(v0_0, ((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x10))) + (((v0_5 << 1) + v0_5) << 2)));
    (((struct o230_ushort *)(v0_0))->v) = (((((struct o230_short *)(v0_0))->v)) + 0x1);
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + (((short)v0_4 << 1) + ((short)v0_4 << 2))) + 0x4));
    v0_5 = ((((v0_5 << 1) + v0_5) << 2));
    v0_4 = ((((short)v0_4 << 1) + ((short)v0_4 << 2)));
    v0_6 = ((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    (((struct o294_uint *)(v0_0))->v) = (v0_5 + v0_6);
    v0_5 = *(short *)((((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8))) + v0_4) + 0x0));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_5 << 1) + v0_5) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    FUN_8c05e612((0x29C + v0_0), ((((struct o298_int *)(v0_0))->v)), ((((struct o294_int *)(v0_0))->v)));
    v0_4 = *(short *)(((v0_4 + (*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x8)))) + 0x2));
    (((struct o298_uint *)(v0_0))->v) = ((((v0_4 << 1) + v0_4) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))));
    v0_4 = (((struct o248_short *)(v0_0))->v);
    COL_fn_vCollideStaticSphereWithStaticEdge(v0_0, ((*(int *)((((((struct o238_int *)(v0_0))->v)) + 0x10))) + (((v0_4 << 1) + v0_4) << 2)));
    (((struct o230_ushort *)(v0_0))->v) = (((((struct o230_short *)(v0_0))->v)) + 0x1);
    goto L_8C0B54EE;
    L_8C0B51C4:;
    v0_5 = *(signed char *)((v0_3 + 0x0));
    v0_6 = *(signed char *)(((v0_3 + 0x1) + 0x0));
    v0_4 = (((((unsigned char)v0_5 << 8) + (unsigned char)v0_6) & 0x7FFF));
    v0_3 = (((v0_3 + 0x1) + 0x1));
    v0_6 = (((((unsigned char)v0_5 << 8) + (unsigned char)v0_6) & 0x7FFF));
    goto L_8C0B51D6;
    L_8C0B51A0:;
    v0_4 = *(signed char *)((v0_3 + 0x0));
    v0_5 = *(signed char *)(((v0_3 + 0x1) + 0x0));
    (((struct o234_ushort *)(v0_0))->v) = ((((unsigned char)v0_4 << 8) + (unsigned char)v0_5) & 0x7FFF);
    v0_3 = (((v0_3 + 0x1) + 0x1));
    v0_6 = (((((unsigned char)v0_4 << 8) + (unsigned char)v0_5) & 0x7FFF));
    goto L_8C0B51B4;
}

int FUN_8c01a7e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    int R8;
    register float F1;
    register float F2;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    R4 = a4;
    v0_5 = a5;
    v0_0 = a6;
    v0_1 = a7;
    w0_1 = f4;
    w0_0 = f5;
    w0_2 = f6;
    *(float *)(((int)stk + 4)) = w0_1;
    *(float *)(((int)stk + 16)) = w0_0;
    *(float *)(((int)stk + 8)) = w0_2;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    v0_3 = ((0x80000 & R4));
    v0_1 = (v0_5);
    R8 = (R4);
    v0_2 = (v0_0);
    if (((0x80000 & R4) == 0)) goto L_8C01A82C;
    if (((*(int *)0x8C0C4630) == 0x12C)) goto L_8C01A82C;
    R4 = (0x8C0C4688);
    if ((((((struct oC_int *)0x8C0C467C)->v)) == 65)) goto L_8C01A840;
    *(unsigned int *)((R4 + 0x0)) = ((*(int *)((R4 + 0x0))) + 0x1);
    L_8C01A82C:;
    R4 = (0x8C0C4630);
    if (((*(int *)0x8C0C4630) != 0x12C)) goto L_8C01A880;
    v0_0 = FUN_8c01a720();
    R4 = (v0_0);
    if (!((v0_0 != -1))) goto L_8C01A840;
    v0_0 = (((((((R4 << 1) + R4) << 2) << 2) << 1) + 0x8C129AF4));
    goto L_8C01A898;
    L_8C01A840:;
    v0_0 = (0x0);
    L_8C01ABEE:;
    return v0_0;
    L_8C01A898:;
    *(unsigned int *)((v0_0 + 0x0)) = R8;
    *(unsigned int *)((v0_0 + 0x4)) = 0x0;
    (((struct o1C_float *)(v0_0))->v) = (*(float *)((v0_1 + 0x0)));
    (((struct o4_float *)((v0_0 + 0x1C)))->v) = ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(((v0_0 + 0x1C) + 0x4)))->v) = ((((struct o4_float *)((v0_1 + 0x4)))->v));
    (((struct o10_float *)(v0_0))->v) = (*(float *)((v0_1 + 0x0)));
    (((struct o4_float *)((v0_0 + 0x10)))->v) = ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(((v0_0 + 0x10) + 0x4)))->v) = ((((struct o4_float *)((v0_1 + 0x4)))->v));
    v0_5 = (((v0_1 + 0x4) + 0x4));
    if ((v0_2 == 0)) goto L_8C01A8E4;
    (((struct o28_float *)(v0_0))->v) = (*(float *)((v0_2 + 0x0)));
    (((struct o4_float *)((v0_0 + 0x28)))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o4_float *)(((v0_0 + 0x28) + 0x4)))->v) = ((((struct o4_float *)((v0_2 + 0x4)))->v));
    v0_5 = ((((v0_0 + 0x28) + 0x4) + 0x4));
    L_8C01A8E4:;
    v0_4 = *(int *)0x8C123B74;
    w0_2 = ((float)v0_4);
    FPUL_ = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C01A8F8;
    w0_2 = ((w0_2 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C01A8F8:;
    (((struct o0_float *)0x8C0C467C)->v) = (w0_2 * 0.000999999931f);
    (((struct oC_float *)(v0_0))->v) = (w0_2 * 0.000999999931f);
    (((struct o40_float *)(v0_0))->v) = (*(float *)(((int)stk + 16)));
    (((struct o44_float *)(v0_0))->v) = (*(float *)(((int)stk + 8)));
    (((struct o4C_float *)(v0_0))->v) = (*(float *)(((int)stk + 4)));
    (((struct o50_uint *)(v0_0))->v) = (*(int *)(((int)stk + 12)));
    w0_0 = *(float *)0x8C0BDE98;
    *(unsigned int *)((v0_0 + 0x8)) = (int)w0_0;
    (((struct o48_float *)(v0_0))->v) = (*(float *)0x8C129AF0);
    (((struct o58_float *)(v0_0))->v) = 255.0f;
    R4 = (0x8C0C467C);
    w0_1 = ((w0_2 * 0.000999999931f));
    FPUL_ = ((int)w0_0);
    if ((R8 != 0x10003300)) goto L_8C01A952;
    if ((v0_2 == 0)) goto L_8C01A952;
    (((struct o58_float *)(v0_0))->v) = (*(float *)((v0_2 + 0x0)));
    L_8C01A952:;
    w0_1 = (5.0f);
    if (((0xF000 & R8) != 0x7000)) goto L_8C01A964;
    (((struct o58_float *)(v0_0))->v) = w0_1;
    L_8C01A964:;
    v0_4 = (0x8C0686D0);
    v0_4 = ((unsigned char)R8);
    w0_0 = (32767.0f);
    if (((unsigned char)R8 != 6)) goto L_8C01A9B2;
    (((struct o10_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * 7.0f) / w0_0)) + -3.5f);
    (((struct o14_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * 7.0f) / w0_0)) + -3.5f);
    v0_5 = FUN_8c0686d0();
    (((struct o18_float *)(v0_0))->v) = (((((float)v0_5 * 7.0f) / w0_0)) + -3.5f);
    FPUL_ = (v0_5);
    L_8C01A9B2:;
    w0_3 = (1.0f);
    if ((v0_4 == 7)) goto L_8C01AA22;
    v0_5 = (((v0_4 == 11)));
    if ((!v0_5)) goto L_8C01AA6E;
    L_8C01AA22:;
    if ((v0_3 == 0)) goto L_8C01AA48;
    w0_2 = (((struct o0_float *)0x8C01AC60)->v);
    (((struct o10_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * w0_2) / w0_0)) + ((((struct o4_float *)0x8C01AC60)->v)));
    v0_3 = FUN_8c0686d0();
    w0_2 = (((float)v0_3 * w0_2));
    FPUL_ = (v0_3);
    L_8C01AA66:;
    (((struct o18_float *)(v0_0))->v) = ((w0_2 / w0_0) + w0_3);
    L_8C01AA6E:;
    w0_2 = (0.0f);
    if ((v0_4 != 8)) goto L_8C01AABC;
    (((struct o10_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * ((((struct oC_float *)0x8C01AC60)->v))) / w0_0)) + w0_2);
    (((struct o14_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * ((((struct o10_float *)0x8C01AC60)->v))) / w0_0)) + ((((struct o14_float *)0x8C01AC60)->v)));
    v0_3 = FUN_8c0686d0();
    (((struct o18_float *)(v0_0))->v) = (((((float)v0_3 * w0_3) / w0_0)) + w0_1);
    (((struct o58_float *)(v0_0))->v) = ((((struct o18_float *)0x8C01AC60)->v));
    FPUL_ = (v0_3);
    L_8C01AABC:;
    if ((v0_4 != 18)) goto L_8C01AB2C;
    (((struct o4C_float *)(v0_0))->v) = w0_2;
    R4 = (0x0);
    v0_5 = (0xC);
    w0_1 = (((((struct o1C_float *)0x8C01AC60)->v)));
    L_8C01AACE:;
    *(float *)((((v0_0 + 0x10) + R4) + 0x0)) = (((*(float *)((((v0_0 + 0x28) + R4) + 0x0))) - (*(float *)((((v0_0 + 0x1C) + R4) + 0x0)))) * w0_1);
    *(float *)((((v0_0 + 0x10) + (R4 + 0x4)) + 0x0)) = (((*(float *)((((v0_0 + 0x28) + (R4 + 0x4)) + 0x0))) - (*(float *)((((v0_0 + 0x1C) + (R4 + 0x4)) + 0x0)))) * w0_1);
    *(float *)((((v0_0 + 0x10) + ((R4 + 0x4) + 0x4)) + 0x0)) = (((*(float *)((((v0_0 + 0x28) + ((R4 + 0x4) + 0x4)) + 0x0))) - (*(float *)((((v0_0 + 0x1C) + ((R4 + 0x4) + 0x4)) + 0x0)))) * w0_1);
    v0_3 = (unsigned int)(((R4 + 0x4) + 0x4) + 0x4) < (unsigned int)v0_5;
    R4 = ((((R4 + 0x4) + 0x4) + 0x4));
    if (v0_3) goto L_8C01AACE;
    L_8C01AB2C:;
    if ((v0_4 != 12)) goto L_8C01ABEC;
    (((struct o10_float *)(v0_0))->v) = (*(float *)((v0_1 + 0x0)));
    (((struct o4_float *)((v0_0 + 0x10)))->v) = ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(((v0_0 + 0x10) + 0x4)))->v) = ((((struct o4_float *)((v0_1 + 0x4)))->v));
    FUN_8c02520a(v0_2, (((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x10));
    w0_1 = (((float)(FUN_8c0686d0()) * ((((struct o24_float *)0x8C01AC60)->v))) / w0_0);
    (((struct o48_float *)(v0_0))->v) = (w0_1 + w0_2);
    w0_3 = (((struct o28_float *)0x8C01AC60)->v);
    *(int *)((int)stk + 0) = (v0_0 + 0x8);
    (((struct o8_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) + w0_3);
    w0_3 = FUN_8c03aeda((w0_1 + w0_2));
    w0_4 = *(float *)(((int)stk + 4));
    w0_0 = FUN_8c03aeda(((w0_1 + w0_2) + ((((struct o30_float *)0x8C01AC60)->v))));
    w0_1 = *(float *)(((int)stk + 4));
    w0_5 = (w0_3 * w0_4);
    w0_2 = (*(float *)((v0_1 + 0x0)));
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 32)));
    w0_5 = (w0_0 * w0_1);
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 20)));
    (((struct o1C_float *)(v0_0))->v) = w0_2;
    w0_5 = (w0_3 * w0_4);
    w0_2 = ((((struct o4_float *)(v0_1))->v));
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 36)));
    w0_5 = (w0_0 * w0_1);
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_5 * (*(float *)(((int)stk + 24)));
    (((struct o20_float *)(v0_0))->v) = w0_2;
    w0_2 = (w0_3 * w0_4);
    w0_3 = ((((struct o8_float *)(v0_1))->v));
    w0_3 = w0_3 + w0_2 * (*(float *)(((int)stk + 40)));
    w0_2 = (w0_0 * w0_1);
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_2 * (*(float *)(((int)stk + 28)));
    (((struct o24_float *)(v0_0))->v) = w0_3;
    w0_0 = ((w0_0 * w0_1));
    L_8C01ABEC:;
    v0_0 = (v0_0);
    goto L_8C01ABEE;
    L_8C01AA48:;
    (((struct o10_float *)(v0_0))->v) = (((((float)(FUN_8c0686d0()) * w0_3) / w0_0)) + ((((struct o8_float *)0x8C01AC60)->v)));
    v0_3 = FUN_8c0686d0();
    w0_2 = (((float)v0_3 * w0_3));
    FPUL_ = (v0_3);
    goto L_8C01AA66;
    L_8C01A880:;
    v0_0 = *(int *)((R4 + 0x0));
    *(unsigned int *)((R4 + 0x0)) = (v0_0 + 0x1);
    v0_0 = (((((((((v0_0 + 0x1) - 1) << 1) + ((v0_0 + 0x1) - 1)) << 2) << 2) << 1) + 0x8C129AF4));
    goto L_8C01A898;
}

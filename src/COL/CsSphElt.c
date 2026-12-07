struct o2B0_float { char p[0x2B0]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o27C_float { char p[0x27C]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o280_float { char p[0x280]; float v; };
struct o274_float { char p[0x274]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o278_float { char p[0x278]; float v; };
/* Straight-line functions with calls and guards (batch gen_ao): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o268_float { char p[0x268]; float v; };
struct o238_int { char p[0x238]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o248_short { char p[0x248]; short v; };
struct o270_float { char p[0x270]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o538_int { char p[0x538]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o28C_float { char p[0x28C]; float v; };
struct o26C_float { char p[0x26C]; float v; };
struct o288_float { char p[0x288]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o534_int { char p[0x534]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o290_float { char p[0x290]; float v; };
struct o264_float { char p[0x264]; float v; };
struct o24C_short { char p[0x24C]; short v; };
struct o534_uint { char p[0x534]; unsigned int v; };
struct o240_int { char p[0x240]; int v; };
struct o24C_ushort { char p[0x24C]; unsigned short v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o24A_ushort { char p[0x24A]; unsigned short v; };
struct o25C_int { char p[0x25C]; int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o24A_short { char p[0x24A]; short v; };
struct o23C_int { char p[0x23C]; int v; };
struct o538_uint { char p[0x538]; unsigned int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o254_int { char p[0x254]; int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o234_ushort { char p[0x234]; unsigned short v; };
struct o234_short { char p[0x234]; short v; };
struct o53C_int { char p[0x53C]; int v; };
struct o240_uint { char p[0x240]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };

int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int, int, int);
int COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(int a4);
int COL_fn_vAddInStaticCollisionTable(int, int, int, int, int, float, float);
int COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(int);
int COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(int a4);
int COL_fn_vCollideStaticElementSpheresWithStaticElements(int a4, int a5, int a6);
int COL_fn_vCollideStaticElementSpheresWithStaticOctree(int);
int COL_fn_vCollideStaticSphereWithStaticSphere(int);
int COL_fn_vEnlargeSphereIfNecessary(int a4);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int GEO_xGetParallelBoxIndexOfElement(int, int);
int INT_fn_bDetectIntersectSegmentWithTriangle(int, int, int, int, int, int, float);
int INT_fn_bGetPointInTriangle(int, int, int, int, int);
int INT_fn_bIntersectSegmentWithTriangle2(int, int, int, int, int, int, int, int, float, float);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
extern float _builtin_sqrtf(float);

int COL_fn_vEnlargeSphereIfNecessary(int p_stGV)
{
    int stk[3];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u9;
    float s1;

    (((struct o2B4_float *)(p_stGV))->v) = ((((struct o2B0_float *)(p_stGV))->v));
    FUN_8c05e6ea((0x288 + p_stGV), (0x264 + p_stGV));
    u2 = (((struct o27C_float *)(p_stGV))->v);
    u3 = (((struct o280_float *)(p_stGV))->v);
    u4 = (((struct o284_float *)(p_stGV))->v);
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    if (0.000999999931f > u6) {
        (((struct o2B8_uchar *)(p_stGV))->v) = 0x0;
    } else {
        u7 = (((struct o2B0_float *)(p_stGV))->v);
        s1 = _builtin_sqrtf(u6);
        u9 = s1;
        u9 = u9 + ((1.0f + 1.0f)) * u7;
        *(float *)(((int)stk + 0)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o27C_float *)(p_stGV))->v)));
        *(float *)(((int)stk + 4)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o280_float *)(p_stGV))->v)));
        *(float *)(((int)stk + 8)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o284_float *)(p_stGV))->v)));
        FUN_8c05e5f4((0x264 + p_stGV), (0x264 + p_stGV), ((int)stk + 0));
        (((struct o2B0_float *)(p_stGV))->v) = (u9 / (1.0f + 1.0f));
        (((struct o2B8_uchar *)(p_stGV))->v) = 0x1;
    }
    return 0x2B8;
}

int COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(int p_stGV)
{
    int stk[5];
    register int t2;
    register int t44;
    register int t4;
    register int t9;
    register int t16;
    register int t18;
    register int t25;
    register int t43;

    (((struct o24A_ushort *)(p_stGV))->v) = 0x0;
    t2 = *(short *)((((((struct o23C_int *)(p_stGV))->v)) + 0x4));
    t44 = t2;
    if ((int)((((struct o24A_short *)(p_stGV))->v)) < (int)t2) {
        for (;;) {
            t4 = (((struct o24A_short *)(p_stGV))->v);
            (((struct o258_uint *)(p_stGV))->v) = ((((t4 << 1) + t4) << 2) + (*(int *)((((((struct o23C_int *)(p_stGV))->v)) + 0x0))));
            t9 = *(short *)((((((struct o258_int *)(p_stGV))->v)) + 0x8));
            (((struct o2A8_uint *)(p_stGV))->v) = ((((t9 << 1) + t9) << 2) + (*(int *)(((*(int *)((p_stGV + 0x4))) + 0x0))));
            (((struct o2B0_float *)(p_stGV))->v) = ((*(float *)((((((struct o258_int *)(p_stGV))->v)) + 0x0))) / ((((struct o22C_float *)(p_stGV))->v)));
            t16 = ((int (*)(int, int, int))(POS_fn_vMulMatrixVertex))((0x264 + p_stGV), (0x8C + p_stGV), ((((struct o2A8_int *)(p_stGV))->v)));
            t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((0x270 + p_stGV), (0xF4 + p_stGV), ((((struct o2A8_int *)(p_stGV))->v)), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            FUN_8c05e612((0x27C + p_stGV), (0x270 + p_stGV), (0x264 + p_stGV));
            COL_fn_vEnlargeSphereIfNecessary(p_stGV);
            (((struct o24C_ushort *)(p_stGV))->v) = 0x0;
            if ((int)((((struct o24C_short *)(p_stGV))->v)) < (int)(*(short *)((((((struct o240_int *)(p_stGV))->v)) + 0x4)))) {
                for (;;) {
                    t25 = (((struct o24C_short *)(p_stGV))->v);
                    (((struct o25C_uint *)(p_stGV))->v) = ((((t25 << 1) + t25) << 2) + (*(int *)((((((struct o240_int *)(p_stGV))->v)) + 0x0))));
                    (((struct o534_uint *)(p_stGV))->v) = (*(int *)((((((struct o258_int *)(p_stGV))->v)) + 0x4)));
                    (((struct o538_uint *)(p_stGV))->v) = (*(int *)((((((struct o25C_int *)(p_stGV))->v)) + 0x4)));
                    COL_fn_vCollideStaticSphereWithStaticSphere(p_stGV);
                    (((struct o24C_ushort *)(p_stGV))->v) = (((((struct o24C_short *)(p_stGV))->v)) + 0x1);
                    if ((int)((((struct o24C_short *)(p_stGV))->v)) >= (int)(*(short *)((((((struct o240_int *)(p_stGV))->v)) + 0x4)))) {
                        break;
                    }
                }
            }
            (((struct o24A_ushort *)(p_stGV))->v) = (((((struct o24A_short *)(p_stGV))->v)) + 0x1);
            t43 = *(short *)((((((struct o23C_int *)(p_stGV))->v)) + 0x4));
            if ((int)((((struct o24A_short *)(p_stGV))->v)) >= (int)t43) {
                break;
            }
        }
        t44 = t43;
    }
    return t44;
}

int COL_fn_vCollideStaticElementSpheresWithStaticElements(int a4, int a5, int a6)
{
    int stk[50];

    register int R1;
    register int R2;
    register int R5;
    int R12;
    int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_2 = a4;
    v0_0 = a6;
    v0_0 = (v0_2);
    if ((((((struct o32_short *)((*(int *)((v0_2 + 0x10)))))->v)) == 0)) goto L_8C0B55D8;
    v0_1 = COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(v0_0, ((int)stk + 0), (-((((((((struct o53C_int *)(v0_0))->v)) == 0)) ? 1 : 0) - 1)));
    v0_2 = ((unsigned char)v0_1);
    if (((unsigned char)v0_1 != 0)) goto L_8C0B55D8;
    L_8C0B570C:;
    return v0_2;
    L_8C0B55D8:;
    v0_2 = (0x53C);
    if ((((((struct o53C_int *)(v0_0))->v)) == 0)) goto L_8C0B55E4;
    if ((((*(int *)((v0_0 + 0x18))) & 0x1E0000) == 0)) goto L_8C0B570C;
    v0_2 = ((COL_fn_vCollideStaticElementSpheresWithStaticOctree(v0_0)));
    goto L_8C0B570C;
    L_8C0B55E4:;
    (((struct o234_ushort *)(v0_0))->v) = 0x0;
    v0_1 = (0x8C087B68);
    v0_1 = (0xFFFFFFFF);
    R12 = (0x80000);
    R13 = (0x20000);
    L_8C0B56C2:;
    v0_2 = (0x2E);
    if (((int)((((struct o234_short *)(v0_0))->v)) < (int)((((struct o2E_short *)((*(int *)((v0_0 + 0x10)))))->v)))) goto L_8C0B55F4;
    goto L_8C0B570C;
    L_8C0B55F4:;
    if ((((((struct o32_short *)((*(int *)((v0_0 + 0x10)))))->v)) == 0)) goto L_8C0B5660;
    v0_3 = GEO_xGetParallelBoxIndexOfElement((*(int *)((v0_0 + 0x10))), ((((struct o234_short *)(v0_0))->v)));
    v0_2 = (v0_3);
    if (((short)v0_3 != -1)) goto L_8C0B5612;
    v0_2 = (0xFFFFFFFF);
    L_8C0B561C:;
    (((struct o254_uint *)(v0_0))->v) = v0_2;
    if ((((((struct o254_int *)(v0_0))->v)) == 0)) goto L_8C0B56BA;
    L_8C0B5664:;
    v0_3 = *(short *)(((((((struct o234_short *)(v0_0))->v)) << 1) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x10)))));
    v0_2 = (v0_3);
    if ((v0_3 == 1)) goto L_8C0B567E;
    if (!((v0_2 == 7))) goto L_8C0B56BA;
    if ((((*(int *)((v0_0 + 0x18))) & R12) == 0)) goto L_8C0B56BA;
    (((struct o240_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(v0_0);
    goto L_8C0B56BA;
    L_8C0B56BA:;
    (((struct o234_ushort *)(v0_0))->v) = (((((struct o234_short *)(v0_0))->v)) + 0x1);
    goto L_8C0B56C2;
    L_8C0B567E:;
    if ((((*(int *)((v0_0 + 0x18))) & R13) == 0)) goto L_8C0B56BA;
    (((struct o238_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(v0_0);
    goto L_8C0B56BA;
    L_8C0B5612:;
    v0_2 = ((*(int *)(((((short)v0_2 << 2) + ((int)stk + 0)) + 0x0))));
    goto L_8C0B561C;
    L_8C0B5660:;
    (((struct o254_uint *)(v0_0))->v) = v0_1;
    goto L_8C0B5664;
}

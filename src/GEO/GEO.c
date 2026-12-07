struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct o34_float { char p[0x34]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o10_float { char p[0x10]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o20_float { char p[0x20]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct o28_float { char p[0x28]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o14_float { char p[0x14]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o60_float { char p[0x60]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0a211e(int, int);
int GEO_bIsLookAt(int a4);
float GEO_fn_vComputeCameraParametersForCulling(int a4, int a5, int a6, int a7, float f4);
int GEO_lCullingBox(int a4, int a5, int a6, int a7);
int GEO_lCullingSphere(int a4, int a5, int a6, int a7, float f4);
int GEO_lMainCullingSphere(int a4, int a5, int a6, int a7, float f4);
int GEO_vCreateObjectListOfParallelBox(int a4, int a5, float f4, float f5);
void GEO_vSetZFar(float f4);
void GEO_vSetZFarTransparencyZone(float f4);
int GEO_vTurnLookAt(int a4, int a5);
int GEO_xComputeObjectSphereBox(int a4, int a5, int a6);
float GEO_xGetZFar(void);
float GEO_xGetZFarTransparencyZone(void);
int GEO_xGrowSphereWithPoint(int a4, int a5, int a6, int a7, float f4);
int GEO_xMergeSpheres(int a4, int a5, int a6, int a7, float f4, float f5);
int POS_fn_vGetRotationMatrixCol2(int, int);
int POS_fn_vInvertIsoMatrix(int, int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
float POS_fn_xGetMaxScale(int);
extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

float GEO_xGetZFar(void)
{
    return (*(float *)0x8C0C85E4);
}

void GEO_vSetZFar(float _xZ)
{
    *(float *)0x8C0C85E4 = _xZ;
}

float GEO_xGetZFarTransparencyZone(void)
{
    return (*(float *)0x8C0C85E8);
}

void GEO_vSetZFarTransparencyZone(float _xZ)
{
    (((struct o0_float *)0x8C0C85E8)->v) = _xZ;
    if (_xZ != 0.0f) {
        (((struct o4_float *)0x8C0C85E8)->v) = (1.0f / _xZ);
    }
}

int GEO_lMainCullingSphere(int a4, int a5, int a6, int a7, float f4)
{
    int stk[9];

    register int R1;
    register int R2;
    int R14;
    register float F2;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    v0_1 = a4;
    v0_2 = a5;
    v0_4 = a6;
    v0_3 = a7;
    w0_1 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_2 = (v0_4);
    v0_0 = (v0_1);
    R14 = (v0_3);
    w0_0 = (w0_1);
    if (((int)(*(int *)((v0_4 + 0x0))) > (int)0x3)) goto L_8C084860;
    v0_1 = (0x1);
    L_8C084862:;
    if (((unsigned char)v0_1 != 0)) goto L_8C084870;
    w0_0 = ((w0_0 * (POS_fn_xGetMaxScale(v0_2))));
    L_8C084870:;
    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x4), v0_2, (*(int *)(((int)stk + 0))));
    v0_2 = ((R14 | 0x40) & 0x10) != 0;
    R14 = ((R14 | 0x40));
    v0_1 = (0x10);
    w0_1 = ((*(float *)(((int)stk + 12))));
    if (v0_2) goto L_8C0848A8;
    v0_2 = (0x80);
    if (!((!(((((struct o80_float *)(v0_0))->v)) > (w0_1 + w0_0))))) goto L_8C0849C6;
    F5 = ((w0_1 - w0_0));
    if ((!((w0_1 - w0_0) > (*(float *)((v0_0 + v0_2)))))) goto L_8C0848A8;
    R14 = ((R14 | v0_1));
    goto L_8C0848A8;
    L_8C0849C6:;
    v0_2 = (0x0);
    L_8C084A0C:;
    return v0_2;
    L_8C0848A8:;
    v0_1 = (0x8C2E24CC);
    v0_2 = (0x20);
    w0_2 = (1.0f);
    if (((R14 & 0x20) != 0)) goto L_8C084926;
    w0_5 = (((struct o0_float *)0x8C0C85E4)->v);
    w0_3 = (0.0f);
    w0_4 = (w0_5);
    if ((w0_5 == 0.0f)) goto L_8C084920;
    if ((!(F5 > w0_4))) goto L_8C0848C6;
    *(float *)((v0_1 + 0x0)) = w0_3;
    goto L_8C0849C6;
    L_8C0848C6:;
    w0_3 = (((struct o4_float *)0x8C0C85E4)->v);
    w0_5 = (w0_3);
    if ((!(F5 > (w0_4 - w0_3)))) goto L_8C0848E6;
    w0_1 = ((((w0_1 - w0_0) - w0_4) + w0_5) * ((((struct o8_float *)0x8C0C85E4)->v)));
    w0_1 = -w0_1;
    *(float *)((v0_1 + 0x0)) = (w0_1 + w0_2);
    w0_1 = ((w0_1 + w0_2));
    L_8C084928:;
    v0_2 = (0x8C05E55C);
    if (((0x1 & R14) != 0)) goto L_8C084954;
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x4), (0xBC + v0_0));
    v0_2 = (0xB8);
    w0_1 = (w0_2);
    w0_1 = (w0_2);
    if ((w0_2 > (w0_0 + ((((struct oB8_float *)(v0_0))->v))))) goto L_8C0849C6;
    if ((!(((*(float *)((v0_0 + v0_2))) - w0_0) > w0_1))) goto L_8C084954;
    R14 = ((R14 | 0x1));
    L_8C084954:;
    if (((0x2 & R14) != 0)) goto L_8C08497E;
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x4), (0xAC + v0_0));
    v0_2 = (0xC8);
    w0_1 = (w0_2);
    w0_1 = (w0_2);
    if ((w0_2 > (w0_0 + ((((struct oC8_float *)(v0_0))->v))))) goto L_8C0849C6;
    if ((!(((*(float *)((v0_0 + v0_2))) - w0_0) > w0_1))) goto L_8C08497E;
    R14 = ((R14 | 0x2));
    L_8C08497E:;
    if (((0x4 & R14) != 0)) goto L_8C0849A8;
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x4), (0xCC + v0_0));
    v0_2 = (0xD8);
    w0_1 = (w0_2);
    w0_1 = (w0_2);
    if ((w0_2 > (w0_0 + ((((struct oD8_float *)(v0_0))->v))))) goto L_8C0849C6;
    if ((!(((*(float *)((v0_0 + v0_2))) - w0_0) > w0_1))) goto L_8C0849A8;
    R14 = ((R14 | 0x4));
    L_8C0849A8:;
    if (((0x8 & R14) != 0)) goto L_8C084A0A;
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x4), (0xDC + v0_0));
    w0_4 = (((struct oE8_float *)(v0_0))->v);
    w0_1 = (w0_2);
    w0_3 = (w0_4);
    w0_1 = (w0_2);
    if ((!(w0_2 > (w0_0 + w0_4)))) goto L_8C084A00;
    goto L_8C0849C6;
    L_8C084A00:;
    if ((!((w0_3 - w0_0) > w0_1))) goto L_8C084A0A;
    R14 = ((R14 | 0x8));
    L_8C084A0A:;
    v0_2 = (R14);
    goto L_8C084A0C;
    L_8C0848E6:;
    *(float *)((v0_1 + 0x0)) = w0_2;
    R14 = ((R14 | v0_2));
    goto L_8C084928;
    L_8C084920:;
    *(float *)((v0_1 + 0x0)) = w0_2;
    R14 = ((R14 | v0_2));
    goto L_8C084928;
    L_8C084926:;
    *(float *)((v0_1 + 0x0)) = w0_2;
    goto L_8C084928;
    L_8C084860:;
    v0_1 = (0x0);
    goto L_8C084862;
}

float GEO_fn_vComputeCameraParametersForCulling(int a4, int a5, int a6, int a7, float f4)
{
    int stk[27];
    register float u5;
    register float u8;
    register float u13;
    register float u16;
    register float u21;
    register float u24;
    register float u30;
    register float u33;
    register float u38;
    register float u41;
    register float u46;
    register float u49;
    register float u54;
    register float u57;
    register float u62;
    register float u65;
    register float u70;
    register float u73;
    register float u78;
    register float u81;
    register float u86;
    register float u89;
    register float u94;
    register float u97;
    register float u102;
    register float u105;
    register float u110;
    register float u113;
    register float u118;
    register float u119;
    register float u121;

    *(float *)(((int)stk + 0)) = f4;
    POS_fn_vInvertIsoMatrix((((int)stk + 0) + 0x4), (a4 + 0x10), a6, a7);
    (((struct o3C_float *)0x8C2E24D0)->v) = 0.0f;
    (((struct o0_float *)0x8C2E2510)->v) = 0.0f;
    (((struct o4_float *)0x8C2E2510)->v) = -1.0f;
    u5 = (((((struct o10_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct o0_float *)0x8C2E2510)->v)));
    u5 = u5 + ((((struct o3C_float *)0x8C2E24D0)->v)) * ((((struct o2C_float *)(((int)stk + 0)))->v));
    u8 = u5;
    u8 = u8 + ((((struct o4_float *)0x8C2E2510)->v)) * ((((struct o20_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o30_float *)0x8C2E24D0)->v) = u8;
    u13 = (((((struct o14_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct o0_float *)0x8C2E2510)->v)));
    u13 = u13 + ((((struct o3C_float *)0x8C2E24D0)->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x2C)))->v));
    u16 = u13;
    u16 = u16 + ((((struct o4_float *)0x8C2E2510)->v)) * ((((struct o24_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o34_float *)0x8C2E24D0)->v) = u16;
    u21 = (((((struct o18_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct o0_float *)0x8C2E2510)->v)));
    u21 = u21 + ((((struct o3C_float *)0x8C2E24D0)->v)) * ((((struct o8_float *)((((int)stk + 0) + 0x2C)))->v));
    u24 = u21;
    u24 = u24 + ((((struct o4_float *)0x8C2E2510)->v)) * ((((struct o28_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o38_float *)0x8C2E24D0)->v) = u24;
    FUN_8c05e6ea(0x8C2E250C, (((int)stk + 0) + 0x5C));
    u30 = (((((struct o10_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oC0_float *)(a4))->v)));
    u30 = u30 + ((((struct oBC_float *)(a4))->v)) * ((((struct o2C_float *)(((int)stk + 0)))->v));
    u33 = u30;
    u33 = u33 + ((((struct oC4_float *)(a4))->v)) * ((((struct o20_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o0_float *)0x8C2E24D0)->v) = u33;
    u38 = (((((struct o14_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oC0_float *)(a4))->v)));
    u38 = u38 + ((((struct oBC_float *)(a4))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x2C)))->v));
    u41 = u38;
    u41 = u41 + ((((struct oC4_float *)(a4))->v)) * ((((struct o24_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o4_float *)0x8C2E24D0)->v) = u41;
    u46 = (((((struct o18_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oC0_float *)(a4))->v)));
    u46 = u46 + ((((struct oBC_float *)(a4))->v)) * ((((struct o8_float *)((((int)stk + 0) + 0x2C)))->v));
    u49 = u46;
    u49 = u49 + ((((struct oC4_float *)(a4))->v)) * ((((struct o28_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o8_float *)0x8C2E24D0)->v) = u49;
    u54 = (((((struct o10_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oB0_float *)(a4))->v)));
    u54 = u54 + ((((struct oAC_float *)(a4))->v)) * ((((struct o2C_float *)(((int)stk + 0)))->v));
    u57 = u54;
    u57 = u57 + ((((struct oB4_float *)(a4))->v)) * ((((struct o20_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct oC_float *)0x8C2E24D0)->v) = u57;
    u62 = (((((struct o14_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oB0_float *)(a4))->v)));
    u62 = u62 + ((((struct oAC_float *)(a4))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x2C)))->v));
    u65 = u62;
    u65 = u65 + ((((struct oB4_float *)(a4))->v)) * ((((struct o24_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o10_float *)0x8C2E24D0)->v) = u65;
    u70 = (((((struct o18_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oB0_float *)(a4))->v)));
    u70 = u70 + ((((struct oAC_float *)(a4))->v)) * ((((struct o8_float *)((((int)stk + 0) + 0x2C)))->v));
    u73 = u70;
    u73 = u73 + ((((struct oB4_float *)(a4))->v)) * ((((struct o28_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o14_float *)0x8C2E24D0)->v) = u73;
    u78 = (((((struct o10_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oD0_float *)(a4))->v)));
    u78 = u78 + ((((struct oCC_float *)(a4))->v)) * ((((struct o2C_float *)(((int)stk + 0)))->v));
    u81 = u78;
    u81 = u81 + ((((struct oD4_float *)(a4))->v)) * ((((struct o20_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o18_float *)0x8C2E24D0)->v) = u81;
    u86 = (((((struct o14_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oD0_float *)(a4))->v)));
    u86 = u86 + ((((struct oCC_float *)(a4))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x2C)))->v));
    u89 = u86;
    u89 = u89 + ((((struct oD4_float *)(a4))->v)) * ((((struct o24_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o1C_float *)0x8C2E24D0)->v) = u89;
    u94 = (((((struct o18_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oD0_float *)(a4))->v)));
    u94 = u94 + ((((struct oCC_float *)(a4))->v)) * ((((struct o8_float *)((((int)stk + 0) + 0x2C)))->v));
    u97 = u94;
    u97 = u97 + ((((struct oD4_float *)(a4))->v)) * ((((struct o28_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o20_float *)0x8C2E24D0)->v) = u97;
    u102 = (((((struct o10_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oE0_float *)(a4))->v)));
    u102 = u102 + ((((struct oDC_float *)(a4))->v)) * ((((struct o2C_float *)(((int)stk + 0)))->v));
    u105 = u102;
    u105 = u105 + ((((struct oE4_float *)(a4))->v)) * ((((struct o20_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o24_float *)0x8C2E24D0)->v) = u105;
    u110 = (((((struct o14_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oE0_float *)(a4))->v)));
    u110 = u110 + ((((struct oDC_float *)(a4))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x2C)))->v));
    u113 = u110;
    u113 = u113 + ((((struct oE4_float *)(a4))->v)) * ((((struct o24_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o28_float *)0x8C2E24D0)->v) = u113;
    u118 = (((((struct o18_float *)((((int)stk + 0) + 0x2C)))->v)) * ((((struct oE0_float *)(a4))->v)));
    u118 = u118 + ((((struct oDC_float *)(a4))->v)) * ((((struct o8_float *)((((int)stk + 0) + 0x2C)))->v));
    u119 = (((struct oE4_float *)(a4))->v);
    u121 = u118;
    u121 = u121 + u119 * ((((struct o28_float *)((((int)stk + 0) + 0x2C)))->v));
    (((struct o2C_float *)0x8C2E24D0)->v) = u121;
    *(float *)0x8C0C85E4 = (*(float *)(((int)stk + 0)));
    return u119;
}

int GEO_lCullingSphere(int p_stVpt, int p_stSphereCenter, int p_stMatrix, int _lCullingresult, float xRadius)
{
    int stk[30];

    *(unsigned int *)(((int)stk + 0)) = p_stVpt;
    *(unsigned int *)(((int)stk + 4)) = p_stSphereCenter;
    *(float *)(((int)stk + 8)) = xRadius;
    *(unsigned int *)(((int)stk + 12)) = _lCullingresult;
    POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x10), ((*(int *)(((int)stk + 0))) + 0x10), p_stMatrix, _lCullingresult, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    return (GEO_lMainCullingSphere((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x10), (*(int *)(((int)stk + 12))), (*(float *)(((int)stk + 8)))));
}

int GEO_lCullingBox(int p_stVpt, int p_stMin, int p_stMax, int _lCullingResult)
{
    int stk[15];

    register int R1;
    register int R2;
    register int R3;
    int R6;
    register float F7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_11;
    register float w0_12;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_3 = p_stVpt;
    v0_2 = p_stMin;
    R6 = p_stMax;
    v0_5 = _lCullingResult;
    *(unsigned int *)(((int)stk + 16)) = R6;
    FUN_8c05e612((((int)stk + 0) + 0x30), v0_2, 0x8C2E250C);
    FUN_8c05e612((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 16))), 0x8C2E250C);
    w0_5 = *(float *)(((int)stk + 48));
    w0_2 = *(float *)(((int)stk + 52));
    w0_1 = (((struct o34_float *)0x8C2E24D0)->v);
    w0_3 = *(float *)(((int)stk + 56));
    w0_0 = (((struct o30_float *)0x8C2E24D0)->v);
    *(float *)(((int)stk + 0)) = ((((struct o38_float *)0x8C2E24D0)->v));
    *(float *)(((int)stk + 8)) = (*(float *)(((int)stk + 36)));
    *(float *)(((int)stk + 4)) = (*(float *)(((int)stk + 40)));
    v0_4 = (0x0);
    v0_0 = (v0_3);
    v0_1 = ((v0_5 | 0x40));
    v0_2 = (0x10);
    R6 = (0x1);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    w0_4 = ((*(float *)(((int)stk + 44))));
    w0_5 = (w0_5);
    w0_9 = (w0_1);
    w0_10 = (w0_0);
    if ((((v0_5 | 0x40) & 0x10) == 0)) goto L_8C084D6C;
    L_8C084E52:;
    v0_3 = (0x8C2E24CC);
    v0_2 = (0x20);
    w0_0 = (1.0f);
    if (((v0_1 & 0x20) != 0)) goto L_8C084EE8;
    w0_6 = (((struct o0_float *)0x8C0C85E4)->v);
    w0_1 = (w0_6);
    if ((w0_6 == 0.0f)) goto L_8C084EE2;
    if (((unsigned char)v0_4 != 0)) goto L_8C084EB8;
    *(float *)(((int)stk + 12)) = (w0_5 * w0_10);
    w0_7 = *(float *)(((int)stk + 8));
    w0_6 = *(float *)(((int)stk + 0));
    w0_11 = *(float *)(((int)stk + 12));
    w0_8 = (w0_2 * w0_9);
    w0_2 = (w0_11);
    w0_4 = ((w0_4 * w0_6));
    w0_5 = ((w0_7 * w0_10));
    F7 = ((w0_3 * w0_6));
    w0_6 = (((*(float *)(((int)stk + 4))) * w0_9));
    w0_8 = w0_8;
    if ((!(w0_11 > (w0_7 * w0_10)))) goto L_8C084E98;
    w0_3 = (w0_2);
    L_8C084E9A:;
    w0_3 = ((-w0_3));
    if ((!(w0_8 > w0_6))) goto L_8C084EA4;
    w0_11 = (w0_8);
    L_8C084EA6:;
    w0_3 = ((w0_3 - w0_11));
    if ((!(F7 > w0_4))) goto L_8C084EB0;
    w0_11 = (F7);
    L_8C084EB2:;
    w0_7 = ((w0_3 - w0_11));
    L_8C084EBC:;
    if (!((!(w0_7 > w0_1)))) goto L_8C085204;
    w0_2 = (((struct o4_float *)0x8C0C85E4)->v);
    v0_4 = !(w0_7 > (w0_1 - w0_2));
    *(float *)((v0_3 + 0x0)) = (w0_1 - w0_2);
    w0_1 = ((w0_1 - w0_2));
    if (v0_4) goto L_8C084EDC;
    w0_0 = ((w0_0 - (((w0_7 - w0_1) * ((((struct o8_float *)0x8C0C85E4)->v))))));
    goto L_8C084EE8;
    L_8C085204:;
    v0_3 = (0x0);
    L_8C08525C:;
    return v0_3;
    L_8C084EE8:;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C084EEA:;
    w0_7 = ((*(float *)(((int)stk + 40))));
    w0_0 = ((*(float *)(((int)stk + 36))));
    w0_1 = ((*(float *)(((int)stk + 56))));
    F7 = ((*(float *)(((int)stk + 52))));
    w0_6 = ((*(float *)(((int)stk + 48))));
    w0_8 = ((*(float *)(((int)stk + 44))));
    if (!(((v0_1 & R6) == 0))) goto L_8C084FDA;
    w0_11 = (((struct o0_float *)0x8C2E24D0)->v);
    w0_9 = (((struct o4_float *)0x8C2E24D0)->v);
    w0_10 = (((struct o8_float *)0x8C2E24D0)->v);
    w0_2 = ((w0_1 * w0_10));
    w0_3 = ((w0_0 * w0_11));
    w0_4 = ((F7 * w0_9));
    w0_5 = ((w0_6 * w0_11));
    w0_9 = ((w0_7 * w0_9));
    w0_10 = ((w0_8 * w0_10));
    if ((!((w0_0 * w0_11) > (w0_6 * w0_11)))) goto L_8C084F60;
    w0_12 = (w0_5);
    goto L_8C084F62;
    L_8C084FDA:;
    v0_2 = (0x2);
    if (!(((v0_1 & 0x2) == 0))) goto L_8C0850CE;
    w0_11 = (((struct oC_float *)0x8C2E24D0)->v);
    w0_10 = (((struct o10_float *)0x8C2E24D0)->v);
    w0_3 = (((struct o14_float *)0x8C2E24D0)->v);
    w0_2 = ((w0_1 * w0_3));
    w0_3 = ((w0_8 * w0_3));
    w0_4 = ((F7 * w0_10));
    w0_5 = ((w0_6 * w0_11));
    w0_9 = ((w0_0 * w0_11));
    w0_10 = ((w0_7 * w0_10));
    if ((!((w0_0 * w0_11) > (w0_6 * w0_11)))) goto L_8C085018;
    w0_12 = (w0_5);
    goto L_8C08501A;
    L_8C0850CE:;
    v0_2 = (0x4);
    if (((v0_1 & 0x4) != 0)) goto L_8C08517C;
    w0_11 = (((struct o18_float *)0x8C2E24D0)->v);
    w0_5 = (((struct o1C_float *)0x8C2E24D0)->v);
    w0_9 = (((struct o20_float *)0x8C2E24D0)->v);
    w0_2 = ((w0_1 * w0_9));
    w0_3 = ((w0_7 * w0_5));
    w0_4 = ((w0_6 * w0_11));
    w0_5 = ((F7 * w0_5));
    w0_9 = ((w0_8 * w0_9));
    w0_10 = ((w0_0 * w0_11));
    if ((!((w0_0 * w0_11) > (w0_6 * w0_11)))) goto L_8C085108;
    w0_12 = (w0_4);
    L_8C08510A:;
    if ((!(w0_3 > w0_5))) goto L_8C085112;
    w0_11 = (w0_5);
    L_8C085114:;
    w0_12 = ((w0_12 + w0_11));
    if ((!(w0_9 > w0_2))) goto L_8C085140;
    w0_11 = (w0_2);
    L_8C085142:;
    *(float *)(((int)stk + 20)) = (w0_12 + w0_11);
    v0_3 = (0xD8);
    if (((w0_12 + w0_11) > ((((struct oD8_float *)(v0_0))->v)))) goto L_8C085204;
    if ((!(w0_4 > w0_10))) goto L_8C085158;
    w0_11 = (w0_4);
    L_8C08515A:;
    if ((!(w0_5 > w0_3))) goto L_8C085162;
    w0_12 = (w0_5);
    L_8C085164:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(w0_2 > w0_9))) goto L_8C08516E;
    w0_12 = (w0_2);
    L_8C085170:;
    if ((!((*(float *)((v0_0 + v0_3))) > (w0_11 + w0_12)))) goto L_8C08517C;
    v0_1 = ((v0_1 | v0_2));
    L_8C08517C:;
    v0_2 = (0x8);
    if (!(((v0_1 & 0x8) == 0))) goto L_8C08525A;
    w0_2 = (((struct o24_float *)0x8C2E24D0)->v);
    w0_3 = (((struct o28_float *)0x8C2E24D0)->v);
    w0_4 = (((struct o2C_float *)0x8C2E24D0)->v);
    v0_3 = !((w0_0 * w0_2) > (w0_6 * w0_2));
    w0_7 = ((w0_7 * w0_3));
    w0_0 = ((w0_0 * w0_2));
    w0_1 = ((w0_1 * w0_4));
    F7 = ((F7 * w0_3));
    w0_6 = ((w0_6 * w0_2));
    w0_8 = ((w0_8 * w0_4));
    if (v0_3) goto L_8C0851E0;
    w0_11 = (w0_6);
    goto L_8C0851E2;
    L_8C08525A:;
    v0_3 = (v0_1);
    goto L_8C08525C;
    L_8C0851E2:;
    if ((!(w0_7 > F7))) goto L_8C0851EA;
    w0_12 = (F7);
    L_8C0851EC:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(w0_8 > w0_1))) goto L_8C0851F6;
    w0_12 = (w0_1);
    L_8C0851F8:;
    v0_3 = (0xE8);
    if ((!((w0_11 + w0_12) > ((((struct oE8_float *)(v0_0))->v))))) goto L_8C085208;
    goto L_8C085204;
    L_8C085208:;
    if ((!(w0_6 > w0_0))) goto L_8C085210;
    w0_11 = (w0_6);
    L_8C085212:;
    if ((!(F7 > w0_7))) goto L_8C085240;
    w0_12 = (F7);
    L_8C085242:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(w0_1 > w0_8))) goto L_8C08524C;
    w0_12 = (w0_1);
    L_8C08524E:;
    if ((!((*(float *)((v0_0 + v0_3))) > (w0_11 + w0_12)))) goto L_8C08525A;
    v0_1 = ((v0_1 | v0_2));
    goto L_8C08525A;
    L_8C08524C:;
    w0_12 = (w0_8);
    goto L_8C08524E;
    L_8C085240:;
    w0_12 = (w0_7);
    goto L_8C085242;
    L_8C085210:;
    w0_11 = (w0_0);
    goto L_8C085212;
    L_8C0851F6:;
    w0_12 = (w0_8);
    goto L_8C0851F8;
    L_8C0851EA:;
    w0_12 = (w0_7);
    goto L_8C0851EC;
    L_8C0851E0:;
    w0_11 = (w0_0);
    goto L_8C0851E2;
    L_8C08516E:;
    w0_12 = (w0_9);
    goto L_8C085170;
    L_8C085162:;
    w0_12 = (w0_3);
    goto L_8C085164;
    L_8C085158:;
    w0_11 = (w0_10);
    goto L_8C08515A;
    L_8C085140:;
    w0_11 = (w0_9);
    goto L_8C085142;
    L_8C085112:;
    w0_11 = (w0_3);
    goto L_8C085114;
    L_8C085108:;
    w0_12 = (w0_10);
    goto L_8C08510A;
    L_8C08501A:;
    if ((!(w0_10 > w0_4))) goto L_8C085022;
    w0_11 = (w0_4);
    L_8C085024:;
    w0_12 = ((w0_12 + w0_11));
    if ((!(w0_3 > w0_2))) goto L_8C085060;
    w0_11 = (w0_2);
    L_8C085062:;
    *(float *)(((int)stk + 24)) = (w0_12 + w0_11);
    v0_3 = (0xC8);
    if ((!((w0_12 + w0_11) > ((((struct oC8_float *)(v0_0))->v))))) goto L_8C085074;
    goto L_8C085204;
    L_8C085074:;
    if ((!(w0_5 > w0_9))) goto L_8C08507C;
    w0_11 = (w0_5);
    L_8C08507E:;
    if ((!(w0_4 > w0_10))) goto L_8C085086;
    w0_12 = (w0_4);
    L_8C085088:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(w0_2 > w0_3))) goto L_8C0850C0;
    w0_12 = (w0_2);
    L_8C0850C2:;
    if ((!((*(float *)((v0_0 + v0_3))) > (w0_11 + w0_12)))) goto L_8C0850CE;
    v0_1 = ((v0_1 | v0_2));
    goto L_8C0850CE;
    L_8C0850C0:;
    w0_12 = (w0_3);
    goto L_8C0850C2;
    L_8C085086:;
    w0_12 = (w0_10);
    goto L_8C085088;
    L_8C08507C:;
    w0_11 = (w0_9);
    goto L_8C08507E;
    L_8C085060:;
    w0_11 = (w0_3);
    goto L_8C085062;
    L_8C085022:;
    w0_11 = (w0_10);
    goto L_8C085024;
    L_8C085018:;
    w0_12 = (w0_9);
    goto L_8C08501A;
    L_8C084F62:;
    if ((!(w0_9 > w0_4))) goto L_8C084F6A;
    w0_11 = (w0_4);
    L_8C084F6C:;
    w0_12 = ((w0_12 + w0_11));
    if ((!(w0_10 > w0_2))) goto L_8C084F76;
    w0_11 = (w0_2);
    L_8C084F78:;
    *(float *)(((int)stk + 28)) = (w0_12 + w0_11);
    v0_3 = (0xB8);
    if ((!((w0_12 + w0_11) > ((((struct oB8_float *)(v0_0))->v))))) goto L_8C084F8A;
    goto L_8C085204;
    L_8C084F8A:;
    if ((!(w0_5 > w0_3))) goto L_8C084F92;
    w0_11 = (w0_5);
    L_8C084F94:;
    if ((!(w0_4 > w0_9))) goto L_8C084FC0;
    w0_12 = (w0_4);
    L_8C084FC2:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(w0_2 > w0_10))) goto L_8C084FCC;
    w0_12 = (w0_2);
    L_8C084FCE:;
    if ((!((*(float *)((v0_0 + v0_3))) > (w0_11 + w0_12)))) goto L_8C084FDA;
    v0_1 = ((v0_1 | R6));
    goto L_8C084FDA;
    L_8C084FCC:;
    w0_12 = (w0_10);
    goto L_8C084FCE;
    L_8C084FC0:;
    w0_12 = (w0_9);
    goto L_8C084FC2;
    L_8C084F92:;
    w0_11 = (w0_3);
    goto L_8C084F94;
    L_8C084F76:;
    w0_11 = (w0_10);
    goto L_8C084F78;
    L_8C084F6A:;
    w0_11 = (w0_9);
    goto L_8C084F6C;
    L_8C084F60:;
    w0_12 = (w0_3);
    goto L_8C084F62;
    L_8C084EDC:;
    *(float *)((v0_3 + 0x0)) = w0_0;
    v0_1 = ((v0_1 | v0_2));
    goto L_8C084EEA;
    L_8C084EB0:;
    w0_11 = (w0_4);
    goto L_8C084EB2;
    L_8C084EA4:;
    w0_11 = (w0_6);
    goto L_8C084EA6;
    L_8C084E98:;
    w0_3 = (w0_5);
    goto L_8C084E9A;
    L_8C084EB8:;
    w0_7 = ((-F7));
    goto L_8C084EBC;
    L_8C084EE2:;
    *(float *)((v0_3 + 0x0)) = w0_0;
    v0_1 = ((v0_1 | v0_2));
    goto L_8C084EEA;
    L_8C084D6C:;
    w0_11 = *(float *)(((int)stk + 8));
    w0_6 = *(float *)(((int)stk + 0));
    w0_7 = ((w0_11 * w0_10));
    w0_0 = ((w0_2 * w0_9));
    w0_1 = (((*(float *)(((int)stk + 4))) * w0_9));
    F7 = ((w0_3 * w0_6));
    w0_6 = ((w0_4 * w0_6));
    w0_8 = ((w0_5 * w0_10));
    if ((!((w0_11 * w0_10) > (w0_5 * w0_10)))) goto L_8C084D92;
    w0_12 = (w0_8);
    L_8C084D94:;
    if ((!(w0_1 > w0_0))) goto L_8C084D9C;
    w0_11 = (w0_0);
    L_8C084D9E:;
    w0_12 = ((w0_12 + w0_11));
    if ((!(w0_6 > F7))) goto L_8C084DE0;
    w0_11 = (F7);
    L_8C084DE2:;
    *(float *)(((int)stk + 32)) = (w0_12 + w0_11);
    v0_3 = (0x80);
    if ((!((w0_12 + w0_11) > (-((((struct o80_float *)(v0_0))->v)))))) goto L_8C084DF6;
    goto L_8C085204;
    L_8C084DF6:;
    if ((!(w0_8 > w0_7))) goto L_8C084DFE;
    w0_11 = (w0_8);
    L_8C084E00:;
    if ((!(w0_0 > w0_1))) goto L_8C084E08;
    w0_12 = (w0_0);
    L_8C084E0A:;
    w0_11 = ((w0_11 + w0_12));
    if ((!(F7 > w0_6))) goto L_8C084E40;
    w0_12 = (F7);
    L_8C084E42:;
    v0_4 = (R6);
    F7 = ((w0_11 + w0_12));
    if ((!((-(*(float *)((v0_0 + v0_3)))) > (w0_11 + w0_12)))) goto L_8C084E52;
    v0_1 = ((v0_1 | v0_2));
    goto L_8C084E52;
    L_8C084E40:;
    w0_12 = (w0_6);
    goto L_8C084E42;
    L_8C084E08:;
    w0_12 = (w0_1);
    goto L_8C084E0A;
    L_8C084DFE:;
    w0_11 = (w0_7);
    goto L_8C084E00;
    L_8C084DE0:;
    w0_11 = (w0_6);
    goto L_8C084DE2;
    L_8C084D9C:;
    w0_11 = (w0_1);
    goto L_8C084D9E;
    L_8C084D92:;
    w0_12 = (w0_7);
    goto L_8C084D94;
}

int GEO_vCreateObjectListOfParallelBox(int a4, int a5, float f4, float f5)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o32_ushort *)(a4))->v) = a5;
    if (((((struct o32_short *)(a4))->v)) != 0) {
        if ((*(int *)((a4 + 0x24))) != 0) {
        } else {
            t0 = (((struct o32_short *)(a4))->v);
            if (((((t0 << 1) + t0) << 2) << 1) != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t0 = (((struct o32_short *)(a4))->v);
                    t1 = (FUN_8c064e90(((((t0 << 1) + t0) << 2) << 1)));
                } else {
                    t0 = (((struct o32_short *)(a4))->v);
                    t1 = (FUN_8c0199c4(((((t0 << 1) + t0) << 2) << 1)));
                }
                *(unsigned int *)((a4 + 0x24)) = t1;
            }
            if ((*(int *)((a4 + 0x24))) == 0) {
                ERM_fn_vClearLastError();
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x517);
            }
            t0 = (((struct o32_short *)(a4))->v);
            FUN_8c0686b8((*(int *)((a4 + 0x24))), 0x0, ((((t0 << 1) + t0) << 2) << 1));
            if ((int)((((struct o32_short *)(a4))->v)) > 0) {
                t0 = 0x0;
                for (;;) {
                    t1 = (((((short)t0 << 1) + (short)t0) << 2) << 1);
                    t2 = ((*(int *)((a4 + 0x24))) + (((((short)t0 << 1) + (short)t0) << 2) << 1));
                    t0 = (t0 + 0x1);
                    *(float *)((t2 + 0x0)) = 3.40282184e+38f;
                    (((struct o4_float *)(((*(int *)((a4 + 0x24))) + t1)))->v) = 3.40282184e+38f;
                    (((struct o8_float *)(((*(int *)((a4 + 0x24))) + t1)))->v) = 3.40282184e+38f;
                    (((struct oC_float *)(((*(int *)((a4 + 0x24))) + t1)))->v) = -3.40282184e+38f;
                    (((struct o10_float *)(((*(int *)((a4 + 0x24))) + t1)))->v) = -3.40282184e+38f;
                    (((struct o14_float *)((t1 + (*(int *)((a4 + 0x24))))))->v) = -3.40282184e+38f;
                    if ((int)(short)t0 >= (int)((((struct o32_short *)(a4))->v))) {
                        break;
                    }
                }
            }
        }
    }
    return 0x32;
}

int GEO_bIsLookAt(int p_stObj)
{
    return (*(int *)((p_stObj + 0x28)));
}

int GEO_vTurnLookAt(int a4, int a5)
{
    int stk[9];
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u18;
    register float u24;
    register float u30;
    register float u42;
    register int t72;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u52;
    register float u56;
    register float u58;
    register float u64;
    register float u70;
    register float u43;
    float u44;

    *(float *)(((int)stk + 24)) = (-((((struct o58_float *)(a5))->v)));
    *(float *)(((int)stk + 28)) = (-((((struct o5C_float *)(a5))->v)));
    *(float *)(((int)stk + 32)) = (-((((struct o60_float *)(a5))->v)));
    u3 = *(float *)(((int)stk + 24));
    u4 = *(float *)(((int)stk + 28));
    u5 = *(float *)(((int)stk + 32));
    u6 = (u4 * u4);
    u6 = u6 + u3 * u3;
    u7 = u6;
    u7 = u7 + u5 * u5;
    u8 = iaFsrra(u7);
    *(float *)(((int)stk + 24)) = (u8 * u3);
    *(float *)(((int)stk + 28)) = (u8 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 32)) = (u8 * (*(float *)(((int)stk + 32))));
    if (((*(int *)((a4 + 0x28))) & 2) != 0) {
        POS_fn_vGetRotationMatrixCol2(a5, ((int)stk + 0));
        u18 = ((*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 28))));
        *(float *)(((int)stk + 12)) = ((((*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 32))))) - u18);
        u24 = ((*(float *)(((int)stk + 0))) * (*(float *)(((int)stk + 32))));
        *(float *)(((int)stk + 16)) = ((((*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 24))))) - u24);
        u30 = ((*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 24))));
        *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 0))) * (*(float *)(((int)stk + 28))))) - u30);
    } else {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 1.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 32)));
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = (-(*(float *)(((int)stk + 24))));
    }
    u42 = *(float *)(((int)stk + 12));
    t72 = 0x14;
    if ((u42 == 0.0f) && ((u43 = *(float *)(((int)stk + 16)), u43 == 0.0f) && (u44 = *(float *)(((int)stk + 20)), u44 == 0.0f))) {
    } else {
        u45 = *(float *)(((int)stk + 16));
        u46 = *(float *)(((int)stk + 20));
        u47 = (u45 * u45);
        u47 = u47 + u42 * u42;
        u48 = u47;
        u48 = u48 + u46 * u46;
        u49 = iaFsrra(u48);
        *(float *)(((int)stk + 12)) = (u49 * (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 16)) = (u49 * (*(float *)(((int)stk + 16))));
        u52 = *(float *)(((int)stk + 20));
        *(float *)(((int)stk + 20)) = (u49 * u52);
        u56 = (u49 * u52);
        u58 = (u56 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 8))))) - u58);
        u64 = ((*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 28)) = ((((*(float *)(((int)stk + 20))) * (*(float *)(((int)stk + 0))))) - u64);
        u70 = ((*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 0))));
        *(float *)(((int)stk + 32)) = ((((*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 4))))) - u70);
        t72 = (POS_fn_vSetRotationMatrix(a5, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0)));
    }
    return t72;
}

int GEO_xMergeSpheres(int p_stOutCenter, int p_xOutRadius, int p_stCenterA, int p_stCenterB, float xRadiusA, float xRadiusB)
{
    int stk[3];
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register int t40;
    register float u8;
    register float u12;
    register float u14;
    register float u17;
    register float u19;
    register float u22;
    register int t32;
    register float u24;
    register float u28;
    float s1;

    FUN_8c05e612(((int)stk + 0), p_stCenterA, p_stCenterB);
    u1 = *(float *)(((int)stk + 0));
    u2 = *(float *)(((int)stk + 4));
    u3 = *(float *)(((int)stk + 8));
    u4 = (u2 * u2);
    u4 = u4 + u1 * u1;
    u5 = u4;
    u5 = u5 + u3 * u3;
    t40 = 0;
    s1 = _builtin_sqrtf(u5);
    if (!((xRadiusA + s1) > xRadiusB)) {
        t32 = FUN_8c05e6ea(p_stOutCenter, p_stCenterB);
        *(float *)((p_xOutRadius + 0x0)) = xRadiusB;
        t40 = (0);
    } else {
        if (xRadiusA > (xRadiusB + s1)) {
            t32 = FUN_8c05e6ea(p_stOutCenter, p_stCenterA);
            *(float *)((p_xOutRadius + 0x0)) = xRadiusA;
            u24 = xRadiusA;
        } else {
            u8 = *(float *)((p_stCenterA + 0x0));
            u12 = u8;
            u12 = u12 + (((1.0f - ((xRadiusA - xRadiusB) / s1)) / (1.0f + 1.0f))) * (((*(float *)((p_stCenterB + 0x0))) - u8));
            *(float *)((p_stOutCenter + 0x0)) = u12;
            u14 = (((struct o4_float *)(p_stCenterA))->v);
            u17 = u14;
            u17 = u17 + (((1.0f - ((xRadiusA - xRadiusB) / s1)) / (1.0f + 1.0f))) * ((((((struct o4_float *)(p_stCenterB))->v)) - u14));
            (((struct o4_float *)(p_stOutCenter))->v) = u17;
            u19 = (((struct o8_float *)(p_stCenterA))->v);
            u22 = u19;
            u22 = u22 + (((1.0f - ((xRadiusA - xRadiusB) / s1)) / (1.0f + 1.0f))) * ((((((struct o8_float *)(p_stCenterB))->v)) - u19));
            (((struct o8_float *)(p_stOutCenter))->v) = u22;
            *(float *)((p_xOutRadius + 0x0)) = (((xRadiusA + xRadiusB) + s1) / (1.0f + 1.0f));
            t32 = 0x8;
            u24 = (((xRadiusA + xRadiusB) + s1) / (1.0f + 1.0f));
            s1;
            u28 = ((1.0f - ((xRadiusA - xRadiusB) / s1)) / (1.0f + 1.0f));
        }
        t40 = ((xRadiusA > (xRadiusB + s1)));
    }
    return t32;
}

int GEO_xGrowSphereWithPoint(int p_stOutCenter, int p_xOutRadius, int p_stInCenter, int p_stPoint, float xInRadius)
{
    int stk[4];
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u8;
    register float u12;
    register float u14;
    register float u17;
    register float u18;
    register float u22;
    register int t24;
    register float u26;
    register float u29;
    float s1;

    *(unsigned int *)(((int)stk + 0)) = p_xOutRadius;
    FUN_8c05e612((((int)stk + 0) + 0x4), p_stInCenter, p_stPoint);
    u1 = *(float *)(((int)stk + 4));
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = (u2 * u2);
    u4 = u4 + u1 * u1;
    u5 = u4;
    u5 = u5 + u3 * u3;
    s1 = _builtin_sqrtf(u5);
    if (!(s1 > xInRadius)) {
        t24 = FUN_8c05e6ea(p_stOutCenter, p_stInCenter);
        *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = xInRadius;
        u26 = xInRadius;
    } else {
        u8 = *(float *)((p_stInCenter + 0x0));
        u12 = u8;
        u12 = u12 + (((1.0f - (xInRadius / s1)) / (1.0f + 1.0f))) * (((*(float *)((p_stPoint + 0x0))) - u8));
        *(float *)((p_stOutCenter + 0x0)) = u12;
        u14 = (((struct o4_float *)(p_stInCenter))->v);
        u17 = u14;
        u17 = u17 + (((1.0f - (xInRadius / s1)) / (1.0f + 1.0f))) * ((((((struct o4_float *)(p_stPoint))->v)) - u14));
        (((struct o4_float *)(p_stOutCenter))->v) = u17;
        u18 = (((struct o8_float *)(p_stInCenter))->v);
        u22 = u18;
        u22 = u22 + (((1.0f - (xInRadius / s1)) / (1.0f + 1.0f))) * ((((((struct o8_float *)(p_stPoint))->v)) - u18));
        (((struct o8_float *)(p_stOutCenter))->v) = u22;
        *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = ((xInRadius + s1) / (1.0f + 1.0f));
        t24 = 0x8;
        u26 = ((xInRadius + s1) / (1.0f + 1.0f));
        u29 = ((1.0f - (xInRadius / s1)) / (1.0f + 1.0f));
        s1;
    }
    return t24;
}

int GEO_xComputeObjectSphereBox(int p_stObj, int p_stCenter, int p_xRadius)
{
    int stk[4];
    register int t7;
    register int t8;
    register int t2;
    register int t3;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t23;
    register int t36;
    register int t39;
    register int t41;
    register float u44;
    register int t63;
    register int t66;
    register int t68;
    register int t74;
    register int t76;
    register int t77;
    register int t78;
    register int t55;
    register int t57;
    register int t58;
    register int t59;

    t3 = *(int *)((p_stObj + 0x0));
    t7 = 0x0;
    t8 = t3;
    if ((int)((((struct o2C_short *)(p_stObj))->v)) > 0) {
        t2 = 0x0;
        for (;;) {
            GEO_xGrowSphereWithPoint(p_stCenter, p_xRadius, p_stCenter, t3, (*(float *)((p_xRadius + 0x0))));
            t2 = (t2 + 0x1);
            t3 = (t3 + 0xC);
            if ((int)t2 >= (int)((((struct o2C_short *)(p_stObj))->v))) {
                break;
            }
        }
        t7 = t2;
        t8 = t3;
    } else {
        t15 = p_stObj;
        t16 = p_stCenter;
        t17 = p_xRadius;
    }
    t14 = (((struct o2E_short *)(p_stObj))->v);
    if ((int)t14 > 0) {
        t18 = 0x0;
        t19 = t7;
        t20 = t8;
        for (;;) {
            t23 = *(short *)(((*(int *)((p_stObj + 0x10))) + (t18 << 1)));
            if (t23 != 3) {
                if (t23 != 7) {
                    t55 = t14;
                    t57 = t15;
                    t58 = t16;
                    t59 = t17;
                } else {
                    t20 = t18;
                    t20 = (t20 << 2);
                    t20 = (*(int *)((t20 + (*(int *)((p_stObj + 0x14))))));
                    t19 = 0x0;
                    if ((int)(*(short *)((t20 + 0x4))) > 0) {
                        for (;;) {
                            t15 = t19;
                            t15 = (t15 << 1);
                            t14 = (*(int *)((t20 + 0x0)));
                            t15 = (t15 + t19);
                            t15 = (t15 << 2);
                            t17 = p_stCenter;
                            t14 = (t14 + t15);
                            t16 = p_xRadius;
                            t36 = *(short *)((t14 + 0x8));
                            t14 = (*(int *)((p_stObj + 0x0)));
                            t39 = *(int *)((((((t36 << 1) + t36) << 2) + t14) + 0x0));
                            t41 = ((((t36 << 1) + t36) << 2) + t14);
                            t14 = (*(int *)((((((t36 << 1) + t36) << 2) + t14) + 0x4)));
                            *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = t39;
                            *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t14;
                            *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = (*(int *)((t41 + 0x8)));
                            t15 = (t15 + (*(int *)((t20 + 0x0))));
                            u44 = *(float *)((t15 + 0x0));
                            *(float *)(((int)stk + 0)) = u44;
                            t15 = p_stCenter;
                            GEO_xMergeSpheres(t15, t16, t17, (((int)stk + 0) + 0x4), (*(float *)((p_xRadius + 0x0))), u44);
                            t19 = (t19 + 0x1);
                            if ((int)t19 >= (int)(*(short *)((t20 + 0x4)))) {
                                break;
                            }
                        }
                    } else {
                        t55 = t14;
                        t57 = t15;
                        t58 = t16;
                        t59 = t17;
                    }
                }
                t74 = t55;
                t76 = t57;
                t77 = t58;
                t78 = t59;
            } else {
                t20 = t18;
                t20 = (t20 << 2);
                t16 = ((int)stk + 0);
                t20 = (*(int *)((t20 + (*(int *)((p_stObj + 0x14))))));
                t15 = t20;
                FUN_8c0a211e(t15, t16);
                t63 = *(short *)((t20 + 0xE));
                t14 = (*(int *)((p_stObj + 0x0)));
                t17 = p_stCenter;
                t16 = p_xRadius;
                t66 = *(int *)((((((t63 << 1) + t63) << 2) + t14) + 0x0));
                t68 = ((((t63 << 1) + t63) << 2) + t14);
                t14 = (*(int *)((((((t63 << 1) + t63) << 2) + t14) + 0x4)));
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = t66;
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t14;
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = (*(int *)((t68 + 0x8)));
                t15 = p_stCenter;
                GEO_xMergeSpheres(t15, t16, t17, (((int)stk + 0) + 0x4), (*(float *)((p_xRadius + 0x0))), (*(float *)(((int)stk + 0))));
            }
            t14 = t74;
            t15 = t76;
            t16 = t77;
            t17 = t78;
            t14 = ((((struct o2E_short *)(p_stObj))->v));
            t18 = (t18 + 0x1);
            if ((int)t18 >= (int)t14) {
                break;
            }
        }
    }
    return 0x2E;
}

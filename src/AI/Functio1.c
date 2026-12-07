struct o8_float { char p[0x8]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct o8_int { char p[0x8]; int v; };
/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o174_float { char p[0x174]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o1C_float { char p[0x1C]; float v; };

int CS_fn_eGetPrivilegedActivationZone(int, int, int);
int FUN_8c0452a0(int);
int FUN_8c0480a6(int);
int FUN_8c04a8b8(int);
int FUN_8c04dd3c(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c0687c0(int);
int FUN_8c06a132(int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c072ff8(int);
int FUN_8c07a7d0(int, int);
int FUN_8c07a9c0(void);
int FUN_8c083400(int);
float FUN_8c09cf34(float);
int FUN_8c09cfe0(int);
float FUN_8c09d2dc(float);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);
int GEO_vGetPointOfObject(int, int, int);
float GEO_xGetRadiusOfIndexedSphere(int, int, int);
int GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetScaleMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vRotateVector(int, int, int);
int SND_fn_lGetVolumeLineSound(int);
extern float _builtin_sqrtf(float);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_p_ComputeJumpImpulsion(int a4, int a5, int a6, int a7);
int fn_p_GetBooleanInArray(int a4, int a5, int a6, int a7);
int fn_p_GetComputationFrequency(int a4, int a5, int a6);
int fn_p_GetHierarchyLink(int a4, int a5, int a6);
int fn_p_GetMechanicParameter(int a4, int a5, int a6);
int fn_p_GetPriviligedActivationZdx(int a4, int a5, int a6, int a7);
int fn_p_st3DFunc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stCode4LitAxeZDx(int a4, int a5, int a6, int a7, float f4);
int fn_p_stCode4LitCentreZDx(int a4, int a5, int a6, int a7, float f4);
int fn_p_stCode4LitDimensionZDx(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stCode4LitPositionZDx(int a4, int a5, int a6, int a7);
int fn_p_stCode4VecteurPointAxe(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stCode4VitesseHorizontaleDuPerso(int a4, int a5, int a6);
int fn_p_stCode4VitessePadAnalogique(int a4, int a5, int a6, int a7);
int fn_p_stCollideCommunicationFunc(int a4, int a5, int a6);
int fn_p_stComputeRebondVector(int a4, int a5, int a6, int a7);
int fn_p_stGetBrightness(int a4, int a5, int a6);
int fn_p_stGetCollidePoint(int a4, int a5, int a6, int a7);
int fn_p_stGetCollision(int a4, int a5, int a6, int a7);
int fn_p_stGetCollisionWithCollideMaterial(int a4, int a5, int a6, int a7);
int fn_p_stGetLanguageText(int a4, int a5, int a6, int a7);
int fn_p_stGetLastCollisionActor(int a4, int a5, int a6, int a7);
int fn_p_stGetMSSoundValues(int a4, int a5, int a6);
int fn_p_stGetNameResolution(int a4, int a5, int a6, int a7);
int fn_p_stGetNbSlotsAvailable(int a4, int a5, int a6, int a7);
int fn_p_stGetNormalCollideVector(int a4, int a5, int a6, int a7);
int fn_p_stGetPersoSighting(int a4, int a5, int a6);
int fn_p_stGetStdGameLimit(int a4, int a5, int a6);
int fn_p_stOperatorGetPerso(int, int, int, int);
int fn_p_stOptionRecupererFunc(int a4, int a5, int a6);
int fn_p_stOptionSlotIsValid(int a4, int a5, int a6, int a7);
int fn_p_stSwapNextParameter(int);
int fn_p_stTextToInt(int a4, int a5, int a6, int a7);
int fn_p_stVectorAndAngle(int a4, int a5, int a6, int a7);
int fn_stCollSetGetColliderVector(int, int, int, int, int);
int fn_ucCollSetGetColliderType(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
float fn_xCollSetGetColliderReal(int, int);
int fn_xMSSoundGetBackGroundDistance(int);
int fn_xMSSoundGetSaturationDistance(int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int fn_p_stCode4VitessePadAnalogique(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t41;
    register int t2;
    register int t10;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u7;
    register float u15;
    register int t22;

    t41 = a5;
    if ((*(int *)(((a5 - 12) + 0x0))) != 66) {
    } else {
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if ((*(int *)((a6 + 0xC))) == 8) {
            u7 = (*(float *)((a6 + 0x0)));
        } else {
            u7 = (float)(*(int *)((a6 + 0x0)));
        }
        t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if ((*(int *)((a6 + 0xC))) == 8) {
            u15 = (*(float *)((a6 + 0x0)));
        } else {
            u15 = (float)(*(int *)((a6 + 0x0)));
        }
        *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        if ((*(int *)((a6 + 0xC))) == 8) {
            t22 = (int)(*(float *)((a6 + 0x0)));
        } else {
            t22 = (*(int *)((a6 + 0x0)));
        }
        u25 = *(float *)0x8C068BE0;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = 0.0f;
        *(float *)(((int)stk + 4)) = (((-u15) / u25) * (float)t22);
        *(float *)(((int)stk + 12)) = (((-u7) / u25) * (float)t22);
        u26 = *(float *)(((int)stk + 4));
        u27 = *(float *)(((int)stk + 8));
        u28 = (u27 * u27);
        u28 = u28 + u26 * u26;
        u29 = (((-u7) / u25) * (float)t22);
        u30 = (((-u7) / u25) * (float)t22);
        u31 = u28;
        u31 = u31 + u29 * u30;
        u32 = iaFsrra(u31);
        *(float *)(((int)stk + 4)) = (u32 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (u32 * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 12)) = (u32 * (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 4)) = ((float)t22 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = ((float)t22 * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 12)) = ((float)t22 * (*(float *)(((int)stk + 12))));
        FUN_8c05e6ea(a6, (((int)stk + 0) + 0x4));
        *(unsigned int *)((a6 + 0xC)) = 0x15;
        t41 = (*(int *)(((int)stk + 0)));
    }
    return t41;
}

int fn_p_stCode4LitCentreZDx(int a4, int a5, int a6, int a7, float f4)
{
    int stk[15];

    register int R1;
    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    v0_3 = a4;
    v0_4 = a5;
    v0_5 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((v0_4 - 12) + 0x0)));
    v0_6 = *(int *)0x8C0C76FC;
    v0_0 = (v0_5);
    v0_1 = (v0_4);
    v0_4 = (v0_6);
    v0_5 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C068C00;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    L_8C068C02:;
    v0_7 = *(int *)(((int)stk + 16));
    v0_4 = *(int *)(((int)stk + 44));
    v0_6 = (v0_7);
    v0_5 = (0x8C058CE8);
    v0_2 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, (((int)stk + 4) + 0x28), v0_2, w0_0)));
    v0_3 = (v0_4);
    v0_4 = ((0xFFFF + v0_4));
    if ((v0_7 == 0xAF)) goto L_8C068C2E;
    if ((v0_6 == 0xB0)) goto L_8C068C34;
    if ((v0_6 == 0xB1)) goto L_8C068C3A;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C068D42:;
    return v0_2;
    L_8C068C3A:;
    v0_3 = (0x0);
    v0_5 = ((*(int *)(((int)stk + 4))));
    L_8C068C3E:;
    v0_1 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_3, v0_4, v0_5)));
    v0_3 = (0x8C05E6EA);
    v0_5 = (0x15);
    w0_0 = (0.0f);
    if ((v0_1 == 0)) goto L_8C068D2C;
    v0_3 = *(short *)(((*(int *)((v0_1 + 0x10))) + 0x0));
    v0_6 = (v0_3);
    if ((v0_3 == 7)) goto L_8C068CA6;
    if ((v0_6 == 8)) goto L_8C068CAA;
    *(float *)(((int)stk + 32)) = w0_0;
    *(float *)(((int)stk + 36)) = w0_0;
    *(float *)(((int)stk + 40)) = w0_0;
    v0_4 = ((((int)stk + 4) + 0x1C));
    L_8C068D24:;
    FUN_8c05e6ea(v0_0, v0_4);
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    goto L_8C068D42;
    L_8C068CAA:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    GEO_vGetMinMaxPointOfIndexedAlignedBox(v0_1, 0x0, 0x0, (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8));
    GEO_vGetPointOfObject(v0_1, (((int)stk + 4) + 0x1C), (*(short *)(((int)stk + 8))));
    GEO_vGetPointOfObject(v0_1, (((int)stk + 4) + 0x10), (*(short *)(((int)stk + 12))));
    FUN_8c05e5f4((((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x10));
    w0_0 = *(float *)0x8C068D94;
    *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 32))) * w0_0);
    *(float *)(((int)stk + 36)) = ((*(float *)(((int)stk + 36))) * w0_0);
    *(float *)(((int)stk + 40)) = ((*(float *)(((int)stk + 40))) * w0_0);
    v0_4 = ((((int)stk + 4) + 0x1C));
    w0_0 = (w0_0);
    goto L_8C068D24;
    L_8C068CA6:;
    v0_4 = ((*(int *)((v0_1 + 0x0))));
    goto L_8C068D24;
    L_8C068D2C:;
    *(float *)(((int)stk + 32)) = w0_0;
    *(float *)(((int)stk + 36)) = w0_0;
    *(float *)(((int)stk + 40)) = w0_0;
    FUN_8c05e6ea(v0_0, (((int)stk + 4) + 0x1C));
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    goto L_8C068D42;
    L_8C068C34:;
    v0_3 = (0x2);
    v0_5 = ((*(int *)(((int)stk + 4))));
    goto L_8C068C3E;
    L_8C068C2E:;
    v0_3 = (0x1);
    v0_5 = ((*(int *)(((int)stk + 4))));
    goto L_8C068C3E;
    L_8C068C00:;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    goto L_8C068C02;
}

int fn_p_stCode4LitDimensionZDx(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[16];

    register int R1;
    register int R2;
    register int R3;
    register int R9;
    register int R10;
    register float F0;
    register float F2;
    register int T_;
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
    v0_3 = a4;
    v0_1 = a5;
    v0_4 = a6;
    v0_0 = a7;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f6;
    *(unsigned int *)(((int)stk + 16)) = v0_4;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((v0_1 - 12) + 0x0)));
    v0_5 = *(int *)0x8C0C76FC;
    v0_2 = (v0_1);
    v0_1 = (v0_5);
    v0_4 = (0x8C0C76FC);
    if ((v0_5 == 0)) goto L_8C068DA0;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)((v0_4 + 0x0)) = 0x0;
    L_8C068DA2:;
    v0_0 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_2 + 0x4)))))(v0_3, v0_2, (((int)stk + 4) + 0x2C), v0_0, w0_0, w0_1, w0_2);
    v0_2 = *(int *)(((int)stk + 20));
    v0_3 = (v0_2);
    v0_1 = (0x8C058CE8);
    v0_0 = (v0_0);
    v0_1 = ((0xFFFF + (*(int *)(((int)stk + 48)))));
    if ((v0_2 == 0xB5)) goto L_8C068DCE;
    if ((v0_3 == 0xB6)) goto L_8C068DD4;
    if ((v0_3 == 0xB7)) goto L_8C068DDA;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C068F14:;
    return v0_0;
    L_8C068DDA:;
    v0_3 = (0x0);
    v0_4 = ((*(int *)(((int)stk + 4))));
    L_8C068DDE:;
    v0_2 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_3, v0_1, v0_4)));
    w0_0 = (0.0f);
    if ((v0_2 == 0)) goto L_8C068EF8;
    v0_1 = *(short *)(((*(int *)((v0_2 + 0x10))) + 0x0));
    v0_3 = (v0_1);
    if ((v0_1 == 7)) goto L_8C068E42;
    if (!((v0_3 == 8))) goto L_8C068EEA;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    GEO_vGetMinMaxPointOfIndexedAlignedBox(v0_2, 0x0, 0x0, (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8));
    GEO_vGetPointOfObject(v0_2, (((int)stk + 4) + 0x20), (*(short *)(((int)stk + 8))));
    GEO_vGetPointOfObject(v0_2, (((int)stk + 4) + 0x14), (*(short *)(((int)stk + 12))));
    w0_3 = *(float *)(((int)stk + 36));
    w0_4 = *(float *)(((int)stk + 24));
    w0_0 = ((w0_3 - w0_4));
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    if ((!((w0_3 - w0_4) > 0.0f))) goto L_8C068E98;
    w0_0 = (w0_0);
    goto L_8C068EA0;
    L_8C068EEA:;
    *(float *)(((int)stk + 36)) = w0_0;
    *(float *)(((int)stk + 40)) = w0_0;
    *(float *)(((int)stk + 44)) = w0_0;
    L_8C068F04:;
    FUN_8c05e6ea((*(int *)(((int)stk + 16))), (((int)stk + 4) + 0x20));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0xC)) = 0x15;
    goto L_8C068F14;
    L_8C068EA0:;
    *(float *)(((int)stk + 36)) = w0_0;
    w0_3 = *(float *)(((int)stk + 40));
    w0_4 = *(float *)(((int)stk + 28));
    w0_0 = ((w0_3 - w0_4));
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    if ((!((w0_3 - w0_4) > 0.0f))) goto L_8C068EBA;
    w0_0 = (w0_0);
    L_8C068EC2:;
    *(float *)(((int)stk + 40)) = w0_0;
    w0_3 = *(float *)(((int)stk + 44));
    w0_4 = *(float *)(((int)stk + 32));
    w0_0 = ((w0_3 - w0_4));
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    if ((!((w0_3 - w0_4) > 0.0f))) goto L_8C068EDC;
    w0_0 = (w0_0);
    L_8C068EE4:;
    *(float *)(((int)stk + 44)) = w0_0;
    goto L_8C068F04;
    L_8C068EDC:;
    w0_0 = (((-w0_1) + w0_2));
    goto L_8C068EE4;
    L_8C068EBA:;
    w0_0 = (((-w0_1) + w0_2));
    goto L_8C068EC2;
    L_8C068E98:;
    w0_0 = (((-w0_1) + w0_2));
    goto L_8C068EA0;
    L_8C068E42:;
    w0_0 = ((GEO_xGetRadiusOfIndexedSphere(v0_2, 0x0, 0x0)));
    goto L_8C068EEA;
    L_8C068EF8:;
    *(float *)(((int)stk + 36)) = w0_0;
    *(float *)(((int)stk + 40)) = w0_0;
    *(float *)(((int)stk + 44)) = w0_0;
    goto L_8C068F04;
    L_8C068DD4:;
    v0_3 = (0x2);
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C068DDE;
    L_8C068DCE:;
    v0_3 = (0x1);
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C068DDE;
    L_8C068DA0:;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    goto L_8C068DA2;
}

int fn_p_stCode4LitAxeZDx(int a4, int a5, int a6, int a7, float f4)
{
    int stk[26];

    register int R1;
    register int R2;
    register int R3;
    register float F1;
    register float F3;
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
    v0_5 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 48)) = (*(int *)(((v0_3 - 12) + 0x0)));
    v0_6 = *(int *)0x8C0C76FC;
    v0_0 = (v0_4);
    v0_1 = (v0_5);
    v0_4 = (v0_3);
    v0_5 = (v0_6);
    v0_3 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C068F8C;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned int *)((v0_3 + 0x0)) = 0x0;
    L_8C068F8E:;
    v0_3 = ((int (*)(int, int, int, int, float))((*(int *)((v0_4 + 0x4)))))(v0_1, v0_4, (((int)stk + 4) + 0x54), v0_2, w0_0);
    *(unsigned int *)(((int)stk + 44)) = (*(int *)(((int)stk + 88)));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_1, v0_3, v0_0, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((v0_0 + 0x0)));
    v0_5 = *(int *)(((int)stk + 48));
    v0_6 = (v0_5);
    v0_4 = (0x8C058CE8);
    v0_2 = (v0_2);
    v0_4 = (v0_3);
    v0_3 = (((*(int *)(((int)stk + 44))) + 0xFFFF));
    if ((v0_5 == 0xB2)) goto L_8C068FD2;
    if ((v0_6 == 0xB3)) goto L_8C068FD8;
    if ((v0_6 == 0xB4)) goto L_8C069000;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C069146:;
    return v0_2;
    L_8C069000:;
    v0_5 = (0x0);
    v0_4 = ((*(int *)(((int)stk + 16))));
    L_8C069004:;
    v0_4 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_5, v0_3, v0_4)));
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    w0_0 = (0.0f);
    if ((v0_4 == 0)) goto L_8C069118;
    if (((*(short *)(((*(int *)((v0_4 + 0x10))) + 0x0))) != 8)) goto L_8C06910A;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x20);
    GEO_vGetMinMaxPointOfIndexedAlignedBox(v0_4, 0x0, 0x0, (((int)stk + 0) + 0x20), (((int)stk + 4) + 0x20));
    GEO_vGetPointOfObject(v0_4, (((int)stk + 4) + 0x48), (*(short *)(((int)stk + 32))));
    GEO_vGetPointOfObject(v0_4, (((int)stk + 4) + 0x3C), (*(short *)(((int)stk + 36))));
    (((struct o18_float *)(((int)stk + 4)))->v) = (*(float *)(((int)stk + 76)));
    (((struct o14_float *)(((int)stk + 4)))->v) = (*(float *)(((int)stk + 80)));
    (((struct o10_float *)(((int)stk + 4)))->v) = (*(float *)(((int)stk + 84)));
    (((struct o8_float *)(((int)stk + 4)))->v) = (*(float *)(((int)stk + 64)));
    (((struct o4_float *)(((int)stk + 4)))->v) = (*(float *)(((int)stk + 68)));
    *(float *)((((int)stk + 4) + 0x0)) = (*(float *)(((int)stk + 72)));
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 12))) - (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) - (*(float *)(((int)stk + 24))));
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) - (*(float *)(((int)stk + 20))));
    w0_1 = *(float *)(((int)stk + 12));
    w0_2 = (w0_1);
    w0_0 = (1.0f);
    if ((!(w0_1 > (*(float *)(((int)stk + 8)))))) goto L_8C0690DC;
    if ((!(w0_2 > (*(float *)(((int)stk + 4)))))) goto L_8C0690DC;
    *(float *)(((int)stk + 52)) = w0_0;
    L_8C0690DC:;
    w0_2 = *(float *)(((int)stk + 8));
    w0_1 = (w0_2);
    if ((!(w0_2 > (*(float *)(((int)stk + 12)))))) goto L_8C0690F2;
    if ((!(w0_1 > (*(float *)(((int)stk + 4)))))) goto L_8C0690F2;
    *(float *)(((int)stk + 56)) = w0_0;
    L_8C0690F2:;
    w0_2 = *(float *)(((int)stk + 4));
    w0_1 = (w0_2);
    if ((!(w0_2 > (*(float *)(((int)stk + 12)))))) goto L_8C069124;
    if ((!(w0_1 > (*(float *)(((int)stk + 8)))))) goto L_8C069124;
    *(float *)(((int)stk + 60)) = w0_0;
    L_8C069124:;
    if (((*(int *)(((int)stk + 40))) != 1)) goto L_8C069138;
    POS_fn_vRotateVector((((int)stk + 4) + 0x30), (*(int *)((v0_1 + 0x24))), (((int)stk + 4) + 0x30));
    L_8C069138:;
    FUN_8c05e6ea(v0_0, (((int)stk + 4) + 0x30));
    *(unsigned int *)((v0_0 + 0xC)) = 0x15;
    goto L_8C069146;
    L_8C06910A:;
    *(float *)(((int)stk + 76)) = w0_0;
    *(float *)(((int)stk + 80)) = w0_0;
    *(float *)(((int)stk + 84)) = w0_0;
    goto L_8C069124;
    L_8C069118:;
    *(float *)(((int)stk + 76)) = w0_0;
    *(float *)(((int)stk + 80)) = w0_0;
    *(float *)(((int)stk + 84)) = w0_0;
    goto L_8C069124;
    L_8C068FD8:;
    v0_5 = (0x2);
    v0_4 = ((*(int *)(((int)stk + 16))));
    goto L_8C069004;
    L_8C068FD2:;
    v0_5 = (0x1);
    v0_4 = ((*(int *)(((int)stk + 16))));
    goto L_8C069004;
    L_8C068F8C:;
    *(unsigned int *)(((int)stk + 16)) = v0_1;
    goto L_8C068F8E;
}

int fn_p_stCode4VecteurPointAxe(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[26];

    register int R1;
    register int R2;
    register int R3;
    register float F0;
    register float F1;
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
    register float w0_3;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    w0_1 = f4;
    w0_0 = f5;
    w0_2 = f6;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((v0_0 - 12) + 0x0)));
    v0_0 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x58), a7, w0_1, w0_0, w0_2);
    v0_6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x48), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = *(int *)(((int)stk + 4));
    v0_3 = (v0_4);
    v0_0 = (0x8C05E612);
    v0_2 = ((((int)stk + 0) + 0x58));
    v0_5 = ((((int)stk + 0) + 0x48));
    v0_0 = ((((int)stk + 0) + 0x38));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_6 + 0x4)))))(v0_1, v0_6, (((int)stk + 0) + 0x38), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    w0_0 = (9.99999975e-05f);
    if ((v0_4 == 0xB9)) goto L_8C0691F0;
    if ((v0_3 != 0xB8)) goto L_8C0691EC;
    FUN_8c05e612((((int)stk + 0) + 0x14), v0_2, v0_5);
    w0_2 = *(float *)((v0_0 + 0x0));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C069370;
    w0_1 = (w0_1);
    L_8C069374:;
    if ((!(w0_0 > w0_1))) goto L_8C0693D6;
    w0_2 = (((struct o4_float *)(v0_0))->v);
    v0_3 = (0x4);
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C069386;
    w0_1 = ((*(float *)((v0_0 + v0_3))));
    L_8C069388:;
    if ((!(w0_0 > w0_1))) goto L_8C0693D6;
    w0_2 = (((struct o8_float *)(v0_0))->v);
    v0_3 = (0x8);
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C0693C0;
    w0_1 = ((*(float *)((v0_0 + v0_3))));
    L_8C0693C2:;
    if ((!(w0_0 > w0_1))) goto L_8C0693D6;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    L_8C069454:;
    FUN_8c05e6ea((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x20));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x15;
    L_8C069464:;
    return v0_1;
    L_8C0693D6:;
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)((v0_0 + 0x0)) = (w0_1 * w0_0);
    (((struct o4_float *)(v0_0))->v) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    w0_0 = FUN_8c05e55c((((int)stk + 0) + 0x14), v0_0);
    *(float *)(((int)stk + 44)) = (w0_0 * (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 48)) = (w0_0 * ((((struct o4_float *)(v0_0))->v)));
    *(float *)(((int)stk + 52)) = (w0_0 * ((((struct o8_float *)(v0_0))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x14));
    goto L_8C069454;
    L_8C0693C0:;
    w0_1 = ((-w0_1));
    goto L_8C0693C2;
    L_8C069386:;
    w0_1 = ((-w0_1));
    goto L_8C069388;
    L_8C069370:;
    w0_1 = ((-w0_1));
    goto L_8C069374;
    L_8C0691EC:;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    goto L_8C069464;
    L_8C0691F0:;
    v0_3 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = v0_3;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    FUN_8c05e612((((int)stk + 0) + 0x14), v0_2, v0_5);
    FUN_8c05e612(v0_0, v0_0, v0_5);
    w0_2 = *(float *)((v0_0 + 0x0));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C06921E;
    w0_1 = (w0_1);
    L_8C069222:;
    if ((!(w0_0 > w0_1))) goto L_8C06929A;
    w0_2 = (((struct o4_float *)(v0_0))->v);
    v0_3 = (0x4);
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C069260;
    w0_1 = ((*(float *)((v0_0 + v0_3))));
    L_8C069262:;
    if ((!(w0_0 > w0_1))) goto L_8C06929A;
    w0_2 = (((struct o8_float *)(v0_0))->v);
    v0_3 = (0x8);
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C069274;
    w0_1 = ((*(float *)((v0_0 + v0_3))));
    L_8C069276:;
    if ((!(w0_0 > w0_1))) goto L_8C06929A;
    *(float *)(((int)stk + 32)) = (-(*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 36)) = (-(*(float *)(((int)stk + 24))));
    *(float *)(((int)stk + 40)) = (-(*(float *)(((int)stk + 28))));
    goto L_8C069454;
    L_8C06929A:;
    w0_1 = *(float *)((v0_0 + 0x0));
    w0_0 = (((struct o4_float *)(v0_0))->v);
    w0_2 = (((struct o8_float *)(v0_0))->v);
    w0_0 = (w0_0 * w0_0);
    w0_0 = w0_0 + w0_1 * w0_1;
    w0_0 = w0_0;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_3 = (((struct o4_float *)(v0_0))->v);
    w0_2 = (((struct o8_float *)(v0_0))->v);
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_1 * w0_1;
    w0_1 = w0_3;
    w0_1 = w0_1 + w0_2 * w0_2;
    w0_1 = iaFsrra(w0_1);
    *(float *)((v0_0 + 0x0)) = (w0_1 * (*(float *)((v0_0 + 0x0))));
    (((struct o4_float *)(v0_0))->v) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    w0_2 = FUN_8c05e55c((((int)stk + 0) + 0x14), v0_0);
    w0_0 = (_builtin_sqrtf(w0_0));
    w0_1 = (w0_2);
    if ((!(0.0f > w0_2))) goto L_8C06931A;
    *(float *)(((int)stk + 32)) = (-(*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 36)) = (-(*(float *)(((int)stk + 24))));
    *(float *)(((int)stk + 40)) = (-(*(float *)(((int)stk + 28))));
    goto L_8C069454;
    L_8C06931A:;
    *(float *)(((int)stk + 44)) = (w0_1 * (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 48)) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    *(float *)(((int)stk + 52)) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    if ((!(w0_1 > w0_0))) goto L_8C069348;
    v0_0 = ((((int)stk + 0) + 0x8));
    v0_2 = (v0_2);
    L_8C069350:;
    FUN_8c05e612((((int)stk + 0) + 0x20), v0_0, v0_2);
    goto L_8C069454;
    L_8C069348:;
    v0_0 = ((((int)stk + 0) + 0x2C));
    v0_2 = ((((int)stk + 0) + 0x14));
    goto L_8C069350;
    L_8C069274:;
    w0_1 = ((-w0_1));
    goto L_8C069276;
    L_8C069260:;
    w0_1 = ((-w0_1));
    goto L_8C069262;
    L_8C06921E:;
    w0_1 = ((-w0_1));
    goto L_8C069222;
}

int fn_p_stCode4LitPositionZDx(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_3 = a4;
    v0_1 = a5;
    v0_5 = a6;
    v0_4 = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((v0_1 - 12) + 0x0)));
    v0_6 = *(int *)0x8C0C76FC;
    v0_0 = (v0_5);
    v0_2 = (v0_1);
    v0_1 = (v0_6);
    v0_5 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C0694C0;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    L_8C0694C2:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_3, v0_2, (((int)stk + 4) + 0x1C), v0_4, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_2 = *(int *)(((int)stk + 16));
    v0_3 = (v0_2);
    v0_4 = (0x8C058CE8);
    v0_4 = (v0_1);
    v0_1 = ((0xFFFF + (*(int *)(((int)stk + 32)))));
    if ((v0_2 == 0xAC)) goto L_8C0694EE;
    if ((v0_3 == 0xAD)) goto L_8C0694F4;
    if ((v0_3 == 0xAE)) goto L_8C0694FA;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C0695A0:;
    return v0_4;
    L_8C0694FA:;
    v0_3 = (0x0);
    v0_5 = ((*(int *)(((int)stk + 4))));
    L_8C0694FE:;
    v0_2 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_3, v0_1, v0_5)));
    if ((v0_2 == 0)) goto L_8C0695A0;
    v0_1 = *(short *)(((*(int *)((v0_2 + 0x10))) + 0x0));
    v0_3 = (v0_1);
    if ((v0_1 == 7)) goto L_8C069560;
    if ((v0_3 == 8)) goto L_8C06956E;
    goto L_8C0695A0;
    L_8C06956E:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    GEO_vGetMinMaxPointOfIndexedAlignedBox(v0_2, 0x0, 0x0, (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8));
    GEO_vGetPointOfObject(v0_2, (((int)stk + 4) + 0x10), (*(short *)(((int)stk + 8))));
    FUN_8c05e6ea(v0_0, (((int)stk + 4) + 0x10));
    *(unsigned int *)((v0_0 + 0xC)) = 0x15;
    goto L_8C0695A0;
    L_8C069560:;
    FUN_8c05e6ea(v0_0, (*(int *)((v0_2 + 0x0))));
    *(unsigned int *)((v0_0 + 0xC)) = 0x15;
    goto L_8C0695A0;
    L_8C0694F4:;
    v0_3 = (0x2);
    v0_5 = ((*(int *)(((int)stk + 4))));
    goto L_8C0694FE;
    L_8C0694EE:;
    v0_3 = (0x1);
    v0_5 = ((*(int *)(((int)stk + 4))));
    goto L_8C0694FE;
    L_8C0694C0:;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    goto L_8C0694C2;
}

int fn_p_stCode4VitesseHorizontaleDuPerso(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[2];
    register int t1;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t5 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
    if (t5 != 0) {
        t7 = *(int *)(((int)stk + 4));
        if (t7 != 0xA6) {
            if (t7 != 0xA7) {
                fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
            } else {
                *(float *)((p_stValue + 0x0)) = 0.0f;
                *(unsigned int *)((p_stValue + 0xC)) = 0x8;
            }
        } else {
            *(float *)((p_stValue + 0x0)) = 0.0f;
            *(unsigned int *)((p_stValue + 0xC)) = 0x8;
        }
    }
    return p_stTree;
}

int fn_p_stGetNormalCollideVector(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t1;
    register int t7;
    register int t8;
    int t9;
    register float u46;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    register int t69;
    register int t86;
    register int t89;
    register float u47;
    float u48;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
    }
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    t7 = FUN_8c0721b8((*(int *)(((int)stk + 4))));
    t8 = *(int *)(((int)stk + 8));
    if (t8 != 0xC4) {
        if (t8 == 0xC3) {
            t9 = *(int *)((t7 + 0x4));
            if ((t9 & 0x10000) == 0x10000) {
                *(unsigned int *)(((int)stk + 0)) = (0x80 + t7);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((0x80 + t7) + 0x4));
            }
            if ((0x1 & t9) == 1) {
                *(unsigned int *)(((int)stk + 0)) = (t7 + 0x30);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((t7 + 0x30) + 0x4));
            }
            if ((0x4 & t9) == 4) {
                *(unsigned int *)(((int)stk + 0)) = (t7 + 0x58);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((t7 + 0x58) + 0x4));
            }
            if ((0x40 & t9) == 64) {
                *(unsigned int *)(((int)stk + 0)) = (0xA8 + t7);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((0xA8 + t7) + 0x4));
            }
            if ((0x10 & t9) == 16) {
                *(unsigned int *)(((int)stk + 0)) = (0xD0 + t7);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((0xD0 + t7) + 0x4));
            }
            if (t9 == 0) {
                *(unsigned int *)(((int)stk + 0)) = (t7 + 0x8);
                FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((t7 + 0x8) + 0x4));
            }
            u46 = *(float *)(((int)stk + 12));
            if ((u46 == 0.0f) && ((u47 = *(float *)(((int)stk + 16)), u47 == 0.0f) && (u48 = *(float *)(((int)stk + 20)), u48 == 0.0f))) {
            } else {
                u49 = *(float *)(((int)stk + 16));
                u50 = *(float *)(((int)stk + 20));
                u51 = (u49 * u49);
                u51 = u51 + u46 * u46;
                u52 = u51;
                u52 = u52 + u50 * u50;
                u53 = iaFsrra(u52);
                *(float *)(((int)stk + 12)) = (u53 * (*(float *)(((int)stk + 12))));
                *(float *)(((int)stk + 16)) = (u53 * (*(float *)(((int)stk + 16))));
                *(float *)(((int)stk + 20)) = (u53 * (*(float *)(((int)stk + 20))));
            }
            FUN_8c05e6ea(a6, (((int)stk + 0) + 0xC));
            *(unsigned int *)((a6 + 0xC)) = 0x15;
        } else {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        }
        t89 = a5;
    } else {
        t89 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t69 = *(int *)((a6 + 0x0));
        t86 = ((t7 + 0x8) + 0x4);
        if (t69 != 0) {
            t86 = ((t7 + 0x30) + 0x4);
            if (t69 != 1) {
                t86 = ((t7 + 0x58) + 0x4);
                if (t69 != 2) {
                    t86 = ((0x80 + t7) + 0x4);
                    if (t69 != 3) {
                        t86 = ((0xA8 + t7) + 0x4);
                        if (t69 != 4) {
                            t86 = ((0xD0 + t7) + 0x4);
                            if (t69 != 5) {
                                t86 = (((int)stk + 0) + 0xC);
                            }
                        }
                    }
                }
            }
        }
        FUN_8c05e6ea(a6, t86);
        *(unsigned int *)((a6 + 0xC)) = 0x15;
    }
    return t89;
}

int fn_p_stCollideCommunicationFunc(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[7];
    register int t0;
    register int t1;
    register int t7;
    register int t10;
    register float u14;
    register int t29;
    register int t55;
    register int t61;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = p_SuperObjPerso;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x14));
    if (t1 != 0xD3) {
        if (t1 != 0xD4) {
            t61 = p_stTree;
            if (t1 != 0xD5) {
            } else {
                t61 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, t1, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                t10 = *(short *)((p_stValue + 0x0));
                u14 = 0.0f;
                if (t7 != 0) {
                    u14 = (fn_xCollSetGetColliderReal(t7, t10));
                }
                *(float *)((p_stValue + 0x0)) = u14;
                *(unsigned int *)((p_stValue + 0xC)) = 0x8;
            }
        } else {
            t61 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, t1, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t29 = *(short *)((p_stValue + 0x0));
            if (t7 != 0) {
                *(int *)((int)stk + 0) = p_stValue;
                fn_stCollSetGetColliderVector(t7, t29, 0x0, 0x0, p_stValue);
            } else {
                *(float *)((p_stValue + 0x0)) = 0.0f;
                (((struct o4_float *)(p_stValue))->v) = 0.0f;
                (((struct o8_float *)(p_stValue))->v) = 0.0f;
            }
            *(unsigned int *)((p_stValue + 0xC)) = 0x15;
        }
    } else {
        t55 = 0x0;
        if (t7 != 0) {
            t55 = (unsigned char)(fn_ucCollSetGetColliderType(t7));
        }
        *(unsigned int *)((p_stValue + 0x0)) = (short)t55;
        *(unsigned int *)((p_stValue + 0xC)) = 0x6;
        t61 = p_stTree;
    }
    return t61;
}

int fn_p_stGetPersoSighting(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 12)) = p_stTree;
    *(unsigned int *)(((int)stk + 8)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = p_SuperObjPerso;
    }
    POS_fn_vGetRotationVector((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x10), ((int)stk + 0), (((int)stk + 0) + 0x14));
    *(float *)((p_stValue + 0x0)) = (-(*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
    (((struct o4_float *)(p_stValue))->v) = (-((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
    (((struct o8_float *)(p_stValue))->v) = (-((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 12)));
}

int fn_p_st3DFunc(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[13];

    register int R2;
    register int R3;
    register float F0;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_6 = a4;
    v0_7 = a5;
    v0_8 = a6;
    v0_4 = a7;
    w0_1 = f4;
    w0_2 = f5;
    w0_3 = f6;
    v0_9 = *(int *)0x8C0C76FC;
    v0_5 = (v0_6);
    v0_3 = ((*(int *)(((v0_7 - 12) + 0x0))));
    v0_2 = (0x1);
    v0_0 = (v0_8);
    v0_1 = (v0_7);
    v0_6 = (0x0);
    v0_7 = (v0_9);
    v0_8 = (0x8C0C76FC);
    if ((v0_9 == 0)) goto L_8C069AC0;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    *(unsigned int *)((v0_8 + 0x0)) = v0_6;
    L_8C069AC2:;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    v0_7 = (v0_3);
    w0_0 = (0.0f);
    if ((v0_3 == 0xA8)) goto L_8C069B00;
    if ((v0_7 == 0xD9)) goto L_8C069B04;
    if ((v0_7 == 0xDA)) goto L_8C069B04;
    if ((v0_7 == 0xD8)) goto L_8C069B06;
    if ((v0_7 == 0xDB)) goto L_8C069B06;
    if ((v0_7 == 0xAB)) goto L_8C069BAA;
    if ((v0_7 == 0xAA)) goto L_8C069BAA;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    L_8C069D46:;
    v0_7 = (v0_1);
    L_8C069D48:;
    return v0_7;
    L_8C069BAA:;
    if ((v0_2 == 0)) goto L_8C069BE0;
    v0_2 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))));
    L_8C069BE4:;
    v0_7 = (v0_3);
    v0_5 = (0x8C015E64);
    if ((v0_3 == 0xAB)) goto L_8C069C1E;
    if ((v0_7 == 0xAA)) goto L_8C069C80;
    if ((v0_7 == 0xDB)) goto L_8C069C94;
    if ((v0_7 == 0xDA)) goto L_8C069CC0;
    if ((v0_7 == 0xA8)) goto L_8C069CC0;
    if (!((v0_7 != 0xD9))) goto L_8C069D2E;
    if ((v0_7 != 0xD8)) goto L_8C069C1A;
    goto L_8C069D2E;
    L_8C069D2E:;
    POS_fn_vGetTranslationVector(v0_2, (((int)stk + 0) + 0x28));
    L_8C069D38:;
    FUN_8c05e6ea(v0_0, (((int)stk + 0) + 0x28));
    *(unsigned int *)((v0_0 + 0xC)) = 0x15;
    goto L_8C069D46;
    L_8C069C1A:;
    goto L_8C069D38;
    L_8C069CC0:;
    POS_fn_vGetScaleMatrix(v0_2, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    w0_1 = *(float *)(((int)stk + 28));
    w0_2 = *(float *)(((int)stk + 32));
    w0_0 = *(float *)(((int)stk + 36));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    *(float *)(((int)stk + 40)) = _builtin_sqrtf(w0_1);
    w0_1 = *(float *)(((int)stk + 16));
    w0_2 = *(float *)(((int)stk + 20));
    w0_0 = *(float *)(((int)stk + 24));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    *(float *)(((int)stk + 44)) = _builtin_sqrtf(w0_1);
    w0_1 = *(float *)(((int)stk + 4));
    w0_2 = *(float *)(((int)stk + 8));
    w0_0 = *(float *)(((int)stk + 12));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_0 = (_builtin_sqrtf(w0_1));
    L_8C069D28:;
    *(float *)(((int)stk + 48)) = w0_0;
    goto L_8C069D38;
    L_8C069C94:;
    POS_fn_vGetRotationMatrix(v0_2, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x10));
    *(float *)(((int)stk + 40)) = (-(*(float *)(((int)stk + 40))));
    *(float *)(((int)stk + 44)) = (-(*(float *)(((int)stk + 44))));
    w0_0 = ((-(*(float *)(((int)stk + 48)))));
    goto L_8C069D28;
    L_8C069C80:;
    v0_7 = ((((int)stk + 0) + 0x28));
    v0_8 = ((((int)stk + 0) + 0x1C));
    v0_4 = ((((int)stk + 0) + 0x10));
    L_8C069C8C:;
    POS_fn_vGetRotationMatrix(v0_2, v0_7, v0_8, v0_4);
    goto L_8C069D38;
    L_8C069C1E:;
    v0_3 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    v0_6 = (v0_3);
    if ((v0_3 == 0)) goto L_8C069C46;
    v0_3 = FUN_8c04a8b8(v0_6);
    v0_7 = (v0_3);
    if ((v0_3 == 0)) goto L_8C069C46;
    if ((((*(int *)((v0_7 + 0x8))) & 8) == 0)) goto L_8C069C46;
    *(float *)(((int)stk + 40)) = w0_0;
    *(float *)(((int)stk + 44)) = w0_0;
    w0_0 = (1.0f);
    goto L_8C069D28;
    L_8C069C46:;
    v0_7 = ((((int)stk + 0) + 0x1C));
    v0_8 = ((((int)stk + 0) + 0x10));
    v0_4 = ((((int)stk + 0) + 0x28));
    goto L_8C069C8C;
    L_8C069BE0:;
    v0_2 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x20))));
    goto L_8C069BE4;
    L_8C069B06:;
    v0_1 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_5, v0_1, v0_0, v0_4, w0_1, w0_2, w0_3);
    v0_7 = *(int *)((v0_0 + 0x0));
    v0_1 = (v0_1);
    v0_6 = (v0_7);
    if (((unsigned char)v0_7 != 0xFF)) goto L_8C069B60;
    FUN_8c05e6ea(v0_0, (((int)stk + 0) + 0x28));
    *(unsigned int *)((v0_0 + 0xC)) = 0x15;
    v0_7 = ((fn_p_stSwapNextParameter(v0_1)));
    goto L_8C069D48;
    L_8C069B60:;
    v0_7 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v);
    v0_6 = ((unsigned char)v0_6);
    v0_8 = (v0_7);
    if ((v0_7 == 0)) goto L_8C069B80;
    v0_6 = ((*(int *)(((((((unsigned short)v0_6 << 2) + (unsigned short)v0_6) << 2) + v0_8) + 0x0))));
    L_8C069B82:;
    if ((v0_6 == 0)) goto L_8C069B88;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    L_8C069B88:;
    if ((v0_3 != 0xDB)) goto L_8C069BAA;
    v0_1 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_5, v0_1, v0_0, v0_4, w0_1, w0_2, w0_3);
    v0_2 = ((*(int *)((v0_0 + 0x0))));
    v0_1 = (v0_1);
    goto L_8C069BAA;
    L_8C069B80:;
    v0_6 = (0x0);
    goto L_8C069B82;
    L_8C069B04:;
    v0_2 = (v0_6);
    goto L_8C069B06;
    L_8C069B00:;
    v0_2 = (v0_6);
    goto L_8C069BAA;
    L_8C069AC0:;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    goto L_8C069AC2;
}

int fn_p_stGetCollidePoint(int a4, int a5, int a6, int a7)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    int R10;
    register float F1;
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
    register int v0_7;
    register float w0_0;
    v0_4 = a4;
    v0_6 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((v0_6 - 12) + 0x0)));
    v0_1 = *(int *)0x8C0C76FC;
    v0_3 = (0x0);
    v0_2 = (v0_6);
    v0_0 = (v0_0);
    v0_4 = (v0_1);
    v0_6 = (0x8C0C76FC);
    if ((v0_1 == 0)) goto L_8C06A1C0;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)((v0_6 + 0x0)) = 0x0;
    L_8C06A1C4:;
    v0_1 = FUN_8c0721b8((*(int *)(((int)stk + 4))));
    v0_7 = *(int *)(((int)stk + 8));
    v0_4 = (v0_7);
    R10 = (0x8);
    v0_1 = (v0_1);
    v0_5 = (0x15);
    v0_6 = (0x1A);
    w0_0 = (0.0f);
    if ((v0_7 == 0xCA)) goto L_8C06A240;
    if ((v0_4 != 0xCB)) goto L_8C06A1E6;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, a7, F4);
    v0_3 = *(int *)((v0_0 + 0x0));
    v0_4 = (v0_3);
    v0_2 = (v0_2);
    if ((v0_3 == 0)) goto L_8C06A300;
    if ((v0_4 == 1)) goto L_8C06A306;
    if ((v0_4 == 2)) goto L_8C06A30C;
    if ((v0_4 == 3)) goto L_8C06A312;
    if ((v0_4 == 4)) goto L_8C06A318;
    if ((v0_4 == 5)) goto L_8C06A31E;
    *(unsigned int *)((v0_0 + 0x0)) = 0x0;
    L_8C06A32A:;
    *(unsigned int *)((v0_0 + 0xC)) = v0_6;
    L_8C06A514:;
    v0_4 = (v0_2);
    L_8C06A516:;
    return v0_4;
    L_8C06A31E:;
    v0_4 = (0xD0);
    L_8C06A320:;
    v0_4 = ((v0_4 + v0_1));
    L_8C06A322:;
    *(unsigned int *)((v0_0 + 0x0)) = (unsigned short)(FUN_8c06a132(v0_4));
    goto L_8C06A32A;
    L_8C06A318:;
    v0_4 = (0xA8);
    goto L_8C06A320;
    L_8C06A312:;
    v0_4 = (0x80);
    goto L_8C06A320;
    L_8C06A30C:;
    v0_4 = ((v0_1 + 0x58));
    goto L_8C06A322;
    L_8C06A306:;
    v0_4 = ((v0_1 + 0x30));
    goto L_8C06A322;
    L_8C06A300:;
    v0_4 = ((v0_1 + 0x8));
    goto L_8C06A322;
    L_8C06A1E6:;
    if ((v0_4 != 0xC6)) goto L_8C06A1F0;
    v0_3 = (((struct o4_int *)0x8C0BBB00)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C0BBB00)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = v0_3;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C0BBB00)->v));
    v0_3 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, a7, F4);
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_4 = (v0_2);
    v0_3 = (v0_3);
    if ((v0_2 == 0)) goto L_8C06A3A0;
    if ((v0_4 == 1)) goto L_8C06A3A6;
    if ((v0_4 == 2)) goto L_8C06A3AC;
    if ((v0_4 == 3)) goto L_8C06A3E0;
    if ((v0_4 == 4)) goto L_8C06A3E6;
    if ((v0_4 == 5)) goto L_8C06A3EC;
    v0_6 = ((((int)stk + 0) + 0xC));
    L_8C06A3F4:;
    FUN_8c05e6ea(v0_0, v0_6);
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    v0_4 = (v0_3);
    goto L_8C06A516;
    L_8C06A3EC:;
    v0_2 = (0xD0);
    L_8C06A3EE:;
    v0_2 = ((v0_2 + v0_1));
    L_8C06A3F0:;
    v0_6 = ((v0_2 + 0x10));
    goto L_8C06A3F4;
    L_8C06A3E6:;
    v0_2 = (0xA8);
    goto L_8C06A3EE;
    L_8C06A3E0:;
    v0_2 = (0x80);
    goto L_8C06A3EE;
    L_8C06A3AC:;
    v0_2 = ((v0_1 + 0x58));
    goto L_8C06A3F0;
    L_8C06A3A6:;
    v0_2 = ((v0_1 + 0x30));
    goto L_8C06A3F0;
    L_8C06A3A0:;
    v0_2 = ((v0_1 + 0x8));
    goto L_8C06A3F0;
    L_8C06A1F0:;
    if ((v0_4 != 0xC7)) goto L_8C06A1FA;
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    v0_4 = (unsigned char)(GMT_fn_xTestCollideIdentifierTypeOfGameMaterial((*(int *)(((v0_1 + 0x30) + 0x20))), 0x2)) == 0;
    v0_3 = (v0_0);
    v0_1 = ((v0_1 + 0x30));
    if (v0_4) goto L_8C06A422;
    v0_0 = *(int *)((v0_1 + 0x14));
    *(unsigned int *)((v0_3 + 0x0)) = (*(int *)((v0_1 + 0x10)));
    *(unsigned int *)((v0_3 + 0x4)) = v0_0;
    *(unsigned int *)((v0_3 + 0x8)) = (*(int *)((v0_1 + 0x18)));
    goto L_8C06A514;
    L_8C06A422:;
    *(float *)((v0_3 + 0x0)) = w0_0;
    (((struct o4_float *)(v0_3))->v) = w0_0;
    (((struct o8_float *)(v0_3))->v) = w0_0;
    goto L_8C06A514;
    L_8C06A1FA:;
    if ((v0_4 != 0xC5)) goto L_8C06A204;
    *(unsigned int *)(((int)stk + 0)) = (v0_1 + 0x8);
    FUN_8c05e6ea(v0_0, (v0_1 + 0x18));
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    goto L_8C06A514;
    L_8C06A204:;
    if ((v0_4 != 0xC9)) goto L_8C06A20E;
    v0_3 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))((*(int *)(((int)stk + 0))), v0_2, v0_0, a7, F4);
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_4 = (v0_2);
    v0_6 = (v0_3);
    if ((v0_2 == 0)) goto L_8C06A4A0;
    if ((v0_4 == 1)) goto L_8C06A4A6;
    if ((v0_4 == 2)) goto L_8C06A4AC;
    if ((v0_4 == 3)) goto L_8C06A4E0;
    if ((v0_4 == 4)) goto L_8C06A4E6;
    if ((v0_4 == 5)) goto L_8C06A4EC;
    *(float *)((v0_0 + 0x0)) = w0_0;
    L_8C06A4F4:;
    *(unsigned int *)((v0_0 + 0xC)) = R10;
    v0_4 = (v0_6);
    goto L_8C06A516;
    L_8C06A4EC:;
    v0_4 = (0xD0);
    L_8C06A4EE:;
    v0_4 = ((v0_4 + v0_1));
    L_8C06A4F0:;
    *(float *)((v0_0 + 0x0)) = (*(float *)((v0_4 + 0x0)));
    goto L_8C06A4F4;
    L_8C06A4E6:;
    v0_4 = (0xA8);
    goto L_8C06A4EE;
    L_8C06A4E0:;
    v0_4 = (0x80);
    goto L_8C06A4EE;
    L_8C06A4AC:;
    v0_4 = ((v0_1 + 0x58));
    goto L_8C06A4F0;
    L_8C06A4A6:;
    v0_4 = ((v0_1 + 0x30));
    goto L_8C06A4F0;
    L_8C06A4A0:;
    v0_4 = ((v0_1 + 0x8));
    goto L_8C06A4F0;
    L_8C06A20E:;
    if ((v0_4 != 0xC8)) goto L_8C06A218;
    *(float *)((v0_0 + 0x0)) = 1.0f;
    *(unsigned int *)((v0_0 + 0xC)) = R10;
    *(float *)((v0_0 + 0x0)) = ((((struct o8_float *)(v0_1))->v));
    *(unsigned int *)((v0_0 + 0xC)) = R10;
    goto L_8C06A514;
    L_8C06A218:;
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    goto L_8C06A514;
    L_8C06A240:;
    v0_4 = *(int *)((v0_1 + 0x4));
    R10 = (v0_4);
    if (((v0_4 & 0x10000) != 0x10000)) goto L_8C06A254;
    v0_3 = ((v0_3 | (FUN_8c06a132((0x80 + v0_1)))));
    L_8C06A254:;
    if (((0x1 & R10) != 1)) goto L_8C06A264;
    v0_3 = ((v0_3 | (FUN_8c06a132((v0_1 + 0x30)))));
    L_8C06A264:;
    if (((0x4 & R10) != 4)) goto L_8C06A274;
    v0_3 = ((v0_3 | (FUN_8c06a132((v0_1 + 0x58)))));
    L_8C06A274:;
    if (((0x40 & R10) != 64)) goto L_8C06A284;
    v0_3 = ((v0_3 | (FUN_8c06a132((0xA8 + v0_1)))));
    L_8C06A284:;
    if (((0x10 & R10) != 16)) goto L_8C06A294;
    v0_3 = ((v0_3 | (FUN_8c06a132((0xD0 + v0_1)))));
    L_8C06A294:;
    if ((R10 != 0)) goto L_8C06A2A0;
    v0_3 = ((v0_3 | (FUN_8c06a132((v0_1 + 0x8)))));
    L_8C06A2A0:;
    *(unsigned int *)((v0_0 + 0x0)) = (unsigned short)v0_3;
    goto L_8C06A32A;
    L_8C06A1C0:;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
    goto L_8C06A1C4;
}

int fn_p_stGetLastCollisionActor(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t6;
    register int t7;
    register int t11;
    int t8;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if ((*(int *)(((a5 - 12) + 0x0))) == 0xD6) {
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        t6 = FUN_8c083400((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0xC))));
        t7 = *(int *)(((int)stk + 0));
        t11 = 0x0;
        if ((t6 != 0) && (t8 = *(int *)((t6 + 0x0)), t8 == 2)) {
            t11 = (*(int *)((t6 + 0x4)));
        }
        *(unsigned int *)((t7 + 0x0)) = t11;
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0xB;
        return (*(int *)(((int)stk + 4)));
    }
    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    return a5;
}

int fn_p_stGetCollision(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t2;
    register int t17;
    register int t26;
    register int t33;
    register int t45;
    register int t61;
    register float u5;
    register float u6;
    float u7;
    register float u8;
    register float u20;
    register float u21;
    float u22;
    register float u23;
    register int t34;
    register int t35;
    int t36;
    int t56;
    register int t57;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t26 = 0x0;
    if ((((((struct o0_float *)0x8C2DD0B0)->v)) == (*(float *)((a6 + 0x0)))) && ((u5 = (((struct o4_float *)0x8C2DD0B0)->v), u6 = (((struct o4_float *)(a6))->v), u5 == u6) && (u7 = (((struct o8_float *)0x8C2DD0B0)->v), u8 = (((struct o8_float *)(a6))->v), u7 == u8))) {
    } else {
        FUN_8c05e6ea(0x8C2DD0B0, a6);
        t26 = 0x1;
    }
    t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((((((struct oC_float *)0x8C2DD0B0)->v)) == (*(float *)((a6 + 0x0)))) && ((u20 = (((struct o10_float *)0x8C2DD0B0)->v), u21 = (((struct o4_float *)(a6))->v), u20 == u21) && (u22 = (((struct o14_float *)0x8C2DD0B0)->v), u23 = (((struct o8_float *)(a6))->v), u22 == u23))) {
    } else {
        FUN_8c05e6ea(0x8C2DD0BC, a6);
        t26 = 0x1;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t17 + 0x4)))))(a4, t17, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t33 = *(int *)((a6 + 0x0));
    if ((t26 == 0) && ((t34 = (((struct o4_int *)0x8C0C7624)->v), t35 = *(int *)0x8C123B74, t34 == t35) && (t36 = (((struct o0_int *)0x8C0C7624)->v), t36 == t33))) {
    } else {
        FUN_8c05e6ea((((int)stk + 0) + 0x8), 0x8C2DD0BC);
        (((struct o4_uint *)0x8C0C7624)->v) = (*(int *)0x8C123B74);
        (((struct o30_uint *)0x8C2DD0B0)->v) = 0x0;
        (((struct o0_uint *)0x8C0C7624)->v) = t33;
        *(unsigned int *)0x8C0C7F08 = 0x0;
        FUN_8c0687c0(a4);
        FUN_8c05e6ea(0x8C2DD0BC, (((int)stk + 0) + 0x8));
    }
    t45 = *(int *)(((int)stk + 4));
    switch (t45) {
    case 0xCC:
        FUN_8c05e6ea(a6, 0x8C2DD0C8);
        *(unsigned int *)((a6 + 0xC)) = 0x15;
        break;
    case 0xCD:
        FUN_8c05e6ea(a6, 0x8C2DD0D4);
        *(unsigned int *)((a6 + 0xC)) = 0x15;
        break;
    case 0xCE:
        t61 = 0x0;
        if ((((((struct o30_int *)0x8C2DD0B0)->v)) != 0) && (t56 = (((struct o30_int *)0x8C2DD0B0)->v), t57 = *(int *)((t56 + 0x0)), t57 == 2)) {
            t61 = (*(int *)((((((struct o30_int *)0x8C2DD0B0)->v)) + 0x4)));
        }
        *(unsigned int *)((a6 + 0x0)) = t61;
        *(unsigned int *)((a6 + 0xC)) = 0xB;
        break;
    }
    (((struct o8_uint *)0x8C0C7624)->v) = 0x40;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stGetCollisionWithCollideMaterial(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t16;
    register int t25;
    register int t31;
    register int t33;
    register float u4;
    register float u5;
    float u6;
    register float u7;
    register float u19;
    register float u20;
    float u21;
    register float u22;
    register int t36;
    register int t37;
    int t38;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t25 = 0x0;
    if ((((((struct o0_float *)0x8C2DD0B0)->v)) == (*(float *)((a6 + 0x0)))) && ((u4 = (((struct o4_float *)0x8C2DD0B0)->v), u5 = (((struct o4_float *)(a6))->v), u4 == u5) && (u6 = (((struct o8_float *)0x8C2DD0B0)->v), u7 = (((struct o8_float *)(a6))->v), u6 == u7))) {
    } else {
        FUN_8c05e6ea(0x8C2DD0B0, a6);
        t25 = 0x1;
    }
    t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((((((struct oC_float *)0x8C2DD0B0)->v)) == (*(float *)((a6 + 0x0)))) && ((u19 = (((struct o10_float *)0x8C2DD0B0)->v), u20 = (((struct o4_float *)(a6))->v), u19 == u20) && (u21 = (((struct o14_float *)0x8C2DD0B0)->v), u22 = (((struct o8_float *)(a6))->v), u21 == u22))) {
    } else {
        FUN_8c05e6ea(0x8C2DD0BC, a6);
        t25 = 0x1;
    }
    t31 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x4)))))(a4, t16, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t33 = *(int *)((a6 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t31 + 0x4)))))(a4, t31, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((int)stk + 4)) = (unsigned short)(*(short *)((a6 + 0x0)));
    if ((t25 == 0) && ((t36 = *(int *)0x8C123B74, t37 = (((struct o4_int *)0x8C0C7624)->v), t37 == t36) && (t38 = (((struct o0_int *)0x8C0C7624)->v), t38 == t33))) {
    } else {
        FUN_8c05e6ea((((int)stk + 0) + 0x8), 0x8C2DD0BC);
        *(unsigned int *)0x8C0C7F08 = (*(int *)(((int)stk + 4)));
        (((struct o4_uint *)0x8C0C7624)->v) = (*(int *)0x8C123B74);
        (((struct o30_uint *)0x8C2DD0B0)->v) = 0x0;
        (((struct o0_uint *)0x8C0C7624)->v) = t33;
        FUN_8c0687c0(a4);
        FUN_8c05e6ea(0x8C2DD0BC, (((int)stk + 0) + 0x8));
        *(unsigned int *)0x8C0C7F08 = 0x0;
    }
    (((struct o8_uint *)0x8C0C7624)->v) = 0x40;
    FUN_8c05e6ea(a6, 0x8C2DD0C8);
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stComputeRebondVector(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t11;
    register float u21;
    register float u16;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = (*(int *)((a6 + 0x8)));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t8;
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = (*(int *)((a6 + 0x8)));
    t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t11;
    if ((*(int *)((a6 + 0xC))) == 8) {
        u16 = (*(float *)((a6 + 0x0)));
    } else {
        u16 = (float)(*(int *)((a6 + 0x0)));
    }
    u21 = ((FUN_8c05e55c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C))) * (1.0f + 1.0f));
    u21 = -u21;
    *(float *)(((int)stk + 4)) = (u21 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 8)) = (u21 * (*(float *)(((int)stk + 32))));
    *(float *)(((int)stk + 12)) = (u21 * (*(float *)(((int)stk + 36))));
    FUN_8c05e5f4((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10));
    *(float *)(((int)stk + 4)) = (u16 * (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 8)) = (u16 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (u16 * (*(float *)(((int)stk + 12))));
    FUN_8c05e6ea(a6, (((int)stk + 0) + 0x4));
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stVectorAndAngle(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t2;
    register int t4;
    register int t7;
    register int t9;
    register float u11;
    register float u12;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u33;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u47;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u58;
    register float u61;
    register float u68;
    register float u69;
    register float u94;
    register float u95;
    register float u83;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u90;
    register float u97;
    register float u98;
    register float u99;
    register float u100;
    register float u101;
    register float u104;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register float u115;
    register float u118;
    register int t125;
    register float u138;
    register float t126;
    register float u129;
    register float u127;
    register int t147;
    register float u151;
    register float u157;
    register float u162;
    register float u163;
    register float u164;
    register float u165;
    register float u166;
    register float u169;
    register float u181;
    register float u182;
    register float u176;
    register float u177;
    register float u184;
    register float u185;
    register float u192;
    register float u193;
    register float u202;
    register float u200;
    register float t246;
    register float u249;
    register float u247;
    register float t251;
    register float u252;
    register float u253;
    register float u254;
    register float u255;
    register float u256;
    register float u257;
    register int t258;
    register float u266;
    register float u260;
    register float u261;
    register float u270;
    register float u271;
    register float u281;
    register float u282;
    register int t62;
    register float u65;
    register float u66;
    register float u18;
    register float u51;
    register float u52;
    register float u24;
    register float u37;
    register float u38;
    register int t119;
    register float u122;
    register float u123;
    register float u75;
    register float u108;
    register float u109;
    register float u81;
    register int t307;
    register float u210;
    register float u211;
    register float u198;
    register float u190;
    register float u297;
    register float u287;
    register float u276;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t4;
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = (*(int *)((a6 + 0x8)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t9;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = (*(int *)((a6 + 0x8)));
    u11 = *(float *)(((int)stk + 28));
    u12 = (-u11);
    if (u11 > 0.0f) {
        u12 = u11;
    }
    if (9.99999975e-06f > u12) {
        if ((*(float *)(((int)stk + 32))) > 0.0f) {
            u18 = (*(float *)(((int)stk + 32)));
        } else {
            u18 = (-(*(float *)(((int)stk + 32))));
        }
        if (9.99999975e-06f > u18) {
            if ((*(float *)(((int)stk + 36))) > 0.0f) {
                u24 = (*(float *)(((int)stk + 36)));
            } else {
                u24 = (-(*(float *)(((int)stk + 36))));
            }
            t62 = 0x1;
            if (!(9.99999975e-06f > u24)) {
                u26 = *(float *)(((int)stk + 32));
                u27 = *(float *)(((int)stk + 36));
                u28 = (u26 * u26);
                u28 = u28 + u11 * u11;
                u29 = u28;
                u29 = u29 + u27 * u27;
                u30 = iaFsrra(u29);
                *(float *)(((int)stk + 28)) = (u30 * (*(float *)(((int)stk + 28))));
                *(float *)(((int)stk + 32)) = (u30 * (*(float *)(((int)stk + 32))));
                u33 = *(float *)(((int)stk + 36));
                *(float *)(((int)stk + 36)) = (u30 * u33);
                t62 = 0x0;
                u37 = (u30 * u33);
                u38 = u27;
            }
            u51 = u37;
            u52 = u38;
        } else {
            u40 = *(float *)(((int)stk + 32));
            u41 = *(float *)(((int)stk + 36));
            u42 = (u40 * u40);
            u42 = u42 + u11 * u11;
            u43 = u42;
            u43 = u43 + u41 * u41;
            u44 = iaFsrra(u43);
            *(float *)(((int)stk + 28)) = (u44 * (*(float *)(((int)stk + 28))));
            *(float *)(((int)stk + 32)) = (u44 * (*(float *)(((int)stk + 32))));
            u47 = *(float *)(((int)stk + 36));
            *(float *)(((int)stk + 36)) = (u44 * u47);
            t62 = 0x0;
            u51 = (u44 * u47);
            u52 = u41;
        }
        u65 = u51;
        u66 = u52;
    } else {
        u54 = *(float *)(((int)stk + 32));
        u55 = *(float *)(((int)stk + 36));
        u56 = (u54 * u54);
        u56 = u56 + u11 * u11;
        u57 = u56;
        u57 = u57 + u55 * u55;
        u58 = iaFsrra(u57);
        *(float *)(((int)stk + 28)) = (u58 * (*(float *)(((int)stk + 28))));
        *(float *)(((int)stk + 32)) = (u58 * (*(float *)(((int)stk + 32))));
        u61 = *(float *)(((int)stk + 36));
        *(float *)(((int)stk + 36)) = (u58 * u61);
        t62 = 0x0;
        u65 = (u58 * u61);
        u66 = u55;
    }
    u68 = *(float *)(((int)stk + 16));
    u69 = (-u68);
    if (u68 > 0.0f) {
        u69 = u68;
    }
    if (9.99999975e-06f > u69) {
        if ((*(float *)(((int)stk + 20))) > 0.0f) {
            u75 = (*(float *)(((int)stk + 20)));
        } else {
            u75 = (-(*(float *)(((int)stk + 20))));
        }
        if (9.99999975e-06f > u75) {
            if ((*(float *)(((int)stk + 24))) > 0.0f) {
                u81 = (*(float *)(((int)stk + 24)));
            } else {
                u81 = (-(*(float *)(((int)stk + 24))));
            }
            t119 = 0x1;
            u94 = u65;
            u95 = u66;
            if (!(9.99999975e-06f > u81)) {
                u83 = *(float *)(((int)stk + 20));
                u84 = *(float *)(((int)stk + 24));
                u85 = (u83 * u83);
                u85 = u85 + u68 * u68;
                u86 = u85;
                u86 = u86 + u84 * u84;
                u87 = iaFsrra(u86);
                *(float *)(((int)stk + 16)) = (u87 * (*(float *)(((int)stk + 16))));
                *(float *)(((int)stk + 20)) = (u87 * (*(float *)(((int)stk + 20))));
                u90 = *(float *)(((int)stk + 24));
                *(float *)(((int)stk + 24)) = (u87 * u90);
                t119 = t62;
                u94 = (u87 * u90);
                u95 = u84;
            }
            u108 = u94;
            u109 = u95;
        } else {
            u97 = *(float *)(((int)stk + 20));
            u98 = *(float *)(((int)stk + 24));
            u99 = (u97 * u97);
            u99 = u99 + u68 * u68;
            u100 = u99;
            u100 = u100 + u98 * u98;
            u101 = iaFsrra(u100);
            *(float *)(((int)stk + 16)) = (u101 * (*(float *)(((int)stk + 16))));
            *(float *)(((int)stk + 20)) = (u101 * (*(float *)(((int)stk + 20))));
            u104 = *(float *)(((int)stk + 24));
            *(float *)(((int)stk + 24)) = (u101 * u104);
            t119 = t62;
            u108 = (u101 * u104);
            u109 = u98;
        }
        u122 = u108;
        u123 = u109;
    } else {
        u111 = *(float *)(((int)stk + 20));
        u112 = *(float *)(((int)stk + 24));
        u113 = (u111 * u111);
        u113 = u113 + u68 * u68;
        u114 = u113;
        u114 = u114 + u112 * u112;
        u115 = iaFsrra(u114);
        *(float *)(((int)stk + 16)) = (u115 * (*(float *)(((int)stk + 16))));
        *(float *)(((int)stk + 20)) = (u115 * (*(float *)(((int)stk + 20))));
        u118 = *(float *)(((int)stk + 24));
        *(float *)(((int)stk + 24)) = (u115 * u118);
        t119 = t62;
        u122 = (u115 * u118);
        u123 = u112;
    }
    t125 = *(int *)(((int)stk + 0));
    if (t125 != 0xC0) {
        if (t125 == 0xC1) {
            u138 = 1.0f;
            if ((unsigned char)t119 == 0) {
                t126 = FUN_8c05e55c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
                u129 = 1.0f;
                if (t126 > 1.0f) {
                } else {
                    u127 = t126;
                    if (-1.0f > t126) {
                        u127 = -1.0f;
                    }
                    u129 = u127;
                }
                u138 = u129;
            }
            *(float *)((a6 + 0x0)) = u138;
            *(unsigned int *)((a6 + 0xC)) = 0x8;
            t307 = t7;
        } else {
            t307 = t7;
            if (t125 == 0xC2) {
                if ((unsigned char)t119 != 0) {
                    t307 = (FUN_8c072ff8(t7));
                    u210 = 0.0f;
                } else {
                    t307 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((t7 + 0x4)))))(a4, t7, a6, a7, u122, u123, 9.99999975e-06f);
                    t147 = *(signed char *)((a6 + 0x0));
                    u151 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 20))));
                    *(float *)(((int)stk + 4)) = ((((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 24))))) - u151);
                    u157 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 24))));
                    *(float *)(((int)stk + 8)) = ((((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 16))))) - u157);
                    u162 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 20))));
                    u163 = ((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 16))));
                    *(float *)(((int)stk + 12)) = (u162 - u163);
                    u164 = *(float *)(((int)stk + 4));
                    u165 = *(float *)(((int)stk + 8));
                    u166 = (u165 * u165);
                    u166 = u166 + u164 * u164;
                    u169 = u166;
                    u169 = u169 + ((u162 - u163)) * ((u162 - u163));
                    if ((unsigned char)t147 != 0) {
                        if ((unsigned char)t147 != 1) {
                            u181 = _builtin_sqrtf(u169);
                            u182 = _builtin_sqrtf(u169);
                            if ((unsigned char)t147 != 2) {
                            } else {
                                u176 = *(float *)(((int)stk + 8));
                                u177 = _builtin_sqrtf(u169);
                                if (0.0f > u176) {
                                    u177 = (-_builtin_sqrtf(u169));
                                }
                                u181 = 0.0f;
                                u182 = u177;
                            }
                            u190 = u182;
                        } else {
                            u184 = *(float *)(((int)stk + 4));
                            u185 = _builtin_sqrtf(u169);
                            if (0.0f > u184) {
                                u185 = (-_builtin_sqrtf(u169));
                            }
                            u190 = u185;
                        }
                        u198 = u190;
                    } else {
                        u192 = *(float *)(((int)stk + 12));
                        u193 = _builtin_sqrtf(u169);
                        if (0.0f > u192) {
                            u193 = (-_builtin_sqrtf(u169));
                        }
                        u198 = u193;
                    }
                    u202 = 1.0f;
                    if (u198 > 1.0f) {
                    } else {
                        u200 = u198;
                        if (-1.0f > u198) {
                            u200 = -1.0f;
                        }
                        u202 = u200;
                    }
                    u210 = u202;
                    u211 = (-_builtin_sqrtf(u169));
                }
                *(float *)((a6 + 0x0)) = u210;
                *(unsigned int *)((a6 + 0xC)) = 0x8;
            }
        }
    } else {
        if ((unsigned char)t119 != 0) {
            t307 = (FUN_8c072ff8(t7));
            u297 = 0.0f;
        } else {
            t307 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((t7 + 0x4)))))(a4, t7, a6, a7, u122, u123, 9.99999975e-06f);
            *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a6 + 0x0)));
            t246 = FUN_8c05e55c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
            u249 = 1.0f;
            if (t246 > 1.0f) {
            } else {
                u247 = t246;
                if (-1.0f > t246) {
                    u247 = -1.0f;
                }
                u249 = u247;
            }
            t251 = FUN_8c09cf34(u249);
            u252 = *(float *)(((int)stk + 28));
            u253 = *(float *)(((int)stk + 20));
            u254 = *(float *)(((int)stk + 32));
            u255 = *(float *)(((int)stk + 16));
            u256 = *(float *)(((int)stk + 24));
            u257 = *(float *)(((int)stk + 36));
            t258 = *(signed char *)(((int)stk + 0));
            if ((unsigned char)t258 != 0) {
                if ((unsigned char)t258 != 1) {
                    u266 = t251;
                    if ((unsigned char)t258 != 2) {
                    } else {
                        u260 = (u252 * u256);
                        u261 = t251;
                        if (0.0f > (((u257 * u255)) - u260)) {
                            u261 = (-t251);
                        }
                        u266 = u261;
                    }
                    u276 = u266;
                } else {
                    u270 = (u257 * u253);
                    u271 = t251;
                    if (0.0f > (((u254 * u256)) - u270)) {
                        u271 = (-t251);
                    }
                    u276 = u271;
                }
                u287 = u276;
            } else {
                u281 = (u254 * u255);
                u282 = t251;
                if (0.0f > (((u252 * u253)) - u281)) {
                    u282 = (-t251);
                }
                u287 = u282;
            }
            u297 = (u287 * 57.2957764f);
        }
        *(float *)((a6 + 0x0)) = u297;
        *(unsigned int *)((a6 + 0xC)) = 0x8;
    }
    return t307;
}

int fn_p_GetMechanicParameter(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[5];
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t6 == 0) {
        *(float *)((p_stValue + 0x0)) = 0.0f;
        *(unsigned int *)((p_stValue + 0xC)) = 0x8;
    } else {
        t7 = FUN_8c04a8b8(t6);
        t8 = *(int *)(((int)stk + 4));
        if ((unsigned int)(t8 - 0xE3) >= (unsigned int)0x13) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            switch (((t8 - 0xE3) << 1)) {
                case 0:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o10_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 2:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o1C_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 4:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o20_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 6:
                {
                    *(float *)((p_stValue + 0x0)) = (FUN_8c09d2dc((((((struct o14_float *)(t7))->v)) * 0.0174532924f)));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 8:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o174_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 10:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o178_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 12:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o17C_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 14:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o200_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 16:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o204_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 18:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o208_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 20:
                {
                    FUN_8c05e6ea((((int)stk + 0) + 0x8), (0x198 + t7));
                    FUN_8c05e6ea(p_stValue, (((int)stk + 0) + 0x8));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
                }
                    break;
                case 22:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o180_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 24:
                {
                    FUN_8c05e6ea((((int)stk + 0) + 0x8), (0x1A4 + t7));
                    FUN_8c05e6ea(p_stValue, (((int)stk + 0) + 0x8));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
                }
                    break;
                case 26:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o184_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 28:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o188_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 30:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o18C_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 32:
                {
                    *(float *)((p_stValue + 0x0)) = ((((struct o190_float *)(t7))->v));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
                }
                    break;
                case 34:
                {
                    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                }
                    break;
                default:
                {
                    FUN_8c05e6ea(p_stValue, (t7 + 0x54));
                    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
                }
                    break;
            }
        }
    }
    return p_stTree;
}

int fn_p_GetHierarchyLink(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t1;
    register int t6;
    register int t10;
    register int t11;
    register int t18;
    register int t22;
    int t13;
    int t19;

    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t6 != 0) {
        FUN_8c04a8b8(t6);
        t10 = *(int *)(((int)stk + 8));
        if (t10 == 0xF6) {
            t11 = (*(int *)(((int)stk + 0)));
            for (;;) {
                t11 = (*(int *)((t11 + 0x1C)));
                if ((t11 != 0) && (t13 = *(int *)((t11 + 0x0)), t10 = t13, t10 != 2)) continue;
                break;
            }
            t18 = *(int *)(((int)stk + 4));
            t22 = 0x0;
            if ((t11 != 0) && (t19 = *(int *)((t11 + 0x0)), t19 == 2)) {
                t22 = (*(int *)((t11 + 0x4)));
            }
            *(unsigned int *)((t18 + 0x0)) = t22;
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0xB;
        } else {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        }
    }
    return p_stTree;
}

int fn_p_GetPriviligedActivationZdx(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 4));
    t10 = *(int *)(((int)stk + 8));
    switch (t9) {
    case 0xF7:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(CS_fn_eGetPrivilegedActivationZone(0x0, t7, (t10 - 1)));
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        break;
    case 0xF8:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(CS_fn_eGetPrivilegedActivationZone(0x1, t7, (t10 - 1)));
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        break;
    case 0xF9:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(CS_fn_eGetPrivilegedActivationZone(0x2, t7, (t10 - 1)));
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        break;
    case 0xFA:
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(CS_fn_eGetPrivilegedActivationZone(0x3, t7, (t10 - 1)));
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        break;
    }
    return t8;
}

int fn_p_GetComputationFrequency(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t26;
    register int t27;
    register int t30;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    switch (t1) {
    case 0xFC:
        t26 = *(int *)(((*(int *)(((int)stk + 0))) + 0x4));
        *(unsigned int *)(((int)stk + 4)) = t26;
        t27 = *(int *)((t26 + 0x0));
        t30 = 0x1;
        if (t27 != 0) {
            t30 = (unsigned char)(*(signed char *)((t27 + 0x10E)));
        }
        *(unsigned char *)((p_stValue + 0x0)) = t30;
        *(unsigned int *)((p_stValue + 0xC)) = 0x3;
        break;
    case 0xFB:
        *(unsigned char *)((p_stValue + 0x0)) = (FUN_8c0480a6((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14)))));
        *(unsigned int *)((p_stValue + 0xC)) = 0x3;
        break;
    case 0xFD:
        *(unsigned char *)((p_stValue + 0x0)) = 0x1;
        *(unsigned int *)((p_stValue + 0xC)) = 0x3;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        break;
    }
    return p_stTree;
}

int fn_p_ComputeJumpImpulsion(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t0;
    register int t4;
    register int t6;
    register int t9;
    register int t11;
    register int t14;
    register int t93;
    register float u23;
    register float u24;
    register float u25;
    register int t30;
    register int t31;
    register float u33;
    register float u62;
    register float u35;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u52;
    register float u55;
    register float u57;
    register float u44;
    register float u47;
    register float u48;
    register float u49;
    register float u21;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x34), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x4)) = t6;
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x34), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t11 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t11;
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t9 + 0x4)))))(a4, t9, (((int)stk + 0) + 0x34), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 64))) == 8) {
        u21 = (*(float *)(((int)stk + 52)));
    } else {
        u21 = (float)(*(int *)(((int)stk + 52)));
    }
    t93 = (((int)stk + 0) + 0x4);
    if (!(0.0f > u21)) {
        u23 = *(float *)(((int)stk + 36));
        u24 = *(float *)(((int)stk + 48));
        u25 = (u21 + u23);
        if (u24 > (u21 + u23)) {
            u25 = (u21 + u24);
        }
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = 0.0f;
        *(float *)(((int)stk + 24)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = 0.0f;
        FUN_8c05e6ea(a6, (((int)stk + 0) + 0x10));
        *(unsigned int *)((a6 + 0xC)) = 0x15;
        t30 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
        t93 = (((int)stk + 0) + 0x4);
        if (t30 != 0) {
            t31 = FUN_8c04a8b8(t30);
            t93 = (((int)stk + 0) + 0x4);
            if (t31 != 0) {
                u33 = (((struct o10_float *)(t31))->v);
                t93 = (((int)stk + 0) + 0x4);
                u62 = u25;
                if (u33 != 0.0f) {
                    u35 = ((u25 - (*(float *)(((int)stk + 48)))) * u33);
                    *(float *)(((int)stk + 24)) = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                    u36 = *(float *)(((int)stk + 36));
                    u37 = *(float *)(((int)stk + 48));
                    u38 = (-(u33 * 0.5f));
                    u39 = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                    u40 = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                    u41 = (u38 * (u37 - u36));
                    u42 = (u39 * u40);
                    u43 = (u41 * 4.0f);
                    t93 = (((int)stk + 0) + 0x4);
                    u52 = 0.0f;
                    u55 = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                    u57 = (u42 - u43);
                    if (0.0f > (u42 - u43)) {
                    } else {
                        u44 = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                        u44 = -u44;
                        u47 = (-(u33 * 0.5f));
                        *(float *)(((int)stk + 16)) = (((*(float *)(((int)stk + 28))) - (*(float *)(((int)stk + 40)))) / ((u44 - _builtin_sqrtf((u42 - u43))) / (u47 * (1.0f + 1.0f))));
                        u48 = *(float *)(((int)stk + 44));
                        u49 = *(float *)(((int)stk + 32));
                        *(float *)(((int)stk + 20)) = ((u49 - u48) / ((u44 - _builtin_sqrtf((u42 - u43))) / (u47 * (1.0f + 1.0f))));
                        t93 = (((int)stk + 0) + 0x10);
                        u52 = ((u49 - u48) / ((u44 - _builtin_sqrtf((u42 - u43))) / (u47 * (1.0f + 1.0f))));
                        u55 = ((u44 - _builtin_sqrtf((u42 - u43))) / (u47 * (1.0f + 1.0f)));
                        u57 = _builtin_sqrtf((u42 - u43));
                    }
                    u62 = _builtin_sqrtf((u35 * (1.0f + 1.0f)));
                }
            }
        }
    }
    FUN_8c05e6ea(a6, t93);
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return t14;
}

int fn_p_GetBooleanInArray(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t15;
    register int t17;
    register int t18;
    register int t20;
    register int t23;
    register int t24;
    register int t26;
    register int t28;
    int t30;
    register int t35;
    register int t38;
    register int t41;
    register int t74;
    register int t77;
    register int t4;
    register int t87;
    register int t65;
    register int t37;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    if ((unsigned char)(*(signed char *)((a5 + 0xB))) == 2) {
        t4 = (fn_p_stOperatorGetPerso(a4, (a5 + 0xC), (((int)stk + 0) + 0x4), a7));
    } else {
        *(unsigned int *)(((int)stk + 4)) = a4;
        t4 = a5;
    }
    t15 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC))) + 0x0));
    *(unsigned char *)(((int)stk + 8)) = (*(int *)((t4 + 0x0)));
    t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t4 + 0xC) + 0x4)))))(a4, (t4 + 0xC), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t18 = *(int *)((a6 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = ((t18 - 1) & 0x1F);
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    t20 = *(int *)(((int)stk + 0));
    if (t20 != 0xFE) {
        if (t20 != 0xFF) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
            t65 = t17;
        } else {
            t23 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t17 + 0x4)))))(a4, t17, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t24 = *(int *)((a6 + 0x0));
            *(unsigned int *)(((int)stk + 16)) = ((t24 - 1) & 0x1F);
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t18 - 1) >> 2) >> 2) >> 1) <= (unsigned int)((unsigned int)((unsigned int)((unsigned int)(t24 - 1) >> 2) >> 2) >> 1)) {
                t26 = ((unsigned int)((unsigned int)((unsigned int)(t18 - 1) >> 2) >> 2) >> 1);
                for (;;) {
                    t28 = FUN_8c07275c((*(signed char *)(((int)stk + 8))), t26, t15, a6);
                    if ((unsigned char)t28 == 1) {
                        t30 = *(int *)((a6 + 0x0));
                        t38 = 0x0;
                        if (t26 == ((unsigned int)((unsigned int)((unsigned int)(t18 - 1) >> 2) >> 2) >> 1)) {
                            t38 = (*(int *)(((int)stk + 12)));
                        }
                        t35 = 0x1F;
                        if (t26 == ((unsigned int)((unsigned int)((unsigned int)(t24 - 1) >> 2) >> 2) >> 1)) {
                            t35 = (*(int *)(((int)stk + 16)));
                        }
                        if ((unsigned int)t38 <= (unsigned int)t35) {
                            for (;;) {
                                t41 = (((int)0x1 << (int)t38) & t30) != 0;
                                t38 = (t38 + 0x1);
                                if (t41) {
                                    t37 = (*(int *)(((int)stk + 0)));
                                    t37 = (t37 + 0x1);
                                    *(unsigned int *)(((int)stk + 0)) = t37;
                                }
                                if ((unsigned int)t38 > (unsigned int)t35) {
                                    break;
                                }
                            }
                        }
                    }
                    t26 = (t26 + 0x1);
                    if ((unsigned int)t26 > (unsigned int)((unsigned int)((unsigned int)((unsigned int)(t24 - 1) >> 2) >> 2) >> 1)) {
                        break;
                    }
                }
            }
            *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)((a6 + 0xC)) = 0x6;
            t65 = t23;
        }
        t87 = t65;
    } else {
        t74 = FUN_8c07275c((*(signed char *)(((int)stk + 8))), ((unsigned int)((unsigned int)((unsigned int)(t18 - 1) >> 2) >> 2) >> 1), t15, a6);
        if ((unsigned char)t74 == 1) {
            t77 = 0x0;
            if ((((int)0x1 << (int)(*(int *)(((int)stk + 12)))) & (*(int *)((a6 + 0x0)))) != 0) {
                t77 = 0x1;
            }
            *(unsigned int *)((a6 + 0x0)) = t77;
            *(unsigned int *)((a6 + 0xC)) = 0x6;
        }
        t87 = t17;
    }
    return t87;
}

int fn_p_stGetLanguageText(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(int *)(((int)stk + 4));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = ((((((t3 << 2) + t3) << 2) << 1) + (*(int *)0x8C123CFC)) + 0x14);
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x9;
    return t2;
}

int fn_p_stTextToInt(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t3 = FUN_8c071ce0((((int)stk + 0) + 0x8));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c09cfe0(t3));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stOptionRecupererFunc(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t0;

    t0 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0x106) {
        if (t0 != 0x107) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            *(unsigned int *)((p_stValue + 0x0)) = (SND_fn_lGetVolumeLineSound(((((struct o0_int *)0x8C2D1068)->v))));
            *(unsigned int *)((p_stValue + 0xC)) = 0x6;
        }
    } else {
        *(unsigned int *)((p_stValue + 0x0)) = (SND_fn_lGetVolumeLineSound(((((struct o4_int *)0x8C2D1068)->v))));
        *(unsigned int *)((p_stValue + 0xC)) = 0x6;
    }
    return p_stTree;
}

int fn_p_stOptionSlotIsValid(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(FUN_8c0452a0((*(int *)((a6 + 0x0)))));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t1;
}

int fn_p_stGetNameResolution(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    FUN_8c07a7d0((*(int *)((a6 + 0x0))), 0x8C2DD0F4);
    *(unsigned int *)((a6 + 0x0)) = 0x8C2DD0F4;
    *(unsigned int *)((a6 + 0xC)) = 0x9;
    return t1;
}

int fn_p_stGetBrightness(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (FUN_8c07a9c0());
    *(unsigned int *)((p_stValue + 0xC)) = 0x6;
    return p_stTree;
}

int fn_p_stGetNbSlotsAvailable(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c04dd3c());
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t1;
}

int fn_p_stGetMSSoundValues(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t7;
    register int t24;
    register int t9;
    register int t16;

    *(unsigned int *)(((int)stk + 8)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t1 = *(int *)0x8C0C76FC;
    t2 = *(int *)((((*(int *)(((int)stk + 8))) - 12) + 0x0));
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x28));
    t24 = 0x0;
    if (t7 != 0) {
        if (t2 != 0x112) {
            if (t2 != 0x113) {
                fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                t24 = 0x0;
            } else {
                t9 = fn_xMSSoundGetBackGroundDistance(t7);
                t24 = (~((unsigned int)(~t9) >> 16));
                if ((int)t9 >= 0) {
                    t24 = ((unsigned int)t9 >> 16);
                }
            }
        } else {
            t16 = fn_xMSSoundGetSaturationDistance(t7);
            t24 = ((unsigned int)t16 >> 16);
            if ((int)t16 < 0) {
                t24 = (~((unsigned int)(~t16) >> 16));
            }
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t24;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stGetStdGameLimit(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t7;
    register int t41;

    *(unsigned int *)(((int)stk + 8)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t1 = *(int *)0x8C0C76FC;
    t2 = *(int *)((((*(int *)(((int)stk + 8))) - 12) + 0x0));
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4));
    t41 = 0x0;
    if (t7 != 0) {
        if (t2 != 0x114) {
            if (t2 != 0x115) {
                if (t2 != 0x116) {
                    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                    t41 = 0x0;
                } else {
                    t41 = (unsigned char)(*(signed char *)((t7 + 0x27)));
                }
            } else {
                t41 = (unsigned char)(*(signed char *)((t7 + 0x26)));
            }
        } else {
            t41 = (unsigned char)(*(signed char *)((t7 + 0x2F)));
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t41;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 8)));
}

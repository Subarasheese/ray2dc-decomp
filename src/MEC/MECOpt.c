struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o194_float { char p[0x194]; float v; };
struct o174_float { char p[0x174]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o1C_float { char p[0x1C]; float v; };

float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
float FUN_8c09cff8(float, float);
int MEC_fn_vAddTiltSpeed(int a4);
int MEC_fn_vAdjustScaleData(int a4, int a5, int a6, int a7);
int MEC_fn_vAdjustScaleVector(int, int);
int MEC_fn_vImposeRotation(int a4);
int MEC_fn_vInertia(int a4, int a5, int a6, float f4);
int MEC_fn_vInertiaCoeff(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int MEC_fn_vRoundVector(int, float);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vInvertMatrix();
int POS_fn_vRotatePositionAroundAxis(int, int, float);
int POS_fn_vRotateVector(int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
extern float _builtin_sqrtf(float);
float s_xConvertScaleFrameComp(int a4, float f4);

float s_xConvertScaleFrameComp(int _bFrameComp, float xValue)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = xValue;
    if (!(1.0f > xValue)) {
    } else {
        u1 = 0.0f;
        if (xValue > 0.0f) {
            u2 = ((1.0f - xValue) * (1.0f - xValue));
            u3 = ((1.0f - xValue) * (1.0f - xValue));
            u1 = (1.0f - ((u2 * u3)));
        }
        u0 = u1;
    }
    u1 = u0;
    if ((unsigned char)_bFrameComp != 0) {
        u2 = (((struct o0_float *)0x8C092160)->v);
        if (((*(float *)0x8C123BC4) + u2) > 0.0f) {
            u3 = ((*(float *)0x8C123BC4) + u2);
        } else {
            u3 = ((-(*(float *)0x8C123BC4)) + ((((struct o8_float *)0x8C092160)->v)));
        }
        u2 = u0;
        if (u3 > ((((struct oC_float *)0x8C092160)->v))) {
            u2 = (FUN_8c09cff8(u0, ((*(float *)0x8C123BC4) * ((((struct o10_float *)0x8C092160)->v)))));
        }
        u1 = u2;
    }
    return u1;
}

int MEC_fn_vInertiaCoeff(int p_stDynamic, int hMatrix, int hInvMatrix, float xDT, float xInertiaX, float xInertiaY, float xInertiaZ)
{
    int stk[19];
    register int t2;
    register float u32;
    register float u36;
    register float u37;
    register float u41;
    register float u43;
    register float u46;
    register float u51;

    *(float *)(((int)stk + 36)) = xInertiaX;
    *(float *)(((int)stk + 28)) = xInertiaY;
    *(float *)(((int)stk + 32)) = xInertiaZ;
    *(unsigned int *)(((int)stk + 24)) = hMatrix;
    FUN_8c05e612((((int)stk + 0) + 0x40), ((0xE0 + p_stDynamic) + 0x58), ((p_stDynamic + 0x78) + 0x58));
    t2 = *(int *)(((int)stk + 24));
    if (((*(int *)((p_stDynamic + 0xC))) & 0x800) != 0) {
        POS_fn_vInvertMatrix(hInvMatrix, t2);
        *(unsigned int *)((p_stDynamic + 0xC)) = ((*(int *)((p_stDynamic + 0xC))) & 0xFFFFF7FF);
    }
    *(float *)(((int)stk + 52)) = (xDT * ((((struct o3C_float *)(p_stDynamic))->v)));
    *(float *)(((int)stk + 56)) = (xDT * ((((struct o4_float *)((p_stDynamic + 0x3C)))->v)));
    *(float *)(((int)stk + 60)) = (xDT * ((((struct o8_float *)((p_stDynamic + 0x3C)))->v)));
    if (((*(int *)((p_stDynamic + 0xC))) & 16) == 0) {
        FUN_8c05e612((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x34), (0x1D4 + p_stDynamic));
    }
    POS_fn_vRotateVector((((int)stk + 0) + 0x40), hInvMatrix, (((int)stk + 0) + 0x40));
    POS_fn_vRotateVector((((int)stk + 0) + 0x34), hInvMatrix, (((int)stk + 0) + 0x34));
    (((struct o14_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 64)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 68)));
    (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 72)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 52)));
    (((struct o4_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 56)));
    *(float *)((((int)stk + 0) + 0x0)) = (*(float *)(((int)stk + 60)));
    u32 = *(float *)(((int)stk + 20));
    u36 = u32;
    u36 = u36 + (*(float *)(((int)stk + 36))) * (((*(float *)(((int)stk + 8))) - u32));
    *(float *)(((int)stk + 8)) = u36;
    u37 = *(float *)(((int)stk + 16));
    u41 = u37;
    u41 = u41 + (*(float *)(((int)stk + 28))) * (((*(float *)(((int)stk + 4))) - u37));
    *(float *)(((int)stk + 4)) = u41;
    u43 = *(float *)(((int)stk + 12));
    u46 = u43;
    u46 = u46 + (*(float *)(((int)stk + 32))) * (((*(float *)(((int)stk + 0))) - u43));
    *(float *)(((int)stk + 0)) = u46;
    *(float *)(((int)stk + 40)) = (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 44)) = (*(float *)(((int)stk + 4)));
    *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 0)));
    u51 = (((200.0f - (1.0f / xDT)) * 9.99999975e-05f) / 140.0f);
    POS_fn_vRotateVector((((int)stk + 0) + 0x28), (*(int *)(((int)stk + 24))), (((int)stk + 0) + 0x28));
    MEC_fn_vRoundVector((((int)stk + 0) + 0x28), ((((((1.0f / xDT) + -60.0f) * 9.99999997e-07f) / 140.0f)) + u51));
    return (FUN_8c05e5f4(((0xE0 + p_stDynamic) + 0x58), ((p_stDynamic + 0x78) + 0x58), (((int)stk + 0) + 0x28)));
}

int MEC_fn_vInertia(int p_stDynamic, int hMatrix, int hInvMatrix, float xDT)
{
    int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if (((*(int *)((p_stDynamic + 0x8))) & 0x400) != 0) {
        u0 = s_xConvertScaleFrameComp(0x1, ((((struct o174_float *)(p_stDynamic))->v)));
        u1 = s_xConvertScaleFrameComp(0x1, ((((struct o178_float *)(p_stDynamic))->v)));
        u2 = s_xConvertScaleFrameComp(0x1, ((((struct o17C_float *)(p_stDynamic))->v)));
        MEC_fn_vInertiaCoeff(p_stDynamic, hMatrix, hInvMatrix, xDT, u0, u1, u2);
    }
    t1 = *(int *)((p_stDynamic + 0x8));
    if (((t1 & 32) != 0) && (t0 = *(int *)((p_stDynamic + 0xC)), (t0 & 0x20000) != 0)) {
        u0 = s_xConvertScaleFrameComp(0x1, ((((struct o194_float *)(p_stDynamic))->v)));
        u1 = s_xConvertScaleFrameComp(0x0, ((((struct o188_float *)(p_stDynamic))->v)));
        u2 = s_xConvertScaleFrameComp(0x0, ((((struct o18C_float *)(p_stDynamic))->v)));
        u3 = s_xConvertScaleFrameComp(0x0, ((((struct o190_float *)(p_stDynamic))->v)));
        return MEC_fn_vInertiaCoeff(p_stDynamic, hMatrix, hInvMatrix, xDT, (u0 * u1), (u0 * u2), (u0 * u3));
    }
    return t1;
}

int MEC_fn_vAddTiltSpeed(int p_stDynamic)
{
    int stk[15];
    register float u0;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u16;
    register int t31;

    u0 = (((struct o204_float *)(p_stDynamic))->v);
    POS_fn_vGetRotationVector((p_stDynamic + 0x78), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14));
    POS_fn_vGetRotationVector((0xE0 + p_stDynamic), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4), ((int)stk + 0));
    u7 = (((struct o3C_float *)(p_stDynamic))->v);
    u8 = (((struct o40_float *)(p_stDynamic))->v);
    u9 = (((struct o44_float *)(p_stDynamic))->v);
    u10 = (u8 * u8);
    u10 = u10 + u7 * u7;
    u11 = u10;
    u11 = u11 + u9 * u9;
    u12 = ((FUN_8c05e55c((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))))) * ((((struct o200_float *)(p_stDynamic))->v)));
    u13 = (((struct o20C_float *)(p_stDynamic))->v);
    u14 = ((u12 * _builtin_sqrtf(u11)) / 10.0f);
    u16 = (u13 * u0);
    u16 = u16 + u14 * ((1.0f - u0));
    t31 = 0x20C;
    if ((u16 - u13) != 0.0f) {
        (((struct o20C_float *)(p_stDynamic))->v) = u16;
        *(float *)(((int)stk + 36)) = 0.0f;
        *(float *)(((int)stk + 40)) = 1.0f;
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 24)) = (((((struct o208_float *)(p_stDynamic))->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
        *(float *)(((int)stk + 28)) = (((((struct o208_float *)(p_stDynamic))->v)) * ((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
        *(float *)(((int)stk + 32)) = (((((struct o208_float *)(p_stDynamic))->v)) * ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
        FUN_8c05e6ea((((int)stk + 0) + 0x30), ((0xE0 + p_stDynamic) + 0x58));
        FUN_8c05e6ea(((0xE0 + p_stDynamic) + 0x58), (((int)stk + 0) + 0x18));
        POS_fn_vRotatePositionAroundAxis((0xE0 + p_stDynamic), (((int)stk + 0) + 0x24), (u16 - u13));
        FUN_8c05e612((((int)stk + 0) + 0x24), ((0xE0 + p_stDynamic) + 0x58), (((int)stk + 0) + 0x18));
        t31 = (FUN_8c05e5f4(((0xE0 + p_stDynamic) + 0x58), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24)));
    }
    return t31;
}

int MEC_fn_vImposeRotation(int p_stDynamic)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = (0xE0 + p_stDynamic);
    *(float *)(((int)stk + 28)) = ((((struct o148_float *)(p_stDynamic))->v));
    *(float *)(((int)stk + 32)) = ((((struct o4_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 36)) = ((((struct o8_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 16)) = ((((struct oC_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 20)) = ((((struct o10_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 24)) = ((((struct o14_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 4)) = ((((struct o18_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 8)) = ((((struct o1C_float *)((p_stDynamic + 0x148)))->v));
    *(float *)(((int)stk + 12)) = ((((struct o20_float *)((p_stDynamic + 0x148)))->v));
    return (POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}

int MEC_fn_vAdjustScaleData(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = (0xE0 + a4);
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0x78);
    if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
        POS_fn_vInvertMatrix(a6, a5, a6, a7);
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
    }
    t10 = *(int *)(((int)stk + 0));
    t11 = *(int *)(((int)stk + 4));
    FUN_8c05e612((((int)stk + 0) + 0x8), (t10 + 0x58), (t11 + 0x58));
    POS_fn_vRotateVector((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    MEC_fn_vAdjustScaleVector(a4, (((int)stk + 0) + 0x8));
    POS_fn_vRotateVector((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    FUN_8c05e5f4((t10 + 0x58), (t11 + 0x58), (((int)stk + 0) + 0x8));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), (a4 + 0x24));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    MEC_fn_vAdjustScaleVector(a4, (((int)stk + 0) + 0x8));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    FUN_8c05e6ea((a4 + 0x24), (((int)stk + 0) + 0x8));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), (a4 + 0x30));
    if (((*(int *)((a4 + 0x8))) & 0x8000) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    MEC_fn_vAdjustScaleVector(a4, (((int)stk + 0) + 0x8));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    FUN_8c05e6ea((a4 + 0x30), (((int)stk + 0) + 0x8));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), (0x1B0 + a4));
    if (((*(int *)((a4 + 0x8))) & 0x10000) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    MEC_fn_vAdjustScaleVector(a4, (((int)stk + 0) + 0x8));
    if ((0x4000 & (*(int *)((a4 + 0x8)))) != 0) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    return (FUN_8c05e6ea((0x1B0 + a4), (((int)stk + 0) + 0x8)));
}

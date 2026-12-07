int FUN_0c187a88(int, int, int);
int FUN_8c05689e(int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
float FUN_8c0686fc(float);
int FUN_8c092f20(int, int);
int FUN_8c092fa6(int, int);
int FUN_8c093060(int);
int MEC_fn_lComputeCall(int a4, int a5, float f4, float f5);
int MEC_fn_vBaseManager(int a4, int a5, float f4);
int MEC_fn_vBaseObstacleManagement(int, int, float);
extern int MEC_fn_vGroundObstacleManagement();
int MEC_fn_vWalkManager(int a4, int a5, int a6, int a7, float f4);
int MEC_vTurnAroundZAxis(int a4, float f4);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vRotatePositionAroundAxis(int, int, float);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
extern float _builtin_sqrtf(float);
float cos(float);

int MEC_fn_lComputeCall(int p_stDynamic, int hSupObj, float xDT, float xCoef)
{
    int stk[6];
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u10;
    register float u11;
    register float u12;
    register float u23;
    register int t24;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register int t28;
    register float u31;
    float s1;
    float s2;

    *(unsigned int *)(((int)stk + 8)) = hSupObj;
    *(float *)(((int)stk + 4)) = xDT;
    *(float *)(((int)stk + 0)) = xCoef;
    FUN_8c05e612((((int)stk + 0) + 0xC), ((0xE0 + p_stDynamic) + 0x58), ((p_stDynamic + 0x78) + 0x58));
    t2 = FUN_8c05689e((*(int *)(((int)stk + 8))));
    if ((t2 & 0x80000000) == 0x80000000) {
        u3 = *(float *)(((int)stk + 12));
        u4 = *(float *)(((int)stk + 16));
        u5 = *(float *)(((int)stk + 20));
        u6 = (u4 * u4);
        u6 = u6 + u3 * u3;
        u7 = u6;
        u7 = u7 + u5 * u5;
        u10 = 1.0f;
        s1 = _builtin_sqrtf(u7);
        u10 = u10 + (*(float *)(((int)stk + 0))) * ((s1 / 0.899999976f));
        t28 = (int)u10;
        u31 = (s1 / 0.899999976f);
    } else {
        u11 = *(float *)(((int)stk + 4));
        u12 = *(float *)0x8C123BC4;
        t28 = 0x1;
        u23 = ((u11 / u12) + 0.5f);
        t24 = 0;
        if ((int)(int)((u11 / u12) + 0.5f) > (int)0x4) {
            u13 = *(float *)(((int)stk + 16));
            u14 = *(float *)(((int)stk + 12));
            u15 = (u13 * u13);
            u15 = u15 + u14 * u14;
            u16 = *(float *)(((int)stk + 20));
            u17 = u15;
            u17 = u17 + u16 * u16;
            t28 = 0x1;
            s2 = _builtin_sqrtf(u17);
            if (s2 > 0.5f) {
                t28 = 0x2;
            }
            u23 = s2;
            t24 = ((s2 > 0.5f));
        } else {
            t24 = (0);
        }
        u31 = u23;
    }
    return t28;
}

int MEC_fn_vBaseManager(int p_stDynamic, int hSupObj, float xDT)
{
    register int t3;
    register int t6;
    float u1;

    if ((((*(int *)((p_stDynamic + 0xC))) & 0x4000000) == 0) && (u1 = *(float *)0x8C0C8F04, u1 != 0.0f)) {
        t3 = MEC_fn_lComputeCall(p_stDynamic, hSupObj, xDT, (*(float *)0x8C0C8F04));
        FUN_8c092f20(p_stDynamic, t3);
        MEC_fn_vBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
        if ((int)0x1 < (int)t3) {
            t6 = 0x1;
            for (;;) {
                FUN_8c093060(p_stDynamic);
                MEC_fn_vBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
                t6 = (t6 + 0x1);
                if ((int)t6 >= (int)t3) {
                    break;
                }
            }
        }
        return FUN_8c092fa6(p_stDynamic, t3);
    }
    return (MEC_fn_vBaseObstacleManagement(p_stDynamic, hSupObj, xDT));
}

int MEC_fn_vWalkManager(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    float u0;

    if ((((*(int *)((a4 + 0xC))) & 0x4000000) == 0) && (u0 = *(float *)0x8C0C8F08, u0 != 0.0f)) {
        t0 = MEC_fn_lComputeCall(a4, a5, f4, (*(float *)0x8C0C8F08));
        FUN_8c092f20(a4, t0);
        t1 = ((int (*)(int, int, float))(MEC_fn_vGroundObstacleManagement))(a4, a5, f4);
        if ((int)0x1 < (int)t0) {
            t1 = 0x1;
            for (;;) {
                *(unsigned int *)0x8C0CBDB8 = 0x0;
                FUN_8c093060(a4);
                t2 = ((int (*)(int, int, float))(MEC_fn_vGroundObstacleManagement))(a4, a5, f4);
                t1 = (t1 + 0x1);
                if ((int)t1 >= (int)t0) {
                    break;
                }
            }
        }
        return FUN_8c092fa6(a4, t0);
    }
    return (((int (*)(int, int, int, int, float))(MEC_fn_vGroundObstacleManagement))(a4, a5, a6, a7, f4));
}

int MEC_vTurnAroundZAxis(int p_stDynamic, float xAngle)
{
    int stk[41];
    register int t0;
    register int t20;
    register float t4;
    register float t5;

    t0 = *(int *)((p_stDynamic + 0xC));
    t20 = t0;
    if (((t0 & 128) == 0) && (xAngle != 0.0f)) {
        if (((*(int *)((p_stDynamic + 0x8))) & 8) != 0) {
            t4 = cos(xAngle);
            t5 = FUN_8c0686fc(xAngle);
            FUN_8c05e6ea((0x8C + ((int)stk + 0)), ((0xE0 + p_stDynamic) + 0x58));
            FUN_0c187a88(((int)stk + 0), (*(int *)0x8C129430), 0x68);
            *(float *)(((int)stk + 128)) = t4;
            *(float *)(((int)stk + 132)) = t5;
            *(float *)(((int)stk + 136)) = 0.0f;
            *(float *)(((int)stk + 116)) = (-t5);
            *(float *)(((int)stk + 120)) = t4;
            *(float *)(((int)stk + 124)) = 0.0f;
            *(float *)(((int)stk + 104)) = 0.0f;
            *(float *)(((int)stk + 108)) = 0.0f;
            *(float *)(((int)stk + 112)) = 1.0f;
            POS_fn_vSetRotationMatrix(((int)stk + 0), (0x80 + ((int)stk + 0)), (((int)stk + 0) + 0x74), (((int)stk + 0) + 0x68));
            POS_fn_vMulMatrixMatrix((0xE0 + p_stDynamic), ((int)stk + 0), (0xE0 + p_stDynamic), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
            t20 = (POS_fn_vSetTranslationVector((0xE0 + p_stDynamic), (0x8C + ((int)stk + 0))));
        } else {
            FUN_8c05e6ea((0x8C + ((int)stk + 0)), ((0xE0 + p_stDynamic) + 0x58));
            *(float *)(((int)stk + 152)) = 0.0f;
            *(float *)(((int)stk + 156)) = 0.0f;
            *(float *)(((int)stk + 160)) = -1.0f;
            POS_fn_vRotatePositionAroundAxis((0xE0 + p_stDynamic), (0x98 + ((int)stk + 0)), xAngle);
            t20 = (POS_fn_vSetTranslationVector((0xE0 + p_stDynamic), (0x8C + ((int)stk + 0))));
        }
    }
    return t20;
}

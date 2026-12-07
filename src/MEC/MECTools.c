struct o184_float { char p[0x184]; float v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o16C_uchar { char p[0x16C]; unsigned char v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o174_float { char p[0x174]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o50_float { char p[0x50]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o210_float { char p[0x210]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o1A4_float { char p[0x1A4]; float v; };
struct o1A8_float { char p[0x1A8]; float v; };
struct o194_float { char p[0x194]; float v; };
struct o1AC_float { char p[0x1AC]; float v; };

int DNM_fn_vDynamicsInitDefault(int a4);
int DNM_fn_vInitBaseMechanic(int a4);
int DNM_fn_vInitDynamic(int a4, int a5);
int DNM_p_stReportDefaultInit(int);
int FUN_8c05689e(int);
int FUN_8c05a402(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int MEC_fn_bCanCrashActor(int a4);
int MEC_fn_bCeilObstacle(int a4, int a5);
int MEC_fn_bIsEqualMatrix(int a4, int a5);
int MEC_fn_bIsEqualRotationMatrix(int a4, int a5);
int MEC_fn_bIsEqualTransformMatrix(int, int);
int MEC_fn_hGetFatherActor(int);
int MEC_fn_vAdjustScaleVector(int a4, int a5);
float MEC_fn_vComputeCollisionTranslation(int a4, int a5, int a6, int a7);
int MEC_fn_vComputeSpeed(int a4, float f4);
int MEC_fn_vComputeStream(int a4, int a5, int a6, float f4);
int MEC_fn_vCorrectMatrix(int a4, int a5);
float MEC_fn_vDeleteBaseBackFace(int a4, int a5, int a6);
float MEC_fn_vDeleteClimbBackFace(int a4, int a5, int a6, int a7, float f4, float f5);
float MEC_fn_vDeleteGiBackFace(int a4, int a5, int a6, int a7, float f4);
void MEC_fn_vDeleteHangingObstacle(int a4, int a5, int a6);
int MEC_fn_vDeleteNoCollidedGroundFace(int a4, int a5, int a6);
int MEC_fn_vDeleteNullTranslationObstacle(int a4, int a5, int a6);
int MEC_fn_vRoundVector(int a4, float f4);
float MEC_fn_xGetRebound(int a4, int a5, float f4);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTransformMatrix(int, int, int, int);
int POS_fn_vNormalizeMatrix(int);
int POS_fn_vSetScaleMatrix(int, int, int, int);
extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int DNM_fn_vDynamicsInitDefault(int _p_stDynamic)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0686b8(0x8C2E8700, 0x0, 0x274);
    *(unsigned int *)((_p_stDynamic + 0x8)) = 0x0;
    t0 = *(int *)((_p_stDynamic + 0xC));
    *(unsigned int *)((_p_stDynamic + 0xC)) = (t0 & 0x4400F);
    t1 = 0x0;
    if ((((t0 & 0x4400F) & 0x4000) == 0) && (0x0 == 0)) {
    } else {
        t2 = (((struct o170_int *)(_p_stDynamic))->v);
        DNM_p_stReportDefaultInit(t2);
        t1 = t2;
    }
    t2 = *(int *)((_p_stDynamic + 0xC));
    if ((t2 & 4) != 0) {
        FUN_8c0686b8(_p_stDynamic, 0x0, 0x380);
    } else {
        t3 = 0x174;
        if ((t2 & 2) != 0) {
            t3 = 0x1FC;
        }
        FUN_8c0686b8(_p_stDynamic, 0x0, t3);
    }
    *(unsigned int *)((_p_stDynamic + 0xC)) = (t0 & 0x4400F);
    if (t1 != 0) {
        (((struct o170_uint *)(_p_stDynamic))->v) = t1;
    }
    *(unsigned int *)((_p_stDynamic + 0xC)) = ((*(int *)((_p_stDynamic + 0xC))) | 0x80);
    (((struct o16C_uchar *)(_p_stDynamic))->v) = 0x1;
    if (((*(int *)((_p_stDynamic + 0xC))) & 2) != 0) {
        (((struct o184_float *)(_p_stDynamic))->v) = 1.0f;
    }
    if (((*(int *)((_p_stDynamic + 0xC))) & 4) != 0) {
        (((struct o2A8_uint *)(_p_stDynamic))->v) = 0x0;
    }
    return (FUN_8c0686b8(0x8C2E8700, 0x0, 0x274));
}

int DNM_fn_vInitBaseMechanic(int _p_stDynamic)
{
    return DNM_fn_vDynamicsInitDefault(_p_stDynamic);
}

int DNM_fn_vInitDynamic(int p_stDynamic, int hIdCard)
{
    register int t0;
    register float u0;
    register float u1;

    if (((*(int *)((hIdCard + 0x4))) & 0x1) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x1);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFFE);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x2) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x2);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFFD);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x4) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x4);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFFB);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x8) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x8);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFF7);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x10) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x10);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFEF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x20) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x20);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFDF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x40) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x40);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFFBF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x80) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0xC))) | 0x100);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0xC))) & 0xFFFFFEFF);
    }
    *(unsigned int *)((p_stDynamic + 0xC)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x100) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0xC))) | 0x200);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0xC))) & 0xFFFFFDFF);
    }
    *(unsigned int *)((p_stDynamic + 0xC)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x20000) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0xC))) | 0x100000);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0xC))) & 0xFFEFFFFF);
    }
    *(unsigned int *)((p_stDynamic + 0xC)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x200) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x80);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFF7F);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x400) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x100);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFEFF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x800) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x200);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFDFF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x1000) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x400);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFFBFF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x2000) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x800);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFF7FF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x4000) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x1000);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFEFFF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    if (((*(int *)((hIdCard + 0x4))) & 0x8000) != 0) {
        t0 = ((*(int *)((p_stDynamic + 0x8))) | 0x2000);
    } else {
        t0 = ((*(int *)((p_stDynamic + 0x8))) & 0xFFFFDFFF);
    }
    *(unsigned int *)((p_stDynamic + 0x8)) = t0;
    (((struct o10_float *)(p_stDynamic))->v) = ((((struct o8_float *)(hIdCard))->v));
    (((struct o14_float *)(p_stDynamic))->v) = ((((struct o14_float *)(hIdCard))->v));
    *(unsigned int *)((p_stDynamic + 0xC)) = ((*(int *)((p_stDynamic + 0xC))) | 0x10);
    *(unsigned int *)((p_stDynamic + 0xC)) = ((*(int *)((p_stDynamic + 0xC))) & 0xFFDFFFFF);
    *(unsigned int *)((p_stDynamic + 0xC)) = ((*(int *)((p_stDynamic + 0xC))) & 0xFDFFFFFF);
    u0 = (((struct o14_float *)(p_stDynamic))->v);
    u1 = 1.0f;
    u1 = u1 + u0 * u0;
    (((struct o18_float *)(p_stDynamic))->v) = _builtin_sqrtf((1.0f / u1));
    if ((0x2 & (*(int *)((p_stDynamic + 0xC)))) != 0) {
        (((struct o1C_float *)(p_stDynamic))->v) = ((((struct oC_float *)(hIdCard))->v));
        (((struct o20_float *)(p_stDynamic))->v) = ((((struct o10_float *)(hIdCard))->v));
        (((struct o174_float *)(p_stDynamic))->v) = ((((struct o18_float *)(hIdCard))->v));
        (((struct o178_float *)(p_stDynamic))->v) = ((((struct o1C_float *)(hIdCard))->v));
        (((struct o17C_float *)(p_stDynamic))->v) = ((((struct o20_float *)(hIdCard))->v));
        FUN_8c05e6ea((0x198 + p_stDynamic), (hIdCard + 0x30));
        t0 = (FUN_8c05e6ea((p_stDynamic + 0x1C8), ((0xE0 + p_stDynamic) + 0x58)));
    } else {
        t0 = 0x18;
        if ((0x4 & (*(int *)((p_stDynamic + 0xC)))) != 0) {
            (((struct o200_float *)(p_stDynamic))->v) = ((((struct o24_float *)(hIdCard))->v));
            (((struct o204_float *)(p_stDynamic))->v) = ((((struct o28_float *)(hIdCard))->v));
            (((struct o208_float *)(p_stDynamic))->v) = ((((struct o2C_float *)(hIdCard))->v));
            t0 = 0x208;
        }
        _builtin_sqrtf((1.0f / u1));
        _builtin_sqrtf((1.0f / u1));
    }
    return t0;
}

int MEC_fn_bCeilObstacle(int p_stDynamic, int p_stObstacle)
{
    int stk[4];
    register float t0;

    *(unsigned int *)(((int)stk + 0)) = p_stDynamic;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    t0 = FUN_8c05e55c((p_stObstacle + 0x4), (((int)stk + 0) + 0x4));
    return ((((-((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v))) > t0)) ? 1 : 0);
}

int MEC_fn_bCanCrashActor(int p_stCollideObstacle)
{
    register int t0;
    register int t1;

    t0 = *(int *)((p_stCollideObstacle + 0x24));
    if (t0 == 0) {
        return 0x0;
    }
    t1 = MEC_fn_hGetFatherActor(t0);
    t0 = FUN_8c05689e(t1);
    return (((((t0 & 0x40) == 64)) ? 1 : 0) ^ 0x1);
}

float MEC_fn_xGetRebound(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    u0 = 0.0f;
    if (a5 == 0) {
    } else {
        t2 = *(int *)((a5 + 0x20));
        t3 = 0x0;
        if (t2 != 0) {
            t3 = (FUN_8c05a402(t2));
        }
        u1 = 0.0f;
        if (t2 != 0) {
            t4 = 0x0;
            if (((*(int *)((t2 + 0xC))) != -1) && (t0 = *(int *)((t2 + 0xC)), t1 = *(short *)((t0 + 0x2)), ((unsigned short)t1 & 0x2) == 2)) {
                t4 = 0x1;
            }
            u2 = 0.0f;
            if ((unsigned char)t4 != 0) {
                u2 = 1.0f;
            }
            u1 = u2;
        }
        u2 = u1;
        if (t3 != 0) {
            u2 = ((((struct o5C_float *)(a5))->v));
        }
        u1 = u2;
        if (((*(int *)((a4 + 0x8))) & 128) != 0) {
            u1 = ((((struct o20_float *)(a4))->v));
        }
        u0 = u1;
    }
    return u0;
}

float MEC_fn_vComputeCollisionTranslation(int a4, int a5, int a6, int a7)
{
    int stk[5];

    register int R3;
    register float F0;
    register float F2;
    register float F3;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_0 = (v0_2);
    v0_1 = (0x0);
    L_8C091324:;
    if (((int)v0_1 < (int)(*(int *)(((int)stk + 4))))) goto L_8C091240;
    return F0;
    L_8C091240:;
    v0_4 = *(int *)(((int)stk + 0));
    v0_3 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_4)))->v);
    v0_2 = (v0_3);
    v0_2 = (((v0_1 * 0x68) + v0_4));
    if (((unsigned char)(-((((v0_3 == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C091322;
    w0_1 = *(float *)((v0_2 + 0x0));
    w0_0 = (1.0f);
    w0_2 = (w0_1);
    if ((!(w0_1 > 1.0f))) goto L_8C0912EE;
    *(float *)((v0_2 + 0x0)) = w0_0;
    w0_1 = (((struct o3C_float *)(v0_2))->v);
    w0_2 = (((struct o40_float *)(v0_2))->v);
    w0_0 = (((struct o44_float *)(v0_2))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_0 = iaFsrra(w0_1);
    *(float *)(((int)stk + 8)) = (w0_0 * ((((struct o3C_float *)(v0_2))->v)));
    *(float *)(((int)stk + 12)) = (w0_0 * ((((struct o40_float *)(v0_2))->v)));
    *(float *)(((int)stk + 16)) = (w0_0 * ((((struct o44_float *)(v0_2))->v)));
    *(float *)(((int)stk + 8)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 16))));
    FUN_8c05e5f4((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x8), (v0_2 + 0x48));
    v0_2 = ((FUN_8c05e6ea((v0_2 + 0x10), (((int)stk + 0) + 0x8))));
    v0_2 = (0x8C05E6EA);
    L_8C091322:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C091324;
    L_8C0912EE:;
    if ((0.0f > w0_2)) goto L_8C091322;
    (((struct o30_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * (*(float *)((v0_0 + 0x0))));
    (((struct o34_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * ((((struct o4_float *)(v0_0))->v)));
    w0_1 = (((struct o8_float *)(v0_0))->v);
    (((struct o38_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * w0_1);
    v0_2 = (0x38);
    w0_0 = (w0_1);
    goto L_8C091322;
}

int MEC_fn_vComputeSpeed(int p_stDynamic, float xDT)
{
    int stk[3];

    FUN_8c05e612(((int)stk + 0), ((0xE0 + p_stDynamic) + 0x58), ((p_stDynamic + 0x78) + 0x58));
    *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) / xDT);
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) / xDT);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) / xDT);
    return (FUN_8c05e6ea((p_stDynamic + 0x3C), ((int)stk + 0)));
}

int MEC_fn_vCorrectMatrix(int p_stDynamic, int hMatrix)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = hMatrix;
    POS_fn_vNormalizeMatrix(hMatrix);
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

int MEC_fn_bIsEqualMatrix(int hMatrix1, int hMatrix2)
{
    register int t9;
    register int t6;
    register float u2;
    register float u3;
    float u4;
    register float u5;

    t9 = 0x0;
    if ((((((struct o58_float *)(hMatrix1))->v)) == ((((struct o58_float *)(hMatrix2))->v))) && ((u2 = (((struct o4_float *)((hMatrix1 + 0x58)))->v), u3 = (((struct o4_float *)((hMatrix2 + 0x58)))->v), u2 == u3) && (u4 = (((struct o8_float *)((hMatrix1 + 0x58)))->v), u5 = (((struct o8_float *)((hMatrix2 + 0x58)))->v), u4 == u5))) {
        t6 = MEC_fn_bIsEqualTransformMatrix(hMatrix1, hMatrix2);
        t9 = 0x0;
        if ((unsigned char)t6 != 0) {
            t9 = 0x1;
        }
    }
    return t9;
}

int MEC_fn_bIsEqualRotationMatrix(int hMatrix1, int hMatrix2)
{
    int stk[7];
    register int t7;
    register int t8;
    register float u9;
    register float u10;
    register int t11;
    register int t12;
    register float u13;
    register float u14;
    register int t15;
    register int t16;
    register float u17;
    register float u18;
    register int t19;
    register int t20;
    register float u21;
    register float u22;
    register int t23;
    register int t24;
    register float u25;
    register float u26;
    register int t27;
    register int t28;
    register float u29;
    register float u30;
    register int t31;
    register int t32;
    register float u33;
    register float u34;
    int t35;
    register int t36;
    register float u37;
    register float u38;

    *(unsigned int *)(((int)stk + 24)) = hMatrix2;
    POS_fn_vGetRotationVector(hMatrix1, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14));
    POS_fn_vGetRotationVector((*(int *)(((int)stk + 24))), ((int)stk + 0), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0xC));
    if (((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) == (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)))) && ((t7 = *(int *)(((int)stk + 0)), t8 = *(int *)(((int)stk + 4)), u9 = (((struct o4_float *)(t7))->v), u10 = (((struct o4_float *)(t8))->v), u10 == u9) && ((t11 = *(int *)(((int)stk + 0)), t12 = *(int *)(((int)stk + 4)), u13 = (((struct o8_float *)(t11))->v), u14 = (((struct o8_float *)(t12))->v), u14 == u13) && ((t15 = *(int *)(((int)stk + 8)), t16 = *(int *)(((int)stk + 16)), u17 = *(float *)((t15 + 0x0)), u18 = *(float *)((t16 + 0x0)), u18 == u17) && ((t19 = *(int *)(((int)stk + 8)), t20 = *(int *)(((int)stk + 16)), u21 = (((struct o4_float *)(t19))->v), u22 = (((struct o4_float *)(t20))->v), u22 == u21) && ((t23 = *(int *)(((int)stk + 8)), t24 = *(int *)(((int)stk + 16)), u25 = (((struct o8_float *)(t23))->v), u26 = (((struct o8_float *)(t24))->v), u26 == u25) && ((t27 = *(int *)(((int)stk + 12)), t28 = *(int *)(((int)stk + 20)), u29 = *(float *)((t27 + 0x0)), u30 = *(float *)((t28 + 0x0)), u30 == u29) && ((t31 = *(int *)(((int)stk + 12)), t32 = *(int *)(((int)stk + 20)), u33 = (((struct o4_float *)(t31))->v), u34 = (((struct o4_float *)(t32))->v), u34 == u33) && (t35 = *(int *)(((int)stk + 12)), t36 = *(int *)(((int)stk + 20)), u37 = (((struct o8_float *)(t35))->v), u38 = (((struct o8_float *)(t36))->v), u38 == u37))))))))) {
        return 0x1;
    }
    return 0x0;
}

int MEC_fn_bIsEqualTransformMatrix(int hMatrix1, int hMatrix2)
{
    int stk[19];
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    float u19;
    register float u20;

    *(unsigned int *)(((int)stk + 0)) = hMatrix2;
    POS_fn_vGetTransformMatrix(hMatrix1, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    POS_fn_vGetTransformMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    if (((*(float *)(((int)stk + 64))) == (*(float *)(((int)stk + 28)))) && ((u5 = *(float *)(((int)stk + 32)), u6 = *(float *)(((int)stk + 68)), u6 == u5) && ((u7 = *(float *)(((int)stk + 36)), u8 = *(float *)(((int)stk + 72)), u8 == u7) && ((u9 = *(float *)(((int)stk + 16)), u10 = *(float *)(((int)stk + 52)), u10 == u9) && ((u11 = *(float *)(((int)stk + 20)), u12 = *(float *)(((int)stk + 56)), u12 == u11) && ((u13 = *(float *)(((int)stk + 24)), u14 = *(float *)(((int)stk + 60)), u14 == u13) && ((u15 = *(float *)(((int)stk + 4)), u16 = *(float *)(((int)stk + 40)), u16 == u15) && ((u17 = *(float *)(((int)stk + 8)), u18 = *(float *)(((int)stk + 44)), u18 == u17) && (u19 = *(float *)(((int)stk + 12)), u20 = *(float *)(((int)stk + 48)), u20 == u19))))))))) {
        return 0x1;
    }
    return 0x0;
}

int MEC_fn_vAdjustScaleVector(int p_stDynamic, int p_stVector)
{
    *(float *)((p_stVector + 0x0)) = ((*(float *)((p_stVector + 0x0))) * ((((struct o48_float *)(p_stDynamic))->v)));
    (((struct o4_float *)(p_stVector))->v) = (((((struct o4_float *)(p_stVector))->v)) * ((((struct o4C_float *)(p_stDynamic))->v)));
    (((struct o8_float *)(p_stVector))->v) = (((((struct o8_float *)(p_stVector))->v)) * ((((struct o50_float *)(p_stDynamic))->v)));
    return 0x8;
}

int MEC_fn_vRoundVector(int p_stVector, float xEpsilon)
{
    *(float *)((p_stVector + 0x0)) = ((float)(int)((*(float *)((p_stVector + 0x0))) / xEpsilon) * xEpsilon);
    (((struct o4_float *)(p_stVector))->v) = ((float)(int)(((((struct o4_float *)(p_stVector))->v)) / xEpsilon) * xEpsilon);
    (((struct o8_float *)(p_stVector))->v) = ((float)(int)(((((struct o8_float *)(p_stVector))->v)) / xEpsilon) * xEpsilon);
    return 0x8;
}

float MEC_fn_vDeleteGiBackFace(int a4, int a5, int a6, int a7, float f4)
{
    int stk[7];

    register float F0;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    v0_4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 1.0f;
    v0_4 = (0x18);
    v0_0 = (v0_0);
    v0_1 = (0x0);
    L_8C0924B6:;
    if (((int)v0_1 < (int)(*(int *)(((int)stk + 8))))) goto L_8C092404;
    return F0;
    L_8C092404:;
    v0_2 = *(int *)(((int)stk + 12));
    v0_3 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_2)))->v);
    v0_4 = (v0_3);
    v0_2 = (((v0_1 * 0x68) + v0_2));
    if (((unsigned char)(-((((v0_3 == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C0924B4;
    v0_3 = *(int *)((v0_2 + 0x20));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_5 = *(int *)((v0_3 + 0xC));
    v0_3 = (0x8C05E55C);
    v0_3 = (0x63);
    v0_4 = (v0_5);
    if ((v0_5 == -1)) goto L_8C09243E;
    if ((((unsigned short)(*(short *)((v0_4 + 0x2))) & 0x20) != 32)) goto L_8C09243E;
    v0_5 = (0x1);
    L_8C092440:;
    if (((unsigned char)v0_5 == 0)) goto L_8C09247C;
    if ((v0_4 == -1)) goto L_8C09245C;
    if ((((unsigned short)(*(short *)((v0_4 + 0x2))) & 0x8000) != 0x8000)) goto L_8C09245C;
    v0_4 = (0x1);
    L_8C09245E:;
    if (((unsigned char)v0_4 != 0)) goto L_8C09247C;
    w0_1 = FUN_8c05e55c((v0_2 + 0x4), (((int)stk + 0) + 0x10));
    F0 = (w0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C0924B4;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    L_8C0924B4:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C0924B6;
    L_8C09247C:;
    v0_4 = (unsigned char)(MEC_fn_bCeilObstacle(v0_0, v0_2)) == 0;
    if (v0_4) goto L_8C092490;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    goto L_8C0924B4;
    L_8C092490:;
    v0_5 = FUN_8c090d60(v0_0, (v0_2 + 0x4));
    v0_4 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C0924B4;
    w0_1 = FUN_8c05e55c((v0_2 + 0x4), (*(int *)(((int)stk + 4))));
    F0 = (w0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C0924B4;
    (((struct o2E_ushort *)(v0_2))->v) = v0_3;
    v0_4 = (0x2E);
    goto L_8C0924B4;
    L_8C09245C:;
    v0_4 = (0x0);
    goto L_8C09245E;
    L_8C09243E:;
    v0_5 = (0x0);
    goto L_8C092440;
}

float MEC_fn_vDeleteClimbBackFace(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[8];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register float u11;
    register float u12;
    register int t57;
    register int t58;
    register int t60;
    register int t28;
    register int t0;
    register int t1;
    register int t6;
    register int t8;
    register int t9;
    register float u10;
    register int t61;
    register int t62;
    register int t63;
    int t23;
    register int t24;
    int t26;
    register int t27;

    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 28)) = a7;
    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = a7;
    t7 = 0x0;
    u11 = f4;
    u12 = f5;
    for (;;) {
        if ((int)t7 >= (int)(*(int *)(((int)stk + 24)))) {
            break;
        }
        t2 = 0x68;
        t0 = 0x2E;
        t9 = (t7 * t2);
        t9 = (t9 + (*(int *)(((int)stk + 16))));
        t0 = (*(short *)((t9 + t0)));
        t2 = (((t0 == 99)) ? 1 : 0);
        t2 = (t2 - 1);
        t2 = (-t2);
        t2 = (unsigned char)t2;
        t57 = t6;
        t58 = t1;
        t60 = t2;
        if (t2 != 0) {
            t5 = ((int)stk + 0);
            t2 = (*(int *)(((int)stk + 20)));
            t4 = ((int)stk + 0);
            t8 = 0x8C015EA8;
            t3 = ((int)stk + 0);
            t2 = (t2 + 0xE0);
            t5 = (t5 + 0xC);
            t3 = (t3 + 0x8);
            t0 = (POS_fn_vGetRotationVector(t2, t3, t4, t5));
            t3 = (*(int *)(((int)stk + 0)));
            t2 = t9;
            t6 = 0x8C05E55C;
            t2 = (t2 + 0x4);
            u10 = (FUN_8c05e55c(t2, t3));
            t2 = (*(int *)((t9 + 0x20)));
            u11 = u10;
            *(unsigned int *)(((int)stk + 4)) = t2;
            t2 = (*(int *)((t2 + 0xC)));
            t0 = t2;
            t8 = 0x63;
            if ((t0 != -1) && (t23 = *(short *)((t2 + 0x2)), t24 = (t0 == -1), t0 = t23, t0 = (unsigned short)t0, t0 = (t0 & 0x40), t0 == 64)) {
                t1 = 0x1;
            } else {
                t1 = 0x0;
            }
            t1 = (unsigned char)t1;
            if (t1 != 0) {
                t0 = t2;
                t28 = 0x0;
                if ((t0 != -1) && (t26 = *(short *)((t2 + 0x2)), t27 = (t0 == -1), t0 = t26, t0 = (unsigned short)t0, t0 = (t0 & 0x8000), t0 == 0x8000)) {
                    t28 = 0x1;
                }
                if ((unsigned char)t28 == 0) {
                    t0 = 0x8C092640;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u12 > u11) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                    }
                    t58 = t1;
                    t60 = t2;
                } else {
                    t0 = 0x8C092644;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u12 > u11) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                        t58 = t1;
                        t60 = t2;
                    } else {
                        t3 = (*(int *)(((int)stk + 28)));
                        t2 = t9;
                        t2 = (t2 + 0x4);
                        u10 = (FUN_8c05e55c(t2, t3));
                        t0 = 0x8C092648;
                        u11 = u10;
                        u12 = (*(float *)((t0 + 0x0)));
                        if (u11 > u12) {
                            t0 = 0x2E;
                            *(unsigned short *)((t9 + t0)) = t8;
                        }
                    }
                }
            } else {
                t0 = 0x8C092644;
                u12 = (*(float *)((t0 + 0x0)));
                if (u12 > u11) {
                    t0 = 0x2E;
                    *(unsigned short *)((t9 + t0)) = t8;
                    t58 = t1;
                    t60 = t2;
                } else {
                    t3 = (*(int *)(((int)stk + 28)));
                    t2 = t9;
                    t2 = (t2 + 0x4);
                    u10 = (FUN_8c05e55c(t2, t3));
                    t0 = 0x8C092648;
                    u11 = u10;
                    u12 = (*(float *)((t0 + 0x0)));
                    if (u11 > u12) {
                        t0 = 0x2E;
                        *(unsigned short *)((t9 + t0)) = t8;
                    }
                }
            }
            t57 = 0x8C05E55C;
        } else {
            t61 = t3;
            t62 = t4;
            t63 = t5;
        }
        t6 = t57;
        t7 = (t7 + 0x1);
        t1 = t58;
        t2 = t60;
        t3 = t61;
        t4 = t62;
        t5 = t63;
    }
    return u10;
}

float MEC_fn_vDeleteBaseBackFace(int lObstacle, int p_stObstacle, int p_stDynamic)
{
    int stk[6];

    register int R2;
    register int R8;
    register int R12;
    register float F0;
    register float F1;
    register float F2;
    register float F13;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    v0_0 = lObstacle;
    v0_1 = p_stObstacle;
    v0_2 = p_stDynamic;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    v0_0 = (0x0);
    L_8C092830:;
    if (((int)v0_0 >= (int)(*(int *)(((int)stk + 4))))) goto L_8C09283A;
    v0_1 = *(int *)(((int)stk + 0));
    v0_3 = (((struct o2E_short *)(((v0_0 * 0x68) + v0_1)))->v);
    v0_2 = (v0_3);
    v0_1 = (((v0_0 * 0x68) + v0_1));
    if (!(((unsigned char)(-((((v0_3 == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C09282E;
    v0_3 = *(int *)(((*(int *)((v0_1 + 0x20))) + 0xC));
    v0_2 = (v0_3);
    if ((v0_3 == -1)) goto L_8C09269C;
    v0_3 = *(short *)(((*(int *)(((*(int *)((v0_1 + 0x20))) + 0xC))) + 0x2));
    v0_2 = (((unsigned short)v0_3 & 0x4000));
    if ((((unsigned short)v0_3 & 0x4000) != 0x4000)) goto L_8C09269C;
    v0_2 = (0x1);
    goto L_8C09269E;
    L_8C09282E:;
    v0_0 = ((v0_0 + 0x1));
    goto L_8C092830;
    L_8C09269E:;
    if (((unsigned char)v0_2 == 0)) goto L_8C092700;
    v0_3 = *(int *)(((*(int *)((v0_1 + 0x1C))) + 0xC));
    v0_2 = (v0_3);
    if ((v0_3 == -1)) goto L_8C0926C2;
    v0_3 = *(short *)(((*(int *)(((*(int *)((v0_1 + 0x1C))) + 0xC))) + 0x2));
    v0_2 = (((unsigned short)v0_3 & 0x4000));
    if ((((unsigned short)v0_3 & 0x4000) != 0x4000)) goto L_8C0926C2;
    v0_2 = (0x1);
    L_8C0926C4:;
    if (((unsigned char)v0_2 == 0)) goto L_8C092700;
    v0_2 = (0x1);
    L_8C092702:;
    if (((unsigned char)v0_2 == 0)) goto L_8C09270C;
    goto L_8C09282E;
    L_8C09270C:;
    w0_2 = (((struct o3C_float *)(v0_1))->v);
    w0_3 = (0.0f);
    w0_0 = (-0.0f);
    w0_1 = (0.000999999931f);
    w0_4 = (w0_2);
    w0_5 = ((w0_2 + -0.0f));
    if ((!((w0_2 + -0.0f) > 0.0f))) goto L_8C092726;
    w0_3 = (w0_5);
    L_8C092730:;
    if ((!(w0_1 > w0_3))) goto L_8C092774;
    v0_2 = (0x40);
    if ((!((((((struct o40_float *)(v0_1))->v)) + w0_0) > 0.0f))) goto L_8C092746;
    w0_3 = (((*(float *)((v0_1 + v0_2))) + w0_0));
    L_8C09274E:;
    if ((!(w0_1 > w0_3))) goto L_8C092774;
    v0_2 = (0x44);
    if ((!((((((struct o44_float *)(v0_1))->v)) + w0_0) > 0.0f))) goto L_8C092764;
    w0_3 = (((*(float *)((v0_1 + v0_2))) + w0_0));
    L_8C09276C:;
    if ((!(w0_1 > w0_3))) goto L_8C092774;
    v0_2 = (0x1);
    L_8C092776:;
    if (((unsigned char)v0_2 != 0)) goto L_8C0927B8;
    w0_1 = (((struct o3C_float *)(v0_1))->v);
    w0_2 = (((struct o40_float *)(v0_1))->v);
    w0_0 = (((struct o44_float *)(v0_1))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_0 = iaFsrra(w0_1);
    *(float *)(((int)stk + 12)) = (w0_0 * ((((struct o3C_float *)(v0_1))->v)));
    *(float *)(((int)stk + 16)) = (w0_0 * ((((struct o40_float *)(v0_1))->v)));
    w0_0 = ((w0_0 * ((((struct o44_float *)(v0_1))->v))));
    L_8C0927C2:;
    *(float *)(((int)stk + 20)) = w0_0;
    w0_0 = FUN_8c05e55c((v0_1 + 0x4), (((int)stk + 0) + 0xC));
    v0_2 = (0x8C09286C);
    v0_2 = (0x8C05E55C);
    v0_2 = (0x63);
    F0 = (w0_0);
    if ((w0_0 > 0.706999958f)) goto L_8C0927F2;
    if ((((*(int *)(((*(int *)(((int)stk + 8))) + 0xC))) & 0x400000) != 0)) goto L_8C09282E;
    if (!((((((struct o54_float *)(v0_1))->v)) != 0.0f))) goto L_8C0927F2;
    FUN_8c05e612((((int)stk + 0) + 0xC), (v0_1 + 0x10), (v0_1 + 0x48));
    FUN_8c05e5f4((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (v0_1 + 0x3C));
    w0_0 = FUN_8c05e55c((v0_1 + 0x4), (((int)stk + 0) + 0xC));
    F0 = (w0_0);
    if ((!(w0_0 > 0.0f))) goto L_8C09282E;
    (((struct o2E_ushort *)(v0_1))->v) = v0_2;
    v0_2 = (0x2E);
    goto L_8C09282E;
    L_8C0927F2:;
    (((struct o2E_ushort *)(v0_1))->v) = v0_2;
    v0_2 = (0x2E);
    goto L_8C09282E;
    L_8C0927B8:;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    w0_0 = (0.0f);
    goto L_8C0927C2;
    L_8C092774:;
    v0_2 = (0x0);
    goto L_8C092776;
    L_8C092764:;
    w0_3 = (((-(*(float *)((v0_1 + v0_2)))) + 0.0f));
    goto L_8C09276C;
    L_8C092746:;
    w0_3 = (((-(*(float *)((v0_1 + v0_2)))) + 0.0f));
    goto L_8C09274E;
    L_8C092726:;
    w0_3 = (((-w0_4) + w0_3));
    goto L_8C092730;
    L_8C092700:;
    v0_2 = (0x0);
    goto L_8C092702;
    L_8C0926C2:;
    v0_2 = (0x0);
    goto L_8C0926C4;
    L_8C09269C:;
    v0_2 = (0x0);
    goto L_8C09269E;
    L_8C09283A:;
    return F0;
}

int MEC_fn_vDeleteNoCollidedGroundFace(int lObstacle, int p_stObstacle, int p_stDynamic)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t1 = lObstacle;
    t2 = p_stObstacle;
    t3 = p_stDynamic;
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)lObstacle) {
            break;
        }
        t1 = 0x68;
        t5 = 0x2E;
        t6 = (t4 * t1);
        t6 = (t6 + p_stObstacle);
        t5 = (*(short *)((t6 + t5)));
        t1 = (((t5 == 99)) ? 1 : 0);
        t1 = (t1 - 1);
        t1 = (-t1);
        t1 = (unsigned char)t1;
        t7 = t0;
        t8 = t1;
        if (t1 != 0) {
            t2 = t6;
            t2 = (t2 + 0x4);
            t1 = p_stDynamic;
            t5 = (FUN_8c090dac(t1, t2));
            t5 = (unsigned char)t5;
            if (t5 != 0) {
                t1 = (*(int *)((t6 + 0x1C)));
                t1 = (*(int *)((t1 + 0xC)));
                t5 = t1;
                if (t5 != -1) {
                    t5 = (*(short *)((t1 + 0x2)));
                    t5 = (unsigned short)t5;
                    t5 = (t5 & 0x10);
                    if (t5 == 16) {
                        t0 = 0x1;
                    } else {
                        t0 = 0x0;
                    }
                } else {
                    t0 = 0x0;
                }
                t0 = (unsigned char)t0;
                if (t0 != 0) {
                    t5 = 0x2E;
                    t1 = 0x63;
                    *(unsigned short *)((t6 + t5)) = t1;
                }
                t6 = t0;
                t9 = t1;
            }
            t7 = t6;
            t8 = t9;
        } else {
            t6 = t2;
            t9 = t3;
        }
        t4 = (t4 + 0x1);
        t0 = t7;
        t1 = t8;
        t2 = t6;
        t3 = t9;
    }
    return t5;
}

void MEC_fn_vDeleteHangingObstacle(int lObstacle, int p_stObstacle, int p_stDynamic)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u8;
    register float u27;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register float u44;
    register int t85;
    register float t65;
    register float u7;
    register int t19;
    register int t20;
    register int t21;
    register float u22;
    int t13;
    register float u14;
    register float u16;
    register float u32;
    register float u33;
    register float u43;
    register float u45;
    register int t84;
    register int t87;
    register int t88;
    register int t89;
    register float u90;
    register float u91;
    float u49;
    register float u82;
    register float u83;
    int t59;
    register int t60;
    register float u77;
    register float u78;
    register float u72;
    register float u73;

    *(unsigned int *)(((int)stk + 0)) = lObstacle;
    t0 = 0x8C092924;
    t1 = lObstacle;
    t2 = p_stObstacle;
    t3 = p_stDynamic;
    t4 = 0x0;
    t5 = 0x0;
    u8 = 3.40282184e+38f;
    for (;;) {
        if ((int)t5 >= (int)(*(int *)(((int)stk + 0)))) {
            break;
        }
        t0 = 0x2E;
        t42 = (t5 * 0x68);
        t42 = (t42 + p_stObstacle);
        t0 = (*(short *)((t42 + t0)));
        if ((unsigned char)(-((((t0 == 99)) ? 1 : 0) - 1)) != 0) {
            t2 = t42;
            t2 = (t2 + 0x4);
            t1 = p_stDynamic;
            t0 = (FUN_8c090dac(t1, t2));
            t0 = (unsigned char)t0;
            if ((t0 != 0) && (t13 = (t0 == 0), t0 = 0x18, u14 = *(float *)((t42 + t0)), u7 = u14, u8 > u7)) {
                u8 = (*(float *)((t42 + t0)));
                t4 = t42;
                u16 = u7;
            }
            u22 = u16;
        } else {
            t19 = t1;
            t20 = t2;
            t21 = t3;
            u22 = u7;
        }
        u7 = u22;
        t5 = (t5 + 0x1);
        t1 = t19;
        t2 = t20;
        t3 = t21;
    }
    if ((unsigned char)((((((((struct o2A8_int *)(p_stDynamic))->v)) == 0)) ? 1 : 0) ^ 0x1) != 0) {
        t36 = (((struct o2A8_int *)(p_stDynamic))->v);
        u27 = (((struct o60_float *)((*(int *)((t36 + 0x24)))))->v);
        u32 = (((((struct o210_float *)(p_stDynamic))->v)) + u27);
        u33 = u27;
    } else {
        u32 = ((((struct o210_float *)(p_stDynamic))->v));
        u33 = u7;
    }
    t35 = 0x210;
    t37 = t1;
    t38 = t2;
    t39 = t3;
    t40 = 0x0;
    t41 = t5;
    u44 = u33;
    for (;;) {
        if ((int)t40 >= (int)(*(int *)(((int)stk + 0)))) {
            break;
        }
        t35 = 0x2E;
        t42 = (t40 * 0x68);
        t42 = (t42 + p_stObstacle);
        t35 = (*(short *)((t42 + t35)));
        t37 = (((t35 == 99)) ? 1 : 0);
        t37 = (t37 - 1);
        t37 = (-t37);
        t37 = (unsigned char)t37;
        t85 = t36;
        if (t37 != 0) {
            t38 = t42;
            t41 = 0x63;
            t38 = (t38 + 0x4);
            t37 = p_stDynamic;
            t35 = (FUN_8c090dac(t37, t38));
            t35 = (unsigned char)t35;
            if ((t35 == 0) && (u49 = *(float *)((t42 + 0x0)), u43 = u49, u44 = 1.0f, !(u43 > u44))) {
                t35 = 0x2E;
                t35 = (*(short *)((t42 + t35)));
                if ((t35 != 7) && (t59 = (t35 == 7), t35 = 0x2E, t60 = *(short *)((t42 + t35)), t35 = t60, t35 != 8)) {
                    t36 = 0x0;
                } else {
                    t36 = 0x1;
                }
                t36 = (unsigned char)t36;
                if (t36 == 0) {
                    if (t4 != 0) {
                        t38 = t42;
                        t36 = 0x8C05E612;
                        t39 = t4;
                        t37 = ((int)stk + 0);
                        t39 = (t39 + 0x10);
                        t38 = (t38 + 0x10);
                        t37 = (t37 + 0x4);
                        t35 = (FUN_8c05e612(t37, t38, t39));
                        t35 = 0x8C092B28;
                        t38 = ((int)stk + 0);
                        u45 = (*(float *)((t35 + 0x0)));
                        t37 = t4;
                        t38 = (t38 + 0x4);
                        t37 = (t37 + 0x4);
                        t65 = FUN_8c05e55c(t37, t38);
                        if (u45 > t65) {
                            t35 = 0x2E;
                            *(unsigned short *)((t42 + t35)) = t41;
                            t84 = t35;
                        }
                    } else {
                        t35 = 0x18;
                        u44 = (*(float *)((t42 + t35)));
                        if (!(u44 > u32)) {
                            t35 = 0x2E;
                            *(unsigned short *)((t42 + t35)) = t41;
                        }
                        t84 = t35;
                        t85 = t36;
                        u72 = u43;
                        u73 = u44;
                    }
                    u77 = u72;
                    u78 = u73;
                } else {
                    t35 = 0x2E;
                    *(unsigned short *)((t42 + t35)) = t41;
                    t84 = t35;
                    t85 = t36;
                    u77 = u43;
                    u78 = u44;
                }
                u82 = u77;
                u83 = u78;
            } else {
                t35 = 0x2E;
                *(unsigned short *)((t42 + t35)) = t41;
                t84 = t35;
            }
            u90 = u82;
            u91 = u83;
        } else {
            t84 = t35;
            t87 = t37;
            t88 = t38;
            t89 = t39;
            u90 = u43;
            u91 = u44;
        }
        u43 = u90;
        u44 = u91;
        t35 = t84;
        t36 = t85;
        t37 = t87;
        t38 = t88;
        t39 = t89;
        t40 = (t40 + 0x1);
    }
}

int MEC_fn_vDeleteNullTranslationObstacle(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t0;
    register int t1;
    register int t2;
    register float u5;
    register float u6;
    register float u7;

    t3 = a6;
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)a4) {
            break;
        }
        t3 = 0x68;
        t0 = 0x2E;
        t1 = (t4 * t3);
        t1 = (t1 + a5);
        t0 = (*(short *)((t1 + t0)));
        t3 = (((t0 == 99)) ? 1 : 0);
        t3 = (t3 - 1);
        t3 = (-t3);
        t3 = (unsigned char)t3;
        if (t3 != 0) {
            t0 = 0x8C092C20;
            u5 = 0.0f;
            u7 = (*(float *)((t0 + 0x0)));
            t0 = 0x30;
            u6 = (*(float *)((t1 + t0)));
            u6 = (u6 + u7);
            if (u6 > u5) {
                u6 = u7;
                u7 = (*(float *)((t1 + t0)));
                u7 = (u7 + u6);
            } else {
                u6 = (*(float *)((t1 + t0)));
                u6 = (-u6);
                u7 = u6;
                u7 = (u7 + u5);
            }
            t0 = 0x8C092C24;
            u6 = (*(float *)((t0 + 0x0)));
            if (u6 > u7) {
                t0 = 0x8C092C20;
                u7 = (*(float *)((t0 + 0x0)));
                t0 = 0x34;
                u6 = (*(float *)((t1 + t0)));
                u6 = (u6 + u7);
                u7 = 0.0f;
                if (u6 > u7) {
                    t0 = 0x8C092C20;
                    u6 = (*(float *)((t0 + 0x0)));
                    t0 = 0x34;
                    u7 = (*(float *)((t1 + t0)));
                } else {
                    u7 = (*(float *)((t1 + t0)));
                    u6 = 0.0f;
                    u7 = (-u7);
                }
                u7 = (u7 + u6);
                t0 = 0x8C092C24;
                u6 = (*(float *)((t0 + 0x0)));
                if (u6 > u7) {
                    t0 = 0x8C092C20;
                    u7 = (*(float *)((t0 + 0x0)));
                    t0 = 0x38;
                    u6 = (*(float *)((t1 + t0)));
                    u6 = (u6 + u7);
                    u7 = 0.0f;
                    if (u6 > u7) {
                        t0 = 0x8C092C20;
                        u6 = (*(float *)((t0 + 0x0)));
                        t0 = 0x38;
                        u7 = (*(float *)((t1 + t0)));
                    } else {
                        u7 = (*(float *)((t1 + t0)));
                        u6 = 0.0f;
                        u7 = (-u7);
                    }
                    u7 = (u7 + u6);
                    t0 = 0x8C092C24;
                    u6 = (*(float *)((t0 + 0x0)));
                    if (u6 > u7) {
                        t2 = 0x1;
                    } else {
                        t2 = 0x0;
                    }
                } else {
                    t2 = 0x0;
                }
            } else {
                t2 = 0x0;
            }
            t2 = (unsigned char)t2;
            if (t2 != 0) {
                t0 = 0x2E;
                t3 = 0x63;
                *(unsigned short *)((t1 + t0)) = t3;
            }
        }
        t4 = (t4 + 0x1);
    }
    return t0;
}

int MEC_fn_hGetFatherActor(int hSupObj)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)((hSupObj + 0x0));
    t2 = hSupObj;
    if (t1 != 2) {
        t3 = t1;
        t1 = hSupObj;
        for (;;) {
            t1 = (*(int *)((t1 + 0x1C)));
            if ((t1 != 0) && (t0 = *(int *)((t1 + 0x0)), t3 = t0, t3 != 2)) continue;
            break;
        }
        t2 = t1;
    }
    return t2;
}

int MEC_fn_vComputeStream(int p_stStream, int p_stDynamic, int bSlide, float xDT)
{
    register float u0;
    register float u1;

    u0 = (((struct o184_float *)(p_stDynamic))->v);
    u1 = (xDT * u0);
    *(float *)((p_stStream + 0x0)) = (u1 * ((((struct o1A4_float *)(p_stDynamic))->v)));
    u1 = (xDT * u0);
    (((struct o4_float *)(p_stStream))->v) = (u1 * ((((struct o1A8_float *)(p_stDynamic))->v)));
    u1 = (xDT * u0);
    (((struct o8_float *)(p_stStream))->v) = (u1 * ((((struct o1AC_float *)(p_stDynamic))->v)));
    if ((unsigned char)bSlide != 0) {
        *(float *)((p_stStream + 0x0)) = (((((struct o194_float *)(p_stDynamic))->v)) * (*(float *)((p_stStream + 0x0))));
        (((struct o4_float *)(p_stStream))->v) = (((((struct o194_float *)(p_stDynamic))->v)) * ((((struct o4_float *)(p_stStream))->v)));
        (((struct o8_float *)(p_stStream))->v) = (((((struct o194_float *)(p_stDynamic))->v)) * ((((struct o8_float *)(p_stStream))->v)));
    }
    return 0x8;
}

int DNM_p_stReportDefaultInit(int _p_stReport)
{
    FUN_8c0686b8(_p_stReport, 0x0, 0x16C);
    return _p_stReport;
}

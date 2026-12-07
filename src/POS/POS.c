struct o8_float { char p[0x8]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o10_float { char p[0x10]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o40_float { char p[0x40]; float v; };

int FUN_0c187a88();
int FUN_8c05e2ea(int, int);
int FUN_8c05e502(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e670(int, int);
int FUN_8c05e698(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e738(int, int, int);
int FUN_8c05e774(int, int, int);
int FUN_8c05e7ae(int, int, int);
int FUN_8c05e86c(int, int, int, int);
int FUN_8c05e8c4(int, int, int);
float FUN_8c0686fc(float);
int POS_fn_vGetRotationMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK);
int POS_fn_vGetRotationMatrixCol2(int _hMatrix, int _p_stCol2);
void POS_fn_vGetRotationVector(int _hMatrix, int _p_p_stI, int _p_p_stJ, int _p_p_stK);
int POS_fn_vGetScaleMatrix(int, int, int, int);
int POS_fn_vGetTransformMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK);
int POS_fn_vGetTranslationVector(int _hMatrix, int _p_stTrs);
int POS_fn_vInvertIsoMatrix(int a4, int a5, int a6, int a7);
int POS_fn_vInvertMatrix(int a4, int a5, int a6, int a7);
int POS_fn_vMulMatrixMatrix(int a4, int a5, int a6, int a7);
int POS_fn_vMulMatrixVector(int _p_stDest, int _hMatrix, int _p_stSource);
int POS_fn_vMulMatrixVertex(int _p_stDest, int _hMatrix, int _p_stSource);
int POS_fn_vNormalizeMatrix(int _hMatrix);
int POS_fn_vQuatToMat(int, float, float, float, float);
int POS_fn_vRotatePositionAroundAxis(int _hPos, int _p_stAxisVector, float _xAngle);
int POS_fn_vRotatePositionAroundAxisNoTranslation(int _hPos, int _p_stAxisVector, float _xAngle);
int POS_fn_vRotateVector(int _p_stDest, int _hMatrix, int _p_stSource);
int POS_fn_vRotateX(int hMatrix, float xXAngle);
int POS_fn_vRotateZ(int hMatrix, float xZAngle);
int POS_fn_vSetIdentityMatrix(int a4, int a5, int a6, int a7);
int POS_fn_vSetRotationMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK);
int POS_fn_vSetScaleMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK);
int POS_fn_vSetTransformMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK);
int POS_fn_vSetTranslationVector(int _hMatrix, int _p_stTrs);
int POS_fn_vSetZoomMatrix(int _hMatrix, float _xZoom);
float POS_fn_xGetMaxScale(int _hMatrix);
float POS_fn_xGetXScale(int a4, float f4, float f5, float f6, float f7);
float POS_fn_xGetYScale(int a4, float f4, float f5, float f6, float f7);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
float cos(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int POS_fn_vSetIdentityMatrix(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, (*(int *)0x8C129430), 0x68, a7);
}

int POS_fn_vMulMatrixVertex(int _p_stDest, int _hMatrix, int _p_stSource)
{
    register int t0;

    t0 = *(int *)((_hMatrix + 0x0));
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                if (t0 != 4) {
                    *(volatile unsigned int *)0x0 = 0x5;
                    return t0;
                }
                return FUN_8c05e7ae(_p_stDest, (_hMatrix + 0x28), _p_stSource);
            }
            return FUN_8c05e86c(_p_stDest, (_hMatrix + 0x4), (_hMatrix + 0x58), _p_stSource);
        }
        return FUN_8c05e5f4(_p_stDest, (_hMatrix + 0x58), _p_stSource);
    }
    if (_p_stDest != _p_stSource) {
        return FUN_8c05e6ea(_p_stDest, _p_stSource);
    }
    return t0;
}

int POS_fn_vMulMatrixVector(int _p_stDest, int _hMatrix, int _p_stSource)
{
    int stk[3];
    register float u14;
    register float u17;
    register float u22;
    register float u25;
    register float u30;
    register float u36;
    register float u39;
    register float u44;
    register float u47;
    register float u52;
    register float u62;
    register int t73;
    register int t78;
    register float u57;
    register float u59;

    t73 = *(int *)((_hMatrix + 0x0));
    if ((t73 != 1) && (t73 != 2)) {
        if (t73 != 3) {
            if (t73 == 4) {
                t78 = (FUN_8c05e774(_p_stDest, (_hMatrix + 0x28), _p_stSource));
            } else {
                *(volatile unsigned int *)0x0 = 0x5;
                t78 = t73;
            }
        } else {
            if (_p_stSource == _p_stDest) {
                FUN_8c05e6ea(((int)stk + 0), _p_stSource);
                u14 = (((((struct o10_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u14 = u14 + (*(float *)(((int)stk + 0))) * ((((struct o4_float *)(_hMatrix))->v));
                u17 = u14;
                u17 = u17 + (*(float *)(((int)stk + 8))) * ((((struct o1C_float *)(_hMatrix))->v));
                *(float *)((_p_stDest + 0x0)) = u17;
                u22 = (((((struct o14_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u22 = u22 + (*(float *)(((int)stk + 0))) * ((((struct o8_float *)(_hMatrix))->v));
                u25 = u22;
                u25 = u25 + (*(float *)(((int)stk + 8))) * ((((struct o20_float *)(_hMatrix))->v));
                (((struct o4_float *)(_p_stDest))->v) = u25;
                u30 = (((((struct o18_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u30 = u30 + (*(float *)(((int)stk + 0))) * ((((struct oC_float *)(_hMatrix))->v));
                u57 = (*(float *)(((int)stk + 8)));
                u59 = u30;
            } else {
                u36 = (((((struct o10_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u36 = u36 + (*(float *)((_p_stSource + 0x0))) * ((((struct o4_float *)(_hMatrix))->v));
                u39 = u36;
                u39 = u39 + ((((struct o8_float *)(_p_stSource))->v)) * ((((struct o1C_float *)(_hMatrix))->v));
                *(float *)((_p_stDest + 0x0)) = u39;
                u44 = (((((struct o14_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u44 = u44 + (*(float *)((_p_stSource + 0x0))) * ((((struct o8_float *)(_hMatrix))->v));
                u47 = u44;
                u47 = u47 + ((((struct o8_float *)(_p_stSource))->v)) * ((((struct o20_float *)(_hMatrix))->v));
                (((struct o4_float *)(_p_stDest))->v) = u47;
                u52 = (((((struct o18_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u52 = u52 + (*(float *)((_p_stSource + 0x0))) * ((((struct oC_float *)(_hMatrix))->v));
                u57 = ((((struct o8_float *)(_p_stSource))->v));
                u59 = u52;
            }
            u62 = u59;
            u62 = u62 + u57 * ((((struct o24_float *)(_hMatrix))->v));
            (((struct o8_float *)(_p_stDest))->v) = u62;
            t78 = 0x8;
        }
    } else {
        if (_p_stDest == _p_stSource) {
        } else {
            t73 = (FUN_8c05e6ea(_p_stDest, _p_stSource));
        }
        t78 = t73;
    }
    return t78;
}

int POS_fn_vRotateVector(int _p_stDest, int _hMatrix, int _p_stSource)
{
    int stk[3];
    register float u6;
    register float u9;
    register float u14;
    register float u17;
    register float u22;
    register float u28;
    register float u31;
    register float u36;
    register float u39;
    register float u44;
    register float u54;
    register int t65;
    register int t70;
    register float u49;
    register float u51;

    t65 = *(int *)((_hMatrix + 0x0));
    if ((t65 != 1) && (t65 != 2)) {
        if ((t65 != 3) && (t65 != 4)) {
            *(volatile unsigned int *)0x0 = 0x5;
            t70 = t65;
        } else {
            if (_p_stSource == _p_stDest) {
                FUN_8c05e6ea(((int)stk + 0), _p_stSource);
                u6 = (((((struct o10_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u6 = u6 + (*(float *)(((int)stk + 0))) * ((((struct o4_float *)(_hMatrix))->v));
                u9 = u6;
                u9 = u9 + (*(float *)(((int)stk + 8))) * ((((struct o1C_float *)(_hMatrix))->v));
                *(float *)((_p_stDest + 0x0)) = u9;
                u14 = (((((struct o14_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u14 = u14 + (*(float *)(((int)stk + 0))) * ((((struct o8_float *)(_hMatrix))->v));
                u17 = u14;
                u17 = u17 + (*(float *)(((int)stk + 8))) * ((((struct o20_float *)(_hMatrix))->v));
                (((struct o4_float *)(_p_stDest))->v) = u17;
                u22 = (((((struct o18_float *)(_hMatrix))->v)) * (*(float *)(((int)stk + 4))));
                u22 = u22 + (*(float *)(((int)stk + 0))) * ((((struct oC_float *)(_hMatrix))->v));
                u49 = (*(float *)(((int)stk + 8)));
                u51 = u22;
            } else {
                u28 = (((((struct o10_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u28 = u28 + (*(float *)((_p_stSource + 0x0))) * ((((struct o4_float *)(_hMatrix))->v));
                u31 = u28;
                u31 = u31 + ((((struct o8_float *)(_p_stSource))->v)) * ((((struct o1C_float *)(_hMatrix))->v));
                *(float *)((_p_stDest + 0x0)) = u31;
                u36 = (((((struct o14_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u36 = u36 + (*(float *)((_p_stSource + 0x0))) * ((((struct o8_float *)(_hMatrix))->v));
                u39 = u36;
                u39 = u39 + ((((struct o8_float *)(_p_stSource))->v)) * ((((struct o20_float *)(_hMatrix))->v));
                (((struct o4_float *)(_p_stDest))->v) = u39;
                u44 = (((((struct o18_float *)(_hMatrix))->v)) * ((((struct o4_float *)(_p_stSource))->v)));
                u44 = u44 + (*(float *)((_p_stSource + 0x0))) * ((((struct oC_float *)(_hMatrix))->v));
                u49 = ((((struct o8_float *)(_p_stSource))->v));
                u51 = u44;
            }
            u54 = u51;
            u54 = u54 + u49 * ((((struct o24_float *)(_hMatrix))->v));
            (((struct o8_float *)(_p_stDest))->v) = u54;
            t70 = 0x8;
        }
    } else {
        if (_p_stDest == _p_stSource) {
        } else {
            t65 = (FUN_8c05e6ea(_p_stDest, _p_stSource));
        }
        t70 = t65;
    }
    return t70;
}

int POS_fn_vInvertIsoMatrix(int a4, int a5, int a6, int a7)
{
    int stk[20];
    register int t51;
    register int t53;
    register int t55;
    register int t57;
    register int t59;
    register int t77;
    register int t81;

    t77 = *(int *)((a5 + 0x0));
    if (t77 != 1) {
        if (t77 != 2) {
            if (a4 != a5) {
                (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
                (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
                (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
                (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
                (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
                (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
                (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
                (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
                (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
            } else {
                if ((a4 + 0x4) == (a5 + 0x4)) {
                    *(float *)(((int)stk + 0)) = ((((struct o4_float *)(a5))->v));
                    *(float *)(((int)stk + 4)) = ((((struct o10_float *)(a5))->v));
                    *(float *)(((int)stk + 8)) = ((((struct o1C_float *)(a5))->v));
                    *(float *)(((int)stk + 12)) = ((((struct o8_float *)(a5))->v));
                    *(float *)(((int)stk + 16)) = ((((struct o14_float *)(a5))->v));
                    *(float *)(((int)stk + 20)) = ((((struct o20_float *)(a5))->v));
                    *(float *)(((int)stk + 24)) = ((((struct oC_float *)(a5))->v));
                    *(float *)(((int)stk + 28)) = ((((struct o18_float *)(a5))->v));
                    *(float *)(((int)stk + 32)) = ((((struct o24_float *)(a5))->v));
                    FUN_0c187a88((a4 + 0x4), ((int)stk + 0), 0x24, a7);
                } else {
                    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
                    (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
                    (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
                    (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
                    (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
                    (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
                    (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
                    (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
                    (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
                }
            }
            *(float *)(((int)stk + 64)) = (-((((struct o58_float *)(a5))->v)));
            *(float *)(((int)stk + 68)) = (-((((struct o5C_float *)(a5))->v)));
            *(float *)(((int)stk + 72)) = (-((((struct o60_float *)(a5))->v)));
            *(float *)(((int)stk + 76)) = 1.0f;
            FUN_8c05e698((a4 + 0x28), (a4 + 0x4));
            (((struct o34_float *)(a4))->v) = 0.0f;
            (((struct o44_float *)(a4))->v) = 0.0f;
            (((struct o54_float *)(a4))->v) = 0.0f;
            (((struct o58_float *)(a4))->v) = 0.0f;
            (((struct o5C_float *)(a4))->v) = 0.0f;
            (((struct o60_float *)(a4))->v) = 0.0f;
            (((struct o64_float *)(a4))->v) = 1.0f;
            t81 = FUN_8c05e738((a4 + 0x58), (a4 + 0x28), (((int)stk + 0) + 0x40));
            *(unsigned int *)((a4 + 0x0)) = 0x3;
        } else {
            (((struct o58_float *)(a4))->v) = (-((((struct o58_float *)(a5))->v)));
            (((struct o5C_float *)(a4))->v) = (-((((struct o5C_float *)(a5))->v)));
            (((struct o60_float *)(a4))->v) = (-((((struct o60_float *)(a5))->v)));
            (((struct o64_float *)(a4))->v) = 1.0f;
            t81 = 0x64;
            if (a4 == a5) {
            } else {
                t51 = *(int *)0x8C129430;
                t53 = *(int *)((t51 + 0x8));
                *(unsigned int *)(((a4 + 0x4) + 0x0)) = (*(int *)((t51 + 0x4)));
                *(unsigned int *)(((a4 + 0x4) + 0x4)) = t53;
                t55 = *(int *)((t51 + 0x10));
                *(unsigned int *)(((a4 + 0x4) + 0x8)) = (*(int *)((t51 + 0xC)));
                *(unsigned int *)(((a4 + 0x4) + 0xC)) = t55;
                t57 = *(int *)((t51 + 0x18));
                *(unsigned int *)(((a4 + 0x4) + 0x10)) = (*(int *)((t51 + 0x14)));
                *(unsigned int *)(((a4 + 0x4) + 0x14)) = t57;
                t59 = *(int *)((t51 + 0x20));
                *(unsigned int *)(((a4 + 0x4) + 0x18)) = (*(int *)((t51 + 0x1C)));
                *(unsigned int *)(((a4 + 0x4) + 0x1C)) = t59;
                *(unsigned int *)(((a4 + 0x4) + 0x20)) = (*(int *)((t51 + 0x24)));
                t81 = FUN_8c05e698((a4 + 0x28), (a4 + 0x4));
                *(unsigned int *)((a4 + 0x0)) = 0x2;
            }
        }
    } else {
        if (a4 == a5) {
        } else {
            t77 = (FUN_0c187a88(a4, (*(int *)0x8C129430), 0x68, a7));
        }
        t81 = t77;
    }
    return t81;
}

int POS_fn_vInvertMatrix(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t51;

    if ((int)(*(int *)((a5 + 0x0))) <= (int)0x3) {
        t51 = (POS_fn_vInvertIsoMatrix(a4, a5, a6, a7));
    } else {
        if (a4 != a5) {
            (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
            (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
            (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
            (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
            (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
            (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
            (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
            (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
            (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
        } else {
            if ((a4 + 0x4) == (a5 + 0x4)) {
                *(float *)(((int)stk + 0)) = ((((struct o4_float *)(a5))->v));
                *(float *)(((int)stk + 4)) = ((((struct o10_float *)(a5))->v));
                *(float *)(((int)stk + 8)) = ((((struct o1C_float *)(a5))->v));
                *(float *)(((int)stk + 12)) = ((((struct o8_float *)(a5))->v));
                *(float *)(((int)stk + 16)) = ((((struct o14_float *)(a5))->v));
                *(float *)(((int)stk + 20)) = ((((struct o20_float *)(a5))->v));
                *(float *)(((int)stk + 24)) = ((((struct oC_float *)(a5))->v));
                *(float *)(((int)stk + 28)) = ((((struct o18_float *)(a5))->v));
                *(float *)(((int)stk + 32)) = ((((struct o24_float *)(a5))->v));
                FUN_0c187a88((a4 + 0x4), ((int)stk + 0), 0x24, a7);
            } else {
                (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
                (((struct o8_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
                (((struct oC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
                (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
                (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
                (((struct o18_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
                (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
                (((struct o20_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
                (((struct o24_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
            }
        }
        *(float *)(((int)stk + 48)) = (-((((struct o58_float *)(a5))->v)));
        *(float *)(((int)stk + 52)) = (-((((struct o5C_float *)(a5))->v)));
        *(float *)(((int)stk + 56)) = (-((((struct o60_float *)(a5))->v)));
        *(float *)(((int)stk + 60)) = 1.0f;
        (((struct o34_float *)(a4))->v) = 0.0f;
        (((struct o44_float *)(a4))->v) = 0.0f;
        (((struct o54_float *)(a4))->v) = 0.0f;
        (((struct o58_float *)(a4))->v) = 0.0f;
        (((struct o5C_float *)(a4))->v) = 0.0f;
        (((struct o60_float *)(a4))->v) = 0.0f;
        (((struct o64_float *)(a4))->v) = 1.0f;
        FUN_8c05e2ea((a4 + 0x28), (a5 + 0x28));
        t51 = FUN_8c05e738((a4 + 0x58), (a4 + 0x28), (((int)stk + 0) + 0x30));
        *(unsigned int *)((a4 + 0x0)) = 0x4;
    }
    return t51;
}

int POS_fn_vNormalizeMatrix(int _hMatrix)
{
    int stk[3];
    register int t2;
    register int t3;
    register float u10;
    register int t11;
    register int t12;
    register float u19;
    register int t20;
    register int t23;
    register float u28;
    register int t29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register int t37;
    register int t39;
    register int t41;
    register float u42;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register int t49;
    register int t51;
    register int t53;
    register int t54;
    register float u61;
    register int t62;
    register int t63;
    register float u70;
    register int t71;
    register int t72;
    register float u79;
    register int t81;

    if ((int)(*(int *)((_hMatrix + 0x0))) < (int)0x3) {
    } else {
        POS_fn_vGetRotationVector(_hMatrix, ((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
        t2 = *(int *)(((int)stk + 0));
        t3 = *(int *)(((int)stk + 8));
        u10 = (((((struct o8_float *)(t3))->v)) * ((((struct o4_float *)(t2))->v)));
        *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t3))->v)) * ((((struct o8_float *)(t2))->v)))) - u10);
        t11 = *(int *)(((int)stk + 8));
        t12 = *(int *)(((int)stk + 0));
        u19 = ((*(float *)((t11 + 0x0))) * ((((struct o8_float *)(t12))->v)));
        (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t11))->v)) * (*(float *)((t12 + 0x0))))) - u19);
        t20 = *(int *)(((int)stk + 0));
        t23 = *(int *)(((int)stk + 8));
        u28 = (((((struct o4_float *)(t23))->v)) * (*(float *)((t20 + 0x0))));
        (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t23 + 0x0))) * ((((struct o4_float *)(t20))->v)))) - u28);
        t29 = *(int *)(((int)stk + 0));
        u30 = (((struct o4_float *)(t29))->v);
        u31 = *(float *)((t29 + 0x0));
        u32 = (((struct o8_float *)(t29))->v);
        u33 = (u30 * u30);
        u33 = u33 + u31 * u31;
        u34 = u33;
        u34 = u34 + u32 * u32;
        u35 = iaFsrra(u34);
        *(float *)((t29 + 0x0)) = (u35 * (*(float *)((t29 + 0x0))));
        t37 = *(int *)(((int)stk + 0));
        (((struct o4_float *)(t37))->v) = (u35 * ((((struct o4_float *)(t37))->v)));
        t39 = *(int *)(((int)stk + 0));
        (((struct o8_float *)(t39))->v) = (u35 * ((((struct o8_float *)(t39))->v)));
        t41 = *(int *)(((int)stk + 4));
        u42 = (((struct o4_float *)(t41))->v);
        u43 = *(float *)((t41 + 0x0));
        u44 = (((struct o8_float *)(t41))->v);
        u45 = (u42 * u42);
        u45 = u45 + u43 * u43;
        u46 = u45;
        u46 = u46 + u44 * u44;
        u47 = iaFsrra(u46);
        *(float *)((t41 + 0x0)) = (u47 * (*(float *)((t41 + 0x0))));
        t49 = *(int *)(((int)stk + 4));
        (((struct o4_float *)(t49))->v) = (u47 * ((((struct o4_float *)(t49))->v)));
        t51 = *(int *)(((int)stk + 4));
        (((struct o8_float *)(t51))->v) = (u47 * ((((struct o8_float *)(t51))->v)));
        t53 = *(int *)(((int)stk + 4));
        t54 = *(int *)(((int)stk + 0));
        u61 = (((((struct o8_float *)(t54))->v)) * ((((struct o4_float *)(t53))->v)));
        *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct o4_float *)(t54))->v)) * ((((struct o8_float *)(t53))->v)))) - u61);
        t62 = *(int *)(((int)stk + 0));
        t63 = *(int *)(((int)stk + 4));
        u70 = ((*(float *)((t62 + 0x0))) * ((((struct o8_float *)(t63))->v)));
        (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (((((((struct o8_float *)(t62))->v)) * (*(float *)((t63 + 0x0))))) - u70);
        t71 = *(int *)(((int)stk + 0));
        t72 = *(int *)(((int)stk + 4));
        u79 = (((((struct o4_float *)(t71))->v)) * (*(float *)((t72 + 0x0))));
        (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = ((((*(float *)((t71 + 0x0))) * ((((struct o4_float *)(t72))->v)))) - u79);
        t81 = FUN_8c05e698((_hMatrix + 0x28), (_hMatrix + 0x4));
        *(unsigned int *)((_hMatrix + 0x0)) = 0x3;
    }
    return t81;
}

int POS_fn_vMulMatrixMatrix(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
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
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u19[16];
    float u24[4];
    float u29[4];
    float u34[4];
    float u39[4];

    t0 = *(int *)((a5 + 0x0));
    if (t0 == 1) {
        if (a6 == a4) {
            return t0;
        }
        return FUN_0c187a88(a4, a6, 0x68, a7);
    }
    t0 = *(int *)((a6 + 0x0));
    if (t0 == 1) {
        if (a5 != a4) {
            return FUN_0c187a88(a4, a5, 0x68, a7);
        }
        return t0;
    }
    u0 = (((struct o28_float *)(a5))->v);
    u1 = (((struct o4_float *)((a5 + 0x28)))->v);
    u2 = (((struct o4_float *)(((a5 + 0x28) + 0x4)))->v);
    u3 = (((struct o4_float *)((((a5 + 0x28) + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)(((((a5 + 0x28) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)(((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)(((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)((((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)(((((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)((((((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)(((((((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)((((((((((((((((a5 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u19);
    u19[0] = u0;
    u19[1] = u1;
    u19[2] = u2;
    u19[3] = u3;
    u19[4] = u4;
    u19[5] = u5;
    u19[6] = u6;
    u19[7] = u7;
    u19[8] = u8;
    u19[9] = u9;
    u19[10] = u10;
    u19[11] = u11;
    u19[12] = u12;
    u19[13] = u13;
    u19[14] = u14;
    u19[15] = u15;
    _builtin_ld_ext((float (*)[4])u19);
    u24[0] = ((((struct o28_float *)(a6))->v));
    u24[1] = ((((struct o4_float *)((a6 + 0x28)))->v));
    u24[2] = ((((struct o4_float *)(((a6 + 0x28) + 0x4)))->v));
    u24[3] = ((((struct o4_float *)((((a6 + 0x28) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u24, u24);
    *(float *)((((a4 + 0x38) - 0x4) + 0x0)) = u24[3];
    *(float *)(((((a4 + 0x38) - 0x4) - 0x4) + 0x0)) = u24[2];
    *(float *)((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = u24[1];
    *(float *)(((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u24[0];
    u29[0] = ((((struct o4_float *)(((((a6 + 0x28) + 0x4) + 0x4) + 0x4)))->v));
    u29[1] = ((((struct o4_float *)((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u29[2] = ((((struct o4_float *)(((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u29[3] = ((((struct o4_float *)((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u29, u29);
    *(float *)(((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u29[3];
    *(float *)((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u29[2];
    *(float *)(((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u29[1];
    *(float *)((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u29[0];
    u34[0] = ((((struct o4_float *)(((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[1] = ((((struct o4_float *)((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[2] = ((((struct o4_float *)(((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[3] = ((((struct o4_float *)((((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u34, u34);
    *(float *)((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u34[3];
    *(float *)(((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u34[2];
    *(float *)((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u34[1];
    *(float *)(((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u34[0];
    u39[0] = ((((struct o4_float *)(((((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u39[1] = ((((struct o4_float *)((((((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u39[2] = ((((struct o4_float *)(((((((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u39[3] = ((((struct o4_float *)((((((((((((((((a6 + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u39, u39);
    *(float *)(((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u39[3];
    *(float *)((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u39[2];
    *(float *)(((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u39[1];
    *(float *)((((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u39[0];
    t0 = *(int *)((a5 + 0x0));
    t1 = *(int *)((a6 + 0x0));
    t2 = t0;
    if ((int)t0 <= (int)t1) {
        t2 = t1;
    }
    *(unsigned int *)((a4 + 0x0)) = t2;
    if ((unsigned int)t2 <= (unsigned int)0x3) {
        t0 = *(int *)((a4 + 0x2C));
        *(unsigned int *)((a4 + 0x4)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((a4 + 0x8)) = t0;
        *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x30)));
        t0 = *(int *)(((a4 + 0x38) + 0x4));
        *(unsigned int *)((a4 + 0x10)) = (*(int *)(((a4 + 0x38) + 0x0)));
        *(unsigned int *)((a4 + 0x14)) = t0;
        *(unsigned int *)((a4 + 0x18)) = (*(int *)(((a4 + 0x38) + 0x8)));
        t0 = *(int *)(((a4 + 0x48) + 0x4));
        *(unsigned int *)((a4 + 0x1C)) = ((((struct o48_int *)(a4))->v));
        *(unsigned int *)((a4 + 0x20)) = t0;
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((a4 + 0x48) + 0x8)));
        return t0;
    }
    return FUN_8c05e8c4((a4 + 0x4), (a5 + 0x4), (a6 + 0x4));
}

int POS_fn_vRotatePositionAroundAxis(int _hPos, int _p_stAxisVector, float _xAngle)
{
    int stk[28];
    register float t0;
    register float t1;
    register float u4;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register int t61;
    register int t62;
    register int t53;
    float u32[16];
    float u37[4];
    float u42[4];
    float u47[4];
    float u52[4];

    t0 = FUN_8c0686fc((_xAngle * 0.5f));
    t1 = cos((_xAngle * 0.5f));
    *(float *)(((int)stk + 64)) = (t0 * (*(float *)((_p_stAxisVector + 0x0))));
    *(float *)(((int)stk + 68)) = (t0 * ((((struct o4_float *)(_p_stAxisVector))->v)));
    u4 = (((struct o8_float *)(_p_stAxisVector))->v);
    *(float *)(((int)stk + 72)) = (t0 * u4);
    POS_fn_vQuatToMat((((int)stk + 0) + 0x4C), (*(float *)(((int)stk + 64))), (*(float *)(((int)stk + 68))), (t0 * u4), t1);
    if ((int)(*(int *)((_hPos + 0x0))) <= (int)0x2) {
        FUN_0c187a88((_hPos + 0x4), (((int)stk + 0) + 0x4C), 0x24);
    } else {
        FUN_8c05e8c4((_hPos + 0x4), (_hPos + 0x4), (((int)stk + 0) + 0x4C));
    }
    if ((int)(*(int *)((_hPos + 0x0))) <= (int)0x3) {
        t53 = (FUN_8c05e698((_hPos + 0x28), (_hPos + 0x4)));
    } else {
        *(float *)(((int)stk + 12)) = 0.0f;
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = 0.0f;
        *(float *)(((int)stk + 56)) = 0.0f;
        *(float *)(((int)stk + 60)) = 1.0f;
        t53 = FUN_8c05e698(((int)stk + 0), (((int)stk + 0) + 0x4C));
        u16 = (((struct o28_float *)(_hPos))->v);
        u17 = (((struct o4_float *)((_hPos + 0x28)))->v);
        u18 = (((struct o4_float *)(((_hPos + 0x28) + 0x4)))->v);
        u19 = (((struct o4_float *)((((_hPos + 0x28) + 0x4) + 0x4)))->v);
        u20 = (((struct o4_float *)(((((_hPos + 0x28) + 0x4) + 0x4) + 0x4)))->v);
        u21 = (((struct o4_float *)((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u22 = (((struct o4_float *)(((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u23 = (((struct o4_float *)((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u24 = (((struct o4_float *)(((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u25 = (((struct o4_float *)((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u26 = (((struct o4_float *)(((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u27 = (((struct o4_float *)((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u28 = (((struct o4_float *)(((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u29 = (((struct o4_float *)((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u30 = (((struct o4_float *)(((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u31 = (((struct o4_float *)((((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u32);
        u32[0] = u16;
        u32[1] = u17;
        u32[2] = u18;
        u32[3] = u19;
        u32[4] = u20;
        u32[5] = u21;
        u32[6] = u22;
        u32[7] = u23;
        u32[8] = u24;
        u32[9] = u25;
        u32[10] = u26;
        u32[11] = u27;
        u32[12] = u28;
        u32[13] = u29;
        u32[14] = u30;
        u32[15] = u31;
        _builtin_ld_ext((float (*)[4])u32);
        u37[0] = (*(float *)((((int)stk + 0) + 0x0)));
        u37[1] = ((((struct o4_float *)(((int)stk + 0)))->v));
        u37[2] = ((((struct o4_float *)((((int)stk + 0) + 0x4)))->v));
        u37[3] = ((((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u37, u37);
        *(float *)((((_hPos + 0x38) - 0x4) + 0x0)) = u37[3];
        *(float *)(((((_hPos + 0x38) - 0x4) - 0x4) + 0x0)) = u37[2];
        *(float *)((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = u37[1];
        *(float *)(((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u37[0];
        u42[0] = ((((struct o4_float *)((((((int)stk + 0) + 0x4) + 0x4) + 0x4)))->v));
        u42[1] = ((((struct o4_float *)(((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u42[2] = ((((struct o4_float *)((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u42[3] = ((((struct o4_float *)(((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u42, u42);
        *(float *)(((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u42[3];
        *(float *)((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u42[2];
        *(float *)(((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u42[1];
        *(float *)((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u42[0];
        u47[0] = ((((struct o4_float *)((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u47[1] = ((((struct o4_float *)(((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u47[2] = ((((struct o4_float *)((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u47[3] = ((((struct o4_float *)(((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u47, u47);
        *(float *)((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u47[3];
        *(float *)(((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u47[2];
        *(float *)((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u47[1];
        *(float *)(((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u47[0];
        u52[0] = ((((struct o4_float *)((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u52[1] = ((((struct o4_float *)(((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u52[2] = ((((struct o4_float *)((((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u52[3] = ((((struct o4_float *)(((((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u52, u52);
        *(float *)(((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u52[3];
        *(float *)((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u52[2];
        *(float *)(((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u52[1];
        *(float *)((((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u52[0];
    }
    t61 = *(int *)((_hPos + 0x0));
    t62 = 0x3;
    if ((int)t61 > (int)0x3) {
        t62 = t61;
    }
    *(unsigned int *)((_hPos + 0x0)) = t62;
    return t53;
}

int POS_fn_vRotatePositionAroundAxisNoTranslation(int _hPos, int _p_stAxisVector, float _xAngle)
{
    int stk[32];
    register float t0;
    register float t1;
    register float u4;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register int t66;
    register int t67;
    register int t57;
    float u33[16];
    float u38[4];
    float u43[4];
    float u48[4];
    float u53[4];

    t0 = FUN_8c0686fc((_xAngle * 0.5f));
    t1 = cos((_xAngle * 0.5f));
    *(float *)(((int)stk + 80)) = (t0 * (*(float *)((_p_stAxisVector + 0x0))));
    *(float *)(((int)stk + 84)) = (t0 * ((((struct o4_float *)(_p_stAxisVector))->v)));
    u4 = (((struct o8_float *)(_p_stAxisVector))->v);
    *(float *)(((int)stk + 88)) = (t0 * u4);
    POS_fn_vQuatToMat((((int)stk + 0) + 0x5C), (*(float *)(((int)stk + 80))), (*(float *)(((int)stk + 84))), (t0 * u4), t1);
    if ((int)(*(int *)((_hPos + 0x0))) <= (int)0x2) {
        FUN_0c187a88((_hPos + 0x4), (((int)stk + 0) + 0x5C), 0x24);
    } else {
        FUN_8c05e8c4((_hPos + 0x4), (_hPos + 0x4), (((int)stk + 0) + 0x5C));
    }
    if ((int)(*(int *)((_hPos + 0x0))) <= (int)0x3) {
        t57 = (FUN_8c05e698((_hPos + 0x28), (_hPos + 0x4)));
    } else {
        FUN_8c05e502(((int)stk + 0), (_hPos + 0x58));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 60)) = 0.0f;
        *(float *)(((int)stk + 64)) = 0.0f;
        *(float *)(((int)stk + 68)) = 0.0f;
        *(float *)(((int)stk + 72)) = 0.0f;
        *(float *)(((int)stk + 76)) = 1.0f;
        FUN_8c05e698((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x5C));
        u17 = (((struct o28_float *)(_hPos))->v);
        u18 = (((struct o4_float *)((_hPos + 0x28)))->v);
        u19 = (((struct o4_float *)(((_hPos + 0x28) + 0x4)))->v);
        u20 = (((struct o4_float *)((((_hPos + 0x28) + 0x4) + 0x4)))->v);
        u21 = (((struct o4_float *)(((((_hPos + 0x28) + 0x4) + 0x4) + 0x4)))->v);
        u22 = (((struct o4_float *)((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u23 = (((struct o4_float *)(((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u24 = (((struct o4_float *)((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u25 = (((struct o4_float *)(((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u26 = (((struct o4_float *)((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u27 = (((struct o4_float *)(((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u28 = (((struct o4_float *)((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u29 = (((struct o4_float *)(((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u30 = (((struct o4_float *)((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u31 = (((struct o4_float *)(((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u32 = (((struct o4_float *)((((((((((((((((_hPos + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u33);
        u33[0] = u17;
        u33[1] = u18;
        u33[2] = u19;
        u33[3] = u20;
        u33[4] = u21;
        u33[5] = u22;
        u33[6] = u23;
        u33[7] = u24;
        u33[8] = u25;
        u33[9] = u26;
        u33[10] = u27;
        u33[11] = u28;
        u33[12] = u29;
        u33[13] = u30;
        u33[14] = u31;
        u33[15] = u32;
        _builtin_ld_ext((float (*)[4])u33);
        u38[0] = ((((struct o10_float *)(((int)stk + 0)))->v));
        u38[1] = ((((struct o4_float *)((((int)stk + 0) + 0x10)))->v));
        u38[2] = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x4)))->v));
        u38[3] = ((((struct o4_float *)((((((int)stk + 0) + 0x10) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u38, u38);
        *(float *)((((_hPos + 0x38) - 0x4) + 0x0)) = u38[3];
        *(float *)(((((_hPos + 0x38) - 0x4) - 0x4) + 0x0)) = u38[2];
        *(float *)((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = u38[1];
        *(float *)(((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u38[0];
        u43[0] = ((((struct o4_float *)(((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4)))->v));
        u43[1] = ((((struct o4_float *)((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u43[2] = ((((struct o4_float *)(((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u43[3] = ((((struct o4_float *)((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u43, u43);
        *(float *)(((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u43[3];
        *(float *)((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u43[2];
        *(float *)(((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u43[1];
        *(float *)((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u43[0];
        u48[0] = ((((struct o4_float *)(((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u48[1] = ((((struct o4_float *)((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u48[2] = ((((struct o4_float *)(((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u48[3] = ((((struct o4_float *)((((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u48, u48);
        *(float *)((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u48[3];
        *(float *)(((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u48[2];
        *(float *)((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u48[1];
        *(float *)(((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u48[0];
        u53[0] = ((((struct o4_float *)(((((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u53[1] = ((((struct o4_float *)((((((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u53[2] = ((((struct o4_float *)(((((((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u53[3] = ((((struct o4_float *)((((((((((((((((((int)stk + 0) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u53, u53);
        *(float *)(((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u53[3];
        *(float *)((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u53[2];
        *(float *)(((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u53[1];
        *(float *)((((((((((((((((((((((_hPos + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u53[0];
        (((struct o58_float *)(_hPos))->v) = (*(float *)(((int)stk + 0)));
        (((struct o5C_float *)(_hPos))->v) = (*(float *)(((int)stk + 4)));
        (((struct o60_float *)(_hPos))->v) = (*(float *)(((int)stk + 8)));
        (((struct o64_float *)(_hPos))->v) = 1.0f;
        t57 = 0x64;
    }
    t66 = *(int *)((_hPos + 0x0));
    t67 = 0x3;
    if ((int)t66 > (int)0x3) {
        t67 = t66;
    }
    *(unsigned int *)((_hPos + 0x0)) = t67;
    return t57;
}

int POS_fn_vRotateX(int hMatrix, float xXAngle)
{
    int stk[10];
    register float t0;
    register float t1;

    *(unsigned int *)(((int)stk + 0)) = hMatrix;
    t0 = FUN_8c0686fc(xXAngle);
    t1 = cos(xXAngle);
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = t1;
    *(float *)(((int)stk + 24)) = t0;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = (-t0);
    *(float *)(((int)stk + 12)) = t1;
    return (POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}

int POS_fn_vRotateZ(int hMatrix, float xZAngle)
{
    int stk[10];
    register float t0;
    register float t1;

    *(unsigned int *)(((int)stk + 0)) = hMatrix;
    t0 = FUN_8c0686fc(xZAngle);
    t1 = cos(xZAngle);
    *(float *)(((int)stk + 28)) = t1;
    *(float *)(((int)stk + 32)) = t0;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-t0);
    *(float *)(((int)stk + 20)) = t1;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    return (POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}

int POS_fn_vSetRotationMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK)
{
    int stk[25];
    int t0;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register int t60;
    float u29[16];
    float u34[4];
    float u39[4];
    float u44[4];
    float u49[4];

    t0 = *(int *)((_hMatrix + 0x0));
    if ((t0 != 1) && ((t0 != 2) && (t0 != 3))) {
        POS_fn_vGetScaleMatrix(_hMatrix, ((int)stk + 0), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
        (((struct o4_float *)(_hMatrix))->v) = (*(float *)((_p_stI + 0x0)));
        (((struct o8_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stI))->v));
        (((struct oC_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stI))->v));
        (((struct o10_float *)(_hMatrix))->v) = (*(float *)((_p_stJ + 0x0)));
        (((struct o14_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stJ))->v));
        (((struct o18_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stJ))->v));
        (((struct o1C_float *)(_hMatrix))->v) = (*(float *)((_p_stK + 0x0)));
        (((struct o20_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stK))->v));
        (((struct o24_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stK))->v));
        FUN_8c05e698((_hMatrix + 0x28), (_hMatrix + 0x4));
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 64)) = 0.0f;
        *(float *)(((int)stk + 80)) = 0.0f;
        *(float *)(((int)stk + 84)) = 0.0f;
        *(float *)(((int)stk + 88)) = 0.0f;
        *(float *)(((int)stk + 92)) = 0.0f;
        *(float *)(((int)stk + 96)) = 1.0f;
        t60 = FUN_8c05e698((((int)stk + 0) + 0x24), ((int)stk + 0));
        u13 = (((struct o28_float *)(_hMatrix))->v);
        u14 = (((struct o4_float *)((_hMatrix + 0x28)))->v);
        u15 = (((struct o4_float *)(((_hMatrix + 0x28) + 0x4)))->v);
        u16 = (((struct o4_float *)((((_hMatrix + 0x28) + 0x4) + 0x4)))->v);
        u17 = (((struct o4_float *)(((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4)))->v);
        u18 = (((struct o4_float *)((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u19 = (((struct o4_float *)(((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u20 = (((struct o4_float *)((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u21 = (((struct o4_float *)(((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u22 = (((struct o4_float *)((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u23 = (((struct o4_float *)(((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u24 = (((struct o4_float *)((((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u25 = (((struct o4_float *)(((((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u26 = (((struct o4_float *)((((((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u27 = (((struct o4_float *)(((((((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u28 = (((struct o4_float *)((((((((((((((((_hMatrix + 0x28) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u29);
        u29[0] = u13;
        u29[1] = u14;
        u29[2] = u15;
        u29[3] = u16;
        u29[4] = u17;
        u29[5] = u18;
        u29[6] = u19;
        u29[7] = u20;
        u29[8] = u21;
        u29[9] = u22;
        u29[10] = u23;
        u29[11] = u24;
        u29[12] = u25;
        u29[13] = u26;
        u29[14] = u27;
        u29[15] = u28;
        _builtin_ld_ext((float (*)[4])u29);
        u34[0] = ((((struct o24_float *)(((int)stk + 0)))->v));
        u34[1] = ((((struct o4_float *)((((int)stk + 0) + 0x24)))->v));
        u34[2] = ((((struct o4_float *)(((((int)stk + 0) + 0x24) + 0x4)))->v));
        u34[3] = ((((struct o4_float *)((((((int)stk + 0) + 0x24) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u34, u34);
        *(float *)((((_hMatrix + 0x38) - 0x4) + 0x0)) = u34[3];
        *(float *)(((((_hMatrix + 0x38) - 0x4) - 0x4) + 0x0)) = u34[2];
        *(float *)((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = u34[1];
        *(float *)(((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u34[0];
        u39[0] = ((((struct o4_float *)(((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4)))->v));
        u39[1] = ((((struct o4_float *)((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u39[2] = ((((struct o4_float *)(((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u39[3] = ((((struct o4_float *)((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u39, u39);
        *(float *)(((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u39[3];
        *(float *)((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u39[2];
        *(float *)(((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u39[1];
        *(float *)((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u39[0];
        u44[0] = ((((struct o4_float *)(((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u44[1] = ((((struct o4_float *)((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u44[2] = ((((struct o4_float *)(((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u44[3] = ((((struct o4_float *)((((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u44, u44);
        *(float *)((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u44[3];
        *(float *)(((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u44[2];
        *(float *)((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u44[1];
        *(float *)(((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u44[0];
        u49[0] = ((((struct o4_float *)(((((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u49[1] = ((((struct o4_float *)((((((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u49[2] = ((((struct o4_float *)(((((((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u49[3] = ((((struct o4_float *)((((((((((((((((((int)stk + 0) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u49, u49);
        *(float *)(((((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u49[3];
        *(float *)((((((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u49[2];
        *(float *)(((((((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u49[1];
        *(float *)((((((((((((((((((((((_hMatrix + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u49[0];
    } else {
        (((struct o4_float *)(_hMatrix))->v) = (*(float *)((_p_stI + 0x0)));
        (((struct o8_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stI))->v));
        (((struct oC_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stI))->v));
        (((struct o10_float *)(_hMatrix))->v) = (*(float *)((_p_stJ + 0x0)));
        (((struct o14_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stJ))->v));
        (((struct o18_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stJ))->v));
        (((struct o1C_float *)(_hMatrix))->v) = (*(float *)((_p_stK + 0x0)));
        (((struct o20_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stK))->v));
        (((struct o24_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stK))->v));
        t60 = FUN_8c05e698((_hMatrix + 0x28), (_hMatrix + 0x4));
        *(unsigned int *)((_hMatrix + 0x0)) = 0x3;
    }
    return t60;
}

int POS_fn_vGetRotationMatrixCol2(int _hMatrix, int _p_stCol2)
{
    *(float *)((_p_stCol2 + 0x0)) = ((((struct o1C_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stCol2))->v) = ((((struct o20_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stCol2))->v) = ((((struct o24_float *)(_hMatrix))->v));
    return 0x8;
}

int POS_fn_vGetRotationMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK)
{
    *(float *)((_p_stI + 0x0)) = ((((struct o4_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stI))->v) = ((((struct o8_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stI))->v) = ((((struct oC_float *)(_hMatrix))->v));
    *(float *)((_p_stJ + 0x0)) = ((((struct o10_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stJ))->v) = ((((struct o14_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stJ))->v) = ((((struct o18_float *)(_hMatrix))->v));
    *(float *)((_p_stK + 0x0)) = ((((struct o1C_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stK))->v) = ((((struct o20_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stK))->v) = ((((struct o24_float *)(_hMatrix))->v));
    return 0x8;
}

void POS_fn_vGetRotationVector(int _hMatrix, int _p_p_stI, int _p_p_stJ, int _p_p_stK)
{
    *(unsigned int *)((_p_p_stI + 0x0)) = (_hMatrix + 0x4);
    *(unsigned int *)((_p_p_stJ + 0x0)) = (_hMatrix + 0x10);
    *(unsigned int *)((_p_p_stK + 0x0)) = (_hMatrix + 0x1C);
}

int POS_fn_vSetScaleMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK)
{
    int stk[18];

    register int R2;
    register int R3;
    register int R11;
    register float F1;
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
    v0_3 = _hMatrix;
    v0_0 = _p_stI;
    v0_2 = _p_stJ;
    v0_1 = _p_stK;
    w0_0 = *(float *)((v0_0 + 0x0));
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    v0_3 = (v0_3);
    w0_1 = (-1.0f);
    w0_2 = (0.00999999978f);
    w0_3 = (w0_0);
    w0_4 = ((w0_0 + -1.0f));
    if ((!((w0_0 + -1.0f) > 0.0f))) goto L_8C015EE6;
    w0_0 = (w0_4);
    L_8C015EEE:;
    if ((!(w0_2 > w0_0))) goto L_8C015F80;
    v0_4 = (0x4);
    if ((!((((((struct o4_float *)(v0_2))->v)) + w0_1) > 0.0f))) goto L_8C015F40;
    w0_0 = (((*(float *)((v0_2 + v0_4))) + w0_1));
    L_8C015F4A:;
    if ((!(w0_2 > w0_0))) goto L_8C015F80;
    v0_4 = (0x8);
    if ((!((((((struct o8_float *)(v0_1))->v)) + w0_1) > 0.0f))) goto L_8C015F60;
    w0_0 = (((*(float *)((v0_1 + v0_4))) + w0_1));
    L_8C015F6A:;
    if ((!(w0_2 > w0_0))) goto L_8C015F80;
    v0_0 = FUN_8c05e698((v0_3 + 0x28), (v0_3 + 0x4));
    *(unsigned int *)((v0_3 + 0x0)) = 0x3;
    v0_4 = (v0_0);
    L_8C016008:;
    return v0_4;
    L_8C015F80:;
    v0_5 = *(int *)((v0_3 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 1)) goto L_8C015F8E;
    if ((v0_4 == 2)) goto L_8C015F8E;
    *(float *)(((int)stk + 36)) = (*(float *)((v0_0 + 0x0)));
    *(float *)(((int)stk + 40)) = ((((struct o4_float *)(v0_0))->v));
    *(float *)(((int)stk + 44)) = ((((struct o8_float *)(v0_0))->v));
    *(float *)(((int)stk + 48)) = (*(float *)((v0_2 + 0x0)));
    *(float *)(((int)stk + 52)) = ((((struct o4_float *)(v0_2))->v));
    *(float *)(((int)stk + 56)) = ((((struct o8_float *)(v0_2))->v));
    *(float *)(((int)stk + 60)) = (*(float *)((v0_1 + 0x0)));
    *(float *)(((int)stk + 64)) = ((((struct o4_float *)(v0_1))->v));
    *(float *)(((int)stk + 68)) = ((((struct o8_float *)(v0_1))->v));
    FUN_8c05e8c4(((int)stk + 0), (v0_3 + 0x4), (((int)stk + 0) + 0x24));
    v0_4 = ((FUN_8c05e698((v0_3 + 0x28), ((int)stk + 0))));
    L_8C016004:;
    *(unsigned int *)((v0_3 + 0x0)) = 0x4;
    goto L_8C016008;
    L_8C015F8E:;
    FUN_8c05e670((v0_3 + 0x28), v0_0);
    FUN_8c05e670((v0_3 + 0x38), v0_2);
    v0_4 = ((FUN_8c05e670((v0_3 + 0x48), v0_1)));
    goto L_8C016004;
    L_8C015F60:;
    w0_0 = (((-(*(float *)((v0_1 + v0_4)))) + 1.0f));
    goto L_8C015F6A;
    L_8C015F40:;
    w0_0 = (((-(*(float *)((v0_2 + v0_4)))) + 1.0f));
    goto L_8C015F4A;
    L_8C015EE6:;
    w0_0 = (((-w0_3) + 1.0f));
    goto L_8C015EEE;
}

float POS_fn_xGetXScale(int a4, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float s1;

    u0 = 1.0f;
    if ((int)(*(int *)((a4 + 0x0))) > (int)0x3) {
        u1 = (((struct o28_float *)(a4))->v);
        u2 = (((struct o38_float *)(a4))->v);
        u3 = (((struct o48_float *)(a4))->v);
        u4 = (u2 * u2);
        u4 = u4 + u1 * u1;
        u1 = u4;
        u1 = u1 + u3 * u3;
        s1 = _builtin_sqrtf(u1);
        s1;
        u0 = s1;
    }
    return u0;
}

float POS_fn_xGetYScale(int a4, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float s1;

    u0 = 1.0f;
    if ((int)(*(int *)((a4 + 0x0))) > (int)0x3) {
        u1 = (((struct o2C_float *)(a4))->v);
        u2 = (((struct o3C_float *)(a4))->v);
        u3 = (((struct o4C_float *)(a4))->v);
        u4 = (u2 * u2);
        u4 = u4 + u1 * u1;
        u1 = u4;
        u1 = u1 + u3 * u3;
        s1 = _builtin_sqrtf(u1);
        s1;
        u0 = s1;
    }
    return u0;
}

int POS_fn_vSetZoomMatrix(int _hMatrix, float _xZoom)
{
    (((struct o28_float *)(_hMatrix))->v) = (_xZoom * ((((struct o4_float *)(_hMatrix))->v)));
    (((struct o2C_float *)(_hMatrix))->v) = (_xZoom * ((((struct o8_float *)(_hMatrix))->v)));
    (((struct o30_float *)(_hMatrix))->v) = (_xZoom * ((((struct oC_float *)(_hMatrix))->v)));
    (((struct o38_float *)(_hMatrix))->v) = (_xZoom * ((((struct o10_float *)(_hMatrix))->v)));
    (((struct o3C_float *)(_hMatrix))->v) = (_xZoom * ((((struct o14_float *)(_hMatrix))->v)));
    (((struct o40_float *)(_hMatrix))->v) = (_xZoom * ((((struct o18_float *)(_hMatrix))->v)));
    (((struct o48_float *)(_hMatrix))->v) = (_xZoom * ((((struct o1C_float *)(_hMatrix))->v)));
    (((struct o4C_float *)(_hMatrix))->v) = (_xZoom * ((((struct o20_float *)(_hMatrix))->v)));
    (((struct o50_float *)(_hMatrix))->v) = (_xZoom * ((((struct o24_float *)(_hMatrix))->v)));
    *(unsigned int *)((_hMatrix + 0x0)) = 0x4;
    return 0x50;
}

int POS_fn_vGetTransformMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK)
{
    *(float *)((_p_stI + 0x0)) = ((((struct o28_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stI))->v) = ((((struct o2C_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stI))->v) = ((((struct o30_float *)(_hMatrix))->v));
    *(float *)((_p_stJ + 0x0)) = ((((struct o38_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stJ))->v) = ((((struct o3C_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stJ))->v) = ((((struct o40_float *)(_hMatrix))->v));
    *(float *)((_p_stK + 0x0)) = ((((struct o48_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stK))->v) = ((((struct o4C_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stK))->v) = ((((struct o50_float *)(_hMatrix))->v));
    return 0x8;
}

int POS_fn_vSetTransformMatrix(int _hMatrix, int _p_stI, int _p_stJ, int _p_stK)
{
    (((struct o28_float *)(_hMatrix))->v) = (*(float *)((_p_stI + 0x0)));
    (((struct o2C_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stI))->v));
    (((struct o30_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stI))->v));
    (((struct o38_float *)(_hMatrix))->v) = (*(float *)((_p_stJ + 0x0)));
    (((struct o3C_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stJ))->v));
    (((struct o40_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stJ))->v));
    (((struct o48_float *)(_hMatrix))->v) = (*(float *)((_p_stK + 0x0)));
    (((struct o4C_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stK))->v));
    (((struct o50_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stK))->v));
    *(unsigned int *)((_hMatrix + 0x0)) = 0x4;
    return 0x50;
}

int POS_fn_vSetTranslationVector(int _hMatrix, int _p_stTrs)
{
    register int t3;

    (((struct o58_float *)(_hMatrix))->v) = (*(float *)((_p_stTrs + 0x0)));
    (((struct o5C_float *)(_hMatrix))->v) = ((((struct o4_float *)(_p_stTrs))->v));
    (((struct o60_float *)(_hMatrix))->v) = ((((struct o8_float *)(_p_stTrs))->v));
    (((struct o64_float *)(_hMatrix))->v) = 1.0f;
    t3 = *(int *)((_hMatrix + 0x0));
    if (t3 == 1) {
        *(unsigned int *)((_hMatrix + 0x0)) = 0x2;
    }
    return t3;
}

int POS_fn_vGetTranslationVector(int _hMatrix, int _p_stTrs)
{
    *(float *)((_p_stTrs + 0x0)) = ((((struct o58_float *)(_hMatrix))->v));
    (((struct o4_float *)(_p_stTrs))->v) = ((((struct o5C_float *)(_hMatrix))->v));
    (((struct o8_float *)(_p_stTrs))->v) = ((((struct o60_float *)(_hMatrix))->v));
    return 0x8;
}

float POS_fn_xGetMaxScale(int _hMatrix)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if ((int)(*(int *)((_hMatrix + 0x0))) <= (int)0x3) {
        return 1.0f;
    }
    u0 = (((struct o28_float *)(_hMatrix))->v);
    u1 = (((struct o2C_float *)(_hMatrix))->v);
    u2 = (((struct o30_float *)(_hMatrix))->v);
    u3 = (((struct o38_float *)(_hMatrix))->v);
    u4 = (((struct o3C_float *)(_hMatrix))->v);
    u5 = (u1 * u1);
    u5 = u5 + u0 * u0;
    u0 = u5;
    u0 = u0 + u2 * u2;
    u1 = (((struct o40_float *)(_hMatrix))->v);
    u2 = (u4 * u4);
    u2 = u2 + u3 * u3;
    u3 = u2;
    u3 = u3 + u1 * u1;
    u1 = (((struct o48_float *)(_hMatrix))->v);
    u2 = (((struct o4C_float *)(_hMatrix))->v);
    u4 = (u2 * u2);
    u4 = u4 + u1 * u1;
    u1 = (((struct o50_float *)(_hMatrix))->v);
    u2 = u4;
    u2 = u2 + u1 * u1;
    u1 = u0;
    if (!(u0 > u3)) {
        u1 = u3;
    }
    u0 = u1;
    if (!(u1 > u2)) {
        u0 = u2;
    }
    return _builtin_sqrtf(u0);
}

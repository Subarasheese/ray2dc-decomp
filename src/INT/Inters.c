struct o8_float { char p[0x8]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o0_float { float v; };

float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c076fc6(int, int, int);
int FUN_8c076ff2(int, int, int);
int FUN_8c077020(int, int, int);
int INT_fn_bDetectIntersectSegmentWithSphere(int a4, int a5, int a6, float f4);
int INT_fn_bDetectIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int INT_fn_bFastRejectIntersectSegmentWithSphere(int a4, int a5, int a6, float f4);
int INT_fn_bFastRejectIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8);
int INT_fn_bGetInclusionPointInBox(int a4, int a5, int a6);
int INT_fn_bGetInclusionPointInSphere(int a4, int a5, float f4);
int INT_fn_bGetPointInTriangle(int a4, int a5, int a6, int a7, int a8);
int INT_fn_bIntersectBoxWithBox(int a4, int a5, int a6, int a7);
int INT_fn_bIntersectSegmentWithBox(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int INT_fn_bIntersectSegmentWithCylinder(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int INT_fn_bIntersectSegmentWithSphere(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int INT_fn_bIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4);
int INT_fn_bIntersectSegmentWithTriangle2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5);
int INT_fn_bIntersectSphereWithBox(int a4, int a5, int a6, float f4, float f5, float f6);
int INT_fn_bIntersectSphereWithSphere(int a4, int a5, float f4, float f5);
int INT_fn_ulGetPositionPointWithBox(int a4, int a5, int a6);
int INT_fn_xTrinomeResolution(int a4, int a5, float f4, float f5, float f6);
extern float _builtin_sqrtf(float);
int ucPlaneCrossingdetect(int a4, int a5, int a6, int a7, int a8, float f4);

int INT_fn_xTrinomeResolution(int p_xT1, int p_xT2, float xA, float xB, float xC)
{
    register float u0;
    register float u1;
    register float u2;

    if (xA != 0.0f) {
        u0 = (xA * xC);
        u1 = (xB * xB);
        u2 = (u0 * (*(float *)0x8C076E60));
        if ((u1 - u2) > 0.0f) {
            *(float *)((p_xT1 + 0x0)) = (((-xB) + _builtin_sqrtf((u1 - u2))) * (1.0f / (xA + xA)));
            *(float *)((p_xT2 + 0x0)) = (((-xB) - _builtin_sqrtf((u1 - u2))) * (1.0f / (xA + xA)));
            return 0x2;
        }
        if (!(0.0f > (u1 - u2)) && ((u1 - u2) == 0.0f)) {
            u0 = (xB / (xA + xA));
            u0 = -u0;
            *(float *)((p_xT1 + 0x0)) = u0;
            return 0x1;
        }
        return 0x0;
    }
    if (xB != 0.0f) {
        *(float *)((p_xT1 + 0x0)) = (-(xC / xB));
        return 0x1;
    }
    return 0x0;
}

int INT_fn_bIntersectBoxWithBox(int p_stMinPoint1, int p_stMaxPoint1, int p_stMinPoint2, int p_stMaxPoint2)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((p_stMinPoint2 + 0x0));
    u1 = *(float *)((p_stMinPoint1 + 0x0));
    u2 = *(float *)((p_stMaxPoint1 + 0x0));
    u3 = u0;
    if (u1 > u0) {
        u3 = u1;
    }
    u0 = *(float *)((p_stMaxPoint2 + 0x0));
    u1 = u0;
    if (u0 > u2) {
        u1 = u2;
    }
    if (!(u3 > u1)) {
        if (((((struct o4_float *)(p_stMinPoint1))->v)) > ((((struct o4_float *)(p_stMinPoint2))->v))) {
            u0 = ((((struct o4_float *)(p_stMinPoint1))->v));
        } else {
            u0 = ((((struct o4_float *)(p_stMinPoint2))->v));
        }
        if (((((struct o4_float *)(p_stMaxPoint2))->v)) > ((((struct o4_float *)(p_stMaxPoint1))->v))) {
            u1 = ((((struct o4_float *)(p_stMaxPoint1))->v));
        } else {
            u1 = ((((struct o4_float *)(p_stMaxPoint2))->v));
        }
        if (!(u0 > u1)) {
            if (((((struct o8_float *)(p_stMinPoint1))->v)) > ((((struct o8_float *)(p_stMinPoint2))->v))) {
                u0 = ((((struct o8_float *)(p_stMinPoint1))->v));
            } else {
                u0 = ((((struct o8_float *)(p_stMinPoint2))->v));
            }
            if (((((struct o8_float *)(p_stMaxPoint2))->v)) > ((((struct o8_float *)(p_stMaxPoint1))->v))) {
                u1 = ((((struct o8_float *)(p_stMaxPoint1))->v));
            } else {
                u1 = ((((struct o8_float *)(p_stMaxPoint2))->v));
            }
            if (!(u0 > u1)) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int INT_fn_bIntersectSphereWithBox(int a4, int a5, int a6, float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if ((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) {
        u0 = *(float *)((a4 + 0x0));
        u1 = *(float *)((a5 + 0x0));
        u2 = 0.0f;
        u2 = u2 + ((u0 - u1)) * ((u0 - u1));
        u0 = u2;
    } else {
        u1 = 0.0f;
        if ((*(float *)((a4 + 0x0))) > (*(float *)((a6 + 0x0)))) {
            u2 = *(float *)((a4 + 0x0));
            u3 = *(float *)((a6 + 0x0));
            u4 = 0.0f;
            u4 = u4 + ((u2 - u3)) * ((u2 - u3));
            u1 = u4;
        }
        u0 = u1;
    }
    if (((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) {
        u1 = (((struct o4_float *)(a4))->v);
        u2 = (((struct o4_float *)(a5))->v);
        u3 = u0;
        u3 = u3 + ((u1 - u2)) * ((u1 - u2));
        u1 = u3;
    } else {
        u2 = u0;
        if (((((struct o4_float *)(a4))->v)) > ((((struct o4_float *)(a6))->v))) {
            u3 = (((struct o4_float *)(a4))->v);
            u4 = (((struct o4_float *)(a6))->v);
            u5 = u0;
            u5 = u5 + ((u3 - u4)) * ((u3 - u4));
            u2 = u5;
        }
        u1 = u2;
    }
    if (((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) {
        u0 = (((struct o8_float *)(a4))->v);
        u2 = (((struct o8_float *)(a5))->v);
        u3 = u1;
        u3 = u3 + ((u0 - u2)) * ((u0 - u2));
        u0 = u3;
    } else {
        u2 = u1;
        if (((((struct o8_float *)(a4))->v)) > ((((struct o8_float *)(a6))->v))) {
            u3 = (((struct o8_float *)(a4))->v);
            u4 = (((struct o8_float *)(a6))->v);
            u5 = u1;
            u5 = u5 + ((u3 - u4)) * ((u3 - u4));
            u2 = u5;
        }
        u0 = u2;
    }
    return ((((f4 * f4) > u0)) ? 1 : 0);
}

int INT_fn_bIntersectSphereWithSphere(int p_stCenter1, int p_stCenter2, float xRadius1, float xRadius2)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((p_stCenter2 + 0x0));
    u1 = (((struct o4_float *)(p_stCenter2))->v);
    u2 = (((struct o4_float *)(p_stCenter1))->v);
    u3 = *(float *)((p_stCenter1 + 0x0));
    u4 = (((struct o8_float *)(p_stCenter2))->v);
    u5 = (((struct o8_float *)(p_stCenter1))->v);
    u6 = ((u2 - u1) * (u2 - u1));
    u6 = u6 + ((u3 - u0)) * ((u3 - u0));
    u0 = u6;
    u0 = u0 + ((u5 - u4)) * ((u5 - u4));
    return ((((u0 > ((xRadius1 + xRadius2) * (xRadius1 + xRadius2)))) ? 1 : 0) ^ 0x1);
}

int INT_fn_ulGetPositionPointWithBox(int p_stPoint, int p_stMinPoint, int p_stMaxPoint)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x1;
    if ((*(float *)((p_stMinPoint + 0x0))) > (*(float *)((p_stPoint + 0x0)))) {
    } else {
        t1 = 0x0;
        if ((*(float *)((p_stPoint + 0x0))) > (*(float *)((p_stMaxPoint + 0x0)))) {
            t1 = 0x2;
        }
        t0 = t1;
    }
    t1 = (t0 | 0x4);
    if (((((struct o4_float *)(p_stMinPoint))->v)) > ((((struct o4_float *)(p_stPoint))->v))) {
    } else {
        t2 = t0;
        if (((((struct o4_float *)(p_stPoint))->v)) > ((((struct o4_float *)(p_stMaxPoint))->v))) {
            t2 = (t0 | 0x8);
        }
        t1 = t2;
    }
    t0 = (t1 | 0x10);
    if (((((struct o8_float *)(p_stMinPoint))->v)) > ((((struct o8_float *)(p_stPoint))->v))) {
    } else {
        t2 = t1;
        if (((((struct o8_float *)(p_stPoint))->v)) > ((((struct o8_float *)(p_stMaxPoint))->v))) {
            t2 = (t1 | 0x20);
        }
        t0 = t2;
    }
    return t0;
}

int INT_fn_bGetInclusionPointInBox(int p_stPoint, int p_stMinPoint, int p_stMaxPoint)
{
    float u2;
    register float u3;
    float u30;
    register float u31;
    float u42;
    register float u43;

    if (!((*(float *)((p_stMinPoint + 0x0))) > (*(float *)((p_stPoint + 0x0)))) && (u2 = *(float *)((p_stPoint + 0x0)), u3 = *(float *)((p_stMaxPoint + 0x0)), !(u2 > u3))) {
        if (!(((((struct o4_float *)(p_stMinPoint))->v)) > ((((struct o4_float *)(p_stPoint))->v))) && (u30 = (((struct o4_float *)(p_stPoint))->v), u31 = (((struct o4_float *)(p_stMaxPoint))->v), !(u30 > u31))) {
            if (!(((((struct o8_float *)(p_stMinPoint))->v)) > ((((struct o8_float *)(p_stPoint))->v))) && (u42 = (((struct o8_float *)(p_stPoint))->v), u43 = (((struct o8_float *)(p_stMaxPoint))->v), !(u42 > u43))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int INT_fn_bIntersectSegmentWithBox(int p_stVertex1, int p_stVertex2, int p_stVect12, int p_stMinPoint, int p_stMaxPoint, int p_xT, int p_stHit, int p_stNormal)
{
    int stk[1];

    register int R2;
    register int R3;
    int R8;
    register float F0;
    register float F2;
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
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_6 = p_stVertex1;
    v0_0 = p_stVertex2;
    v0_1 = p_stVect12;
    v0_5 = p_stMinPoint;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_7 = INT_fn_ulGetPositionPointWithBox(v0_6, v0_5, p_stMaxPoint);
    v0_0 = (p_stMaxPoint);
    v0_1 = (v0_1);
    v0_2 = (p_xT);
    v0_4 = (v0_6);
    v0_3 = (p_stHit);
    R8 = (v0_7);
    v0_5 = (v0_5);
    if ((v0_7 != 0)) goto L_8C077446;
    L_8C077614:;
    v0_0 = (0x0);
    L_8C077616:;
    return v0_0;
    L_8C077446:;
    v0_7 = INT_fn_ulGetPositionPointWithBox((*(int *)(((int)stk + 0))), v0_5, v0_0);
    v0_6 = (v0_7);
    if (((v0_7 & R8) == 0)) goto L_8C077458;
    goto L_8C077614;
    L_8C077458:;
    if (((0x1 & R8) == 0)) goto L_8C0774C0;
    *(float *)((v0_2 + 0x0)) = (((*(float *)((v0_5 + 0x0))) - (*(float *)((v0_4 + 0x0)))) / (*(float *)((v0_1 + 0x0))));
    *(float *)((v0_3 + 0x0)) = (*(float *)((v0_5 + 0x0)));
    w0_0 = ((((struct o4_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_3))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_3))->v) = w0_0;
    v0_6 = (unsigned char)(FUN_8c076ff2(v0_3, v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C0774C0;
    v0_0 = (0x8C0CBAB0);
    L_8C07760A:;
    FUN_8c05e6ea(p_stNormal, v0_0);
    v0_0 = (0x1);
    goto L_8C077616;
    L_8C0774C0:;
    if (((0x2 & R8) == 0)) goto L_8C077502;
    *(float *)((v0_2 + 0x0)) = (((*(float *)((v0_0 + 0x0))) - (*(float *)((v0_4 + 0x0)))) / (*(float *)((v0_1 + 0x0))));
    *(float *)((v0_3 + 0x0)) = (*(float *)((v0_0 + 0x0)));
    w0_0 = ((((struct o4_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_3))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_3))->v) = w0_0;
    v0_6 = (unsigned char)(FUN_8c076ff2(v0_3, v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C077502;
    v0_0 = (0x8C0CBABC);
    goto L_8C07760A;
    L_8C077502:;
    if (((0x4 & R8) == 0)) goto L_8C077544;
    w0_0 = (((struct o4_float *)(v0_5))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    w0_2 = (((struct o4_float *)(v0_1))->v);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / w0_2);
    w0_3 = (*(float *)((v0_4 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_3 + 0x0)) = w0_3;
    (((struct o4_float *)(v0_3))->v) = ((((struct o4_float *)(v0_5))->v));
    w0_0 = ((((struct o8_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_3))->v) = w0_0;
    v0_6 = (unsigned char)(FUN_8c077020(v0_3, v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C077544;
    v0_0 = (0x8C0CBAC8);
    goto L_8C07760A;
    L_8C077544:;
    if (((0x8 & R8) == 0)) goto L_8C077586;
    w0_0 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    w0_2 = (((struct o4_float *)(v0_1))->v);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / w0_2);
    w0_3 = (*(float *)((v0_4 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_3 + 0x0)) = w0_3;
    (((struct o4_float *)(v0_3))->v) = ((((struct o4_float *)(v0_0))->v));
    w0_0 = ((((struct o8_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_3))->v) = w0_0;
    v0_6 = (unsigned char)(FUN_8c077020(v0_3, v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C077586;
    v0_0 = (0x8C0CBAD4);
    goto L_8C07760A;
    L_8C077586:;
    if (((0x10 & R8) == 0)) goto L_8C0775CA;
    w0_0 = (((struct o8_float *)(v0_5))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    w0_2 = (((struct o8_float *)(v0_1))->v);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / w0_2);
    w0_3 = (*(float *)((v0_4 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_3 + 0x0)) = w0_3;
    w0_0 = ((((struct o4_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_3))->v) = w0_0;
    (((struct o8_float *)(v0_3))->v) = ((((struct o8_float *)(v0_5))->v));
    v0_6 = (unsigned char)(FUN_8c076fc6(v0_3, v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C0775CA;
    v0_0 = (0x8C0CBAE0);
    goto L_8C07760A;
    L_8C0775CA:;
    if (((0x20 & R8) == 0)) goto L_8C077614;
    w0_0 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    w0_2 = (((struct o8_float *)(v0_1))->v);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / w0_2);
    w0_3 = (*(float *)((v0_4 + 0x0)));
    w0_3 = w0_3 + (((w0_0 - w0_1) / w0_2)) * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_3 + 0x0)) = w0_3;
    w0_0 = ((((struct o4_float *)(v0_4))->v));
    w0_0 = w0_0 + (*(float *)((v0_2 + 0x0))) * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_3))->v) = w0_0;
    (((struct o8_float *)(v0_3))->v) = ((((struct o8_float *)(v0_0))->v));
    v0_0 = (unsigned char)(FUN_8c076fc6(v0_3, v0_5, v0_0)) == 0;
    if (v0_0) goto L_8C077614;
    v0_0 = (0x8C0CBAEC);
    goto L_8C07760A;
}

/* manual: returns 0 (beyond the box on the first axis or the second), 2 (short of it) or 1 (the crossing is on the face) in r0 */
int ucPlaneCrossingdetect(int p_stVertex1, int p_stVect12, int p_stMinPoint, int p_stMaxPoint, int cFace, float xT)
{
    int idx1, idx2;
    float xTmp1, xTmp2;

    /* for a face other than X, Y or Z the original indexes with leftover registers (r14, r1); the game never passes one */
    idx1 = 0;
    idx2 = 0;
    if ((signed char)cFace == 'X') {
        idx1 = 1;
        idx2 = 2;
    } else if ((signed char)cFace == 'Y') {
        idx2 = 2;
    } else if ((signed char)cFace == 'Z') {
        idx2 = 1;
    }
    xTmp1 = *(float *)(p_stVertex1 + (idx1 << 2)) + xT * *(float *)(p_stVect12 + (idx1 << 2));
    if (*(float *)(p_stVect12 + (idx1 << 2)) > 0.0f) {
        if (xTmp1 > *(float *)(p_stMaxPoint + (idx1 << 2)))
            return 0;
        if (*(float *)(p_stMinPoint + (idx1 << 2)) > xTmp1)
            return 2;
    } else {
        if (*(float *)(p_stMinPoint + (idx1 << 2)) > xTmp1)
            return 0;
        if (xTmp1 > *(float *)(p_stMaxPoint + (idx1 << 2)))
            return 2;
    }
    xTmp2 = *(float *)(p_stVertex1 + (idx2 << 2)) + xT * *(float *)(p_stVect12 + (idx2 << 2));
    if (*(float *)(p_stVect12 + (idx2 << 2)) > 0.0f) {
        if (xTmp2 > *(float *)(p_stMaxPoint + (idx2 << 2)))
            return 0;
        if (*(float *)(p_stMinPoint + (idx2 << 2)) > xTmp2)
            return 2;
    } else {
        if (*(float *)(p_stMinPoint + (idx2 << 2)) > xTmp2)
            return 0;
        if (xTmp2 > *(float *)(p_stMaxPoint + (idx2 << 2)))
            return 2;
    }
    return 1;
}

int INT_fn_bGetPointInTriangle(int p_stPoint, int p_stVertex0, int p_stVertex1, int p_stVertex2, int p_stNormal)
{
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

    u0 = (((struct o8_float *)(p_stNormal))->v);
    u1 = u0;
    if (0.0f > u0) {
        u1 = (-u0);
    }
    u2 = *(float *)0x8C077B00;
    if (!(u2 > u1)) {
        u1 = *(float *)((p_stVertex1 + 0x0));
        u3 = *(float *)((p_stVertex2 + 0x0));
        u4 = *(float *)((p_stPoint + 0x0));
        u5 = *(float *)((p_stVertex0 + 0x0));
        u6 = (((struct o4_float *)(p_stVertex1))->v);
        u7 = (((struct o4_float *)(p_stVertex0))->v);
        u8 = (((struct o4_float *)(p_stPoint))->v);
        u9 = (((struct o4_float *)(p_stVertex2))->v);
        u10 = ((u7 - u8) * (u1 - u4));
        if (((((0.0f > ((((u5 - u4) * (u6 - u8))) - u10))) ? 1 : 0) ^ 0x1) != (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            return 0x0;
        }
        u10 = ((u6 - u8) * (u3 - u4));
        if (((((0.0f > ((((u1 - u4) * (u9 - u8))) - u10))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u1 = ((u5 - u4) * (u9 - u8));
            return (((((((0.0f > ((((u7 - u8) * (u3 - u4))) - u1))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
        }
        return 0x0;
    }
    u0 = *(float *)((p_stNormal + 0x0));
    u1 = u0;
    if (0.0f > u0) {
        u1 = (-u0);
    }
    if (!(u2 > u1)) {
        u1 = (((struct o4_float *)(p_stVertex1))->v);
        u2 = (((struct o4_float *)(p_stVertex2))->v);
        u3 = (((struct o4_float *)(p_stPoint))->v);
        u4 = (((struct o4_float *)(p_stVertex0))->v);
        u5 = (((struct o8_float *)(p_stVertex1))->v);
        u6 = (((struct o8_float *)(p_stVertex0))->v);
        u7 = (((struct o8_float *)(p_stPoint))->v);
        u8 = (((struct o8_float *)(p_stVertex2))->v);
        u9 = ((u6 - u7) * (u1 - u3));
        if (((((0.0f > ((((u4 - u3) * (u5 - u7))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u9 = ((u5 - u7) * (u2 - u3));
            if (((((0.0f > ((((u1 - u3) * (u8 - u7))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
                u1 = ((u4 - u3) * (u8 - u7));
                return (((((((0.0f > ((((u6 - u7) * (u2 - u3))) - u1))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
            }
            return 0x0;
        }
        return 0x0;
    }
    u0 = (((struct o4_float *)(p_stNormal))->v);
    u1 = *(float *)((p_stVertex0 + 0x0));
    u2 = *(float *)((p_stPoint + 0x0));
    u3 = *(float *)((p_stVertex1 + 0x0));
    u4 = *(float *)((p_stVertex2 + 0x0));
    u5 = (((struct o8_float *)(p_stVertex0))->v);
    u6 = (((struct o8_float *)(p_stPoint))->v);
    u7 = (((struct o8_float *)(p_stVertex1))->v);
    u8 = (((struct o8_float *)(p_stVertex2))->v);
    u9 = ((u1 - u2) * (u7 - u6));
    if (((((0.0f > ((((u5 - u6) * (u3 - u2))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
        u9 = ((u3 - u2) * (u8 - u6));
        if (((((0.0f > ((((u7 - u6) * (u4 - u2))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u3 = ((u5 - u6) * (u4 - u2));
            return (((((((0.0f > ((((u1 - u2) * (u8 - u6))) - u3))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
        }
        return 0x0;
    }
    return 0x0;
}

int INT_fn_bFastRejectIntersectSegmentWithTriangle(int p_stVertexA, int p_stVectAB, int p_stVertex1, int p_stVertex2, int p_stVertex3)
{
    register float u0;
    register float u1;
    float u2;
    register float u3;
    register float u4;
    float u5;
    float u6;

    u0 = *(float *)((p_stVectAB + 0x0));
    u1 = *(float *)((p_stVertexA + 0x0));
    u2 = *(float *)((p_stVertex3 + 0x0));
    u3 = *(float *)((p_stVertex1 + 0x0));
    u4 = *(float *)((p_stVertex2 + 0x0));
    u5 = (u1 + u0);
    u6 = u1;
    if (u0 > 0.0f) {
        u5 = u1;
        u6 = (u1 + u0);
    }
    if (((u5 > u3) && ((u5 > u4) && (u5 > u2))) || ((u3 > u6) && ((u4 > u6) && (u2 > u6)))) {
        return 0x0;
    }
    u0 = (((struct o4_float *)(p_stVectAB))->v);
    u1 = (((struct o4_float *)(p_stVertexA))->v);
    u2 = (((struct o4_float *)(p_stVertex3))->v);
    u3 = (((struct o4_float *)(p_stVertex1))->v);
    u4 = (((struct o4_float *)(p_stVertex2))->v);
    u5 = u1;
    u6 = (u1 + u0);
    if (u0 > 0.0f) {
        u5 = (u1 + u0);
        u6 = u1;
    }
    if (((u6 > u3) && ((u6 > u4) && (u6 > u2))) || ((u3 > u5) && ((u4 > u5) && (u2 > u5)))) {
        return 0x0;
    }
    u0 = (((struct o8_float *)(p_stVectAB))->v);
    u1 = (((struct o8_float *)(p_stVertexA))->v);
    u2 = (((struct o8_float *)(p_stVertex3))->v);
    u3 = (((struct o8_float *)(p_stVertex1))->v);
    u4 = (((struct o8_float *)(p_stVertex2))->v);
    u5 = (u1 + u0);
    u6 = u1;
    if (u0 > 0.0f) {
        u5 = u1;
        u6 = (u1 + u0);
    }
    if (((u5 > u3) && ((u5 > u4) && (u5 > u2))) || ((u3 > u6) && ((u4 > u6) && (u2 > u6)))) {
        return 0x0;
    }
    return 0x1;
}

int INT_fn_bIntersectSegmentWithTriangle(int p_stVertexA, int p_stVectAB, int p_stVertex1, int p_stVertex2, int p_stVertex3, int p_stNormal, int p_xT, int p_stHit, float xDPlan)
{
    register int t0;
    register int t1;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    t0 = INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, p_stVertex1, p_stVertex2, p_stVertex3);
    t1 = 0x0;
    if ((unsigned char)t0 != 0) {
        u0 = FUN_8c05e55c(p_stNormal, p_stVectAB);
        t0 = 0x0;
        if (0.0f > u0) {
            u1 = FUN_8c05e55c(p_stNormal, p_stVertexA);
            t0 = 0x0;
            if ((u1 + xDPlan) > 0.0f) {
                t0 = 0x0;
                if ((-u0) > (u1 + xDPlan)) {
                    u2 = ((u1 + xDPlan) / u0);
                    u2 = -u2;
                    u0 = (*(float *)((p_stVertexA + 0x0)));
                    u0 = u0 + u2 * (*(float *)((p_stVectAB + 0x0)));
                    *(float *)((p_stHit + 0x0)) = u0;
                    u0 = ((((struct o4_float *)(p_stVertexA))->v));
                    u0 = u0 + u2 * ((((struct o4_float *)(p_stVectAB))->v));
                    (((struct o4_float *)(p_stHit))->v) = u0;
                    u0 = ((((struct o8_float *)(p_stVertexA))->v));
                    u0 = u0 + u2 * ((((struct o8_float *)(p_stVectAB))->v));
                    (((struct o8_float *)(p_stHit))->v) = u0;
                    t4 = INT_fn_bGetPointInTriangle(p_stHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal);
                    t0 = 0x0;
                    if ((unsigned char)t4 != 0) {
                        *(float *)((p_xT + 0x0)) = u2;
                        t0 = 0x1;
                    }
                }
            }
        }
        t1 = t0;
    }
    return t1;
}

int INT_fn_bIntersectSegmentWithTriangle2(int p_stVertexA, int p_stVectAB, int p_stVertex1, int p_stVertex2, int p_stVertex3, int p_stNormal, int p_xT, int p_stHit, float xDPlan, float xDotProduct)
{
    register int t0;
    register int t1;
    register int t4;
    float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, p_stVertex1, p_stVertex2, p_stVertex3);
    t1 = 0x0;
    if ((unsigned char)t0 != 0) {
        u1 = FUN_8c05e55c(p_stNormal, p_stVertexA);
        u2 = (u1 + xDPlan);
        if ((u1 + xDPlan) > 0.0f) {
        } else {
            u3 = (u1 + xDPlan);
            u3 = -u3;
            u2 = u3;
        }
        if ((((((struct o0_float *)0x8C077E24)->v)) > u2) && (u0 = (((struct o4_float *)0x8C077E24)->v), u0 > xDotProduct)) {
            *(float *)((p_xT + 0x0)) = 0.0f;
            t0 = *(int *)((p_stVertexA + 0x4));
            *(unsigned int *)((p_stHit + 0x0)) = (*(int *)((p_stVertexA + 0x0)));
            *(unsigned int *)((p_stHit + 0x4)) = t0;
            *(unsigned int *)((p_stHit + 0x8)) = (*(int *)((p_stVertexA + 0x8)));
            t0 = 0x1;
        } else {
            t0 = 0x0;
            if (!(0.0f > (u1 + xDPlan))) {
                t0 = 0x0;
                if ((-xDotProduct) > (u1 + xDPlan)) {
                    u0 = ((u1 + xDPlan) / xDotProduct);
                    u0 = -u0;
                    u1 = (*(float *)((p_stVertexA + 0x0)));
                    u1 = u1 + u0 * (*(float *)((p_stVectAB + 0x0)));
                    *(float *)((p_stHit + 0x0)) = u1;
                    u1 = ((((struct o4_float *)(p_stVertexA))->v));
                    u1 = u1 + u0 * ((((struct o4_float *)(p_stVectAB))->v));
                    (((struct o4_float *)(p_stHit))->v) = u1;
                    u1 = ((((struct o8_float *)(p_stVertexA))->v));
                    u1 = u1 + u0 * ((((struct o8_float *)(p_stVectAB))->v));
                    (((struct o8_float *)(p_stHit))->v) = u1;
                    t4 = INT_fn_bGetPointInTriangle(p_stHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal);
                    t0 = 0x0;
                    if ((unsigned char)t4 != 0) {
                        *(float *)((p_xT + 0x0)) = u0;
                        t0 = 0x1;
                    }
                }
            }
        }
        t1 = t0;
    }
    return t1;
}

int INT_fn_bDetectIntersectSegmentWithTriangle(int p_stVertexA, int p_stVectAB, int p_stVertex1, int p_stVertex2, int p_stVertex3, int p_stNormal, float xDPlan)
{
    int stk[7];
    register int t2;
    register int t37;
    register float t3;
    register float u6;
    register float u9;
    register float u12;
    register float u15;

    *(unsigned int *)(((int)stk + 8)) = p_stVertex1;
    *(unsigned int *)(((int)stk + 4)) = p_stVertex2;
    *(float *)(((int)stk + 12)) = xDPlan;
    *(int *)((int)stk + 0) = p_stVertex3;
    t2 = INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), p_stVertex3);
    t37 = 0x0;
    if ((unsigned char)t2 != 0) {
        t3 = FUN_8c05e55c(p_stNormal, p_stVectAB);
        t37 = 0x0;
        if (0.0f > t3) {
            u6 = (((FUN_8c05e55c(p_stNormal, p_stVertexA)) + (*(float *)(((int)stk + 12)))) / t3);
            u6 = -u6;
            t37 = 0x0;
            if (!(0.0f > u6)) {
                t37 = 0x0;
                if (!(u6 > 1.0f)) {
                    u9 = (*(float *)((p_stVertexA + 0x0)));
                    u9 = u9 + u6 * (*(float *)((p_stVectAB + 0x0)));
                    *(float *)(((int)stk + 16)) = u9;
                    u12 = ((((struct o4_float *)(p_stVertexA))->v));
                    u12 = u12 + u6 * ((((struct o4_float *)(p_stVectAB))->v));
                    *(float *)(((int)stk + 20)) = u12;
                    u15 = ((((struct o8_float *)(p_stVertexA))->v));
                    u15 = u15 + u6 * ((((struct o8_float *)(p_stVectAB))->v));
                    *(float *)(((int)stk + 24)) = u15;
                    *(int *)((int)stk + 0) = p_stNormal;
                    t37 = (INT_fn_bGetPointInTriangle((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), p_stVertex3, p_stNormal));
                }
            }
        }
    }
    return t37;
}

int INT_fn_bGetInclusionPointInSphere(int p_stPoint, int p_stSphereCenter, float xSphereRadius)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((p_stSphereCenter + 0x0));
    u1 = (((struct o4_float *)(p_stSphereCenter))->v);
    u2 = (((struct o4_float *)(p_stPoint))->v);
    u3 = *(float *)((p_stPoint + 0x0));
    u4 = (((struct o8_float *)(p_stSphereCenter))->v);
    u5 = (((struct o8_float *)(p_stPoint))->v);
    u6 = ((u2 - u1) * (u2 - u1));
    u6 = u6 + ((u3 - u0)) * ((u3 - u0));
    u0 = u6;
    u0 = u0 + ((u5 - u4)) * ((u5 - u4));
    return ((((u0 > (xSphereRadius * xSphereRadius))) ? 1 : 0) ^ 0x1);
}

int INT_fn_bFastRejectIntersectSegmentWithSphere(int p_stVertex1, int p_stVect12, int p_stSphereCenter, float xSphereRadius)
{
    int stk[7];

    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_1 = p_stVertex1;
    v0_0 = p_stVect12;
    v0_2 = p_stSphereCenter;
    w0_0 = xSphereRadius;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    FUN_8c05e612((((int)stk + 0) + 0x10), v0_1, v0_2);
    FUN_8c05e5f4((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), v0_0);
    v0_1 = (v0_0);
    w0_1 = (w0_0);
    w0_0 = ((-w0_0));
    w0_2 = ((*(float *)(((int)stk + 16))));
    w0_3 = ((*(float *)(((int)stk + 4))));
    if ((!((*(float *)((v0_0 + 0x0))) > 0.0f))) goto L_8C077EB4;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077EBC;
    L_8C077F08:;
    v0_0 = (0x0);
    L_8C077F0E:;
    return v0_0;
    L_8C077EBC:;
    w0_2 = ((*(float *)(((int)stk + 20))));
    w0_3 = ((*(float *)(((int)stk + 8))));
    if ((!(((((struct o4_float *)(v0_1))->v)) > 0.0f))) goto L_8C077EDA;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077EE2;
    goto L_8C077F08;
    L_8C077EE2:;
    w0_2 = ((*(float *)(((int)stk + 24))));
    w0_3 = ((*(float *)(((int)stk + 12))));
    if ((!(((((struct o8_float *)(v0_1))->v)) > 0.0f))) goto L_8C077F00;
    if ((w0_2 > w0_1)) goto L_8C077F08;
    if ((!(w0_0 > w0_3))) goto L_8C077F0C;
    goto L_8C077F08;
    L_8C077F0C:;
    v0_0 = (0x1);
    goto L_8C077F0E;
    L_8C077F00:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((!(w0_3 > w0_1))) goto L_8C077F0C;
    goto L_8C077F08;
    L_8C077EDA:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((w0_3 > w0_1)) goto L_8C077F08;
    goto L_8C077EE2;
    L_8C077EB4:;
    if ((w0_0 > w0_2)) goto L_8C077F08;
    if ((w0_3 > w0_1)) goto L_8C077F08;
    goto L_8C077EBC;
}

int INT_fn_bIntersectSegmentWithSphere(int p_stVertex1, int p_stVect12, int p_stSphereCenter, int p_xT, int p_stHit, int p_stNormal, float xSphereRadius)
{
    int stk[6];
    register int t0;
    register int t80;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float t7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register int t14;
    register float u19;
    register float u25;
    register float u29;
    register float u33;
    register float u53;
    register float u54;
    register float u55;
    register float u60;
    register float u63;
    register float u66;

    *(unsigned int *)(((int)stk + 8)) = p_xT;
    t0 = INT_fn_bFastRejectIntersectSegmentWithSphere(p_stVertex1, p_stVect12, p_stSphereCenter, xSphereRadius);
    t80 = 0x0;
    if ((unsigned char)t0 != 0) {
        FUN_8c05e612((((int)stk + 0) + 0xC), p_stVertex1, p_stSphereCenter);
        u2 = *(float *)((p_stVect12 + 0x0));
        u3 = (((struct o4_float *)(p_stVect12))->v);
        u4 = (((struct o8_float *)(p_stVect12))->v);
        u5 = (u3 * u3);
        u5 = u5 + u2 * u2;
        u6 = u5;
        u6 = u6 + u4 * u4;
        t7 = FUN_8c05e55c(p_stVect12, (((int)stk + 0) + 0xC));
        u8 = *(float *)(((int)stk + 12));
        u9 = *(float *)(((int)stk + 16));
        u10 = *(float *)(((int)stk + 20));
        u11 = (u9 * u9);
        u11 = u11 + u8 * u8;
        u12 = u11;
        u12 = u12 + u10 * u10;
        t14 = INT_fn_xTrinomeResolution(((int)stk + 0), (((int)stk + 0) + 0x4), u6, (t7 + t7), (u12 - ((xSphereRadius * xSphereRadius))));
        if ((short)t14 != 2) {
            t80 = 0x0;
            if ((short)t14 != 1) {
            } else {
                u19 = *(float *)(((int)stk + 0));
                t80 = 0x0;
                if (!(0.0f > u19)) {
                    t80 = 0x0;
                    if (!(u19 > 1.0f)) {
                        *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(float *)(((int)stk + 0)));
                        u25 = (*(float *)((p_stVertex1 + 0x0)));
                        u25 = u25 + (*(float *)((p_stVect12 + 0x0))) * (*(float *)(((int)stk + 0)));
                        *(float *)((p_stHit + 0x0)) = u25;
                        u29 = ((((struct o4_float *)(p_stVertex1))->v));
                        u29 = u29 + ((((struct o4_float *)(p_stVect12))->v)) * (*(float *)(((int)stk + 0)));
                        (((struct o4_float *)(p_stHit))->v) = u29;
                        u33 = ((((struct o8_float *)(p_stVertex1))->v));
                        u33 = u33 + ((((struct o8_float *)(p_stVect12))->v)) * (*(float *)(((int)stk + 0)));
                        (((struct o8_float *)(p_stHit))->v) = u33;
                        FUN_8c05e612(p_stNormal, p_stHit, p_stSphereCenter);
                        *(float *)((p_stNormal + 0x0)) = ((1.0f / xSphereRadius) * (*(float *)((p_stNormal + 0x0))));
                        (((struct o4_float *)(p_stNormal))->v) = ((1.0f / xSphereRadius) * ((((struct o4_float *)(p_stNormal))->v)));
                        (((struct o8_float *)(p_stNormal))->v) = ((1.0f / xSphereRadius) * ((((struct o8_float *)(p_stNormal))->v)));
                        t80 = 0x1;
                    }
                }
            }
        } else {
            u53 = *(float *)(((int)stk + 0));
            u54 = *(float *)(((int)stk + 4));
            u55 = u54;
            if (u54 > u53) {
                u55 = u53;
            }
            t80 = 0x0;
            if (!(0.0f > u55) && !(u55 > 1.0f)) {
                *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = u55;
                u60 = (*(float *)((p_stVertex1 + 0x0)));
                u60 = u60 + u55 * (*(float *)((p_stVect12 + 0x0)));
                *(float *)((p_stHit + 0x0)) = u60;
                u63 = ((((struct o4_float *)(p_stVertex1))->v));
                u63 = u63 + u55 * ((((struct o4_float *)(p_stVect12))->v));
                (((struct o4_float *)(p_stHit))->v) = u63;
                u66 = ((((struct o8_float *)(p_stVertex1))->v));
                u66 = u66 + u55 * ((((struct o8_float *)(p_stVect12))->v));
                (((struct o8_float *)(p_stHit))->v) = u66;
                FUN_8c05e612(p_stNormal, p_stHit, p_stSphereCenter);
                *(float *)((p_stNormal + 0x0)) = ((1.0f / xSphereRadius) * (*(float *)((p_stNormal + 0x0))));
                (((struct o4_float *)(p_stNormal))->v) = ((1.0f / xSphereRadius) * ((((struct o4_float *)(p_stNormal))->v)));
                (((struct o8_float *)(p_stNormal))->v) = ((1.0f / xSphereRadius) * ((((struct o8_float *)(p_stNormal))->v)));
                t80 = 0x1;
            }
        }
    }
    return t80;
}

int INT_fn_bDetectIntersectSegmentWithSphere(int p_stVertexA, int p_stVectAB, int p_stSphereCenter, float xSphereRadius)
{

    register float F2;
    register float F3;
    register float F13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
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
    v0_1 = p_stVertexA;
    v0_2 = p_stVectAB;
    v0_0 = p_stSphereCenter;
    w0_5 = xSphereRadius;
    w0_8 = *(float *)((v0_2 + 0x0));
    w0_7 = *(float *)((v0_1 + 0x0));
    w0_1 = (((struct o4_float *)(v0_2))->v);
    w0_6 = (((struct o4_float *)(v0_1))->v);
    w0_3 = (((struct o4_float *)((v0_2 + 0x4)))->v);
    w0_11 = *(float *)((v0_0 + 0x0));
    w0_0 = (((struct o4_float *)((v0_1 + 0x4)))->v);
    w0_12 = (((struct o4_float *)(v0_0))->v);
    w0_2 = (((struct o4_float *)((v0_0 + 0x4)))->v);
    w0_10 = (((w0_7 - w0_11) + w0_8));
    w0_4 = (((w0_6 - w0_12) + w0_1));
    w0_9 = (((w0_0 - w0_2) + w0_3));
    F13 = ((-w0_5));
    w0_0 = ((w0_0 - w0_2));
    w0_2 = (w0_8);
    w0_1 = (w0_1);
    w0_3 = (w0_3);
    w0_7 = ((w0_7 - w0_11));
    w0_6 = ((w0_6 - w0_12));
    if ((0.0f > w0_8)) goto L_8C078140;
    if ((!(w0_5 > w0_7))) goto L_8C0781FE;
    if ((w0_10 > F13)) goto L_8C078148;
    L_8C0781FE:;
    v0_0 = (0x0);
    L_8C078204:;
    return v0_0;
    L_8C078148:;
    if ((0.0f > w0_1)) goto L_8C07815A;
    if ((!(w0_5 > w0_6))) goto L_8C0781FE;
    if ((w0_4 > F13)) goto L_8C078162;
    goto L_8C0781FE;
    L_8C078162:;
    if ((0.0f > w0_3)) goto L_8C078174;
    if ((!(w0_5 > w0_0))) goto L_8C0781FE;
    if ((w0_9 > F13)) goto L_8C07817C;
    goto L_8C0781FE;
    L_8C07817C:;
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_10 * w0_10;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_9 * w0_9;
    w0_4 = (w0_9);
    F13 = ((w0_5 * w0_5));
    if ((!(w0_8 > (w0_5 * w0_5)))) goto L_8C078202;
    w0_4 = (w0_6 * w0_6);
    w0_4 = w0_4 + w0_7 * w0_7;
    w0_5 = w0_4;
    w0_5 = w0_5 + w0_0 * w0_0;
    w0_4 = (w0_0);
    if ((!(w0_5 > F13))) goto L_8C078202;
    w0_4 = (w0_6 * w0_1);
    w0_4 = w0_4 + w0_2 * w0_7;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_3 * w0_0;
    w0_4 = (w0_3);
    w0_5 = (w0_8);
    if ((!(0.0f > w0_8))) goto L_8C0781FE;
    w0_4 = (w0_1 * w0_1);
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_8 = w0_4;
    w0_8 = w0_8 + w0_3 * w0_3;
    w0_4 = (w0_3);
    w0_4 = (w0_8);
    if ((!(w0_8 > (-w0_5)))) goto L_8C0781FE;
    w0_5 = (w0_7 * w0_1);
    w0_8 = (w0_6 * w0_2);
    v0_0 = !((F13 * w0_4) > ((w0_5 - w0_8) * (w0_5 - w0_8)));
    w0_9 = (F13 * w0_4);
    w0_4 = (((w0_5 - w0_8) * (w0_5 - w0_8)));
    F13 = w0_9;
    if (v0_0) goto L_8C0781FE;
    w0_5 = (w0_7 * w0_3);
    w0_7 = (w0_0 * w0_2);
    w0_2 = w0_4;
    w0_2 = w0_2 + ((w0_5 - w0_7)) * ((w0_5 - w0_7));
    w0_4 = ((w0_5 - w0_7));
    w0_4 = (w0_2);
    if ((!(F13 > w0_2))) goto L_8C0781FE;
    w0_2 = (w0_6 * w0_3);
    w0_0 = (w0_0 * w0_1);
    w0_1 = w0_4;
    w0_1 = w0_1 + ((w0_2 - w0_0)) * ((w0_2 - w0_0));
    w0_4 = ((w0_2 - w0_0));
    if ((F13 > w0_1)) goto L_8C078202;
    goto L_8C0781FE;
    L_8C078202:;
    v0_0 = (0x1);
    goto L_8C078204;
    L_8C078174:;
    if ((!(w0_0 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_9))) goto L_8C0781FE;
    goto L_8C07817C;
    L_8C07815A:;
    if ((!(w0_6 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_4))) goto L_8C0781FE;
    goto L_8C078162;
    L_8C078140:;
    if ((!(w0_7 > F13))) goto L_8C0781FE;
    if ((!(w0_5 > w0_10))) goto L_8C0781FE;
    goto L_8C078148;
}

int INT_fn_bIntersectSegmentWithCylinder(int p_stVertex1, int p_stVect12, int p_stVertexA, int p_stVectAB, int p_xTSegment, int p_stHitSegment, int p_stHitLine, float xCylinderRadius)
{
    int stk[12];

    register int R3;
    register float F6;
    register float F7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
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
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    v0_7 = p_stVertex1;
    v0_8 = p_stVect12;
    v0_0 = p_stVertexA;
    v0_1 = p_stVectAB;
    w0_4 = xCylinderRadius;
    FUN_8c05e5f4((((int)stk + 0) + 0x18), v0_7, v0_8);
    FUN_8c05e5f4((((int)stk + 0) + 0x24), v0_0, v0_1);
    w0_1 = *(float *)((v0_8 + 0x0));
    w0_0 = *(float *)((v0_1 + 0x0));
    v0_3 = (p_xTSegment);
    v0_0 = (v0_0);
    v0_5 = (v0_7);
    v0_4 = (v0_8);
    v0_1 = (v0_1);
    v0_9 = ((unsigned char)(((w0_0 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_0 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    v0_2 = (p_stHitLine);
    v0_6 = (p_stHitSegment);
    w0_0 = (w0_0);
    w0_0 = (w0_4);
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C07826C;
    w0_1 = ((*(float *)((v0_5 + 0x0))));
    L_8C078270:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C07827C;
    w0_4 = ((*(float *)(((int)stk + 36))));
    L_8C07827E:;
    if (!((!(w0_1 > (w0_5 + w0_4))))) goto L_8C0785AC;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C078296;
    w0_4 = ((*(float *)(((int)stk + 24))));
    goto L_8C078298;
    L_8C0785AC:;
    v0_10 = (0x0);
    L_8C0785AE:;
    return v0_10;
    L_8C078298:;
    if ((v0_7 == 0)) goto L_8C0782A0;
    w0_1 = ((*(float *)((v0_0 + 0x0))));
    L_8C0782A4:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C0782AE;
    goto L_8C0785AC;
    L_8C0782AE:;
    w0_1 = (((struct o4_float *)(v0_4))->v);
    w0_2 = (((struct o4_float *)(v0_1))->v);
    v0_10 = (0x4);
    v0_9 = ((unsigned char)(((w0_2 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_2 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C0782CA;
    w0_4 = ((*(float *)((v0_5 + v0_10))));
    L_8C0782CE:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C0782DA;
    w0_1 = ((*(float *)(((int)stk + 40))));
    L_8C0782DE:;
    if ((!(w0_4 > (w0_5 + w0_1)))) goto L_8C0782E8;
    goto L_8C0785AC;
    L_8C0782E8:;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C0782F6;
    w0_4 = ((*(float *)(((int)stk + 28))));
    L_8C0782FA:;
    if ((v0_7 == 0)) goto L_8C078340;
    w0_1 = (((((struct o4_float *)(v0_0))->v)));
    L_8C078344:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C07834E;
    goto L_8C0785AC;
    L_8C07834E:;
    w0_1 = (((struct o8_float *)(v0_4))->v);
    w0_2 = (((struct o8_float *)(v0_1))->v);
    v0_10 = (0x8);
    v0_9 = ((unsigned char)(((w0_2 > 0.0f)) ? 1 : 0));
    v0_7 = ((((w0_2 > 0.0f)) ? 1 : 0));
    v0_8 = ((((w0_1 > 0.0f)) ? 1 : 0));
    if (((unsigned char)(((w0_1 > 0.0f)) ? 1 : 0) == 0)) goto L_8C07836A;
    w0_4 = ((*(float *)((v0_5 + v0_10))));
    L_8C07836E:;
    w0_5 = (w0_0);
    if ((v0_9 == 0)) goto L_8C07837A;
    w0_1 = ((*(float *)(((int)stk + 44))));
    L_8C07837E:;
    if ((!(w0_4 > (w0_5 + w0_1)))) goto L_8C078388;
    goto L_8C0785AC;
    L_8C078388:;
    v0_7 = ((unsigned char)v0_7);
    if (((unsigned char)v0_8 == 0)) goto L_8C078396;
    w0_4 = ((*(float *)(((int)stk + 32))));
    L_8C07839A:;
    if ((v0_7 == 0)) goto L_8C0783A4;
    w0_1 = (((((struct o8_float *)(v0_0))->v)));
    L_8C0783A8:;
    if ((!((w0_1 - w0_0) > w0_4))) goto L_8C0783B2;
    goto L_8C0785AC;
    L_8C0783B2:;
    FUN_8c05e612((((int)stk + 0) + 0x24), v0_5, v0_0);
    w0_2 = *(float *)((v0_1 + 0x0));
    w0_3 = (((struct o4_float *)(v0_1))->v);
    w0_1 = (((struct o8_float *)(v0_1))->v);
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_1 * w0_1;
    w0_2 = (w0_1);
    w0_1 = (w0_3);
    if ((w0_3 != 0.0f)) goto L_8C0783E0;
    goto L_8C0785AC;
    L_8C0783E0:;
    w0_4 = FUN_8c05e55c(v0_1, v0_4);
    w0_3 = FUN_8c05e55c(v0_1, (((int)stk + 0) + 0x24));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 24)) = (w0_2 * (*(float *)((v0_1 + 0x0))));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 28)) = (w0_2 * ((((struct o4_float *)(v0_1))->v)));
    w0_2 = (w0_4 * (1.0f / w0_1));
    *(float *)(((int)stk + 32)) = (w0_2 * ((((struct o8_float *)(v0_1))->v)));
    w0_2 = (w0_3);
    w0_2 = (w0_4);
    w0_3 = (w0_3);
    w0_1 = ((1.0f / w0_1));
    if (((*(float *)(((int)stk + 24))) != (*(float *)((v0_4 + 0x0))))) goto L_8C078446;
    if (((*(float *)(((int)stk + 28))) != ((((struct o4_float *)(v0_4))->v)))) goto L_8C078446;
    if (((*(float *)(((int)stk + 32))) != ((((struct o8_float *)(v0_4))->v)))) goto L_8C078446;
    goto L_8C0785AC;
    L_8C078446:;
    FUN_8c05e612((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), v0_4);
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 12)) = (w0_4 * (*(float *)((v0_1 + 0x0))));
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 16)) = (w0_4 * ((((struct o4_float *)(v0_1))->v)));
    w0_4 = (w0_3 * w0_1);
    *(float *)(((int)stk + 20)) = (w0_4 * ((((struct o8_float *)(v0_1))->v)));
    FUN_8c05e612((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
    w0_5 = *(float *)(((int)stk + 24));
    w0_6 = *(float *)(((int)stk + 28));
    w0_4 = *(float *)(((int)stk + 32));
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * w0_5;
    w0_5 = w0_6;
    w0_5 = w0_5 + w0_4 * w0_4;
    *(float *)(((int)stk + 8)) = w0_5;
    w0_4 = FUN_8c05e55c((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
    w0_6 = *(float *)(((int)stk + 12));
    w0_7 = *(float *)(((int)stk + 16));
    w0_5 = *(float *)(((int)stk + 20));
    w0_7 = (w0_7 * w0_7);
    w0_7 = w0_7 + w0_6 * w0_6;
    w0_6 = w0_7;
    w0_6 = w0_6 + w0_5 * w0_5;
    v0_7 = INT_fn_xTrinomeResolution(((int)stk + 0), (((int)stk + 0) + 0x4), (*(float *)(((int)stk + 8))), (w0_4 + w0_4), (w0_6 - ((w0_0 * w0_0))));
    v0_10 = ((short)v0_7);
    if (((short)v0_7 == 2)) goto L_8C078520;
    if ((v0_10 == 0)) goto L_8C0785AC;
    if (!((v0_10 == 1))) goto L_8C078552;
    w0_0 = *(float *)(((int)stk + 0));
    w0_4 = (w0_0);
    if ((0.0f > w0_0)) goto L_8C0785AC;
    w0_0 = (1.0f);
    if ((w0_4 > 1.0f)) goto L_8C0785AC;
    *(float *)((v0_3 + 0x0)) = (*(float *)(((int)stk + 0)));
    goto L_8C078552;
    L_8C078552:;
    w0_0 = (*(float *)((v0_5 + 0x0)));
    w0_0 = w0_0 + (*(float *)((v0_4 + 0x0))) * (*(float *)((v0_3 + 0x0)));
    *(float *)((v0_6 + 0x0)) = w0_0;
    w0_0 = ((((struct o4_float *)(v0_5))->v));
    w0_0 = w0_0 + ((((struct o4_float *)(v0_4))->v)) * (*(float *)((v0_3 + 0x0)));
    (((struct o4_float *)(v0_6))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_5))->v));
    w0_0 = w0_0 + ((((struct o8_float *)(v0_4))->v)) * (*(float *)((v0_3 + 0x0)));
    (((struct o8_float *)(v0_6))->v) = w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * (*(float *)((v0_3 + 0x0)));
    w0_2 = (w0_2);
    w0_4 = ((w0_0 * w0_1));
    if ((0.0f > (w0_0 * w0_1))) goto L_8C0785AC;
    if ((w0_4 > 1.0f)) goto L_8C0785AC;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + w0_4 * (*(float *)((v0_1 + 0x0)));
    *(float *)((v0_2 + 0x0)) = w0_0;
    w0_0 = ((((struct o4_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_4 * ((((struct o4_float *)(v0_1))->v));
    (((struct o4_float *)(v0_2))->v) = w0_0;
    w0_0 = ((((struct o8_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_4 * ((((struct o8_float *)(v0_1))->v));
    (((struct o8_float *)(v0_2))->v) = w0_0;
    v0_10 = (0x1);
    w0_2 = (w0_4);
    goto L_8C0785AE;
    L_8C078520:;
    w0_0 = *(float *)(((int)stk + 0));
    w0_6 = *(float *)(((int)stk + 4));
    w0_4 = (w0_6);
    w0_5 = (w0_0);
    if ((w0_6 > w0_0)) goto L_8C07852C;
    w0_5 = (w0_4);
    L_8C07852C:;
    *(float *)((v0_3 + 0x0)) = w0_5;
    w0_4 = (w0_5);
    if ((0.0f > w0_5)) goto L_8C0785AC;
    if ((!(w0_4 > 1.0f))) goto L_8C078552;
    goto L_8C0785AC;
    L_8C0783A4:;
    w0_1 = ((*(float *)(((int)stk + 44))));
    goto L_8C0783A8;
    L_8C078396:;
    w0_4 = (((((struct o8_float *)(v0_5))->v)));
    goto L_8C07839A;
    L_8C07837A:;
    w0_1 = (((((struct o8_float *)(v0_0))->v)));
    goto L_8C07837E;
    L_8C07836A:;
    w0_4 = ((*(float *)(((int)stk + 32))));
    goto L_8C07836E;
    L_8C078340:;
    w0_1 = ((*(float *)(((int)stk + 40))));
    goto L_8C078344;
    L_8C0782F6:;
    w0_4 = (((((struct o4_float *)(v0_5))->v)));
    goto L_8C0782FA;
    L_8C0782DA:;
    w0_1 = (((((struct o4_float *)(v0_0))->v)));
    goto L_8C0782DE;
    L_8C0782CA:;
    w0_4 = ((*(float *)(((int)stk + 28))));
    goto L_8C0782CE;
    L_8C0782A0:;
    w0_1 = ((*(float *)(((int)stk + 36))));
    goto L_8C0782A4;
    L_8C078296:;
    w0_4 = ((*(float *)((v0_5 + 0x0))));
    goto L_8C078298;
    L_8C07827C:;
    w0_4 = ((*(float *)((v0_0 + 0x0))));
    goto L_8C07827E;
    L_8C07826C:;
    w0_1 = ((*(float *)(((int)stk + 24))));
    goto L_8C078270;
}

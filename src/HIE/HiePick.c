struct o8_float { char p[0x8]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o29_uchar { char p[0x29]; unsigned char v; };
struct o0_uint { unsigned int v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o58_int { char p[0x58]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o0_int { int v; };
struct o20_int { char p[0x20]; int v; };
struct o28_int { char p[0x28]; int v; };

int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c093320(int);
int FUN_8c093416(int);
int FUN_8c09341a(int);
int FUN_8c0a2880(int);
int FUN_8c0aafa0(int, int, int, int);
int GEO_vGetNormalOfGeometricObjectElement(int, int, int, int);
int HIE_bDetectIntersectSegmentWithSuperObject(int a4, int a5, int a6);
int HIE_bIntersectSegmentWithFirstSuperObject(int a4, int a5, int a6, int a7, int a8, int a9);
int HIE_bIntersectSegmentWithSuperObject(int a4, int a5, int a6, int a7);
int HIE_fn_bLoadIdentity(void);
int HIE_fn_bPopMatrix(void);
int HIE_fn_vPushMatrix(int, int, int, int);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
int INT_fn_bDetectIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int, int, int);
int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
float POS_fn_xGetMaxScale(int);
int fn_bDetectIntersectSegmentWithBoundingSphere(int a4, int a5, int a6, int a7);
int fn_hMakeOneObjectFromManyZdx(int, int);
int fn_xIntersectSegmentWithRepositioningSuperObject(int a4, int a5, int a6, int a7, int a8);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int fn_bDetectIntersectSegmentWithBoundingSphere(int _p_stCurrentMatrix, int _p_stVertexA, int _p_stVectAB, int _hBoundingSphere)
{
    int stk[8];
    register float u5;
    register float u8;
    register float u13;
    register float u16;
    register float u21;
    register float u27;
    register float u30;
    register float u35;
    register float u38;
    register float u43;
    register float u56;
    register float t58;
    register float u51;
    register float u53;

    *(unsigned int *)(((int)stk + 0)) = _p_stVertexA;
    *(unsigned int *)(((int)stk + 4)) = _p_stVectAB;
    if (_hBoundingSphere == (((int)stk + 0) + 0x14)) {
        FUN_8c05e6ea((((int)stk + 0) + 0x8), _hBoundingSphere);
        u5 = (((((struct o10_float *)(_p_stCurrentMatrix))->v)) * (*(float *)(((int)stk + 12))));
        u5 = u5 + (*(float *)(((int)stk + 8))) * ((((struct o4_float *)(_p_stCurrentMatrix))->v));
        u8 = u5;
        u8 = u8 + (*(float *)(((int)stk + 16))) * ((((struct o1C_float *)(_p_stCurrentMatrix))->v));
        *(float *)(((int)stk + 20)) = u8;
        u13 = (((((struct o14_float *)(_p_stCurrentMatrix))->v)) * (*(float *)(((int)stk + 12))));
        u13 = u13 + (*(float *)(((int)stk + 8))) * ((((struct o8_float *)(_p_stCurrentMatrix))->v));
        u16 = u13;
        u16 = u16 + (*(float *)(((int)stk + 16))) * ((((struct o20_float *)(_p_stCurrentMatrix))->v));
        *(float *)(((int)stk + 24)) = u16;
        u21 = (((((struct o18_float *)(_p_stCurrentMatrix))->v)) * (*(float *)(((int)stk + 12))));
        u21 = u21 + (*(float *)(((int)stk + 8))) * ((((struct oC_float *)(_p_stCurrentMatrix))->v));
        u51 = (*(float *)(((int)stk + 16)));
        u53 = u21;
    } else {
        u27 = (((((struct o10_float *)(_p_stCurrentMatrix))->v)) * ((((struct o4_float *)(_hBoundingSphere))->v)));
        u27 = u27 + (*(float *)((_hBoundingSphere + 0x0))) * ((((struct o4_float *)(_p_stCurrentMatrix))->v));
        u30 = u27;
        u30 = u30 + ((((struct o8_float *)(_hBoundingSphere))->v)) * ((((struct o1C_float *)(_p_stCurrentMatrix))->v));
        *(float *)(((int)stk + 20)) = u30;
        u35 = (((((struct o14_float *)(_p_stCurrentMatrix))->v)) * ((((struct o4_float *)(_hBoundingSphere))->v)));
        u35 = u35 + (*(float *)((_hBoundingSphere + 0x0))) * ((((struct o8_float *)(_p_stCurrentMatrix))->v));
        u38 = u35;
        u38 = u38 + ((((struct o8_float *)(_hBoundingSphere))->v)) * ((((struct o20_float *)(_p_stCurrentMatrix))->v));
        *(float *)(((int)stk + 24)) = u38;
        u43 = (((((struct o18_float *)(_p_stCurrentMatrix))->v)) * ((((struct o4_float *)(_hBoundingSphere))->v)));
        u43 = u43 + (*(float *)((_hBoundingSphere + 0x0))) * ((((struct oC_float *)(_p_stCurrentMatrix))->v));
        u51 = ((((struct o8_float *)(_hBoundingSphere))->v));
        u53 = u43;
    }
    u56 = u53;
    u56 = u56 + u51 * ((((struct o24_float *)(_p_stCurrentMatrix))->v));
    *(float *)(((int)stk + 28)) = u56;
    FUN_8c05e5f4((((int)stk + 0) + 0x14), (_p_stCurrentMatrix + 0x58), (((int)stk + 0) + 0x14));
    t58 = POS_fn_xGetMaxScale(_p_stCurrentMatrix);
    return (INT_fn_bDetectIntersectSegmentWithSphere((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14), (((((struct oC_float *)(_hBoundingSphere))->v)) * t58)));
}

int fn_xIntersectSegmentWithRepositioningSuperObject(int p_stVertexA, int p_stVectAB, int _hSprObj, int p_stPickInfo, int p_xNbPickInfo)
{
    int stk[14];
    int t0;
    int t51;
    register int t78;
    register int t89;

    register int R1;
    int R4;
    int R14;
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
    register int v0_8;
    register int v0_9;
    R4 = p_stVertexA;
    v0_8 = p_stVectAB;
    v0_6 = _hSprObj;
    v0_7 = p_stPickInfo;
    t0 = *(int *)((v0_6 + 0x30));
    v0_0 = (R4);
    v0_1 = (v0_8);
    v0_2 = (v0_7);
    v0_4 = (v0_6);
    R14 = (t0);
    v0_3 = (p_xNbPickInfo);
    if (((0x1 & t0) == 0)) goto L_8C09AA26;
    L_8C09AD46:;
    return (*(short *)((v0_3 + 0x0)));
    L_8C09AA26:;
    v0_5 = *(int *)((v0_4 + 0x0));
    (((struct o2C_uint *)0x8C2E71B0)->v) = v0_5;
    if ((v0_5 == 2)) goto L_8C09AA3E;
    if ((((*(int *)0x8C0C9518) & R14) == 0)) goto L_8C09AA3E;
    goto L_8C09AD46;
    L_8C09AA3E:;
    (((struct o4_uint *)0x8C2E71B0)->v) = 0x0;
    (((struct o8_uint *)0x8C2E71B0)->v) = 0x0;
    (((struct oC_uint *)0x8C2E71B0)->v) = 0x0;
    HIE_fn_vPushMatrix(v0_4, v0_8, v0_6, v0_7);
    (((struct o28_uchar *)0x8C2E71B0)->v) = (0x10 & R14);
    v0_5 = (0x8C2E71BC);
    if (((unsigned char)(0x10 & R14) == 0)) goto L_8C09AAAC;
    v0_7 = *(int *)((v0_4 + 0x34));
    (((struct o8_uint *)0x8C2E71B0)->v) = v0_7;
    v0_9 = (0x8C2E71B8);
    R4 = (v0_4);
    v0_8 = (v0_7);
    if ((v0_7 == 0)) goto L_8C09AAB4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_9 + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = (((((struct o8_int *)0x8C2E71B0)->v)) + 0xC);
    v0_7 = *(int *)((v0_4 + 0x24));
    v0_8 = *(int *)(((v0_7 + 0x58) + 0x4));
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x0)) = ((((struct o58_int *)(v0_7))->v));
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x4)) = v0_8;
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x8)) = (*(int *)(((v0_7 + 0x58) + 0x8)));
    FUN_8c05e5f4(0x8C2E71C0, (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x8));
    FUN_8c05e5f4(0x8C2E71CC, (*(int *)(((int)stk + 8))), (((int)stk + 4) + 0x8));
    L_8C09AAB4:;
    v0_8 = (((struct o4_int *)0x8C2E71B0)->v);
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C09AB20;
    if ((((((struct o8_int *)0x8C2E71B0)->v)) != 0)) goto L_8C09AB20;
    (((struct o29_uchar *)0x8C2E71B0)->v) = 0x1;
    L_8C09AB4A:;
    if (!(((*(signed char *)0x8C2E71D9) != 0))) goto L_8C09AD10;
    t51 = (((struct o2C_int *)0x8C2E71B0)->v);
    R4 = (t51);
    if (((0x8 & t51) == 0)) goto L_8C09AB86;
    v0_9 = FUN_8c09341a((*(int *)((v0_4 + 0x4))));
    *(unsigned int *)(((int)stk + 4)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C09AB76;
    v0_8 = ((FUN_8c093320(v0_8)));
    goto L_8C09AB78;
    L_8C09AD10:;
    if (((*(signed char *)0x8C2E71D9) != 0)) goto L_8C09AD26;
    if (((unsigned char)((unsigned int)((*(int *)((v0_4 + 0x30))) & 0x200) >> 8) == 0)) goto L_8C09AD40;
    L_8C09AD26:;
    v0_4 = *(int *)((v0_4 + 0x8));
    R14 = (v0_4);
    if ((v0_4 == 0)) goto L_8C09AD40;
    L_8C09AD2C:;
    v0_4 = v0_3;
    *(int *)((int)stk + 0) = v0_4;
    v0_4 = ((int (*)(int, int, int, int, int))(fn_xIntersectSegmentWithRepositioningSuperObject))(v0_0, v0_1, R14, v0_2, v0_4);
    v0_4 = *(int *)((R14 + 0x14));
    R14 = (v0_4);
    if ((v0_4 != 0)) goto L_8C09AD2C;
    L_8C09AD40:;
    HIE_fn_bPopMatrix();
    goto L_8C09AD46;
    L_8C09AB78:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_8;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((FUN_8c093416((*(int *)((v0_4 + 0x4))))) + 0x4)));
    L_8C09ABD2:;
    if (((*(int *)((v0_5 + 0x0))) != 0)) goto L_8C09ABDC;
    goto L_8C09AD10;
    L_8C09ABDC:;
    if (((R14 & 0x4) == 0)) goto L_8C09AC40;
    FUN_8c05e612(0x8C2E71E0, v0_0, ((*(int *)((v0_4 + 0x24))) + 0x58));
    FUN_8c05e6ea(0x8C2E71EC, v0_1);
    L_8C09AC5C:;
    v0_6 = FUN_8c0aafa0(0x8C2E71E0, 0x8C2E71EC, (*(int *)((v0_5 + 0x0))), 0x8C2E7260);
    v0_8 = (v0_6);
    if ((v0_6 == 0)) goto L_8C09AD10;
    if (((*(short *)((v0_3 + 0x0))) != 0)) goto L_8C09ACE0;
    v0_6 = 0x8C2E7260;
    v0_7 = (v0_2 + 0x8);
    for (;;) { t78 = *(int *)v0_6; v0_6 = (v0_6 + 4); if ((unsigned int)((0x8C2E7260 + 80)) < (unsigned int)v0_6) break; *(unsigned int *)v0_7 = t78; v0_7 = (v0_7 + 4); }
    *(unsigned int *)((v0_2 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x4)) = (*(int *)((v0_5 + 0x0)));
    *(unsigned short *)((v0_3 + 0x0)) = 0x1;
    FUN_8c05e612(v0_1, 0x8C2E7268, v0_0);
    (((struct o0_uint *)0x8C2E71B0)->v) = (*(int *)(((int)stk + 4)));
    goto L_8C09AD10;
    L_8C09ACE0:;
    v0_8 = (0xC);
    if ((!(((((struct o1C_float *)(v0_2))->v)) > (*(float *)0x8C2E7274)))) goto L_8C09AD10;
    v0_6 = 0x8C2E7260;
    v0_7 = (v0_2 + 0x8);
    for (;;) { t89 = *(int *)v0_6; v0_6 = (v0_6 + 4); if ((unsigned int)((0x8C2E7260 + 80)) < (unsigned int)v0_6) break; *(unsigned int *)v0_7 = t89; v0_7 = (v0_7 + 4); }
    *(unsigned int *)((v0_2 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x4)) = (*(int *)((v0_5 + 0x0)));
    FUN_8c05e612(v0_1, 0x8C2E7268, v0_0);
    (((struct o0_uint *)0x8C2E71B0)->v) = (*(int *)(((int)stk + 4)));
    goto L_8C09AD10;
    L_8C09AC40:;
    POS_fn_vInvertMatrix(0x8C2E71F8, (*(int *)((v0_4 + 0x24))), v0_6, v0_7);
    POS_fn_vMulMatrixVertex(0x8C2E71E0, 0x8C2E71F8, v0_0);
    POS_fn_vMulMatrixVector(0x8C2E71EC, 0x8C2E71F8, v0_1);
    goto L_8C09AC5C;
    L_8C09AB76:;
    v0_8 = (0x0);
    goto L_8C09AB78;
    L_8C09AB86:;
    if (((0x20 & R4) == 0)) goto L_8C09ABBE;
    v0_8 = FUN_8c0a2880((*(int *)((v0_4 + 0x4))));
    v0_9 = FUN_8c09341a(v0_8);
    *(unsigned int *)(((int)stk + 4)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C09ABA8;
    v0_8 = ((FUN_8c093320(v0_8)));
    L_8C09ABAA:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_8;
    v0_8 = FUN_8c0a2880((*(int *)((v0_4 + 0x4))));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((FUN_8c093416(v0_8)) + 0x4)));
    goto L_8C09ABD2;
    L_8C09ABA8:;
    v0_8 = (0x0);
    goto L_8C09ABAA;
    L_8C09ABBE:;
    if ((R4 != 2)) goto L_8C09ABD2;
    *(unsigned int *)((v0_5 + 0x0)) = (fn_hMakeOneObjectFromManyZdx(0x3, v0_4));
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    goto L_8C09ABD2;
    L_8C09AB20:;
    if (((*(signed char *)0x8C2E71D8) != 0)) goto L_8C09AB34;
    v0_8 = ((fn_bDetectIntersectSegmentWithBoundingSphere((*(int *)((v0_4 + 0x24))), v0_0, v0_1, v0_7)));
    L_8C09AB46:;
    (((struct o29_uchar *)0x8C2E71B0)->v) = v0_8;
    goto L_8C09AB4A;
    L_8C09AB34:;
    *(int *)((int)stk + 0) = 0x0;
    v0_8 = ((INT_fn_bDetectIntersectSegmentWithBox(v0_0, v0_1, 0x8C2E71C0, 0x8C2E71CC, 0x0)));
    goto L_8C09AB46;
    L_8C09AAAC:;
    v0_7 = *(int *)((v0_4 + 0x34));
    (((struct o4_uint *)0x8C2E71B0)->v) = v0_7;
    R4 = (v0_4);
    v0_8 = (v0_7);
    goto L_8C09AAB4;
}

int HIE_bIntersectSegmentWithSuperObject(int p_stVertexA, int p_stVectAB, int hSprObj, int p_stPickInfo)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 16)) = p_stVertexA;
    *(unsigned int *)(((int)stk + 20)) = p_stVectAB;
    *(unsigned int *)(((int)stk + 12)) = hSprObj;
    *(unsigned int *)(((int)stk + 8)) = p_stPickInfo;
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    HIE_fn_bLoadIdentity();
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(unsigned short *)(((int)stk + 8)) = (fn_xIntersectSegmentWithRepositioningSuperObject((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), ((int)stk + 4)));
    HIE_fn_bPopMatrix();
    return (*(short *)(((int)stk + 8)));
}

int HIE_bIntersectSegmentWithFirstSuperObject(int _p_stVertexA, int _p_stVectAB, int hSprObj, int _p_stHit, int _p_stNormal, int _p_hSprObjHit)
{
    int stk[74];
    register int t0;
    register int t57;
    register int t5;
    register int t19;
    register int t20;
    register int t25;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    int t13;
    register int t14;
    register int t15;
    register int t16;
    register float u51;
    register float u52;

    *(unsigned int *)(((int)stk + 0)) = _p_stHit;
    t0 = HIE_bIntersectSegmentWithSuperObject(_p_stVertexA, _p_stVectAB, hSprObj, (((int)stk + 0) + 0x20));
    t57 = 0x0;
    if ((int)(short)t0 > 0) {
        t5 = *(int *)(((((int)stk + 0) + 0x20) + 0x4));
        if (((*(int *)(((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) + 0x0))) & 0x2A) != 0) {
            *(unsigned int *)((_p_hSprObjHit + 0x0)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
        } else {
            *(unsigned int *)((_p_hSprObjHit + 0x0)) = 0x0;
        }
        FUN_8c05e6ea((*(int *)(((int)stk + 0))), ((((int)stk + 0) + 0x20) + 0x10));
        if ((_p_hSprObjHit != 0) && (t13 = *(short *)((((((int)stk + 0) + 0x20) + 0x10) + 0x10)), t14 = *(int *)((t5 + 0x10)), t15 = (int)(((unsigned int)t13) >> 31), t16 = *(short *)((t14 + (t13 << 1))), t16 == 7)) {
            t19 = *(int *)(((*(int *)((t5 + 0x14))) + ((*(short *)((((((int)stk + 0) + 0x20) + 0x10) + 0x10))) << 2)));
            *(unsigned int *)(((int)stk + 4)) = t19;
            t20 = *(short *)((((((int)stk + 0) + 0x20) + 0x10) + 0x12));
            t25 = *(short *)((((*(int *)((t19 + 0x0))) + (((t20 << 1) + t20) << 2)) + 0x8));
            POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x8), (*(int *)(((*(int *)((_p_hSprObjHit + 0x0))) + 0x24))), ((*(int *)((t5 + 0x0))) + (((t25 << 1) + t25) << 2)));
            FUN_8c05e612(_p_stNormal, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
            u31 = *(float *)((_p_stNormal + 0x0));
            u32 = (((struct o4_float *)(_p_stNormal))->v);
            u33 = (((struct o8_float *)(_p_stNormal))->v);
            u34 = (u32 * u32);
            u34 = u34 + u31 * u31;
            u35 = u34;
            u35 = u35 + u33 * u33;
            u51 = u31;
            u52 = (iaFsrra(u35));
        } else {
            GEO_vGetNormalOfGeometricObjectElement(t5, (*(short *)((((((int)stk + 0) + 0x20) + 0x10) + 0x10))), (*(short *)((((((int)stk + 0) + 0x20) + 0x10) + 0x12))), (((int)stk + 0) + 0x14));
            POS_fn_vMulMatrixVector(_p_stNormal, (*(int *)(((*(int *)((_p_hSprObjHit + 0x0))) + 0x24))), (((int)stk + 0) + 0x14));
            u43 = *(float *)((_p_stNormal + 0x0));
            u44 = (((struct o4_float *)(_p_stNormal))->v);
            u45 = (((struct o8_float *)(_p_stNormal))->v);
            u46 = (u44 * u44);
            u46 = u46 + u43 * u43;
            u47 = u46;
            u47 = u47 + u45 * u45;
            u51 = (*(float *)((_p_stNormal + 0x0)));
            u52 = (iaFsrra(u47));
        }
        *(float *)((_p_stNormal + 0x0)) = (u52 * u51);
        (((struct o4_float *)(_p_stNormal))->v) = (u52 * ((((struct o4_float *)(_p_stNormal))->v)));
        (((struct o8_float *)(_p_stNormal))->v) = (u52 * ((((struct o8_float *)(_p_stNormal))->v)));
        t57 = 0x1;
    }
    return t57;
}

int HIE_bDetectIntersectSegmentWithSuperObject(int p_stVertexA, int p_stVectAB, int _hSprObj)
{
    int stk[11];
    int t1;
    register int t3;
    register int t29;
    register int t56;
    register int t51;
    register int t53;
    int t65;
    register int t70;
    register int t114;
    register int t127;
    register int t123;
    register int t118;
    register int t120;
    register int t139;
    register int t134;
    register int t136;
    int t30;
    register int t45;
    register int t46;
    register int t37;
    register int t157;
    int t49;
    register int t98;
    register int t99;
    register int t148;
    int t116;
    int t132;

    (((struct o0_uint *)0x8C2E72B0)->v) = 0x0;
    (((struct o4_uint *)0x8C2E72B0)->v) = 0x0;
    (((struct o28_uint *)0x8C2E72B0)->v) = 0x0;
    (((struct o20_uint *)0x8C2E72B0)->v) = ((*(int *)((_hSprObj + 0x24))) + 0x58);
    t1 = *(int *)((_hSprObj + 0x30));
    (((struct o24_uchar *)0x8C2E72B0)->v) = (0x10 & t1);
    if ((*(signed char *)0x8C2E72D4) != 0) {
        t3 = *(int *)((_hSprObj + 0x34));
        (((struct o4_uint *)0x8C2E72B0)->v) = t3;
        if (t3 != 0) {
            *(unsigned int *)(((int)stk + 4)) = ((((struct o4_int *)0x8C2E72B0)->v));
            *(unsigned int *)(((int)stk + 8)) = (((((struct o4_int *)0x8C2E72B0)->v)) + 0xC);
            FUN_8c05e5f4(0x8C2E72B8, (*(int *)(((int)stk + 4))), ((((struct o20_int *)0x8C2E72B0)->v)));
            FUN_8c05e5f4(0x8C2E72C4, (*(int *)(((int)stk + 8))), ((((struct o20_int *)0x8C2E72B0)->v)));
        } else {
            t45 = _hSprObj;
        }
    } else {
        (((struct o0_uint *)0x8C2E72B0)->v) = (*(int *)((_hSprObj + 0x34)));
        t45 = (0x10 & t1);
    }
    t29 = (((struct o0_int *)0x8C2E72B0)->v);
    if ((t29 == 0) && (t30 = (((struct o4_int *)0x8C2E72B0)->v), t30 == 0)) {
        (((struct o25_uchar *)0x8C2E72B0)->v) = 0x1;
        t46 = t29;
    } else {
        if ((*(signed char *)0x8C2E72D4) == 0) {
            t37 = (fn_bDetectIntersectSegmentWithBoundingSphere((*(int *)((_hSprObj + 0x24))), p_stVertexA, p_stVectAB, t29));
        } else {
            *(int *)((int)stk + 0) = 0x0;
            t37 = (INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB, 0x8C2E72B8, 0x8C2E72C4, 0x0));
        }
        (((struct o25_uchar *)0x8C2E72B0)->v) = t37;
    }
    if ((*(signed char *)0x8C2E72D5) == 0) {
        t56 = 0x0;
        if ((((*(signed char *)0x8C2E72D5) == 0) && (t49 = *(int *)((_hSprObj + 0x30)), (unsigned char)((unsigned int)(t49 & 0x200) >> 8) == 0)) || (t51 = *(int *)((_hSprObj + 0x8)), t51 == 0)) {
        } else {
            for (;;) {
                if ((*(int *)((t51 + 0x0))) != 2) {
                    t53 = ((int (*)(int, int, int))(HIE_bDetectIntersectSegmentWithSuperObject))(p_stVertexA, p_stVectAB, t51);
                    if ((unsigned char)t53 != 0) {
                        break;
                    }
                    t51 = (*(int *)((t51 + 0x14)));
                    if (t51 == 0) {
                        return 0x0;
                    }
                    continue;
                }
                t51 = (*(int *)((t51 + 0x14)));
                if (t51 == 0) {
                    return 0x0;
                }
            }
            t56 = 0x1;
        }
        t157 = t56;
    } else {
        t65 = *(int *)((_hSprObj + 0x0));
        (((struct o2C_uint *)0x8C2E72B0)->v) = t65;
        if ((0x8 & t65) != 0) {
            (((struct o28_uint *)0x8C2E72B0)->v) = (*(int *)(((FUN_8c093416((*(int *)((_hSprObj + 0x4))))) + 0x4)));
        } else {
            if ((0x20 & t65) != 0) {
                t70 = FUN_8c0a2880((*(int *)((_hSprObj + 0x4))));
                (((struct o28_uint *)0x8C2E72B0)->v) = (*(int *)(((FUN_8c093416(t70)) + 0x4)));
            } else {
                if (t65 == 2) {
                    (((struct o28_uint *)0x8C2E72B0)->v) = (fn_hMakeOneObjectFromManyZdx(0x3, _hSprObj));
                } else {
                    t98 = t45;
                    t99 = t46;
                }
            }
        }
        if (((((struct o28_int *)0x8C2E72B0)->v)) != 0) {
            if ((unsigned char)(0x4 & (*(int *)((_hSprObj + 0x30)))) != 0) {
                FUN_8c05e612(0x8C2E72E0, p_stVertexA, ((((struct o20_int *)0x8C2E72B0)->v)));
                FUN_8c05e6ea(0x8C2E72EC, p_stVectAB);
            } else {
                POS_fn_vInvertMatrix(0x8C2E72F8, (*(int *)((_hSprObj + 0x24))), t98, t99);
                POS_fn_vMulMatrixVertex(0x8C2E72E0, 0x8C2E72F8, p_stVertexA);
                POS_fn_vMulMatrixVector(0x8C2E72EC, 0x8C2E72F8, p_stVectAB);
            }
            t114 = INT_fn_bDetectIntersectSegmentWithFaceOfGeometricObject(0x8C2E72E0, 0x8C2E72EC, ((((struct o28_int *)0x8C2E72B0)->v)), 0x0, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16));
            t127 = 0x1;
            if ((unsigned char)t114 == 0) {
                t123 = 0x0;
                if ((((*(signed char *)0x8C2E72D5) == 0) && (t116 = *(int *)((_hSprObj + 0x30)), (unsigned char)((unsigned int)(t116 & 0x200) >> 8) == 0)) || (t118 = *(int *)((_hSprObj + 0x8)), t118 == 0)) {
                } else {
                    for (;;) {
                        if ((*(int *)((t118 + 0x0))) != 2) {
                            t120 = ((int (*)(int, int, int))(HIE_bDetectIntersectSegmentWithSuperObject))(p_stVertexA, p_stVectAB, t118);
                            if ((unsigned char)t120 != 0) {
                                break;
                            }
                            t118 = (*(int *)((t118 + 0x14)));
                            if (t118 == 0) {
                                return 0x0;
                            }
                            continue;
                        }
                        t118 = (*(int *)((t118 + 0x14)));
                        if (t118 == 0) {
                            return 0x0;
                        }
                    }
                    t123 = 0x1;
                }
                t127 = t123;
            }
            t148 = t127;
        } else {
            t139 = 0x0;
            if ((((*(signed char *)0x8C2E72D5) == 0) && (t132 = *(int *)((_hSprObj + 0x30)), (unsigned char)((unsigned int)(t132 & 0x200) >> 8) == 0)) || (t134 = *(int *)((_hSprObj + 0x8)), t134 == 0)) {
            } else {
                for (;;) {
                    if ((*(int *)((t134 + 0x0))) != 2) {
                        t136 = ((int (*)(int, int, int))(HIE_bDetectIntersectSegmentWithSuperObject))(p_stVertexA, p_stVectAB, t134);
                        if ((unsigned char)t136 != 0) {
                            break;
                        }
                        t134 = (*(int *)((t134 + 0x14)));
                        if (t134 == 0) {
                            return 0x0;
                        }
                        continue;
                    }
                    t134 = (*(int *)((t134 + 0x14)));
                    if (t134 == 0) {
                        return 0x0;
                    }
                }
                t139 = 0x1;
            }
            t148 = t139;
        }
        t157 = t148;
    }
    return t157;
}

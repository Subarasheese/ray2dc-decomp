struct oC_float { char p[0xC]; float v; };
struct o6D4_uchar { char p[0x6D4]; unsigned char v; };
struct o53C_uint { char p[0x53C]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o232_short { char p[0x232]; short v; };
struct o232_ushort { char p[0x232]; unsigned short v; };
struct o23C_int { char p[0x23C]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o0_uchar { unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o20_ushort { char p[0x20]; unsigned short v; };

int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int, int, int, int);
int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int COL_fn_vCollideStaticElementSpheresWithStaticElements(int);
int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int COL_fn_vComputeBoundingBoxOfSphere(int, int, int, float);
int COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7);
int COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7);
int FUN_8c05e5f4(int, int, int);
int FUN_8c0b3ee0(int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
extern int POS_fn_vSetIdentityMatrix();
float POS_fn_xGetMaxScale(int);

int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int _hDynamicGeometricObject, int _p_stDynamicGeometricObjectMatrix, int _hStaticGeometricObject, int _p_stStaticGeometricObjectMatrix, int _bStaticGeomObjHasNoTransformationMatrix, int _bDynamicGeomObjHasZoomInsteadOfScale, int _bHasABoxBoundingVolume)
{
    int stk[20];
    register float t2;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u20;
    register float u23;
    register float t28;
    register int t32;
    register float u8;

    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x44), _p_stDynamicGeometricObjectMatrix, _hDynamicGeometricObject);
    if (((signed char)(_bHasABoxBoundingVolume >> 0)) == 0) {
        POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x38), _p_stStaticGeometricObjectMatrix, _hStaticGeometricObject);
        t2 = POS_fn_xGetMaxScale(_p_stDynamicGeometricObjectMatrix);
        if (((signed char)(_bStaticGeomObjHasNoTransformationMatrix >> 0)) != 0) {
            u8 = ((((struct oC_float *)(_hStaticGeometricObject))->v));
        } else {
            u8 = (((((struct oC_float *)(_hStaticGeometricObject))->v)) * (POS_fn_xGetMaxScale(_p_stStaticGeometricObjectMatrix)));
        }
        u11 = u8;
        u11 = u11 + t2 * ((((struct oC_float *)(_hDynamicGeometricObject))->v));
        u12 = *(float *)(((int)stk + 56));
        u13 = *(float *)(((int)stk + 68));
        u14 = *(float *)(((int)stk + 60));
        u15 = *(float *)(((int)stk + 72));
        u16 = *(float *)(((int)stk + 64));
        u17 = *(float *)(((int)stk + 76));
        u20 = ((u15 - u14) * (u15 - u14));
        u20 = u20 + ((u13 - u12)) * ((u13 - u12));
        u23 = u20;
        u23 = u23 + ((u17 - u16)) * ((u17 - u16));
        t32 = ((((u23 > (u11 * u11))) ? 1 : 0) ^ 0x1);
    } else {
        *(unsigned int *)(((int)stk + 4)) = (_hStaticGeometricObject + 0xC);
        *(unsigned int *)(((int)stk + 0)) = _hStaticGeometricObject;
        FUN_8c05e5f4((((int)stk + 0) + 0x14), (_p_stStaticGeometricObjectMatrix + 0x58), (*(int *)(((int)stk + 4))));
        FUN_8c05e5f4((((int)stk + 0) + 0x8), (_p_stStaticGeometricObjectMatrix + 0x58), (*(int *)(((int)stk + 0))));
        t28 = POS_fn_xGetMaxScale(_p_stDynamicGeometricObjectMatrix);
        COL_fn_vComputeBoundingBoxOfSphere((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x44), (((((struct oC_float *)(_hDynamicGeometricObject))->v)) * t28));
        t32 = (COL_fn_bDetectCollisionBetweenTwoParallelBoxes((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20)));
    }
    return t32;
}

int COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((int (*)(int, int, int, int))(POS_fn_vSetIdentityMatrix))((a4 + 0x24), a5, a6, a7);
    t1 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((0x8C + a4));
    t2 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((0xF4 + a4));
    t3 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((0x15C + a4));
    t4 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((0x1C4 + a4));
    POS_fn_vInvertMatrix((a4 + 0x24), (*(int *)((a4 + 0x14))));
    POS_fn_vMulMatrixMatrix((0x8C + a4), (a4 + 0x24), (*(int *)((a4 + 0x8))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    POS_fn_vMulMatrixMatrix((0xF4 + a4), (a4 + 0x24), (*(int *)((a4 + 0xC))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    (((struct o6D4_uchar *)(a4))->v) = (FUN_8c0b3ee0((*(int *)((a4 + 0x4)))));
    if ((*(signed char *)((a4 + 0x6D4))) == 0) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) & 0xFFFFFF0F);
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) & 0xFFFFFEFF);
        *(unsigned int *)((a4 + 0x18)) = ((((*(int *)((a4 + 0x18))) & 0xFFFFF9FF) & 0xFFFFE7FF) & 0xFE001FFF);
    }
    (((struct o53C_uint *)(a4))->v) = (*(int *)(((*(int *)((a4 + 0x10))) + 0x18)));
    if ((*(signed char *)((a4 + 0x0))) != 0) {
        (((struct o22C_float *)(a4))->v) = 1.0f;
    } else {
        (((struct o22C_float *)(a4))->v) = (POS_fn_xGetMaxScale((*(int *)((a4 + 0x14)))));
    }
    return 0x22C;
}

int COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)((a4 + 0x18));
    t2 = (COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(a4, a5, a6, a7));
    if ((t1 & 0x1FFE000) != 0) {
        (((struct o232_ushort *)(a4))->v) = 0x0;
        t1 = (((struct o232_short *)(a4))->v);
        t3 = (((struct o2E_short *)((*(int *)((a4 + 0x4)))))->v);
        if ((int)t1 < (int)t3) {
            t4 = t3;
            t3 = t1;
            for (;;) {
                t1 = t4;
                t5 = t3;
                if (((*(short *)(((((((struct o232_short *)(a4))->v)) << 1) + (*(int *)(((*(int *)((a4 + 0x4))) + 0x10)))))) == 7) && (t0 = *(int *)((a4 + 0x18)), (t0 & 0x1E0000) != 0)) {
                    t3 = (*(int *)(((((((struct o232_short *)(a4))->v)) << 2) + (*(int *)(((*(int *)((a4 + 0x4))) + 0x14))))));
                    (((struct o23C_uint *)(a4))->v) = t3;
                    if ((*(short *)((((((struct o23C_int *)(a4))->v)) + 0x4))) != 0) {
                        COL_fn_vCollideStaticElementSpheresWithStaticElements(a4);
                    } else {
                        t1 = t4;
                        t5 = t3;
                    }
                }
                t4 = t1;
                t3 = t5;
                t3 = ((((struct o232_short *)(a4))->v));
                t3 = (t3 + 0x1);
                (((struct o232_ushort *)(a4))->v) = t3;
                t3 = (*(int *)((a4 + 0x4)));
                t4 = ((((struct o2E_short *)(t3))->v));
                if ((int)((((struct o232_short *)(a4))->v)) >= (int)t4) {
                    break;
                }
            }
        }
        t2 = 0x2E;
    }
    return t2;
}

int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int _hGeometricObject1, int _p_stGeometricObjectStartMatrix1, int _p_stGeometricObjectEndMatrix1, int _hGeometricObject2, int _p_stGeometricObjectMatrix2, int _p_vParameter1, int _sParameter2, int _bStaticGeomObjHasNoTransformationMatrix, int _bDynamicGeomObjHasZoomInsteadOfScale)
{
    int t13;
    int t19;

    (((struct o0_uchar *)0x8C2EA888)->v) = ((signed char)(_bStaticGeomObjHasNoTransformationMatrix >> 0));
    (((struct o1_uchar *)0x8C2EA888)->v) = ((signed char)(_bDynamicGeomObjHasZoomInsteadOfScale >> 0));
    (((struct o4_uint *)0x8C2EA888)->v) = _hGeometricObject1;
    (((struct o8_uint *)0x8C2EA888)->v) = _p_stGeometricObjectEndMatrix1;
    (((struct oC_uint *)0x8C2EA888)->v) = _p_stGeometricObjectStartMatrix1;
    (((struct o10_uint *)0x8C2EA888)->v) = _hGeometricObject2;
    (((struct o14_uint *)0x8C2EA888)->v) = _p_stGeometricObjectMatrix2;
    (((struct o18_uint *)0x8C2EA888)->v) = 0x1FFFFFF;
    (((struct o1C_uint *)0x8C2EA888)->v) = _p_vParameter1;
    (((struct o20_ushort *)0x8C2EA888)->v) = ((short)(_sParameter2 >> 0));
    if ((_hGeometricObject1 != 0) && (_hGeometricObject2 != 0)) {
        if ((((((struct o2C_short *)(_hGeometricObject1))->v)) != 0) && (t13 = (((struct o2C_short *)(_hGeometricObject2))->v), t13 != 0)) {
            if ((((((struct o2E_short *)(_hGeometricObject1))->v)) != 0) && (t19 = (((struct o2E_short *)(_hGeometricObject2))->v), t19 != 0)) {
                return COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(0x8C2EA888, _p_stGeometricObjectStartMatrix1, _p_stGeometricObjectEndMatrix1, _hGeometricObject2);
            }
            return 0x2E;
        }
        return 0x2C;
    }
    return ((short)(_sParameter2 >> 0));
}

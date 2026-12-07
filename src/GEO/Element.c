struct o2E_short { char p[0x2E]; short v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int GEO_hGetGameMaterialOfIndexedSphere(int a4, int a5, int a6);
int GEO_p_stAllocElementAlignedBoxes(int);
int GEO_p_stAllocElementIndexedTriangles(int, int);
int GEO_p_stAllocElementSpheres(int);
int GEO_vCreateElementAlignedBoxes(int a4, int a5, int a6);
int GEO_vCreateElementIndexedTriangles(int a4, int a5, int a6, int a7);
int GEO_vCreateElementSpheres(int a4, int a5, int a6);
int GEO_vGetGameMaterialOfIndexedAlignedBox(int a4, int a5, int a6);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int a4, int a5, int a6, int a7, int a8);
int GEO_vSetFaceOfIndexedTriangles(int a4, int a5, int a6, int a7, int a8, int a9);
int GEO_vSetIndexedUVOfFaceOfIndexedTriangles(int a4, int a5, int a6, int a7, int a8, int a9);
int GEO_vSetRadiusOfIndexedSphere(int a4, int a5, int a6, float f4);
int GEO_vSetUVOfIndexedTriangles(int a4, int a5, int a6, int a7);
int GEO_xGetCenterPointOfIndexedSphere(int a4, int a5, int a6);
float GEO_xGetRadiusOfIndexedSphere(int a4, int a5, int a6);

int GEO_vCreateElementIndexedTriangles(int hObject, int p_hElement, int xNbFaces, int xNbElementUV)
{
    int stk[2];
    register int t1;
    register int t21;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = xNbFaces;
    *(unsigned short *)(((int)stk + 4)) = xNbElementUV;
    if ((int)((((struct o2E_short *)(hObject))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((hObject + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(hObject))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t21 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(hObject))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((hObject + 0x10))))) = 0x1;
        *(unsigned short *)((p_hElement + 0x0)) = t11;
        t17 = *(int *)((hObject + 0x14));
        t21 = GEO_p_stAllocElementIndexedTriangles((*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t21;
    }
    return t21;
}

int GEO_p_stAllocElementIndexedTriangles(int xNbFaces, int xNbElementUV)
{
    int stk[8];
    register int t14;
    register int t56;
    register int t79;
    register int t6;
    register int t20;
    register int t41;
    register int t62;
    register int t85;

    *(unsigned short *)(((int)stk + 24)) = xNbFaces;
    *(unsigned short *)(((int)stk + 28)) = xNbElementUV;
    if ((*(short *)(((int)stk + 28))) == 0) {
        *(unsigned short *)(((int)stk + 28)) = 0x1;
    }
    if ((*(int *)0x8C0C758C) != 0) {
        t6 = (FUN_8c064e90(0x20));
    } else {
        t6 = (FUN_8c0199c4(0x20));
    }
    if (t6 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x4A;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x4A);
    }
    FUN_8c0686b8(t6, 0x0, 0x20);
    t14 = *(short *)(((int)stk + 24));
    if (((t14 << 1) + (t14 << 2)) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t20 = (FUN_8c064e90(((t14 << 1) + (t14 << 2))));
        } else {
            t20 = (FUN_8c0199c4(((t14 << 1) + (t14 << 2))));
        }
        *(unsigned int *)((t6 + 0x8)) = t20;
    }
    if ((*(int *)((t6 + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x51;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x51);
    }
    FUN_8c0686b8((*(int *)((t6 + 0x8))), 0x0, ((t14 << 1) + (t14 << 2)));
    if (((t14 << 1) + (t14 << 2)) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t41 = (FUN_8c064e90(((t14 << 1) + (t14 << 2))));
        } else {
            t41 = (FUN_8c0199c4(((t14 << 1) + (t14 << 2))));
        }
        *(unsigned int *)((t6 + 0xC)) = t41;
    }
    if ((*(int *)((t6 + 0xC))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x57;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x57);
    }
    FUN_8c0686b8((*(int *)((t6 + 0xC))), 0x0, ((t14 << 1) + (t14 << 2)));
    t56 = *(short *)(((int)stk + 24));
    if ((((t56 << 1) + t56) << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t62 = (FUN_8c064e90((((t56 << 1) + t56) << 2)));
        } else {
            t62 = (FUN_8c0199c4((((t56 << 1) + t56) << 2)));
        }
        *(unsigned int *)((t6 + 0x10)) = t62;
    }
    if ((*(int *)((t6 + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x63;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x63);
    }
    FUN_8c0686b8((*(int *)((t6 + 0x10))), 0x0, (((t56 << 1) + t56) << 2));
    t79 = *(short *)(((int)stk + 28));
    if (((t79 << 2) << 1) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t85 = (FUN_8c064e90(((t79 << 2) << 1)));
        } else {
            t85 = (FUN_8c0199c4(((t79 << 2) << 1)));
        }
        *(unsigned int *)((t6 + 0x14)) = t85;
    }
    if ((*(int *)((t6 + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x69;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x69);
    }
    FUN_8c0686b8((*(int *)((t6 + 0x14))), 0x0, ((t79 << 2) << 1));
    *(unsigned short *)((t6 + 0x6)) = (*(short *)(((int)stk + 28)));
    *(unsigned short *)((t6 + 0x4)) = (*(short *)(((int)stk + 24)));
    *(unsigned short *)((t6 + 0x1C)) = 0x0;
    *(unsigned int *)((t6 + 0x18)) = 0x0;
    *(unsigned short *)((t6 + 0x1E)) = 0xFFFFFFFF;
    return t6;
}

int GEO_vSetFaceOfIndexedTriangles(int hObject, int hElement, int xIndexOfFace, int xPoint1, int xPoint2, int xPoint3)
{
    register int t1;

    t1 = *(int *)((((short)hElement << 2) + (*(int *)((hObject + 0x14)))));
    *(unsigned short *)((((*(int *)((t1 + 0x8))) + (((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2))) + 0x0)) = xPoint1;
    *(unsigned short *)((((*(int *)((t1 + 0x8))) + (((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2))) + 0x2)) = ((short)(xPoint2 >> 0));
    *(unsigned short *)((((((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2)) + (*(int *)((t1 + 0x8)))) + 0x4)) = ((short)(xPoint3 >> 0));
    return ((short)(xPoint3 >> 0));
}

int GEO_vSetIndexedUVOfFaceOfIndexedTriangles(int hObject, int hElement, int xIndexOfFace, int xUV1, int xUV2, int xUV3)
{
    register int t1;

    t1 = *(int *)((((short)hElement << 2) + (*(int *)((hObject + 0x14)))));
    *(unsigned short *)((((*(int *)((t1 + 0xC))) + (((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2))) + 0x0)) = xUV1;
    *(unsigned short *)((((*(int *)((t1 + 0xC))) + (((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2))) + 0x2)) = ((short)(xUV2 >> 0));
    *(unsigned short *)((((((short)xIndexOfFace << 1) + ((short)xIndexOfFace << 2)) + (*(int *)((t1 + 0xC)))) + 0x4)) = ((short)(xUV3 >> 0));
    return ((short)(xUV3 >> 0));
}

int GEO_vSetUVOfIndexedTriangles(int hObject, int hElement, int xIndexOfUV, int p_stUV)
{
    register int t0;
    register int t3;
    register int t4;

    t0 = *(int *)((hObject + 0x14));
    t3 = *(int *)((p_stUV + 0x4));
    t4 = *(int *)(((*(int *)((((short)hElement << 2) + t0))) + 0x14));
    *(unsigned int *)((((((short)xIndexOfUV << 2) << 1) + t4) + 0x0)) = (*(int *)((p_stUV + 0x0)));
    *(unsigned int *)((((((short)xIndexOfUV << 2) << 1) + t4) + 0x4)) = t3;
    return t0;
}

int GEO_vCreateElementSpheres(int hObject, int p_hElement, int xNbSpheres)
{
    int stk[1];
    register int t1;
    register int t20;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = xNbSpheres;
    if ((int)((((struct o2E_short *)(hObject))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((hObject + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(hObject))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t20 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(hObject))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((hObject + 0x10))))) = 0x7;
        *(unsigned short *)((p_hElement + 0x0)) = t11;
        t17 = *(int *)((hObject + 0x14));
        t20 = GEO_p_stAllocElementSpheres((*(short *)(((int)stk + 0))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t20;
    }
    return t20;
}

int GEO_p_stAllocElementSpheres(int xNbSpheres)
{
    int stk[7];
    register int t11;
    register int t3;
    register int t17;

    *(unsigned short *)(((int)stk + 24)) = xNbSpheres;
    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x8));
    } else {
        t3 = (FUN_8c0199c4(0x8));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x125;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x125);
    }
    FUN_8c0686b8(t3, 0x0, 0x8);
    t11 = *(short *)(((int)stk + 24));
    if ((((t11 << 1) + t11) << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t17 = (FUN_8c064e90((((t11 << 1) + t11) << 2)));
        } else {
            t17 = (FUN_8c0199c4((((t11 << 1) + t11) << 2)));
        }
        *(unsigned int *)((t3 + 0x0)) = t17;
    }
    if ((*(int *)((t3 + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x12C;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x12C);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x0))), 0x0, (((t11 << 1) + t11) << 2));
    *(unsigned short *)((t3 + 0x4)) = (*(short *)(((int)stk + 24)));
    *(unsigned short *)((t3 + 0x6)) = 0xFFFFFFFF;
    return t3;
}

int GEO_xGetCenterPointOfIndexedSphere(int hObject, int hElement, int xNumberOfSphere)
{
    return (*(short *)((((*(int *)(((*(int *)(((*(int *)((hObject + 0x14))) + ((short)hElement << 2)))) + 0x0))) + ((((short)xNumberOfSphere << 1) + (short)xNumberOfSphere) << 2)) + 0x8)));
}

int GEO_vSetRadiusOfIndexedSphere(int hObject, int hElement, int xNumberOfSphere, float xRadius)
{
    register int t0;

    t0 = *(int *)((hObject + 0x14));
    *(float *)(((((((short)xNumberOfSphere << 1) + (short)xNumberOfSphere) << 2) + (*(int *)(((*(int *)((((short)hElement << 2) + t0))) + 0x0)))) + 0x0)) = xRadius;
    return t0;
}

float GEO_xGetRadiusOfIndexedSphere(int hObject, int hElement, int xNumberOfSphere)
{
    return (*(float *)(((((((short)xNumberOfSphere << 1) + (short)xNumberOfSphere) << 2) + (*(int *)(((*(int *)((((short)hElement << 2) + (*(int *)((hObject + 0x14)))))) + 0x0)))) + 0x0)));
}

int GEO_hGetGameMaterialOfIndexedSphere(int hObject, int hElement, int xNumberOfSphere)
{
    return (*(int *)((((*(int *)(((*(int *)(((*(int *)((hObject + 0x14))) + ((short)hElement << 2)))) + 0x0))) + ((((short)xNumberOfSphere << 1) + (short)xNumberOfSphere) << 2)) + 0x4)));
}

int GEO_vCreateElementAlignedBoxes(int hObject, int p_hElement, int xNbAlignedBoxes)
{
    int stk[1];
    register int t1;
    register int t20;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = xNbAlignedBoxes;
    if ((int)((((struct o2E_short *)(hObject))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((hObject + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(hObject))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t20 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(hObject))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((hObject + 0x10))))) = 0x8;
        *(unsigned short *)((p_hElement + 0x0)) = t11;
        t17 = *(int *)((hObject + 0x14));
        t20 = GEO_p_stAllocElementAlignedBoxes((*(short *)(((int)stk + 0))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t20;
    }
    return t20;
}

int GEO_p_stAllocElementAlignedBoxes(int xNbAlignedBoxes)
{
    int stk[7];
    register int t11;
    register int t3;
    register int t17;

    *(unsigned short *)(((int)stk + 24)) = xNbAlignedBoxes;
    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x8));
    } else {
        t3 = (FUN_8c0199c4(0x8));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x1E2;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x1E2);
    }
    FUN_8c0686b8(t3, 0x0, 0x8);
    t11 = *(short *)(((int)stk + 24));
    if (((t11 << 2) << 1) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t17 = (FUN_8c064e90(((t11 << 2) << 1)));
        } else {
            t17 = (FUN_8c0199c4(((t11 << 2) << 1)));
        }
        *(unsigned int *)((t3 + 0x0)) = t17;
    }
    if ((*(int *)((t3 + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x1E9;
        *(int *)((int)stk + 16) = 0x8C0BCC14;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC14, 0x1E9);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x0))), 0x0, ((t11 << 2) << 1));
    *(unsigned short *)((t3 + 0x4)) = (*(short *)(((int)stk + 24)));
    *(unsigned short *)((t3 + 0x6)) = 0xFFFFFFFF;
    return t3;
}

int GEO_vGetMinMaxPointOfIndexedAlignedBox(int hObject, int hElement, int xNumberOfAlignedBox, int p_xMinPoint, int p_xMaxPoint)
{
    register int t8;

    *(unsigned short *)((p_xMinPoint + 0x0)) = (*(short *)((((((short)xNumberOfAlignedBox << 2) << 1) + (*(int *)(((*(int *)((((short)hElement << 2) + (*(int *)((hObject + 0x14)))))) + 0x0)))) + 0x0)));
    t8 = *(short *)((((*(int *)(((*(int *)((((short)hElement << 2) + (*(int *)((hObject + 0x14)))))) + 0x0))) + (((short)xNumberOfAlignedBox << 2) << 1)) + 0x2));
    *(unsigned short *)((p_xMaxPoint + 0x0)) = t8;
    return t8;
}

int GEO_vGetGameMaterialOfIndexedAlignedBox(int hObject, int hElement, int xNumberOfAlignedBox)
{
    return (*(int *)((((*(int *)(((*(int *)(((*(int *)((hObject + 0x14))) + ((short)hElement << 2)))) + 0x0))) + (((short)xNumberOfAlignedBox << 2) << 1)) + 0x4)));
}

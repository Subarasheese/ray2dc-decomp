struct oA8_int { char p[0xA8]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };

int CS_fn_eGetPrivilegedActivationZone(int, int, int);
int CS_fn_hGetZdxList(int, int);
int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int a4, int a5);
int FUN_8c047e8c(int, int);
int FUN_8c047f20(int);
int FUN_8c048160(int, int, int);
int FUN_8c055c1a(int);
int FUN_8c058c66(int);
int FUN_8c083672(int);
int FUN_8c085660(int, int, int);
int FUN_8c0858da(int, int);
int FUN_8c085aa2(int, int);
int FUN_8c087048(int);
int FUN_8c087126(int);
int FUN_8c0874cc(int, int, int);
int FUN_8c0932d8(int);
int FUN_8c0932dc(int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int GEO_hGetGameMaterialOfIndexedSphere(int, int, int);
int GEO_vCreateElementAlignedBoxes(int, int, int);
int GEO_vCreateElementSpheres(int, int, int);
int GEO_vCreateGeometricObject(int, int, int);
int GEO_vEndModifyObject(int);
int GEO_vGetGameMaterialOfIndexedAlignedBox(int, int, int);
int GEO_xGetElementType(int, int);
int GEO_xGetGeometricObjectNumberOfElementsMax(int);
int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int, int);
int INT_fn_bDetectIntersectGeomObjWithGeomObj();
int INT_fn_bGetInclusionPointInGeometricObject(int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int, int, int, int, int, int, int, int, int);
int ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(int a4, int a5, int a6, int a7, int a8);
int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int, int);
int fn_bIsCharacterInZdd(int a4, int a5, int a6, int a7);
int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int, int, int, int);
int fn_bThisTypeFromOneVsThisTypeFromTwo(int, int, int, int);
int fn_bThisZdeFromOneVsAllZdeFromTwo(int a4, int a5, int a6, int a7, int a8);
int fn_bThisZdeFromOneVsThisZdeFromTwo(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);
int fn_hGetCurrentZoneSetOfType(int a4, int a5);
int fn_hGetGeometricZdxOfTypeAtIndex(int a4, int a5, int a6);
int fn_hIsThisZoneActive(int a4, int a5, int a6);
int fn_hIsTypeExistsInGeoObj(int a4, int a5);
int fn_hMakeOneObjectFromManyOthers(int, int, int);
int fn_hMakeOneObjectFromManyZdx(int a4, int a5);
int fn_hStaticMakeOneObjectFromManyZdx(int a4, int a5);
int fn_lGetZdxListNumberOfElements(int, int);
int fn_p_stGetCurrentZoneSetOfType2(int, int);
int fn_vDetectAllObjectsInThisModule(int, int, int, int, int, int);
int fn_vFirstTimeInitCollisionGeometricObject(void);
int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int, int);
int fn_vGetAllCharactersInContactWithThisModuleZde(int, int, int, int, int, int);
int fn_vGetAllCharactersInContactWithThisZde(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_vGetAllObjectsInModuleZdd(int a4, int a5, int a6, int a7, int a8);
int fn_vGetAllObjectsInZdd(int a4, int a5, int a6, int a7, int a8);
int fn_vThisTypeVsThisType(int a4, int a5, int a6, int a7, int a8);
int fn_vUpdateCurrentActivationForCharacter(int a4);

int fn_hIsThisZoneActive(int _hCharacter, int _ucZoneType, int _ucZoneNumber)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = fn_eGetPrivilegedActivationZoneOfCharacter(_ucZoneType, _hCharacter, (unsigned char)_ucZoneNumber);
    if ((unsigned char)t0 == 1) {
        t1 = (*(int *)((((*(int *)(((CS_fn_hGetZdxList(_ucZoneType, _hCharacter)) + 0x0))) + ((unsigned char)_ucZoneNumber << 2)) + 0x0)));
    } else {
        t2 = 0x0;
        if ((unsigned char)t0 == 0) {
            t0 = fn_p_stGetCurrentZoneSetOfType2(_ucZoneType, _hCharacter);
            t3 = 0x0;
            if (t0 != 0) {
                t4 = *(int *)((t0 + 0x4));
                t5 = *(int *)((t0 + 0x0));
                if ((int)t4 > 0) {
                    t0 = FUN_8c058c66(t5);
                    if ((int)(unsigned char)_ucZoneNumber > (int)(unsigned short)t0) {
                        t0 = 0x0;
                        t6 = t5;
                        for (;;) {
                            t0 = (t0 + 0x1);
                            t6 = (t6 + 0x2);
                            if ((int)t0 < (int)t4) {
                                t7 = FUN_8c058c66(t6);
                                if ((int)(unsigned char)_ucZoneNumber <= (int)(unsigned short)t7) {
                                    break;
                                }
                                continue;
                            }
                            return 0x0;
                        }
                        t7 = 0x0;
                        if ((int)t0 < (int)t4) {
                            t0 = FUN_8c058c66(t6);
                            t6 = 0x0;
                            if ((unsigned char)_ucZoneNumber == (unsigned short)t0) {
                                t6 = (*(int *)((((*(int *)(((CS_fn_hGetZdxList(_ucZoneType, _hCharacter)) + 0x0))) + ((unsigned char)_ucZoneNumber << 2)) + 0x0)));
                            }
                            t7 = t6;
                        }
                        t0 = t7;
                    } else {
                        t6 = 0x0;
                        if ((int)0x0 < (int)t4) {
                            t7 = FUN_8c058c66(t5);
                            t6 = 0x0;
                            if ((unsigned char)_ucZoneNumber == (unsigned short)t7) {
                                t6 = (*(int *)((((*(int *)(((CS_fn_hGetZdxList(_ucZoneType, _hCharacter)) + 0x0))) + ((unsigned char)_ucZoneNumber << 2)) + 0x0)));
                            }
                        }
                        t0 = t6;
                    }
                    t6 = t0;
                } else {
                    t0 = 0x0;
                    if ((int)0x0 < (int)t4) {
                        t4 = FUN_8c058c66(t5);
                        t5 = 0x0;
                        if ((unsigned char)_ucZoneNumber == (unsigned short)t4) {
                            t5 = (*(int *)((((*(int *)(((CS_fn_hGetZdxList(_ucZoneType, _hCharacter)) + 0x0))) + ((unsigned char)_ucZoneNumber << 2)) + 0x0)));
                        }
                        t0 = t5;
                    }
                    t6 = t0;
                }
                t3 = t6;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int fn_hIsTypeExistsInGeoObj(int _hGeoObj, int _wMaterialMask)
{
    int stk[2];

    register int R2;
    register int R3;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = _hGeoObj;
    v0_3 = _wMaterialMask;
    v0_4 = GEO_xGetGeometricObjectNumberOfElementsMax(v0_5);
    *(unsigned int *)(((int)stk + 4)) = (short)v0_4;
    v0_0 = (0x0);
    v0_1 = (0x8C05A46C);
    v0_1 = (v0_5);
    v0_2 = (0x0);
    v0_5 = ((short)v0_4);
    v0_3 = (v0_3);
    if (((int)(short)v0_4 > 0)) goto L_8C058982;
    L_8C058A60:;
    v0_4 = (0x0);
    L_8C058A62:;
    return v0_4;
    L_8C058982:;
    v0_5 = GEO_xGetElementType(v0_1, v0_2);
    v0_4 = ((short)v0_5);
    if (((short)v0_5 == 1)) goto L_8C05899C;
    if ((v0_4 == 7)) goto L_8C0589B6;
    if (!((v0_4 == 8))) goto L_8C058A56;
    v0_6 = FUN_8c085aa2(v0_1, v0_2);
    v0_4 = (v0_0);
    v0_5 = (v0_6);
    v0_5 = ((short)v0_6);
    if (((int)(short)v0_6 <= 0)) goto L_8C058A56;
    goto L_8C058A32;
    L_8C058A56:;
    v0_4 = (int)(short)(v0_2 + 0x1) < (int)(*(int *)(((int)stk + 4)));
    v0_2 = ((v0_2 + 0x1));
    if (v0_4) goto L_8C058982;
    goto L_8C058A60;
    L_8C058A32:;
    v0_6 = GEO_vGetGameMaterialOfIndexedAlignedBox(v0_1, v0_2, v0_4);
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    v0_6 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(v0_6, v0_3)) == 0;
    if (!(v0_6)) goto L_8C058A4A;
    v0_6 = (int)(short)(v0_4 + 0x1) < (int)v0_5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C058A32;
    goto L_8C058A56;
    L_8C058A4A:;
    v0_4 = ((*(int *)(((int)stk + 0))));
    goto L_8C058A62;
    L_8C0589B6:;
    v0_6 = FUN_8c0858da(v0_1, v0_2);
    v0_4 = (v0_0);
    v0_5 = (v0_6);
    if (((int)(short)v0_6 <= 0)) goto L_8C058A56;
    L_8C0589C8:;
    v0_6 = GEO_hGetGameMaterialOfIndexedSphere(v0_1, v0_2, v0_4);
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    v0_6 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(v0_6, v0_3)) != 0;
    if (v0_6) goto L_8C058A4A;
    v0_6 = (int)(short)(v0_4 + 0x1) < (int)(short)v0_5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C0589C8;
    goto L_8C058A56;
    L_8C05899C:;
    FUN_8c085660(v0_1, v0_2, ((int)stk + 0));
    v0_4 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial((*(int *)(((int)stk + 0))), v0_3)) == 0;
    if (v0_4) goto L_8C058A56;
    goto L_8C058A4A;
}

int fn_bIsCharacterInZdd(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t3 = 0x0;
    if (((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((a6 + 0x4))) + 0x4)))))) & 4) != 0) {
        t3 = 0x1;
    }
    if ((unsigned char)t3 != 1) {
        return 0x0;
    }
    POS_fn_vInvertMatrix((((int)stk + 0) + 0x14), a5, a6, a7);
    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return (INT_fn_bGetInclusionPointInGeometricObject((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 4)))));
}

int fn_p_stGetCurrentZoneSetOfType2(int ucZoneType, int hSuperObj)
{
    if ((*(int *)(((*(int *)((hSuperObj + 0x4))) + 0x14))) != 0) {
        return fn_hGetCurrentZoneSetOfType(ucZoneType, (*(int *)(((*(int *)((hSuperObj + 0x4))) + 0x14))));
    }
    return 0x0;
}

int fn_vUpdateCurrentActivationForCharacter(int _hCharacter)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t15;
    register int t12;
    register int t18;
    register int t22;
    register int t19;
    register int t25;
    register int t29;
    register int t26;
    register int t32;
    register int t37;
    register int t33;
    register int t40;

    t1 = *(int *)(((*(int *)((_hCharacter + 0x4))) + 0x14));
    if (t1 == 0) {
    } else {
        t2 = *(int *)((_hCharacter + 0x4));
        *(unsigned int *)(((int)stk + 4)) = t2;
        t3 = *(int *)((t2 + 0x0));
        t4 = *(int *)((t3 + 0x4));
        t6 = *(int *)((((*(int *)((t3 + 0x14))) + 0x10) + 0x0));
        t7 = (t4 - t6);
        if ((int)(t4 - t6) < 0) {
            t7 = ((t4 - t6) + 0x1F);
        }
        *(unsigned short *)(((int)stk + 0)) = ((int)t7 >> 5);
        t9 = FUN_8c047e8c(0x0, _hCharacter);
        t10 = *(short *)(((int)stk + 0));
        t15 = 0x0;
        if (t9 != 0) {
            t12 = *(int *)((t9 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t12 + ((t10 << 2) << 1));
            t15 = (*(int *)(((t12 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x0, t1, t15);
        t18 = FUN_8c047e8c(0x2, _hCharacter);
        t22 = 0x0;
        if (t18 != 0) {
            t19 = *(int *)((t18 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t19 + ((t10 << 2) << 1));
            t22 = (*(int *)(((t19 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x2, t1, t22);
        t25 = FUN_8c047e8c(0x3, _hCharacter);
        t29 = 0x0;
        if (t25 != 0) {
            t26 = *(int *)((t25 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (t26 + ((t10 << 2) << 1));
            t29 = (*(int *)(((t26 + ((t10 << 2) << 1)) + 0x0)));
        }
        FUN_8c048160(0x3, t1, t29);
        t32 = FUN_8c047e8c(0x1, _hCharacter);
        t37 = 0x0;
        if (t32 != 0) {
            t33 = *(int *)((t32 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (((t10 << 2) << 1) + t33);
            t37 = (*(int *)(((((t10 << 2) << 1) + t33) + 0x0)));
        }
        t40 = (FUN_8c048160(0x1, t1, t37));
    }
    return t40;
}

int fn_hGetGeometricZdxOfTypeAtIndex(int ucZoneType, int uwIndex, int hSuperObj)
{
    int stk[2];
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = uwIndex;
    *(unsigned int *)(((int)stk + 4)) = hSuperObj;
    t1 = *(short *)(((int)stk + 0));
    return (*(int *)((((*(int *)(((CS_fn_hGetZdxList(ucZoneType, hSuperObj)) + 0x0))) + ((unsigned short)t1 << 2)) + 0x0)));
}

int fn_vGetAllCharactersInContactWithThisZde(int _hSuperObj, int _ucModuleOrCharacter, int _ucChannelNumber, int _hSuperObjTable, int _p_uwNumber, int _wMaterialMask)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t12;

    *(unsigned char *)(((int)stk + 16)) = _ucChannelNumber;
    *(unsigned int *)(((int)stk + 20)) = _hSuperObjTable;
    t0 = *(short *)((_p_uwNumber + 0x0));
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    if ((unsigned char)_ucModuleOrCharacter != 0) {
        *(int *)((int)stk + 8) = ((int)stk + 12);
        *(int *)((int)stk + 4) = (unsigned short)t0;
        t12 = (fn_vGetAllCharactersInContactWithThisModuleZde(_hSuperObj, (*(signed char *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), ((short)(_wMaterialMask >> 0)), (unsigned short)t0, ((int)stk + 12)));
    } else {
        t5 = fn_hIsThisZoneActive(_hSuperObj, 0x2, ((*(signed char *)(((int)stk + 16))) + 0xFF));
        t12 = t5;
        if (t5 != 0) {
            *(int *)((int)stk + 8) = ((int)stk + 12);
            *(int *)((int)stk + 4) = (unsigned short)t0;
            *(int *)((int)stk + 0) = ((short)(_wMaterialMask >> 0));
            t12 = (fn_vGetAllCharacterInContactWithThisGeoObj(_hSuperObj, t5, (*(int *)((_hSuperObj + 0x24))), (*(int *)(((int)stk + 20))), ((short)(_wMaterialMask >> 0)), (unsigned short)t0, ((int)stk + 12)));
        }
    }
    *(unsigned short *)((_p_uwNumber + 0x0)) = (*(int *)(((int)stk + 12)));
    return t12;
}

int fn_vGetAllCharacterInContactWithThisGeoObj(int _hSuperObj, int _hGeoObj, int _hMatrix, int _hSuperObjTable, int _wMaterialMask, int _lMaxNumberOfObjects, int _p_lCurrentNumberOfObjects)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    int R11;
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
    v0_7 = _hSuperObj;
    v0_1 = _hGeoObj;
    v0_0 = _hMatrix;
    v0_2 = _hSuperObjTable;
    *(unsigned int *)(((int)stk + 16)) = v0_1;
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    v0_0 = *(int *)((v0_7 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_4 = *(int *)(((*(int *)((v0_0 + 0x4))) + 0x20));
    v0_2 = FUN_8c047f20((*(int *)(((*(int *)(((int)stk + 0))) + 0x14))));
    v0_3 = FUN_8c055c1a((*(int *)(((*(int *)((v0_7 + 0x4))) + 0x20))));
    v0_6 = (v0_3);
    v0_1 = (v0_7);
    v0_0 = (_p_lCurrentNumberOfObjects);
    v0_3 = ((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x0))));
    v0_2 = ((unsigned char)v0_2);
    v0_4 = ((v0_4 & 0x8));
    L_8C0590D2:;
    R11 = (0x4);
    if ((v0_3 != 0)) goto L_8C05902A;
    if (((int)(*(int *)((v0_0 + 0x0))) >= (int)_lMaxNumberOfObjects)) goto L_8C059196;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((FUN_8c055c1a((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x20))))) + 0x4))) + 0x2C)));
    v0_1 = FUN_8c055c1a((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x20))));
    v0_6 = (v0_1);
    v0_1 = ((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x28))));
    L_8C05918C:;
    v0_1 = (v0_1);
    if (!(((unsigned int)(*(int *)(((int)stk + 0))) > (unsigned int)0x0))) goto L_8C059196;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_3 = ((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0))));
    v0_5 = (v0_5);
    goto L_8C05917C;
    L_8C059196:;
    return v0_6;
    L_8C05917C:;
    if ((v0_3 != 0)) goto L_8C05910C;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
    v0_1 = ((v0_1 + 0x4));
    goto L_8C05918C;
    L_8C05910C:;
    if (((int)(*(int *)((v0_0 + 0x0))) >= (int)_lMaxNumberOfObjects)) goto L_8C059196;
    v0_6 = *(int *)((v0_3 + 0x0));
    v0_5 = (v0_6);
    v0_7 = (v0_3);
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_6 + 0x4))) + 0x4)))))) & R11) == 0)) goto L_8C05912A;
    v0_6 = (0x1);
    L_8C05912C:;
    v0_7 = (unsigned char)v0_6 != 1;
    v0_6 = ((unsigned char)v0_6);
    if (v0_7) goto L_8C05917A;
    if ((v0_4 == 0)) goto L_8C05914C;
    v0_6 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x14));
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    if ((v0_6 == 0)) goto L_8C05914C;
    v0_7 = FUN_8c047f20((*(int *)(((int)stk + 4))));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 != 0)) goto L_8C05917A;
    L_8C05914C:;
    if ((v0_2 == 0)) goto L_8C05915A;
    v0_7 = *(int *)(((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x4))) + 0x20));
    v0_6 = (v0_7);
    if (((v0_7 & 8) != 0)) goto L_8C05917A;
    L_8C05915A:;
    v0_7 = fn_bIsThisZdeInClashWithCharacterZdeOfTypes((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), v0_5, ((short)(_wMaterialMask >> 0)));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 0)) goto L_8C05917A;
    v0_6 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_0 + 0x0)) = (v0_6 + 0x1);
    v0_7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((((v0_6 + 0x1) - 1) << 2) + v0_7)) = v0_5;
    v0_6 = (v0_7);
    L_8C05917A:;
    v0_3 = ((*(int *)((v0_3 + 0x4))));
    goto L_8C05917C;
    L_8C05912A:;
    v0_6 = (0x0);
    goto L_8C05912C;
    L_8C05902A:;
    if (((int)(*(int *)((v0_0 + 0x0))) < (int)_lMaxNumberOfObjects)) goto L_8C059036;
    goto L_8C059196;
    L_8C059036:;
    v0_8 = *(int *)((v0_3 + 0x0));
    v0_5 = (v0_8);
    v0_7 = (v0_3);
    if ((v0_1 == v0_8)) goto L_8C0590D0;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_5 + 0x4))) + 0x4)))))) & R11) == 0)) goto L_8C059080;
    v0_6 = (0x1);
    L_8C059082:;
    v0_7 = (unsigned char)v0_6 != 1;
    v0_6 = ((unsigned char)v0_6);
    if (v0_7) goto L_8C0590D0;
    if ((v0_4 == 0)) goto L_8C0590A2;
    v0_6 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x14));
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    if ((v0_6 == 0)) goto L_8C0590A2;
    v0_7 = FUN_8c047f20((*(int *)(((int)stk + 8))));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 != 0)) goto L_8C0590D0;
    L_8C0590A2:;
    if ((v0_2 == 0)) goto L_8C0590B0;
    v0_7 = *(int *)(((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x4))) + 0x20));
    v0_6 = (v0_7);
    if (((v0_7 & 8) != 0)) goto L_8C0590D0;
    L_8C0590B0:;
    v0_7 = fn_bIsThisZdeInClashWithCharacterZdeOfTypes((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), v0_5, ((short)(_wMaterialMask >> 0)));
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 0)) goto L_8C0590D0;
    v0_6 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_0 + 0x0)) = (v0_6 + 0x1);
    v0_7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((((v0_6 + 0x1) - 1) << 2) + v0_7)) = v0_5;
    v0_6 = (v0_7);
    L_8C0590D0:;
    v0_3 = ((*(int *)((v0_3 + 0x4))));
    goto L_8C0590D2;
    L_8C059080:;
    v0_6 = (0x0);
    goto L_8C059082;
}

int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int a4, int a5, int a6, int a7)
{
    int stk[8];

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
    register int v0_7;
    v0_6 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_1 = a7;
    v0_0 = (v0_4);
    v0_1 = (v0_1);
    v0_2 = (v0_6);
    v0_3 = (v0_3);
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_4 + 0x4))) + 0x4)))))) & 4) == 0)) goto L_8C0592EC;
    v0_6 = (0x1);
    L_8C0592EE:;
    if (!(((unsigned char)v0_6 == 1))) goto L_8C0595AC;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    v0_4 = fn_p_stGetCurrentZoneSetOfType2(0x2, v0_0);
    v0_6 = (unsigned char)(fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(0x2, v0_0)) == 0;
    v0_5 = (0x8C079680);
    v0_5 = (0x0);
    v0_4 = (v0_4);
    if (v0_6) goto L_8C05939C;
    if ((v0_4 != 0)) goto L_8C059322;
    goto L_8C0594D8;
    L_8C0595AC:;
    v0_6 = (0x0);
    L_8C0595AE:;
    return v0_6;
    L_8C0594D8:;
    v0_4 = *(int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0))) + 0x10));
    *(unsigned int *)(((int)stk + 12)) = v0_4;
    if ((v0_4 == 0)) goto L_8C0595AC;
    v0_4 = (unsigned char)(FUN_8c083672((*(int *)(((int)stk + 12))))) == 0;
    if (v0_4) goto L_8C0595AC;
    v0_4 = (((struct oA8_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 12)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 16)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    v0_0 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0595AC;
    L_8C059510:;
    if (((*(int *)((v0_0 + 0x4))) == 0)) goto L_8C059540;
    v0_4 = ((*(int *)((v0_0 + 0x4))));
    L_8C059542:;
    if ((((*(int *)((v0_4 + 0x0))) & 0x8) == 0)) goto L_8C0595A6;
    v0_5 = FUN_8c09341a((*(int *)((v0_4 + 0x4))));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0595A6;
    v0_6 = FUN_8c0932dc(v0_6);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0595A6;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_8C059572;
    v0_6 = (fn_hIsTypeExistsInGeoObj(v0_5, v0_1)) == 0;
    if (v0_6) goto L_8C0595A6;
    L_8C059572:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_4 = (unsigned char)(INT_fn_bDetectIntersectGeomObjWithGeomObj(v0_2, v0_3, v0_5, (*(int *)((v0_4 + 0x24))), (((int)stk + 4) + 0x10), ((int)stk + 8))) == 0;
    if (v0_4) goto L_8C0595A6;
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C0595A2;
    v0_4 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_4) goto L_8C0595A6;
    L_8C0595A2:;
    v0_6 = (0x1);
    goto L_8C0595AE;
    L_8C0595A6:;
    v0_4 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C059510;
    goto L_8C0595AC;
    L_8C059540:;
    v0_4 = ((*(int *)((v0_0 + 0x0))));
    goto L_8C059542;
    L_8C059322:;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_4 + 0x0)));
    *(unsigned short *)(((int)stk + 16)) = 0x0;
    L_8C059390:;
    if (((int)(*(short *)(((int)stk + 16))) < (int)(*(int *)((v0_4 + 0x4))))) goto L_8C05932C;
    goto L_8C0594D8;
    L_8C05932C:;
    v0_6 = fn_hGetGeometricZdxOfTypeAtIndex(0x2, (*(short *)(((*(int *)(((int)stk + 12))) + 0x0))), v0_0);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C059384;
    if (((unsigned short)v0_1 == 0)) goto L_8C05934C;
    v0_6 = (fn_hIsTypeExistsInGeoObj(v0_5, v0_1)) == 0;
    if (v0_6) goto L_8C059384;
    L_8C05934C:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_5 = (unsigned char)(INT_fn_bDetectIntersectGeomObjWithGeomObj(v0_2, v0_3, v0_5, (*(int *)((v0_0 + 0x24))), (((int)stk + 4) + 0x10), ((int)stk + 8))) == 0;
    if (v0_5) goto L_8C059384;
    if (((unsigned short)v0_1 != 0)) goto L_8C059372;
    goto L_8C0595A2;
    L_8C059372:;
    v0_5 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_5) goto L_8C059384;
    goto L_8C0595A2;
    L_8C059384:;
    *(unsigned short *)(((int)stk + 16)) = ((*(short *)(((int)stk + 16))) + 0x1);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x2);
    goto L_8C059390;
    L_8C05939C:;
    if ((v0_4 == 0)) goto L_8C0593A4;
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    L_8C0593A6:;
    if ((v0_4 != 0)) goto L_8C0593E0;
    v0_6 = (0xFFFFFFFF);
    L_8C0593E6:;
    *(unsigned short *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 24)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 28)) = ((((unsigned short)v0_1 == 0)) ? 1 : 0);
    v0_6 = (int)(fn_lGetZdxListNumberOfElements(0x2, v0_0)) <= 0;
    if (v0_6) goto L_8C0594D8;
    L_8C059404:;
    v0_7 = fn_eGetPrivilegedActivationZoneOfCharacter(0x2, v0_0, v0_5);
    v0_6 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 1)) goto L_8C059424;
    if ((v0_6 != 0)) goto L_8C05947A;
    if (((unsigned short)(*(short *)(((int)stk + 12))) != (short)v0_5)) goto L_8C05947A;
    L_8C059424:;
    v0_6 = fn_hGetGeometricZdxOfTypeAtIndex(0x2, v0_5, v0_0);
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    if ((v0_6 == 0)) goto L_8C05947A;
    if (((*(int *)(((int)stk + 24))) != 0)) goto L_8C059442;
    v0_6 = (fn_hIsTypeExistsInGeoObj((*(int *)(((int)stk + 16))), v0_1)) == 0;
    if (v0_6) goto L_8C05947A;
    L_8C059442:;
    *(int *)((int)stk + 4) = ((int)stk + 8);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_6 = (unsigned char)(INT_fn_bDetectIntersectGeomObjWithGeomObj(v0_2, v0_3, (*(int *)(((int)stk + 16))), (*(int *)((v0_0 + 0x24))), (((int)stk + 4) + 0x10), ((int)stk + 8))) == 0;
    if (v0_6) goto L_8C05947A;
    if (((*(int *)(((int)stk + 28))) == 0)) goto L_8C059468;
    goto L_8C0595A2;
    L_8C059468:;
    v0_6 = (unsigned char)(GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial((*(int *)(((int)stk + 8))), v0_1)) == 0;
    if (v0_6) goto L_8C05947A;
    goto L_8C0595A2;
    L_8C05947A:;
    v0_5 = ((v0_5 + 0x1));
    if ((v0_4 == 0)) goto L_8C0594C8;
    if (((int)(unsigned short)(*(short *)(((int)stk + 12))) >= (int)(short)v0_5)) goto L_8C0594C8;
    v0_6 = (v0_4 + 0x2) != 0;
    v0_4 = ((v0_4 + 0x2));
    if (v0_6) goto L_8C0594C0;
    v0_6 = (0xFFFFFFFF);
    L_8C0594C6:;
    *(unsigned short *)(((int)stk + 12)) = v0_6;
    L_8C0594C8:;
    *(int *)((int)stk + 4) = (short)v0_5;
    v0_6 = (int)(short)v0_5 < (int)(fn_lGetZdxListNumberOfElements(0x2, v0_0));
    if (v0_6) goto L_8C059404;
    goto L_8C0594D8;
    L_8C0594C0:;
    v0_6 = ((unsigned short)(FUN_8c058c66(v0_4)));
    goto L_8C0594C6;
    L_8C0593E0:;
    v0_6 = ((unsigned short)(FUN_8c058c66(v0_4)));
    goto L_8C0593E6;
    L_8C0593A4:;
    v0_4 = (0x0);
    goto L_8C0593A6;
    L_8C0592EC:;
    v0_6 = (0x0);
    goto L_8C0592EE;
}

int ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(int _hCharacter, int _ucZoneType, int _ucModuleOrCharacter, int _ucChannelNumber, int _p_hMatrix)
{
    int stk[3];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_1 = _hCharacter;
    v0_0 = _ucZoneType;
    v0_2 = _ucModuleOrCharacter;
    v0_3 = _ucChannelNumber;
    *(unsigned char *)(((int)stk + 0)) = v0_0;
    *(unsigned char *)(((int)stk + 4)) = v0_3;
    v0_0 = (v0_1);
    if (((unsigned char)v0_2 == 0)) goto L_8C0596C0;
    v0_1 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    v0_2 = *(signed char *)(((int)stk + 4));
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)v0_2;
    v0_2 = ((unsigned char)v0_2);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C05963A;
    v0_2 = ((*(int *)(((((((unsigned short)v0_2 << 2) + (unsigned short)v0_2) << 2) + v0_3) + 0x0))));
    L_8C05963C:;
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0596DE;
    if ((((*(int *)((v0_2 + 0x0))) & 0x8) != 0)) goto L_8C059676;
    v0_3 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x0)))))->v);
    v0_0 = (v0_3);
    v0_1 = (((*(short *)(((int)stk + 8))) + 0x8000));
    if ((v0_3 == 0)) goto L_8C05966E;
    v0_0 = ((*(int *)(((((((unsigned short)v0_1 << 2) + (unsigned short)v0_1) << 2) + v0_0) + 0x0))));
    L_8C059670:;
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0596DE;
    L_8C059676:;
    v0_1 = FUN_8c09341a((*(int *)((v0_1 + 0x4))));
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0596DE;
    v0_0 = FUN_8c093328((*(signed char *)(((int)stk + 0))), v0_0);
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0596DE;
    *(unsigned int *)((_p_hMatrix + 0x0)) = (*(int *)((v0_2 + 0x24)));
    L_8C0596DA:;
    v0_2 = (v0_1);
    L_8C0596E0:;
    return v0_2;
    L_8C0596DE:;
    v0_2 = (0x0);
    goto L_8C0596E0;
    L_8C05966E:;
    v0_0 = (0x0);
    goto L_8C059670;
    L_8C05963A:;
    v0_2 = (0x0);
    goto L_8C05963C;
    L_8C0596C0:;
    v0_2 = fn_hIsThisZoneActive(v0_0, (*(signed char *)(((int)stk + 0))), ((*(signed char *)(((int)stk + 4))) + 0xFF));
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0596DE;
    *(unsigned int *)((_p_hMatrix + 0x0)) = (*(int *)((v0_0 + 0x24)));
    goto L_8C0596DA;
}

int fn_bThisZdeFromOneVsAllZdeFromTwo(int _hCharacterONE, int _ucModuleOrCharacter, int _ucChannelNumber, int _hCharacterTWO, int _wMaterialMask)
{
    int stk[5];
    register int t2;

    *(unsigned char *)(((int)stk + 12)) = _ucModuleOrCharacter;
    *(unsigned char *)(((int)stk + 16)) = _ucChannelNumber;
    *(unsigned int *)(((int)stk + 8)) = _hCharacterTWO;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t2 = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(_hCharacterONE, 0x2, (*(signed char *)(((int)stk + 12))), (*(signed char *)(((int)stk + 16))), ((int)stk + 4));
    if (t2 == 0) {
        return 0x0;
    }
    return (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(t2, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), ((short)(_wMaterialMask >> 0))));
}

int fn_bThisZdeFromOneVsThisZdeFromTwo(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[9];
    register int t2;
    int t4;
    register int t7;

    *(unsigned char *)(((int)stk + 24)) = a5;
    *(unsigned char *)(((int)stk + 32)) = a6;
    *(unsigned int *)(((int)stk + 28)) = a7;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
    t2 = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(a4, 0x2, (*(signed char *)(((int)stk + 24))), (*(signed char *)(((int)stk + 32))), (((int)stk + 8) + 0x4));
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t4 = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos((*(int *)(((int)stk + 28))), 0x2, ((signed char)(a8 >> 0)), ((signed char)(a9 >> 0)), (((int)stk + 4) + 0x4));
    if ((t2 != 0) && (t4 != 0)) {
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
        t7 = INT_fn_bDetectIntersectGeomObjWithGeomObj(t2, (*(int *)(((int)stk + 12))), t4, (*(int *)(((int)stk + 8))), (((int)stk + 4) + 0xC), (((int)stk + 8) + 0xC));
        if ((unsigned char)t7 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int fn_vThisTypeVsThisType(int _hCharacter, int _wCharacterMask, int _wOthersMask, int _p_hObjectTable, int _p_uwNumber)
{
    int stk[6];
    register int t1;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t30;
    register int t53;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t85;
    register int t8;
    register int t12;
    register int t33;
    register int t54;
    register int t91;
    register int t94;
    register int t95;

    *(unsigned short *)(((int)stk + 12)) = _wCharacterMask;
    *(unsigned short *)(((int)stk + 8)) = _wOthersMask;
    *(unsigned int *)(((int)stk + 4)) = _p_hObjectTable;
    t1 = *(short *)((_p_uwNumber + 0x0));
    t6 = FUN_8c055c1a((*(int *)(((*(int *)((_hCharacter + 0x4))) + 0x20))));
    t10 = *(int *)(((*(int *)((t6 + 0x4))) + 0x0));
    t9 = t10;
    t11 = 0x0;
    for (;;) {
        *(unsigned int *)(((int)stk + 20)) = (unsigned short)t1;
        if (t10 == 0) {
            break;
        }
        t9 = t10;
        t12 = (*(int *)((t9 + 0x0)));
        if (_hCharacter != t12) {
            t6 = (*(int *)((t12 + 0x4)));
            t6 = (*(int *)((t6 + 0x4)));
            t6 = (*(signed char *)(((0x25) + t6)));
            t6 = (unsigned char)t6;
            if ((t6 & 0x4) != 0) {
                t6 = 0x1;
            } else {
                t6 = 0x0;
            }
            t6 = (unsigned char)t6;
            if (t6 == 1) {
                t8 = (*(int *)(((int)stk + 20)));
                if ((int)(unsigned short)t11 < (int)t8) {
                    t6 = (*(short *)(((int)stk + 8)));
                    t30 = t6;
                    t6 = (*(short *)(((int)stk + 12)));
                    t9 = _hCharacter;
                    t6 = (fn_bThisTypeFromOneVsThisTypeFromTwo(t9, t6, t12, t30));
                    t6 = (unsigned char)t6;
                    if (t6 != 0) {
                        t6 = (*(int *)(((int)stk + 4)));
                        t8 = (unsigned short)t11;
                        t8 = (t8 << 2);
                        *(unsigned int *)((t8 + t6)) = t12;
                        t11 = (t11 + 0x1);
                        t33 = t8;
                    }
                    t10 = (*(int *)((t10 + 0x4)));
                    t8 = t33;
                    continue;
                }
                *(unsigned short *)((_p_uwNumber + 0x0)) = t1;
                return t6;
            }
            t10 = (*(int *)((t10 + 0x4)));
            continue;
        }
        t10 = (*(int *)((t10 + 0x4)));
    }
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((FUN_8c055c1a((*(int *)(((*(int *)((_hCharacter + 0x4))) + 0x20))))) + 0x4))) + 0x2C)));
    t53 = FUN_8c055c1a((*(int *)(((*(int *)((_hCharacter + 0x4))) + 0x20))));
    t56 = *(int *)(((*(int *)((t53 + 0x4))) + 0x28));
    for (;;) {
        *(unsigned int *)(((int)stk + 16)) = t56;
        if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)0x0) {
            *(unsigned short *)((_p_uwNumber + 0x0)) = t11;
            return t53;
        }
        t59 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
        t57 = *(int *)(((*(int *)((t59 + 0x4))) + 0x0));
        t55 = t57;
        t58 = t11;
        for (;;) {
            if (t57 == 0) {
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
                t55 = (*(int *)(((int)stk + 16)));
                t56 = t55;
                t56 = (t56 + 0x4);
                *(unsigned int *)(((int)stk + 16)) = t56;
                if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)0x0) {
                    *(unsigned short *)((_p_uwNumber + 0x0)) = t58;
                    return t53;
                }
                t55 = (*(int *)(((int)stk + 16)));
                t59 = (*(int *)((t55 + 0x0)));
                t55 = (*(int *)((t59 + 0x4)));
                t55 = (*(int *)((t55 + 0x0)));
                t57 = t55;
                continue;
            }
            if ((int)(unsigned short)t58 < (int)(*(int *)(((int)stk + 20)))) {
                t55 = t57;
                t59 = (*(int *)((t55 + 0x0)));
                t54 = 0x25;
                t53 = (*(int *)((t59 + 0x4)));
                t53 = (*(int *)((t53 + 0x4)));
                t53 = (*(signed char *)((t54 + t53)));
                t53 = (unsigned char)t53;
                if ((t53 & 0x4) != 0) {
                    t53 = 0x1;
                } else {
                    t53 = 0x0;
                }
                t53 = (unsigned char)t53;
                if (t53 == 1) {
                    t53 = (*(short *)(((int)stk + 8)));
                    t85 = t53;
                    t53 = (*(short *)(((int)stk + 12)));
                    t56 = t53;
                    t55 = _hCharacter;
                    t53 = (fn_bThisTypeFromOneVsThisTypeFromTwo(t55, t56, t59, t85));
                    t53 = (unsigned char)t53;
                    if (t53 != 0) {
                        t53 = (*(int *)(((int)stk + 4)));
                        *(unsigned int *)((((unsigned short)t58 << 2) + t53)) = t59;
                        t58 = (t58 + 0x1);
                    }
                } else {
                    t91 = t54;
                    t94 = t55;
                    t95 = t56;
                }
                t54 = t91;
                t57 = (*(int *)((t57 + 0x4)));
                t55 = t94;
                t56 = t95;
                continue;
            }
            break;
        }
        break;
    }
    *(unsigned short *)((_p_uwNumber + 0x0)) = t1;
    return t53;
}

int fn_bThisTypeFromOneVsThisTypeFromTwo(int _hCharacterONE, int _wMaterialMaskOfONE, int _hCharacterTWO, int _wMaterialMaskOfTWO)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    int R11;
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
    v0_6 = _hCharacterONE;
    v0_7 = _wMaterialMaskOfONE;
    v0_3 = _hCharacterTWO;
    v0_4 = _wMaterialMaskOfTWO;
    v0_1 = fn_p_stGetCurrentZoneSetOfType2(0x2, v0_6);
    v0_8 = (unsigned char)(fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(0x2, v0_6)) == 0;
    v0_0 = (v0_7);
    R11 = (v0_1);
    v0_5 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_6);
    v0_3 = (v0_3);
    v0_4 = (v0_4);
    if (v0_8) goto L_8C0599CA;
    if ((R11 != 0)) goto L_8C059978;
    L_8C059AB8:;
    v0_5 = (((struct oA8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v);
    R11 = (0x8);
    v0_2 = (v0_5);
    if ((v0_5 == 0)) goto L_8C059B46;
    L_8C059AC8:;
    if ((v0_1 == 0)) goto L_8C059AD6;
    if (((*(int *)((v0_2 + 0x4))) == 0)) goto L_8C059AD6;
    v0_1 = ((*(int *)((v0_2 + 0x4))));
    L_8C059AD8:;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_6 = (v0_5);
    if (((v0_5 & R11) == 0)) goto L_8C059B40;
    v0_5 = FUN_8c09341a((*(int *)((v0_1 + 0x4))));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C059B40;
    v0_6 = FUN_8c0932dc(v0_6);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C059B40;
    v0_6 = (fn_hIsTypeExistsInGeoObj(v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C059B40;
    v0_5 = (unsigned char)(fn_bIsThisZdeInClashWithCharacterZdeOfTypes(v0_5, (*(int *)((v0_1 + 0x24))), v0_3, v0_4)) == 0;
    if (v0_5) goto L_8C059B40;
    L_8C059B12:;
    v0_6 = (0x1);
    L_8C059B48:;
    return v0_6;
    L_8C059B40:;
    v0_5 = *(int *)((v0_2 + 0x8));
    v0_2 = (v0_5);
    if ((v0_5 != 0)) goto L_8C059AC8;
    L_8C059B46:;
    v0_6 = (0x0);
    goto L_8C059B48;
    L_8C059AD6:;
    v0_1 = ((*(int *)((v0_2 + 0x0))));
    goto L_8C059AD8;
    L_8C059978:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((R11 + 0x0)));
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    L_8C0599BE:;
    if (((int)(*(short *)(((int)stk + 4))) < (int)(*(int *)((R11 + 0x4))))) goto L_8C059982;
    goto L_8C059AB8;
    L_8C059982:;
    v0_6 = fn_hGetGeometricZdxOfTypeAtIndex(0x2, (*(short *)(((*(int *)(((int)stk + 8))) + 0x0))), v0_2);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0599B2;
    v0_6 = (fn_hIsTypeExistsInGeoObj(v0_5, v0_0)) == 0;
    if (v0_6) goto L_8C0599B2;
    v0_5 = (unsigned char)(fn_bIsThisZdeInClashWithCharacterZdeOfTypes(v0_5, (*(int *)((v0_2 + 0x24))), v0_3, v0_4)) == 0;
    if (v0_5) goto L_8C0599B2;
    goto L_8C059B12;
    L_8C0599B2:;
    *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x2);
    goto L_8C0599BE;
    L_8C0599CA:;
    if ((R11 == 0)) goto L_8C0599D2;
    R11 = ((*(int *)((R11 + 0x0))));
    L_8C0599D4:;
    if ((R11 != 0)) goto L_8C059A00;
    v0_6 = (0xFFFFFFFF);
    L_8C059A06:;
    *(unsigned short *)(((int)stk + 8)) = v0_6;
    v0_6 = (int)(fn_lGetZdxListNumberOfElements(0x2, v0_2)) <= 0;
    if (v0_6) goto L_8C059AB8;
    L_8C059A12:;
    v0_8 = fn_eGetPrivilegedActivationZoneOfCharacter(0x2, v0_2, v0_5);
    v0_6 = (v0_8);
    v0_7 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 == 1)) goto L_8C059A32;
    if ((v0_7 != 0)) goto L_8C059A5C;
    if (((unsigned short)(*(short *)(((int)stk + 8))) != (short)v0_5)) goto L_8C059A5C;
    L_8C059A32:;
    v0_7 = fn_hGetGeometricZdxOfTypeAtIndex(0x2, v0_5, v0_2);
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C059A5C;
    v0_6 = (fn_hIsTypeExistsInGeoObj(v0_6, v0_0)) == 0;
    if (v0_6) goto L_8C059A5C;
    v0_6 = (unsigned char)(fn_bIsThisZdeInClashWithCharacterZdeOfTypes((*(int *)(((int)stk + 4))), (*(int *)((v0_2 + 0x24))), v0_3, v0_4)) != 0;
    if (v0_6) goto L_8C059B12;
    L_8C059A5C:;
    v0_5 = ((v0_5 + 0x1));
    if ((R11 == 0)) goto L_8C059AA8;
    if (((int)(unsigned short)(*(short *)(((int)stk + 8))) >= (int)(short)v0_5)) goto L_8C059AA8;
    v0_6 = (R11 + 0x2) != 0;
    R11 = ((R11 + 0x2));
    if (v0_6) goto L_8C059AA0;
    v0_6 = (0xFFFFFFFF);
    L_8C059AA6:;
    *(unsigned short *)(((int)stk + 8)) = v0_6;
    L_8C059AA8:;
    *(int *)((int)stk + 0) = (short)v0_5;
    v0_6 = (int)(short)v0_5 < (int)(fn_lGetZdxListNumberOfElements(0x2, v0_2));
    if (v0_6) goto L_8C059A12;
    goto L_8C059AB8;
    L_8C059AA0:;
    v0_6 = ((unsigned short)(FUN_8c058c66(R11)));
    goto L_8C059AA6;
    L_8C059A00:;
    v0_6 = ((unsigned short)(FUN_8c058c66(R11)));
    goto L_8C059A06;
    L_8C0599D2:;
    R11 = (0x0);
    goto L_8C0599D4;
}

int fn_vGetAllObjectsInModuleZdd(int hSuperObj, int _ucChannelNumber, int p_hSuperObjTable, int _lNumberMaxOfObjects, int _p_lCurrentNumberOfObjects)
{
    int stk[5];
    register int t2;
    register int t5;
    register int t3;
    register int t66;
    register int t20;
    register int t21;
    register int t24;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register int t31;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t51;

    *(unsigned int *)(((int)stk + 16)) = p_hSuperObjTable;
    *(unsigned int *)(((int)stk + 12)) = _lNumberMaxOfObjects;
    t2 = (((struct oA0_int *)((*(int *)(((*(int *)((hSuperObj + 0x4))) + 0x0)))))->v);
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)_ucChannelNumber;
    t5 = 0x0;
    if (t2 != 0) {
        t3 = *(short *)(((int)stk + 8));
        t5 = (*(int *)(((((((unsigned short)t3 << 2) + (unsigned short)t3) << 2) + t2) + 0x0)));
    }
    t66 = 0xA0;
    if (t5 != 0) {
        if ((*(int *)((t5 + 0x0))) != 8) {
            t20 = (((struct oA0_int *)((*(int *)(((*(int *)((hSuperObj + 0x4))) + 0x0)))))->v);
            t21 = *(short *)(((int)stk + 8));
            t24 = 0x0;
            if (t20 != 0) {
                t24 = (*(int *)(((((((unsigned short)(t21 + 0x8000) << 2) + (unsigned short)(t21 + 0x8000)) << 2) + t20) + 0x0)));
            }
            t66 = 0xA0;
            if (t24 != 0) {
                t26 = *(int *)((t24 + 0x4));
                *(unsigned int *)(((int)stk + 8)) = t26;
                t27 = FUN_8c09341a(t26);
                t28 = FUN_8c0932d8(t27);
                t66 = t28;
                if (t28 != 0) {
                    t29 = *(int *)((t5 + 0x24));
                    *(int *)((int)stk + 4) = _p_lCurrentNumberOfObjects;
                    t31 = (*(int *)(((int)stk + 12)));
                    *(int *)((int)stk + 0) = t31;
                    t66 = (fn_vDetectAllObjectsInThisModule(hSuperObj, t28, t29, (*(int *)(((int)stk + 16))), t31, _p_lCurrentNumberOfObjects));
                }
            }
        } else {
            t46 = *(int *)((t5 + 0x4));
            *(unsigned int *)(((int)stk + 8)) = t46;
            t47 = FUN_8c09341a(t46);
            t48 = FUN_8c0932d8(t47);
            t66 = t48;
            if (t48 != 0) {
                t49 = *(int *)((t5 + 0x24));
                *(int *)((int)stk + 4) = _p_lCurrentNumberOfObjects;
                t51 = (*(int *)(((int)stk + 12)));
                *(int *)((int)stk + 0) = t51;
                t66 = (fn_vDetectAllObjectsInThisModule(hSuperObj, t48, t49, (*(int *)(((int)stk + 16))), t51, _p_lCurrentNumberOfObjects));
            }
        }
    }
    return t66;
}

int fn_vGetAllObjectsInZdd(int _hSuperObj, int _ucModuleOrCharacter, int _ucChannelNumber, int _p_hSuperObjTable, int _p_uwNumber)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t12;

    *(unsigned char *)(((int)stk + 12)) = _ucChannelNumber;
    *(unsigned int *)(((int)stk + 16)) = _p_hSuperObjTable;
    t0 = *(short *)((_p_uwNumber + 0x0));
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    if ((unsigned char)_ucModuleOrCharacter != 0) {
        *(int *)((int)stk + 4) = ((int)stk + 8);
        t12 = (fn_vGetAllObjectsInModuleZdd(_hSuperObj, (*(signed char *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (unsigned short)t0, ((int)stk + 8)));
    } else {
        t5 = fn_hIsThisZoneActive(_hSuperObj, 0x0, ((*(signed char *)(((int)stk + 12))) + 0xFF));
        t12 = t5;
        if (t5 != 0) {
            *(int *)((int)stk + 4) = ((int)stk + 8);
            *(int *)((int)stk + 0) = (unsigned short)t0;
            t12 = (fn_vDetectAllObjectsInThisModule(_hSuperObj, t5, (*(int *)((_hSuperObj + 0x24))), (*(int *)(((int)stk + 16))), (unsigned short)t0, ((int)stk + 8)));
        }
    }
    *(unsigned short *)((_p_uwNumber + 0x0)) = (*(int *)(((int)stk + 8)));
    return t12;
}

int fn_hMakeOneObjectFromManyZdx(int ucZoneType, int hCharacter)
{
    return fn_hMakeOneObjectFromManyOthers(ucZoneType, hCharacter, (*(int *)0x8C1247CC));
}

int fn_hStaticMakeOneObjectFromManyZdx(int ucZoneType, int hCharacter)
{
    return fn_hMakeOneObjectFromManyOthers(ucZoneType, hCharacter, (*(int *)0x8C1247D0));
}

int fn_hMakeOneObjectFromManyOthers(int _ucZoneType, int _hCharacter, int _hTargetObject)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t18;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t27;
    register int t60;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t55;
    register int t69;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = _hTargetObject;
    t0 = fn_p_stGetCurrentZoneSetOfType2(_ucZoneType, _hCharacter);
    t1 = fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(_ucZoneType, _hCharacter);
    if ((unsigned char)t1 != 0) {
        t18 = 0x0;
        if (t0 != 0) {
            t3 = (unsigned char)t1;
            t5 = t4;
            t6 = 0x0;
            t7 = 0x0;
            t8 = (*(int *)((t0 + 0x0)));
            for (;;) {
                if ((int)(short)t7 >= (int)(*(int *)((t0 + 0x4)))) {
                    break;
                }
                t5 = t8;
                t10 = *(short *)((t5 + 0x0));
                t5 = _ucZoneType;
                t3 = (fn_hGetGeometricZdxOfTypeAtIndex(t5, t10, _hCharacter));
                t5 = t3;
                t7 = (t7 + 0x1);
                if (t5 != 0) {
                    t3 = (short)t6;
                    t3 = (t3 << 2);
                    *(unsigned int *)(((((int)stk + 4) + 0x4) + t3)) = t5;
                    t6 = (t6 + 0x1);
                }
                t8 = (t8 + 0x2);
            }
            t18 = t6;
        }
        t69 = t18;
    } else {
        t31 = 0x0;
        if (t0 != 0) {
            t31 = (*(int *)((t0 + 0x0)));
        }
        t29 = 0xFFFFFFFF;
        if (t31 == 0) {
        } else {
            t29 = (unsigned short)(FUN_8c058c66(t31));
        }
        t27 = fn_lGetZdxListNumberOfElements(_ucZoneType, _hCharacter);
        t60 = 0x0;
        if ((int)t27 > 0) {
            t28 = 0x0;
            t30 = 0x0;
            for (;;) {
                t32 = fn_eGetPrivilegedActivationZoneOfCharacter(_ucZoneType, _hCharacter, t30);
                if (((unsigned char)t32 != 1) && (((unsigned char)t32 != 0) || ((unsigned short)t29 != (short)t30))) {
                } else {
                    t33 = fn_hGetGeometricZdxOfTypeAtIndex(_ucZoneType, t30, _hCharacter);
                    if (t33 != 0) {
                        *(unsigned int *)(((((int)stk + 4) + 0x4) + ((short)t28 << 2))) = t33;
                        t28 = (t28 + 0x1);
                    }
                }
                t30 = (t30 + 0x1);
                if ((t31 != 0) && ((int)(unsigned short)t29 < (int)(short)t30)) {
                    t31 = (t31 + 0x2);
                    if (t31 == 0) {
                        t29 = 0xFFFFFFFF;
                    } else {
                        t29 = (unsigned short)(FUN_8c058c66(t31));
                    }
                }
                *(int *)((int)stk + 0) = (short)t30;
                t55 = fn_lGetZdxListNumberOfElements(_ucZoneType, _hCharacter);
                if ((int)(short)t30 >= (int)t55) {
                    break;
                }
            }
            t60 = t28;
        }
        t69 = t60;
    }
    FUN_8c0874cc((*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x4), t69);
    return (*(int *)(((int)stk + 4)));
}

int fn_vFirstTimeInitCollisionGeometricObject(void)
{
    int stk[1];

    GEO_vCreateGeometricObject(0x8C1247CC, 0x1E, 0x2);
    GEO_vCreateElementSpheres(((((struct o0_int *)0x8C1247CC)->v)), ((int)stk + 0), 0xA);
    GEO_vCreateElementAlignedBoxes(((((struct o0_int *)0x8C1247CC)->v)), ((int)stk + 0), 0xA);
    GEO_vEndModifyObject(((((struct o0_int *)0x8C1247CC)->v)));
    FUN_8c087048(((((struct o0_int *)0x8C1247CC)->v)));
    FUN_8c087126(((((struct o0_int *)0x8C1247CC)->v)));
    GEO_vCreateGeometricObject(0x8C1247D0, 0x1E, 0x2);
    GEO_vCreateElementSpheres(((((struct o4_int *)0x8C1247CC)->v)), ((int)stk + 0), 0xA);
    GEO_vCreateElementAlignedBoxes(((((struct o4_int *)0x8C1247CC)->v)), ((int)stk + 0), 0xA);
    GEO_vEndModifyObject(((((struct o4_int *)0x8C1247CC)->v)));
    FUN_8c087048(((((struct o4_int *)0x8C1247CC)->v)));
    return (FUN_8c087126(((((struct o4_int *)0x8C1247CC)->v))));
}

int fn_eGetPrivilegedActivationZoneOfCharacter(int ucZoneType, int hCharacter, int xIndex)
{
    register int t1;

    t1 = *(int *)(((*(int *)((hCharacter + 0x4))) + 0x14));
    if (t1 != 0) {
        return CS_fn_eGetPrivilegedActivationZone(ucZoneType, t1, xIndex);
    }
    return 0x3;
}

int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int ucZoneType, int hCharacter)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((hCharacter + 0x4))) + 0x14));
    if (t1 != 0) {
        t2 = CS_fn_ulGetPrivilegedActivationZoneInCollSet(ucZoneType, t1);
        return (((t2 == 0)) ? 1 : 0);
    }
    return 0x1;
}

int fn_lGetZdxListNumberOfElements(int ucZoneType, int hSuperObj)
{
    register int t0;

    t0 = CS_fn_hGetZdxList(ucZoneType, hSuperObj);
    if (t0 != 0) {
        return (*(int *)((t0 + 0x4)));
    }
    return 0x0;
}

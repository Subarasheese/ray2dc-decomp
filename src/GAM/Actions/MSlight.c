struct o28_float { char p[0x28]; float v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c050ba0(int);
int FUN_8c050c0a(int, float, float, float);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c07aa00(int, int);
int FUN_8c07aa7e(int, int);
int FUN_8c094484(void);
int GLI_vCopyLight(int, int, int);
int GLI_xCreateLight(int, int);
int GLI_xSetLightMatrix(int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vNormalizeMatrix(int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bInsertFloatInTable(int, int);
int SAI_fn_bInsertMTHVectorInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int fn_hMSLightGetLightNodeInSector(int a4);
int fn_h_LightRealAlloc(void);
int fn_ulLightSizeOf(void);
int fn_vLightAlloc(int a4);
int fn_vLightCopyClone(int a4, int a5, int a6, int a7);
int fn_vLightDesinit(int a4, int a5);
int fn_vLightFree(int a4);
int fn_vLightFreeInitValueSAI(int);
int fn_vLightInit(int a4, int a5);
int fn_vLightInitValueSAI(int);

int fn_ulLightSizeOf(void)
{
    return 0x38;
}

int fn_vLightAlloc(int p_stObject)
{
    register int t14;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x41);
    }
    if ((*(int *)((p_stObject + 0x1C))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x44);
    }
    t14 = fn_h_LightRealAlloc();
    *(unsigned int *)((p_stObject + 0x1C)) = t14;
    return fn_vLightInitValueSAI(t14);
}

int fn_h_LightRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ulLightSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ulLightSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    (((struct o28_float *)(t1))->v) = 0.0f;
    FUN_8c050c0a(t1, 0.0f, 0.0f, 0.0f);
    t0 = FUN_8c050ba0(t1);
    GLI_xCreateLight(t0, 0x1);
    *(unsigned int *)((t1 + 0x30)) = (FUN_8c094484());
    return t1;
}

int fn_vLightFree(int p_stObject)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x66);
    }
    if ((*(int *)((p_stObject + 0x1C))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x69);
    }
    fn_vLightFreeInitValueSAI((*(int *)((p_stObject + 0x1C))));
    return FUN_8c064eb8((p_stObject + 0x1C));
}

int fn_vLightInit(int p_stObject, int eObjectInit)
{
    int stk[33];
    register int t18;
    register int t56;
    register int t22;
    register int t29;
    register int t41;

    *(unsigned int *)(((int)stk + 24)) = eObjectInit;
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x80;
        *(int *)((int)stk + 16) = 0x8C0BA164;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x80);
    }
    if ((*(int *)((p_stObject + 0x1C))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x83;
        *(int *)((int)stk + 16) = 0x8C0BA164;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x83);
    }
    t18 = *(int *)(((int)stk + 24));
    t56 = t18;
    if (t18 != 6) {
        t29 = *(int *)(((int)stk + 24));
        if (t29 != 1) {
            t56 = t29;
            if ((t29 == 0) || ((t29 == 5) || ((t29 == 4) || ((t29 == 2) || (t29 == 3))))) {
                t22 = *(int *)(((*(int *)((p_stObject + 0x4))) + 0xC));
                if (t22 != 0) {
                    POS_fn_vInvertIsoMatrix((((int)stk + 24) + 0x4), (*(int *)((t22 + 0x20))));
                    POS_fn_vNormalizeMatrix((((int)stk + 24) + 0x4));
                    t29 = (GLI_xSetLightMatrix((*(int *)(((*(int *)((p_stObject + 0x1C))) + 0x2C))), (((int)stk + 24) + 0x4)));
                }
                t56 = t29;
            }
        } else {
            t41 = *(int *)(((*(int *)((p_stObject + 0x4))) + 0xC));
            t56 = (fn_vLightInitValueSAI((*(int *)((p_stObject + 0x1C)))));
            if (t41 != 0) {
                POS_fn_vInvertIsoMatrix((((int)stk + 24) + 0x4), (*(int *)((t41 + 0x20))));
                POS_fn_vNormalizeMatrix((((int)stk + 24) + 0x4));
                t56 = (GLI_xSetLightMatrix((*(int *)(((*(int *)((p_stObject + 0x1C))) + 0x2C))), (((int)stk + 24) + 0x4)));
            }
        }
    }
    return t56;
}

int fn_vLightInitValueSAI(int _h_MSLight)
{
    FUN_8c07aa00((*(int *)((_h_MSLight + 0x2C))), 0x32);
    SAI_fn_bInsertMTHVectorInTable((_h_MSLight + 0x4), 0x32);
    SAI_fn_bInsertMTHVectorInTable((_h_MSLight + 0x10), 0x32);
    SAI_fn_bInsertCharInTable((_h_MSLight + 0x3), 0x32);
    SAI_fn_bInsertFloatInTable((_h_MSLight + 0x20), 0x32);
    SAI_fn_bInsertFloatInTable((_h_MSLight + 0x24), 0x32);
    SAI_fn_bInsertCharInTable(_h_MSLight, 0x32);
    SAI_fn_bInsertCharInTable((_h_MSLight + 0x1), 0x32);
    SAI_fn_bInsertCharInTable((_h_MSLight + 0x2), 0x32);
    SAI_fn_bInsertFloatInTable((_h_MSLight + 0x1C), 0x32);
    SAI_fn_bInsertFloatInTable((_h_MSLight + 0x28), 0x32);
    SAI_fn_bInsertArrayInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xA0), 0xC, 0x32);
    SAI_fn_bInsertArrayInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xB8), 0xC, 0x32);
    SAI_fn_bInsertArrayInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xAC), 0xC, 0x32);
    SAI_fn_bInsertArrayInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xC4), 0xC, 0x32);
    SAI_fn_bInsertFloatInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xE0), 0x32);
    return (SAI_fn_bInsertFloatInTable(((*(int *)((_h_MSLight + 0x2C))) + 0xE4), 0x32));
}

int fn_vLightFreeInitValueSAI(int _h_MSLight)
{
    FUN_8c07aa7e((*(int *)((_h_MSLight + 0x2C))), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x4), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x10), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x3), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x20), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x24), 0x32);
    SAI_fn_bRemoveValueFromTable(_h_MSLight, 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x1), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x2), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x1C), 0x32);
    SAI_fn_bRemoveValueFromTable((_h_MSLight + 0x28), 0x32);
    SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xA0), 0x32);
    SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xB8), 0x32);
    SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xAC), 0x32);
    SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xC4), 0x32);
    SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xE0), 0x32);
    return (SAI_fn_bRemoveValueFromTable(((*(int *)((_h_MSLight + 0x2C))) + 0xE4), 0x32));
}

int fn_vLightDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x133);
    }
    if ((*(int *)((p_stObject + 0x1C))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA164, 0x136);
    }
    return eObjectInit;
}

int fn_vLightCopyClone(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)((a4 + 0x1C))) + 0x2C));
    t1 = *(int *)(((*(int *)((a4 + 0x1C))) + 0x30));
    FUN_0c187a88((*(int *)((a4 + 0x1C))), (*(int *)((a5 + 0x1C))), 0x38, a7);
    *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x2C)) = t0;
    t0 = *(int *)((a4 + 0x1C));
    t2 = GLI_vCopyLight((*(int *)((t0 + 0x2C))), (*(int *)(((*(int *)((a5 + 0x1C))) + 0x2C))), t0);
    *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x30)) = t1;
    return t2;
}

int fn_hMSLightGetLightNodeInSector(int _hMSLight)
{
    return (*(int *)((_hMSLight + 0x30)));
}

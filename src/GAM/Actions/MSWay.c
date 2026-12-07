int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c051500(void);
int FUN_8c051860(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int fn_h_MSWayRealAlloc(void);
int fn_vMSWayAlloc(int a4);
int fn_vMSWayCopyClone(int a4, int a5);
int fn_vMSWayDesinit(int a4);
int fn_vMSWayFree(int a4);
int fn_vMSWayInit(int a4, int a5);

int fn_vMSWayAlloc(int p_stObject)
{
    register int t16;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x3B);
    }
    if ((*(int *)((p_stObject + 0x18))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x3E);
    }
    t16 = fn_h_MSWayRealAlloc();
    *(unsigned int *)(((0x18 + p_stObject) + 0x0)) = t16;
    return t16;
}

int fn_h_MSWayRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = FUN_8c051500();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = FUN_8c051500();
        t1 = (FUN_8c0199c4(t0));
    }
    *(unsigned int *)((t1 + 0x0)) = 0x0;
    *(unsigned int *)((t1 + 0x4)) = 0xFFFFFFFF;
    *(unsigned char *)((t1 + 0x8)) = 0x0;
    return t1;
}

int fn_vMSWayFree(int p_stObject)
{
    register int t7;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x5F);
    }
    t7 = *(int *)((p_stObject + 0x18));
    if (t7 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x63);
    }
    FUN_8c051860(t7);
    return FUN_8c064eb8((p_stObject + 0x18));
}

int fn_vMSWayInit(int p_stObject, int eObjectInit)
{
    register int t20;
    register int t8;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x7D);
    }
    t20 = eObjectInit;
    if (eObjectInit != 6) {
        t8 = *(int *)((p_stObject + 0x18));
        if (t8 == 0) {
            ERM_fn_vClearLastError();
            ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x87);
        }
        t20 = (FUN_8c051860(t8));
    }
    return t20;
}

int fn_vMSWayDesinit(int a4)
{
    int stk[14];
    register int t2;
    register int t8;
    register int t11;

    *(int *)((int)stk + 24) = a4;
    if (a4 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x9D;
        *(int *)((int)stk + 16) = 0x8C0BA1D4;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0x9D, a4);
    }
    t8 = *(int *)(((*(int *)(((int)stk + 24))) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = t8;
    if (t8 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xA1;
        *(int *)((int)stk + 16) = 0x8C0BA1D4;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA1D4, 0xA1);
    }
    return FUN_8c051860((*(int *)(((int)stk + 24))));
}

int fn_vMSWayCopyClone(int _p_stObjectDest, int _p_stObjectSrc)
{
    FUN_8c051860((*(int *)((_p_stObjectDest + 0x18))));
    FUN_0c187a88((*(int *)((_p_stObjectDest + 0x18))), (*(int *)((_p_stObjectSrc + 0x18))), 0xC);
    return (FUN_8c051860((*(int *)((_p_stObjectDest + 0x18)))));
}

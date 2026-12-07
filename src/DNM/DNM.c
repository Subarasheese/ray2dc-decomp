struct o170_uint { char p[0x170]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };

int DNM_fn_vDynamicsCopyClone(int a4, int a5, int a6, int a7);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int FUN_0c187a88();
int FUN_8c044212(int);
int FUN_8c064eb8(int);
int fn_h_DynamRealAlloc(void);
int fn_p_stDynamGetDynamicsSO(int a4);
int fn_vDynamAlloc(int a4);
int fn_v_DynamicAlloc(int, int, int, int);
int fn_v_DynamicFree(int a4, int a5, int a6);

int fn_vDynamAlloc(int p_stObject)
{
    register int t15;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0x3B);
    }
    if ((*(int *)((p_stObject + 0x8))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0x3E);
    }
    *(unsigned int *)((p_stObject + 0x8)) = (fn_h_DynamRealAlloc());
    t15 = FUN_8c044212(p_stObject);
    return fn_v_DynamicAlloc((*(int *)((p_stObject + 0x8))), 0x0, 0x0, t15);
}

int fn_v_DynamicFree(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t45;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if (t0 != 0) {
        if (((*(int *)(((*(int *)(((int)stk + 0))) + 0xC))) & 0x40000) != 0) {
            if ((0x4000 & (*(int *)(((*(int *)(((int)stk + 0))) + 0xC)))) != 0) {
                FUN_8c064eb8(((*(int *)(((int)stk + 0))) + 0x170));
            }
        } else {
            if ((0x4000 & (*(int *)(((*(int *)(((int)stk + 0))) + 0xC)))) != 0) {
                FUN_8c064eb8(((*(int *)(((int)stk + 0))) + 0x170));
            }
        }
        t45 = FUN_8c064eb8(((int)stk + 0));
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t45;
}

int fn_p_stDynamGetDynamicsSO(int hSupObj)
{
    register int t11;
    register int t4;

    t11 = 0x0;
    if ((*(int *)((hSupObj + 0x4))) != 0) {
        t4 = *(int *)(((*(int *)((hSupObj + 0x4))) + 0x8));
        t11 = 0x0;
        if (t4 != 0) {
            t11 = (*(int *)((t4 + 0x0)));
        }
    }
    return t11;
}

int DNM_fn_vDynamicsCopyClone(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    if ((((*(int *)((a4 + 0xC))) & 0x4000) != 0) || (0x0 != 0)) {
        t0 = ((((struct o170_int *)(a4))->v));
    }
    t1 = *(int *)((a5 + 0xC));
    if ((t1 & 4) != 0) {
        t2 = (((int (*)(int, int, int, int))(FUN_0c187a88))(a4, a5, 0x380, a7));
    } else {
        t3 = 0x174;
        if ((t1 & 2) != 0) {
            t3 = 0x1FC;
        }
        t2 = (((int (*)(int, int, int, int))(FUN_0c187a88))(a4, a5, t3, a7));
    }
    t1 = t2;
    if (t0 != 0) {
        (((struct o170_uint *)(a4))->v) = t0;
        t2 = 0x170;
        if (((*(int *)((a5 + 0xC))) & 0x4000) != 0) {
            t2 = (((int (*)(int, int, int))(FUN_0c187a88))(t0, ((((struct o170_int *)(a5))->v)), 0x16C));
        }
        t1 = t2;
    }
    return t1;
}

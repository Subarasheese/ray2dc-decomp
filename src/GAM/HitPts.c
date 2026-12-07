struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };

int fn_ucGetHitPoints(int a4);
int fn_ucGetHitPointsMax(int a4);
int fn_ucSubHitPoints(int a4, int a5);
int fn_ucSubHitPointsMax(int a4, int a5);
int fn_vAddHitPoints(int a4, int a5);
int fn_vAddHitPointsMax(int a4, int a5);

int fn_ucGetHitPoints(int p_stObject)
{
    return (*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1D)));
}

int fn_vAddHitPoints(int p_stObject, int ucValue)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((p_stObject + 0x4));
    t1 = *(signed char *)((t0 + 0x1D));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if ((int)((unsigned char)t1 + (unsigned char)ucValue) <= (int)(unsigned char)(*(signed char *)((t0 + 0x1E)))) {
        t3 = *(int *)((p_stObject + 0x4));
        (((struct o1D_uchar *)(t3))->v) = (ucValue + (*(signed char *)((t3 + 0x1D))));
    } else {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1E)));
        (((struct o1D_uchar *)((*(int *)((p_stObject + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    }
    return 0x1D;
}

int fn_ucSubHitPoints(int p_stObject, int ucValue)
{
    register int t4;

    t4 = 0x0;
    if ((int)((unsigned char)(*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1D))) - (unsigned char)ucValue) > 0) {
        t4 = ((*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1D))) - ucValue);
    }
    (((struct o1D_uchar *)((*(int *)((p_stObject + 0x4)))))->v) = t4;
    return (*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1D)));
}

int fn_ucGetHitPointsMax(int p_stObject)
{
    return (*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1E)));
}

int fn_vAddHitPointsMax(int _p_stObject, int _ucValue)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((_p_stObject + 0x4));
    t1 = *(signed char *)((t0 + 0x1E));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if ((int)((unsigned char)t1 + (unsigned char)_ucValue) <= (int)(unsigned char)(*(signed char *)((t0 + 0x1F)))) {
        t3 = *(int *)((_p_stObject + 0x4));
        (((struct o1E_uchar *)(t3))->v) = (_ucValue + (*(signed char *)((t3 + 0x1E))));
    } else {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((_p_stObject + 0x4))) + 0x1F)));
        (((struct o1E_uchar *)((*(int *)((_p_stObject + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    }
    return 0x1E;
}

int fn_ucSubHitPointsMax(int p_stObject, int ucValue)
{
    register int t2;

    if ((int)((unsigned char)(*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1E))) - (unsigned char)ucValue) > 0) {
        t2 = *(int *)((p_stObject + 0x4));
        (((struct o1E_uchar *)(t2))->v) = ((*(signed char *)((t2 + 0x1E))) - ucValue);
    } else {
        (((struct o1E_uchar *)((*(int *)((p_stObject + 0x4)))))->v) = 0x0;
    }
    fn_vAddHitPoints(p_stObject, 0x0);
    return (*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x1E)));
}

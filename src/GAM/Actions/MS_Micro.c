struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o0_int { int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c04f812(void);
int FUN_8c0500cc(int);
int FUN_8c0686b8(int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int RetMicroSonoreX(int a4);
int RetMicroSonoreY(int a4);
int RetMicroSonoreZ(int a4);
int SND_fn_vDestroyMicroSound(int);
int SND_fn_vSetRetMicroSound(int);
int fn_hReturnHandleMicroFromIndex(int a4);
int fn_vActivateMicroForObject(int a4, int a5);
int fn_vInitMicrosFunction(void);
int fn_vMicroAlloc(int a4);
int fn_vRemoveAllMicros(void);

int fn_vMicroAlloc(int p_stObject)
{
    int stk[15];

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x3D;
        *(int *)((int)stk + 16) = 0x8C0BA12C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x3D);
    }
    if ((*(int *)((p_stObject + 0x24))) != 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x40;
        *(int *)((int)stk + 16) = 0x8C0BA12C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x40);
    }
    *(unsigned int *)((p_stObject + 0x24)) = (FUN_8c04f812());
    *(float *)(((int)stk + 36)) = -1.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    if ((*(int *)((p_stObject + 0x10))) != 0) {
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = -1.0f;
    } else {
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = 1.0f;
    }
    *(float *)(((int)stk + 56)) = 0.0f;
    return (POS_fn_vSetRotationMatrix((*(int *)(((*(int *)((p_stObject + 0x24))) + 0x0))), (((int)stk + 24) + 0x18), (((int)stk + 24) + 0xC), ((int)stk + 24)));
}

int fn_vActivateMicroForObject(int hEngObj, int lActivate)
{
    register int t25;

    if (hEngObj == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x83);
    }
    if ((*(int *)((hEngObj + 0x24))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x86);
    }
    if (lActivate != 6) {
        if (lActivate != 0) {
            if (lActivate != 1) {
                return lActivate;
            }
            t25 = *(signed char *)(((*(int *)((hEngObj + 0x24))) + 0x4));
            if ((unsigned char)t25 != 0) {
                return FUN_8c0500cc(hEngObj);
            }
            return t25;
        }
        return lActivate;
    }
    return lActivate;
}

int fn_hReturnHandleMicroFromIndex(int lIndex)
{
    register int t1;

    t1 = *(int *)0x8C2D10A0;
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == lIndex) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return (*(int *)((t1 + 0x10)));
    }
    return 0x0;
}

int RetMicroSonoreX(int indice)
{
    int stk[4];
    register int t2;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(indice)) + 0x4))) + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t2;
    POS_fn_vGetTranslationVector((*(int *)((t2 + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 4))) * (*(float *)0x8C04FC08));
}

int RetMicroSonoreY(int indice)
{
    int stk[4];
    register int t2;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(indice)) + 0x4))) + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t2;
    POS_fn_vGetTranslationVector((*(int *)((t2 + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 8))) * (*(float *)0x8C04FC08));
}

int RetMicroSonoreZ(int indice)
{
    int stk[4];
    register int t2;

    t2 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(indice)) + 0x4))) + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t2;
    POS_fn_vGetTranslationVector((*(int *)((t2 + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 12))) * (*(float *)0x8C04FC08));
}

int fn_vRemoveAllMicros(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C2D10A0)->v);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            t0 = SND_fn_vDestroyMicroSound((*(int *)((t1 + 0xC))));
            if ((*(int *)((t1 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                t3 = *(int *)((t1 + 0x8));
                *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
            }
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            *(unsigned int *)((t1 + 0x4)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x0)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    (((struct o0_uint *)0x8C2D10A0)->v) = 0x0;
    (((struct o4_uint *)0x8C2D10A0)->v) = 0x0;
    (((struct o8_uint *)0x8C2D10A0)->v) = 0x0;
    return t1;
}

int fn_vInitMicrosFunction(void)
{
    int stk[13];
    register int t1;

    FUN_8c0686b8(((int)stk + 0), 0x0, 0x34);
    *(unsigned int *)(((int)stk + 0)) = 0x8C04FB42;
    *(unsigned int *)(((int)stk + 4)) = 0x8C04FB70;
    *(unsigned int *)(((int)stk + 8)) = 0x8C04FB9E;
    *(unsigned int *)(((int)stk + 12)) = 0x8C04FBCC;
    *(unsigned int *)(((int)stk + 16)) = 0x8C04FC78;
    *(unsigned int *)(((int)stk + 20)) = 0x8C04FD38;
    *(unsigned int *)(((int)stk + 24)) = 0x8C04FE20;
    *(unsigned int *)(((int)stk + 28)) = 0x8C04FE88;
    *(unsigned int *)(((int)stk + 32)) = 0x8C04FEF0;
    *(unsigned int *)(((int)stk + 36)) = 0x8C04FF58;
    *(unsigned int *)(((int)stk + 40)) = 0x8C04FFC0;
    *(unsigned int *)(((int)stk + 44)) = 0x8C050060;
    *(unsigned int *)(((int)stk + 48)) = 0x8C0500C8;
    t1 = SND_fn_vSetRetMicroSound(((int)stk + 0));
    (((struct o0_uint *)0x8C2D10A0)->v) = 0x0;
    (((struct o4_uint *)0x8C2D10A0)->v) = 0x0;
    (((struct o8_uint *)0x8C2D10A0)->v) = 0x0;
    return t1;
}

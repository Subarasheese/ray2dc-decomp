struct o50_float { char p[0x50]; float v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o54_float { char p[0x54]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o18_float { char p[0x18]; float v; };
/* Straight-line functions with calls and guards (batch gen_be): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o58_float { char p[0x58]; float v; };
struct o2C_float { char p[0x2C]; float v; };

int CAM_fn_hCineinfoInternalRealAlloc(void);
int CAM_fn_hCineinfoRealAlloc(void);
int CAM_fn_ulCineinfoInternalSizeOf(void);
int CAM_fn_ulCineinfoSizeOf(void);
int CAM_fn_vCineinfoAlloc(int a4);
int CAM_fn_vCineinfoCopyClone(int a4, int a5, int a6, int a7);
int CAM_fn_vCineinfoDesinit(int a4, int a5);
int CAM_fn_vCineinfoFree(int a4);
int CAM_fn_vCineinfoInit(int a4, int a5);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int a4);
int FUN_8c04695a(int);
int FUN_8c046ef0(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);

int CAM_fn_ulCineinfoSizeOf(void)
{
    return 0x180;
}

int CAM_fn_ulCineinfoInternalSizeOf(void)
{
    return 0x7C;
}

int CAM_fn_vCineinfoAlloc(int _p_stObject)
{
    register int t14;

    if (_p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x81);
    }
    if ((*(int *)((_p_stObject + 0x10))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x84);
    }
    t14 = CAM_fn_hCineinfoRealAlloc();
    *(unsigned int *)((_p_stObject + 0x10)) = t14;
    *(unsigned int *)(((t14) + 0x0)) = (CAM_fn_hCineinfoInternalRealAlloc());
    *(unsigned int *)(((0x4 + (*(int *)((_p_stObject + 0x10)))) + 0x0)) = (CAM_fn_hCineinfoInternalRealAlloc());
    *(unsigned int *)(((0x8 + (*(int *)((_p_stObject + 0x10)))) + 0x0)) = (CAM_fn_hCineinfoInternalRealAlloc());
    *(unsigned int *)(((0xC + (*(int *)((_p_stObject + 0x10)))) + 0x0)) = (CAM_fn_hCineinfoInternalRealAlloc());
    *(float *)(((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0))) + 0x0)) = 0.0f;
    (((struct o4_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o8_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o10_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o14_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o18_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 6.0f;
    (((struct o1C_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 6.0f;
    (((struct o20_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = (1.0f + 1.0f);
    (((struct o24_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 10.0f;
    (((struct o28_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o2C_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o30_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o34_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o38_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 200.0f;
    (((struct o3C_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o40_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o44_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 3.13999987f;
    (((struct o48_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o4C_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o50_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 200.0f;
    (((struct o54_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o58_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o5C_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = ((((struct o0_float *)0x8C046724)->v));
    (((struct o60_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = ((((struct o4_float *)0x8C046724)->v));
    (((struct o64_float *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = ((((struct o8_float *)0x8C046724)->v));
    (((struct o68_uint *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o6C_uint *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o70_ushort *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o72_ushort *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o74_uint *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o78_uchar *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0xFFFFFFFF;
    (((struct o79_uchar *)((*(int *)(((*(int *)((_p_stObject + 0x10))) + 0x0)))))->v) = 0x0;
    return 0x79;
}

int CAM_fn_hCineinfoRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = CAM_fn_ulCineinfoSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = CAM_fn_ulCineinfoSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    return t1;
}

int CAM_fn_hCineinfoInternalRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = CAM_fn_ulCineinfoInternalSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = CAM_fn_ulCineinfoInternalSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    return t1;
}

int CAM_fn_vCineinfoFree(int _p_stObject)
{
    int stk[14];
    register int t2;
    register int t11;
    register int t22;
    register int t37;
    register int t51;
    register int t65;

    *(int *)((int)stk + 24) = _p_stObject;
    if (_p_stObject == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xD1;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xD1, _p_stObject);
    }
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xD4;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xD4);
    }
    if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xD7;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t22 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xD7);
    }
    FUN_8c064eb8((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))));
    if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xDC;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xDC);
    }
    FUN_8c064eb8(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0x4));
    if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xE1;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t51 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xE1);
    }
    FUN_8c064eb8(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0x8));
    if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0xC))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0xE6;
        *(int *)((int)stk + 16) = 0x8C0B9D94;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t65 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0xE6);
    }
    FUN_8c064eb8(((*(int *)(((*(int *)(((int)stk + 24))) + 0x10))) + 0xC));
    return FUN_8c064eb8(((*(int *)(((int)stk + 24))) + 0x10));
}

int CAM_fn_vCineinfoInit(int _p_stObject, int _eObjectInit)
{
    register int t8;
    register int t19;

    if (_p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x14D);
    }
    t8 = *(int *)((_p_stObject + 0x10));
    if (t8 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x152);
    }
    if (_eObjectInit != 6) {
        if ((_eObjectInit != 5) && ((_eObjectInit != 4) && ((_eObjectInit != 2) && (_eObjectInit != 3)))) {
            if (_eObjectInit != 0) {
                if (_eObjectInit != 1) {
                    return _eObjectInit;
                }
                t19 = *(int *)(((*(int *)((_p_stObject + 0x4))) + 0xC));
                if (t19 == 0) {
                    ERM_fn_vClearLastError();
                    ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x10, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x172);
                }
                FUN_8c046ef0(t19);
                (((struct o68_uint *)((*(int *)((t8 + 0x0)))))->v) = (*(int *)0x8C123CF0);
                return FUN_8c04695a(t8);
            }
            return _eObjectInit;
        }
        (((struct o68_uint *)((*(int *)((t8 + 0x0)))))->v) = (*(int *)0x8C123CF0);
        return FUN_8c04695a(t8);
    }
    return _eObjectInit;
}

int CAM_fn_vCineinfoDesinit(int _p_stObject, int _eObjectInit)
{
    if (_p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x188);
    }
    if ((*(int *)((_p_stObject + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D94, 0x18B);
    }
    return _eObjectInit;
}

int CAM_fn_vCineinfoCopyClone(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))), (*(int *)(((*(int *)((a5 + 0x10))) + 0x0))), 0x7C, a7);
}

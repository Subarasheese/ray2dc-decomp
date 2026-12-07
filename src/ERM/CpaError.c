struct o0_short { short v; };
struct o0_ushort { unsigned short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };

int FUN_8c0124d2(int, int, int, int);
int FUN_8c03d4bc(void);
int FUN_8c03d4c0(void);
int sprintf(int, int, int, int, int);

void Erm_fn_vSetCallBackForExit(int a4)
{
    *(unsigned int *)0x8C0BDF1C = a4;
}

int Erm_fn_ucInitErrMsg(int a4, int a5)
{
    register int t6;

    *(unsigned int *)((((unsigned char)(*(signed char *)0x8C0BDF18) << 2) + 0x8C11EEB4)) = a4;
    *(unsigned int *)((((unsigned char)(*(signed char *)0x8C0BDF18) << 2) + 0x8C11F2B0)) = a5;
    if ((*(signed char *)0x8C0BDF18) == 0) {
        *(unsigned short *)0x8C11F6AC = 0x0;
    }
    t6 = *(signed char *)0x8C0BDF18;
    *(unsigned char *)0x8C0BDF18 = (t6 + 0x1);
    return ((t6 + 0x1) - 1);
}

int Erm_fn_uwCheckError(int a4, int a5, int a6, int a7)
{
    int stk[131];
    int t1;
    register int t2;

    *(unsigned char *)(((int)stk + 8)) = a4;
    if (((*(short *)0x8C11F6AC) != 0) && (t1 = *(signed char *)(((int)stk + 8)), t2 = *(signed char *)0x8C11F6AE, t2 != t1)) {
        *(int *)((int)stk + 4) = ((*(int *)(((*(int *)((((unsigned char)(*(signed char *)(((int)stk + 8))) << 2) + 0x8C11EEB4))) + 0x4))));
        *(int *)((int)stk + 0) = 0x8C0B7830;
        ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 0) + 0xC), a5, a6, a7, 0x8C0B7830, (*(int *)((int)stk + 4)));
        FUN_8c03d4bc();
    }
    return (*(short *)0x8C11F6AC);
}

int ERM_fn_vClearLastError(void)
{
    int t0;

    if ((0x8C11F6AC != 0) && (t0 = *(short *)0x8C11F6AC, t0 != 0)) {
        *(unsigned short *)0x8C11F6AC = 0x0;
    }
    return FUN_8c03d4bc();
}

int ERM_fn_vUpdateLastError(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t22;
    register int t9;
    register int t10;
    register int t32;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a7;
    if (0x8C11F6AC == 0) {
        t1 = FUN_8c03d4bc();
        if ((*(int *)0x8C0BDF1C) != 0) {
            t3 = *(int *)0x8C0BDF1C;
            return ((int (*)(void))(t3))();
        }
        return t1;
    }
    if (((((struct o0_short *)0x8C11F6AC)->v)) != 0) {
        FUN_8c03d4bc();
    } else {
        t9 = a5;
        t10 = a7;
    }
    (((struct o0_ushort *)0x8C11F6AC)->v) = (*(short *)(((int)stk + 8)));
    (((struct o2_uchar *)0x8C11F6AC)->v) = (*(signed char *)(((int)stk + 0)));
    (((struct o4_uint *)0x8C11F6AC)->v) = a8;
    (((struct o8_uint *)0x8C11F6AC)->v) = a12;
    (((struct oC_ushort *)0x8C11F6AC)->v) = ((short)(a13 >> 0));
    if ((unsigned int)((((struct o0_short *)0x8C11F6AC)->v)) < (unsigned int)(*(short *)(((int)stk + 4)))) {
        if (a11 == 0) {
            FUN_8c0124d2(0x8C11F6AC, t9, 0x0, t10);
            t32 = (FUN_8c03d4bc());
        } else {
            FUN_8c0124d2(0x8C11F6AC, t9, 0x0, t10);
            t32 = (FUN_8c03d4c0());
        }
        t22 = *(int *)0x8C0BDF1C;
        if (t22 != 0) {
            t32 = (((int (*)(void))(t22))());
        }
    } else {
        if (a11 == 0) {
            FUN_8c0124d2(0x8C11F6AC, t9, 0x0, t10);
            FUN_8c03d4bc();
        } else {
            FUN_8c0124d2(0x8C11F6AC, t9, 0x0, t10);
            FUN_8c03d4c0();
        }
        t32 = 0x28;
    }
    return t32;
}

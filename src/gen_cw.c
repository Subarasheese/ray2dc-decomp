/* Straight-line functions with calls and guards (batch gen_cw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c010d60(void);

int FUN_8c011f80(int, int, int, int);

int GLI_vLockAnimatedTexture(int);

int SND_fn_vSetVolumeLineSound(int, int);

int fn_vKillAllAlways(int, int, int, int);

int FUN_8c04ee88(int, int, int, int, int, int, int, int, int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SAI_fn_vSAIUseFixMemory(void);

int FUN_8c060974(int, int, int, int);

int SND_fn_bSetParamTransitionSnd(void);

int FUN_8c062aa0(void);

int FUN_8c06334c(void);

int FUN_8c07a7a8(int, int, int);

int GLI_xSetLightState(int, int);

int FUN_8c0964f6(int, int);

int FUN_8c099a28(void);

int FUN_8c09d194(int);

int FUN_8c0a0ac0(int, int, int);

int FUN_8c0ab19e(void);

int FUN_8c0ab2d2(void);

int FUN_8c0d14e4(void);

int FUN_8c0d1542(void);

int sprintf(int, int, int, int, int, int, int);

int syTmrGetCount(void);

int thunk_FUN_8c098776(void);

int syIntAdrChk_init(void);

int FUN_8c0a0b96(int a4);

int SND_fn_bSetParamTheme(int a4, int a5);

int FUN_8c0971e0(int a4);

int FUN_8c07a7d0(int a4, int a5);

int FUN_8c03bf40(int a4, int a5, int a6, int a7);

int FUN_8c05a498(int a4, int a5);

int fn_vLastDesinitAlwaysStructure(int a4, int a5, int a6, int a7);

int FUN_8c02fb60(int a4, int a5);

int FUN_8c04c336(int a4);

int FUN_8c04c34e(int a4);

void FUN_8c094dfa(int a4, int a5, int a6, int a7);

int FUN_8c05096c(int a4, int a5);

int FUN_8c05e920(void);

int thunk_FUN_8c0d1542(void);

int thunk_FUN_8c0d14e4(void);

int thunk_SAI_fn_vSAIUseFixMemory(void);

int thunk_FUN_8c0ab19e(void);

int thunk_FUN_8c0ab2d2(void);

int thunk_FUN_8c099a28(void);

int FUN_8c0a0b96(int a4)
{
    int stk[6];
    register int t1;
    register int t3;
    register int t8;

    t1 = 0x5;
    if (((*(short *)0x8C2CFFA8) & 4) != 0) {
        t1 = 0xD;
    }
    t3 = FUN_8c0a0ac0(a4, (((int)stk + 0) + 0xC), t1);
    t8 = (signed char)t3;
    if ((signed char)t3 != 0) {
        FUN_8c05e612(((int)stk + 0), (((int)stk + 0) + 0xC), (a4 + 0x20));
        (((struct o60_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x2;
        t8 = (FUN_8c05e6ea(((*(int *)((a4 + 0x8))) + 0x1C), (((int)stk + 0) + 0xC)));
    }
    return t8;
}

int FUN_8c0971e0(int a4)
{
    register int t0;

    (((struct o0_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct o4_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct o8_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct oC_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct o10_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct o14_uint *)0x8C2E2C80)->v) = 0x0;
    (((struct o18_uint *)0x8C2E2C80)->v) = 0x0;
    t0 = thunk_FUN_8c098776();
    if (t0 == 3) {
        FUN_8c062aa0();
        FUN_8c06334c();
    }
    return t0;
}

int FUN_8c07a7d0(int a4, int a5)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t4;

    *(unsigned int *)(((int)stk + 20)) = a5;
    t0 = FUN_8c07a7a8(a4, ((int)stk + 12), (((int)stk + 12) + 0x4));
    if (t0 == 0) {
        return 0x0;
    }
    t2 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 8) = t2;
    t4 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 4) = t4;
    *(int *)((int)stk + 0) = 0x8C0BC938;
    sprintf((*(int *)(((int)stk + 20))), 0x0, 0x0, 0x0, 0x8C0BC938, t4, t2);
    return 0x1;
}

int FUN_8c03bf40(int a4, int a5, int a6, int a7)
{
    int stk[68];
    register int t1;

    t1 = 0xFFFFFF00;
    if (a5 != a6) {
        *(int *)((int)stk + 12) = a6;
        *(int *)((int)stk + 8) = a5;
        *(int *)((int)stk + 4) = a4;
        *(int *)((int)stk + 0) = 0x8C0B98C0;
        t1 = (((int (*)(int, int, int, int, int, int, int, int))(sprintf))((((int)stk + 0) + 0x10), a5, a6, a7, 0x8C0B98C0, a4, a5, (*(int *)((int)stk + 12))));
    }
    return t1;
}

int FUN_8c05a498(int a4, int a5)
{
    int stk[3];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t0 = *(int *)((a4 + 0x0));
    GLI_vLockAnimatedTexture(t0);
    FUN_8c011f80(t0, (*(int *)(((int)stk + 8))), ((int)stk + 0), (((int)stk + 0) + 0x4));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c02fb60(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c010d60();
    FUN_8c04ee88(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c04c336(int a4)
{
    register int t0;

    t0 = a4;
    if ((unsigned int)a4 > (unsigned int)0x7F) {
        t0 = 0x7F;
    }
    *(unsigned int *)0x8C2D0F54 = t0;
    return SND_fn_vSetVolumeLineSound((*(int *)0x8C2D106C), (*(int *)0x8C2D0F54));
}

int FUN_8c04c34e(int a4)
{
    register int t0;

    t0 = a4;
    if ((unsigned int)a4 > (unsigned int)0x7F) {
        t0 = 0x7F;
    }
    *(unsigned int *)0x8C2D0F50 = t0;
    return SND_fn_vSetVolumeLineSound((*(int *)0x8C2D1068), (*(int *)0x8C2D0F50));
}

void FUN_8c094dfa(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        FUN_8c060974((*(int *)((a4 + 0x0))), a5, a6, a7);
    return;
    }
}

int FUN_8c05096c(int a4, int a5)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a5;
    return GLI_xSetLightState((*(int *)((a4 + 0x2C))), (unsigned char)(*(signed char *)(((int)stk + 0))));
}

int FUN_8c05e920(void)
{
    register int t0;

    t0 = syTmrGetCount();
    return FUN_8c09d194(t0);
}

int thunk_FUN_8c0d1542(void)
{
    return FUN_8c0d1542();
}

int thunk_FUN_8c0d14e4(void)
{
    return FUN_8c0d14e4();
}

int thunk_SAI_fn_vSAIUseFixMemory(void)
{
    return SAI_fn_vSAIUseFixMemory();
}

int thunk_FUN_8c0ab19e(void)
{
    return FUN_8c0ab19e();
}

int thunk_FUN_8c0ab2d2(void)
{
    return FUN_8c0ab2d2();
}

int thunk_FUN_8c099a28(void)
{
    return FUN_8c099a28();
}

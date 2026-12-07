/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c0199c4(int);

int FUN_8c0807e4(int);

int SND_fn_bLoadResBinarySwitch(int, int, int);

int SND_fn_bLoadResBinarySwitchOld(int a4, int a5, int a6, int a7);

int FUN_8c06777e(int a4, int a5, int a6, int a7);

int CAM_fn_p_stConstants(int a4, int a5, int a6, int a7);

int HIE_fn_bInitCameraMatrixStack(int a4, int a5, int a6, int a7);

int FUN_8c07284e(int a4, int a5, int a6, int a7);

int FUN_8c080880(int a4);

int FUN_8c06777e(int a4, int a5, int a6, int a7)
{
    register int t14;

    t14 = 0x0;
    if ((*(signed char *)((a7 + 0x34))) != 119) {
        t14 = 0x0;
        if ((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) >= (int)(*(int *)((a7 + 0x4)))) {
        } else {
            FUN_0c187a88(a4, ((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), (a5 * a6), a7);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
            t14 = 0x1;
        }
    }
    return t14;
}

int FUN_8c07284e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a6 + 0x0));
    t1 = *(signed char *)((a4 + 0x1));
    t2 = *(signed char *)((t0 + 0x0));
    t3 = (unsigned char)t2;
    if ((int)(unsigned char)t2 > (int)(unsigned char)t1) {
        t3 = (unsigned char)t1;
    }
    *(unsigned char *)((a4 + 0x0)) = t3;
    FUN_0c187a88((a4 + 0x4), (t0 + 0x4), ((unsigned char)(*(signed char *)((a4 + 0x0))) << 2), a7);
    return 0x1;
}

int FUN_8c080880(int a4)
{
    int t2;

    FUN_8c0807e4(a4);
    t2 = FUN_8c0199c4(((*(int *)0x8C0BC980) + 0x20));
    (((struct o4_uint *)0x8C0C81BC)->v) = t2;
    (((struct o0_uint *)0x8C2DE324)->v) = ((0xFFFFFFE0 & t2) + 0x20);
    (((struct oC_uint *)0x8C0C81BC)->v) = 0x1;
    (((struct o24_uint *)0x8C2DE324)->v) = 0x0;
    (((struct o28_uint *)0x8C2DE324)->v) = 0x0;
    (((struct o0_uint *)0x8C0C81BC)->v) = 0x0;
    return t2;
}

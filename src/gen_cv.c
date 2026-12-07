/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o10_int { char p[0x10]; int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c0128be(int, int, int);

int FUN_8c019e40(int);

int FUN_8c044a00(int);

int FUN_8c055ae2(int, int, int, int, int, int, int);

int FUN_8c055c1a(int);

int FUN_8c055c1e(int, int);

int HIE_fn_SO_vClearSuperimposedFlag(int, int, int, int);

int FUN_8c01297c(int a4, int a5);

int fn_vKillAllAlways(int a4, int a5, int a6, int a7);

int FUN_8c01297c(int a4, int a5)
{
    int stk[65];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register int R8;
    register int R9;
    register int R10;
    register int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_0 = a4;
    v0_1 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_1 = FUN_8c019e40(v0_0);
    v0_0 = (v0_0);
    v0_2 = ((v0_1 - 1));
    if (((int)(v0_1 - 1) <= 0)) goto L_8C012A20;
    if (((*(signed char *)((v0_0 + v0_2))) == 92)) goto L_8C0129B0;
    L_8C0129A2:;
    v0_1 = (int)(v0_2 - 1) <= 0;
    v0_2 = ((v0_2 - 1));
    if (v0_1) goto L_8C012A20;
    if (((*(signed char *)((v0_0 + v0_2))) != 92)) goto L_8C0129A2;
    L_8C0129B0:;
    if (((int)v0_2 <= 0)) goto L_8C012A20;
    FUN_0c187a88((((int)stk + 0) + 0x4), v0_0, (v0_2 + 0x1), R7);
    *(unsigned char *)((((v0_2 + 0x1) + (((int)stk + 0) + 0x4)) + 0x0)) = 0x0;
    v0_0 = (((v0_2 + v0_0) + 0x1));
    v0_1 = ((((int)stk + 0) + 0x4));
    v0_2 = ((*(int *)(((int)stk + 0))));
    L_8C012A26:;
    return (FUN_8c0128be(v0_0, v0_1, v0_2));
    L_8C012A20:;
    v0_0 = (v0_0);
    v0_1 = (0x8C0B7AE8);
    v0_2 = ((*(int *)(((int)stk + 0))));
    goto L_8C012A26;
}

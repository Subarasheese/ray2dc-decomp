/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c080920(int);
int FUN_8c080b60(int, int, int, int);
int FUN_8c080b96(int, int, int);
int FUN_8c0d6fc8(int, int);
int sdPrimaryHostCmdWrite(int a4, int a5, int a6, int a7);
int FUN_8c0980f4(int a4, int a5, int a6, int a7);


int FUN_8c0980f4(int a4, int a5, int a6, int a7)
{
    register int t0;

    *(unsigned int *)0x8C0C93FC = 0x1;
    FUN_8c080b60(((((struct o0_int *)0x8C2D4990)->v)), a5, a6, a7);
    t0 = FUN_8c080920((*(int *)((((((struct o1C_int *)0x8C2D4990)->v)) + 0x30))));
    (((struct o0_uint *)0x8C2D4990)->v) = t0;
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x5;
        return t0;
    }
    FUN_8c080b96(((((struct o0_int *)0x8C2D4990)->v)), 0x64, (*(int *)0x8C2E2CCC));
    *(unsigned int *)((a4 + 0x0)) = 0x2;
    t0 = (((struct o30_int *)0x8C2D4990)->v);
    if (t0 == 1) {
        (((struct o34_uint *)0x8C2D4990)->v) = 0x1;
    }
    *(unsigned int *)0x8C0C93FC = 0x0;
    return t0;
}

/* Straight-line functions with calls and guards (batch gen_ce): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c0ab1a2(void);
int FUN_8c097244(int a4);

int FUN_8c097244(int a4)
{
    register int t0;
    register int t14;

    t0 = FUN_8c063d46(0x7, 0x44);
    *(unsigned int *)((t0 + 0x38)) = 0x0;
    *(unsigned int *)((t0 + 0x3C)) = 0x0;
    (((struct o40_uint *)(t0))->v) = 0x0;
    if ((*(int *)((t0 + 0x38))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x38))) + 0x3C)) = (*(int *)((t0 + 0x3C)));
    }
    if ((*(int *)((t0 + 0x3C))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x3C))) + 0x38)) = (*(int *)((t0 + 0x38)));
    }
    if (((((struct o40_int *)(t0))->v)) != 0) {
        t14 = (((struct o40_int *)(t0))->v);
        *(unsigned int *)((t14 + 0x8)) = ((*(int *)((t14 + 0x8))) - 1);
        if ((*(int *)((((((struct o40_int *)(t0))->v)) + 0x0))) == t0) {
            *(unsigned int *)((((((struct o40_int *)(t0))->v)) + 0x0)) = (*(int *)((t0 + 0x38)));
        }
        if ((*(int *)((((((struct o40_int *)(t0))->v)) + 0x4))) == t0) {
            *(unsigned int *)((((((struct o40_int *)(t0))->v)) + 0x4)) = (*(int *)((t0 + 0x3C)));
        }
    }
    *(unsigned int *)((t0 + 0x38)) = 0x0;
    *(unsigned int *)((t0 + 0x3C)) = 0x0;
    (((struct o40_uint *)(t0))->v) = 0x0;
    *(unsigned int *)((t0 + 0x38)) = 0x0;
    *(unsigned int *)((t0 + 0x3C)) = ((((struct o8_int *)0x8C2E2C80)->v));
    (((struct o40_uint *)(t0))->v) = 0x8C2E2C84;
    if (((((struct o4_int *)0x8C2E2C80)->v)) == 0) {
        (((struct o4_uint *)0x8C2E2C80)->v) = t0;
    } else {
        *(unsigned int *)((((((struct o8_int *)0x8C2E2C80)->v)) + 0x38)) = t0;
    }
    (((struct o8_uint *)0x8C2E2C80)->v) = t0;
    (((struct oC_uint *)0x8C2E2C80)->v) = (((((struct oC_int *)0x8C2E2C80)->v)) + 0x1);
    if (a4 == 0) {
        *(unsigned int *)((t0 + 0x30)) = 0x1;
    } else {
        FUN_0c187a88(t0, a4, 0xC);
        FUN_0c187a88((t0 + 0xC), (a4 + 0xC), 0xC);
        FUN_0c187a88((t0 + 0x18), (a4 + 0x18), 0xC);
        FUN_0c187a88((t0 + 0x24), (a4 + 0x24), 0xC);
    }
    (((struct o0_uint *)0x8C2E2C80)->v) = (((((struct o0_int *)0x8C2E2C80)->v)) + 0x1);
    FUN_8c0ab1a2();
    return t0;
}

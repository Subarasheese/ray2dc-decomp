/* Straight-line functions with calls and guards (batch gen_da): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c2c79e6(int, int);
int kmyGetDisplayParametersInfo(int, int, int);
int kmyGetFrameBufferSize(int);
void FUN_8c0dfe80(int a4);

void FUN_8c0dfe80(int a4)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t4;

    t0 = (((struct o4_int *)0x8C0F3B94)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0F3B94)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C0F3B94)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0F3B94)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C0F3B94)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C0F3B94)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t4;
    *(unsigned int *)((a4 + 0x0)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = ((((struct o0_int *)0x8C2ECF20)->v));
    *(unsigned int *)((a4 + 0x4)) = (*(int *)((((int)stk + 0) + (((((struct o0_int *)0x8C2ECF20)->v)) << 2))));
    kmyGetDisplayParametersInfo(0x7, 0x0, (a4 + 0xC));
    kmyGetDisplayParametersInfo(0x8, 0x0, (a4 + 0x10));
    *(unsigned int *)((a4 + 0x14)) = (kmyGetFrameBufferSize(((((struct o0_int *)0x8C2ECF20)->v))));
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((((struct o14_int *)0x8C2ECF20)->v)) != 0) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x1);
    }
    FUN_0c2c79e6((*(int *)(((((*(int *)0x8C2EE708) << 2) + 0x8C2ED6E8) + 0x0))), (a4 + 0x1C));
}

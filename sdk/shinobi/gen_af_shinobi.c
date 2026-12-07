typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_af): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_uint { unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0199c4(int);
int PLA_fn_vInitMatrixHeap(void);
int PLA_fn_vInitSupObjHeap(void);
int HIE_fn_p_stCreateSuperObjectTab(int);
int FUN_8c0e59ae(int, ...);
int FUN_8c0e5a78(int, int, int, int, int);
int kdRecvFrame(void);
int PLA_fn_vCreateAndInitHeaps(void);
int FUN_8c0d8dc0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0d8d60(Stk4 s);


/* manual: r4-r7 and the stack word go through untouched to the transfer */
int FUN_8c0d8dc0(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;

    t0 = FUN_8c0e5a78(a4, a5, a6, a7, a8);
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0d8d60(Stk4 s)
{
    register int t0;

    t0 = FUN_8c0e59ae(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

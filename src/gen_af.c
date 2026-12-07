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
int FUN_8c0e5a78(int, ...);
int kdRecvFrame(void);
int PLA_fn_vCreateAndInitHeaps(void);
int FUN_8c0d8dc0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0d8d60(Stk4 s);

int PLA_fn_vCreateAndInitHeaps(void)
{
    register int t3;

    *(unsigned int *)0x8C2D14F0 = (FUN_8c0199c4(0xD068));
    (((struct o8_uint *)0x8C2D10DC)->v) = (HIE_fn_p_stCreateSuperObjectTab(0x201));
    PLA_fn_vInitMatrixHeap();
    t3 = PLA_fn_vInitSupObjHeap();
    (((struct o0_uint *)0x8C2D10DC)->v) = 0x0;
    (((struct o4_uint *)0x8C2D10DC)->v) = 0x0;
    return t3;
}



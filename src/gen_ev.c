/* Straight-line functions with calls and guards (batch gen_ev): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0110d0(int, int);
int FUN_8c0686b8(int, int, int);
int fmMngExecServer(int, int, int);
int FUN_8c011662(int a4, int a5);
int FUN_8c019e94(int a4, int a5, int a6, int a7);

int FUN_8c011662(int a4, int a5)
{
    int stk[3];
    register int t1;
    register int t5;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)0x8C0BDE44);
    t1 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t1 = ((short)a4 & 0xF);
    }
    *(unsigned short *)(((int)stk + 0)) = t1;
    t5 = *(int *)(((((*(short *)(((int)stk + 0))) << 2) + ((*(int *)(((int)stk + 4))) + 0x1C)) + 0x0));
    FUN_8c0686b8(t5, 0x0, 0x6C);
    FUN_0c187a88(t5, (*(int *)(((int)stk + 8))), 0x68);
    FUN_8c0110d0((*(int *)(((int)stk + 4))), t5);
    (((struct o58_uint *)(t5))->v) = 0x0;
    (((struct o5C_uint *)(t5))->v) = 0xFFFFFFFF;
    FUN_0c187a88((*(int *)(((int)stk + 8))), t5, 0x68);
    return 0x1;
}

int FUN_8c019e94(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = fmMngExecServer(t0, a5, a6);
        t0 = t1;
        if ((t1 != 1) && (t0 != 3)) continue;
        break;
    }
    return t0;
}

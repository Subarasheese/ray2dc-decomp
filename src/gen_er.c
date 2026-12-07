/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_int { char p[0x18]; int v; };

struct o4_int { char p[0x4]; int v; };

struct o8_int { char p[0x8]; int v; };

int FUN_8c05beea(int);

int FUN_8c05bfc0(int, int, int);

int FUN_8c09ba08(int, int);

int fn_vSaveEngineClock(void);

int FUN_8c02fb7a(int a4, int a5);

int FUN_8c0269a0(int a4, int a5, int a6, int a7);

int FUN_8c02fb7a(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 4)) = 0x1;
    *(unsigned char *)(((int)stk + 0)) = 0x2;
    FUN_8c05beea(0x1);
    if ((*(int *)0x8C2D20D0) != -1) {
        FUN_8c05bfc0((((int)stk + 0) + 0x4), ((int)stk + 0), 0x1);
        *(unsigned char *)0x8C140958 = 0x1;
    } else {
        *(unsigned int *)0x8C0C6B2C = 0xFFFFFFFF;
    }
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c0269a0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a7 > 0) {
        t0 = (0x0 + ((a4 * 0x41C) + 0x8C131E94));
        t1 = a5;
        t2 = 0x0;
        for (;;) {
            t3 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t2 >= (int)a7) {
                break;
            }
        }
    }
    *(unsigned char *)((((a4 * 0x41C) + 0x8C131E94) + a7)) = 0x0;
    return a7;
}

/* Straight-line functions with calls and guards (batch gen_fi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0128be(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b60(int);
int FUN_8c0199c4(int);
int FUN_8c03382e(int, int);
int FUN_8c064e90(int);
int FUN_8c048820(int a4);
int FUN_8c0ceefc(int a4, int a5, int a6, int a7);

int FUN_8c048820(int a4)
{
    int stk[537];
    register int t0;
    register int t1;
    register int t2;
    register int t6;
    register int t3;
    register int t4;
    register int t10;
    register int t16;
    register int t17;
    register int t23;
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = FUN_8c03382e(a4, 0x5C);
    {
    unsigned t1 = (((int)stk + 0) + 0x4);
    unsigned t2 = (t0 + 0x1);
    t6 = -1;
    if (((t1 | t2) & 3) == 0) {
        unsigned t3 = *(unsigned int *)t2;
        while (((t3 - 0x01010101u) & ~t3 & 0x80808080u) == 0) {
            unsigned t4 = *(unsigned int *)(t2 + 4);
            *(unsigned int *)t1 = t3;
            t3 = t4;
            t2 += 4;
            t1 += 4;
        }
        t6 = 4;
    }
    while (t6 != 0) {
        unsigned char t5 = *(unsigned char *)t2;
        *(unsigned char *)t1 = t5;
        if (t5 == 0) break;
        t2++;
        t1++;
        if (t6 > 0) t6--;
    }
    }
    *(unsigned char *)(((t0 + 0x1) + 0x0)) = 0x0;
    FUN_8c0128be((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x24));
    t10 = *(int *)(((int)stk + 2140));
    if ((*(int *)0x8C0C758C) != 0) {
        t13 = (FUN_8c064e90((((0x7FF + t10) & 0xFFFFF800) + 0x20)));
    } else {
        t13 = (FUN_8c0199c4((((0x7FF + t10) & 0xFFFFF800) + 0x20)));
    }
    FUN_8c012b02((((int)stk + 0) + 0x24), ((0x7FF + t10) & 0xFFFFF800), ((t13 + 0x1F) & 0xFFFFFFE0));
    t16 = 0x0;
    for (;;) {
        t17 = FUN_8c012b60((((int)stk + 0) + 0x24));
        if (t17 != 0) {
            t16 = 0x1;
        }
        if (t16 != 0) {
            break;
        }
    }
    FUN_8c012acc((((int)stk + 0) + 0x24));
    (((struct o8_uint *)0x8C0C59A8)->v) = (*(int *)((((t13 + 0x1F) & 0xFFFFFFE0) + 0x0)));
    (((struct o14_uint *)0x8C0C59A8)->v) = (*(signed char *)((((t13 + 0x1F) & 0xFFFFFFE0) + 0x8)));
    (((struct o18_uchar *)0x8C0C59A8)->v) = (*(signed char *)((((t13 + 0x1F) & 0xFFFFFFE0) + 0x9)));
    t23 = *(signed char *)((((t13 + 0x1F) & 0xFFFFFFE0) + 0xA));
    (((struct o19_uchar *)0x8C0C59A8)->v) = t23;
    (((struct o0_uint *)0x8C0C59A8)->v) = (((t13 + 0x1F) & 0xFFFFFFE0) + 0xC);
    return t23;
}


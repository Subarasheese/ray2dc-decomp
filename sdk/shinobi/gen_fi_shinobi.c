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


int FUN_8c0ceefc(int a4, int a5, int a6, int a7)
{
    register int t1;

    *(unsigned int *)0x8C0F4318 = 0x8C0F2F48;
    t1 = ((int (*)(int, int, int, int, int))((*(int *)0x8C0F2F54)))(a4, a5, a6, a7, 0x8C0F2F48);
    return t1;
}

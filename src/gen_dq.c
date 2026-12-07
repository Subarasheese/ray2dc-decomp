/* Straight-line functions with calls and guards (batch gen_dq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c013584(void);
int FUN_8c013596(void);
int FUN_8c013790(int);
int FUN_8c010940(int a4, int a5, int a6, int a7);

int FUN_8c010940(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    for (;;) {
        t0 = FUN_8c013584();
        if ((unsigned char)t0 != 0) {
            break;
        }
        (((struct o0_uint *)0x8C0F46EC)->v) = 0x8C010860;
        (((struct o4_uint *)0x8C0F46EC)->v) = 0x8C010860;
        (((struct o8_uint *)0x8C0F46EC)->v) = 0x8C010860;
        (((struct oC_uint *)0x8C0F46EC)->v) = 0x8C010860;
        t1 = 0x8C0F46F8;
        t2 = 0x8C0135B6;
        for (;;) {
            t3 = ((int (*)(int, int, int, int))(t2))(t1, a5, a6, a7);
            t2 = 0x8C013596;
            t1 = (unsigned char)(FUN_8c013596());
            if (t1 != 0) {
                break;
            }
            t2 = 0x8C0138E0;
        }
        FUN_8c013790(t1);
    }
    return t0;
}

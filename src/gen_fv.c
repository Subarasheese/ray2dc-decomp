/* Straight-line functions with calls and guards (batch gen_fv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_short { char p[0x4]; short v; };
#pragma inline_asm(iaReadSr)
static int iaReadSr(void)
{
    STC SR,R0
}
int FUN_8c0102b8(void);

int FUN_8c0102b8(void)
{
    register int t0;
    int t8;

    t0 = iaReadSr();
    if ((t0 & 0x40000000) != 0) {
        if ((0xB003B == ((((struct o0_int *)0xAC004000)->v))) && (t8 = (((struct o4_short *)0xAC004000)->v), 0x9 == t8)) {
            return 0xAC004000;
        }
        if (0xB003B == ((((struct o0_int *)0xAC008000)->v))) {
            if (0x9 == ((((struct o4_short *)0xAC008000)->v))) {
                return 0xAC008000;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x8C0102B0;
}

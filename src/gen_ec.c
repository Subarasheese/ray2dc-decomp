/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct oC_short { char p[0xC]; short v; };
int FUN_8c089f06(int a4, int a5);

int FUN_8c089f06(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = 0x0;
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2574))) + 0x4)));
        return 0x0;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

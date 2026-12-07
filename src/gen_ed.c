/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o14_short { char p[0x14]; short v; };
struct oC_short { char p[0xC]; short v; };
int FUN_8c089dfc(int a4, int a5);
int FUN_8c0899bc(int a4);
int FUN_8c0897fc(int a4);
int FUN_8c089406(int a4);

int FUN_8c089dfc(int a4, int a5)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & a5) == 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0))) & a5) == a5) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c0899bc(int a4)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 8) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0))) & 8) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c0897fc(int a4)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 0x2) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if ((0x2 & (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0)))) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c089406(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((0x8C2E2574 + ((short)a4 << 2)))) + 0x0))) & 2) != 0) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

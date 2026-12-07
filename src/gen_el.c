/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o32_ushort { char p[0x32]; unsigned short v; };

int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int, int);

int GEO_hAllocGeometricObject(int, int);

int FUN_8c09d048(int, int, int, int);

int CS_fn_vSetPrivilegedActivationZone(int a4, int a5, int a6, int a7);

int FUN_8c058c1a(int a4);

int GEO_vCreateGeometricObject(int a4, int a5, int a6);

int CS_fn_vSetPrivilegedActivationZoneInCollSet(int a4, int a5, int a6);

int GEO_vInitGeometricObject(int a4, int a5, int a6);

int FUN_8c058c08(int a4);

int FUN_8c058bfa(int a4, int a5);

int FUN_8c058c1a(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x4));
    t2 = 0x0;
    if ((unsigned int)t0 < (unsigned int)((((t1 << 2) << 1) + t0) - 8)) {
        t3 = t0;
        t4 = ((((t1 << 2) << 1) + t0) - 8);
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t6 = *(short *)((t3 + 0x4));
            if ((int)(unsigned short)t6 > (int)(unsigned short)t0) {
                *(unsigned short *)((t4 + 0x4)) = t0;
                t4 = t3;
                t1 = 0xFFFFFFFF;
                t4 = (t4 - 8);
                t5 = t0;
            } else {
                t3 = (t3 + 0x8);
                t5 = (unsigned short)t6;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t3 >= (unsigned int)t4) {
                break;
            }
        }
        t0 = t5;
        t2 = t1;
    }
    if (t2 != 0) {
        return FUN_8c058c08(a4);
    }
    return t0;
}

int FUN_8c058c08(int a4)
{
    return FUN_8c09d048((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), 0x8, 0x8C058BFA);
}

int FUN_8c058bfa(int a4, int a5)
{
    return ((unsigned short)(*(short *)((a4 + 0x4))) - (unsigned short)(*(short *)((a5 + 0x4))));
}

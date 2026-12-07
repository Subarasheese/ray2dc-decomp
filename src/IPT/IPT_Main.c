struct o18_uchar { char p[0x18]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };

int IPT_fn_vActivateAllEntryElements(int a4);

int IPT_fn_vActivateAllEntryElements(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C2D20BC)->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            (((struct o18_uchar *)(t1))->v) = 0x1;
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x10)) = 0xFFFFFFFE;
            t1 = (t1 + 0x1C);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
                break;
            }
        }
    }
    return 0x278;
}

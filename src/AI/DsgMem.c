int fn_ucSetDsgVar(int a4, int a5, int a6, int a7);

int fn_ucSetDsgVar(int ucId, int ucIndex, int p_stPerso, int p_stGetSetParam)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((p_stPerso + 0xC));
    t1 = *(int *)(((*(int *)(((*(int *)((t0 + 0x0))) + 0x0))) + 0x4));
    t2 = *(int *)((((((unsigned char)ucId << 2) << 2) + t1) + 0x4));
    t3 = *(int *)(((((t2 << 1) + t2) << 2) + 0x8C0C7748));
    t2 = *(int *)((t0 + 0x8));
    t4 = *(int *)((((((unsigned char)ucId << 2) << 2) + t1) + 0x0));
    return ((int (*)(int, int, int, int))(t3))((t2 + t4), ucIndex, p_stGetSetParam, t0);
}

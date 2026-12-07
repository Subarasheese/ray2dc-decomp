int HIE_fn_hGetChildNumber(int a4, int a5);

int HIE_fn_hGetChildNumber(int _hParent, int _lNumber)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((_hParent + 0x8));
    t1 = t0;
    if ((int)_lNumber > 0) {
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            t2 = (*(int *)((t2 + 0x14)));
            if ((int)(short)t0 >= (int)_lNumber) {
                break;
            }
        }
        t1 = t2;
    }
    return t1;
}

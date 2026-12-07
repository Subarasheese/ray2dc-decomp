int FUN_8c0686d0(void);
int SND_fn_rDivRealRealSnd(int a4, int a5);
int SND_fn_rGetRandomSnd(int a4);
int SND_fn_rMulRealRealQuickSnd(int, int);

int SND_fn_rGetRandomSnd(int max)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0686d0();
    t1 = SND_fn_rDivRealRealSnd(t0, 0x7FFF);
    return SND_fn_rMulRealRealQuickSnd(t1, max);
}

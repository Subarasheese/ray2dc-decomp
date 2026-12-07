int FUN_8c09cf24(int);
int SND_fn_rMulRealRealQuickSnd(int, int);
int SND_fn_rMulRealRealSnd(int, int);
int SND_fn_rPseudoNormeVectorSnd(int a4);
int SND_fn_rPseudoScalaireNormeVectorSnd(int a4, int a5);
int SND_fn_rScalaireVectorSnd(int a4, int a5);
int SND_fn_vProduitVectorSnd(int a4, int a5, int a6);
int calcul_pseudo_d(int a4, int a5);

int calcul_pseudo_d(int a, int b)
{
    register int t0;
    register int t1;

    t0 = FUN_8c09cf24(a);
    t1 = FUN_8c09cf24(b);
    if ((int)t0 < (int)t1) {
        return ((t0 >> 1) + t1);
    }
    return ((t1 >> 1) + t0);
}

int SND_fn_rPseudoNormeVectorSnd(int v)
{
    register int t1;
    register int t3;
    register int t6;
    register int t7;

    t1 = FUN_8c09cf24((*(int *)((v + 0x0))));
    t3 = FUN_8c09cf24((*(int *)((v + 0x4))));
    t6 = (FUN_8c09cf24((*(int *)((v + 0x8)))));
    t7 = calcul_pseudo_d(t1, t3);
    return calcul_pseudo_d(t7, t6);
}

int SND_fn_rScalaireVectorSnd(int v1, int v2)
{
    register int t2;
    register int t5;
    register int t8;

    t2 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x0))), (*(int *)((v2 + 0x0))));
    t5 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x4))), (*(int *)((v2 + 0x4))));
    t8 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x8))), (*(int *)((v2 + 0x8))));
    return (t8 + (t5 + t2));
}

int SND_fn_rPseudoScalaireNormeVectorSnd(int v1, int v2)
{
    register int t2;
    register int t5;
    register int t8;

    t2 = SND_fn_rMulRealRealQuickSnd((*(int *)((v1 + 0x0))), (*(int *)((v2 + 0x0))));
    t5 = SND_fn_rMulRealRealQuickSnd((*(int *)((v1 + 0x4))), (*(int *)((v2 + 0x4))));
    t8 = SND_fn_rMulRealRealQuickSnd((*(int *)((v1 + 0x8))), (*(int *)((v2 + 0x8))));
    return (t8 + (t5 + t2));
}

int SND_fn_vProduitVectorSnd(int v1, int v2, int v)
{
    register int t0;
    register int t1;

    t0 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x4))), (*(int *)((v2 + 0x8))));
    *(unsigned int *)((v + 0x0)) = (t0 - (SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x8))), (*(int *)((v2 + 0x4))))));
    t0 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x8))), (*(int *)((v2 + 0x0))));
    *(unsigned int *)((v + 0x4)) = (t0 - (SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x0))), (*(int *)((v2 + 0x8))))));
    t0 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x0))), (*(int *)((v2 + 0x4))));
    t1 = SND_fn_rMulRealRealSnd((*(int *)((v1 + 0x4))), (*(int *)((v2 + 0x0))));
    *(unsigned int *)((v + 0x8)) = (t0 - t1);
    return t1;
}

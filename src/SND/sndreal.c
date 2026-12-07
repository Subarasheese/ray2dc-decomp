int FUN_8c09cf24(int);
int SND_fn_rDivRealRealSnd(int a4, int a5);
int SND_fn_rMulRealRealQuickSnd(int a4, int a5);
int SND_fn_rMulRealRealSnd(int a4, int a5);
int SND_fn_rPseudoNormeRealSnd(int a4, int a5, int a6);
int SND_fn_rPseudoNormeVectorSnd(int);
void SND_fn_vSndRealTwinToSndReal(int a4, int a5, int a6);

int SND_fn_rMulRealRealSnd(int r1, int r2)
{
    register int t0;
    register int t1;
    register int t22;

    t0 = FUN_8c09cf24(r1);
    t1 = FUN_8c09cf24(r2);
    t22 = (((int)r1 >> 8) * ((int)r2 >> 8));
    if (((unsigned int)t0 < (unsigned int)0x800) && (((unsigned int)t1 < (unsigned int)0x800) && (((unsigned int)t0 > (unsigned int)0xFF) && ((unsigned int)t1 > (unsigned int)0xFF)))) {
    } else {
        t22 = ((int)(((int)r2 >> 8) * r1) >> 8);
        if ((unsigned int)t0 < (unsigned int)0x7F) {
        } else {
            t22 = ((int)(((int)r1 >> 8) * r2) >> 8);
            if ((unsigned int)t1 < (unsigned int)0x7F) {
            } else {
                t22 = (((((unsigned int)((unsigned short)t0 * (unsigned short)t1) >> 16) + ((((unsigned int)t0 >> 16) * ((unsigned int)t1 >> 16)) << 16)) + ((unsigned short)t0 * ((unsigned int)t1 >> 16))) + (((unsigned int)t0 >> 16) * (unsigned short)t1));
                if (((((((int)r1 >= 0)) ? 1 : 0) ^ 0x1) ^ (-(((((int)r2 >= 0)) ? 1 : 0) - 1))) != 0) {
                    t22 = (-(((((unsigned int)((unsigned short)t0 * (unsigned short)t1) >> 16) + ((((unsigned int)t0 >> 16) * ((unsigned int)t1 >> 16)) << 16)) + ((unsigned short)t0 * ((unsigned int)t1 >> 16))) + (((unsigned int)t0 >> 16) * (unsigned short)t1)));
                }
            }
        }
    }
    return t22;
}

int SND_fn_rMulRealRealQuickSnd(int r1, int r2)
{
    return (((int)r1 >> 8) * ((int)r2 >> 8));
}

int SND_fn_rDivRealRealSnd(int r1, int r2)
{
    return (int)(((float)r1 / (float)r2) * 65536.0f);
}

int SND_fn_rPseudoNormeRealSnd(int r1, int r2, int r3)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = r1;
    *(unsigned int *)(((int)stk + 4)) = r2;
    *(unsigned int *)(((int)stk + 8)) = r3;
    return (SND_fn_rPseudoNormeVectorSnd(((int)stk + 0)));
}

void SND_fn_vSndRealTwinToSndReal(int rtwin, int pr1, int pr2)
{
    register int t0;

    if (pr1 != 0) {
        t0 = (~((unsigned int)(~rtwin) >> 16));
        if ((int)rtwin >= 0) {
            t0 = ((unsigned int)rtwin >> 16);
        }
        *(unsigned int *)((pr1 + 0x0)) = (t0 << 8);
    }
    if (pr2 != 0) {
        *(unsigned int *)((pr2 + 0x0)) = ((int)(rtwin << 16) >> 8);
    }
}

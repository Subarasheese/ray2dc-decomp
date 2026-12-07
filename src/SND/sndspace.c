struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o0_uint { unsigned int v; };
struct o0_int { int v; };

int SND_fn_rDivRealRealSnd(int, int);
int SND_fn_rDopplerPitch(int a4, int a5, int a6, int a7);
int SND_fn_rMulRealRealSnd(int, int);
int SND_fn_rPseudoNormeVectorSnd(int);
int SND_fn_rPseudoScalaireNormeVectorSnd(int, int);
int SND_fn_rScalaireVectorSnd(int, int);
int SND_fn_ucDistanceToVolume(int a4);
int SND_fn_ucDistanceToVolumeEx(int a4, int a5);
int SND_fn_ucPositionToDolby(int a4, int a5, int a6);
int SND_fn_ucPositionToPan(int a4, int a5, int a6, int a7);
int SND_fn_vGetDefaultRollOff(int a4);
int SND_fn_vSetDistanceForVolume(int a4, int a5);

int SND_fn_vSetDistanceForVolume(int dist_satur, int dist_back)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o0_uint *)0x8C0C91D0)->v) = dist_satur;
    (((struct o4_uint *)0x8C0C91D0)->v) = ((dist_satur << 2) << 1);
    (((struct o8_uint *)0x8C0C91D0)->v) = dist_back;
    if ((int)dist_back < (int)((((struct o0_int *)0x8C0C91D0)->v))) {
        (((struct o8_uint *)0x8C0C91D0)->v) = 0x7FFFFFFF;
        t0 = 0x7FFFFFFF;
    }
    t1 = (((struct o4_int *)0x8C0C91D0)->v);
    t2 = (((struct o8_int *)0x8C0C91D0)->v);
    if ((int)t2 >= (int)t1) {
        (((struct oC_uchar *)0x8C0C91D0)->v) = 0x0;
        t3 = t0;
    } else {
        t0 = SND_fn_rDivRealRealSnd((t1 - t2), (t1 - ((((struct o0_int *)0x8C0C91D0)->v))));
        t1 = SND_fn_rMulRealRealSnd(0x7F, t0);
        (((struct oC_uchar *)0x8C0C91D0)->v) = t1;
        t3 = t1;
    }
    return t3;
}

int SND_fn_vGetDefaultRollOff(int rolloff)
{
    *(unsigned int *)((rolloff + 0x0)) = ((((struct o0_int *)0x8C0C91D0)->v));
    *(unsigned int *)((rolloff + 0x4)) = ((((struct o8_int *)0x8C0C91D0)->v));
    return 0x8C0C91D8;
}

int SND_fn_ucDistanceToVolume(int dist)
{
    register int t0;
    register int t22;
    register int t6;
    register int t7;

    t0 = (((struct o0_int *)0x8C0C91D0)->v);
    t22 = 0x7F;
    if ((int)dist < (int)t0) {
    } else {
        if ((int)dist > (int)((((struct o8_int *)0x8C0C91D0)->v))) {
            t22 = (*(signed char *)0x8C0C91DC);
        } else {
            t6 = (((struct o4_int *)0x8C0C91D0)->v);
            t22 = 0x0;
            if ((int)dist > (int)t6) {
            } else {
                t7 = SND_fn_rDivRealRealSnd((t6 - dist), (t6 - t0));
                t22 = (SND_fn_rMulRealRealSnd(0x7F, t7));
            }
        }
    }
    return t22;
}

int SND_fn_ucDistanceToVolumeEx(int dist, int rolloff)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    if (rolloff != 0) {
        if ((int)(*(int *)((rolloff + 0x4))) < (int)(*(int *)((rolloff + 0x0)))) {
            *(unsigned int *)((rolloff + 0x4)) = 0x7FFFFFFF;
        }
        t0 = 0x7F;
        if ((int)dist < (int)(*(int *)((rolloff + 0x0)))) {
        } else {
            if ((int)dist > (int)(*(int *)((rolloff + 0x4)))) {
                t1 = 0x0;
                if ((int)(*(int *)((rolloff + 0x4))) <= (int)(((*(int *)((rolloff + 0x0))) << 2) << 1)) {
                    t0 = *(int *)((rolloff + 0x0));
                    t3 = SND_fn_rDivRealRealSnd((((t0 << 2) << 1) - (*(int *)((rolloff + 0x4)))), (((t0 << 2) << 1) - t0));
                    t1 = (SND_fn_rMulRealRealSnd(0x7F, t3));
                }
                t0 = t1;
            } else {
                t1 = 0x0;
                if ((int)dist > (int)(((*(int *)((rolloff + 0x0))) << 2) << 1)) {
                } else {
                    t3 = *(int *)((rolloff + 0x0));
                    t4 = SND_fn_rDivRealRealSnd((((t3 << 2) << 1) - dist), (((t3 << 2) << 1) - t3));
                    t1 = (SND_fn_rMulRealRealSnd(0x7F, t4));
                }
                t0 = t1;
            }
        }
        return t0;
    }
    return SND_fn_ucDistanceToVolume(dist);
}

int SND_fn_rDopplerPitch(int src_pos, int src_vit, int mic_pos, int mic_vit)
{
    int stk[6];
    register int t7;
    register int t8;
    register int t10;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = src_vit;
    *(unsigned int *)(((int)stk + 8)) = mic_vit;
    if ((*(int *)0x8C0C91CC) != 0) {
        *(unsigned int *)(((int)stk + 12)) = ((int)((*(int *)((src_pos + 0x0))) - (*(int *)((mic_pos + 0x0)))) >> 8);
        *(unsigned int *)(((int)stk + 16)) = ((int)((*(int *)((src_pos + 0x4))) - (*(int *)((mic_pos + 0x4)))) >> 8);
        *(unsigned int *)(((int)stk + 20)) = ((int)((*(int *)((src_pos + 0x8))) - (*(int *)((mic_pos + 0x8)))) >> 8);
        t7 = SND_fn_rPseudoNormeVectorSnd((((int)stk + 4) + 0x8));
        if ((t7 != 0) && ((int)t7 <= (int)0x400000)) {
            t8 = *(int *)0x8C0C91CC;
            t10 = SND_fn_rScalaireVectorSnd((*(int *)(((int)stk + 8))), (((int)stk + 4) + 0x8));
            *(int *)((int)stk + 0) = ((t8 * t7) - t10);
            t12 = SND_fn_rScalaireVectorSnd((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
            return (SND_fn_rDivRealRealSnd(((t8 * t7) - t12), ((t8 * t7) - t10)));
        }
        return 0x10000;
    }
    return 0x10000;
}

int SND_fn_ucPositionToPan(int src, int mic, int mic_nor, int mic_tan)
{
    int stk[4];
    register int t6;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = mic_tan;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((src + 0x0))) - (*(int *)((mic + 0x0))));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)((src + 0x4))) - (*(int *)((mic + 0x4))));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)((src + 0x8))) - (*(int *)((mic + 0x8))));
    t6 = SND_fn_rPseudoNormeVectorSnd((((int)stk + 0) + 0x4));
    t8 = SND_fn_rPseudoScalaireNormeVectorSnd((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    t10 = (int)((int)(t6 << 1) / (int)0x100);
    if (t10 == 0) {
        return 0x40;
    }
    if ((int)t8 <= (int)(-t6)) {
        return 0x0;
    }
    if ((int)t8 >= (int)t6) {
        return 0x7F;
    }
    t11 = (int)((int)t8 / (int)0x100);
    t13 = (int)((int)(((((t11 << 2) << 2) << 2) << 1) - t11) / (int)t10);
    t14 = (t13 + 0x40);
    if ((int)(t13 + 0x40) < 0) {
        t14 = 0x0;
    }
    t16 = t14;
    if ((int)t14 > (int)0x7F) {
        t16 = 0x7F;
    }
    return t16;
}

int SND_fn_ucPositionToDolby(int src, int mic, int mic_nor)
{
    int stk[4];
    register int t6;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = mic_nor;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((src + 0x0))) - (*(int *)((mic + 0x0))));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)((src + 0x4))) - (*(int *)((mic + 0x4))));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)((src + 0x8))) - (*(int *)((mic + 0x8))));
    t6 = SND_fn_rPseudoNormeVectorSnd((((int)stk + 0) + 0x4));
    t8 = SND_fn_rPseudoScalaireNormeVectorSnd((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    t10 = (int)((int)(t6 << 1) / (int)0x100);
    if (t10 == 0) {
        return 0x3F;
    }
    if ((int)t8 <= (int)(-t6)) {
        return 0x7F;
    }
    if ((int)t8 >= (int)t6) {
        return 0x0;
    }
    t11 = (int)((int)t8 / (int)0x100);
    t13 = (int)((int)(-(((((t11 << 2) << 2) << 2) << 1) - t11)) / (int)t10);
    t14 = (t13 + 0x3F);
    if ((int)(t13 + 0x3F) < 0) {
        t14 = 0x0;
    }
    t16 = t14;
    if ((int)t14 > (int)0x7F) {
        t16 = 0x7F;
    }
    return t16;
}

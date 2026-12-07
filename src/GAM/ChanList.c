struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };

int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c076d08(int, int);
int FUN_8c082a82(int);
int MOR_fn_hGetMorphedObject(int);
int fn_hGetMorphedObjectInChannel(int a4, int a5);
int fn_hMorphListIndex(int a4, int a5);
int fn_p_stCreateMorphListElement(void);
int fn_vActivateChannel(int a4, int a5, int a6);
int fn_vFreeMorphList(int a4);
int fn_vInitMorphList(int a4);
int fn_vPutMorphElementInChannel(int a4, int a5, int a6);
int fn_vTakeControlOfChannel(int a4, int a5, int a6, int a7);
int fn_vUpdateSPOFlagsOfChannelForActivation(int, int);

int fn_vTakeControlOfChannel(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x0));
    t1 = (((struct oA0_int *)(t0))->v);
    t2 = 0xA0;
    if (t1 != 0) {
        t3 = (((struct oA4_int *)(t0))->v);
        if ((unsigned short)a5 != 0xFFFF) {
            (((struct o10_uchar *)((((((unsigned short)a5 << 2) + (unsigned short)a5) << 2) + t1)))->v) = a6;
            t0 = 0x10;
        } else {
            t4 = 0xA4;
            if ((unsigned int)0x0 < (unsigned int)t3) {
                t5 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    (((struct o10_uchar *)(t5))->v) = a6;
                    t5 = (t5 + 0x14);
                    if ((unsigned int)t1 >= (unsigned int)t3) {
                        break;
                    }
                }
                t4 = 0x10;
            }
            t0 = t4;
        }
        t2 = t0;
    }
    return t2;
}

int fn_vActivateChannel(int _hPerso, int _uwChannel, int _bActivate)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)(((*(int *)((_hPerso + 0x4))) + 0x0));
    t1 = (((struct oA0_int *)(t0))->v);
    if (t1 != 0) {
        t2 = (((struct oA4_int *)(t0))->v);
        if ((unsigned short)_uwChannel != 0xFFFF) {
            (((struct o11_uchar *)((((((unsigned short)_uwChannel << 2) + (unsigned short)_uwChannel) << 2) + t1)))->v) = _bActivate;
            t0 = *(int *)(((((((unsigned short)_uwChannel << 2) + (unsigned short)_uwChannel) << 2) + t1) + 0x4));
            t3 = t0;
            if (t0 != 0) {
            } else {
                t3 = (*(int *)(((((((unsigned short)_uwChannel << 2) + (unsigned short)_uwChannel) << 2) + t1) + 0x0)));
            }
            return fn_vUpdateSPOFlagsOfChannelForActivation(t3, _bActivate);
        }
        t0 = 0xA4;
        if ((unsigned int)0x0 < (unsigned int)t2) {
            t3 = 0x0;
            for (;;) {
                (((struct o11_uchar *)(((((t3 << 2) + t3) << 2) + t1)))->v) = _bActivate;
                t5 = *(int *)((((((t3 << 2) + t3) << 2) + t1) + 0x4));
                t6 = t5;
                if (t5 != 0) {
                } else {
                    t6 = (*(int *)((((((t3 << 2) + t3) << 2) + t1) + 0x0)));
                }
                t4 = fn_vUpdateSPOFlagsOfChannelForActivation(t6, _bActivate);
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)t2) {
                    break;
                }
            }
            t0 = t4;
        }
        return t0;
    }
    return 0xA0;
}

int fn_p_stCreateMorphListElement(void)
{
    register int t1;

    t1 = *(short *)0x8C2D36F0;
    *(unsigned short *)0x8C2D36F0 = (*(short *)((0x8C2D3498 + ((unsigned short)(*(short *)0x8C2D36F0) << 1))));
    *(unsigned short *)((0x8C2D3498 + ((unsigned short)t1 << 1))) = 0xFFFE;
    FUN_8c076d08(((((unsigned short)t1 << 2) << 2) + 0x8C2D21D8), 0x10);
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C2D21D8) + 0x0)) = 0x0;
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C2D21D8) + 0x4)) = 0x0;
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C2D21D8) + 0x8)) = 0x0;
    return ((((unsigned short)t1 << 2) << 2) + 0x8C2D21D8);
}

int fn_vInitMorphList(int p_hMorphList)
{
    register int t9;

    if ((*(int *)((p_hMorphList + 0x0))) == 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t9 = (FUN_8c064e90(0xC));
        } else {
            t9 = (FUN_8c0199c4(0xC));
        }
        *(unsigned int *)((p_hMorphList + 0x0)) = t9;
        *(unsigned int *)((t9 + 0x0)) = 0x0;
        *(unsigned int *)(((*(int *)((p_hMorphList + 0x0))) + 0x4)) = 0x0;
        *(unsigned int *)(((*(int *)((p_hMorphList + 0x0))) + 0x8)) = 0x0;
    }
    return t9;
}

int fn_vFreeMorphList(int p_hMorphList)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)((p_hMorphList + 0x0))) != 0) {
        t0 = *(int *)(((*(int *)((p_hMorphList + 0x0))) + 0x8));
        if ((int)t0 > 0) {
            t1 = t0;
            for (;;) {
                t0 = *(int *)(((*(int *)((p_hMorphList + 0x0))) + 0x0));
                if ((*(int *)((t0 + 0x0))) != 0) {
                    t1 = (*(int *)((t0 + 0x4)));
                    *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x4)) = t1;
                }
                if ((*(int *)((t0 + 0x4))) != 0) {
                    t1 = (*(int *)((t0 + 0x0)));
                    *(unsigned int *)(((*(int *)((t0 + 0x4))) + 0x0)) = t1;
                }
                if ((*(int *)((t0 + 0x8))) != 0) {
                    t2 = *(int *)((t0 + 0x8));
                    t1 = (*(int *)((t2 + 0x8)));
                    t1 = (t1 - 1);
                    *(unsigned int *)((t2 + 0x8)) = t1;
                    t1 = (*(int *)(((*(int *)((t0 + 0x8))) + 0x0)));
                    if (t1 == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x0)) = (*(int *)((t0 + 0x0)));
                    }
                    t1 = (*(int *)((t0 + 0x8)));
                    if ((*(int *)((t1 + 0x4))) == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x4)) = (*(int *)((t0 + 0x4)));
                    }
                }
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                *(unsigned int *)((t0 + 0x4)) = 0x0;
                *(unsigned int *)((t0 + 0x8)) = 0x0;
                FUN_8c082a82(t0);
                t1 = (*(int *)(((*(int *)((p_hMorphList + 0x0))) + 0x8)));
                if ((int)t1 <= 0) {
                    break;
                }
            }
        }
        t0 = FUN_8c064eb8(p_hMorphList);
        *(unsigned int *)((p_hMorphList + 0x0)) = 0x0;
        t1 = t0;
    }
    return t1;
}

int fn_vPutMorphElementInChannel(int hMorphList, int uwChannel, int IndexOfMorphList)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R10;
    register int R11;
    register int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = hMorphList;
    v0_1 = uwChannel;
    v0_2 = IndexOfMorphList;
    v0_3 = R12;
    v0_4 = R11;
    v0_5 = R10;
    R10 = (v0_1);
    R11 = (v0_2);
    v0_2 = (v0_0);
    if ((v0_0 != 0)) goto L_8C082BFA;
    L_8C082D2A:;
    return R0;
    L_8C082BFA:;
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_1 = (v0_3);
    v0_0 = ((unsigned short)R10);
    if ((v0_3 == 0)) goto L_8C082C1A;
    L_8C082C02:;
    v0_3 = *(short *)((v0_1 + 0xC));
    R0 = ((unsigned short)v0_3);
    if (((unsigned short)v0_3 != v0_0)) goto L_8C082C10;
    *(unsigned short *)((v0_1 + 0xE)) = R11;
    L_8C082C1A:;
    R12 = (0x0);
    if ((v0_1 != 0)) goto L_8C082C96;
    v0_0 = fn_p_stCreateMorphListElement();
    *(unsigned short *)((v0_0 + 0xC)) = R10;
    *(unsigned short *)((v0_0 + 0xE)) = R11;
    v0_1 = (*(int *)((v0_0 + 0x0))) == 0;
    R0 = (R11);
    v0_0 = (v0_0);
    if (v0_1) goto L_8C082C3A;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C082C3A:;
    v0_1 = (*(int *)((v0_0 + 0x4))) == 0;
    if (v0_1) goto L_8C082C46;
    *(unsigned int *)(((*(int *)((v0_0 + 0x4))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C082C46:;
    v0_1 = (*(int *)((v0_0 + 0x8))) == 0;
    if (v0_1) goto L_8C082C70;
    v0_1 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_1 + 0x8)) = ((*(int *)((v0_1 + 0x8))) - 1);
    v0_1 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x0))) != v0_0;
    if (v0_1) goto L_8C082C62;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C082C62:;
    v0_1 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x4))) != v0_0;
    if (v0_1) goto L_8C082C70;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C082C70:;
    *(unsigned int *)((v0_0 + 0x0)) = R12;
    *(unsigned int *)((v0_0 + 0x4)) = R12;
    *(unsigned int *)((v0_0 + 0x8)) = R12;
    *(unsigned int *)((v0_0 + 0x0)) = R12;
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_2 + 0x4)));
    *(unsigned int *)((v0_0 + 0x8)) = v0_2;
    v0_1 = (*(int *)((v0_2 + 0x0))) != 0;
    if (v0_1) goto L_8C082C88;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    L_8C082C8C:;
    *(unsigned int *)((v0_2 + 0x4)) = v0_0;
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) + 0x1);
    goto L_8C082D2A;
    L_8C082C88:;
    *(unsigned int *)(((*(int *)((v0_2 + 0x4))) + 0x0)) = v0_0;
    goto L_8C082C8C;
    L_8C082C96:;
    v0_2 = *(short *)((v0_1 + 0xC));
    R0 = ((unsigned short)v0_2);
    if (((unsigned short)v0_2 == v0_0)) goto L_8C082D2A;
    v0_0 = fn_p_stCreateMorphListElement();
    *(unsigned short *)((v0_0 + 0xC)) = R10;
    *(unsigned short *)((v0_0 + 0xE)) = R11;
    v0_2 = (*(int *)((v0_0 + 0x0))) == 0;
    R0 = (R11);
    v0_0 = (v0_0);
    if (v0_2) goto L_8C082CB8;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C082CB8:;
    v0_2 = (*(int *)((v0_0 + 0x4))) == 0;
    if (v0_2) goto L_8C082CC4;
    *(unsigned int *)(((*(int *)((v0_0 + 0x4))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C082CC4:;
    v0_2 = (*(int *)((v0_0 + 0x8))) == 0;
    if (v0_2) goto L_8C082CEE;
    v0_2 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) - 1);
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x0))) != v0_0;
    if (v0_2) goto L_8C082CE0;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    L_8C082CE0:;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x4))) != v0_0;
    if (v0_2) goto L_8C082CEE;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0x4)) = (*(int *)((v0_0 + 0x4)));
    L_8C082CEE:;
    *(unsigned int *)((v0_0 + 0x0)) = R12;
    *(unsigned int *)((v0_0 + 0x4)) = R12;
    *(unsigned int *)((v0_0 + 0x8)) = R12;
    *(unsigned int *)((v0_0 + 0x0)) = v0_1;
    *(unsigned int *)((v0_0 + 0x4)) = (*(int *)((v0_1 + 0x4)));
    v0_2 = (*(int *)((v0_1 + 0x4))) == 0;
    if (v0_2) goto L_8C082D0C;
    *(unsigned int *)(((*(int *)((v0_1 + 0x4))) + 0x0)) = v0_0;
    *(unsigned int *)((v0_0 + 0x8)) = (*(int *)(((*(int *)((v0_1 + 0x4))) + 0x8)));
    L_8C082D10:;
    if ((v0_1 == 0)) goto L_8C082D1C;
    *(unsigned int *)((v0_1 + 0x4)) = v0_0;
    *(unsigned int *)((v0_0 + 0x8)) = (*(int *)((v0_1 + 0x8)));
    L_8C082D22:;
    v0_0 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) + 0x1);
    goto L_8C082D2A;
    L_8C082D1C:;
    *(unsigned int *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x8))) + 0x4)) = v0_0;
    goto L_8C082D22;
    L_8C082D0C:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x8))) + 0x0)) = v0_0;
    goto L_8C082D10;
    L_8C082C10:;
    if (((int)R0 > (int)v0_0)) goto L_8C082C1A;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C082C02;
    goto L_8C082C1A;
}

int fn_hMorphListIndex(int hMorphList, int uwChannel)
{
    int t0;
    int t1;
    register int t2;

    if ((hMorphList != 0) && (t0 = *(int *)((hMorphList + 0x0)), t0 != 0)) {
        t2 = t0;
        for (;;) {
            t0 = *(short *)((t2 + 0xC));
            if ((unsigned short)t0 == (unsigned short)uwChannel) {
                break;
            }
            if (((int)(unsigned short)t0 <= (int)(unsigned short)uwChannel) && (t1 = *(int *)((t2 + 0x0)), t2 = t1, t2 != 0)) continue;
            return 0xFFFFFFFF;
        }
        return (*(short *)((t2 + 0xE)));
    }
    return 0xFFFFFFFF;
}

int fn_hGetMorphedObjectInChannel(int hMorphList, int uwChannel)
{
    register int t0;

    t0 = fn_hMorphListIndex(hMorphList, uwChannel);
    if ((short)t0 != -1) {
        return (MOR_fn_hGetMorphedObject(t0));
    }
    return 0x0;
}

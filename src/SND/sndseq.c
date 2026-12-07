struct o8_uint { char p[0x8]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o84_uint { char p[0x84]; unsigned int v; };

int FUN_0c187a88(int, int, int);
int FUN_8c094f60();
int SND_fn_bLoadResBinarySeq(int a4, int a5, int a6);
int SND_fn_bSetParamSeq(int a4, int a5);
int SND_fn_iInitSeq(void);
int SND_fn_lPlaySeq(int a4, int a5, int a6, int a7, int a8, int a9);
int SND_fn_lPlaySnd(int, ...);
int SND_fn_pGetBinRes(int a4);
int SND_fn_vConvertResDiskToMemSeq(int a4, int a5);
int SND_fn_vDesInitSeq(void);
int SND_fn_vDisplayError(void);
int SND_fn_vDisplayErrorEx(void);
int SND_fn_vPauseSeq(int a4, int a5, int a6, int a7);
int SND_fn_vPauseSnd(int, int, int, int);
int SND_fn_vResumeSeq(int a4, int a5, int a6, int a7);
int SND_fn_vResumeSnd(int, int, int, int);

int SND_fn_vConvertResDiskToMemSeq(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    } else {
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        *(unsigned int *)((a5 + 0x20)) = 0x0;
    }
    return t3;
}

int SND_fn_bLoadResBinarySeq(int _pBRDisk, int _pBRMem, int pDataBloc)
{
    register int t0;
    register int t2;

    *(unsigned int *)((_pBRMem + 0x28)) = ((*(int *)((_pBRDisk + 0x10))) + pDataBloc);
    t0 = *(int *)((_pBRDisk + 0x28));
    *(unsigned int *)((_pBRMem + 0x2C)) = t0;
    t2 = *(int *)((_pBRMem + 0x28));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0xC)) = (SND_fn_pGetBinRes((*(int *)((t2 + 0xC)))));
            t2 = (t2 + 0x10);
            if ((int)t0 >= (int)(*(int *)((_pBRMem + 0x2C)))) {
                break;
            }
        }
    }
    SND_fn_vConvertResDiskToMemSeq(_pBRDisk, _pBRMem);
    return 0x1;
}

int SND_fn_iInitSeq(void)
{
    register int t0;

    if ((unsigned int)0x8C2E269C < (unsigned int)0x8C2E2BEC) {
        t0 = 0x8C2E269C;
        for (;;) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            *(unsigned int *)((t0 + 0x1C)) = 0xFFFFFFFF;
            *(unsigned int *)((t0 + 0x20)) = 0x0;
            *(unsigned int *)((t0 + 0x24)) = 0x0;
            *(unsigned int *)((t0 + 0x28)) = 0x0;
            *(unsigned int *)((t0 + 0x2C)) = 0x0;
            (((struct o78_uint *)(t0))->v) = 0x0;
            (((struct o7C_uint *)(t0))->v) = 0x0;
            (((struct o80_uint *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0xC)) = 0x1;
            t0 = (t0 + 0x88);
            if ((unsigned int)t0 >= (unsigned int)0x8C2E2BEC) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C2E2BEC)->v) = 0x1;
    (((struct o4_uchar *)0x8C2E2BEC)->v) = 0x0;
    (((struct o8_uint *)0x8C2E2BEC)->v) = 0x0;
    return 0x3;
}

int SND_fn_vDesInitSeq(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C2E269C < (unsigned int)0x8C2E2BEC) {
        t0 = 0x8C2E269C;
        t1 = 0x8C2E269C;
        for (;;) {
            *(volatile int *)((t1 + 0x0));
            t1 = (t1 + 0x88);
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            *(unsigned int *)((t0 + 0x1C)) = 0xFFFFFFFF;
            *(unsigned int *)((t0 + 0x20)) = 0x0;
            *(unsigned int *)((t0 + 0x24)) = 0x0;
            *(unsigned int *)((t0 + 0x28)) = 0x0;
            *(unsigned int *)((t0 + 0x2C)) = 0x0;
            (((struct o78_uint *)(t0))->v) = 0x0;
            (((struct o7C_uint *)(t0))->v) = 0x0;
            (((struct o80_uint *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0xC)) = 0x1;
            t0 = (t0 + 0x88);
            if ((unsigned int)t1 >= (unsigned int)0x8C2E2BEC) {
                break;
            }
        }
        t0 = 0x80;
    }
    return t0;
}

int SND_fn_lPlaySeq(int res, int par, int prio, int fn_callback, int par_callback, int valid)
{
    int stk[25];
    register int t1;
    register int t16;
    register int t22;
    register int t27;
    register int t29;
    register int t31;
    register int t34;
    register int t44;
    register int t45;
    register int t94;

    stk[16] = par_callback;
    *(unsigned int *)(((int)stk + 20)) = res;
    *(unsigned int *)(((int)stk + 16)) = par;
    *(unsigned int *)(((int)stk + 28)) = prio;
    *(unsigned int *)(((int)stk + 24)) = fn_callback;
    if (valid != 0) {
        *(unsigned int *)((valid + 0x0)) = 0x0;
    }
    t1 = 0x0;
    for (;;) {
        if ((*(int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0xA) {
                break;
            }
            continue;
        }
        break;
    }
    if (t1 == 10) {
        SND_fn_vDisplayErrorEx();
        t94 = 0xFFFFFFFF;
    } else {
        t16 = *(int *)(((((int)stk + 12) + 0x34) + 0x0));
        t94 = 0xFFFFFFFF;
        if ((*(int *)((t16 + 0x24))) == 0) {
        } else {
            t22 = *(int *)((t16 + 0x24));
            if ((unsigned int)(*(int *)((t16 + 0x18))) >= (unsigned int)t22) {
                SND_fn_vDisplayError();
                t94 = 0xFFFFFFFF;
            } else {
                if ((unsigned int)(*(int *)((t16 + 0x1C))) >= (unsigned int)t22) {
                    SND_fn_vDisplayError();
                    t94 = 0xFFFFFFFF;
                } else {
                    t27 = *(int *)((t16 + 0x28));
                    *(unsigned int *)(((int)stk + 12)) = ((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C);
                    *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x18)) = t27;
                    t29 = *(int *)(((int)stk + 12));
                    *(int *)((int)stk + 8) = (t29 + 0x4);
                    t31 = (*(int *)((t27 + 0xC)));
                    *(int *)((int)stk + 4) = t31;
                    *(volatile int *)(((int)stk + 16));
                    *(volatile int *)(((int)stk + 20));
                    t34 = SND_fn_lPlaySnd(t31, (t29 + 0x4));
                    *(unsigned int *)(((int)stk + 12)) = t34;
                    if (t34 != -1) {
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x14)) = (*(int *)(((((int)stk + 12) + 0x34) + 0x0)));
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x18)) = t27;
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x24)) = (*(int *)(((*(int *)(((((int)stk + 12) + 0x34) + 0x0))) + 0x20)));
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x28)) = (*(int *)(((*(int *)(((((int)stk + 12) + 0x34) + 0x0))) + 0x18)));
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x2C)) = (*(int *)(((*(int *)(((((int)stk + 12) + 0x34) + 0x0))) + 0x1C)));
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0xC)) = 0x0;
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x10)) = valid;
                        (((struct o78_uint *)(((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C)))->v) = (*(int *)(((int)stk + 16)));
                        t44 = *(int *)(((int)stk + 20));
                        t45 = FUN_8c094f60();
                        FUN_0c187a88((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x30), t44, t45);
                        (((struct o7C_uint *)(((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C)))->v) = (*(int *)(((int)stk + 28)));
                        (((struct o80_uint *)(((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C)))->v) = (*(int *)(((int)stk + 24)));
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x0)) = 0x1;
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x8)) = 0x0;
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x1C)) = 0x0;
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x20)) = (*(int *)(((int)stk + 12)));
                        (((struct o84_uint *)(((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C)))->v) = 0x0;
                        if ((*(int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x10))) != 0) {
                            *(unsigned int *)(((*(int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x10))) + 0x0)) = 0x1;
                        }
                        t94 = t1;
                    } else {
                        *(unsigned int *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C2E269C) + 0x0)) = 0x0;
                        t94 = 0xFFFFFFFF;
                    }
                }
            }
        }
    }
    return t94;
}

int SND_fn_vPauseSeq(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;

    if (((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) && ((t0 = *(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x8)), t0 == 0) && (t1 = *(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x4)), t1 != 0))) {
        t0 = SND_fn_vPauseSnd((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x20))), a5, a6, a7);
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x8)) = 0x1;
        t1 = t0;
    }
    return t1;
}

int SND_fn_vResumeSeq(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;

    if (((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) && ((t0 = *(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x8)), t0 != 0) && (t1 = *(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x4)), t1 != 0))) {
        t0 = SND_fn_vResumeSnd((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x20))), a5, a6, a7);
        *(unsigned int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C2E269C) + 0x8)) = 0x0;
        t1 = t0;
    }
    return t1;
}

int SND_fn_bSetParamSeq(int voice, int par)
{
    register int t5;
    register int t2;

    t5 = 0x0;
    if ((*(int *)((((((((voice << 2) << 2) + voice) << 2) << 1) + 0x8C2E269C) + 0x0))) != 0) {
        t2 = FUN_8c094f60(par, par);
        FUN_0c187a88((((((((voice << 2) << 2) + voice) << 2) << 1) + 0x8C2E269C) + 0x30), par, t2);
        t5 = (*(int *)((((((((voice << 2) << 2) + voice) << 2) << 1) + 0x8C2E269C) + 0x0)));
    }
    return t5;
}

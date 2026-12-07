struct o0_short { short v; };
struct o2_short { char p[0x2]; short v; };
struct o5C_float { char p[0x5C]; float v; };

int CAM_fn_hGetActiveCamera(int a4);
int CAM_fn_p_stGetViewPortManagement(int a4);
int CAM_fn_vActualizeAViewport(int a4);
int CAM_fn_vInitCameras(void);
int CAM_fn_vReInitCameras(void);
int FUN_0c187a88(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c036cee(int, int);
int FUN_8c036e62(int, int, int);
int FUN_8c046360(void);
int FUN_8c05846e(int, int);
int FUN_8c064e90(int);
int FUN_8c079e62(int, int);
int FUN_8c079ea0(int, float, float);
int FUN_8c079eb6(int, int, int);
int FUN_8c079f00(int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);

int CAM_fn_p_stGetViewPortManagement(int _lViewportNumber)
{
    if (((int)_lViewportNumber <= (int)0x2) && (_lViewportNumber != 0)) {
        return ((((_lViewportNumber - 1) << 2) << 2) + (*(int *)0x8C123CC8));
    }
    return 0x0;
}

int CAM_fn_hGetActiveCamera(int _lViewportNumber)
{
    return (*(int *)(((CAM_fn_p_stGetViewPortManagement(_lViewportNumber)) + 0x0)));
}

int CAM_fn_vReInitCameras(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    t1 = 0x1;
    for (;;) {
        t2 = CAM_fn_p_stGetViewPortManagement(t1);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t2 + 0x4)) = 0x0;
        *(unsigned char *)((t2 + 0xC)) = 0x0;
        t2 = CAM_fn_p_stGetViewPortManagement(t1);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t2 + 0x4)) = 0x0;
        *(unsigned char *)((t2 + 0xC)) = 0x0;
        if ((int)t1 > (int)0x2) {
            break;
        }
    }
    t1 = *(int *)0x8C123CCC;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x4)));
    }
    if (t1 != 0) {
        t3 = 0x0;
        t4 = 0x8C123CCC;
        t5 = t1;
        t1 = t0;
        t0 = t2;
        t2 = 0x0;
        for (;;) {
            t6 = t4;
            if (t5 != 0) {
                t1 = (*(int *)((t5 + 0x0)));
                t3 = 0x79;
                t2 = (*(int *)((t1 + 0x4)));
                t2 = (*(int *)((t2 + 0x10)));
                t2 = (*(int *)((t2 + 0x0)));
                t7 = (*(signed char *)((t2 + t3)));
                t8 = t4;
                if (t7 != 0) {
                    t3 = 0x74;
                    t7 = (*(int *)((t2 + t3)));
                    if (t7 != 0) {
                        t5 = (*(int *)((t2 + t3)));
                        t3 = (FUN_8c05846e(t5, t1));
                    } else {
                        t9 = t4;
                        t10 = t7;
                        t11 = t1;
                    }
                    t8 = t9;
                    t9 = t10;
                    t10 = t11;
                } else {
                    t9 = t7;
                    t10 = t1;
                }
                t6 = t8;
                t8 = t9;
                t9 = t10;
            } else {
                t8 = t7;
                t9 = t1;
            }
            t4 = t6;
            t7 = t8;
            t5 = t0;
            t1 = t9;
            if (t5 != 0) {
                t0 = (*(int *)((t5 + 0x4)));
            } else {
                t0 = 0x0;
            }
            if (t5 == 0) {
                break;
            }
        }
        t0 = t3;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int CAM_fn_vInitCameras(void)
{
    register int t6;
    register int t7;
    register int t11;
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x20));
    } else {
        t3 = (FUN_8c0199c4(0x20));
    }
    *(unsigned int *)0x8C123CC8 = t3;
    CAM_fn_vReInitCameras();
    t6 = 0x1;
    for (;;) {
        t7 = CAM_fn_p_stGetViewPortManagement(t6);
        FUN_8c036cee((t7 + 0x8), 0x67);
        FUN_8c079ea0((*(int *)((t7 + 0x8))), 1.5f, 0.75f);
        t6 = (t6 + 0x1);
        t11 = CAM_fn_p_stGetViewPortManagement(t6);
        FUN_8c036cee((t11 + 0x8), 0x67);
        FUN_8c079ea0((*(int *)((t11 + 0x8))), 1.5f, 0.75f);
        t6 = (t6 + 0x1);
        if ((int)t6 > (int)0x2) {
            break;
        }
    }
    return FUN_8c046360();
}

int CAM_fn_vActualizeAViewport(int _lViewport)
{
    int stk[37];
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    register float u16;
    register float u24;
    register int t38;

    t0 = CAM_fn_p_stGetViewPortManagement(_lViewport);
    t1 = *(int *)((t0 + 0x0));
    t2 = *(int *)((t1 + 0x24));
    POS_fn_vGetRotationMatrix(t2, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
    FUN_0c187a88((((int)stk + 0) + 0x2C), t2, 0x68);
    *(float *)(((int)stk + 20)) = (-(*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 24)) = (-(*(float *)(((int)stk + 24))));
    *(float *)(((int)stk + 28)) = (-(*(float *)(((int)stk + 28))));
    POS_fn_vSetRotationMatrix((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14));
    POS_fn_vInvertIsoMatrix((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x2C));
    t10 = *(int *)((t0 + 0x8));
    FUN_8c079e62(t10, (((int)stk + 0) + 0x2C));
    FUN_8c079eb6(t10, ((int)stk + 0), (((int)stk + 0) + 0x4));
    u16 = (((struct o5C_float *)((*(int *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x10))) + 0xC)))))->v);
    u24 = u16;
    if (u16 == 0.0f) {
        u24 = ((((struct o5C_float *)((*(int *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x10))) + 0x4)))))->v));
    }
    if (u24 != (*(float *)(((int)stk + 0)))) {
        FUN_8c079ea0(t10, u24, (*(float *)(((int)stk + 4))));
        FUN_8c079f00(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), t10);
        t38 = (FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), t10));
    } else {
        t38 = (FUN_8c079f00(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), t10));
    }
    return t38;
}

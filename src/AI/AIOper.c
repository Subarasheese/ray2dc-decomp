struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };

int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c06ff28(int, int, int);
int FUN_8c06ff64(int, int, int, int);
int fn_p_stOperatorGetPerso();

int fn_p_stVectorOperator(int a4, int a5, int a6, int a7)
{
    int stk[10];
    int t1;
    register int t3;
    register int t23;
    register int t24;
    register float u26;
    register float u20;
    register int t29;
    register float u36;
    register float u14;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = *(int *)(((a5 - 12) + 0x0));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 4))), a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t23 = 0x0;
    t24 = t3;
    u26 = 1.0f;
    if (t1 != 20) {
        t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 4))), t3, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t23 = (((int)stk + 0) + 0x8);
        u20 = 1.0f;
        if ((t1 != 16) && (t1 != 17)) {
            if ((*(int *)(((int)stk + 20))) == 8) {
                u14 = (*(float *)(((int)stk + 8)));
            } else {
                u14 = (float)(*(int *)(((int)stk + 8)));
            }
            t23 = 0x0;
            u20 = u14;
        }
        u26 = u20;
    }
    t29 = *(int *)(((int)stk + 0));
    *(unsigned int *)((t29 + 0xC)) = 0x15;
    switch (t1) {
    case 16:
        FUN_8c05e5f4(t29, (((int)stk + 0) + 0x18), t23);
        break;
    case 17:
        FUN_8c05e612(t29, (((int)stk + 0) + 0x18), t23);
        break;
    case 18:
        *(float *)((t29 + 0x0)) = (u26 * ((((struct o18_float *)(((int)stk + 0)))->v)));
        (((struct o4_float *)(t29))->v) = (u26 * ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
        (((struct o8_float *)(t29))->v) = (u26 * ((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)));
        break;
    case 19:
        u36 = (0.0f - u26);
        if ((u26 + -0.0f) > 0.0f) {
            u36 = (u26 + -0.0f);
        }
        if (u36 > 1.17549491e-38f) {
            *(float *)((t29 + 0x0)) = (((((struct o18_float *)(((int)stk + 0)))->v)) / u26);
            (((struct o4_float *)(t29))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)) / u26);
            (((struct o8_float *)(t29))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) / u26);
        } else {
            *(float *)((t29 + 0x0)) = 0.0f;
            (((struct o4_float *)(t29))->v) = 0.0f;
            (((struct o8_float *)(t29))->v) = 0.0f;
        }
        break;
    case 20:
        *(float *)((t29 + 0x0)) = (-((((struct o18_float *)(((int)stk + 0)))->v)));
        (((struct o4_float *)(t29))->v) = (-((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
        (((struct o8_float *)(t29))->v) = (-((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)));
        break;
    default:
        *(float *)((t29 + 0x0)) = 0.0f;
        (((struct o4_float *)(t29))->v) = 0.0f;
        (((struct o8_float *)(t29))->v) = 0.0f;
        break;
    }
    return t24;
}

int fn_p_stArrayOperator(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t3 = a5;
    if ((unsigned char)(*(signed char *)((a5 + 0xB))) == 2) {
        t3 = (fn_p_stOperatorGetPerso(a4, (a5 + 0xC), ((int)stk + 0), a7));
    }
    *(unsigned char *)(((int)stk + 4)) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t3 + 0xC) + 0x4)))))(a4, (t3 + 0xC), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c06ff64((*(signed char *)(((int)stk + 4))), (*(int *)((a6 + 0x0))), (*(int *)(((int)stk + 0))), a6);
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stDotOperator(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t21;
    int t10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = fn_p_stOperatorGetPerso(a4, a5, ((int)stk + 0), a7);
    t1 = *(signed char *)((t0 + 0xB));
    if ((unsigned char)t1 == 11) {
        FUN_8c06ff64((*(int *)((t0 + 0x0))), 0x0, (*(int *)(((int)stk + 0))), a6);
        t21 = (t0 + 0xC);
    } else {
        if ((unsigned char)t1 == 9) {
            FUN_8c06ff28((*(int *)((t0 + 0x0))), (*(int *)(((int)stk + 0))), a6);
            t21 = (t0 + 0xC);
        } else {
            t21 = t0;
            if (((unsigned char)t1 == 2) && (t10 = *(int *)((t0 + 0x0)), t10 == 25)) {
                t21 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))((*(int *)(((int)stk + 4))), t0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            }
        }
    }
    return t21;
}

int fn_p_stVectorDotOperator(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 21) {
        switch (t0) {
        case 13:
            *(volatile float *)((a6 + 0x0)) = *(volatile float *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0xC)) = 0x8;
            break;
        case 14:
            *(float *)((a6 + 0x0)) = ((((struct o4_float *)(a6))->v));
            *(unsigned int *)((a6 + 0xC)) = 0x8;
            break;
        case 15:
            *(float *)((a6 + 0x0)) = ((((struct o8_float *)(a6))->v));
            *(unsigned int *)((a6 + 0xC)) = 0x8;
            break;
        }
    }
    return t2;
}

int fn_p_stUltraOperator(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = fn_p_stOperatorGetPerso(a4, a5, ((int)stk + 0), a7);
    t3 = 0x0;
    if (a4 == (*(int *)(((int)stk + 0)))) {
    } else {
        t3 = (*(int *)(((int)stk + 0)));
    }
    *(unsigned int *)0x8C0C76FC = t3;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (*(int *)(((int)stk + 4))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int fn_p_stModelCastOperator(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t2;
    register int t4;
    register int t12;
    int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 8))), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = fn_p_stOperatorGetPerso((*(int *)(((int)stk + 8))), t2, ((int)stk + 0));
    t12 = 0x0;
    if (((*(int *)(((int)stk + 0))) != 0) && (t6 = *(int *)(((int)stk + 0)), t7 = *(int *)((t6 + 0x0)), t7 == 2)) {
        t12 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t12;
    *(unsigned int *)((a6 + 0xC)) = 0xB;
    return t4;
}

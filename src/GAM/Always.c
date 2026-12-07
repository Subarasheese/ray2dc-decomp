struct o10_uint { char p[0x10]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
/* Straight-line functions with calls and guards (batch gen_cw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o18_int { char p[0x18]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c044a00(int);
int FUN_8c055ae2(int, int, int, int, int, int, int);
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int FUN_8c05688a(int, int, int);
int FUN_8c082f32(int);
int FUN_8c094540(int, int);
int FUN_8c09458c(int, int);
int GAM_fn_hGetCurrentSector(int);
int HIE_fn_SO_vClearSuperimposedFlag(int, int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int fn_p_stAllocateAlways(int a4, int a5, int a6, int a7, int a8);
int fn_ucIsAnAlwaysModel(int a4);
int fn_vKillAllAlways(int, int, int, int);
int fn_vLastDesinitAlwaysStructure(int a4, int a5, int a6, int a7);

int fn_vLastDesinitAlwaysStructure(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = fn_vKillAllAlways(a4, a5, a6, a7);
    if (((((struct o0_int *)0x8C0C423C)->v)) != 0) {
        (((struct o14_uint *)0x8C0C423C)->v) = 0x0;
        (((struct o10_uint *)0x8C0C423C)->v) = 0x0;
        (((struct o18_uint *)0x8C0C423C)->v) = 0x0;
    }
    return t0;
}

int fn_ucIsAnAlwaysModel(int p_stEngineObject)
{
    register int t4;

    if ((int)(*(int *)(((*(int *)((p_stEngineObject + 0x4))) + 0x8))) < (int)0x10000) {
        t4 = *(int *)0x8C0C4240;
        if (t4 != 0) {
            for (;;) {
                if ((*(int *)(((*(int *)((p_stEngineObject + 0x4))) + 0x8))) == (*(int *)(((*(int *)(((*(int *)((t4 + 0x10))) + 0x4))) + 0x8)))) {
                    break;
                }
                t4 = (*(int *)((t4 + 0x0)));
                if (t4 == 0) {
                    return 0x0;
                }
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int fn_p_stAllocateAlways(int otObjectModelType, int p_stFatherSuperObject, int _hGenerator, int uwAction, int p_stMatrix)
{
    int stk[20];
    register int t1;
    register int t9;
    register int t10;
    register int t13;
    register int t14;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t38;
    register int t42;
    register int t43;
    register int t84;
    register int t89;
    register int t94;
    register int t96;
    register int t133;
    register int t172;
    register int t203;
    register int t208;
    int t17;
    register int t52;
    register int t53;
    register int t54;
    register int t215;
    register int t95;
    register int t110;
    register int t200;

    *(unsigned int *)(((int)stk + 36)) = otObjectModelType;
    *(unsigned int *)(((int)stk + 28)) = p_stFatherSuperObject;
    *(unsigned int *)(((int)stk + 44)) = _hGenerator;
    *(unsigned int *)(((int)stk + 40)) = p_stMatrix;
    t1 = ((((struct o4_int *)0x8C0C423C)->v));
    for (;;) {
        if (t1 != 0) {
            if ((*(int *)((t1 + 0xC))) != (*(int *)(((int)stk + 36)))) {
                t1 = (*(int *)((t1 + 0x0)));
                continue;
            }
            break;
        }
        *(int *)((int)stk + 20) = 0x24A;
        *(int *)((int)stk + 16) = 0x8C0B9D04;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        t1 = 0x8C012658;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x36, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D04, 0x24A);
        ERM_fn_vClearLastError();
        return 0x0;
    }
    t9 = *(int *)0x8C2CFE08;
    t10 = (((struct o0_int *)0x8C0C423C)->v);
    t13 = ((((((t9 << 2) << 1) + t9) << 2) << 1) + ((((struct o10_int *)0x8C0C423C)->v)));
    for (;;) {
        t14 = *(int *)0x8C2CFE08;
        if (((*(int *)(((t14 << 2) + ((((struct o18_int *)0x8C0C423C)->v))))) == 0) && (t17 = *(int *)((t13 + 0x14)), t17 == 0)) {
            break;
        }
        if (t14 == (t10 - 1)) {
            *(unsigned int *)0x8C2CFE08 = 0x0;
            t13 = ((((struct o10_int *)0x8C0C423C)->v));
        } else {
            t13 = (t13 + 0x48);
            *(unsigned int *)0x8C2CFE08 = ((*(int *)0x8C2CFE08) + 0x1);
        }
    }
    if (t14 == (t10 - 1)) {
        *(unsigned int *)0x8C2CFE08 = 0x0;
    } else {
        *(unsigned int *)0x8C2CFE08 = ((*(int *)0x8C2CFE08) + 0x1);
    }
    t28 = (((struct o18_int *)0x8C0C423C)->v);
    *(unsigned int *)(((t14 << 2) + t28)) = (*(int *)(((int)stk + 44)));
    t27 = *(int *)((t13 + 0x4));
    *(unsigned int *)((t13 + 0x30)) = 0x0;
    *(unsigned int *)((t13 + 0x2C)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    t29 = 0xFFFFFFFF;
    t30 = t13;
    t31 = _hGenerator;
    for (;;) {
        *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 24))) << 2);
        if ((unsigned int)(*(int *)(((int)stk + 24))) >= (unsigned int)0xB) {
            break;
        }
        t28 = (*(int *)((t1 + 0x10)));
        t38 = *(int *)(((int)stk + 32));
        if ((*(int *)((t38 + t28))) != 0) {
            t29 = 0x2C;
            *(unsigned int *)(((int)stk + 32)) = t38;
            t28 = (*(int *)(((int)stk + 32)));
            t42 = *(int *)((((t14 * t29) + ((((struct o14_int *)0x8C0C423C)->v))) + t28));
            t28 = 0x8C0C3E88;
            *(unsigned int *)(((t38 + t27) + 0x0)) = t42;
            t43 = *(int *)(((int)stk + 24));
            t30 = (*(int *)((t1 + 0x10)));
            t29 = t27;
            t28 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((((t43 << 1) + t43) << 2) << 1) + t28)))))(t29, t30, t31, uwAction, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24)));
        } else {
            t52 = t29;
            t53 = t30;
            t54 = t31;
        }
        t29 = t52;
        t30 = t53;
        t31 = t54;
        *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
    }
    *(unsigned int *)(((*(int *)((t27 + 0x4))) + 0x8)) = (t14 + 0x10000);
    FUN_8c05688a((*(int *)((t27 + 0x4))), t13, t31);
    *(unsigned int *)(((*(int *)((t27 + 0x4))) + 0x4)) = (*(int *)(((int)stk + 36)));
    if ((*(int *)((t27 + 0x0))) != 0) {
        FUN_0c187a88(((*(int *)((t27 + 0x0))) + 0x18), (*(int *)(((int)stk + 40))), 0x68);
        *(unsigned int *)((t13 + 0x20)) = ((*(int *)((t27 + 0x0))) + 0x18);
    }
    POS_fn_vMulMatrixMatrix((*(int *)((t13 + 0x24))), (*(int *)(((*(int *)(((int)stk + 28))) + 0x24))), (*(int *)((t13 + 0x20))), 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24), *(int *)((int)stk + 24 + 28));
    *(unsigned int *)((t13 + 0x28)) = (*(int *)0x8C2DC87C);
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)((t13 + 0x24))) + 0x58);
    t89 = GAM_fn_hGetCurrentSector((*(int *)(((int)stk + 44))));
    t84 = FUN_8c094540((*(int *)(((int)stk + 24))), (*(int *)((t89 + 0x4))));
    if (t84 == 0) {
        t89 = (FUN_8c09458c((*(int *)0x8C2D03B4), (*(int *)(((int)stk + 24)))));
    }
    if (t89 == 0) {
        *(unsigned int *)(((t14 << 2) + ((((struct o18_int *)0x8C0C423C)->v)))) = 0x0;
        t215 = 0x0;
    } else {
        t94 = (FUN_8c055c1e((*(int *)((t27 + 0x20))), t89));
        t96 = 0x0;
        for (;;) {
            if ((unsigned int)t96 >= (unsigned int)0xB) {
                break;
            }
            t94 = t96;
            t94 = (t94 << 2);
            t95 = (*(int *)((t27 + t94)));
            if (t95 != 0) {
                t95 = t96;
                t94 = 0x8C0C3E98;
                t94 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((((t96 << 1) + t95) << 2) << 1) + t94)))))(t27, 0x5, _hGenerator, uwAction, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24)));
            } else {
                t110 = t95;
            }
            t96 = (t96 + 0x1);
            t95 = t110;
        }
        if ((*(signed char *)(((*(int *)(((*(int *)((t13 + 0x4))) + 0x4))) + 0x24))) != 0) {
            t200 = *(int *)(((int)stk + 28));
            if ((*(int *)((t13 + 0x14))) != 0) {
                *(unsigned int *)(((*(int *)((t13 + 0x14))) + 0x18)) = (*(int *)((t13 + 0x18)));
            }
            if ((*(int *)((t13 + 0x18))) != 0) {
                *(unsigned int *)(((*(int *)((t13 + 0x18))) + 0x14)) = (*(int *)((t13 + 0x14)));
            }
            if ((*(int *)((t13 + 0x1C))) != 0) {
                t133 = *(int *)((t13 + 0x1C));
                *(unsigned int *)((t133 + 0x10)) = ((*(int *)((t133 + 0x10))) - 1);
                if ((*(int *)(((*(int *)((t13 + 0x1C))) + 0x8))) == t13) {
                    *(unsigned int *)(((*(int *)((t13 + 0x1C))) + 0x8)) = (*(int *)((t13 + 0x14)));
                }
                if ((*(int *)(((*(int *)((t13 + 0x1C))) + 0xC))) == t13) {
                    *(unsigned int *)(((*(int *)((t13 + 0x1C))) + 0xC)) = (*(int *)((t13 + 0x18)));
                }
            }
            *(unsigned int *)((t13 + 0x14)) = 0x0;
            *(unsigned int *)((t13 + 0x18)) = 0x0;
            *(unsigned int *)((t13 + 0x1C)) = 0x0;
            *(unsigned int *)((t13 + 0x18)) = 0x0;
            *(unsigned int *)((t13 + 0x14)) = (*(int *)((t200 + 0x8)));
            *(unsigned int *)((t13 + 0x1C)) = t200;
            if ((*(int *)((t200 + 0xC))) == 0) {
                *(unsigned int *)((t200 + 0xC)) = t13;
            } else {
                *(unsigned int *)(((*(int *)((t200 + 0x8))) + 0x18)) = t13;
            }
            *(unsigned int *)((t200 + 0x8)) = t13;
        } else {
            t200 = *(int *)(((int)stk + 28));
            if ((*(int *)((t13 + 0x14))) != 0) {
                *(unsigned int *)(((*(int *)((t13 + 0x14))) + 0x18)) = (*(int *)((t13 + 0x18)));
            }
            if ((*(int *)((t13 + 0x18))) != 0) {
                *(unsigned int *)(((*(int *)((t13 + 0x18))) + 0x14)) = (*(int *)((t13 + 0x14)));
            }
            if ((*(int *)((t13 + 0x1C))) != 0) {
                t172 = *(int *)((t13 + 0x1C));
                *(unsigned int *)((t172 + 0x10)) = ((*(int *)((t172 + 0x10))) - 1);
                if ((*(int *)(((*(int *)((t13 + 0x1C))) + 0x8))) == t13) {
                    *(unsigned int *)(((*(int *)((t13 + 0x1C))) + 0x8)) = (*(int *)((t13 + 0x14)));
                }
                if ((*(int *)(((*(int *)((t13 + 0x1C))) + 0xC))) == t13) {
                    *(unsigned int *)(((*(int *)((t13 + 0x1C))) + 0xC)) = (*(int *)((t13 + 0x18)));
                }
            }
            *(unsigned int *)((t13 + 0x14)) = 0x0;
            *(unsigned int *)((t13 + 0x18)) = 0x0;
            *(unsigned int *)((t13 + 0x1C)) = 0x0;
            *(unsigned int *)((t13 + 0x14)) = 0x0;
            *(unsigned int *)((t13 + 0x18)) = (*(int *)((t200 + 0xC)));
            *(unsigned int *)((t13 + 0x1C)) = t200;
            if ((*(int *)((t200 + 0x8))) == 0) {
                *(unsigned int *)((t200 + 0x8)) = t13;
            } else {
                *(unsigned int *)(((*(int *)((t200 + 0xC))) + 0x14)) = t13;
            }
            *(unsigned int *)((t200 + 0xC)) = t13;
        }
        *(unsigned int *)((t200 + 0x10)) = ((*(int *)((t200 + 0x10))) + 0x1);
        t203 = *(int *)((t27 + 0x4));
        (((struct o25_uchar *)(t203))->v) = ((*(signed char *)((t203 + 0x25))) | 0x2);
        *(unsigned int *)((t13 + 0x34)) = (FUN_8c082f32((*(int *)(((*(int *)((t27 + 0x0))) + 0x14)))));
        t208 = *(int *)((t27 + 0x4));
        (((struct o25_uchar *)(t208))->v) = ((*(signed char *)((t208 + 0x25))) | 0x4);
        (((struct oCC_uint *)((*(int *)((t27 + 0x0)))))->v) = (*(int *)0x8C123B74);
        (((struct oD4_uint *)((*(int *)((t27 + 0x0)))))->v) = (*(int *)0x8C123B74);
        (((struct oC0_uint *)((*(int *)((t27 + 0x0)))))->v) = 0x0;
        t215 = t13;
    }
    return t215;
}

int fn_vKillAllAlways(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t25;
    register int t26;
    register int t27;
    int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t29;
    register int t31;
    register int t39;
    register int t41;

    t2 = a5;
    t6 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
            break;
        }
        t7 = t6;
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t1 = t6;
        t7 = (t7 + t1);
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t7 = (t7 + ((((struct o10_int *)0x8C0C423C)->v)));
        t0 = (*(int *)((t7 + 0x30)));
        t2 = t6;
        t25 = t3;
        t26 = t4;
        t27 = t5;
        if ((unsigned char)(0x20 & t0) != 0) {
            t5 = 0x8C0646F4;
            t0 = (HIE_fn_SO_vClearSuperimposedFlag(t7, t2, a6, a7));
            t0 = 0x1E8;
            t4 = 0x8C123B08;
            t3 = 0x8C055C1E;
            t5 = 0x8C055C1A;
            t0 = (FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)((t4 + t0))) + 0x4))) + 0x20)))));
            t2 = t0;
            t0 = (FUN_8c055c1e((*(int *)(((*(int *)((t7 + 0x4))) + 0x20))), t2));
            t4 = 0x8C055AE2;
            t0 = (FUN_8c055c1a((*(int *)(((*(int *)((t7 + 0x4))) + 0x20)))));
            t2 = t7;
            t0 = (FUN_8c055ae2(t0, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
            t25 = 0x8C055C1E;
            t26 = 0x8C055AE2;
            t27 = 0x8C055C1A;
        } else {
            t29 = t1;
            t31 = t2;
        }
        t3 = t25;
        t4 = t26;
        t5 = t27;
        t7 = (*(int *)((t7 + 0x4)));
        t1 = t29;
        t2 = t31;
        t1 = (*(int *)((t7 + 0x4)));
        if (t1 != 0) {
            t0 = (FUN_8c044a00((*(int *)(((*(int *)((t7 + 0x4))) + 0x8)))));
        } else {
            t39 = t1;
            t41 = t2;
        }
        t6 = (t6 + 0x1);
        t1 = t39;
        t2 = t41;
    }
    return t0;
}

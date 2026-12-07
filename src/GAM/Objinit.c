struct o25_uchar { char p[0x25]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
/* Straight-line functions with calls and guards (batch gen_bp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };

int CAM_fn_vReInitCameras(void);
int DNM_fn_vInitBaseMechanic(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c03b11e(int);
int FUN_8c0441e8(int);
int FUN_8c044212(int);
int FUN_8c051d00(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0943bc(void);
int GAM_pc_fn_p_stAllocLinkedHolder(void);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int HIE_fn_vInitMatrixStack(int, int, int, int);
int HIE_fn_vIsolate(int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int fn_ulSectInfoSizeOf(void);
int fn_vDesactiveAnObject(int a4);
int fn_vDesinitOneObject(int, int);
int fn_vDestroyAllHierarchy(int a4);
int fn_vDynamDesinit(int a4, int a5);
int fn_vDynamFree(int a4);
int fn_vDynamInit(int a4, int a5);
int fn_vForceActiveAnObject(int a4);
int fn_vForceReinitAllObjects(int a4, int a5, int a6, int a7);
int fn_vInitAllObjectTree(int, int, int, int, int, int, int, int, int, int, int, int);
int fn_vInitAllObjectsWhenPlayerDead(int a4, int a5, int a6, int a7);
int fn_vInitObjectsWhenPlayerChangeSector(int a4, int a5, int a6, int a7);
int fn_vInitOneObject(int a4, int a5, int a6, int a7);
int fn_vKillAllAlwaysModel(void);
int fn_vMicroCopyClone(int a4, int a5, int a6, int a7);
int fn_vMicroDesinit(int a4, int a5);
int fn_vMicroFree(int a4);
int fn_vReInitActorsWhenSectorBecomesActive(int);
int fn_vSectInfoAlloc(int a4);
int fn_vSectInfoFree(int a4);
int fn_vSectInfoInitForSingleCharacter(int, int);
int fn_v_DynamicFree();

int fn_vKillAllAlwaysModel(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0C4240;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            t3 = FUN_8c03b11e((*(int *)((t1 + 0x10))));
            if (t3 != 0) {
                t0 = (fn_vDesinitOneObject((*(int *)((t1 + 0x10))), 0x1));
            } else {
                if ((*(int *)((t1 + 0x0))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
                if ((*(int *)((t1 + 0x4))) != 0) {
                    *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)((t1 + 0x8))) != 0) {
                    t3 = *(int *)((t1 + 0x8));
                    *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                    }
                    if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                    }
                }
                *(unsigned int *)((t1 + 0x0)) = 0x0;
                *(unsigned int *)((t1 + 0x4)) = 0x0;
                *(unsigned int *)((t1 + 0x8)) = 0x0;
                t3 = FUN_8c051d00((*(int *)((t1 + 0x10))));
                *(unsigned int *)((t1 + 0x10)) = t3;
                t0 = t3;
            }
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x0)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int fn_vDynamFree(int p_pOwner)
{
    if (p_pOwner == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0xB4);
    }
    if ((*(int *)((p_pOwner + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0xB7);
    }
    fn_v_DynamicFree((*(int *)((p_pOwner + 0x8))));
    return FUN_8c064eb8((p_pOwner + 0x8));
}

int fn_vDynamInit(int p_stObject, int eObjIniType)
{
    if (eObjIniType != 6) {
        if ((eObjIniType != 4) && ((eObjIniType != 2) && ((eObjIniType != 3) && ((eObjIniType != 1) && (eObjIniType != 0))))) {
            
            return eObjIniType;
        }
        DNM_fn_vInitBaseMechanic((*(int *)(((*(int *)((p_stObject + 0x8))) + 0x0))));
        return FUN_8c0686b8((*(int *)(((*(int *)((p_stObject + 0x8))) + 0x4))), 0x0, 0x1C);
    }
    return eObjIniType;
}

int fn_vDynamDesinit(int p_pOwner, int lMode)
{
    register int t14;

    if (p_pOwner == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0xE9);
    } else {
        t14 = lMode;
    }
    if ((*(int *)((p_pOwner + 0x8))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9E84, 0xEC);
    } else {
    }
    if (lMode != 2) {
        if (lMode != 1) {
            return lMode;
        }
        if (((*(int *)(((*(int *)(((*(int *)((p_pOwner + 0x8))) + 0x0))) + 0xC))) & 0x40000) != 0) {
            return fn_v_DynamicFree((*(int *)((p_pOwner + 0x8))), t14);
        }
        return lMode;
    }
    return lMode;
}

int fn_vMicroFree(int p_pOwner)
{
    int stk[14];
    register int t2;
    register int t11;

    *(int *)((int)stk + 24) = p_pOwner;
    if (p_pOwner == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x6D;
        *(int *)((int)stk + 16) = 0x8C0BA12C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x6D, p_pOwner);
    }
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0x24))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x70;
        *(int *)((int)stk + 16) = 0x8C0BA12C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0x70);
    }
    return FUN_8c064eb8(((*(int *)(((int)stk + 24))) + 0x24));
}

int fn_vMicroDesinit(int a4, int a5)
{
    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0xAD);
    }
    if ((*(int *)((a4 + 0x24))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA12C, 0xB0);
    }
    return a5;
}

int fn_vMicroCopyClone(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0x24))), (*(int *)((a5 + 0x24))), 0x8, a7);
}

int fn_vDestroyAllHierarchy(int p_stSuperObject)
{
    int stk[6];
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t14;
    register int t16;
    register int t20;

    t3 = *(int *)((p_stSuperObject + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t3;
    t2 = HIE_fn_hForceGetSuperObjectNextBrother(t3);
    if (t3 != 0) {
        for (;;) {
            t4 = ((int (*)(int, int, int, int, int, int, int, int, int))(fn_vDestroyAllHierarchy))(t3, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
            t3 = t2;
            t2 = (HIE_fn_hForceGetSuperObjectNextBrother(t2));
            if (t3 == 0) {
                break;
            }
        }
    }
    HIE_fn_vIsolate(p_stSuperObject);
    t10 = *(int *)((p_stSuperObject + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t10;
    if (t10 == 2) {
        t14 = 0x0;
        if ((*(int *)(((int)stk + 0))) != 2) {
        } else {
            t14 = (*(int *)((p_stSuperObject + 0x4)));
        }
        t16 = FUN_8c044212(t14);
        if ((unsigned char)t16 == 0) {
            t20 = 0x0;
            if ((*(int *)((p_stSuperObject + 0x0))) != 2) {
            } else {
                t20 = (*(int *)((p_stSuperObject + 0x4)));
            }
            return fn_vDesinitOneObject(t20, 0x1);
        }
        return (unsigned char)t16;
    }
    return t10;
}

int fn_vInitOneObject(int a4, int a5, int a6, int a7)
{
    int t0;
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

    if (((*(int *)((a4 + 0x0))) != 0) && (t0 = *(int *)((a4 + 0x4)), t0 != 0)) {
    } else {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xC, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA208, 0x79);
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = *(int *)((t0 + 0x0));
    if (t2 == -1) {
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x47, 0xFFFFFFFF, 0x0, 0x0, 0x0, 0x8C0BA208, 0x7C);
        ERM_fn_vClearLastError();
    } else {
        t3 = t2;
        t2 = t0;
    }
    t0 = t3;
    t3 = t2;
    t2 = 0x0;
    t4 = 0x8C0C3E88;
    t5 = (0x0 + a4);
    for (;;) {
        t7 = *(int *)((t5 + 0x0));
        if (t7 != 0) {
            t3 = a5;
            t0 = a4;
            t8 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t8 = t1;
            t9 = t7;
            t7 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t8;
        t0 = t7;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t8 = t9;
            t9 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t7;
        t0 = t9;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t9 = t8;
            t8 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t7;
        t0 = t8;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t6 = t9;
            t8 = t0;
            t9 = t3;
        }
        t2 = (t2 + 0x1);
        t1 = t7;
        t0 = t8;
        t3 = t9;
        t4 = (t4 + 0x18);
        t5 = (t5 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x7) {
            break;
        }
    }
    if ((unsigned int)t2 < (unsigned int)0xB) {
        t1 = t6;
        t6 = t0;
        t0 = t3;
        t3 = t2;
        t2 = t4;
        t4 = t5;
        for (;;) {
            if ((*(int *)((t4 + 0x0))) != 0) {
                t1 = (*(int *)((t2 + 0x10)));
                t0 = a5;
                t6 = a4;
                t5 = ((int (*)(int, int, int, int))(t1))(t6, t0, a6, a7);
            } else {
                t5 = t1;
                t7 = t6;
                t8 = t0;
            }
            t3 = (t3 + 0x1);
            t1 = t5;
            t6 = t7;
            t0 = t8;
            t2 = (t2 + 0x18);
            t4 = (t4 + 0x4);
            if ((unsigned int)t3 >= (unsigned int)0xB) {
                break;
            }
        }
    }
    t0 = a5;
    if (a5 == 1) {
        t1 = *(int *)((a4 + 0x4));
        (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) | 0x8);
        t0 = 0x25;
    }
    return t0;
}

int fn_vForceActiveAnObject(int p_stObject)
{
    int stk[10];
    register int t18;
    register int t29;
    register int t43;
    register int t69;
    register int t83;
    register int t121;
    register int t122;
    register int t133;
    register int t135;
    register int t144;

    if ((*(int *)(((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) + 0x1C))) != ((((struct o8_int *)0x8C2D03B0)->v))) {
    } else {
        t18 = (((struct o0_int *)0x8C2D03B0)->v);
        if ((*(signed char *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) + 0x4))) + 0x4))) + 0x24))) != 0) {
            t29 = *(int *)(((*(int *)((p_stObject + 0x4))) + 0xC));
            if ((*(int *)((t29 + 0x14))) != 0) {
                *(unsigned int *)(((*(int *)((t29 + 0x14))) + 0x18)) = (*(int *)((t29 + 0x18)));
            }
            if ((*(int *)((t29 + 0x18))) != 0) {
                *(unsigned int *)(((*(int *)((t29 + 0x18))) + 0x14)) = (*(int *)((t29 + 0x14)));
            }
            if ((*(int *)((t29 + 0x1C))) != 0) {
                t43 = *(int *)((t29 + 0x1C));
                *(unsigned int *)((t43 + 0x10)) = ((*(int *)((t43 + 0x10))) - 1);
                if ((*(int *)(((*(int *)((t29 + 0x1C))) + 0x8))) == t29) {
                    *(unsigned int *)(((*(int *)((t29 + 0x1C))) + 0x8)) = (*(int *)((t29 + 0x14)));
                }
                if ((*(int *)(((*(int *)((t29 + 0x1C))) + 0xC))) == t29) {
                    *(unsigned int *)(((*(int *)((t29 + 0x1C))) + 0xC)) = (*(int *)((t29 + 0x18)));
                }
            }
            *(unsigned int *)((t29 + 0x14)) = 0x0;
            *(unsigned int *)((t29 + 0x18)) = 0x0;
            *(unsigned int *)((t29 + 0x1C)) = 0x0;
            *(unsigned int *)((t29 + 0x18)) = 0x0;
            *(unsigned int *)((t29 + 0x14)) = (*(int *)((t18 + 0x8)));
            *(unsigned int *)((t29 + 0x1C)) = t18;
            if ((*(int *)((t18 + 0xC))) == 0) {
                *(unsigned int *)((t18 + 0xC)) = t29;
            } else {
                *(unsigned int *)(((*(int *)((t18 + 0x8))) + 0x18)) = t29;
            }
            *(unsigned int *)((t18 + 0x8)) = t29;
        } else {
            t69 = *(int *)(((*(int *)((p_stObject + 0x4))) + 0xC));
            if ((*(int *)((t69 + 0x14))) != 0) {
                *(unsigned int *)(((*(int *)((t69 + 0x14))) + 0x18)) = (*(int *)((t69 + 0x18)));
            }
            if ((*(int *)((t69 + 0x18))) != 0) {
                *(unsigned int *)(((*(int *)((t69 + 0x18))) + 0x14)) = (*(int *)((t69 + 0x14)));
            }
            if ((*(int *)((t69 + 0x1C))) != 0) {
                t83 = *(int *)((t69 + 0x1C));
                *(unsigned int *)((t83 + 0x10)) = ((*(int *)((t83 + 0x10))) - 1);
                if ((*(int *)(((*(int *)((t69 + 0x1C))) + 0x8))) == t69) {
                    *(unsigned int *)(((*(int *)((t69 + 0x1C))) + 0x8)) = (*(int *)((t69 + 0x14)));
                }
                if ((*(int *)(((*(int *)((t69 + 0x1C))) + 0xC))) == t69) {
                    *(unsigned int *)(((*(int *)((t69 + 0x1C))) + 0xC)) = (*(int *)((t69 + 0x18)));
                }
            }
            *(unsigned int *)((t69 + 0x14)) = 0x0;
            *(unsigned int *)((t69 + 0x18)) = 0x0;
            *(unsigned int *)((t69 + 0x1C)) = 0x0;
            *(unsigned int *)((t69 + 0x14)) = 0x0;
            *(unsigned int *)((t69 + 0x18)) = (*(int *)((t18 + 0xC)));
            *(unsigned int *)((t69 + 0x1C)) = t18;
            if ((*(int *)((t18 + 0x8))) == 0) {
                *(unsigned int *)((t18 + 0x8)) = t69;
            } else {
                *(unsigned int *)(((*(int *)((t18 + 0xC))) + 0x14)) = t69;
            }
            *(unsigned int *)((t18 + 0xC)) = t69;
        }
        *(unsigned int *)((t18 + 0x10)) = ((*(int *)((t18 + 0x10))) + 0x1);
    }
    t121 = *(int *)((p_stObject + 0x4));
    *(unsigned int *)(((int)stk + 0)) = t121;
    t122 = *(int *)((t121 + 0xC));
    *(unsigned int *)(((int)stk + 8)) = t122;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)((t122 + 0x1C))) + 0x24)));
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 8))) + 0x20))), (((int)stk + 0) + 0xC));
    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
    fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), (((int)stk + 0) + 0xC));
    t133 = *(int *)((p_stObject + 0x4));
    (((struct o25_uchar *)(t133))->v) = ((*(signed char *)((t133 + 0x25))) | 0x2);
    t135 = *(int *)((p_stObject + 0x4));
    (((struct o25_uchar *)(t135))->v) = ((*(signed char *)((t135 + 0x25))) | 0x4);
    (((struct oCC_uint *)((*(int *)((p_stObject + 0x0)))))->v) = (*(int *)0x8C123B74);
    (((struct oD4_uint *)((*(int *)((p_stObject + 0x0)))))->v) = (*(int *)0x8C123B74);
    t144 = 0xAC;
    if (((((struct oAC_int *)((*(int *)((p_stObject + 0x0)))))->v)) == 0) {
        (((struct oC0_uint *)((*(int *)((p_stObject + 0x0)))))->v) = 0x0;
        t144 = 0xC0;
    }
    return t144;
}

int fn_vDesactiveAnObject(int p_stObject)
{
    register int t0;
    register int t1;
    register int t2;

    PLA_fn_vDesInitAllChildOfCharacter((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), p_stObject);
    SND_fn_vKillObjectSound2((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), (*(int *)0x8C2D105C));
    t0 = *(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x25));
    t1 = 0x0;
    if (((unsigned char)t0 & 0x1) != 0) {
        t1 = 0x1;
    }
    t2 = 0x25;
    if ((unsigned char)t1 == 0) {
        t1 = 0x0;
        if ((0x2 & (unsigned char)t0) != 0) {
            t1 = 0x1;
        }
        t0 = (unsigned char)t1;
        if ((unsigned char)t1 == 1) {
            t1 = *(int *)((p_stObject + 0x4));
            (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) & 0xFD);
            t1 = *(int *)((p_stObject + 0x4));
            (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) & 0xFE);
            t1 = *(int *)((p_stObject + 0x4));
            (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) & 0xFB);
            t0 = 0x25;
        }
        t2 = t0;
    }
    return t2;
}

int fn_vInitObjectsWhenPlayerChangeSector(int a4, int a5, int a6, int a7)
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

    t0 = *(int *)((a5 + 0x4));
    t1 = (*(int *)((t0 + 0x30)));
    t2 = a6;
    t3 = a7;
    t4 = (*(int *)((t0 + 0x34)));
    for (;;) {
        t6 = t1;
        t1 = 0x0;
        if ((int)t4 <= 0) {
            break;
        }
        t2 = t1;
        t1 = t6;
        t0 = (*(int *)((t1 + 0x0)));
        if (t0 == a6) {
            t2 = 0x1;
        } else {
            t1 = a6;
            t3 = (*(int *)((t1 + 0x4)));
            t7 = (*(int *)((t1 + 0x4)));
            t3 = (*(int *)((t3 + 0x34)));
            t7 = (*(int *)((t7 + 0x30)));
            for (;;) {
                t1 = t7;
                if ((int)t3 <= 0) {
                    break;
                }
                t5 = t1;
                t7 = (*(int *)((t5 + 0x0)));
                t3 = (t3 - 1);
                if (t7 == t0) {
                    t2 = 0x1;
                }
                t7 = t1;
                t7 = (t7 + 0x4);
            }
        }
        t2 = (unsigned char)t2;
        if (t2 == 0) {
            t5 = (fn_vReInitActorsWhenSectorBecomesActive(t0));
        } else {
            t8 = t7;
            t9 = t2;
            t10 = t3;
        }
        t7 = t8;
        t1 = t6;
        t2 = t9;
        t3 = t10;
        t1 = (t1 + 0x4);
        t4 = (t4 - 1);
    }
    t2 = (*(int *)(((*(int *)((a6 + 0x4))) + 0x30)));
    t3 = (*(int *)(((*(int *)((a6 + 0x4))) + 0x34)));
    t4 = t1;
    t1 = a6;
    t6 = t0;
    for (;;) {
        if ((int)t3 <= 0) {
            break;
        }
        t1 = t2;
        t6 = (*(int *)((t1 + 0x0)));
        t3 = (t3 - 1);
        if (t6 == a5) {
            t4 = 0x1;
        }
        t6 = t2;
        t6 = (t6 + 0x4);
        t2 = t6;
    }
    if ((unsigned char)t4 == 0) {
        return fn_vReInitActorsWhenSectorBecomesActive(a5);
    }
    return t5;
}

int fn_vForceReinitAllObjects(int a4, int a5, int a6, int a7)
{
    int stk[1];

    HIE_fn_vInitMatrixStack(a4, a5, a6, a7);
    fn_vInitAllObjectTree(0x2, ((((struct o0_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    fn_vInitAllObjectTree(0x2, ((((struct o8_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    FUN_8c0441e8(0x2);
    return CAM_fn_vReInitCameras();
}

int fn_vInitAllObjectsWhenPlayerDead(int a4, int a5, int a6, int a7)
{
    int stk[1];

    HIE_fn_vInitMatrixStack(a4, a5, a6, a7);
    fn_vInitAllObjectTree(0x4, ((((struct o0_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    fn_vInitAllObjectTree(0x4, ((((struct o8_int *)0x8C2D03B0)->v)), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    return FUN_8c0441e8(0x4);
}

int fn_ulSectInfoSizeOf(void)
{
    return 0x14;
}

int fn_vSectInfoAlloc(int p_pOwner)
{
    register int t16;

    if (p_pOwner == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x45);
    }
    if ((*(int *)((p_pOwner + 0x20))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x48);
    }
    t16 = GAM_pc_fn_p_stAllocLinkedHolder();
    *(unsigned int *)(((0x20 + p_pOwner) + 0x0)) = t16;
    return t16;
}

int GAM_pc_fn_p_stAllocLinkedHolder(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ulSectInfoSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ulSectInfoSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    *(unsigned int *)((t1 + 0x4)) = (FUN_8c0943bc());
    return t1;
}

int fn_vSectInfoFree(int p_pOwner)
{
    int stk[14];
    register int t2;
    register int t11;

    *(int *)((int)stk + 24) = p_pOwner;
    if (p_pOwner == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x64;
        *(int *)((int)stk + 16) = 0x8C0BA294;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x64, p_pOwner);
    }
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0x20))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x67;
        *(int *)((int)stk + 16) = 0x8C0BA294;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x67);
    }
    return FUN_8c064eb8(((*(int *)(((int)stk + 24))) + 0x20));
}

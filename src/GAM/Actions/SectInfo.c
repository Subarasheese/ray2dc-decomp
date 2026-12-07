struct o25_uchar { char p[0x25]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o1F0_int { char p[0x1F0]; int v; };
/* Straight-line functions with calls and guards (batch gen_dk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c011382();
int FUN_8c044212(int);
int FUN_8c04b38c(int);
int FUN_8c050ba6(int);
int FUN_8c055ae2();
int FUN_8c055bea(int);
int FUN_8c055cc0(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c082768(int);
int FUN_8c094480(int, int);
int FUN_8c0944fa(int, int);
int FUN_8c09458c(int, int);
int FUN_8c0946a0(int, int, int);
int GAM_fn_hGetCurrentSector(int a4);
int GAM_fn_vSectInfoTestChangeSectorForCharacter(int a4);
int HIE_fn_hGetChildNumber(int, int);
int HIE_fn_vIsolate(int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int fn_hMSLightGetLightNodeInSector(int);
int fn_vInitObjectsWhenPlayerChangeSector(int, int, int, int);
int fn_vSectInfoDesinit(int a4, int a5);
int fn_vSectInfoInit(int a4, int a5);
int fn_vSectInfoInitForSingleCharacter(int, int);

int fn_vSectInfoInit(int p_stObject, int eObjectInit)
{
    int stk[15];
    register int t16;
    int t24;
    register int t42;
    register int t52;
    register int t54;
    register int t56;
    register int t57;
    register int t60;
    register int t68;

    *(unsigned int *)(((int)stk + 24)) = eObjectInit;
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x7E;
        *(int *)((int)stk + 16) = 0x8C0BA294;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x7E);
    }
    if ((*(int *)((p_stObject + 0x20))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x81;
        *(int *)((int)stk + 16) = 0x8C0BA294;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0x81);
    }
    t16 = *(int *)(((int)stk + 24));
    if (t16 == 6) {
        return t16;
    }
    t24 = *(int *)(((int)stk + 24));
    if (t24 != 1) {
        if ((t24 != 3) && ((t24 != 2) && (t24 != 4))) {
            if (t24 != 5) {
                return t24;
            }
            if ((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) != 0) {
                t42 = *(int *)(((*(int *)((p_stObject + 0x4))) + 0xC));
                *(unsigned int *)(((int)stk + 24)) = ((*(int *)((t42 + 0x24))) + 0x58);
                FUN_8c055ae2((*(int *)(((*(int *)((p_stObject + 0x20))) + 0x0))), t42, 0x0, 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8));
                FUN_8c094480((*(int *)(((*(int *)((p_stObject + 0x20))) + 0x4))), t42);
                t52 = FUN_8c05e6ea(((*(int *)((p_stObject + 0x20))) + 0x8), (*(int *)(((int)stk + 24))));
                t54 = *(int *)(((*(int *)((t42 + 0x4))) + 0x1C));
                if (t54 != 0) {
                    t56 = (FUN_8c050ba6(t54));
                    *(int *)((int)stk + 20) = t56;
                    t57 = fn_hMSLightGetLightNodeInSector(t54);
                    return FUN_8c0944fa(t57, t56);
                }
                return t52;
            }
            return t24;
        }
        if ((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) != 0) {
            t60 = *(int *)((p_stObject + 0x0));
            fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), ((t60 + 0x18) + 0x58));
            return FUN_8c05e6ea(((*(int *)((p_stObject + 0x20))) + 0x8), ((t60 + 0x18) + 0x58));
        }
        return t24;
    }
    *(unsigned int *)(((*(int *)((p_stObject + 0x20))) + 0x0)) = 0x0;
    if ((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) != 0) {
        t68 = *(int *)((p_stObject + 0x0));
        fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), ((t68 + 0x18) + 0x58));
        return FUN_8c05e6ea(((*(int *)((p_stObject + 0x20))) + 0x8), ((t68 + 0x18) + 0x58));
    }
    return t24;
}

int fn_vSectInfoDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0xC1);
    }
    if ((*(int *)((p_stObject + 0x20))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA294, 0xC4);
    }
    if ((eObjectInit != 1) && ((eObjectInit != 2) && ((eObjectInit != 3) && ((eObjectInit != 5) && (eObjectInit != 4))))) {
        return eObjectInit;
    }
    if ((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))) != 0) {
        return FUN_8c055bea((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))));
    }
    return eObjectInit;
}

int fn_vSectInfoInitForSingleCharacter(int hCharacter, int hPosition)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0C633C;
    t1 = *(int *)(((*(int *)((hCharacter + 0x4))) + 0x20));
    if (t0 != 0) {
        *(unsigned int *)((t1 + 0x0)) = t0;
    } else {
        t0 = FUN_8c09458c((*(int *)0x8C2D03B4), hPosition);
        t2 = t0;
        if (t0 != 0) {
        } else {
            t2 = (HIE_fn_hGetChildNumber((*(int *)0x8C2D03B4), ((*(int *)(((*(int *)0x8C2D03B4) + 0x10))) - 1)));
        }
        *(unsigned int *)((t1 + 0x0)) = t2;
        if (hCharacter == (*(int *)0x8C123CF8)) {
            FUN_8c04b38c((*(int *)((t1 + 0x0))));
            FUN_8c011382((*(short *)0x8C123C50));
        }
    }
    FUN_8c094480((*(int *)((t1 + 0x4))), hCharacter);
    t0 = *(int *)(((*(int *)((hCharacter + 0x4))) + 0x1C));
    if (t0 != 0) {
        t2 = (FUN_8c050ba6(t0));
        t3 = fn_hMSLightGetLightNodeInSector(t0);
        FUN_8c0944fa(t3, t2);
    }
    return FUN_8c055ae2((*(int *)((t1 + 0x0))), hCharacter);
}

int GAM_fn_hGetCurrentSector(int _hCharacter)
{
    int t1;
    register int t2;

    if (((*(int *)((_hCharacter + 0x0))) == 2) && (t1 = *(int *)((_hCharacter + 0x4)), t2 = *(int *)((t1 + 0x20)), t2 != 0)) {
        return (*(int *)(((*(int *)(((*(int *)((_hCharacter + 0x4))) + 0x20))) + 0x0)));
    }
    return 0x0;
}

int GAM_fn_vSectInfoTestChangeSectorForCharacter(int _hCharacter)
{
    int stk[20];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_2 = _hCharacter;
    POS_fn_vGetRotationMatrix((*(int *)((v0_2 + 0x24))), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x20));
    *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 32))) * 0.199999988f);
    *(float *)(((int)stk + 36)) = ((*(float *)(((int)stk + 36))) * 0.199999988f);
    *(float *)(((int)stk + 40)) = ((*(float *)(((int)stk + 40))) * 0.199999988f);
    v0_3 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x20));
    POS_fn_vGetTranslationVector((*(int *)((v0_2 + 0x24))), (((int)stk + 0) + 0x44));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_3 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_3 + 0x0)));
    FUN_8c05e6ea((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x44));
    FUN_8c05e6ea((((int)stk + 0) + 0x2C), (v0_3 + 0x8));
    FUN_8c05e5f4((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x38), (((int)stk + 0) + 0x20));
    FUN_8c05e5f4((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20));
    FUN_8c0946a0((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x38), ((int)stk + 0));
    v0_0 = (0x8C05E6EA);
    v0_0 = (v0_3);
    v0_1 = (v0_2);
    if (((*(int *)(((int)stk + 0))) != (*(int *)((v0_3 + 0x0))))) goto L_8C055E0A;
    L_8C055FE6:;
    return (FUN_8c05e6ea((v0_0 + 0x8), (((int)stk + 0) + 0x44)));
    L_8C055E0A:;
    if ((v0_1 != (*(int *)0x8C2D152C))) goto L_8C055E18;
    FUN_8c055cc0((*(int *)((v0_0 + 0x0))), (*(int *)(((int)stk + 0))));
    L_8C055E18:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 0)));
    v0_2 = (unsigned char)(FUN_8c044212((*(int *)((v0_1 + 0x4))))) == 0;
    if (!(v0_2)) goto L_8C055FB6;
    v0_2 = (unsigned char)(FUN_8c082768(v0_1)) == 0;
    if (v0_2) goto L_8C055E3C;
    goto L_8C055FB6;
    L_8C055FB6:;
    FUN_8c055ae2((*(int *)((v0_0 + 0x0))), v0_1);
    v0_3 = (0x8C123B08);
    if ((v0_1 != (*(int *)0x8C123CF0))) goto L_8C055FD0;
    fn_vInitObjectsWhenPlayerChangeSector(v0_1, (*(int *)((v0_0 + 0x0))), (*(int *)(((int)stk + 4))), R7);
    L_8C055FD0:;
    if ((v0_1 != ((((struct o1F0_int *)(v0_3))->v)))) goto L_8C055FE6;
    FUN_8c04b38c((*(int *)((v0_0 + 0x0))));
    FUN_8c011382();
    goto L_8C055FE6;
    L_8C055E3C:;
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_4 = (((struct o8_int *)0x8C2D03B8)->v);
    v0_3 = (v0_4);
    R5 = ((-((((v0_2 == v0_4)) ? 1 : 0) - 1)));
    if (((unsigned char)(-((((v0_2 == v0_4)) ? 1 : 0) - 1)) != 0)) goto L_8C055E54;
    goto L_8C055FB6;
    L_8C055E54:;
    R6 = ((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x34))));
    R7 = ((*(int *)(((*(int *)((v0_3 + 0x4))) + 0x30))));
    L_8C055E74:;
    v0_3 = (0x0);
    v0_2 = (R7);
    if (!(((int)R6 > 0))) goto L_8C055E7C;
    if (((*(int *)((v0_2 + 0x0))) != (*(int *)((v0_0 + 0x0))))) goto L_8C055E6E;
    R5 = (v0_3);
    goto L_8C055E7C;
    L_8C055E7C:;
    if (((unsigned char)R5 != 0)) goto L_8C055E86;
    goto L_8C055FB6;
    L_8C055E86:;
    HIE_fn_vIsolate(v0_1);
    v0_4 = (((((struct o0_int *)0x8C2D03B8)->v)));
    if (((*(signed char *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x4))) + 0x24))) == 0)) goto L_8C055F40;
    v0_2 = (v0_1);
    if (((*(int *)((v0_1 + 0x14))) == 0)) goto L_8C055EAA;
    *(unsigned int *)(((*(int *)((v0_2 + 0x14))) + 0x18)) = (*(int *)((v0_2 + 0x18)));
    L_8C055EAA:;
    if (((*(int *)((v0_2 + 0x18))) == 0)) goto L_8C055EB6;
    *(unsigned int *)(((*(int *)((v0_2 + 0x18))) + 0x14)) = (*(int *)((v0_2 + 0x14)));
    L_8C055EB6:;
    if (((*(int *)((v0_2 + 0x1C))) == 0)) goto L_8C055EE0;
    v0_5 = *(int *)((v0_2 + 0x1C));
    *(unsigned int *)((v0_5 + 0x10)) = ((*(int *)((v0_5 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x8))) != v0_2)) goto L_8C055ED2;
    *(unsigned int *)(((*(int *)((v0_2 + 0x1C))) + 0x8)) = (*(int *)((v0_2 + 0x14)));
    L_8C055ED2:;
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0xC))) != v0_2)) goto L_8C055EE0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x1C))) + 0xC)) = (*(int *)((v0_2 + 0x18)));
    L_8C055EE0:;
    *(unsigned int *)((v0_2 + 0x14)) = v0_3;
    *(unsigned int *)((v0_2 + 0x18)) = v0_3;
    *(unsigned int *)((v0_2 + 0x1C)) = v0_3;
    *(unsigned int *)((v0_2 + 0x18)) = v0_3;
    *(unsigned int *)((v0_2 + 0x14)) = (*(int *)((v0_4 + 0x8)));
    *(unsigned int *)((v0_2 + 0x1C)) = v0_4;
    if (((*(int *)((v0_4 + 0xC))) != 0)) goto L_8C055EF8;
    *(unsigned int *)((v0_4 + 0xC)) = v0_2;
    L_8C055EFC:;
    *(unsigned int *)((v0_4 + 0x8)) = v0_2;
    L_8C055FA2:;
    *(unsigned int *)((v0_4 + 0x10)) = ((*(int *)((v0_4 + 0x10))) + 0x1);
    v0_2 = *(int *)(((*(int *)((v0_1 + 0x4))) + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) & 0xFB);
    goto L_8C055FB6;
    L_8C055EF8:;
    *(unsigned int *)(((*(int *)((v0_4 + 0x8))) + 0x18)) = v0_2;
    goto L_8C055EFC;
    L_8C055F40:;
    v0_2 = (v0_1);
    if (((*(int *)((v0_1 + 0x14))) == 0)) goto L_8C055F4E;
    *(unsigned int *)(((*(int *)((v0_2 + 0x14))) + 0x18)) = (*(int *)((v0_2 + 0x18)));
    L_8C055F4E:;
    if (((*(int *)((v0_2 + 0x18))) == 0)) goto L_8C055F5A;
    *(unsigned int *)(((*(int *)((v0_2 + 0x18))) + 0x14)) = (*(int *)((v0_2 + 0x14)));
    L_8C055F5A:;
    if (((*(int *)((v0_2 + 0x1C))) == 0)) goto L_8C055F84;
    v0_5 = *(int *)((v0_2 + 0x1C));
    *(unsigned int *)((v0_5 + 0x10)) = ((*(int *)((v0_5 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x8))) != v0_2)) goto L_8C055F76;
    *(unsigned int *)(((*(int *)((v0_2 + 0x1C))) + 0x8)) = (*(int *)((v0_2 + 0x14)));
    L_8C055F76:;
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0xC))) != v0_2)) goto L_8C055F84;
    *(unsigned int *)(((*(int *)((v0_2 + 0x1C))) + 0xC)) = (*(int *)((v0_2 + 0x18)));
    L_8C055F84:;
    *(unsigned int *)((v0_2 + 0x14)) = v0_3;
    *(unsigned int *)((v0_2 + 0x18)) = v0_3;
    *(unsigned int *)((v0_2 + 0x1C)) = v0_3;
    *(unsigned int *)((v0_2 + 0x14)) = v0_3;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)((v0_4 + 0xC)));
    *(unsigned int *)((v0_2 + 0x1C)) = v0_4;
    if (((*(int *)((v0_4 + 0x8))) != 0)) goto L_8C055F9C;
    *(unsigned int *)((v0_4 + 0x8)) = v0_2;
    L_8C055FA0:;
    *(unsigned int *)((v0_4 + 0xC)) = v0_2;
    goto L_8C055FA2;
    L_8C055F9C:;
    *(unsigned int *)(((*(int *)((v0_4 + 0xC))) + 0x14)) = v0_2;
    goto L_8C055FA0;
    L_8C055E6E:;
    R6 = ((R6 - 1));
    R7 = ((v0_2 + 0x4));
    goto L_8C055E74;
}

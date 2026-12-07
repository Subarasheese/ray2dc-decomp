struct o65_uchar { char p[0x65]; unsigned char v; };
struct o41_uchar { char p[0x41]; unsigned char v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };
struct o64_uchar { char p[0x64]; unsigned char v; };

int CS_fn_eGetPrivilegedActivationZone(int a4, int a5, int a6);
int CS_fn_hGetZdxList(int a4, int a5);
int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int a4, int a5);
int CS_fn_vSetCharacterPriority(int a4, int a5);
int CS_fn_vSetPrivilegedActivationZone(int a4, int a5, int a6, int a7);
int CS_fn_vSetPrivilegedActivationZoneInCollSet(int a4, int a5, int a6);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c0480e0(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int a4, int a5);
int fn_hGetCurrentZoneSetOfType(int a4, int a5);
int fn_h_CollSetRealAlloc(void);
int fn_stCollSetGetColliderVector(int a4, int a5, int a6, int a7, int a8);
int fn_ucCollSetGetColliderPriority(int a4);
int fn_ucCollSetGetColliderType(int a4);
int fn_vCollSetDesinit(int a4, int a5);
int fn_vCollSetFree(int a4);
int fn_vCollSetFreeInitValueSAI(int);
int fn_vCollSetInit(int a4, int a5);
int fn_vCollSetInitValueSAI(int);
int fn_vCollSetSetColliderPriority(int a4, int a5);
int fn_vCollSetSetColliderType(int a4, int a5);
float fn_xCollSetGetColliderReal(int a4, int a5);

int fn_h_CollSetRealAlloc(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x68));
    } else {
        t3 = (FUN_8c0199c4(0x68));
    }
    (((struct o41_uchar *)(t3))->v) = 0x0;
    *(unsigned int *)((t3 + 0x0)) = 0x0;
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    *(unsigned int *)((t3 + 0x10)) = 0x0;
    *(unsigned int *)((t3 + 0x14)) = 0x0;
    *(unsigned int *)((t3 + 0x18)) = 0x0;
    *(unsigned int *)((t3 + 0x1C)) = 0x0;
    (((struct o65_uchar *)(t3))->v) = 0x0;
    *(unsigned int *)((t3 + 0x30)) = 0x0;
    *(unsigned int *)((t3 + 0x34)) = 0x0;
    *(unsigned int *)((t3 + 0x38)) = 0x0;
    *(unsigned int *)((t3 + 0x3C)) = 0x0;
    (((struct o40_uchar *)(t3))->v) = 0x1;
    return t3;
}

int fn_vCollSetFree(int p_stObject)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0x85);
    }
    if ((*(int *)((p_stObject + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0x88);
    }
    fn_vCollSetFreeInitValueSAI((*(int *)((p_stObject + 0x14))));
    return FUN_8c064eb8((p_stObject + 0x14));
}

int fn_vCollSetInit(int p_stObject, int eObjectInit)
{
    register int t22;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0x9C);
    }
    if ((*(int *)((p_stObject + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0x9F);
    }
    if (eObjectInit == 6) {
        return fn_vCollSetInitValueSAI((*(int *)((p_stObject + 0x14))));
    }
    if (eObjectInit != 5) {
        if ((eObjectInit != 1) && ((eObjectInit != 3) && (eObjectInit != 0))) {
            t22 = eObjectInit;
            if ((eObjectInit == 4) || (eObjectInit == 2)) {
                (((struct o65_uchar *)((*(int *)((p_stObject + 0x14)))))->v) = 0x0;
                *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x30)) = 0x0;
                *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x34)) = 0x0;
                *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x38)) = 0x0;
                *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x3C)) = 0x0;
                t22 = 0x65;
            }
            return t22;
        }
        fn_vCollSetInitValueSAI((*(int *)((p_stObject + 0x14))));
        (((struct o65_uchar *)((*(int *)((p_stObject + 0x14)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x30)) = 0x0;
        *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x34)) = 0x0;
        *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x38)) = 0x0;
        *(unsigned int *)(((*(int *)((p_stObject + 0x14))) + 0x3C)) = 0x0;
        return FUN_8c0480e0(p_stObject);
    }
    return eObjectInit;
}

int fn_vCollSetDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0xDA);
    }
    if ((*(int *)((p_stObject + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9DF0, 0xDD);
    }
    return eObjectInit;
}

int fn_ucCollSetGetColliderPriority(int hCollSet)
{
    return (*(signed char *)((hCollSet + 0x65)));
}

int fn_ucCollSetGetColliderType(int hCollSet)
{
    return (*(signed char *)((hCollSet + 0x64)));
}

int fn_stCollSetGetColliderVector(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t1;
    register int t8;
    register int t10;
    register int t11;

    t1 = (((struct o4_int *)0x8C0B9E04)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0B9E04)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0B9E04)->v));
    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        t10 = *(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x4));
        *(unsigned int *)((a8 + 0x0)) = (*(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x0)));
        *(unsigned int *)((a8 + 0x4)) = t10;
        t11 = (*(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x8)));
    } else {
        t8 = *(int *)((((int)stk + 0) + 0x4));
        *(unsigned int *)((a8 + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
        *(unsigned int *)((a8 + 0x4)) = t8;
        t11 = (*(int *)((((int)stk + 0) + 0x8)));
    }
    *(unsigned int *)((a8 + 0x8)) = t11;
    return t10;
}

float fn_xCollSetGetColliderReal(int hCollSet, int wIndex)
{
    if (((int)(short)wIndex >= 0) && ((int)(short)wIndex < (int)0x2)) {
        return (*(float *)(((((short)wIndex << 2) + (hCollSet + 0x5C)) + 0x0)));
    }
    return 0.0f;
}

int fn_vCollSetSetColliderPriority(int hCollSet, int ucPriority)
{
    (((struct o65_uchar *)(hCollSet))->v) = ucPriority;
    return 0x65;
}

int fn_vCollSetSetColliderType(int hCollSet, int ucType)
{
    (((struct o64_uchar *)(hCollSet))->v) = ucType;
    return 0x64;
}

int CS_fn_hGetZdxList(int ucZoneType, int hSuperObject)
{
    if ((*(int *)(((*(int *)((hSuperObject + 0x4))) + 0x14))) != 0) {
        if ((unsigned char)ucZoneType != 0) {
            if ((unsigned char)ucZoneType != 2) {
                if ((unsigned char)ucZoneType != 1) {
                    if ((unsigned char)ucZoneType != 3) {
                        return 0x0;
                    }
                    return (*(int *)(((*(int *)(((*(int *)((hSuperObject + 0x4))) + 0x14))) + 0xC)));
                }
                return (*(int *)(((*(int *)(((*(int *)((hSuperObject + 0x4))) + 0x14))) + 0x8)));
            }
            return (*(int *)(((*(int *)(((*(int *)((hSuperObject + 0x4))) + 0x14))) + 0x4)));
        }
        return (*(int *)(((*(int *)(((*(int *)((hSuperObject + 0x4))) + 0x14))) + 0x0)));
    }
    return 0x0;
}

int CS_fn_vSetCharacterPriority(int hCollSet, int ucPriority)
{
    (((struct o41_uchar *)(hCollSet))->v) = ucPriority;
    return 0x41;
}

int fn_hGetCurrentZoneSetOfType(int ucZoneType, int hCollSet)
{
    register int t1;

    if ((unsigned char)ucZoneType != 0) {
        if ((unsigned char)ucZoneType != 3) {
            if ((unsigned char)ucZoneType != 2) {
                t1 = (unsigned char)ucZoneType;
                if ((unsigned char)ucZoneType != 1) {
                } else {
                    t1 = (*(int *)((hCollSet + 0x2C)));
                }
                return t1;
            }
            return (*(int *)((hCollSet + 0x24)));
        }
        return (*(int *)((hCollSet + 0x28)));
    }
    return (*(int *)((hCollSet + 0x20)));
}

int CS_fn_ulGetPrivilegedActivationZoneInCollSet(int ucZoneType, int hCollSet)
{
    register int t1;

    if ((unsigned char)ucZoneType != 0) {
        if ((unsigned char)ucZoneType != 3) {
            if ((unsigned char)ucZoneType != 2) {
                t1 = (unsigned char)ucZoneType;
                if ((unsigned char)ucZoneType != 1) {
                } else {
                    t1 = (*(int *)((hCollSet + 0x38)));
                }
                return t1;
            }
            return (*(int *)((hCollSet + 0x34)));
        }
        return (*(int *)((hCollSet + 0x3C)));
    }
    return (*(int *)((hCollSet + 0x30)));
}

int CS_fn_vSetPrivilegedActivationZoneInCollSet(int ucZoneType, int hCollSet, int ulFB)
{
    if ((unsigned char)ucZoneType != 0) {
        if ((unsigned char)ucZoneType != 3) {
            if ((unsigned char)ucZoneType != 2) {
                if ((unsigned char)ucZoneType != 1) {
                } else {
                    *(unsigned int *)((hCollSet + 0x38)) = ulFB;
                }
            } else {
                *(unsigned int *)((hCollSet + 0x34)) = ulFB;
            }
        } else {
            *(unsigned int *)((hCollSet + 0x3C)) = ulFB;
        }
    } else {
        *(unsigned int *)((hCollSet + 0x30)) = ulFB;
    }
    return (unsigned char)ucZoneType;
}

int CS_fn_vSetPrivilegedActivationZone(int ucZoneType, int hCollSet, int wIndex, int ePrivilege)
{
    int stk[4];
    register int t3;
    register int t4;
    register int t5;
    register int t16;

    *(unsigned char *)(((int)stk + 0)) = ucZoneType;
    *(unsigned int *)(((int)stk + 4)) = hCollSet;
    *(unsigned char *)(((int)stk + 8)) = ePrivilege;
    *(unsigned short *)(((int)stk + 12)) = ((short)wIndex << 1);
    t3 = CS_fn_ulGetPrivilegedActivationZoneInCollSet((*(signed char *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
    t4 = *(short *)(((int)stk + 12));
    t5 = *(signed char *)(((int)stk + 8));
    t16 = (t3 & (~((int)0x3 << (int)t4)));
    if ((unsigned char)t5 != 0) {
        t16 = ((t3 & (~((int)0x3 << (int)t4))) | ((int)0x1 << (int)t4));
        if ((unsigned char)t5 != 1) {
            t16 = ((t3 & (~((int)0x3 << (int)t4))) | ((int)0x2 << (int)t4));
            if ((unsigned char)t5 != 2) {
                t16 = t3;
            }
        }
    }
    return CS_fn_vSetPrivilegedActivationZoneInCollSet((*(signed char *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t16);
}

int CS_fn_eGetPrivilegedActivationZone(int ucZoneType, int hCollSet, int wIndex)
{
    int stk[1];
    register int t0;
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = wIndex;
    t0 = CS_fn_ulGetPrivilegedActivationZoneInCollSet(ucZoneType, hCollSet);
    if (t0 != 0) {
        t1 = *(short *)(((int)stk + 0));
        if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 0) {
            if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 1) {
                if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 2) {
                    return 0x3;
                }
                return 0x2;
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int fn_vCollSetInitValueSAI(int hCollSet)
{
    SAI_fn_bInsertCharInTable((hCollSet + 0x42), 0x13);
    return SAI_fn_bInsertCharInTable((hCollSet + 0x40), 0x13);
}

int fn_vCollSetFreeInitValueSAI(int hCollSet)
{
    SAI_fn_bRemoveValueFromTable((hCollSet + 0x42), 0x13);
    return SAI_fn_bRemoveValueFromTable((hCollSet + 0x40), 0x13);
}

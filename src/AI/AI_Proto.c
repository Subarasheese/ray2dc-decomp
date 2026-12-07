#include "AI/AI_types.h"

int FUN_0c187a88(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c05eb10(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bInsertLongInTable(int, int);
int SAI_fn_bInsertPointerInTable(int, int);
int fn_GetDsgVarType(int);
int fn_ulSizeOfDsgVar(int, int);
int fn_vReinitComport(int);

int fn_pstAllocMind(void)
{
    AI_tdstMind *p_stMind;

    if (*(int *)0x8C0C758C != 0) {
        p_stMind = (AI_tdstMind *)FUN_8c064e90(sizeof(AI_tdstMind));
    } else {
        p_stMind = (AI_tdstMind *)FUN_8c0199c4(sizeof(AI_tdstMind));
    }
    p_stMind->p_stAIModel = 0;
    p_stMind->p_stIntelligence = 0;
    p_stMind->p_stReflex = 0;
    p_stMind->p_stDsgMem = 0;
    p_stMind->bDoingIntel = 0;
    p_stMind->dcFields[0] = 0;
    p_stMind->dcFields[1] = 0;
    p_stMind->dcFields[2] = 0;
    p_stMind->dcFields[3] = 0;
    return (int)p_stMind;
}

int fn_vReinitDesignerVariablesWithFlags(int ulMind, int eObjIniType)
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
    register int t11;
    register int t14;

    if ((ulMind != 0) && (t0 = *(int *)((ulMind + 0xC)), t0 != 0)) {
        t0 = *(int *)((ulMind + 0xC));
        t2 = *(int *)((t0 + 0x8));
        if ((*(int *)((t0 + 0x4))) == 0) {
            t0 = (*(int *)(((*(int *)(((*(int *)((ulMind + 0x0))) + 0x8))) + 0x0)));
        } else {
            t0 = (*(int *)(((*(int *)((ulMind + 0xC))) + 0x4)));
        }
        t3 = *(int *)(((*(int *)((ulMind + 0x0))) + 0x8));
        t4 = *(signed char *)((t3 + 0xC));
        t5 = (unsigned char)t4;
        if ((int)(unsigned char)t4 > 0) {
            t4 = t3;
            t3 = eObjIniType;
            t6 = 0x0;
            for (;;) {
                t8 = *(int *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((ulMind + 0xC))) + 0x0))) + 0x0))) + 0x4))) + (((unsigned char)t6 << 2) << 2)) + 0x4));
                if (t8 == 10) {
                    t3 = (*(int *)((ulMind + 0xC)));
                    t3 = (*(int *)((t3 + 0x0)));
                    t3 = (*(int *)((t3 + 0x0)));
                    t3 = (*(int *)((t3 + 0x4)));
                    t3 = (t3 + (((unsigned char)t6 << 2) << 2));
                    t3 = (*(int *)((t3 + 0x0)));
                    t9 = (t2 + t3);
                    t3 = (t3 + t0);
                    *(unsigned char *)((t9 + 0x0)) = 0x0;
                    *(unsigned char *)((t9 + 0x1)) = (*(signed char *)((t3 + 0x1)));
                    t9 = t1;
                    t10 = t4;
                    t11 = t3;
                } else {
                    t10 = (unsigned char)t6;
                    t10 = (t10 << 2);
                    t10 = (t10 << 2);
                    if ((int)eObjIniType <= (int)(*(int *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((ulMind + 0xC))) + 0x0))) + 0x0))) + 0x4))) + t10) + 0xC)))) {
                        t11 = (*(int *)((ulMind + 0xC)));
                        t11 = (*(int *)((t11 + 0x0)));
                        t11 = (*(int *)((t11 + 0x0)));
                        t11 = (*(int *)((t11 + 0x4)));
                        t11 = (t11 + t10);
                        t11 = (*(int *)((t11 + 0x0)));
                        t14 = fn_GetDsgVarType(t8);
                        if (t14 == 41) {
                            t1 = (*(int *)((ulMind + 0xC)));
                            t4 = (*(int *)(((*(int *)((ulMind + 0x0))) + 0x8)));
                            t1 = (*(int *)(((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))) + 0x4)));
                            t10 = (t10 + t1);
                            t14 = *(int *)((t10 + 0x0));
                            t10 = (*(int *)((t4 + 0x0)));
                            t10 = (t10 + t14);
                            t3 = (*(signed char *)((t10 + 0x4)));
                            t10 = t1;
                            t14 = t4;
                        } else {
                            t3 = 0x0;
                        }
                        t1 = t10;
                        t4 = t14;
                        t10 = fn_ulSizeOfDsgVar(t8, t3);
                        t3 = t0;
                        t3 = (t3 + t11);
                        FUN_0c187a88((t2 + t11), t3, t10);
                    } else {
                        t8 = t1;
                        t10 = t4;
                        t11 = t3;
                    }
                    t9 = t8;
                }
                t1 = t9;
                t4 = t10;
                t3 = t11;
                t6 = (t6 + 0x1);
                t4 = (unsigned char)t6;
                t1 = (*(int *)(((*(int *)((ulMind + 0x0))) + 0x8)));
                t7 = *(signed char *)((t1 + 0xC));
                if ((int)t4 >= (int)(unsigned char)t7) {
                    break;
                }
            }
            t5 = (unsigned char)t7;
        }
        t0 = t5;
    }
    return t0;
}

int ReinitDesignerVariables(int ulMind)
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
    register int t11;

    if ((ulMind != 0) && (t0 = *(int *)((ulMind + 0xC)), t0 != 0)) {
        t0 = *(int *)((ulMind + 0xC));
        t1 = *(int *)((t0 + 0x8));
        if ((*(int *)((t0 + 0x4))) == 0) {
            t0 = (*(int *)(((*(int *)(((*(int *)((ulMind + 0x0))) + 0x8))) + 0x0)));
        } else {
            t0 = (*(int *)(((*(int *)((ulMind + 0xC))) + 0x4)));
        }
        t2 = *(int *)(((*(int *)((ulMind + 0x0))) + 0x8));
        t3 = *(signed char *)((t2 + 0xC));
        t4 = (unsigned char)t3;
        if ((int)(unsigned char)t3 > 0) {
            t5 = (unsigned char)t3;
            t3 = t2;
            t2 = 0x0;
            for (;;) {
                t6 = *(int *)(((*(int *)(((*(int *)(((*(int *)((ulMind + 0xC))) + 0x0))) + 0x0))) + 0x4));
                t7 = *(int *)(((t6 + (((unsigned char)t2 << 2) << 2)) + 0x4));
                if ((*(int *)(((t6 + (((unsigned char)t2 << 2) << 2)) + 0xC))) != 0) {
                    t6 = (*(int *)((ulMind + 0xC)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t6 = (*(int *)((t6 + 0x4)));
                    t6 = (t6 + (((unsigned char)t2 << 2) << 2));
                    t6 = (*(int *)((t6 + 0x0)));
                    t5 = (fn_GetDsgVarType(t7));
                    t8 = 0x0;
                    if (t5 == 41) {
                        t9 = (*(int *)((ulMind + 0xC)));
                        t3 = (*(int *)(((*(int *)((ulMind + 0x0))) + 0x8)));
                        t3 = (*(int *)((t3 + 0x0)));
                        t5 = (*(int *)(((*(int *)((t9 + 0x0))) + 0x0)));
                        t9 = (*(int *)((t5 + 0x4)));
                        t9 = (t9 + (((unsigned char)t2 << 2) << 2));
                        t3 = (t3 + (*(int *)((t9 + 0x0))));
                        t5 = (*(signed char *)((t3 + 0x4)));
                        t10 = t9;
                        t11 = t3;
                        t8 = t5;
                    }
                    t9 = t10;
                    t3 = t11;
                    t5 = (fn_ulSizeOfDsgVar(t7, t8));
                    t5 = (FUN_0c187a88((t1 + t6), (t0 + t6), t5));
                } else {
                    t6 = t9;
                }
                t9 = t6;
                t3 = (*(int *)((ulMind + 0x0)));
                t2 = (t2 + 0x1);
                t9 = (*(int *)((t3 + 0x8)));
                t5 = (*(signed char *)((t9 + 0xC)));
                t5 = (unsigned char)t5;
                if ((int)(unsigned char)t2 >= (int)t5) {
                    break;
                }
            }
            t4 = t5;
        }
        t0 = t4;
    }
    return t0;
}

void fn_vInsertDsgvarOneDsgVarInSAI(int p_MyVarAddr, int eDsgVarType, int eFlags)
{
    register int t0;

    if ((unsigned int)eDsgVarType < (unsigned int)0x18) {
        switch ((eDsgVarType << 1)) {
            case 0:
            {
                SAI_fn_bInsertBoolInTable(p_MyVarAddr, 0x1, eFlags);
    return;
            }
            case 2:
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            case 22:
            case 28:
            case 32:
            case 34:
            {
                t0 = fn_ulSizeOfDsgVar(eDsgVarType, 0x0);
                if (t0 != 1) {
                    if (t0 != 2) {
                        if (t0 != 4) {
                            SAI_fn_bInsertArrayInTable(p_MyVarAddr, t0, eFlags);
    return;
                        }
                        SAI_fn_bInsertLongInTable(p_MyVarAddr, eFlags);
    return;
                    }
                    FUN_8c05eb10(p_MyVarAddr, eFlags);
    return;
                }
                SAI_fn_bInsertCharInTable(p_MyVarAddr, eFlags);
    return;
            }
            case 16:
            case 18:
            case 24:
            case 26:
            case 30:
            {
                SAI_fn_bInsertPointerInTable(p_MyVarAddr, eFlags);
    return;
            }
            case 20:
            {
                return;
            }
            default:
            {
                return;
            }
        }
    }
    t0 = fn_ulSizeOfDsgVar(eDsgVarType, 0x0);
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                SAI_fn_bInsertArrayInTable(p_MyVarAddr, t0, eFlags);
    return;
            }
            SAI_fn_bInsertLongInTable(p_MyVarAddr, eFlags);
    return;
        }
        FUN_8c05eb10(p_MyVarAddr, eFlags);
    return;
    }
    SAI_fn_bInsertCharInTable(p_MyVarAddr, eFlags);
}

int AI_fn_vInsertDsgVarInSAI(int p_stMind)
{
    register int t14;
    register int t58;
    register int t16;
    register int t17;
    register int t19;
    register int t26;
    register int t31;
    register int t34;
    register int t57;
    register int t0;
    int t1;
    register int t2;
    register int t68;
    register int t15;
    register int t18;
    register int t20;
    register int t21;
    register int t51;
    register int t52;
    register int t54;
    register int t39;

    if ((p_stMind != 0) && ((t0 = *(int *)((p_stMind + 0xC)), t0 != 0) && (t1 = *(int *)((p_stMind + 0x0)), t2 = *(int *)((t1 + 0x8)), t2 != 0))) {
        t16 = *(int *)(((*(int *)((p_stMind + 0x0))) + 0x8));
        t14 = *(signed char *)((t16 + 0xC));
        t58 = (unsigned char)t14;
        if ((int)(unsigned char)t14 > 0) {
            t17 = p_stMind;
            t19 = 0x0;
            for (;;) {
                t26 = *(short *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((p_stMind + 0xC))) + 0x0))) + 0x0))) + 0x4))) + (((unsigned char)t19 << 2) << 2)) + 0x8));
                if ((unsigned short)t26 != 0) {
                    t17 = (*(int *)((p_stMind + 0xC)));
                    t16 = 0x8C0707E4;
                    t21 = (*(int *)((t17 + 0x8)));
                    t31 = *(int *)(((*(int *)(((*(int *)((t17 + 0x0))) + 0x0))) + 0x4));
                    t20 = (*(int *)(((t31 + (((unsigned char)t19 << 2) << 2)) + 0x4)));
                    t21 = (t21 + (*(int *)(((t31 + (((unsigned char)t19 << 2) << 2)) + 0x0))));
                    t17 = t20;
                    t34 = fn_GetDsgVarType(t17);
                    if (t34 == 41) {
                        t18 = (*(int *)((t21 + 0x0)));
                        t20 = 0x0;
                        if ((int)(unsigned char)(*(signed char *)((t21 + 0x4))) > 0) {
                            for (;;) {
                                if ((*(int *)((t21 + 0x0))) == 11) {
                                    t17 = (unsigned char)t20;
                                    t39 = t17;
                                    t17 = (t17 << 1);
                                    t17 = (t17 + t39);
                                } else {
                                    t17 = (unsigned char)t20;
                                }
                                t39 = t21;
                                t39 = (t39 + 0x8);
                                t17 = (t17 << 2);
                                t17 = (t17 + t39);
                                fn_vInsertDsgvarOneDsgVarInSAI(t17, t18, t26);
                                t20 = (t20 + 0x1);
                                t39 = (unsigned char)t20;
                                if ((int)t39 >= (int)(unsigned char)(*(signed char *)((t21 + 0x4)))) {
                                    break;
                                }
                            }
                        }
                    } else {
                        t17 = t21;
                        fn_vInsertDsgvarOneDsgVarInSAI(t17, t20, t26);
                    }
                } else {
                    t51 = t15;
                    t52 = t16;
                    t54 = t17;
                }
                t15 = t51;
                t16 = t52;
                t17 = t54;
                t19 = (t19 + 0x1);
                t16 = (unsigned char)t19;
                t15 = (*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8)));
                t57 = *(signed char *)((t15 + 0xC));
                if ((int)t16 >= (int)(unsigned char)t57) {
                    break;
                }
            }
            t58 = (unsigned char)t57;
        }
        t68 = t58;
    }
    return t68;
}

int fn_vReinitAIComport(int ulMind)
{
    AI_tdstMind *p_stMind = (AI_tdstMind *)ulMind;
    register int t0;
    register int t2;

    *(unsigned int *)0x8C0C76FC = 0x0;
    if (ulMind != 0) {
        t0 = p_stMind->p_stIntelligence;
        if (t0 != 0) {
            t2 = (fn_vReinitComport(t0));
        }
        t0 = p_stMind->p_stReflex;
        if (t0 != 0) {
            t2 = (fn_vReinitComport(t0));
        }
        p_stMind->dcFields[0] = 0x0;
        p_stMind->dcFields[1] = 0x0;
        p_stMind->dcFields[2] = 0x0;
        p_stMind->dcFields[3] = 0x0;
        t0 = t2;
    }
    return t0;
}

void fn_vReinitAI(int ulMind)
{
    if (ulMind != 0) {
        fn_vReinitAIComport(ulMind);
        ReinitDesignerVariables(ulMind);
    }
}

void fn_vReinitAIWithFlags(int ulMind, int eObjIniType)
{
    if (ulMind != 0) {
        fn_vReinitAIComport(ulMind);
        fn_vReinitDesignerVariablesWithFlags(ulMind, eObjIniType);
    }
}

int fn_p_cSimulateAllocDsgMemBuffer(int p_ptr, int ulSize)
{
    register int t0;

    t0 = *(int *)((p_ptr + 0x0));
    *(unsigned int *)((p_ptr + 0x0)) = (t0 + ulSize);
    FUN_8c0686b8(t0, 0x0, ulSize);
    return t0;
}

int fn_p_stSimulateAllocDsgMem(int p_ptr, int p_p_stDsgVar, int ulSize)
{
    register int t0;

    t0 = *(int *)((p_ptr + 0x0));
    FUN_8c0686b8(t0, 0x0, 0xC);
    *(unsigned int *)((p_ptr + 0x0)) = ((*(int *)((p_ptr + 0x0))) + 0xC);
    *(unsigned int *)((t0 + 0x0)) = p_p_stDsgVar;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = (fn_p_cSimulateAllocDsgMemBuffer(p_ptr, ulSize));
    return t0;
}

int fn_p_stSimulateAllocActionTableEntry(int p_ptr, int ucActionTableNbEntry)
{
    int stk[4];
    register int t2;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = p_ptr;
    *(unsigned char *)(((int)stk + 8)) = ucActionTableNbEntry;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
    t2 = *(signed char *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 12)) = ((unsigned short)(unsigned char)t2 * (unsigned short)0x68);
    FUN_8c0686b8((*(int *)(((int)stk + 0))), 0x0, ((unsigned short)(unsigned char)t2 * (unsigned short)0x68));
    t5 = *(int *)(((int)stk + 4));
    *(unsigned int *)((t5 + 0x0)) = ((*(int *)((t5 + 0x0))) + (*(int *)(((int)stk + 12))));
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stSimulateAllocActionTable(int p_ptr, int ucActionTableNbEntry)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    if ((unsigned char)ucActionTableNbEntry != 0) {
        t1 = *(int *)((p_ptr + 0x0));
        FUN_8c0686b8(t1, 0x0, 0x8);
        *(unsigned int *)((p_ptr + 0x0)) = ((*(int *)((p_ptr + 0x0))) + 0x8);
        *(unsigned char *)((t1 + 0x4)) = ucActionTableNbEntry;
        *(unsigned int *)((t1 + 0x0)) = (fn_p_stSimulateAllocActionTableEntry(p_ptr, ucActionTableNbEntry));
        *(unsigned char *)((t1 + 0x5)) = 0x0;
        *(unsigned char *)((t1 + 0x6)) = 0x0;
        t2 = *(int *)((t1 + 0x0));
        if ((int)(unsigned char)ucActionTableNbEntry > 0) {
            t3 = t2;
            t2 = 0x0;
            for (;;) {
                t2 = (t2 + 0x1);
                ((AI_tdstActionTableEntry *)t3)->bUseDefaultActionReturn = (*(signed char *)0x8C2DD1B1);
                ((AI_tdstActionTableEntry *)t3)->ucNewActionReturn = (*(signed char *)0x8C2DD1B0);
                t3 = (t3 + sizeof(AI_tdstActionTableEntry));
                if ((int)(unsigned char)t2 >= (int)(unsigned char)ucActionTableNbEntry) {
                    break;
                }
            }
        }
        t0 = t1;
    }
    return t0;
}

int fn_p_stSimulateAllocIntelligence(int p_ptr, int p_p_stScriptAI, int ucActionTableNbEntry)
{
    int stk[1];
    register int t10;

    *(unsigned char *)(((int)stk + 0)) = ucActionTableNbEntry;
    t10 = 0x0;
    if ((*(int *)(((*(int *)((p_p_stScriptAI + 0x0))) + 0x4))) != 0) {
        t10 = *(int *)((p_ptr + 0x0));
        FUN_8c0686b8(t10, 0x0, 0x18);
        *(unsigned int *)((p_ptr + 0x0)) = ((*(int *)((p_ptr + 0x0))) + 0x18);
        *(unsigned int *)((t10 + 0x0)) = p_p_stScriptAI;
        *(unsigned int *)((t10 + 0x14)) = (*(int *)(((*(int *)((p_p_stScriptAI + 0x0))) + 0x8)));
        *(unsigned int *)((t10 + 0x10)) = (fn_p_stSimulateAllocActionTable(p_ptr, (*(signed char *)(((int)stk + 0)))));
    }
    return t10;
}

int fn_vSimulateMindAllocationFromAnotherMind(int p_stMindSrc, int p_stMindDst)
{
    int stk[3];
    register int t0;
    register int t5;
    register int t8;
    register int t18;
    register int t34;
    register int t51;
    register int t55;
    register int t88;
    register int t89;
    register int t93;
    register int t94;
    register int t103;
    register int t104;
    register int t110;
    register int t140;
    register int t24;
    int t48;
    register int t49;
    register int t50;
    register int t115;
    register int t116;
    register int t117;

    if (p_stMindSrc == 0) {
    } else {
        if (p_stMindDst == 0) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = (p_stMindDst + 0x24);
            t0 = *(int *)((p_stMindSrc + 0x0));
            *(unsigned int *)((p_stMindDst + 0x0)) = t0;
            if ((*(int *)((t0 + 0x0))) != 0) {
                t24 = fn_p_stSimulateAllocIntelligence(((int)stk + 0), t0, (*(signed char *)(((*(int *)((t0 + 0x0))) + 0xC))));
                *(unsigned int *)((p_stMindDst + 0x4)) = t24;
                t5 = *(int *)((p_stMindSrc + 0x4));
                if (t5 != 0) {
                    *(unsigned int *)(((*(int *)((p_stMindDst + 0x4))) + 0x14)) = (*(int *)((t5 + 0x14)));
                    t8 = *(int *)((p_stMindSrc + 0x4));
                    if (t8 != 0) {
                        *(unsigned int *)(((*(int *)((p_stMindDst + 0x4))) + 0x14)) = (*(int *)((t8 + 0x14)));
                    }
                }
            } else {
                *(unsigned int *)((p_stMindDst + 0x4)) = 0x0;
                t18 = *(int *)((p_stMindSrc + 0x4));
                if (t18 != 0) {
                    *(unsigned int *)(((*(int *)((p_stMindDst + 0x4))) + 0x14)) = (*(int *)((t18 + 0x14)));
                }
            }
            if ((*(int *)(((t0 + 0x4) + 0x0))) != 0) {
                t140 = fn_p_stSimulateAllocIntelligence(((int)stk + 0), (t0 + 0x4), (*(signed char *)(((*(int *)(((t0 + 0x4) + 0x0))) + 0xC))));
                *(unsigned int *)((p_stMindDst + 0x8)) = t140;
                t34 = *(int *)((p_stMindSrc + 0x8));
                if (t34 != 0) {
                    *(unsigned int *)(((*(int *)((p_stMindDst + 0x8))) + 0x14)) = (*(int *)((t34 + 0x14)));
                }
            } else {
                *(unsigned int *)((p_stMindDst + 0x8)) = 0x0;
                t140 = t24;
            }
            *(unsigned int *)((p_stMindDst + 0xC)) = 0x0;
            if (((*(int *)(((*(int *)((p_stMindDst + 0x0))) + 0x8))) != 0) && (t48 = *(int *)((p_stMindDst + 0x0)), t49 = *(int *)((t48 + 0x8)), t50 = *(int *)((t49 + 0x8)), t50 != 0)) {
                t51 = *(int *)((p_stMindDst + 0x0));
                *(unsigned int *)(((int)stk + 4)) = t51;
                t55 = fn_p_stSimulateAllocDsgMem(((int)stk + 0), ((*(int *)(((int)stk + 4))) + 0x8), (*(int *)(((*(int *)((t51 + 0x8))) + 0x8))));
                *(unsigned int *)((p_stMindDst + 0xC)) = t55;
                t140 = *(int *)(((*(int *)(((*(int *)((p_stMindSrc + 0xC))) + 0x0))) + 0x0));
                *(unsigned int *)(((*(int *)((t55 + 0x0))) + 0x0)) = t140;
                if ((*(int *)(((*(int *)((p_stMindSrc + 0xC))) + 0x4))) != 0) {
                    *(unsigned int *)((((*(int *)((p_stMindDst + 0xC))) + 0x4) + 0x0)) = (fn_p_cSimulateAllocDsgMemBuffer(((int)stk + 0), (*(int *)(((*(int *)(((*(int *)((p_stMindDst + 0x0))) + 0x8))) + 0x8)))));
                    t140 = (FUN_0c187a88((*(int *)(((*(int *)((p_stMindDst + 0xC))) + 0x4))), (*(int *)(((*(int *)((p_stMindSrc + 0xC))) + 0x4))), (*(int *)(((*(int *)(((*(int *)((p_stMindDst + 0x0))) + 0x8))) + 0x8)))));
                }
            }
            t88 = *(int *)((p_stMindDst + 0x4));
            if (t88 != 0) {
                t89 = *(int *)((t88 + 0x14));
                *(unsigned int *)((t88 + 0x8)) = t89;
                *(unsigned int *)((t88 + 0xC)) = t89;
            }
            t93 = *(int *)((p_stMindDst + 0x8));
            if (t93 != 0) {
                t94 = *(int *)((t93 + 0x14));
                *(unsigned int *)((t93 + 0x8)) = t94;
                *(unsigned int *)((t93 + 0xC)) = t94;
            }
            if ((*(int *)((p_stMindDst + 0xC))) != 0) {
                if ((*(int *)(((*(int *)((p_stMindDst + 0xC))) + 0x4))) == 0) {
                    t103 = *(int *)((p_stMindDst + 0x0));
                    *(unsigned int *)(((int)stk + 8)) = t103;
                    t104 = *(int *)((t103 + 0x8));
                    *(unsigned int *)(((int)stk + 4)) = t104;
                    t115 = (*(int *)((p_stMindDst + 0xC)));
                    t116 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
                    t117 = (*(int *)((t104 + 0x8)));
                } else {
                    t110 = *(int *)((p_stMindDst + 0xC));
                    t117 = *(int *)(((*(int *)(((*(int *)((p_stMindDst + 0x0))) + 0x8))) + 0x8));
                    *(unsigned int *)(((int)stk + 4)) = t110;
                    t115 = (*(int *)(((int)stk + 4)));
                    t116 = (*(int *)((t110 + 0x4)));
                }
                t140 = (FUN_0c187a88((*(int *)((t115 + 0x8))), t116, t117));
            }
            *(unsigned int *)((p_stMindDst + 0x14)) = 0x0;
            *(unsigned int *)((p_stMindDst + 0x18)) = 0x0;
            *(unsigned int *)((p_stMindDst + 0x1C)) = 0x0;
            *(unsigned int *)((p_stMindDst + 0x20)) = 0x0;
        }
    }
    return t140;
}

int fn_ulGetMindCloneSize(int p_stMind)
{
    int t0;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    t3 = 0x0;
    if (p_stMind != 0) {
        t3 = *(int *)((p_stMind + 0x4));
        t5 = sizeof(AI_tdstMind);
        if (t3 != 0) {
            t5 = (0x44 + ((unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t3 + 0x10))) + 0x4))) * (unsigned short)sizeof(AI_tdstActionTableEntry)));
        }
        t3 = *(int *)((p_stMind + 0x8));
        t6 = t5;
        if (t3 != 0) {
            t6 = ((t5 + 0x20) + ((unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t3 + 0x10))) + 0x4))) * (unsigned short)sizeof(AI_tdstActionTableEntry)));
        }
        t3 = t6;
        if (((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) != 0) && (t0 = *(int *)((p_stMind + 0x0)), t3 = *(int *)((t0 + 0x8)), t2 = *(int *)((t3 + 0x8)), t2 != 0)) {
            t0 = *(int *)(((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) + 0x8));
            t3 = ((t6 + 0xC) + t0);
            if ((*(int *)(((*(int *)((p_stMind + 0xC))) + 0x4))) != 0) {
                t3 = (((t6 + 0xC) + t0) + (*(int *)(((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) + 0x8))));
            }
        }
    }
    return t3;
}

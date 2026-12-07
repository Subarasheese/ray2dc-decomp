#include "AI/AI_types.h"

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };

int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);

int fn_ucIsRuleInActionTable(int p_stIntelligence, int ucNumRule)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;

    t3 = *(int *)((p_stIntelligence + 0x10));
    t4 = *(signed char *)((t3 + 0x4));
    if (((*(signed char *)((t3 + 0x5))) != 0) && (t0 = *(int *)((p_stIntelligence + 0x10)), t1 = *(int *)((t0 + 0x0)), (int)(unsigned char)t4 > 0)) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if (((*(signed char *)((t0 + 0x64))) != 0) && (t2 = *(signed char *)((t0 + 0x65)), (unsigned char)t2 == (unsigned char)ucNumRule)) {
                break;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x68);
            if ((int)(unsigned char)t1 >= (int)(unsigned char)t4) {
                return t4;
            }
        }
        return t1;
    }
    return t4;
}

int fn_vInitActionTableEntry(int p_stIntelligence, int ucNEntry, int ucNumRule,
                            int p_stNode, int bfUsed)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    AI_tdstActionTableEntry *p_stEntry =
        (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry + (unsigned char)ucNEntry;

    p_stEntry->bUseDefaultActionReturn = *(unsigned char *)0x8C2DD1B1;
    p_stEntry->ucNewActionReturn = *(unsigned char *)0x8C2DD1B0;
    p_stEntry->bUsed = bfUsed;
    p_stEntry->p_stNode = p_stNode;
    p_stEntry->ucNumRule = ucNumRule;
    return FUN_8c0686b8((int)p_stEntry->a_ucActionParamBlob, 0,
                        sizeof(p_stEntry->a_ucActionParamBlob));
}

int fn_vUseCurrentActionTableEntry(int p_stIntelligence, int ucNRule, int p_stNode)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    unsigned char ucCurrentEntry = p_stActionTable->ucCurrentEntry;
    AI_tdstActionTableEntry *p_stEntry = (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry + ucCurrentEntry;
    int result = (signed char)p_stEntry->bUsed;

    if (!result) {
        fn_vInitActionTableEntry(p_stIntelligence, (signed char)ucCurrentEntry,
                                (signed char)ucNRule, p_stNode, 1);
        p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
        result = (signed char)p_stActionTable->ucNbEntriesUsed + 1;
        p_stActionTable->ucNbEntriesUsed = result;
    }
    return result;
}

int fn_vUnuseCurrentActionTableEntry(int p_stIntelligence)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((p_stIntelligence + 0x10));
    t1 = *(signed char *)((t0 + 0x6));
    t2 = *(signed char *)(((((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))) + 0x64));
    t0 = t2;
    if (t2 != 0) {
        fn_vInitActionTableEntry(p_stIntelligence, t1, 0x0, 0x0, 0x0);
        t1 = *(int *)((p_stIntelligence + 0x10));
        t2 = *(signed char *)((t1 + 0x5));
        *(unsigned char *)((t1 + 0x5)) = (t2 - 1);
        t0 = (t2 - 1);
    }
    return t0;
}

int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int p_stIntelligence, int ucNumRule)
{
    int stk[2];
    register int t1;
    register int t37;
    register int t30;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t25;
    register int t27;
    register int t28;
    register int t19;
    register int t7;

    *(unsigned char *)(((int)stk + 4)) = ucNumRule;
    t8 = *(int *)((p_stIntelligence + 0x10));
    t1 = *(signed char *)((t8 + 0x4));
    t30 = *(signed char *)((t8 + 0x5));
    t37 = t30;
    if (t30 != 0) {
        t11 = *(int *)(((*(int *)((p_stIntelligence + 0x10))) + 0x0));
        if ((int)(unsigned char)t1 > 0) {
            t9 = t1;
            t10 = 0x0;
            for (;;) {
                t25 = 0x64;
                t27 = t8;
                t28 = t9;
                if ((*(signed char *)((t11 + 0x64))) != 0) {
                    t7 = (*(signed char *)((t11 + 0x65)));
                    t25 = 0x65;
                    if ((unsigned int)t7 > (unsigned int)(*(signed char *)(((int)stk + 4)))) {
                        t9 = t10;
                        *(int *)((int)stk + 0) = 0x0;
                        t8 = p_stIntelligence;
                        fn_vInitActionTableEntry(t8, t9, 0x0, 0x0, 0x0);
                        t7 = (*(int *)((p_stIntelligence + 0x10)));
                        t19 = *(signed char *)((t7 + 0x5));
                        *(unsigned char *)((t7 + 0x5)) = (t19 - 1);
                        t25 = (t19 - 1);
                    } else {
                        t27 = t8;
                        t28 = t9;
                    }
                }
                t10 = (t10 + 0x1);
                t8 = t27;
                t9 = t28;
                t7 = (unsigned char)t10;
                t11 = (t11 + 0x68);
                if ((int)t7 >= (int)(unsigned char)t1) {
                    break;
                }
            }
            t30 = t25;
        }
        t37 = t30;
    }
    return t37;
}

int fn_vUnuseAllRulesFromSchedule(int p_stIntelligence)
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

    t2 = *(signed char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x5));
    t3 = t2;
    if (t2 != 0) {
        t2 = *(int *)((p_stIntelligence + 0x10));
        t4 = *(signed char *)((t2 + 0x4));
        t5 = *(int *)((t2 + 0x0));
        t6 = t4;
        if ((int)(unsigned char)t4 > 0) {
            t7 = t2;
            t2 = 0x0;
            t8 = t5;
            t5 = t4;
            for (;;) {
                if (((*(signed char *)((t8 + 0x64))) != 0) && (t0 = *(signed char *)((t8 + 0x65)), t0 == 0)) {
                    t7 = p_stIntelligence;
                    fn_vInitActionTableEntry(t7, t2, 0x0, 0x0, 0x0);
                    t5 = (t5 - 1);
                } else {
                    t4 = t1;
                    t9 = t7;
                }
                t2 = (t2 + 0x1);
                t1 = t4;
                t7 = t9;
                t1 = (unsigned char)t2;
                t8 = (t8 + 0x68);
                if ((int)t1 >= (int)(unsigned char)t5) {
                    break;
                }
            }
            t6 = t5;
        }
        *(unsigned char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x5)) = t6;
        t3 = t6;
    }
    return t3;
}

int fn_p_stGetTableAction(int p_stIntelligence, int ucNEntry)
{
    (((struct o1_uchar *)0x8C2DD1B0)->v) = (*(signed char *)((((*(int *)(((*(int *)((p_stIntelligence + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)ucNEntry * (unsigned short)0x68)) + 0x66)));
    (((struct o0_uchar *)0x8C2DD1B0)->v) = (*(signed char *)((((*(int *)(((*(int *)((p_stIntelligence + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)ucNEntry * (unsigned short)0x68)) + 0x67)));
    return ((((struct o60_int *)(((*(int *)(((*(int *)((p_stIntelligence + 0x10))) + 0x0))) + ((unsigned short)(unsigned char)ucNEntry * (unsigned short)0x68))))->v));
}

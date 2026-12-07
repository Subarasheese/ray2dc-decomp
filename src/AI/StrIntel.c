#include "AI/AI_types.h"

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int fn_p_stSwapNextParameter(int a4);
int fn_vInitActionTable(int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int a4, int a5);

int fn_ucIsRuleAndNodeInActionTable(int p_stIntelligence, int ucNumRule, int p_stNode)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    unsigned char ucNbEntries = p_stActionTable->ucNbEntries;

    if (p_stActionTable->ucNbEntriesUsed) {
        AI_tdstActionTableEntry *p_stEntry = (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry;
        unsigned char ucCurrentEntry;

        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ++ucCurrentEntry, ++p_stEntry) {
            if (p_stEntry->bUsed && p_stEntry->ucNumRule == (unsigned char)ucNumRule &&
                p_stEntry->p_stNode == (unsigned int)p_stNode) {
                return ucCurrentEntry;
            }
        }
    }
    return (signed char)ucNbEntries;
}

int fn_ucFindPlaceInActionTable(int p_stIntelligence)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    unsigned char ucNbEntries = p_stActionTable->ucNbEntries;

    if (p_stActionTable->ucNbEntriesUsed < ucNbEntries) {
        AI_tdstActionTableEntry *p_stEntry = (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry;
        unsigned char ucCurrentEntry;

        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ++ucCurrentEntry, ++p_stEntry) {
            if (!p_stEntry->bUsed) {
                return ucCurrentEntry;
            }
        }
    }
    return (signed char)ucNbEntries;
}

int fn_vInitActionTable(int p_stIntelligence)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    register int t3;
    register int t6;
    register int t4;
    register int t5;

    p_stActionTable->ucNbEntriesUsed = 0x0;
    p_stActionTable->ucCurrentEntry = 0x0;
    t3 = (signed char)p_stActionTable->ucNbEntries;
    t6 = t3;
    if ((int)(unsigned char)t3 > 0) {
        t4 = 0x0;
        for (;;) {
            t5 = fn_vInitActionTableEntry(p_stIntelligence, t4, 0x0, 0x0, 0x0);
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)t3) {
                break;
            }
        }
        t6 = t5;
    }
    return t6;
}

int fn_p_stSwapNextParameter(int p_stTree)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)((p_stTree + 0xA));
    t12 = (p_stTree + 0xC);
    if ((int)(*(signed char *)(((p_stTree + 0xC) + 0xA))) >= (int)(signed char)t0) {
        t10 = (p_stTree + 0xC);
        if ((unsigned char)(*(signed char *)(((p_stTree + 0xC) + 0xB))) != 8) {
            t4 = (p_stTree + 0xC);
            for (;;) {
                t4 = (t4 + 0xC);
                if ((int)(*(signed char *)((t4 + 0xA))) >= (int)(signed char)t0) {
                    if ((unsigned char)(*(signed char *)((t4 + 0xB))) == 8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t10 = t4;
        }
        t12 = t10;
    }
    return t12;
}

int fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, int szMsg)
{
    int stk[8];
    register int t1;

    *(unsigned short *)(((int)stk + 24)) = FatalErrorNum;
    *(unsigned int *)(((int)stk + 28)) = szMsg;
    *(int *)((int)stk + 20) = 0x25;
    *(int *)((int)stk + 16) = 0x8C0BC8A0;
    t1 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 12) = t1;
    *(int *)((int)stk + 8) = 0xFF;
    *(int *)((int)stk + 4) = 0xFF;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    return (ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0C7A04), 0x0, (*(short *)(((int)stk + 24))), 0xFFFFFFFF, 0xFF, 0xFF, t1, 0x8C0BC8A0, 0x25));
}

int fn_vReinitComport(int ulIntelligence)
{
    AI_tdstIntelligence *p_stIntelligence = (AI_tdstIntelligence *)ulIntelligence;
    int result = fn_ucChangeComportIntell(ulIntelligence, p_stIntelligence->ulNoComportInit);

    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
    return result;
}

int fn_ucChangeComportIntell(int ulIntelligence, int ulComport)
{
    AI_tdstIntelligence *p_stIntelligence = (AI_tdstIntelligence *)ulIntelligence;
    AI_tdstComport *p_stComport = (AI_tdstComport *)ulComport;
    unsigned int p_stSchedule;

    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
    p_stIntelligence->p_stCurrentComport = ulComport;
    fn_vInitActionTable(ulIntelligence);

    p_stSchedule = p_stComport->p_stSchedule;
    p_stIntelligence->p_stCurrentSchedule = p_stSchedule ? *(unsigned int *)p_stSchedule : 0;
    return 1;
}

#include "AI/AI_types.h"

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };

int FUN_8c05e6ea(int, int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c072fcc(int);
int FUN_8c073060(int, int, int, int);
int FUN_8c09d424(int);
int FUN_8c09dcc0(int, int, int);
int fn_p_stGetTableAction(int, int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int fn_ucFindPlaceInActionTable(int);
int fn_ucGetActionReturn(int, int, int);
int fn_ucIntelligenceRulesEngine(int, int);
int fn_ucIntelligenceScheduleEngine(int, int);
int fn_ucIsRuleAndNodeInActionTable(int, int, int);
int fn_ucIsRuleInActionTable(int, int);
int fn_ucIsThereAnotherCommand(int p_stTree, int ucDepth);
int fn_vComputeScheduleInterrupt(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int fn_vUnuseAllRulesFromSchedule(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_vUnuseCurrentActionTableEntry(int);
int fn_vUseCurrentActionTableEntry(int, int, int);

int fn_p_stEvalMacro(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)0x8C0C7C8C;
    t1 = *(int *)((p_stTree + 0x0));
    *(unsigned int *)0x8C0C7C8C = p_stTree;
    (((struct o0_uchar *)0x8C0C7C89)->v) = ((*(signed char *)0x8C0C7C89) + 0x1);
    t2 = fn_ucIsRuleInActionTable((*(int *)0x8C2DD1D4), (*(signed char *)0x8C2DD1D8));
    if ((int)(unsigned char)t2 >= (int)(unsigned char)(*(signed char *)(((*(int *)(((*(int *)0x8C2DD1D4) + 0x10))) + 0x4)))) {
        *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)(((*(int *)((t1 + 0x0))) + 0x0)));
    } else {
        t3 = fn_p_stGetTableAction((*(int *)0x8C2DD1D4), t2);
        if (t3 != (*(int *)0x8C0C7C8C)) {
            *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)(((*(int *)((t1 + 0x0))) + 0x0)));
        }
    }
    fn_p_stIntelligenceEvalTreeEngine(p_SuperObjPerso, (*(int *)(((*(int *)((t1 + 0x4))) + 0x0))), p_stValue);
    t2 = *(int *)((p_stValue + 0x0));
    (((struct o0_uchar *)0x8C0C7C89)->v) = ((*(signed char *)0x8C0C7C89) - 1);
    if ((0x10 & (unsigned char)t2) == 16) {
        *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)(((*(int *)((t1 + 0x0))) + 0x0)));
        *(unsigned int *)((p_stValue + 0x0)) = 0x0;
        *(unsigned int *)((p_stValue + 0xC)) = 0x14;
        *(unsigned int *)0x8C0C7C8C = t0;
        t3 = (p_stTree + 0xC);
    } else {
        if ((0x8 & (unsigned char)t2) == 8) {
            *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)(((*(int *)((t1 + 0x0))) + 0x0)));
            *(unsigned int *)0x8C0C7C8C = t0;
            t2 = (p_stTree + 0xC);
        } else {
            t4 = fn_ucIsRuleInActionTable((*(int *)0x8C2DD1D4), (*(signed char *)0x8C2DD1D8));
            if ((int)(unsigned char)t4 < (int)(unsigned char)(*(signed char *)(((*(int *)(((*(int *)0x8C2DD1D4) + 0x10))) + 0x4)))) {
                t5 = fn_p_stGetTableAction((*(int *)0x8C2DD1D4), t4);
                if ((unsigned char)(*(signed char *)((t5 + 0xB))) != 39) {
                    *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = t5;
                    fn_vUnuseCurrentActionTableEntry((*(int *)0x8C2DD1D4));
                    fn_vUseCurrentActionTableEntry((*(int *)0x8C2DD1D4), (*(signed char *)0x8C2DD1D8), (*(int *)0x8C0C7C8C));
                }
                *(unsigned int *)0x8C0C7C8C = t0;
            }
            t2 = p_stTree;
        }
        t3 = t2;
    }
    return t3;
}

int fn_p_stEvalColor(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x27;
    return (p_stTree + 0xC);
}

int fn_p_stEvalModelRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x28;
    return (p_stTree + 0xC);
}

int fn_p_stEvalField(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t1;

    t1 = FUN_8c09dcc0((*(int *)((p_stTree + 0x0))), p_SuperObjPerso, p_stValue);
    if ((unsigned char)t1 == 0) {
        fn_vOnAIErm_M_UpdateLastError(0xA, 0x0);
    }
    return (p_stTree + 0xC);
}

int fn_p_stEvalDsgVarRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    FUN_8c07275c((*(int *)((p_stTree + 0x0))), 0x0, (*(int *)(((*(int *)(((*(int *)((p_SuperObjPerso + 0x4))) + 0xC))) + 0x0))), p_stValue);
    return (p_stTree + 0xC);
}

int fn_p_stEvalConstant(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x6;
    return (p_stTree + 0xC);
}

int fn_p_stEvalButton(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x19;
    return (p_stTree + 0xC);
}

int fn_p_stEvalSuperObjectRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x1E;
    return (p_stTree + 0xC);
}

int fn_p_stEvalObjectTableRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x1D;
    return (p_stTree + 0xC);
}

int fn_p_stEvalPersoRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0xB;
    return (p_stTree + 0xC);
}

int fn_p_stEvalActionRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x18;
    return (p_stTree + 0xC);
}

int fn_p_stEvalReal(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(float *)((p_stValue + 0x0)) = (*(float *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
    return (p_stTree + 0xC);
}

int fn_p_stEvalVector(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    t0 = ((int (*)(int, int, int, int))((*(int *)(((a5 + 0xC) + 0x4)))))(a4, (a5 + 0xC), a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u0 = (*(float *)((a6 + 0x0)));
    } else {
        u0 = (float)(*(int *)((a6 + 0x0)));
    }
    t1 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u1 = (*(float *)((a6 + 0x0)));
    } else {
        u1 = (float)(*(int *)((a6 + 0x0)));
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u2 = (*(float *)((a6 + 0x0)));
    } else {
        u2 = (float)(*(int *)((a6 + 0x0)));
    }
    *(float *)((a6 + 0x0)) = u0;
    (((struct o4_float *)(a6))->v) = u1;
    (((struct o8_float *)(a6))->v) = u2;
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return t0;
}

int fn_p_stEvalConstantVector(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    FUN_8c05e6ea(p_stValue, (*(int *)((p_stTree + 0x0))));
    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
    return (p_stTree + 0xC);
}

int fn_p_stEvalWayPointRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0xA;
    return (p_stTree + 0xC);
}

int fn_p_stEvalModuleRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x16;
    return (p_stTree + 0xC);
}

int fn_p_stEvalDsgVarId(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x17;
    return (p_stTree + 0xC);
}

int fn_p_stEvalMask(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (unsigned short)(*(short *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x1A;
    return (p_stTree + 0xC);
}

int fn_p_stEvalString(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x9;
    return (p_stTree + 0xC);
}

int fn_p_stEvalSoundEventRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x21;
    return (p_stTree + 0xC);
}

int fn_p_stEvalFamilyRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x20;
    return (p_stTree + 0xC);
}

int fn_p_stEvalEndOfTree(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = 0x10;
    *(unsigned int *)((p_stValue + 0xC)) = 0x14;
    return p_stTree;
}

int fn_p_stEvalComportRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x22;
    return (p_stTree + 0xC);
}

int fn_p_stEvalTextRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x24;
    return (p_stTree + 0xC);
}

int fn_p_stEvalGameMaterialRef(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x26;
    return (p_stTree + 0xC);
}

int fn_p_stEvalLight(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x2A;
    return (p_stTree + 0xC);
}

int fn_p_stEvalCaps(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x2B;
    return (p_stTree + 0xC);
}

int fn_p_stEvalGraph(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    *(unsigned int *)((p_stValue + 0x0)) = (*(int *)((p_stTree + 0x0)));
    *(unsigned int *)((p_stValue + 0xC)) = 0x2C;
    return (p_stTree + 0xC);
}

int fn_p_stEvalKeyWord(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t0;
    register int t1;

    t0 = *(int *)((p_stTree + 0x0));
    t1 = *(int *)((((t0 << 2) + 0x8C0C9618) + 0x0));
    return ((int (*)(int, int, int, int))(t1))(p_SuperObjPerso, (p_stTree + 0xC), p_stValue, ((t0 << 2) + 0x8C0C9618));
}

int fn_p_stEvalCondition(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[4];
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t2 = *(int *)((((((*(int *)((p_stTree + 0x0))) << 2) << 1) + 0x8C0C96A8) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t2;
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t2))(p_SuperObjPerso, (p_stTree + 0xC), ((int)stk + 0), 0x8C0C96A8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((int)stk + 4));
    t6 = 0x0;
    if ((*(int *)(((int)stk + 0))) != 0) {
        t6 = 0x1;
    }
    *(unsigned int *)((t5 + 0x0)) = t6;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return t3;
}

int fn_p_stEvalFunction(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t0;
    register int t2;

    t0 = *(int *)((p_stTree + 0x0));
    t2 = *(int *)(((((t0 << 2) << 1) + 0x8C0C9BE8) + 0x0));
    return ((int (*)(int, int, int, int))(t2))(p_SuperObjPerso, (p_stTree + 0xC), p_stValue, (((t0 << 2) << 1) + 0x8C0C9BE8));
}

int fn_p_stEvalOperator(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    register int t0;
    register int t1;

    t0 = *(int *)((p_stTree + 0x0));
    t1 = *(int *)((((t0 << 2) + 0x8C0CB838) + 0x0));
    return ((int (*)(int, int, int, int))(t1))(p_SuperObjPerso, (p_stTree + 0xC), p_stValue, ((t0 << 2) + 0x8C0CB838));
}

void fn_vSetProcedureActionReturn(int ucActionReturn)
{
    *(unsigned char *)0x8C0C7D34 = ucActionReturn;
}

int fn_p_stEvalProcedure(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;

    t2 = *(int *)((((((*(int *)((a5 + 0x0))) << 2) << 1) + 0x8C0CA768) + 0x0));
    *(unsigned char *)0x8C0C7D34 = 0x0;
    t3 = ((int (*)(int, int, int, int))(t2))(a4, (a5 + 0xC), 0x8C0CA768, a7);
    *(unsigned int *)((a6 + 0x0)) = ((unsigned char)(*(signed char *)0x8C0C7D34) & 0xFFFFFFFB);
    *(unsigned int *)((a6 + 0xC)) = 0x14;
    return t3;
}

int fn_p_stEvalMetaAction(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a5;
    if ((*(signed char *)0x8C0C7C89) != 0) {
        t0 = (*(int *)0x8C0C7C8C);
    }
    t1 = (((struct o0_int *)0x8C2DD1D4)->v);
    t2 = *(int *)((t1 + 0x10));
    t3 = fn_ucIsRuleAndNodeInActionTable(t1, (*(signed char *)0x8C2DD1D8), t0);
    *(unsigned char *)(((t2 + 0x6) + 0x0)) = t3;
    if ((int)(unsigned char)t3 < (int)(unsigned char)(*(signed char *)(((*(int *)((((((struct o0_int *)0x8C2DD1D4)->v)) + 0x10))) + 0x4)))) {
        t0 = *(int *)((a5 + 0x0));
        if ((*(short *)((a5 + 0x8))) != 0) {
            t1 = *(short *)((a5 + 0x8));
            t2 = (a5 + ((((unsigned short)t1 << 1) + (unsigned short)t1) << 2));
        } else {
            t1 = FUN_8c072fcc((a5 + 0xC));
            *(unsigned short *)((a5 + 0x8)) = ((int)((int)(t1 - a5) / (int)0xC));
            t2 = t1;
        }
        t1 = FUN_8c09d424(t0);
        *(unsigned int *)((a6 + 0x0)) = (unsigned char)(((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
        *(unsigned int *)((a6 + 0xC)) = 0x14;
        (((struct o5_uchar *)0x8C2DD1D4)->v) = 0x1;
        return t2;
    }
    fn_vUnuseAllRulesWhichHaveGreaterNumRule(((((struct o0_int *)0x8C2DD1D4)->v)), (*(signed char *)0x8C2DD1D8));
    t0 = (((struct o0_int *)0x8C2DD1D4)->v);
    t1 = *(int *)((t0 + 0x10));
    t2 = fn_ucFindPlaceInActionTable(t0);
    *(unsigned char *)(((t1 + 0x6) + 0x0)) = t2;
    if ((int)(unsigned char)t2 < (int)(unsigned char)(*(signed char *)(((*(int *)((((((struct o0_int *)0x8C2DD1D4)->v)) + 0x10))) + 0x4)))) {
        fn_vUseCurrentActionTableEntry(((((struct o0_int *)0x8C2DD1D4)->v)), (*(signed char *)0x8C2DD1D8), a5);
        t0 = *(int *)((a5 + 0x0));
        (((struct o5_uchar *)0x8C2DD1D4)->v) = 0x1;
        return FUN_8c073060(a4, (a5 + 0xC), t0, a6);
    }
    fn_vOnAIErm_M_UpdateLastError(0x18, 0x0);
    *(unsigned int *)((a6 + 0x0)) = 0x0;
    *(unsigned int *)((a6 + 0xC)) = 0x14;
    return 0x0;
}

int fn_ucIsThereAnotherCommand(int p_stTree, int ucDepth)
{
    const AI_tdstNodeInterpret *node = (const AI_tdstNodeInterpret *)p_stTree;
    return node->ucDepth == (unsigned char)ucDepth;
}

int fn_ucGetActionReturn(int p_stValue, int p_stTree, int ucDepth)
{
    int stk[2];
    register int t1;
    register int t33;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = p_stTree;
    *(unsigned char *)(((int)stk + 0)) = ucDepth;
    t1 = *(int *)((p_stValue + 0x0));
    t33 = t1;
    if (((unsigned char)(*(signed char *)0x8C2DD1B0) & 0x20) != 32) {
        if ((*(signed char *)0x8C2DD1B1) == 0) {
            if (((unsigned char)t1 & 0x4) == 4) {
                t6 = fn_ucIsThereAnotherCommand((*(int *)(((int)stk + 4))), (*(signed char *)(((int)stk + 0))));
                t33 = t1;
                if ((unsigned char)t6 == 0) {
                    t33 = ((t1 & 0x1C) | (*(signed char *)0x8C2DD1B0));
                }
            } else {
                t33 = ((t1 & 0x1C) | (*(signed char *)0x8C2DD1B0));
            }
            (((struct o0_uchar *)0x8C2DD1B0)->v) = 0x20;
            (((struct o1_uchar *)0x8C2DD1B0)->v) = 0x1;
        } else {
            (((struct o1_uchar *)0x8C2DD1B0)->v) = 0x0;
            t33 = t1;
        }
    }
    return t33;
}

int fn_p_stIntelligenceEvalTreeEngine(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t6;
    register int t11;

    *(unsigned int *)(((int)stk + 4)) = p_SuperObjPerso;
    t0 = p_stTree;
    for (;;) {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((t0 + 0xA)));
        t5 = *(signed char *)(((int)stk + 0));
        t0 = ((int (*)(int, int, int))(*(int *)(t0 + 4)))(p_SuperObjPerso, t0, p_stValue);
        t6 = fn_ucGetActionReturn(p_stValue, t0, t5);
        if (((0x10 & (unsigned char)t6) != 16) && ((0x8 & (unsigned char)t6) != 8)) {
            if ((0x4 & (unsigned char)t6) == 4) {
                fn_vUnuseCurrentActionTableEntry((*(int *)0x8C2DD1D4));
            }
            t11 = *(int *)0x8C2DD1D4;
            if ((0x1 & (unsigned char)t6) == 1) {
                fn_vUnuseAllRulesWhichHaveGreaterNumRule(t11, (*(signed char *)0x8C2DD1D8));
                *(unsigned int *)((p_stValue + 0x0)) = (unsigned char)t6;
            } else {
                if ((unsigned char)(*(signed char *)((t0 + 0xB))) == 8) {
                    *(unsigned int *)((p_stValue + 0x0)) = 0x10;
                } else {
                    if ((0x2 & (unsigned char)t6) != 2) {
                        if ((*(signed char *)0x8C0C7C88) != 0) {
                            *(unsigned int *)((t11 + 0x4)) = t0;
                        }
                        continue;
                    }
                    *(unsigned int *)((p_stValue + 0x0)) = (unsigned char)t6;
                }
            }
            *(unsigned int *)((p_stValue + 0xC)) = 0x14;
            return t0;
        }
        break;
    }
    *(unsigned int *)((p_stValue + 0x0)) = (unsigned char)t6;
    *(unsigned int *)((p_stValue + 0xC)) = 0x14;
    return t0;
}

int fn_ucIntelligenceRulesEngine(int p_SuperObjPerso, int p_stIntelligence)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t8;
    register int t18;
    register int t19;
    register int t20;
    register int t24;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = p_SuperObjPerso;
    (((struct o0_uint *)0x8C2DD1D4)->v) = p_stIntelligence;
    for (;;) {
        *(unsigned char *)0x8C0C7C88 = 0x0;
        t0 = *(int *)((p_stIntelligence + 0x8));
        t1 = *(signed char *)((t0 + 0xC));
        *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x4)));
        *(unsigned char *)(((int)stk + 0)) = 0x0;
        t5 = *(int *)((t0 + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (signed char)(t1 - 1);
        if ((int)(signed char)(t1 - 1) >= 0) {
            t6 = 0x1;
            for (;;) {
                (((struct o4_uchar *)0x8C2DD1D4)->v) = t6;
                t8 = fn_ucIsRuleInActionTable(p_stIntelligence, (*(signed char *)0x8C2DD1D8));
                if ((int)(unsigned char)t8 < (int)(unsigned char)(*(signed char *)(((int)stk + 12)))) {
                    t14 = (fn_p_stGetTableAction(p_stIntelligence, t8));
                } else {
                    t14 = (*(int *)((t5 + 0x0)));
                }
                fn_p_stIntelligenceEvalTreeEngine((*(int *)(((int)stk + 8))), t14, (((int)stk + 0) + 0x10));
                t18 = *(int *)(((int)stk + 16));
                if (((unsigned char)t18 & 0x1) == 1) {
                    break;
                }
                if ((0x8 & (unsigned char)t18) == 8) {
                    (((struct o5_uchar *)0x8C2DD1D4)->v) = 0x0;
                    t6 = 0x1;
                    t19 = *(int *)((p_stIntelligence + 0x8));
                    t20 = *(signed char *)((t19 + 0xC));
                    *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x4)));
                    *(unsigned char *)(((int)stk + 0)) = 0x0;
                    t5 = (*(int *)((t19 + 0x0)));
                    *(unsigned int *)(((int)stk + 4)) = (signed char)(t20 - 1);
                    if ((int)(signed char)(t20 - 1) >= 0) continue;
                    return 0x0;
                }
                if ((0x10 & (unsigned char)t18) == 16) {
                    t24 = *(signed char *)(((int)stk + 0));
                    t5 = (t5 + 0x4);
                    *(unsigned char *)(((int)stk + 0)) = (t24 + 0x1);
                    t6 = (t6 + 0x1);
                    if ((int)(signed char)(t24 + 0x1) > (int)(*(int *)(((int)stk + 4)))) {
                        return 0x0;
                    }
                    continue;
                }
                return 0x0;
            }
            break;
        }
        return 0x0;
    }
    return 0x1;
}

int fn_ucIntelligenceScheduleEngine(int p_SuperObjPerso, int p_stIntelligence)
{
    int stk[5];
    register int t21;
    register int t1;
    register int t6;
    register int t15;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    (((struct o0_uint *)0x8C2DD1D4)->v) = p_stIntelligence;
    *(unsigned char *)0x8C0C7C88 = 0x1;
    t6 = *(int *)((p_stIntelligence + 0x4));
    t21 = 0x10;
    if (t6 == 0) {
    } else {
        (((struct o4_uchar *)0x8C2DD1D4)->v) = 0x0;
        t1 = fn_ucIsRuleInActionTable(p_stIntelligence, 0x0);
        if ((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x4)))) {
            t6 = (fn_p_stGetTableAction(p_stIntelligence, t1));
        }
        t15 = t6;
        if ((unsigned char)(*(signed char *)((t6 + 0xB))) == 8) {
            t15 = (*(int *)(((*(int *)(((*(int *)((p_stIntelligence + 0x8))) + 0x4))) + 0x0)));
        }
        t18 = fn_p_stIntelligenceEvalTreeEngine((*(int *)(((int)stk + 0))), t15, (((int)stk + 0) + 0x4));
        t21 = *(int *)(((int)stk + 4));
        if ((((unsigned char)t21 & 0x8) != 8) && ((0x2 & (unsigned char)t21) != 2)) {
            *(unsigned int *)((p_stIntelligence + 0x4)) = t18;
        }
    }
    return t21;
}

int fn_vComputeScheduleInterrupt(int p_stIntelligence)
{
    register int t0;
    register int t2;

    t0 = fn_ucIsRuleInActionTable(p_stIntelligence, 0x0);
    t2 = *(signed char *)(((*(int *)((p_stIntelligence + 0x10))) + 0x4));
    if ((int)(unsigned char)t0 < (int)(unsigned char)t2) {
        *(unsigned int *)((p_stIntelligence + 0x4)) = (fn_p_stGetTableAction(p_stIntelligence, t0));
        return fn_vUnuseAllRulesFromSchedule(p_stIntelligence);
    }
    return (unsigned char)t2;
}

int fn_bIntelligenceEngine(int p_SuperObjPerso, int p_stIntelligence)
{
    register int t0;
    register int t1;
    register int t9;
    int t3;

    t0 = 0x0;
    for (;;) {
        *(unsigned char *)0x8C2DD1D9 = 0x0;
        t1 = fn_ucIntelligenceRulesEngine(p_SuperObjPerso, p_stIntelligence);
        t9 = t1;
        if (((unsigned char)t1 & 0x8) != 8) {
            if ((((unsigned char)t1 & 0x1) != 1) && (t3 = *(signed char *)0x8C2DD1D9, t3 == 0)) {
                t9 = (fn_ucIntelligenceScheduleEngine(p_SuperObjPerso, p_stIntelligence));
            } else {
                fn_vComputeScheduleInterrupt(p_stIntelligence);
                t9 = t1;
            }
        }
        t0 = (t0 | (*(signed char *)0x8C2DD1D9));
        if ((((unsigned char)t9 & 0x8) == 8) && ((0x1 & (unsigned char)t9) != 1)) continue;
        break;
    }
    return t0;
}

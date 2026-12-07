#include "AI/AI_types.h"

int AI_fn_vInsertDsgVarInSAI(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int fn_pstAllocMind(int, int, int, int);
int fn_vReinitAI(int);
int fn_vReinitAIWithFlags(int, int);
int fn_vSimulateMindAllocationFromAnotherMind(int, int);

int fn_h_BrainRealAlloc(void);
int fn_ulBrainSizeOf(void);
int fn_vBrainAlloc(int p_stObject);
int fn_vBrainCopyClone(int p_stObjectDest, int p_stObjectSrc);
int fn_vBrainDesinit(int p_stObject, int eObjectInit);
int fn_vBrainFree(int p_stObject);
int fn_vBrainInit(int p_stObject, int eObjectInit);
int fn_vFirstInitBrain(int h_Brain, int a5, int a6, int a7);

int fn_ulBrainSizeOf(void)
{
    return sizeof(AI_tdstBrain);
}

int fn_h_BrainRealAlloc(void)
{
    register int t0;
    register int h_Brain;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ulBrainSizeOf();
        h_Brain = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ulBrainSizeOf();
        h_Brain = (FUN_8c0199c4(t0));
    }
    ((int (*)(int))fn_vFirstInitBrain)(h_Brain);
    return h_Brain;
}

int fn_vBrainAlloc(int p_stObject)
{
    register int t16;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0x46);
    }
    if ((*(int *)((p_stObject + 0xC))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0x49);
    }
    t16 = fn_h_BrainRealAlloc();
    *(unsigned int *)(((0xC + p_stObject) + 0x0)) = t16;
    return t16;
}

int fn_vBrainFree(int p_stObject)
{
    int stk[14];
    register int t2;
    register int t11;

    *(int *)((int)stk + 24) = p_stObject;
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x5D;
        *(int *)((int)stk + 16) = 0x8C0B9D60;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0x5D, p_stObject);
    }
    if ((*(int *)(((*(int *)(((int)stk + 24))) + 0xC))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x60;
        *(int *)((int)stk + 16) = 0x8C0B9D60;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(ERM_fn_vUpdateLastError))(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0x60);
    }
    return FUN_8c064eb8(((*(int *)(((int)stk + 24))) + 0xC));
}

int fn_vFirstInitBrain(int h_Brain, int a5, int a6, int a7)
{
    AI_tdstBrain *p_stBrain = (AI_tdstBrain *)h_Brain;

    p_stBrain->p_stMind = (fn_pstAllocMind(h_Brain, a5, a6, a7));
    p_stBrain->hLastCollidedGoThroughMaterial = 0xCDCDCDCD;
    p_stBrain->bWarnMechanicsFlag = 0x0;
    return 0x0;
}

int fn_vBrainInit(int p_stObject, int eObjectInit)
{
    register int t0;

    *(unsigned int *)(((*(int *)((p_stObject + 0xC))) + 0x4)) = 0xCDCDCDCD;
    *(unsigned char *)(((*(int *)((p_stObject + 0xC))) + 0x8)) = 0x0;
    if (eObjectInit != 5) {
        if ((eObjectInit != 4) && ((eObjectInit != 2) && (eObjectInit != 3))) {
            if ((eObjectInit != 1) && (eObjectInit != 0)) {
                return eObjectInit;
            }
            t0 = 0x0;
            if ((0x8 & (unsigned char)(*(signed char *)(((*(int *)((p_stObject + 0x4))) + 0x25)))) != 0) {
                t0 = 0x1;
            }
            if ((unsigned char)t0 == 0) {
                fn_vReinitAIWithFlags((*(int *)(((*(int *)((p_stObject + 0xC))) + 0x0))), eObjectInit);
                t0 = *(int *)((p_stObject + 0x4));
                (*(unsigned char *)(t0 + 0x25)) = ((*(signed char *)((t0 + 0x25))) | 0x8);
            } else {
                fn_vReinitAI((*(int *)(((*(int *)((p_stObject + 0xC))) + 0x0))));
            }
            return AI_fn_vInsertDsgVarInSAI((*(int *)(((*(int *)((p_stObject + 0xC))) + 0x0))));
        }
        return fn_vReinitAIWithFlags((*(int *)(((*(int *)((p_stObject + 0xC))) + 0x0))), eObjectInit);
    }
    return eObjectInit;
}

int fn_vBrainDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0xC7);
    }
    if ((*(int *)((p_stObject + 0xC))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D60, 0xCA);
    }
    return eObjectInit;
}

int fn_vBrainCopyClone(int p_stObjectDest, int p_stObjectSrc)
{
    return fn_vSimulateMindAllocationFromAnotherMind((*(int *)(((*(int *)((p_stObjectSrc + 0xC))) + 0x0))), (*(int *)(((*(int *)((p_stObjectDest + 0xC))) + 0x0))));
}

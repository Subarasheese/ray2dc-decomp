#include "GAM/MSSound.h"

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int SAI_fn_bInsertLongInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);

int fn_ulMSSoundSizeOf(void)
{
    return sizeof(struct tdstMSSound_);
}

int fn_vMSSoundAlloc(int p_stObject)
{
    register int t14;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x3B);
    }
    if ((*(int *)((p_stObject + 0x28))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x3E);
    }
    t14 = fn_h_MSSoundRealAlloc();
    *(unsigned int *)((p_stObject + 0x28)) = t14;
    return fn_vMSSoundInitValueSAI((MS_tdxHandleToMSSound)t14);
}

int fn_h_MSSoundRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ulMSSoundSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ulMSSoundSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    return t1;
}

int fn_vMSSoundFree(int p_stObject)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x5B);
    }
    if ((*(int *)((p_stObject + 0x28))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x5E);
    }
    fn_vMSSoundFreeInitValueSAI(*(MS_tdxHandleToMSSound *)(p_stObject + 0x28));
    return FUN_8c064eb8((p_stObject + 0x28));
}

int fn_vMSSoundInit(int p_stObject, int eObjectInit)
{
    register int t28;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x72);
    }
    if ((*(int *)((p_stObject + 0x28))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x75);
    }
    t28 = eObjectInit;
    if (eObjectInit != 6) {
        t28 = eObjectInit;
        if ((eObjectInit != 0) && ((eObjectInit != 2) && (eObjectInit != 3))) {
            if (eObjectInit != 1) {
                t28 = eObjectInit;
            } else {
                t28 = (fn_vMSSoundInitValueSAI(*(MS_tdxHandleToMSSound *)(p_stObject + 0x28)));
            }
        }
    }
    return t28;
}

int fn_vMSSoundDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0x9F);
    }
    if ((*(int *)((p_stObject + 0x28))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA19C, 0xA2);
    }
    return eObjectInit;
}

int fn_vMSSoundCopyClone(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0x28))), (*(int *)((a5 + 0x28))), 0x8, a7);
}

int fn_xMSSoundGetSaturationDistance(MS_tdxHandleToMSSound h_MSSound)
{
    return h_MSSound->stRollOff.rDistSatur;
}

void fn_vMSSoundSetSaturationDistance(MS_tdxHandleToMSSound h_MSSound, int xDistance)
{
    h_MSSound->stRollOff.rDistSatur = xDistance;
}

int fn_xMSSoundGetBackGroundDistance(MS_tdxHandleToMSSound h_MSSound)
{
    return h_MSSound->stRollOff.rDistBackGround;
}

void fn_vMSSoundSetBackGroundDistance(MS_tdxHandleToMSSound h_MSSound, int xDistance)
{
    h_MSSound->stRollOff.rDistBackGround = xDistance;
}

int fn_vMSSoundInitValueSAI(MS_tdxHandleToMSSound h_MSSound)
{
    SAI_fn_bInsertLongInTable((int)&h_MSSound->stRollOff.rDistSatur, 0x32);
    return SAI_fn_bInsertLongInTable((int)&h_MSSound->stRollOff.rDistBackGround, 0x32);
}

int fn_vMSSoundFreeInitValueSAI(MS_tdxHandleToMSSound h_MSSound)
{
    SAI_fn_bRemoveValueFromTable((int)&h_MSSound->stRollOff.rDistSatur, 0x32);
    return SAI_fn_bRemoveValueFromTable((int)&h_MSSound->stRollOff.rDistBackGround, 0x32);
}

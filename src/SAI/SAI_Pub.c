#include "src/SAI/SAI_globals.h"

int SAI_fn_bFreeAnElementFromList(int, int, int);
int SAI_fn_bInitAllTableWhen(int, int, int, int);
int SAI_fn_bInsertAnElementInList();
int SAI_fn_bInsertFloatInTable(int a4, int a5);
int SAI_fn_bInsertLongInTable(int a4, int a5);
int SAI_fn_eVerifyFlags(int);
int fn_hSearchAnElementInList(int, int, int);

int SAI_fn_bInsertBoolInTable(int _p_vValue, int ucMask, int _eFlags)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = _p_vValue;
    *(unsigned char *)(((int)stk + 8)) = ucMask;
    *(unsigned short *)(((int)stk + 12)) = _eFlags;
    return (SAI_fn_bInsertAnElementInList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 4))), (unsigned char)(*(signed char *)(((int)stk + 8))), SAI_eType1, *(short *)((int)stk + 12)));
}

int SAI_fn_bInsertCharInTable(int _p_vValue, int _eFlags)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 4)) = _p_vValue;
    *(unsigned short *)(((int)stk + 8)) = _eFlags;
    return (SAI_fn_bInsertAnElementInList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 4))), SAI_eInitWhenNewGameStart, SAI_eType8, *(short *)((int)stk + 8)));
}

int SAI_fn_bInsertLongInTable(int a4, int a5)
{
    int stk[3];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    t1 = (*(short *)(((int)stk + 8)));
    *(int *)((int)stk + 0) = t1;
    return (SAI_fn_bInsertAnElementInList(0x8C2D4074, (*(int *)(((int)stk + 4))), 0x4, 0x3000, t1));
}

int SAI_fn_bInsertPointerInTable(int _p_vValue, int _eFlags)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 4)) = _p_vValue;
    *(unsigned short *)(((int)stk + 8)) = _eFlags;
    return (SAI_fn_bInsertAnElementInList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 4))), SAI_eInitWhenLevelGameSavedLoaded, SAI_eTypePointer, *(short *)((int)stk + 8)));
}

int SAI_fn_bInsertFloatInTable(int _p_vValue, int _eFlags)
{
    return (SAI_fn_bInsertAnElementInList(0x8C2D4074, _p_vValue, 0x4, 0x3000, _eFlags));
}

int SAI_fn_bInsertMTHVectorInTable(int _p_vValue, int _eFlags)
{
    return (SAI_fn_bInsertAnElementInList((int)SAI_g_p_stInternalStructure, _p_vValue, SAI_eInitWhenPlayerGameSavedLoaded | SAI_eInitWhenLevelGameSavedLoaded, SAI_eTypeXX, _eFlags));
}

int SAI_fn_bRemoveValueFromTable(int _p_vValue, int _eFlags)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = _p_vValue;
    *(unsigned short *)(((int)stk + 4)) = _eFlags;
    return SAI_fn_bFreeAnElementFromList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

int SAI_fn_p_vGetTableValuePointerOf(int _p_vValue, int _eFlags)
{
    int stk[2];
    register int t1;
    register int t3;
    register int t13;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = _p_vValue;
    *(unsigned short *)(((int)stk + 4)) = _eFlags;
    t1 = SAI_fn_eVerifyFlags((*(short *)(((int)stk + 4))));
    t3 = fn_hSearchAnElementInList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 0))), t1);
    t13 = 0x0;
    if (t3 != 0) {
        t5 = ((SAI_tdstListEntry *)t3)->eFlags;
        t13 = ((int)&((SAI_tdstListEntry *)t3)->uData);
        if ((((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eType1) && ((((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eType8) && ((((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eType16) && ((((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eType32) && ((((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eTypeFloat) && (((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eTypePointer)))))) {
            t13 = 0x0;
            if (((unsigned short)t5 & SAI_C_TypesFlags) != SAI_eTypeXX) {
            } else {
                t13 = (((SAI_tdstListEntry *)t3)->uData.stArrayData.p_ucPointer);
            }
        }
    }
    return t13;
}

int SAI_fn_bInsertArrayInTable(int _p_vValue, int _ulSize, int _eFlags)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = _p_vValue;
    *(unsigned int *)(((int)stk + 8)) = _ulSize;
    *(unsigned short *)(((int)stk + 12)) = _eFlags;
    return (SAI_fn_bInsertAnElementInList((int)SAI_g_p_stInternalStructure, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), SAI_eTypeXX, *(short *)((int)stk + 12)));
}

int SAI_fn_bInitAllWhen(int a4, int a5, int a6, int a7)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = a4;
    return SAI_fn_bInitAllTableWhen((int)SAI_g_p_stInternalStructure, (*(short *)(((int)stk + 0))), a6, a7);
}

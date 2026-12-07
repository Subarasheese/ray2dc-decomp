#include "src/SAI/SAI_globals.h"

struct o8_float { char p[0x8]; float v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int SAI_fn_bRestoreAnElementFromList(int, int, int, int);
int SAI_fn_hCreateAListEntry(void);
int SAI_fn_ucComputeBitPosition(int);

int SAI_fn_hCreateAListEntry(void)
{
    register int t9;

    if ((signed char)SAI_g_ucMemoryBlockUsed == 0) {
        t9 = (FUN_8c0199c4(0x14));
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t9 = (FUN_8c064e90(0x14));
        } else {
            t9 = (FUN_8c0199c4(0x14));
        }
    }
    if (t9 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x4, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCF78, 0x12);
    }
    FUN_8c0686b8(t9, 0x0, 0x14);
    ((SAI_tdstListEntry *)t9)->ucMemoryLevel = (signed char)SAI_g_ucMemoryBlockUsed;
    return t9;
}

int SAI_fn_vIsolateAllListEntryByMemoryLevel(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry;
    if (t0 != 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned char)(((SAI_tdstListEntry *)t1)->ucMemoryLevel) == (unsigned char)a5) {
                if (t0 != 0) {
                    ((SAI_tdstListEntry *)t0)->p_stNextEntry = (((SAI_tdstListEntry *)t1)->p_stNextEntry);
                } else {
                    ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry = ((((SAI_tdstListEntry *)t1)->p_stNextEntry));
                }
                if ((((SAI_tdstListEntry *)t1)->p_stNextEntry) == 0) {
                    ((SAI_tdstInternalStructure *)a4)->p_stLastEntry = t0;
                }
            } else {
                t0 = t1;
            }
            t1 = (((SAI_tdstListEntry *)t1)->p_stNextEntry);
            if (t1 == 0) {
                break;
            }
        }
        t0 = 0x12;
    }
    return t0;
}

int SAI_fn_eVerifyFlags(int eFlags)
{
    register int t8;
    register int t11;

    if ((((SAI_ePlayerSaveTableValue & (unsigned short)(eFlags & SAI_C_UserFlags)) != 0) && ((SAI_ePlayerSaveCurrentValue & (unsigned short)(eFlags & SAI_C_UserFlags)) != 0)) || (((SAI_eLevelSaveTableValue & (unsigned short)(eFlags & SAI_C_UserFlags)) != 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)(eFlags & SAI_C_UserFlags)) != 0))) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCF78, 0x4B);
    }
    t8 = ((eFlags & SAI_C_UserFlags) | SAI_eInitWhenPlayerGameSavedLoaded);
    if (((SAI_ePlayerSaveTableValue & (unsigned short)(eFlags & SAI_C_UserFlags)) == 0) && ((SAI_ePlayerSaveCurrentValue & (unsigned short)(eFlags & SAI_C_UserFlags)) == 0)) {
        t8 = (eFlags & SAI_C_UserFlags);
    }
    t11 = (t8 | 0x8);
    if (((SAI_eLevelSaveTableValue & (unsigned short)t8) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t8) == 0)) {
        t11 = t8;
    }
    if ((((SAI_ePlayerSaveCurrentValue & (unsigned short)t11) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t11) == 0)) || ((0x32 & (unsigned short)t11) == 0)) {
    } else {
        ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCF78, 0x59);
    }
    return t11;
}

int fn_hSearchAnElementInList(int p_stInternalStructure, int p_vData, int eUserFlags)
{
    register int t1;
    int t3;

    t1 = *(int *)((p_stInternalStructure + 0x0));
    if (t1 != 0) {
        for (;;) {
            if (((*(int *)((t1 + 0x4))) == p_vData) && (t3 = ((SAI_tdstListEntry *)t1)->eFlags, ((unsigned short)t3 & SAI_C_UserFlags) == (unsigned short)eUserFlags)) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}

int SAI_fn_bFreeAnElementFromList(int p_stInternalStructure, int p_stData, int eUserFlags)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t16;
    register int t3;
    register int t4;
    register int t17;
    register int t18;
    int t7;

    *(unsigned int *)(((int)stk + 0)) = p_stData;
    *(unsigned short *)(((int)stk + 4)) = eUserFlags;
    t0 = *(int *)((p_stInternalStructure + 0x0));
    t2 = SAI_fn_eVerifyFlags((*(short *)(((int)stk + 4))));
    t16 = 0x0;
    if (t0 != 0) {
        t3 = 0x0;
        t4 = t0;
        for (;;) {
            if (((*(int *)((t4 + 0x4))) == (*(int *)(((int)stk + 0)))) && (t7 = ((SAI_tdstListEntry *)t4)->eFlags, ((unsigned short)t7 & SAI_C_UserFlags) == (unsigned short)t2)) {
                break;
            }
            t3 = t4;
            t4 = (*(int *)((t4 + 0x0)));
            if (t4 == 0) {
                if (0x0 != 0) {
                    if (t3 != 0) {
                        *(unsigned int *)((t3 + 0x0)) = (*(int *)((t4 + 0x0)));
                    } else {
                        *(unsigned int *)((p_stInternalStructure + 0x0)) = (*(int *)((t4 + 0x0)));
                    }
                    if ((*(int *)((t4 + 0x0))) == 0) {
                        *(unsigned int *)((p_stInternalStructure + 0x4)) = t3;
                        return 0x0;
                    }
                    return 0x0;
                }
                return 0x0;
            }
        }
        t16 = 0x1;
        t17 = t3;
        t18 = t4;
    } else {
        t17 = 0x0;
        t18 = t0;
    }
    if ((unsigned char)t16 != 0) {
        if (t17 != 0) {
            *(unsigned int *)((t17 + 0x0)) = (*(int *)((t18 + 0x0)));
        } else {
            *(unsigned int *)((p_stInternalStructure + 0x0)) = (*(int *)((t18 + 0x0)));
        }
        if ((*(int *)((t18 + 0x0))) == 0) {
            *(unsigned int *)((p_stInternalStructure + 0x4)) = t17;
        }
    }
    return t16;
}

int SAI_fn_bInsertAnElementInList(int p_stInternalStructure, int p_stData, int ulSizeOfData, int eTypeOfData, int eUserFlags)
{
    int stk[8];

    register int R1;
    register int R2;
    register int R3;
    int R12;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_6 = p_stInternalStructure;
    v0_7 = p_stData;
    v0_8 = ulSizeOfData;
    v0_1 = eTypeOfData;
    *(unsigned short *)(((int)stk + 24)) = v0_1;
    *(unsigned char *)(((int)stk + 28)) = 0x1;
    v0_2 = SAI_fn_eVerifyFlags(((short)(eUserFlags >> 0)));
    v0_5 = *(short *)(((int)stk + 24));
    v0_9 = fn_hSearchAnElementInList(v0_6, v0_7, v0_2);
    v0_0 = (v0_6);
    v0_2 = (v0_2);
    R12 = (v0_8);
    v0_3 = (v0_7);
    v0_4 = (v0_9);
    v0_10 = ((unsigned short)v0_5);
    v0_5 = (0x0);
    if ((v0_9 != 0)) goto L_8C09386E;
    v0_4 = ((SAI_fn_hCreateAListEntry()));
    if ((v0_10 != SAI_eType1)) goto L_8C093860;
    *(unsigned int *)((v0_4 + 0x0)) = v0_5;
    if (((*(int *)((v0_0 + 0x4))) == 0)) goto L_8C093828;
    *(unsigned int *)(((*(int *)((v0_0 + 0x4))) + 0x0)) = v0_4;
    L_8C09382A:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_4;
    L_8C09386E:;
    *(unsigned int *)((v0_4 + 0x4)) = v0_3;
    v0_6 = (v0_10);
    if ((v0_10 == SAI_eType1)) goto L_8C0938A0;
    if ((v0_6 == SAI_eType8)) goto L_8C0938B4;
    if ((v0_6 == SAI_eType16)) goto L_8C0938E0;
    if ((v0_6 == SAI_eType32)) goto L_8C0938EC;
    if ((v0_6 == SAI_eTypeFloat)) goto L_8C0938F2;
    if ((v0_6 == SAI_eTypePointer)) goto L_8C093900;
    if ((v0_6 == SAI_eTypeXX)) goto L_8C093940;
    *(unsigned char *)(((int)stk + 28)) = v0_5;
    L_8C093A4E:;
    return (*(signed char *)(((int)stk + 28)));
    L_8C093940:;
    *(unsigned short *)((v0_4 + 0x10)) = (SAI_eTypeXX | v0_2);
    v0_0 = (0xFF);
    v0_2 = (0x8C0BCF78);
    v0_10 = (0x8C012658);
    if (((*(int *)((v0_4 + 0x8))) != 0)) goto L_8C0939BC;
    if (((signed char)SAI_g_ucMemoryBlockUsed != 0)) goto L_8C093968;
    *(unsigned int *)((v0_4 + 0x8)) = (FUN_8c0199c4(R12));
    L_8C09398C:;
    if (((*(int *)((v0_4 + 0x8))) != 0)) goto L_8C0939BA;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0xFD;
    v0_6 = v0_2;
    *(int *)((int)stk + 16) = v0_6;
    v0_7 = v0_5;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_0;
    *(int *)((int)stk + 8) = v0_8;
    v0_9 = v0_0;
    *(int *)((int)stk + 4) = v0_9;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x4, 0xFFFFFFFF, v0_9, v0_8, v0_7, v0_6, 0xFD);
    L_8C0939BA:;
    *(unsigned int *)((v0_4 + 0xC)) = R12;
    L_8C0939BC:;
    if (((*(int *)((v0_4 + 0xC))) != R12)) goto L_8C093A20;
    FUN_0c187a88((*(int *)((v0_4 + 0x8))), v0_3, R12, v0_1);
    goto L_8C093A4E;
    L_8C093A20:;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x104;
    v0_1 = v0_2;
    *(int *)((int)stk + 16) = v0_1;
    v0_2 = v0_5;
    *(int *)((int)stk + 12) = v0_2;
    v0_3 = v0_0;
    *(int *)((int)stk + 8) = v0_3;
    v0_0 = v0_0;
    *(int *)((int)stk + 4) = v0_0;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x6, 0xFFFFFFFF, v0_0, v0_3, v0_2, v0_1, 0x104);
    v0_4 = (0x104);
    goto L_8C093A4E;
    L_8C093968:;
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C09397E;
    v0_6 = ((FUN_8c064e90(R12)));
    L_8C093988:;
    *(unsigned int *)((v0_4 + 0x8)) = v0_6;
    goto L_8C09398C;
    L_8C09397E:;
    v0_6 = ((FUN_8c0199c4(R12)));
    goto L_8C093988;
    L_8C093900:;
    v0_6 = (SAI_eTypePointer);
    L_8C093902:;
    *(unsigned short *)((v0_4 + 0x10)) = (v0_6 | v0_2);
    *(unsigned int *)((v0_4 + 0x8)) = (*(int *)((v0_3 + 0x0)));
    goto L_8C093A4E;
    L_8C0938F2:;
    *(unsigned short *)((v0_4 + 0x10)) = (SAI_eTypeFloat | v0_2);
    (((struct o8_float *)(v0_4))->v) = (*(float *)((v0_3 + 0x0)));
    goto L_8C093A4E;
    L_8C0938EC:;
    v0_6 = (SAI_eType32);
    goto L_8C093902;
    L_8C0938E0:;
    *(unsigned short *)((v0_4 + 0x10)) = (SAI_eType16 | v0_2);
    *(unsigned short *)((v0_4 + 0x8)) = (*(short *)((v0_3 + 0x0)));
    goto L_8C093A4E;
    L_8C0938B4:;
    *(unsigned short *)((v0_4 + 0x10)) = (SAI_eType8 | v0_2);
    *(unsigned char *)((v0_4 + 0x8)) = (*(signed char *)((v0_3 + 0x0)));
    goto L_8C093A4E;
    L_8C0938A0:;
    *(unsigned short *)((v0_4 + 0x10)) = (SAI_eType1 | v0_2);
    *(unsigned char *)((v0_4 + 0x8)) = (SAI_fn_ucComputeBitPosition(R12));
    *(unsigned char *)((v0_4 + 0x9)) = ((*(signed char *)((v0_3 + 0x0))) & R12);
    goto L_8C093A4E;
    L_8C093828:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_4;
    goto L_8C09382A;
    L_8C093860:;
    *(unsigned int *)((v0_4 + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)((v0_0 + 0x0)) = v0_4;
    if (((*(int *)((v0_0 + 0x4))) != 0)) goto L_8C09386E;
    *(unsigned int *)((v0_0 + 0x4)) = v0_4;
    goto L_8C09386E;
}

int SAI_fn_bRestoreAnElementFromList(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = ((SAI_tdstListEntry *)a4)->eFlags;
    if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType1) {
        if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType8) {
            if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType16) {
                if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType32) {
                    if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eTypeFloat) {
                        if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eTypePointer) {
                            t1 = 0x0;
                            if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eTypeXX) {
                            } else {
                                FUN_0c187a88(((SAI_tdstListEntry *)a4)->p_vDataPointer,
                                             ((SAI_tdstListEntry *)a4)->uData.stArrayData.p_ucPointer,
                                             ((SAI_tdstListEntry *)a4)->uData.stArrayData.ulArraySize, a7);
                                t1 = 0x1;
                            }
                            t0 = t1;
                        } else {
                            *(unsigned int *)(((((SAI_tdstListEntry *)a4)->p_vDataPointer) + 0x0)) = (((SAI_tdstListEntry *)a4)->uData.ulLongData);
                            t0 = 0x1;
                        }
                        t1 = t0;
                    } else {
                        *(float *)(((((SAI_tdstListEntry *)a4)->p_vDataPointer) + 0x0)) = (((SAI_tdstListEntry *)a4)->uData.fFloatData);
                        t1 = 0x1;
                    }
                    t0 = t1;
                } else {
                    *(unsigned int *)(((((SAI_tdstListEntry *)a4)->p_vDataPointer) + 0x0)) = (((SAI_tdstListEntry *)a4)->uData.ulLongData);
                    t0 = 0x1;
                }
                t1 = t0;
            } else {
                *(unsigned short *)(((((SAI_tdstListEntry *)a4)->p_vDataPointer) + 0x0)) = (((SAI_tdstListEntry *)a4)->uData.uwShortData);
                t1 = 0x1;
            }
            t0 = t1;
        } else {
            *(unsigned char *)(((((SAI_tdstListEntry *)a4)->p_vDataPointer) + 0x0)) = (((SAI_tdstListEntry *)a4)->uData.ucCharData);
            t0 = 0x1;
        }
        t1 = t0;
    } else {
        t0 = ((SAI_tdstListEntry *)a4)->p_vDataPointer;
        *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) & (~(((SAI_tdstListEntry *)a4)->uData.stBooleanData.ucCharData)));
        t0 = ((SAI_tdstListEntry *)a4)->p_vDataPointer;
        *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) | (((SAI_tdstListEntry *)a4)->uData.stBooleanData.ucCharData));
        t1 = 0x1;
    }
    return t1;
}

int SAI_fn_bInitAllTableWhen(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t3;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t2 = *(int *)((a4 + 0x0));
    if (t2 != 0) {
        t1 = a5;
        for (;;) {
            t3 = *(short *)(((int)stk + 0));
            if (((unsigned short)(((SAI_tdstListEntry *)t2)->eFlags) & (unsigned short)t3) == (unsigned short)t3) {
                SAI_fn_bRestoreAnElementFromList(t2, t1, a6, a7);
            } else {
                t8 = t1;
            }
            t2 = (*(int *)((t2 + 0x0)));
            t1 = t8;
            if (t2 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int SAI_fn_ucComputeBitPosition(int _ucMask)
{
    register int t1;
    register int t2;

    t1 = _ucMask;
    t2 = 0x0;
    for (;;) {
        if (((unsigned char)t1 & 0x1) != 0) {
            break;
        }
        t2 = (t2 + 0x1);
        t1 = (unsigned char)t1;
        t1 = ((unsigned int)t1 >> 1);
        if ((int)((unsigned char)t2) >= (int)0x8) {
            return 0xA;
        }
    }
    return t2;
}

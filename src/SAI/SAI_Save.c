#include "src/SAI/SAI_globals.h"

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int SAI_dc_fn_lReadSaveBuffer(int, int, int, int);
int SAI_dc_fn_lWriteSaveBuffer(int, int, int, int);

int SAI_fn_ucPlayerSaveValues(int _szFileName)
{
    return SAI_fn_ucSaveAllGameTableValues((int)SAI_g_p_stInternalStructure, _szFileName, 0xC0);
}

int SAI_fn_ucLoadPlayerValues(int _szFileName)
{
    return SAI_fn_ucLoadAllGameTableValues((int)SAI_g_p_stInternalStructure, _szFileName, 0xC0);
}

int SAI_fn_ucSaveAllGameTableValues(int p_stInternalStructure, int _p_cFileName, int _eFlags)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = _p_cFileName;
    *(unsigned short *)(((int)stk + 0)) = _eFlags;
    t4 = ((SAI_tdstInternalStructure *)p_stInternalStructure)->p_stFirstEntry;
    if (t4 != 0) {
        t1 = p_stInternalStructure;
        t2 = _p_cFileName;
        t3 = _eFlags;
        for (;;) {
            if (((unsigned short)(((SAI_tdstListEntry *)t4)->eFlags) & (unsigned short)(*(short *)(((int)stk + 0)))) != 0) {
                t2 = ((int)stk + 0);
                t2 = (t2 + 0x4);
                t1 = t4;
                fn_ucSaveGameTableValue(t1, t2);
            } else {
                t10 = t1;
                t11 = t2;
                t12 = t3;
            }
            t4 = (((SAI_tdstListEntry *)t4)->p_stNextEntry);
            t1 = t10;
            t2 = t11;
            t3 = t12;
            if (t4 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int fn_ucSaveGameTableValue(int hListEntry, int p_File)
{
    int stk[9];
    register int t0;
    register int t16;
    register int t19;
    register int t30;
    register int t33;
    register int t44;
    register int t47;
    register int t61;
    register int t64;
    register int t102;
    register int t105;
    register int t122;
    register int t125;

    *(unsigned char *)(((int)stk + 32)) = 0x1;
    t0 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
    if ((((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType1) && (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType8)) {
        if (((unsigned short)t0 & SAI_C_TypesFlags) != SAI_eType16) {
            if (((unsigned short)t0 & SAI_C_TypesFlags) == SAI_eType32) {
                t16 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                if (((SAI_ePlayerSaveTableValue & (unsigned short)t16) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t16) == 0)) {
                    t19 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                    if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t19) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t19) == 0)) {
                        ERM_fn_vClearLastError();
                        *(int *)((int)stk + 20) = 0xFA;
                        *(int *)((int)stk + 16) = 0x8C0BCFA8;
                        *(int *)((int)stk + 12) = 0x0;
                        *(int *)((int)stk + 8) = 0xFF;
                        *(int *)((int)stk + 4) = 0xFF;
                        *(int *)((int)stk + 0) = 0xFFFFFFFF;
                        ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0xFA);
                    } else {
                        SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer), 0x1, 0x4, p_File);
                    }
                } else {
                    SAI_dc_fn_lWriteSaveBuffer(((int)&((SAI_tdstListEntry *)hListEntry)->uData), 0x1, 0x4, p_File);
                }
            } else {
                if (((unsigned short)t0 & SAI_C_TypesFlags) == SAI_eTypeFloat) {
                    t30 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                    if (((SAI_ePlayerSaveTableValue & (unsigned short)t30) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t30) == 0)) {
                        t33 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                        if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t33) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t33) == 0)) {
                            ERM_fn_vClearLastError();
                            *(int *)((int)stk + 20) = 0x103;
                            *(int *)((int)stk + 16) = 0x8C0BCFA8;
                            *(int *)((int)stk + 12) = 0x0;
                            *(int *)((int)stk + 8) = 0xFF;
                            *(int *)((int)stk + 4) = 0xFF;
                            *(int *)((int)stk + 0) = 0xFFFFFFFF;
                            ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0x103);
                        } else {
                            SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer), 0x1, 0x4, p_File);
                        }
                    } else {
                        SAI_dc_fn_lWriteSaveBuffer(((int)&((SAI_tdstListEntry *)hListEntry)->uData), 0x1, 0x4, p_File);
                    }
                } else {
                    if (((unsigned short)t0 & SAI_C_TypesFlags) == SAI_eTypePointer) {
                        t44 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                        if (((SAI_ePlayerSaveTableValue & (unsigned short)t44) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t44) == 0)) {
                            t47 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                            if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t47) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t47) == 0)) {
                                ERM_fn_vClearLastError();
                                *(int *)((int)stk + 20) = 0x124;
                                *(int *)((int)stk + 16) = 0x8C0BCFA8;
                                *(int *)((int)stk + 12) = 0x0;
                                *(int *)((int)stk + 8) = 0xFF;
                                *(int *)((int)stk + 4) = 0xFF;
                                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                                ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0x124);
                            } else {
                                *(unsigned int *)(((int)stk + 28)) = (*(int *)(((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer) + 0x0)));
                                SAI_dc_fn_lWriteSaveBuffer(((((int)stk + 24) + 0x4) + 0x1), 0x1, 0x3, p_File);
                            }
                        } else {
                            SAI_dc_fn_lWriteSaveBuffer(((int)&((SAI_tdstListEntry *)hListEntry)->uData), 0x1, 0x4, p_File);
                        }
                    } else {
                        if (((unsigned short)t0 & SAI_C_TypesFlags) == SAI_eTypeXX) {
                            *(unsigned char *)(((int)stk + 24)) = (((SAI_tdstListEntry *)hListEntry)->uData.stArrayData.ulArraySize);
                            SAI_dc_fn_lWriteSaveBuffer(((int)stk + 24), 0x1, 0x1, p_File);
                            t61 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                            if (((SAI_ePlayerSaveTableValue & (unsigned short)t61) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t61) == 0)) {
                                t64 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                                if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t64) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t64) == 0)) {
                                    ERM_fn_vClearLastError();
                                    *(int *)((int)stk + 20) = 0x13D;
                                    *(int *)((int)stk + 16) = 0x8C0BCFA8;
                                    *(int *)((int)stk + 12) = 0x0;
                                    *(int *)((int)stk + 8) = 0xFF;
                                    *(int *)((int)stk + 4) = 0xFF;
                                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                                    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0x13D);
                                } else {
                                    SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer), (((SAI_tdstListEntry *)hListEntry)->uData.stArrayData.ulArraySize), 0x1, p_File);
                                }
                            } else {
                                SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->uData.stArrayData.p_ucPointer), (((SAI_tdstListEntry *)hListEntry)->uData.stArrayData.ulArraySize), 0x1, p_File);
                            }
                        } else {
                            *(unsigned char *)(((int)stk + 32)) = 0x0;
                        }
                    }
                }
            }
        } else {
            t102 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
            if (((SAI_ePlayerSaveTableValue & (unsigned short)t102) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t102) == 0)) {
                t105 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
                if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t105) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t105) == 0)) {
                    ERM_fn_vClearLastError();
                    *(int *)((int)stk + 20) = 0xF1;
                    *(int *)((int)stk + 16) = 0x8C0BCFA8;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0xFF;
                    *(int *)((int)stk + 4) = 0xFF;
                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0xF1);
                } else {
                    SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer), 0x1, 0x2, p_File);
                }
            } else {
                SAI_dc_fn_lWriteSaveBuffer(((int)&((SAI_tdstListEntry *)hListEntry)->uData), 0x1, 0x2, p_File);
            }
        }
    } else {
        t122 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
        if (((SAI_ePlayerSaveTableValue & (unsigned short)t122) == 0) && ((SAI_eLevelSaveTableValue & (unsigned short)t122) == 0)) {
            t125 = ((SAI_tdstListEntry *)hListEntry)->eFlags;
            if (((SAI_ePlayerSaveCurrentValue & (unsigned short)t125) == 0) && ((SAI_eLevelSaveCurrentValue & (unsigned short)t125) == 0)) {
                ERM_fn_vClearLastError();
                *(int *)((int)stk + 20) = 0xE8;
                *(int *)((int)stk + 16) = 0x8C0BCFA8;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFA8, 0xE8);
            } else {
                SAI_dc_fn_lWriteSaveBuffer((((SAI_tdstListEntry *)hListEntry)->p_vDataPointer), 0x1, 0x1, p_File);
            }
        } else {
            SAI_dc_fn_lWriteSaveBuffer(((int)&((SAI_tdstListEntry *)hListEntry)->uData), 0x1, 0x1, p_File);
        }
    }
    return (*(signed char *)(((int)stk + 32)));
}

int SAI_dc_fn_lWriteSaveBuffer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)(a5 * a6) > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t2 = *(int *)((a7 + 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)((a7 + 0x0)) = (t2 + 0x1);
            t3 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            *(unsigned char *)((((t2 + 0x1) - 0x1) + 0x0)) = t3;
            if ((int)t1 >= (int)(a5 * a6)) {
                break;
            }
        }
    }
    return (a5 * a6);
}

int SAI_fn_ucLoadAllGameTableValues(int p_stInternalStructure, int _p_cFileName, int _eFlags)
{
    int stk[3];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t11;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 8)) = _p_cFileName;
    *(unsigned short *)(((int)stk + 0)) = _eFlags;
    t5 = ((SAI_tdstInternalStructure *)p_stInternalStructure)->p_stFirstEntry;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    if (t5 != 0) {
        t2 = p_stInternalStructure;
        t3 = _p_cFileName;
        t4 = _eFlags;
        for (;;) {
            if (((unsigned short)(((SAI_tdstListEntry *)t5)->eFlags) & (unsigned short)(*(short *)(((int)stk + 0)))) != 0) {
                t3 = ((int)stk + 0);
                t3 = (t3 + 0x8);
                t2 = t5;
                fn_ucLoadGameTableValue(t2, t3);
            } else {
                t11 = t2;
                t12 = t3;
                t13 = t4;
            }
            t5 = (((SAI_tdstListEntry *)t5)->p_stNextEntry);
            t2 = t11;
            t3 = t12;
            t4 = t13;
            if (t5 == 0) {
                break;
            }
        }
    }
    if (((*(int *)(((int)stk + 8))) - (*(int *)(((int)stk + 4)))) == 1) {
        return 0x0;
    }
    return 0x1;
}

int fn_ucLoadGameTableValue(int hListEntry, int p_File)
{
    int stk[8];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_3 = hListEntry;
    v0_4 = p_File;
    *(unsigned char *)(((int)stk + 28)) = 0x1;
    v0_5 = ((SAI_tdstListEntry *)v0_3)->eFlags;
    v0_6 = (((unsigned short)v0_5 & SAI_C_TypesFlags));
    v0_1 = (0x0);
    v0_2 = (v0_4);
    v0_0 = (v0_3);
    if ((((unsigned short)v0_5 & SAI_C_TypesFlags) == SAI_eType1)) goto L_8C09417E;
    if ((v0_6 == SAI_eType8)) goto L_8C09417E;
    if ((v0_6 == SAI_eType16)) goto L_8C094186;
    if ((v0_6 == SAI_eType32)) goto L_8C0941C0;
    if ((v0_6 == SAI_eTypeFloat)) goto L_8C0941C8;
    if ((v0_6 == SAI_eTypePointer)) goto L_8C0941D4;
    if ((v0_6 == SAI_eTypeXX)) goto L_8C0941E2;
    *(unsigned char *)(((int)stk + 28)) = v0_1;
    L_8C094304:;
    return (*(signed char *)(((int)stk + 28)));
    L_8C0941E2:;
    SAI_dc_fn_lReadSaveBuffer(((int)stk + 24), 0x1, 0x1, v0_2);
    v0_3 = (0xFF);
    v0_4 = (0x8C0BCFA8);
    v0_5 = (0x8C0125CC);
    v0_5 = ((unsigned char)(*(signed char *)(((int)stk + 24))));
    if (((((SAI_tdstListEntry *)v0_0)->uData.stArrayData.p_ucPointer) != 0)) goto L_8C094294;
    if (((signed char)SAI_g_ucMemoryBlockUsed != 0)) goto L_8C094240;
    ((SAI_tdstListEntry *)v0_0)->uData.stArrayData.p_ucPointer = (FUN_8c0199c4(v0_5));
    L_8C094264:;
    if (((((SAI_tdstListEntry *)v0_0)->uData.stArrayData.p_ucPointer) != 0)) goto L_8C094292;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x193;
    v0_6 = v0_4;
    *(int *)((int)stk + 16) = v0_6;
    v0_7 = v0_1;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_3;
    *(int *)((int)stk + 8) = v0_8;
    v0_9 = v0_3;
    *(int *)((int)stk + 4) = v0_9;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x4, 0xFFFFFFFF, v0_9, v0_8, v0_7, v0_6, 0x193);
    L_8C094292:;
    ((SAI_tdstListEntry *)v0_0)->uData.stArrayData.ulArraySize = v0_5;
    L_8C094294:;
    if (((((SAI_tdstListEntry *)v0_0)->uData.stArrayData.ulArraySize) != v0_5)) goto L_8C0942AA;
    v0_3 = ((((SAI_tdstListEntry *)v0_0)->uData.stArrayData.p_ucPointer));
    v0_4 = ((((SAI_tdstListEntry *)v0_0)->uData.stArrayData.ulArraySize));
    v0_1 = (0x1);
    v0_2 = (v0_2);
    L_8C0942A2:;
    SAI_dc_fn_lReadSaveBuffer(v0_3, v0_4, v0_1, v0_2);
    goto L_8C094304;
    L_8C0942AA:;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x19A;
    v0_0 = v0_4;
    *(int *)((int)stk + 16) = v0_0;
    v0_1 = v0_1;
    *(int *)((int)stk + 12) = v0_1;
    v0_2 = v0_3;
    *(int *)((int)stk + 8) = v0_2;
    v0_3 = v0_3;
    *(int *)((int)stk + 4) = v0_3;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (signed char)g_ucSAIModuleId, 0x0, 0x6, 0xFFFFFFFF, v0_3, v0_2, v0_1, v0_0, 0x19A);
    v0_0 = (0x19A);
    goto L_8C094304;
    L_8C094240:;
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C094256;
    v0_6 = ((FUN_8c064e90(v0_5)));
    L_8C094260:;
    ((SAI_tdstListEntry *)v0_0)->uData.stArrayData.p_ucPointer = v0_6;
    goto L_8C094264;
    L_8C094256:;
    v0_6 = ((FUN_8c0199c4(v0_5)));
    goto L_8C094260;
    L_8C0941D4:;
    ((SAI_tdstListEntry *)v0_0)->uData.ulLongData = v0_1;
    v0_3 = ((v0_0 + 0x9));
    v0_4 = (0x1);
    v0_1 = (0x3);
    v0_2 = (v0_2);
    goto L_8C0942A2;
    L_8C0941C8:;
    v0_4 = (0x1);
    v0_1 = (0x4);
    v0_2 = (v0_2);
    L_8C0941CE:;
    v0_3 = (((int)&((SAI_tdstListEntry *)v0_0)->uData));
    goto L_8C0942A2;
    L_8C0941C0:;
    v0_4 = (0x1);
    v0_1 = (0x4);
    v0_2 = (v0_2);
    goto L_8C0941CE;
    L_8C094186:;
    v0_4 = (0x1);
    v0_1 = (0x2);
    v0_2 = (v0_2);
    goto L_8C0941CE;
    L_8C09417E:;
    v0_4 = (0x1);
    v0_1 = (0x1);
    v0_2 = (v0_2);
    goto L_8C0941CE;
}

int SAI_dc_fn_lReadSaveBuffer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(a5 * a6) > 0) {
        t0 = 0x0;
        t1 = a4;
        for (;;) {
            t2 = *(int *)((a7 + 0x0));
            t0 = (t0 + 0x1);
            *(unsigned int *)((a7 + 0x0)) = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = (*(signed char *)((((t2 + 0x1) - 1) + 0x0)));
            t1 = (t1 + 0x1);
            if ((int)t0 >= (int)(a5 * a6)) {
                break;
            }
        }
    }
    return (a5 * a6);
}

int SAI_dc_fn_lWriteSaveMarker(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 0)) = 0xF0;
    return (SAI_dc_fn_lWriteSaveBuffer(((int)stk + 0), 0x1, 0x1, (((int)stk + 0) + 0x4)));
}

/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D6_uchar { char p[0x1D6]; unsigned char v; };
struct o1D7_uchar { char p[0x1D7]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3E_short { char p[0x3E]; short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oC_float { char p[0xC]; float v; };
int CAM_fn_vActualizeAViewport(int);
int FUN_0c187a88(int, int, int);
int FUN_8c011956(int);
int FUN_8c01315c(void);
int FUN_8c01a5e0(void);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c037916(void);
int FUN_8c038e14(int);
int FUN_8c03ae80(void);
float FUN_8c03aeda(float);
int FUN_8c04f64e(int, int);
int FUN_8c05a9b2(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c063d46(int, int, int, int);
int FUN_8c064160(int, int);
int FUN_8c064680(void);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c07c7c0(int, int, int);
int FUN_8c07c872(int, int, int);
int FUN_8c07d698(int);
int FUN_8c07f76c(int, int, int, int, float, float, float, float, float, float);
int FUN_8c07f8e0(int, float, float, float, float);
int FUN_8c0973d2(int, int, int, int);
float FUN_8c09cff8(float, float);
float FUN_8c0abaf8(int, int, int, int, float, float, float);
int FUN_8c0cede4(int);
int FUN_8c0d0770(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0daa34(int, int, int);
int FUN_8c0e2910(int);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0efcb0(int);
int GEO_bIsLookAt(int);
int GEO_vComputeObjectParallelBox(int, int);
int GEO_vCreateObjectListOfParallelBox(int, int, float, float);
int GEO_vTurnLookAt(int, int);
int GLI_lGetLightType(int);
int GLI_pc_vRefreshOneCyclingTexture(int, int, int, int, float);
int GLI_xGetLightBackgroundColor(int, int);
int IPT_fn_vActivateAllEntryElements(void);
int MOR_fn_vRemoveAllMorphedObjects(void);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int);
int POS_fn_vSetIdentityMatrix(int);
float POS_fn_xGetMaxScale(int);
int SAI_fn_bInitAllWhen(int);
int SND_fn_bEndInitBank(int);
int SND_fn_bUnLoadBinaryBank(int);
int SND_fn_vDisplayError(void);
int SND_fn_vEnterCriticalSectionThreadSnd_(void);
int SND_fn_vMouchardThreadsnd(void);
int SND_fn_vPauseSound(void);
int SND_fn_vQuitCriticalSectionThreadSnd(void);
int SND_pc_fn_bLoadBankBnmFile(int);
int TFMT_vInitTextAfficheStructure(void);
float cos(float);
int desassocie_snd(int);
int fmMngMcpy4(int, int, int);
int fmMngNum2Bit(int, int, int);
int fmcalccrc(int, int);
int fn_vDestructAllFatherSonLinks(void);
int fn_vForceReinitAllObjects(void);
int fn_vInitOneObject(int, int, int, int);
int fn_vKillAllAlways(void);
int fn_vSaveEngineClock(void);
int fn_vStartEngineClock(void);
int gdFsGetStat(int);
int pdVibSetStopTime(int, int, int, int);
int sdMemBlkDestroy(int);
int sdSetHostCmd(int, int, int, int);
int stop_son_all(void);
int stop_son_type_all(int);
int syTmrGetCount(void);
int thunk_FUN_8c062870(int, int);
int thunk_FUN_8c0628a8(int, int, int, int);
int thunk_FUN_8c062960(int);
int thunk_FUN_8c0daa9e(int, int, int);
int FUN_8c034e40(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9);
float FUN_8c07b6e0(int a4);
int FUN_8c038bec(int a4, int a5);
int FUN_8c03a960(void);
int FUN_8c01fc80(int a4, int a5, int a6);
int FUN_8c034cfe(int a4, int a5, float f4);
int FUN_8c0388f8(int a4, int a5, int a6, int a7, float f4);
int SND_fn_bEndLoadBanks(void);
int FUN_8c04b38c(int a4);
int FUN_8c097c80(int a4, int a5, int a6, int a7);
int fmMngAddData(int a4);
int fn_vReinitTheMap(void);
int FUN_8c0f0044(int a4, int a5, int a6, int a7);
int FUN_8c013240(int a4);
int FUN_8c0f07d0(int a4, int a5, int a6, int a7);
int sdSndSetSpace(int a4, int a5, int a6, int a7);
int FUN_8c0f0750(int a4, int a5, int a6, int a7);
int FUN_8c0eeeb0(int a4, int a5);
int fmMngReadData(int a4);
int SND_fn_vKillAllObjectSound(void);
int FUN_8c0f0878(int a4, int a5, int a6, int a7);
int GEO_vComputeObjectListOfParallelBox(int a4, float f4, float f5);
int FUN_8c0f08e4(int a4, int a5, int a6, int a7);
int FUN_8c05bfc0(int a4, int a5, int a6, int a7);
int FUN_8c0efb60(int a4, int a5, int a6, int a7);
float FUN_8c09d2dc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0132c4(int a4);
int SND_fn_vKillAllObjectTypeSound(int a4);
int SND_fn_vStopTransitionSnd(int a4, int a5, int a6, int a7);
void FUN_8c045f2c(int a4, int a5, int a6, int a7);
int FUN_8c0441e8(int a4, int a5, int a6, int a7);
int FUN_8c0199c4(int a4, int a5, int a6);
int FUN_8c064e90(int a4, int a5, int a6);
int gdFsFinish(void);
int gdFsDaGetInfo(int, int);
int FUN_8c0cf070(void);
int FUN_8c0cf0a0(int, int, int);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int FUN_8c0cf000(void);
int gdFsGetSysHn(int);
int FUN_8c039138(int a4, float f4, float f5, float f6, float f7);
int FUN_8c05a680(int);
int FUN_8c0d06a2(int, int);
int thunk_FUN_8c0973d2(int a4, int a5, int a6, int a7);
int thunk_FUN_8c062870_8c0974c0(int a4, int a5);
int thunk_FUN_8c0628a8_8c097502(int a4, int a5, int a6, int a7);
int thunk_FUN_8c062960_8c097508(int a4);

int FUN_8c034e40(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[13];
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register float u15;
    register int t17;
    register int t22;
    register int t20;
    register int t26;
    register int t28;
    register int t32;
    register int t33;
    register int t34;
    register int t43;
    register int t45;
    register int t48;
    register float u55;
    register float u58;
    register int t63;
    register int t70;
    register float u85;
    register float u90;
    register int t105;
    register int t107;
    register int t110;
    register float u117;
    register float u120;
    register int t125;
    register int t132;
    register float u147;
    register float u152;
    register int t155;
    register int t157;
    register int t161;
    register int t162;
    register int t163;
    int t172;
    register int t201;
    register float u175;
    register float u176;
    register float u180;
    register float u185;
    register float u186;
    register float u190;
    register int t5;
    register float u12;
    register float u13;
    register float u14;
    register float u16;

    *(unsigned int *)(((int)stk + 16)) = a4;
    t4 = (*(int *)((((((struct o0_int *)0x8C140D04)->v)) + 0x8)));
    *(unsigned int *)(((int)stk + 20)) = (((int)(((unsigned int)t4 << 1) | ((unsigned int)t4 >> 31))) & 0x1);
    t6 = 0x0;
    t7 = a5;
    t8 = a6;
    t9 = 0x2;
    t10 = 0x0;
    t11 = 0x0;
    u15 = f4;
    for (;;) {
        t17 = *(int *)(((int)stk + 20));
        t22 = (*(int *)(((*(int *)((0x8C140CFC + (t10 << 2)))) + 0x8)));
        t20 = (int)(((unsigned int)t22 << 1) | ((unsigned int)t22 >> 31));
        *(unsigned int *)(((int)stk + 20)) = ((t20 & 0x1) | (t17 << 1));
        if ((((t20 & 0x1) | (t17 << 1)) & 0x3) != 2) {
            if ((((t20 & 0x1) | (t17 << 1)) & 0x3) == 0) {
                t6 = t10;
                t5 = t11;
                t7 = t11;
                t6 = (t6 << 2);
                t26 = ((t11 << 1) + t5);
                t5 = (*(int *)((t6 + 0x8C140CFC)));
                t28 = *(int *)((t5 + 0x4));
                t7 = (t7 << 2);
                *(unsigned int *)((((t26 << 2) + 0x8C140D38) + 0x0)) = (*(int *)((t5 + 0x0)));
                *(unsigned int *)((((t26 << 2) + 0x8C140D38) + 0x4)) = t28;
                *(unsigned int *)((((t26 << 2) + 0x8C140D38) + 0x8)) = (*(int *)((t5 + 0x8)));
                t5 = (*(int *)((0x8C140D2C + t6)));
                t32 = *(int *)((t5 + 0x4));
                t33 = *(int *)((t5 + 0x0));
                t5 = 0x8C140D88;
                *(unsigned int *)(((((t11 << 2) << 1) + 0x8C140D68) + 0x0)) = t33;
                *(unsigned int *)(((((t11 << 2) << 1) + 0x8C140D68) + 0x4)) = t32;
                t5 = (t5 + t7);
                t34 = *(int *)((t6 + 0x8C140D0C));
                t6 = (t6 + 0x8C140D1C);
                *(unsigned int *)((t5 + 0x0)) = (*(int *)((t34 + 0x0)));
                t5 = (*(int *)((t6 + 0x0)));
                *(unsigned int *)((t7 + 0x8C140D98)) = (*(int *)((t5 + 0x0)));
                t11 = (t11 + 0x1);
            } else {
                if ((((t20 & 0x1) | (t17 << 1)) & 0x3) == 1) {
                    t8 = (*(int *)(((int)stk + 16)));
                    t7 = (*(int *)(((int)_builtin_get_gbr() + 44)));
                    t6 = (*(short *)((t8 + (t9 << 1))));
                    t43 = t6;
                    t6 = (t6 << 1);
                    t6 = (t6 + t43);
                    t45 = *(short *)((t8 + (t10 << 1)));
                    t6 = (t6 << 2);
                    t5 = t45;
                    t48 = ((t45 << 1) + t5);
                    t5 = 0x80;
                    t6 = (t6 + t7);
                    u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
                    u15 = ((((struct o8_float *)(t6))->v));
                    t7 = (t7 + (t48 << 2));
                    u14 = (u14 - u15);
                    u13 = ((((struct o8_float *)(t7))->v));
                    u13 = (u13 - u15);
                    u15 = (*(float *)((t6 + 0x0)));
                    u16 = u14;
                    u16 = (u16 / u13);
                    u14 = (*(float *)((t7 + 0x0)));
                    u13 = u15;
                    u14 = (u14 - u15);
                    u12 = u16;
                    t8 = ((int)stk + 4);
                    u55 = u13;
                    u55 = u55 + u12 * u14;
                    u13 = u55;
                    t8 = (t8 + 0x24);
                    *(float *)(((int)stk + 40)) = u13;
                    u14 = ((((struct o4_float *)(t7))->v));
                    t7 = 0x1;
                    u15 = ((((struct o4_float *)(t6))->v));
                    u14 = (u14 - u15);
                    u13 = u15;
                    u58 = u13;
                    u58 = u58 + u12 * u14;
                    u13 = u58;
                    *(float *)(((int)stk + 44)) = u13;
                    u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
                    *(float *)(((int)stk + 48)) = u14;
                    t6 = (*(int *)(((int)_builtin_get_gbr() + 88)));
                    FUN_8c07f76c(t6, t7, t8, ((((t11 << 1) + t11) << 2) + 0x8C140D38), u15, f5, f6, f7, f8, f9);
                    t5 = 0x8C140D88;
                    t7 = t10;
                    t5 = (t5 + (t11 << 2));
                    *(unsigned int *)(((int)stk + 12)) = (t11 << 2);
                    t7 = (t7 << 2);
                    t63 = t5;
                    *(int *)((int)stk + 0) = t63;
                    *(unsigned int *)(((int)stk + 8)) = t7;
                    t7 = (*(int *)((t7 + 0x8C140D0C)));
                    t9 = (t9 << 2);
                    u15 = u16;
                    t7 = (*(int *)((t7 + 0x0)));
                    *(unsigned int *)(((int)stk + 4)) = t9;
                    t6 = (*(int *)((t9 + 0x8C140D0C)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t5 = 0x8C140D98;
                    *(unsigned int *)((t63 + 0x0)) = (FUN_8c034cfe(t6, t7, u15));
                    u15 = u16;
                    t5 = (t5 + (*(int *)(((int)stk + 12))));
                    t70 = t5;
                    *(int *)((int)stk + 0) = t70;
                    t7 = (*(int *)((0x8C140D1C + (*(int *)(((int)stk + 8))))));
                    t7 = (*(int *)((t7 + 0x0)));
                    t6 = (*(int *)((0x8C140D1C + (*(int *)(((int)stk + 4))))));
                    t6 = (*(int *)((t6 + 0x0)));
                    t8 = t11;
                    u12 = u16;
                    t8 = (t8 << 2);
                    *(unsigned int *)((t70 + 0x0)) = (FUN_8c034cfe(t6, t7, u15));
                    t7 = (*(int *)(((int)stk + 4)));
                    t8 = (t8 << 1);
                    t11 = (t11 + 0x1);
                    t7 = (t7 + 0x8C140D2C);
                    t5 = (*(int *)((t7 + 0x0)));
                    t8 = (t8 + 0x8C140D68);
                    *(unsigned int *)(((int)stk + 28)) = t5;
                    t6 = (*(int *)(((int)stk + 8)));
                    u15 = (*(float *)((t5 + 0x0)));
                    t6 = (t6 + 0x8C140D2C);
                    t5 = (*(int *)((t6 + 0x0)));
                    u13 = u15;
                    u14 = (*(float *)((t5 + 0x0)));
                    u14 = (u14 - u15);
                    u85 = u13;
                    u85 = u85 + u12 * u14;
                    u13 = u85;
                    *(float *)((t8 + 0x0)) = u13;
                    t5 = (*(int *)((t7 + 0x0)));
                    *(unsigned int *)(((int)stk + 24)) = t5;
                    u15 = ((((struct o4_float *)(t5))->v));
                    u14 = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
                    u13 = u15;
                    u14 = (u14 - u15);
                    u90 = u13;
                    u90 = u90 + u12 * u14;
                    u13 = u90;
                    (((struct o4_float *)(t8))->v) = u13;
                }
            }
        } else {
            t8 = (*(int *)(((int)stk + 16)));
            t7 = (*(int *)(((int)_builtin_get_gbr() + 44)));
            t6 = (*(short *)((t8 + (t10 << 1))));
            t105 = t6;
            t6 = (t6 << 1);
            t6 = (t6 + t105);
            t107 = *(short *)((t8 + (t9 << 1)));
            t6 = (t6 << 2);
            t5 = t107;
            t110 = ((t107 << 1) + t5);
            t5 = 0x80;
            t6 = (t6 + t7);
            u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
            u15 = ((((struct o8_float *)(t6))->v));
            t7 = (t7 + (t110 << 2));
            u14 = (u14 - u15);
            u13 = ((((struct o8_float *)(t7))->v));
            u13 = (u13 - u15);
            u15 = (*(float *)((t6 + 0x0)));
            u16 = u14;
            u16 = (u16 / u13);
            u14 = (*(float *)((t7 + 0x0)));
            u13 = u15;
            u14 = (u14 - u15);
            u12 = u16;
            t8 = ((int)stk + 4);
            u117 = u13;
            u117 = u117 + u12 * u14;
            u13 = u117;
            t8 = (t8 + 0x24);
            *(float *)(((int)stk + 40)) = u13;
            u14 = ((((struct o4_float *)(t7))->v));
            t7 = 0x1;
            u15 = ((((struct o4_float *)(t6))->v));
            u14 = (u14 - u15);
            u13 = u15;
            u120 = u13;
            u120 = u120 + u12 * u14;
            u13 = u120;
            *(float *)(((int)stk + 44)) = u13;
            u14 = (*(float *)((t5 + (*(int *)(((int)_builtin_get_gbr() + 88))))));
            *(float *)(((int)stk + 48)) = u14;
            t6 = (*(int *)(((int)_builtin_get_gbr() + 88)));
            FUN_8c07f76c(t6, t7, t8, ((((t11 << 1) + t11) << 2) + 0x8C140D38), u15, f5, f6, f7, f8, f9);
            t5 = 0x8C140D88;
            t9 = (t9 << 2);
            t6 = t10;
            t5 = (t5 + (t11 << 2));
            *(unsigned int *)(((int)stk + 12)) = (t11 << 2);
            t6 = (t6 << 2);
            t125 = t5;
            *(int *)((int)stk + 0) = t125;
            *(unsigned int *)(((int)stk + 8)) = t9;
            t7 = (*(int *)((t9 + 0x8C140D0C)));
            u15 = u16;
            t7 = (*(int *)((t7 + 0x0)));
            *(unsigned int *)(((int)stk + 4)) = t6;
            t6 = (*(int *)((t6 + 0x8C140D0C)));
            t6 = (*(int *)((t6 + 0x0)));
            t5 = 0x8C140D98;
            *(unsigned int *)((t125 + 0x0)) = (FUN_8c034cfe(t6, t7, u15));
            u15 = u16;
            t5 = (t5 + (*(int *)(((int)stk + 12))));
            t132 = t5;
            *(int *)((int)stk + 0) = t132;
            t7 = (*(int *)((0x8C140D1C + (*(int *)(((int)stk + 8))))));
            t7 = (*(int *)((t7 + 0x0)));
            t6 = (*(int *)((0x8C140D1C + (*(int *)(((int)stk + 4))))));
            t6 = (*(int *)((t6 + 0x0)));
            t8 = t11;
            u12 = u16;
            t8 = (t8 << 2);
            *(unsigned int *)((t132 + 0x0)) = (FUN_8c034cfe(t6, t7, u15));
            t7 = (*(int *)(((int)stk + 4)));
            t8 = (t8 << 1);
            t11 = (t11 + 0x1);
            t7 = (t7 + 0x8C140D2C);
            t5 = (*(int *)((t7 + 0x0)));
            t8 = (t8 + 0x8C140D68);
            *(unsigned int *)(((int)stk + 36)) = t5;
            t6 = (*(int *)(((int)stk + 8)));
            u15 = (*(float *)((t5 + 0x0)));
            t6 = (t6 + 0x8C140D2C);
            t5 = (*(int *)((t6 + 0x0)));
            u13 = u15;
            u14 = (*(float *)((t5 + 0x0)));
            u14 = (u14 - u15);
            u147 = u13;
            u147 = u147 + u12 * u14;
            u13 = u147;
            *(float *)((t8 + 0x0)) = u13;
            t5 = (*(int *)((t7 + 0x0)));
            *(unsigned int *)(((int)stk + 32)) = t5;
            u15 = ((((struct o4_float *)(t5))->v));
            u14 = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
            u13 = u15;
            u14 = (u14 - u15);
            u152 = u13;
            u152 = u152 + u12 * u14;
            u13 = u152;
            (((struct o4_float *)(t8))->v) = u13;
            t6 = t10;
            t5 = t11;
            t7 = t11;
            t6 = (t6 << 2);
            t155 = ((t11 << 1) + t5);
            t5 = (*(int *)((t6 + 0x8C140CFC)));
            t157 = *(int *)((t5 + 0x4));
            t7 = (t7 << 2);
            *(unsigned int *)((((t155 << 2) + 0x8C140D38) + 0x0)) = (*(int *)((t5 + 0x0)));
            *(unsigned int *)((((t155 << 2) + 0x8C140D38) + 0x4)) = t157;
            *(unsigned int *)((((t155 << 2) + 0x8C140D38) + 0x8)) = (*(int *)((t5 + 0x8)));
            t5 = (*(int *)((0x8C140D2C + t6)));
            t161 = *(int *)((t5 + 0x4));
            t162 = *(int *)((t5 + 0x0));
            t5 = 0x8C140D88;
            *(unsigned int *)(((((t11 << 2) << 1) + 0x8C140D68) + 0x0)) = t162;
            *(unsigned int *)(((((t11 << 2) << 1) + 0x8C140D68) + 0x4)) = t161;
            t5 = (t5 + t7);
            t163 = *(int *)((t6 + 0x8C140D0C));
            t6 = (t6 + 0x8C140D1C);
            *(unsigned int *)((t5 + 0x0)) = (*(int *)((t163 + 0x0)));
            t5 = (*(int *)((t6 + 0x0)));
            *(unsigned int *)((t7 + 0x8C140D98)) = (*(int *)((t5 + 0x0)));
            t11 = (t11 + 0x1);
        }
        t9 = t10;
        t5 = 0x3;
        t10 = (t10 + 0x1);
        if ((int)t10 < (int)t5) continue;
        break;
    }
    t172 = *(int *)(((int)_builtin_get_gbr() + 28));
    t201 = t11;
    if ((0x400 & t172) != 0) {
        if ((t172 & 0x80000) != 0) {
            u175 = (((struct o0_float *)0x8C140D44)->v);
            u176 = (((struct o4_float *)0x8C140D44)->v);
            u180 = ((((((struct oC_float *)0x8C140D44)->v)) - u175) * (((((struct o38_float *)0x8C140D04)->v)) - u176));
            t201 = t11;
            if (0.0f > ((((((((struct o10_float *)0x8C140D44)->v)) - u176) * (((((struct o34_float *)0x8C140D04)->v)) - u175))) - u180)) {
                t201 = 0x0;
            }
        } else {
            u185 = (((struct o0_float *)0x8C140D44)->v);
            u186 = (((struct o4_float *)0x8C140D44)->v);
            u190 = ((((((struct oC_float *)0x8C140D44)->v)) - u185) * (((((struct o38_float *)0x8C140D04)->v)) - u186));
            t201 = t11;
            if (((((((((struct o10_float *)0x8C140D44)->v)) - u186) * (((((struct o34_float *)0x8C140D04)->v)) - u185))) - u190) > 0.0f) {
                t201 = 0x0;
            }
        }
    }
    return t201;
}

float FUN_8c07b6e0(int a4)
{
    int stk[34];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register float F0;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    v0_0 = a4;
    w0_2 = (((struct oC_float *)(v0_0))->v);
    w0_3 = (((struct o8_float *)(v0_0))->v);
    v0_0 = (v0_0);
    w0_0 = ((w0_2 * w0_2));
    w0_1 = ((w0_3 * w0_3));
    if (((w0_2 * w0_2) == (w0_3 * w0_3))) goto L_8C07B740;
    w0_6 = ((1.0f / (w0_1 - w0_0)));
    L_8C07B742:;
    *(float *)(((int)stk + 4)) = w0_6;
    w0_3 = POS_fn_xGetMaxScale((*(int *)(((int)_builtin_get_gbr() + 76))));
    POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x8), (*(int *)(((int)_builtin_get_gbr() + 72))), (v0_0 + 0x24), 0x0);
    POS_fn_vGetTranslationVector((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x7C));
    v0_2 = *(int *)(((int)_builtin_get_gbr() + 44));
    v0_1 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    v0_3 = *(int *)(((int)_builtin_get_gbr() + 60));
    v0_4 = (v0_3);
    v0_1 = (((((v0_1 << 1) + v0_1) << 2) + v0_2));
    v0_4 = (0x8C05E612);
    v0_2 = (v0_2);
    v0_3 = (v0_3);
    w0_2 = (1.0f);
    w0_3 = (w0_3);
    L_8C07B874:;
    if (((unsigned int)v0_2 < (unsigned int)v0_1)) goto L_8C07B78A;
    return F0;
    L_8C07B78A:;
    FUN_8c05e612((((int)stk + 0) + 0x70), (((int)stk + 0) + 0x7C), v0_2);
    w0_5 = *(float *)(((int)stk + 112));
    *(float *)(((int)stk + 0)) = (w0_5 * w0_5);
    v0_4 = (0x70);
    w0_4 = (w0_5);
    if ((!(w0_1 > (w0_5 * w0_5)))) goto L_8C07B870;
    w0_4 = *(float *)(((int)stk + 116));
    w0_5 = (*(float *)(((int)stk + 0)));
    w0_5 = w0_5 + w0_4 * w0_4;
    *(float *)(((int)stk + 0)) = w0_5;
    v0_4 = (0x74);
    F0 = (w0_4);
    if ((!(w0_1 > w0_5))) goto L_8C07B870;
    w0_4 = *(float *)(((int)stk + 120));
    w0_5 = (*(float *)(((int)stk + 0)));
    w0_5 = w0_5 + w0_4 * w0_4;
    *(float *)(((int)stk + 0)) = w0_5;
    v0_4 = (0x78);
    F0 = (w0_4);
    w0_6 = (w0_5);
    w0_4 = (w0_4);
    if ((!(w0_0 > w0_5))) goto L_8C07B800;
    if ((w0_6 == 0.0f)) goto L_8C07B7CE;
    w0_4 = (w0_3);
    L_8C07B814:;
    if (((unsigned char)(*(signed char *)((v0_0 + 0x9F))) != 1)) goto L_8C07B830;
    w0_5 = ((((struct oC_float *)(v0_3))->v));
    w0_5 = w0_5 + w0_4 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_5;
    v0_4 = (0xC);
    F0 = (w0_4);
    L_8C07B870:;
    v0_2 = ((v0_2 + 0xC));
    v0_3 = ((v0_3 + 0x10));
    goto L_8C07B874;
    L_8C07B830:;
    w0_5 = (*(float *)((v0_3 + 0x0)));
    w0_5 = w0_5 + w0_4 * ((((struct o8C_float *)(v0_0))->v));
    *(float *)((v0_3 + 0x0)) = w0_5;
    w0_5 = ((((struct o4_float *)(v0_3))->v));
    w0_5 = w0_5 + w0_4 * ((((struct o90_float *)(v0_0))->v));
    (((struct o4_float *)(v0_3))->v) = w0_5;
    w0_5 = ((((struct o8_float *)(v0_3))->v));
    w0_5 = w0_5 + w0_4 * ((((struct o94_float *)(v0_0))->v));
    (((struct o8_float *)(v0_3))->v) = w0_5;
    v0_4 = (0x9F);
    F0 = (w0_4);
    if (((*(signed char *)((v0_0 + 0x9F))) != 0)) goto L_8C07B870;
    w0_5 = ((((struct oC_float *)(v0_3))->v));
    w0_5 = w0_5 + w0_4 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_5;
    v0_4 = (0xC);
    F0 = (w0_4);
    goto L_8C07B870;
    L_8C07B7CE:;
    w0_4 = (w0_2);
    goto L_8C07B814;
    L_8C07B800:;
    if ((!(w0_1 > w0_6))) goto L_8C07B870;
    w0_5 = *(float *)(((int)stk + 4));
    w0_4 = ((w0_1 - (*(float *)(((int)stk + 0)))) * w0_5);
    w0_5 = (w0_5);
    w0_4 = ((w0_4 * w0_3));
    goto L_8C07B814;
    L_8C07B740:;
    w0_6 = (1.0f);
    goto L_8C07B742;
}

int FUN_8c038bec(int a4, int a5)
{
    int stk[26];
    register int t1;
    register int t14;
    register int t15;
    register int t20;
    register int t21;
    register int t25;
    register int t22;
    register int t23;
    register int t32;
    register int t34;
    register float u36;
    register int t40;
    register int t37;
    register int t50;
    register int t53;
    register int t45;

    *(unsigned int *)(((int)_builtin_get_gbr() + 72)) = ((*(int *)(((int)_builtin_get_gbr() + 88))) + 0x10);
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = (a5 | 0x100000);
    *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = 0x0;
    *(unsigned int *)(((int)_builtin_get_gbr() + 16)) = a4;
    t1 = GEO_bIsLookAt(a4);
    if ((unsigned char)t1 != 0) {
        FUN_0c187a88(((int)stk + 0), (*(int *)0x8C2E70A4), 0x68);
        GEO_vTurnLookAt(a4, (*(int *)0x8C2E70A4));
    }
    *(unsigned int *)(((int)_builtin_get_gbr() + 76)) = (*(int *)0x8C2E70A4);
    FUN_8c07d698((a5 | 0x100000));
    *(float *)(((*(int *)(((int)_builtin_get_gbr() + 64))) + 0x0)) = 0.0f;
    (((struct o4_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    (((struct o8_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    t14 = *(int *)0x8C143AB4;
    t15 = *(int *)(((int)_builtin_get_gbr() + 16));
    if (t14 != 0) {
        FUN_8c07c872(t14, 0x0, ((((struct o2C_short *)(t15))->v)));
        *(unsigned int *)0x8C143AB4 = 0x0;
    } else {
        t20 = *(int *)(((int)_builtin_get_gbr() + 60));
        t21 = (((struct o2C_short *)(t15))->v);
        t25 = (((t21 << 2) << 2) + t20);
        if ((unsigned int)t20 < (unsigned int)(((t21 << 2) << 2) + t20)) {
            t22 = (((t21 << 2) << 2) + t20);
            t23 = (((t21 << 2) << 2) + t20);
            for (;;) {
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                t23 = (t23 - 16);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                if ((unsigned int)t20 >= (unsigned int)t23) {
                    break;
                }
            }
            t25 = t23;
        }
        FUN_8c07c7c0(0x8C2DD4B4, (*(int *)0x8C2DD964), t25);
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 2) != 0) {
        t32 = *(int *)(((int)_builtin_get_gbr() + 48));
        t34 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
        u36 = *(float *)0x8C038DB0;
        t40 = t32;
        if ((unsigned int)t32 < (unsigned int)((((t34 << 1) + t34) << 2) + t32)) {
            t37 = t32;
            for (;;) {
                (((struct o8_float *)(t37))->v) = (((((struct o8_float *)(t37))->v)) + u36);
                t37 = (t37 + 0xC);
                if ((unsigned int)t37 >= (unsigned int)((((t34 << 1) + t34) << 2) + t32)) {
                    break;
                }
            }
            t40 = t37;
        }
        t45 = t40;
    }
    FUN_8c038e14(t45);
    t50 = GEO_bIsLookAt(a4);
    t53 = (unsigned char)t50;
    if ((unsigned char)t50 != 0) {
        t53 = (FUN_0c187a88((*(int *)0x8C2E70A4), ((int)stk + 0), 0x68));
    }
    return t53;
}

int FUN_8c03a960(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    (((struct o8_float *)0x8C20B07C)->v) = ((FUN_8c09cff8((1.0f + 1.0f), ((((struct o0_float *)0x8C03AAC0)->v)))) * ((((struct o8_float *)0x8C03AAC0)->v)));
    if ((*(signed char *)0x8C0C5588) != 0) {
        u0 = (((struct o1C_float *)0x8C03AAC0)->v);
        t0 = 0x0;
        for (;;) {
            u1 = cos(((float)t0 * u0));
            t1 = ((t0 << 2) + 0x8C20AE7C);
            t0 = (t0 + 0x1);
            *(float *)((t1 + 0x0)) = (u1 * (1.0f + 1.0f));
            u1 = cos(((float)t0 * u0));
            t1 = ((t0 << 2) + 0x8C20AE7C);
            t0 = (t0 + 0x1);
            *(float *)((t1 + 0x0)) = (u1 * (1.0f + 1.0f));
            if ((int)t0 >= (int)0x40) {
                break;
            }
        }
        FUN_8c03ae80();
    }
    (((struct o10_uchar *)0x8C0C5578)->v) = 0x0;
    (((struct o10_uint *)0x8C20B07C)->v) = 0x0;
    (((struct o0_uint *)0x8C20B07C)->v) = 0x0;
    (((struct o4_uint *)0x8C20B07C)->v) = 0x20;
    (((struct o24_float *)0x8C20B07C)->v) = ((((struct o30_float *)0x8C03AAC0)->v));
    (((struct o28_float *)0x8C20B07C)->v) = ((((struct o34_float *)0x8C03AAC0)->v));
    (((struct o2C_float *)0x8C20B07C)->v) = ((((struct o38_float *)0x8C03AAC0)->v));
    (((struct o0_float *)0x8C0C5578)->v) = ((((struct o3C_float *)0x8C03AAC0)->v));
    (((struct o4_float *)0x8C0C5578)->v) = ((((struct o0_float *)0x8C03AB04)->v));
    (((struct o8_float *)0x8C0C5578)->v) = ((((struct o8_float *)0x8C03AB04)->v));
    (((struct oC_float *)0x8C0C5578)->v) = ((((struct o10_float *)0x8C03AB04)->v));
    (((struct o14_float *)0x8C20B07C)->v) = 0.0f;
    (((struct o1C_float *)0x8C20B07C)->v) = 0.0f;
    (((struct o18_float *)0x8C20B07C)->v) = 1.0f;
    (((struct o20_float *)0x8C20B07C)->v) = 0.0f;
    (((struct oC_float *)0x8C20B0BC)->v) = 1.0f;
    (((struct o10_float *)0x8C20B0BC)->v) = 0.0f;
    (((struct o14_float *)0x8C20B0BC)->v) = 0.0f;
    (((struct o0_uint *)0x8C20B0BC)->v) = 0x1;
    (((struct o4_uint *)0x8C20B0BC)->v) = 0x0;
    (((struct o8_uint *)0x8C20B0BC)->v) = 0x0;
    (((struct o34_float *)0x8C20B07C)->v) = 0.0f;
    (((struct o38_float *)0x8C20B07C)->v) = 0.0f;
    (((struct o3C_float *)0x8C20B07C)->v) = 0.0f;
    (((struct o24_float *)0x8C20B0BC)->v) = ((((struct o2C_float *)0x8C03AB04)->v));
    (((struct o0_uchar *)0x8C20AE78)->v) = 0x0;
    (((struct o1_uchar *)0x8C20AE78)->v) = 0x0;
    return 0x8C03AB30;
}

int FUN_8c01fc80(int a4, int a5, int a6)
{
    int stk[11];
    register float u6;
    register int t9;
    register float u10;
    register int t11;
    register int t21;
    register float u22;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(float *)(((int)stk + 0)) = ((*(float *)0x8C0C467C) * 10.0f);
    (((struct o20_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x14);
    (((struct o14_float *)(((int)stk + 0)))->v) = ((FUN_8c03aeda((*(float *)(((int)stk + 0))))) * 5.0f);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x18);
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x1C);
    u6 = *(float *)(((int)stk + 0));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((FUN_8c03aeda((u6 + -1.57079625f))) * 5.0f);
    t9 = *(int *)(((int)stk + 4));
    u10 = (((float)(FUN_8c0686d0()) * 0.0699999928f) / 32767.0f);
    t11 = FUN_8c01a7e0(0x4001, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), t9, 0.5f, (u10 + 0.0799999982f), (u10 + 0.0799999982f));
    if (t11 != 0) {
        (((struct o58_float *)(t11))->v) = 190.0f;
    }
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = 0.0f;
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = ((FUN_8c03aeda((u6 + -1.57079625f))) * 5.0f);
    *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = ((FUN_8c03aeda((*(float *)(((int)stk + 0))))) * 5.0f);
    t21 = *(int *)(((int)stk + 4));
    u22 = (((float)(FUN_8c0686d0()) * 0.0699999928f) / 32767.0f);
    t23 = FUN_8c01a7e0(0x4001, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), t21, 0.5f, (u22 + 0.0799999982f), (u22 + 0.0799999982f));
    t24 = t23;
    if (t23 != 0) {
        (((struct o58_float *)(t23))->v) = 190.0f;
        t24 = 0x58;
    }
    return t24;
}

int FUN_8c034cfe(int a4, int a5, float f4)
{
    int stk[1];
    register int t1;
    register int t5;
    register int t11;
    register int t17;
    register int t22;
    register int t28;
    register int t31;

    if (!(0.979999959f > f4)) {
        return a5;
    }
    if (!(f4 > 0.0199999996f)) {
        return a4;
    }
    *(float *)((((int)stk + 0) + 0x0)) = (f4 + 49152.0f);
    t1 = (0xFEFEFEFE & a4);
    if (((*(int *)(((int)stk + 0))) & 128) != 0) {
        t1 = (0xFEFEFEFE & a5);
    }
    t5 = (0xFCFCFCFC & a4);
    if (((*(int *)(((int)stk + 0))) & 64) != 0) {
        t5 = (0xFCFCFCFC & a5);
    }
    t11 = (0xF8F8F8F8 & a4);
    if (((*(int *)(((int)stk + 0))) & 32) != 0) {
        t11 = (0xF8F8F8F8 & a5);
    }
    t17 = (0xF0F0F0F0 & a4);
    if (((*(int *)(((int)stk + 0))) & 16) != 0) {
        t17 = (0xF0F0F0F0 & a5);
    }
    t22 = (0xE0E0E0E0 & a4);
    if (((*(int *)(((int)stk + 0))) & 8) != 0) {
        t22 = (0xE0E0E0E0 & a5);
    }
    t28 = (0xC0C0C0C0 & a4);
    if (((*(int *)(((int)stk + 0))) & 4) != 0) {
        t28 = (0xC0C0C0C0 & a5);
    }
    t31 = (a4 & 0x80808080);
    if (((*(int *)(((int)stk + 0))) & 2) != 0) {
        t31 = (a5 & 0x80808080);
    }
    return ((((((((unsigned int)t1 >> 1) + ((unsigned int)t5 >> 2)) + ((unsigned int)((unsigned int)t11 >> 2) >> 1)) + ((unsigned int)((unsigned int)t17 >> 2) >> 2)) + ((unsigned int)((unsigned int)((unsigned int)t22 >> 2) >> 2) >> 1)) + ((unsigned int)((unsigned int)((unsigned int)t28 >> 2) >> 2) >> 2)) + ((unsigned int)t31 >> 7));
}

int FUN_8c0388f8(int a4, int a5, int a6, int a7, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if ((((*(int *)(((int)_builtin_get_gbr() + 24))) & 0x100) != 0) && (t0 = *(int *)(((int)_builtin_get_gbr() + 84)), t0 != 0)) {
    } else {
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = (*(int *)0x8C143AB8);
    }
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = ((*(int *)(((int)_builtin_get_gbr() + 24))) & (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 84))) + 0x0))));
    GLI_pc_vRefreshOneCyclingTexture((*(int *)(((int)_builtin_get_gbr() + 84))), a5, a6, a7, f4);
    *(unsigned int *)(((int)_builtin_get_gbr() + 80)) = ((((struct o4C_int *)((*(int *)(((int)_builtin_get_gbr() + 84)))))->v));
    FUN_8c037916();
    t0 = *(int *)(((int)_builtin_get_gbr() + 28));
    if ((t0 & 0x400000) == 0) {
        t1 = *(int *)(((int)_builtin_get_gbr() + 76));
        t2 = *(int *)(((int)_builtin_get_gbr() + 16));
        t3 = (((struct o2C_short *)(t2))->v);
        t7 = *(int *)(((int)_builtin_get_gbr() + 68));
        t5 = *(int *)((t2 + 0x4));
        u0 = *(float *)0x8C038A44;
        t2 = 0x8C038A44;
        if ((unsigned int)t5 < (unsigned int)((((t3 << 1) + t3) << 2) + t5)) {
            t6 = t5;
            for (;;) {
                u1 = (((((struct o10_float *)(t1))->v)) * ((((struct o4_float *)(t6))->v)));
                u1 = u1 + (*(float *)((t6 + 0x0))) * ((((struct o4_float *)(t1))->v));
                u2 = u1;
                u2 = u2 + ((((struct o8_float *)(t6))->v)) * ((((struct o1C_float *)(t1))->v));
                *(float *)((t7 + 0x0)) = ((u2 + 1.0f) * u0);
                u1 = (-(((((struct o8_float *)(t1))->v)) * (*(float *)((t6 + 0x0)))));
                u2 = (((((struct o14_float *)(t1))->v)) * ((((struct o4_float *)(t6))->v)));
                u3 = (((((struct o20_float *)(t1))->v)) * ((((struct o8_float *)(t6))->v)));
                (((struct o4_float *)(t7))->v) = ((((u1 - u2) - u3) + 1.0f) * u0);
                t6 = (t6 + 0xC);
                t7 = (t7 + 0x8);
                if ((unsigned int)t6 >= (unsigned int)((((t3 << 1) + t3) << 2) + t5)) {
                    break;
                }
            }
            t2 = 0x4;
        }
        return t2;
    }
    return t0;
}

int SND_fn_bEndLoadBanks(void)
{
    int stk[5];
    register int t4;
    register int t5;
    register int t19;
    register int t20;
    register int t23;
    register int t36;

    t5 = *(int *)0x8C2D494C;
    t4 = 0x0;
    if (t5 != 0) {
        t4 = (*(int *)((t5 + 0x28)));
    }
    if (t5 != 0) {
        for (;;) {
            if ((*(int *)((t5 + 0x1C))) == 3) {
                SND_fn_bUnLoadBinaryBank((*(int *)((t5 + 0x0))));
            }
            t5 = t4;
            if (t5 != 0) {
                t4 = (*(int *)((t5 + 0x28)));
            } else {
                t4 = 0x0;
            }
            if (t5 == 0) {
                break;
            }
        }
    }
    t20 = *(int *)0x8C2D494C;
    t19 = 0x0;
    if (t20 != 0) {
        t19 = (*(int *)((t20 + 0x28)));
    }
    if (t20 != 0) {
        for (;;) {
            if ((*(int *)((t20 + 0x1C))) != 4) {
            } else {
                t23 = SND_pc_fn_bLoadBankBnmFile(t20);
                if (t23 == 0) {
                    SND_fn_bUnLoadBinaryBank((*(int *)((t20 + 0x0))));
                } else {
                    *(unsigned int *)((t20 + 0x1C)) = 0x2;
                }
            }
            t20 = t19;
            if (t20 != 0) {
                t19 = (*(int *)((t20 + 0x28)));
            } else {
                t19 = 0x0;
            }
            if (t20 == 0) {
                break;
            }
        }
    }
    t36 = *(int *)0x8C2D494C;
    if (t36 != 0) {
        for (;;) {
            if ((*(int *)((t36 + 0x1C))) != 2) {
            } else {
                SND_fn_bEndInitBank(t36);
                *(unsigned int *)((t36 + 0x1C)) = 0x1;
            }
            t36 = (*(int *)((t36 + 0x28)));
            if (t36 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int FUN_8c04b38c(int a4)
{
    int stk[4];
    register int t0;
    register int t15;
    register int t3;
    register int t4;
    register int t6;

    t0 = *(int *)((a4 + 0x4));
    t4 = *(int *)((t0 + 0xC));
    t15 = 0x8C04B424;
    if ((int)(*(int *)((t0 + 0x10))) > 0) {
        t3 = 0x0;
        for (;;) {
            t6 = GLI_lGetLightType((*(int *)((t4 + 0x0))));
            if (t6 == 6) {
                break;
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x4);
            if ((int)(short)t3 >= (int)(*(int *)((t0 + 0x10)))) {
                return t6;
            }
        }
        GLI_xGetLightBackgroundColor((*(int *)((t4 + 0x0))), ((int)stk + 0));
        t15 = (FUN_8c011956((((unsigned char)(int)((*(float *)(((int)stk + 8))) * 255.0f) | ((unsigned short)(unsigned char)(int)((*(float *)(((int)stk + 4))) * 255.0f) << 8)) | ((unsigned char)(int)((*(float *)(((int)stk + 0))) * 255.0f) << 16))));
    }
    return t15;
}

int FUN_8c097c80(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t5;
    register int t6;
    register int t13;
    register int t19;
    register int t25;
    register int t31;

    t0 = (((struct o8_int *)0x8C2E2CA4)->v);
    t2 = FUN_8c063d46(0x2, ((((t0 + 0x1) << 2) << 2) << 1), a6, a7);
    *(unsigned int *)((t2 + 0x0)) = 0x544C4D53;
    *(unsigned int *)((t2 + 0x4)) = 0x101;
    *(unsigned int *)((t2 + 0x8)) = t0;
    FUN_8c0686b8((t2 + 0xC), 0xFFFF, 0x14);
    t6 = (((struct o0_int *)0x8C2E2CA4)->v);
    if (t6 != 0) {
        t5 = t2;
        for (;;) {
            t5 = (t5 + 0x20);
            FUN_0c187a88(t5, (t6 + 0x10), 0x20);
            t6 = (*(int *)((t6 + 0x30)));
            if (t6 == 0) {
                break;
            }
        }
    }
    t13 = FUN_8c0e2910(((int)stk + 4));
    if (t13 != 0) {
        SND_fn_vDisplayError();
    }
    *(int *)((int)stk + 0) = 0x0;
    t19 = FUN_8c0e2af4((*(int *)(((int)stk + 4))), t2, ((((t0 + 0x1) << 2) << 2) << 1), 0xFFFFFFFF, 0x0);
    if (t19 != 0) {
        SND_fn_vDisplayError();
    }
    t25 = FUN_8c0efcb0((*(int *)(((int)stk + 4))));
    if (t25 != 0) {
        SND_fn_vDisplayError();
    }
    t31 = sdMemBlkDestroy((*(int *)(((int)stk + 4))));
    if (t31 != 0) {
        SND_fn_vDisplayError();
    }
    FUN_8c064160(0x2, t2);
    return 0x1;
}


int fn_vReinitTheMap(void)
{
    FUN_8c011956(0x0);
    SND_fn_vKillAllObjectTypeSound((*(int *)0x8C2D105C));
    POS_fn_vSetIdentityMatrix(0x8C123D00);
    POS_fn_vSetIdentityMatrix(0x8C123D68);
    *(unsigned char *)0x8C12473F = 0x0;
    fn_vKillAllAlways();
    fn_vDestructAllFatherSonLinks();
    SAI_fn_bInitAllWhen(0x10);
    fn_vForceReinitAllObjects();
    CAM_fn_vActualizeAViewport(0x1);
    FUN_8c03a960();
    if ((*(signed char *)0x8C0C60D0) != 0) {
        FUN_8c04f64e((*(int *)0x8C1247D8), 0x0);
    }
    MOR_fn_vRemoveAllMorphedObjects();
    *(unsigned char *)0x8C0C5374 = 0x0;
    FUN_8c064680();
    *(unsigned int *)0x8C2D03C0 = 0x0;
    *(unsigned int *)0x8C0C5194 = 0x0;
    IPT_fn_vActivateAllEntryElements();
    TFMT_vInitTextAfficheStructure();
    FUN_8c01a5e0();
    return fn_vStartEngineClock();
}


int FUN_8c013240(int a4)
{
    int stk[2];
    register int t0;

    t0 = FUN_8c0cede4(a4);
    if ((unsigned int)(t0 + 0x25) < (unsigned int)0x26) {
        switch (((t0 + 0x25) << 1)) {
            case 0:
            case 48:
            {
            }
                break;
            case 2:
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            case 16:
            case 18:
            case 22:
            case 24:
            case 26:
            case 28:
            case 30:
            case 32:
            case 34:
            case 36:
            case 38:
            case 40:
            case 42:
            case 44:
            case 46:
            case 50:
            case 52:
            case 54:
            case 56:
            case 58:
            case 60:
            case 62:
            case 64:
            case 66:
            case 68:
            case 70:
            case 72:
            {
                FUN_8c01315c();
            }
                break;
            default:
            {
            }
                break;
        }
    }
    return t0;
}


int SND_fn_vKillAllObjectSound(void)
{
    register int t4;
    register int t7;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    stop_son_all();
    if ((int)(*(int *)0x8C0C4458) > 0) {
        t4 = 0x0;
        for (;;) {
            t7 = (t4 * 0x74);
            t4 = (t4 + 0x1);
            (((struct o64_uint *)((t7 + (*(int *)0x8C1294D0))))->v) = 0x7F;
            if ((int)t4 >= (int)(*(int *)0x8C0C4458)) {
                break;
            }
        }
    }
    return SND_fn_vQuitCriticalSectionThreadSnd();
}


int GEO_vComputeObjectListOfParallelBox(int a4, float f4, float f5)
{
    register int t11;

    if (((((struct o32_short *)(a4))->v)) != 0) {
        if ((*(int *)((a4 + 0x24))) == 0) {
            GEO_vCreateObjectListOfParallelBox(a4, ((((struct o32_short *)(a4))->v)), f4, f5);
        }
        if ((int)((((struct o32_short *)(a4))->v)) > 0) {
            t11 = 0x0;
            for (;;) {
                GEO_vComputeObjectParallelBox(a4, t11);
                t11 = (t11 + 0x1);
                if ((int)(short)t11 >= (int)((((struct o32_short *)(a4))->v))) {
                    break;
                }
            }
        }
    }
    return 0x32;
}


int FUN_8c05bfc0(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C2D20D0)->v);
    if (a6 != 0) {
        *(unsigned int *)0x8C0C6B2C = 0x0;
        FUN_8c045f2c(a4, a5, a6, a7);
    }
    pdVibSetStopTime(t0, a4, a5, 0x1);
    t0 = syTmrGetCount();
    (((struct o4_uint *)0x8C2D20D0)->v) = t0;
    (((struct o8_uint *)0x8C2D20D0)->v) = 0x0;
    return t0;
}


float FUN_8c09d2dc(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (FUN_8c0abaf8(a4, a5, a6, a7, f4, f5, f6));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C129AE4 = 0x44D;
        } else {
            *(unsigned int *)0x8C129AE4 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c0132c4(int a4)
{
    int t0;

    t0 = gdFsGetStat(a4);
    if ((t0 != 3) && ((t0 != 2) && ((t0 != 1) && ((t0 != 4) && ((t0 != 0) && (t0 == 5)))))) {
        FUN_8c013240(a4);
    }
    return t0;
}

int SND_fn_vKillAllObjectTypeSound(int a4)
{
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    stop_son_type_all(a4);
    (((struct o64_uint *)(((a4 * 0x74) + (*(int *)0x8C1294D0))))->v) = 0x7F;
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int SND_fn_vStopTransitionSnd(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x8))) == 0) {
        if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
            thunk_FUN_8c0628a8_8c097502((*(int *)((a4 + 0x0))), a5, a6, a7);
        } else {
            SND_fn_vDisplayError();
        }
    }
    return desassocie_snd(a4);
}

void FUN_8c045f2c(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)0x8C123DD4;
    if ((unsigned char)t0 == 0) {
        SND_fn_vPauseSound();
        *(unsigned char *)0x8C123DD4 = 0x1;
        *(unsigned int *)0x8C0C585C = (*(int *)0x8C2DC87C);
        fn_vSaveEngineClock();
    return;
    }
}

int FUN_8c0441e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0C4240;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = fn_vInitOneObject((*(int *)((t1 + 0x10))), a4, a6, a7);
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0199c4(int a4, int a5, int a6)
{
    register int t1;

    t1 = FUN_8c05a9b2((*(int *)0x8C0C4534), a4, a6);
    FUN_8c0686b8(t1, 0x0, a4);
    return t1;
}

int FUN_8c064e90(int a4, int a5, int a6)
{
    register int t1;

    t1 = FUN_8c05a9b2((*(int *)0x8C0C758C), a4, a6);
    FUN_8c0686b8(t1, 0x0, a4);
    return t1;
}


/* manual: hands its argument registers on to the function it jumps to */


/* manual: hands its argument registers on to the function it jumps to */

/* manual: hands its argument registers on to the function it jumps to */

/* manual: hands its argument registers on to the function it jumps to */


/* manual: hands its argument registers on to the function it jumps to */

int FUN_8c039138(int a4, float f4, float f5, float f6, float f7)
{
    return FUN_8c07f8e0((*(int *)((((short)a4 << 2) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x14)))))), f4, f5, f6, f7);
}

/* manual: hands its argument registers on to the function it jumps to */
int FUN_8c05a680(int a4)
{
    FUN_8c0d0770(a4);
    return 0x0;
}

/* manual: hands its argument registers on to the function it jumps to */

int thunk_FUN_8c0973d2(int a4, int a5, int a6, int a7)
{
    return FUN_8c0973d2(a4, a5, a6, a7);
}

int thunk_FUN_8c062870_8c0974c0(int a4, int a5)
{
    return thunk_FUN_8c062870(a4, a5);
}

int thunk_FUN_8c0628a8_8c097502(int a4, int a5, int a6, int a7)
{
    return thunk_FUN_8c0628a8(a4, a5, a6, a7);
}

int thunk_FUN_8c062960_8c097508(int a4)
{
    return thunk_FUN_8c062960(a4);
}

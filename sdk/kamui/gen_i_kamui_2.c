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


int FUN_8c0f0044(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C0F4334;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x3000001;
        if (((int)(signed char)a4 >= 0) && ((int)(signed char)a5 >= 0)) {
            t3 = (signed char)a4;
            t4 = (signed char)a5;
            if ((int)(*(signed char *)((t0 + 0x1D2))) < (int)0x19) {
            } else {
                t3 = ((signed char)a4 << 1);
                t4 = ((signed char)a5 << 1);
            }
            (((struct o0_uint *)0x8C2FA890)->v) = 0x35;
            (((struct o4_uchar *)0x8C2FA890)->v) = t3;
            (((struct o5_uchar *)0x8C2FA890)->v) = t4;
            t0 = sdSetHostCmd(0x8C2FA890, t4, a6, a7);
            if (t0 == 0) {
                (((struct o1D6_uchar *)((*(int *)0x8C0F4334)))->v) = a4;
                (((struct o1D7_uchar *)((*(int *)0x8C0F4334)))->v) = a5;
            }
            t1 = t0;
        }
    }
    if (t1 != 0) {
        FUN_8c0d6fc8(0x8C0F0044, t1);
    }
    return t1;
}


int FUN_8c0f07d0(int a4, int a5, int a6, int a7)
{
    register int t16;

    t16 = 0xD000001;
    if ((*(int *)0x8C0F4334) != 0) {
        t16 = 0x7000103;
        if (a4 != 0) {
            t16 = 0x3000001;
            if (((int)(short)a5 >= (int)0xFFFFE701) && ((int)(short)a5 <= (int)0x18FF)) {
                (((struct o0_uint *)0x8C2FA8CC)->v) = 0x18;
                (((struct o4_uchar *)0x8C2FA8CC)->v) = (*(signed char *)((a4 + 0x1)));
                (((struct o6_uchar *)0x8C2FA8CC)->v) = (0x8000 + (short)a5);
                (((struct o7_uchar *)0x8C2FA8CC)->v) = ((int)(0x8000 + (short)a5) >> 8);
                (((struct o8_uchar *)0x8C2FA8CC)->v) = a6;
                (((struct o9_uchar *)0x8C2FA8CC)->v) = ((int)a6 >> 8);
                t16 = (sdSetHostCmd(0x8C2FA8CC, ((int)(0x8000 + (short)a5) >> 8), ((int)a6 >> 8), a7));
            }
        }
    }
    if (t16 != 0) {
        FUN_8c0d6fc8(0x8C0F07D0, t16);
    }
    return t16;
}

int sdSndSetSpace(int a4, int a5, int a6, int a7)
{
    register int t21;

    t21 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        (((struct o0_uint *)0x8C2FA868)->v) = 0x8A;
        if (a4 != 0x4F4E4F4D) {
            t21 = 0x3000001;
            if (a4 != 0x4F525453) {
            } else {
                (((struct o4_uchar *)0x8C2FA868)->v) = 0x0;
                t21 = (sdSetHostCmd(0x8C2FA868, 0x8C2FA86C, a6, a7));
            }
        } else {
            (((struct o4_uchar *)0x8C2FA868)->v) = 0xFF;
            t21 = (sdSetHostCmd(0x8C2FA868, 0x8C2FA86C, a6, a7));
        }
    }
    if (t21 != 0) {
        FUN_8c0d6fc8(0x8C0EFBBC, t21);
    }
    return t21;
}

int FUN_8c0f0750(int a4, int a5, int a6, int a7)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C2FA8B8)->v) = 0x16;
            (((struct o4_uchar *)0x8C2FA8B8)->v) = (*(signed char *)((a4 + 0x1)));
            (((struct o5_uchar *)0x8C2FA8B8)->v) = ((signed char)a5 + 0x80);
            (((struct o6_uchar *)0x8C2FA8B8)->v) = a6;
            (((struct o7_uchar *)0x8C2FA8B8)->v) = ((int)a6 >> 8);
            t10 = (sdSetHostCmd(0x8C2FA8B8, ((signed char)a5 + 0x80), ((int)a6 >> 8), a7));
        }
    }
    if (t10 != 0) {
        FUN_8c0d6fc8(0x8C0F0750, t10);
    }
    return t10;
}

int FUN_8c0eeeb0(int a4, int a5)
{
    register int t6;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x0));
    t6 = 0x0;
    if (t2 != 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == a5) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t6 = t1;
    }
    if ((*(int *)((a4 + 0x0))) == a5) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x4)));
    } else {
        *(unsigned int *)((t6 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    return t6;
}


int FUN_8c0f0878(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0x7000103;
    if (a4 == 0) {
    } else {
        (((struct o0_uint *)0x8C2FA8E0)->v) = 0x15;
        (((struct o4_uchar *)0x8C2FA8E0)->v) = (*(signed char *)((a4 + 0x1)));
        (((struct o5_uchar *)0x8C2FA8E0)->v) = ((signed char)a5 + 0x80);
        (((struct o6_uchar *)0x8C2FA8E0)->v) = a6;
        (((struct o7_uchar *)0x8C2FA8E0)->v) = ((int)a6 >> 8);
        t3 = (sdSetHostCmd(0x8C2FA8E0, ((signed char)a5 + 0x80), ((int)a6 >> 8), a7));
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0F0878, t3);
    }
    return t3;
}


int FUN_8c0f08e4(int a4, int a5, int a6, int a7)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C2FA8F4)->v) = 0x12;
            (((struct o4_uchar *)0x8C2FA8F4)->v) = (*(signed char *)((a4 + 0x1)));
            t10 = (sdSetHostCmd(0x8C2FA8F4, a5, a6, a7));
        }
    }
    if (t10 != 0) {
        FUN_8c0d6fc8(0x8C0F08E4, t10);
    }
    return t10;
}


int FUN_8c0efb60(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        (((struct o0_uint *)0x8C2FA854)->v) = 0x81;
        (((struct o4_uchar *)0x8C2FA854)->v) = (((signed char)a4 << 2) << 2);
        t3 = (sdSetHostCmd(0x8C2FA854, a5, a6, a7));
    }
    if (t3 != 0) {
        FUN_8c0d6fc8(0x8C0EFB60, t3);
    }
    return t3;
}


/* manual: hands its argument registers on to the function it jumps to */


/* manual: hands its argument registers on to the function it jumps to */

/* manual: hands its argument registers on to the function it jumps to */

/* manual: hands its argument registers on to the function it jumps to */


/* manual: hands its argument registers on to the function it jumps to */


/* manual: hands its argument registers on to the function it jumps to */

/* manual: hands its argument registers on to the function it jumps to */



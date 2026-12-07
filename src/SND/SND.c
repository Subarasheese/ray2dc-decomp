typedef struct { int w[1]; } Stk1;
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o10_int { char p[0x10]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o0_int { int v; };
struct o18_int { char p[0x18]; int v; };
struct oC_int { char p[0xC]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o60_int { char p[0x60]; int v; };
/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o64_int { char p[0x64]; int v; };
typedef struct { int w[4]; } Stk4;
struct o10_uint { char p[0x10]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };

/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int, int);
int FUN_8c0614e0(void);
int FUN_8c061ac8(void);
int FUN_8c0634a0(void);
int FUN_8c063a20(void);
int FUN_8c063d46();
int FUN_8c064160();
int FUN_8c0686b8(int, int, int);
int SND_fn_bIsMusicPlayingSnd(void);
int SND_fn_bSetParamSnd(int, int);
extern int SND_fn_bTestIsPlayingSnd();
int SND_fn_iInitSnd(int);
int SND_fn_lSendRequestSoundIndexed(int, int, int, int, int, int);
int SND_fn_rGetRandomSnd(int);
int SND_fn_rMulRealRealSnd(int, int);
int SND_fn_vCopySoundParam(int, int, int, int);
int SND_fn_vEnterCriticalSectionThreadSnd_(void);
int SND_fn_vInitThreadSnd(void);
int SND_fn_vMouchardThreadsnd(void);
int SND_fn_vPauseAllSnd(void);
int SND_fn_vQuitCriticalSectionThreadSnd(void);
int SND_fn_vResumeAllSnd(void);
int SND_fn_vSetDopplerFactorSnd(int);
int SND_fn_vSndRealTwinToSndReal(int, int, int);
int SND_fn_vStopSnd();
int SND_fn_vSynchroSnd(void);
int fill_pre_filled_param(int, int, int, int, int, int, int, int, int, int, int, int);
int invalidate_ptrvalid_snd(int);
int strncpy(int, int, int);
int thunk_FUN_8c097244(int);
int thunk_FUN_8c09736a(int, int);
int thunk_FUN_8c0973d2(int);

int GetMicroParam(int a4, int a5, int a6, int a7);
int SND_fn_bIsMusicPlayingSound(void);
int SND_fn_iInitSound(int pInitStruct);
int SND_fn_lAddVolumeLineSound(void);
int SND_fn_lCreateMicroSound(void);
int SND_fn_lGetSwitchIndice(int a4, int a5, int a6, int a7, int a8);
int SND_fn_lGetVolumeLineSound(int lLine);
int SND_fn_lSendRequestSound(int indice, int type, int evt, int prio, int proc);
int SND_fn_pstGetLastEventForObjectTypeSound(int type);
int SND_fn_vDestroyAllMicroSound(void);
int SND_fn_vDestroyMicroSound(int Id);
int SND_fn_vGetInfoForObjectSound(int id, int type, int str, int size_ptr);
int SND_fn_vKillObjectSound2(int indice, int type);
int SND_fn_vSetDopplerFactorSound(int factor);
int SND_fn_vSetInfoForTypeSound(int type, int fct);
int SND_fn_vSetRetMicroSound(int ptrfct);
int SND_fn_vSetRollOffFunctionForTypeSound(int type, int fct);
int SND_fn_vSynchroSound(void);
int SND_pc_fn_lCallTypeSubTableSlot6(int a4, int a5, int a6, int a7);
int SND_pc_fn_stAddAxisCombinationToBase(Stk16 s);
int SND_pc_fn_vFreeVolumeLines(void);
int associe_sound(int asso, int lPcExtra, int indice, int type, int prio, int voice, int evt, int res_hi, int rDeTune, int lHandle);
int erase_association(int asso);
int fnSetLastEventForSoundObjectType(int type, int evt);
int fn_lGetVolumeForObject(int indice, int type);
int fn_rGetDeTune(Stk1 s);
int fn_rRetMicroSoundSndReal1Default(void);
int fn_vChangeVolumeForObject(int a4, int a5, int a6, int a7);
int fn_vRajAllVolumeForLine(int pVolumeLine);
int fn_vResetVolumeForObject(int indice, int type);
int fn_vUpdateTypeObjectSoundInfos(int a4, int a5, int a6, int a7);
int get_RollOff(int a4, int a5, int a6, int a7);
int get_association(int indice, int type, int evt);
int get_param_objet(int key, int indice, int type, int evt, int param, int deTune);
int get_param_objet2(int indice, int type, int evt, int param, int deTune, int pstPreFilledParam);
int pre_associe_sound(void);
int set_SwitchParam(int indice, int type, int pstSoundParam);
int stop_all_son_objet(int a4, int a5, int a6, int a7, int a8);
int stop_son_all(int a4, int a5, int a6, int a7);
int stop_son_type_all(int a4, int a5, int a6, int a7);
int stop_un_son_objet(int a4, int a5);
void SND_fn_vDisplayError(void);
void SND_fn_vDisplayErrorEx(void);
void SND_fn_vPauseSound(void);
void SND_fn_vResumeSound(void);
void SND_fn_vSetVolumeLineSound(int lLine, int lNewVolume);
void SND_pc_fn_vSetThreeRealsToOne(int a4, int a5, int a6, int a7);
void SND_pc_fn_vSetUnitVecX(int lUnused, int pVec);
void SND_pc_fn_vSetUnitVecY(int lUnused, int pVec);
void SND_pc_fn_vSetUnitVecZ(int lUnused, int pVec);
void init_association(void);
void init_micro_fct(void);

int fnSetLastEventForSoundObjectType(int type, int evt)
{
    register int t2;

    if (((int)type < (int)(*(int *)0x8C0C4458)) && ((int)type >= 0)) {
        (((struct o60_uint *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v) = evt;
        t2 = 0x60;
    }
    return t2;
}

int fn_vResetVolumeForObject(int indice, int type)
{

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
    v0_3 = indice;
    v0_4 = type;
    v0_6 = (((struct o68_int *)(((v0_4 * 0x74) + (*(int *)0x8C1294D0))))->v);
    v0_5 = (0x68);
    v0_0 = (v0_6);
    v0_4 = (0x1);
    v0_1 = (0x0);
    v0_2 = (0x0);
    if ((v0_6 == 0)) goto L_8C0168CC;
    L_8C0168BC:;
    if (((*(int *)((v0_0 + 0x4))) != v0_3)) goto L_8C0168C6;
    v0_1 = (v0_4);
    L_8C0168CC:;
    if ((v0_1 == 0)) goto L_8C016922;
    if (((*(int *)((v0_0 + 0x8))) == 0)) goto L_8C0168DC;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0xC)) = (*(int *)((v0_0 + 0xC)));
    L_8C0168DC:;
    if (((*(int *)((v0_0 + 0xC))) == 0)) goto L_8C0168E8;
    *(unsigned int *)(((*(int *)((v0_0 + 0xC))) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    L_8C0168E8:;
    if (((*(int *)((v0_0 + 0x10))) == 0)) goto L_8C016912;
    v0_3 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)((v0_3 + 0x8)) = ((*(int *)((v0_3 + 0x8))) - 1);
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))) != v0_0)) goto L_8C016904;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x0)) = (*(int *)((v0_0 + 0x8)));
    L_8C016904:;
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x4))) != v0_0)) goto L_8C016912;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x4)) = (*(int *)((v0_0 + 0xC)));
    L_8C016912:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_2;
    *(unsigned int *)((v0_0 + 0xC)) = v0_2;
    *(unsigned int *)((v0_0 + 0x10)) = v0_2;
    return FUN_8c064160(0x0, v0_0, v0_1, v0_2);
    L_8C016922:;
    return v0_5;
    L_8C0168C6:;
    v0_6 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_6);
    if ((v0_6 != 0)) goto L_8C0168BC;
    goto L_8C0168CC;
}

int fn_vChangeVolumeForObject(int a4, int a5, int a6, int a7)
{
    int stk[1];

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
    v0_0 = a4;
    v0_5 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    v0_1 = (v0_0);
    v0_4 = (0x0);
    v0_7 = (0x0);
    if (((*(int *)(((int)stk + 0))) != 127)) goto L_8C016976;
    return fn_vResetVolumeForObject(v0_1, v0_5);
    L_8C016976:;
    v0_8 = (((struct o68_int *)(((*(int *)0x8C1294D0) + (v0_5 * 0x74))))->v);
    v0_6 = (0x68);
    v0_2 = ((v0_5 * 0x74));
    v0_3 = (0x8C1294D0);
    v0_0 = (v0_8);
    v0_5 = (0x1);
    if ((v0_8 == 0)) goto L_8C0169C6;
    L_8C01698C:;
    if (((*(int *)((v0_0 + 0x4))) != v0_1)) goto L_8C0169C0;
    v0_7 = (v0_5);
    L_8C0169C6:;
    if ((v0_7 != 0)) goto L_8C016A6A;
    v0_5 = FUN_8c063d46(0x0, 0x14, v0_7, a7);
    *(unsigned int *)((v0_5 + 0x8)) = v0_4;
    *(unsigned int *)((v0_5 + 0xC)) = v0_4;
    *(unsigned int *)((v0_5 + 0x10)) = v0_4;
    v0_0 = (v0_5);
    if (((*(int *)((v0_5 + 0x8))) == 0)) goto L_8C0169E6;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0xC)) = (*(int *)((v0_0 + 0xC)));
    L_8C0169E6:;
    if (((*(int *)((v0_0 + 0xC))) == 0)) goto L_8C0169F2;
    *(unsigned int *)(((*(int *)((v0_0 + 0xC))) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    L_8C0169F2:;
    if (((*(int *)((v0_0 + 0x10))) == 0)) goto L_8C016A1C;
    v0_5 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)((v0_5 + 0x8)) = ((*(int *)((v0_5 + 0x8))) - 1);
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))) != v0_0)) goto L_8C016A0E;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x0)) = (*(int *)((v0_0 + 0x8)));
    L_8C016A0E:;
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x4))) != v0_0)) goto L_8C016A1C;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x4)) = (*(int *)((v0_0 + 0xC)));
    L_8C016A1C:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_4;
    *(unsigned int *)((v0_0 + 0xC)) = v0_4;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    *(unsigned int *)((v0_0 + 0x8)) = v0_4;
    *(unsigned int *)((v0_0 + 0xC)) = ((((struct o6C_int *)(((*(int *)((v0_3 + 0x0))) + v0_2)))->v));
    *(unsigned int *)((v0_0 + 0x10)) = (((*(int *)((v0_3 + 0x0))) + v0_2) + 0x68);
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_6 = (0x68);
    v0_5 = (v0_4);
    if ((((((struct o68_int *)((v0_4 + v0_2)))->v)) != 0)) goto L_8C016A4C;
    *(unsigned int *)(((v0_5 + v0_2) + v0_6)) = v0_0;
    L_8C016A54:;
    (((struct o6C_uint *)(((*(int *)((v0_3 + 0x0))) + v0_2)))->v) = v0_0;
    v0_3 = *(int *)((v0_3 + 0x0));
    (((struct o70_uint *)((v0_3 + v0_2)))->v) = (((((struct o70_int *)((v0_3 + v0_2)))->v)) + 0x1);
    *(unsigned int *)((v0_0 + 0x4)) = v0_1;
    v0_6 = (0x70);
    L_8C016A6A:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 0)));
    return v0_6;
    L_8C016A4C:;
    *(unsigned int *)((((((struct o6C_int *)((v0_5 + v0_2)))->v)) + 0x8)) = v0_0;
    goto L_8C016A54;
    L_8C0169C0:;
    v0_8 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_8);
    if ((v0_8 != 0)) goto L_8C01698C;
    goto L_8C0169C6;
}

int fn_lGetVolumeForObject(int indice, int type)
{
    register int t1;
    register int t9;
    register int t2;
    register int t8;

    t1 = (((struct o68_int *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v);
    t9 = 0x0;
    if (t1 != 0) {
        t2 = t1;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == indice) {
                break;
            }
            t2 = (*(int *)((t2 + 0x8)));
            if (t2 == 0) {
                if (0x0 != 0) {
                    return (*(int *)((t2 + 0x0)));
                }
                return 0x7F;
            }
        }
        t8 = t2;
        t9 = 0x1;
    } else {
        t8 = t1;
    }
    if (t9 != 0) {
        return (*(int *)((t8 + 0x0)));
    }
    return 0x7F;
}

int GetMicroParam(int a4, int a5, int a6, int a7)
{
    register int t23;
    register int t25;
    int t26;
    register int t29;
    int t30;

    *(unsigned int *)((a5 + 0x0)) = (((int (*)(int, int, int, int))(((((struct o0_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x4)) = (((int (*)(int, int, int, int))(((((struct o4_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x8)) = (((int (*)(int, int, int, int))(((((struct o8_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0xC)) = (((int (*)(int, int, int, int))(((((struct oC_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x10)) = (((int (*)(int, int, int, int))(((((struct o10_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x14)) = (((int (*)(int, int, int, int))(((((struct o14_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x18)) = (((int (*)(int, int, int, int))(((((struct o18_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x1C)) = (((int (*)(int, int, int, int))(((((struct o1C_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x20)) = (((int (*)(int, int, int, int))(((((struct o20_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x24)) = (((int (*)(int, int, int, int))(((((struct o24_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    *(unsigned int *)((a5 + 0x28)) = (((int (*)(int, int, int, int))(((((struct o28_int *)0x8C0C445C)->v))))(a4, a5, a6, a7));
    t23 = ((int (*)(int, int, int, int))(((((struct o2C_int *)0x8C0C445C)->v))))(a4, a5, a6, a7);
    *(unsigned int *)((a5 + 0x2C)) = t23;
    if (((*(int *)((a5 + 0x18))) == 0) && ((t25 = *(int *)((a5 + 0x1C)), t25 == 0) && (t26 = *(int *)((a5 + 0x20)), t26 == 0))) {
        *(unsigned int *)((a5 + 0x18)) = 0x10000;
    }
    if (((*(int *)((a5 + 0x24))) == 0) && ((t29 = *(int *)((a5 + 0x28)), t29 == 0) && (t30 = *(int *)((a5 + 0x2C)), t30 == 0))) {
        *(unsigned int *)((a5 + 0x28)) = 0x10000;
    }
    return t23;
}

int pre_associe_sound(void)
{
    register int t2;

    if ((int)(*(int *)0x8C1294B4) >= (int)0x41) {
        SND_fn_vDisplayErrorEx();
        return 0x0;
    }
    t2 = FUN_8c063d46(0x0, 0x40);
    *(unsigned int *)((t2 + 0x34)) = 0x0;
    *(unsigned int *)((t2 + 0x38)) = 0x0;
    *(unsigned int *)((t2 + 0x3C)) = 0x0;
    return t2;
}

int erase_association(int asso)
{
    register int t13;

    if ((*(int *)((asso + 0x34))) != 0) {
        *(unsigned int *)(((*(int *)((asso + 0x34))) + 0x38)) = (*(int *)((asso + 0x38)));
    }
    if ((*(int *)((asso + 0x38))) != 0) {
        *(unsigned int *)(((*(int *)((asso + 0x38))) + 0x34)) = (*(int *)((asso + 0x34)));
    }
    if ((*(int *)((asso + 0x3C))) != 0) {
        t13 = *(int *)((asso + 0x3C));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x0))) == asso) {
            *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x0)) = (*(int *)((asso + 0x34)));
        }
        if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x4))) == asso) {
            *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x4)) = (*(int *)((asso + 0x38)));
        }
    }
    *(unsigned int *)((asso + 0x34)) = 0x0;
    *(unsigned int *)((asso + 0x38)) = 0x0;
    *(unsigned int *)((asso + 0x3C)) = 0x0;
    return FUN_8c064160(0x0, asso);
}

int associe_sound(int asso, int lPcExtra, int indice, int type, int prio, int voice, int evt, int res_hi, int rDeTune, int lHandle)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t2 = (((struct o0_int *)0x8C1294AC)->v);
    t3 = 0x0;
    if (t2 != 0) {
        t3 = (*(int *)((t2 + 0x34)));
    }
    if (t2 != 0) {
        t4 = t2;
        t2 = lPcExtra;
        t5 = indice;
        t6 = type;
        t7 = t3;
        for (;;) {
            if (((*(int *)((t4 + 0x20))) != 0) && (t0 = *(int *)((t4 + 0x18)), t0 != voice)) {
                t8 = t2;
                t9 = t5;
                t10 = t6;
            } else {
                t3 = (erase_association(t4));
            }
            t4 = t7;
            t2 = t8;
            t5 = t9;
            t6 = t10;
            if (t4 != 0) {
                t7 = (*(int *)((t4 + 0x34)));
            } else {
                t7 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    t2 = (((struct o0_int *)0x8C1294AC)->v);
    if (t2 != 0) {
        t3 = t2;
        for (;;) {
            if (((*(int *)((t3 + 0x8))) == indice) && (t1 = *(int *)((t3 + 0xC)), t1 == type)) {
                break;
            }
            t3 = (*(int *)((t3 + 0x34)));
            if (t3 == 0) {
                break;
            }
        }
        t1 = t3;
    } else {
        t1 = t2;
    }
    if (t1 != 0) {
        t2 = *(int *)((t1 + 0x34));
        if ((*(int *)((asso + 0x34))) != 0) {
            *(unsigned int *)(((*(int *)((asso + 0x34))) + 0x38)) = (*(int *)((asso + 0x38)));
        }
        if ((*(int *)((asso + 0x38))) != 0) {
            *(unsigned int *)(((*(int *)((asso + 0x38))) + 0x34)) = (*(int *)((asso + 0x34)));
        }
        if ((*(int *)((asso + 0x3C))) != 0) {
            t3 = *(int *)((asso + 0x3C));
            *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
            if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x0))) == asso) {
                *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x0)) = (*(int *)((asso + 0x34)));
            }
            if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x4))) == asso) {
                *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x4)) = (*(int *)((asso + 0x38)));
            }
        }
        *(unsigned int *)((asso + 0x34)) = 0x0;
        *(unsigned int *)((asso + 0x38)) = 0x0;
        *(unsigned int *)((asso + 0x3C)) = 0x0;
        *(unsigned int *)((asso + 0x34)) = t2;
        *(unsigned int *)((asso + 0x38)) = t1;
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0x34)) = asso;
            *(unsigned int *)((asso + 0x3C)) = (*(int *)((t1 + 0x3C)));
        } else {
            *(unsigned int *)(((*(int *)((t2 + 0x3C))) + 0x0)) = asso;
        }
        if (t2 != 0) {
            *(unsigned int *)((t2 + 0x38)) = asso;
            *(unsigned int *)((asso + 0x3C)) = (*(int *)((t2 + 0x3C)));
        } else {
            *(unsigned int *)(((*(int *)((t1 + 0x3C))) + 0x4)) = asso;
        }
        t1 = *(int *)((asso + 0x3C));
        *(unsigned int *)((t1 + 0x8)) = ((*(int *)((t1 + 0x8))) + 0x1);
    } else {
        if ((*(int *)((asso + 0x34))) != 0) {
            *(unsigned int *)(((*(int *)((asso + 0x34))) + 0x38)) = (*(int *)((asso + 0x38)));
        }
        if ((*(int *)((asso + 0x38))) != 0) {
            *(unsigned int *)(((*(int *)((asso + 0x38))) + 0x34)) = (*(int *)((asso + 0x34)));
        }
        if ((*(int *)((asso + 0x3C))) != 0) {
            t1 = *(int *)((asso + 0x3C));
            *(unsigned int *)((t1 + 0x8)) = ((*(int *)((t1 + 0x8))) - 1);
            if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x0))) == asso) {
                *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x0)) = (*(int *)((asso + 0x34)));
            }
            if ((*(int *)(((*(int *)((asso + 0x3C))) + 0x4))) == asso) {
                *(unsigned int *)(((*(int *)((asso + 0x3C))) + 0x4)) = (*(int *)((asso + 0x38)));
            }
        }
        *(unsigned int *)((asso + 0x34)) = 0x0;
        *(unsigned int *)((asso + 0x38)) = 0x0;
        *(unsigned int *)((asso + 0x3C)) = 0x0;
        *(unsigned int *)((asso + 0x34)) = 0x0;
        *(unsigned int *)((asso + 0x38)) = ((((struct o4_int *)0x8C1294AC)->v));
        *(unsigned int *)((asso + 0x3C)) = 0x8C1294AC;
        if (((((struct o0_int *)0x8C1294AC)->v)) == 0) {
            (((struct o0_uint *)0x8C1294AC)->v) = asso;
        } else {
            *(unsigned int *)((((((struct o4_int *)0x8C1294AC)->v)) + 0x34)) = asso;
        }
        (((struct o4_uint *)0x8C1294AC)->v) = asso;
        (((struct o8_uint *)0x8C1294AC)->v) = (((((struct o8_int *)0x8C1294AC)->v)) + 0x1);
    }
    *(unsigned int *)((asso + 0x0)) = 0x1;
    *(unsigned int *)((asso + 0x4)) = lPcExtra;
    *(unsigned int *)((asso + 0x8)) = indice;
    *(unsigned int *)((asso + 0xC)) = type;
    *(unsigned int *)((asso + 0x14)) = prio;
    *(unsigned int *)((asso + 0x18)) = voice;
    *(unsigned int *)((asso + 0x10)) = evt;
    *(unsigned int *)((asso + 0x1C)) = res_hi;
    *(unsigned int *)((asso + 0x20)) = 0x1;
    *(unsigned int *)((asso + 0x24)) = rDeTune;
    *(unsigned int *)((asso + 0x28)) = lHandle;
    return t0;
}

int get_association(int indice, int type, int evt)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;

    t5 = *(int *)0x8C1294AC;
    if (evt == 0) {
        if (t5 != 0) {
            t6 = t5;
            for (;;) {
                if (((*(int *)((t6 + 0x20))) != 0) && ((t0 = *(int *)((t6 + 0x8)), t0 == indice) && (t1 = *(int *)((t6 + 0xC)), t1 == type))) {
                    return t6;
                }
                t6 = (*(int *)((t6 + 0x34)));
                if (t6 == 0) {
                    break;
                }
            }
            t0 = t6;
        } else {
            t0 = t5;
        }
        t1 = t0;
    } else {
        if (t5 != 0) {
            t0 = t5;
            for (;;) {
                if (((*(int *)((t0 + 0x20))) != 0) && ((t2 = *(int *)((t0 + 0x8)), t2 == indice) && ((t3 = *(int *)((t0 + 0x10)), t3 == evt) && (t4 = *(int *)((t0 + 0xC)), t4 == type)))) {
                    break;
                }
                t0 = (*(int *)((t0 + 0x34)));
                if (t0 == 0) {
                    break;
                }
            }
            t2 = t0;
        } else {
            t2 = t5;
        }
        t1 = t2;
    }
    return t1;
}

int stop_un_son_objet(int a4, int a5)
{
    register int t0;

    for (;;) {
        t0 = get_association(a4, a5, 0x0);
        if (t0 == 0) {
            break;
        }
        if ((*(int *)(((*(int *)((t0 + 0x10))) + 0x18))) != 0) {
            SND_fn_vStopSnd((*(int *)((t0 + 0x18))));
        } else {
            invalidate_ptrvalid_snd((*(int *)((t0 + 0x18))));
        }
        erase_association(t0);
    }
    return t0;
}

int stop_all_son_objet(int a4, int a5, int a6, int a7, int a8)
{
    int stk[17];
    register int t3;

    stk[8] = a8;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    for (;;) {
        t3 = get_association((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((((int)stk + 4) + 0x1C) + 0x0))));
        if (t3 == 0) {
            break;
        }
        if ((*(int *)(((*(int *)((t3 + 0x10))) + 0x18))) != 0) {
            SND_fn_vStopSnd((*(int *)((t3 + 0x18))));
        } else {
            invalidate_ptrvalid_snd((*(int *)((t3 + 0x18))));
        }
        erase_association(t3);
    }
    return t3;
}

int stop_son_type_all(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)0x8C1294AC;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x34)));
    }
    if (t1 != 0) {
        t3 = a4;
        t4 = t2;
        t2 = t1;
        for (;;) {
            if (((*(int *)((t2 + 0x20))) != 0) && (t0 = *(int *)((t2 + 0xC)), t0 == a4)) {
                t3 = (*(int *)((t2 + 0x18)));
                t1 = (SND_fn_vStopSnd(t3, a5, a6, a7));
                t3 = t2;
                t1 = (erase_association(t3));
            } else {
                t5 = t3;
            }
            t2 = t4;
            t3 = t5;
            if (t2 != 0) {
                t4 = (*(int *)((t2 + 0x34)));
            } else {
                t4 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int stop_son_all(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C1294AC;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x34)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x20))) != 0) {
                t0 = (SND_fn_vStopSnd((*(int *)((t1 + 0x18))), a5, a6, a7));
            }
            t0 = (erase_association(t1));
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x34)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int get_RollOff(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a6 + 0x24));
    *(unsigned int *)((a6 + 0x20)) = ((*(int *)((a6 + 0x20))) & 0xFFFFFFEF);
    t1 = *(int *)0x8C1294D0;
    t2 = 0x5C;
    if (((((struct o5C_int *)(((a5 * 0x74) + t1)))->v)) != 0) {
        t3 = ((int (*)(int, int, int, int))(((((struct o5C_int *)(((a5 * 0x74) + t1)))->v))))(a4, (((((t0 - 2) << 2) << 1) + a6) + 0x38), a6, a7);
        t0 = t3;
        if (t3 != 0) {
            t1 = *(int *)((a6 + 0x20));
            *(unsigned int *)((a6 + 0x20)) = (t1 | 0x10);
            t0 = (t1 | 0x10);
        }
        t2 = t0;
    }
    return t2;
}

int set_SwitchParam(int indice, int type, int pstSoundParam)
{
    register int t0;
    register int t1;

    t0 = *(int *)((pstSoundParam + 0x24));
    t1 = *(int *)((pstSoundParam + 0x20));
    *(unsigned int *)((pstSoundParam + 0x20)) = (t1 | 0x20);
    (((struct o40_uint *)(((((t0 - 2) << 2) << 1) + pstSoundParam)))->v) = type;
    *(unsigned int *)(((((((t0 - 2) << 2) << 1) + pstSoundParam) + 0x40) + 0x4)) = indice;
    return (t1 | 0x20);
}

int SND_pc_fn_lCallTypeSubTableSlot6(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = (((struct o4C_int *)(((a6 * 0x74) + (*(int *)0x8C1294D0))))->v);
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int SND_pc_fn_stAddAxisCombinationToBase(Stk16 s)
{
    int stk[36];
    register int t2;
    register int t5;
    register int t11;
    register int t14;
    register int t20;
    register int t23;
    register int t34;
    register int t35;

    stk[12] = s.w[0];
    stk[13] = s.w[1];
    stk[14] = s.w[2];
    stk[15] = s.w[3];
    stk[16] = s.w[4];
    stk[17] = s.w[5];
    stk[18] = s.w[6];
    stk[19] = s.w[7];
    stk[20] = s.w[8];
    stk[21] = s.w[9];
    stk[22] = s.w[10];
    stk[23] = s.w[11];
    stk[24] = s.w[12];
    stk[25] = s.w[13];
    stk[26] = s.w[14];
    stk[27] = s.w[15];
    t2 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), ((((struct o48_int *)(((int)stk + 4)))->v)));
    t5 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), ((((struct o54_int *)(((int)stk + 4)))->v)));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((t2 + t5) + (SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), ((((struct o60_int *)(((int)stk + 4)))->v)))));
    t11 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), (*(int *)(((((int)stk + 4) + 0x48) + 0x4))));
    t14 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), (*(int *)(((((int)stk + 4) + 0x54) + 0x4))));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = ((t11 + t14) + (SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), (*(int *)(((((int)stk + 4) + 0x60) + 0x4))))));
    t20 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x0))), (*(int *)(((((int)stk + 4) + 0x48) + 0x8))));
    t23 = SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x4))), (*(int *)(((((int)stk + 4) + 0x54) + 0x8))));
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((t20 + t23) + (SND_fn_rMulRealRealSnd((*(int *)(((((int)stk + 4) + 0x3C) + 0x8))), (*(int *)(((((int)stk + 4) + 0x60) + 0x8))))));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((*(int *)((((int)stk + 4) + 0x0))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x0))));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = ((*(int *)((((int)stk + 4) + 0x4))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x4))));
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((*(int *)((((int)stk + 4) + 0x8))) + (*(int *)(((((int)stk + 4) + 0x30) + 0x8))));
    t34 = *(int *)((((int)stk + 4) + 0x4));
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((((int)stk + 4) + 0x0)));
    *(unsigned int *)((s.w[0] + 0x4)) = t34;
    t35 = *(int *)((((int)stk + 4) + 0x8));
    *(unsigned int *)((s.w[0] + 0x8)) = t35;
    return t35;
}

int get_param_objet2(int indice, int type, int evt, int param, int deTune, int pstPreFilledParam)
{
    int stk[24];
    register int t1;
    register int t10;
    int t12;
    register int t20;
    register int t21;
    register int t44;
    register int t45;
    register int t47;
    register int t50;
    register int t51;
    register int t59;
    register int t60;
    register int t83;
    register int t84;
    register int t86;
    register int t89;
    register int t90;
    register int t91;
    register int t99;
    register int t122;
    register int t123;
    register int t155;
    register int t140;
    register int t141;
    register int t143;
    register int t146;
    register int t147;
    register int t148;
    register int t150;
    register int t154;
    register int t22;
    register int t23;
    register int t61;
    register int t62;
    register int t124;

    stk[15] = deTune;
    *(unsigned int *)(((int)stk + 24)) = indice;
    *(unsigned int *)(((int)stk + 8)) = param;
    SND_fn_vCopySoundParam(evt, pstPreFilledParam, evt, param);
    t1 = *(int *)0x8C1294D0;
    if (((((struct o54_int *)(((type * 0x74) + t1)))->v)) != 0) {
        *(unsigned char *)((evt + 0x4)) = (*(int *)((((((struct o54_int *)(((type * 0x74) + t1)))->v)) + 0x0)));
        *(unsigned int *)((evt + 0x20)) = ((*(int *)((evt + 0x20))) | 0x4);
    } else {
        *(unsigned char *)((evt + 0x4)) = 0x7F;
    }
    t10 = (((struct o64_int *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v);
    t12 = fn_lGetVolumeForObject((*(int *)(((int)stk + 24))), type);
    if ((t10 == 127) && (t12 == 127)) {
    } else {
        *(unsigned char *)((evt + 0x4)) = ((int)(((unsigned char)(*(signed char *)((evt + 0x4))) * t10) * t12) >> 14);
        *(unsigned int *)((evt + 0x20)) = ((*(int *)((evt + 0x20))) | 0x4);
    }
    *(unsigned int *)((evt + 0x0)) = (*(int *)(((int)stk + 8)));
    t20 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t20;
    t21 = *(int *)((t20 + 0x4));
    if ((t21 != 6) && ((t21 != 10) || (t22 = *(int *)(((int)stk + 8)), t23 = *(int *)((t22 + 0xC)), t23 == 0))) {
    } else {
        if ((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) == 6) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            SND_fn_vSndRealTwinToSndReal((*(int *)(((*(int *)(((int)stk + 8))) + 0xC))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t44 = *(int *)((((type * 0x74) + (*(int *)0x8C1294D0)) + 0x1C));
        t45 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t45;
        t47 = ((int (*)(int, int, int, int, int))(t44))((*(int *)(((int)stk + 24))), (((int)stk + 4) + 0x10), 0x0, 0x0, t45);
        t50 = SND_fn_rMulRealRealSnd((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t51 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 20)) = (t50 + t51);
        *(unsigned int *)((evt + 0x0)) = (SND_fn_rMulRealRealSnd((t50 + t51), (*(int *)((evt + 0x0)))));
    }
    t59 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t59;
    t60 = *(int *)((t59 + 0x4));
    if ((t60 != 7) && ((t60 != 10) || (t61 = *(int *)(((int)stk + 8)), t62 = *(int *)((t61 + 0x10)), t62 == 0))) {
    } else {
        if ((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) == 7) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            SND_fn_vSndRealTwinToSndReal((*(int *)(((*(int *)(((int)stk + 8))) + 0x10))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t83 = *(int *)((((type * 0x74) + (*(int *)0x8C1294D0)) + 0x1C));
        t84 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t84;
        t86 = ((int (*)(int, int, int, int, int))(t83))((*(int *)(((int)stk + 24))), 0x0, 0x0, (((int)stk + 4) + 0x10), t84);
        t89 = SND_fn_rMulRealRealSnd((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t90 = *(int *)(((int)stk + 12));
        t91 = (~((unsigned int)(~(t89 + t90)) >> 16));
        if ((int)(t89 + t90) >= 0) {
            t91 = ((unsigned int)(t89 + t90) >> 16);
        }
        if ((int)t91 < 0) {
            *(unsigned char *)((evt + 0x4)) = 0x0;
        } else {
            if ((int)t91 <= (int)0x7F) {
                t99 = t91;
                if (((*(int *)((evt + 0x20))) & 0x4) != 0) {
                    t99 = ((int)(t91 * (unsigned char)(*(signed char *)((evt + 0x4)))) >> 7);
                }
                *(unsigned char *)((evt + 0x4)) = t99;
            } else {
                if (((*(int *)((evt + 0x20))) & 0x4) == 0) {
                    *(unsigned char *)((evt + 0x4)) = 0x7F;
                }
            }
        }
        *(unsigned int *)((evt + 0x20)) = ((*(int *)((evt + 0x20))) | 0x4);
    }
    t122 = *(int *)(((((int)stk + 8) + 0x34) + 0x0));
    t123 = *(int *)((t122 + 0x4));
    t155 = t123;
    if ((t123 != 8) && ((t123 != 10) || (t124 = *(int *)((t122 + 0x14)), t124 == 0))) {
    } else {
        if ((*(int *)((t122 + 0x4))) == 8) {
            *(unsigned int *)(((int)stk + 16)) = (*(int *)((t122 + 0xC)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((*(int *)(((((int)stk + 8) + 0x34) + 0x0))) + 0x10)));
        } else {
            SND_fn_vSndRealTwinToSndReal((*(int *)((t122 + 0x14))), (((int)stk + 8) + 0x8), (((int)stk + 8) + 0x4));
        }
        t140 = *(int *)((((type * 0x74) + (*(int *)0x8C1294D0)) + 0x1C));
        t141 = (*(int *)(((((int)stk + 8) + 0x34) + 0x0)));
        *(int *)((int)stk + 4) = t141;
        t143 = ((int (*)(int, int, int, int, int))(t140))((*(int *)(((int)stk + 24))), 0x0, (((int)stk + 4) + 0x10), 0x0, t141);
        t146 = SND_fn_rMulRealRealSnd((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))));
        t147 = *(int *)(((int)stk + 12));
        t148 = (~((unsigned int)(~(t146 + t147)) >> 16));
        if ((int)(t146 + t147) >= 0) {
            t148 = ((unsigned int)(t146 + t147) >> 16);
        }
        if ((int)t148 < 0) {
            *(unsigned char *)((evt + 0x5)) = 0x0;
        } else {
            t150 = t148;
            if ((int)t148 > (int)0x7F) {
                t150 = 0x7F;
            }
            *(unsigned char *)((evt + 0x5)) = t150;
        }
        t154 = *(int *)((evt + 0x20));
        *(unsigned int *)((evt + 0x20)) = (t154 | 0x1);
        t155 = (t154 | 0x1);
    }
    return t155;
}

int get_param_objet(int key, int indice, int type, int evt, int param, int deTune)
{
    int stk[23];

    *(unsigned int *)(((int)stk + 8)) = indice;
    *(unsigned int *)(((int)stk + 12)) = type;
    *(unsigned int *)(((int)stk + 16)) = evt;
    *(unsigned int *)(((int)stk + 56)) = (*(int *)0x8C0C4450);
    fill_pre_filled_param(key, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (((int)stk + 8) + 0xC), *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24), *(int *)((int)stk + 8 + 28));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
    *(int *)((int)stk + 0) = param;
    return (get_param_objet2((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), deTune, param, (((int)stk + 8) + 0xC)));
}

int fn_rGetDeTune(Stk1 s)
{
    register int t0;
    register int t1;

    t0 = *(int *)((s.w[0] + 0x4));
    if (t0 != 1) {
        t1 = 0x0;
        if ((t0 == 6) || ((t0 == 7) || (t0 == 8))) {
            t1 = (*(int *)((s.w[0] + 0x14)));
        }
        t0 = t1;
    } else {
        t0 = (*(int *)((s.w[0] + 0xC)));
    }
    if (t0 != 0) {
        t1 = SND_fn_rGetRandomSnd((t0 << 1));
        return ((t1 - t0) + 0x10000);
    }
    return 0x10000;
}

void SND_pc_fn_vSetThreeRealsToOne(int a4, int a5, int a6, int a7)
{
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x10000;
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x10000;
    }
    if (a7 != 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x10000;
    }
}

void SND_pc_fn_vSetUnitVecX(int lUnused, int pVec)
{
    if (pVec != 0) {
        *(unsigned int *)((pVec + 0x0)) = 0x10000;
        *(unsigned int *)((pVec + 0x4)) = 0x0;
        *(unsigned int *)((pVec + 0x8)) = 0x0;
    }
}

void SND_pc_fn_vSetUnitVecY(int lUnused, int pVec)
{
    if (pVec != 0) {
        *(unsigned int *)((pVec + 0x0)) = 0x0;
        *(unsigned int *)((pVec + 0x4)) = 0x10000;
        *(unsigned int *)((pVec + 0x8)) = 0x0;
    }
}

void SND_pc_fn_vSetUnitVecZ(int lUnused, int pVec)
{
    if (pVec != 0) {
        *(unsigned int *)((pVec + 0x0)) = 0x0;
        *(unsigned int *)((pVec + 0x4)) = 0x0;
        *(unsigned int *)((pVec + 0x8)) = 0x10000;
    }
}

int fn_rRetMicroSoundSndReal1Default(void)
{
    return 0x10000;
}

void init_micro_fct(void)
{
    (((struct o0_uint *)0x8C1294B8)->v) = 0x0;
    (((struct o4_uint *)0x8C1294B8)->v) = 0x0;
    (((struct o8_uint *)0x8C1294B8)->v) = 0x0;
    (((struct o0_uint *)0x8C0C4450)->v) = 0x0;
    (((struct oC_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o10_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o14_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o18_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o1C_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o20_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o30_uint *)0x8C0C4450)->v) = 0x8C01798A;
    (((struct o34_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o38_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o24_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o28_uint *)0x8C0C4450)->v) = 0x8C017986;
    (((struct o2C_uint *)0x8C0C4450)->v) = 0x8C01798A;
    (((struct o3C_uint *)0x8C0C4450)->v) = 0x8C017990;
}

int SND_pc_fn_vFreeVolumeLines(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C1294C4;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    }
    if (t0 != 0) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            t1 = FUN_8c064160(0x0, t2);
            t2 = t0;
            if (t2 != 0) {
                t0 = (*(int *)((t2 + 0x4)));
            } else {
                t0 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    *(unsigned int *)0x8C0C4454 = 0x0;
    return t0;
}

void init_association(void)
{
    (((struct o0_uint *)0x8C1294AC)->v) = 0x0;
    (((struct o4_uint *)0x8C1294AC)->v) = 0x0;
    (((struct o8_uint *)0x8C1294AC)->v) = 0x0;
}

int SND_fn_pstGetLastEventForObjectTypeSound(int type)
{
    if (((int)type < (int)(*(int *)0x8C0C4458)) && ((int)type >= 0)) {
        return ((((struct o60_int *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v));
    }
    return 0x0;
}

int SND_fn_iInitSound(int pInitStruct)
{
    register int t6;

    SND_fn_vInitThreadSnd();
    FUN_8c0634a0();
    FUN_8c063a20();
    FUN_8c0614e0();
    init_micro_fct();
    init_association();
    t6 = SND_fn_iInitSnd(pInitStruct);
    FUN_8c061ac8();
    SND_fn_vQuitCriticalSectionThreadSnd();
    *(unsigned int *)0x8C0C44E8 = 0x1;
    return t6;
}

int SND_fn_vSetDopplerFactorSound(int factor)
{
    if (factor == 0) {
        *(unsigned int *)0x8C0C44EC = 0x0;
    } else {
        *(unsigned int *)0x8C0C44EC = 0x1;
    }
    return SND_fn_vSetDopplerFactorSnd(factor);
}

int fn_vRajAllVolumeForLine(int pVolumeLine)
{
    int stk[21];
    register int t7;
    register int t8;
    register int t15;
    register int t17;
    register int t23;

    *(unsigned int *)(((int)stk + 8)) = pVolumeLine;
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    *(unsigned int *)(((int)stk + 48)) = (*(int *)0x8C0C4450);
    t8 = (((struct o0_int *)0x8C1294AC)->v);
    t7 = 0x0;
    if (t8 != 0) {
        t7 = (*(int *)((t8 + 0x34)));
    }
    if (t8 != 0) {
        for (;;) {
            if ((*(int *)((t8 + 0x20))) != 0) {
                if (((((struct o54_int *)((((*(int *)((t8 + 0xC))) * 0x74) + ((((struct o24_int *)0x8C1294AC)->v)))))->v)) == (*(int *)(((int)stk + 8)))) {
                    t15 = (*(int *)((t8 + 0x24)));
                    *(int *)((int)stk + 4) = t15;
                    t17 = (*(int *)((t8 + 0x10)));
                    *(int *)((int)stk + 0) = t17;
                    get_param_objet((*(int *)((t8 + 0x4))), (*(int *)((t8 + 0x8))), (*(int *)((t8 + 0xC))), (((int)stk + 8) + 0x4), t17, t15);
                    t23 = SND_fn_bSetParamSnd((*(int *)((t8 + 0x18))), (((int)stk + 8) + 0x4));
                    if (t23 == 0) {
                        erase_association(t8);
                    }
                }
            } else {
                erase_association(t8);
            }
            t8 = t7;
            if (t8 != 0) {
                t7 = (*(int *)((t8 + 0x34)));
            } else {
                t7 = 0x0;
            }
            if (t8 == 0) {
                break;
            }
        }
    }
    return (SND_fn_vQuitCriticalSectionThreadSnd());
}

int SND_fn_vSynchroSound(void)
{
    int stk[51];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int R5;
    register int R6;
    register int R7;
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
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    v0_4 = (((struct oC_int *)0x8C1294AC)->v);
    v0_2 = (0xFFFFFFFF);
    v0_1 = (0x0);
    v0_5 = (0xFFFFFFFF);
    v0_6 = (0xFFFFFFFF);
    v0_0 = (v0_4);
    v0_3 = (0x8C060D3E);
    if ((v0_4 == 0)) goto L_8C017D9C;
    L_8C017D84:;
    GetMicroParam(v0_0, (0x94 + ((int)stk + 8)), R6, R7);
    thunk_FUN_8c09736a((*(int *)((v0_0 + 0x0))), (0x94 + ((int)stk + 8)));
    v0_3 = *(int *)((v0_0 + 0x4));
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C017D84;
    L_8C017D9C:;
    *(unsigned int *)(((int)stk + 120)) = (*(int *)0x8C0C4450);
    v0_3 = (((struct o0_int *)0x8C1294AC)->v);
    v0_0 = (v0_3);
    v0_4 = ((((int)stk + 8) + 0x4C));
    if (!((v0_3 == 0))) goto L_8C017EC4;
    v0_3 = (0x0);
    goto L_8C017F02;
    L_8C017EC4:;
    v0_3 = ((*(int *)((v0_0 + 0x34))));
    L_8C017F02:;
    if ((v0_0 == 0)) goto L_8C017F0A;
    if (((*(int *)((v0_0 + 0x20))) == 0)) goto L_8C017EB8;
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x1C))) == 0)) goto L_8C017E32;
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_8C017EA4;
    v0_7 = *(int *)((v0_0 + 0xC));
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    v0_7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o4C_int *)(((v0_7 * 0x74) + ((((struct o24_int *)0x8C1294AC)->v)))))->v))))((*(int *)((v0_0 + 0x4))), (*(int *)((v0_0 + 0x8))), R6, R7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
    *(unsigned int *)((v0_0 + 0x0)) = v0_7;
    R6 = (v0_7);
    L_8C017E32:;
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_8C017EA4;
    if ((v0_1 != 0)) goto L_8C017E5A;
    *(unsigned int *)(((int)stk + 48)) = (*(int *)0x8C0C4450);
    v0_5 = *(int *)((v0_0 + 0x8));
    v0_1 = *(int *)((v0_0 + 0xC));
    v0_6 = *(int *)((v0_0 + 0x4));
    fill_pre_filled_param(v0_6, v0_5, v0_1, (((int)stk + 8) + 0x4), *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24), *(int *)((int)stk + 8 + 28));
    v0_2 = (v0_1);
    v0_1 = ((((int)stk + 8) + 0x4));
    v0_5 = (v0_5);
    v0_6 = (v0_6);
    L_8C017E7C:;
    v0_7 = v0_1;
    *(int *)((int)stk + 4) = v0_7;
    v0_8 = (*(int *)((v0_0 + 0x10)));
    *(int *)((int)stk + 0) = v0_8;
    get_param_objet2((*(int *)((v0_0 + 0x8))), (*(int *)((v0_0 + 0xC))), v0_4, (*(int *)((v0_0 + 0x24))), v0_8, v0_7);
    v0_7 = (SND_fn_bSetParamSnd((*(int *)((v0_0 + 0x18))), v0_4)) != 0;
    if (v0_7) goto L_8C017EBE;
    erase_association(v0_0);
    L_8C017EBE:;
    v0_0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C017F00;
    goto L_8C017EC4;
    L_8C017F00:;
    v0_3 = (0x0);
    goto L_8C017F02;
    L_8C017E5A:;
    if (((*(int *)((v0_0 + 0x4))) != v0_6)) goto L_8C017E6C;
    if (((*(int *)((v0_0 + 0x8))) != v0_5)) goto L_8C017E6C;
    if (((*(int *)((v0_0 + 0xC))) == v0_2)) goto L_8C017E7C;
    L_8C017E6C:;
    v0_2 = *(int *)((v0_0 + 0xC));
    v0_5 = *(int *)((v0_0 + 0x8));
    v0_6 = *(int *)((v0_0 + 0x4));
    fill_pre_filled_param(v0_6, v0_5, v0_2, v0_1, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24), *(int *)((int)stk + 8 + 28));
    v0_2 = (v0_2);
    v0_5 = (v0_5);
    v0_6 = (v0_6);
    goto L_8C017E7C;
    L_8C017EA4:;
    v0_7 = (((int (*)(int, int, int, int))(SND_fn_bTestIsPlayingSnd))((*(int *)((v0_0 + 0x18))), R5, R6, R7)) != 0;
    if (v0_7) goto L_8C017EBE;
    erase_association(v0_0);
    goto L_8C017EBE;
    L_8C017EB8:;
    erase_association(v0_0);
    goto L_8C017EBE;
    L_8C017F0A:;
    SND_fn_vSynchroSnd();
    return (SND_fn_vQuitCriticalSectionThreadSnd());
}

int SND_fn_lSendRequestSound(int indice, int type, int evt, int prio, int proc)
{
    return (SND_fn_lSendRequestSoundIndexed(0xFFFFFFFF, indice, type, evt, proc, prio));
}

int SND_fn_vKillObjectSound2(int indice, int type)
{
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    stop_un_son_objet(indice, type);
    fn_vResetVolumeForObject(indice, type);
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int SND_fn_lCreateMicroSound(void)
{
    register int t6;
    register int t20;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    if ((*(int *)0x8C0C4450) == 2) {
        SND_fn_vDisplayError();
        SND_fn_vQuitCriticalSectionThreadSnd();
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C0C4450 = ((*(int *)0x8C0C4450) + 0x1);
    t6 = FUN_8c063d46(0x0, 0x10);
    *(unsigned int *)((t6 + 0x4)) = 0x0;
    *(unsigned int *)((t6 + 0x8)) = 0x0;
    *(unsigned int *)((t6 + 0xC)) = 0x0;
    if ((*(int *)((t6 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((t6 + 0x4))) + 0x8)) = (*(int *)((t6 + 0x8)));
    }
    if ((*(int *)((t6 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((t6 + 0x8))) + 0x4)) = (*(int *)((t6 + 0x4)));
    }
    if ((*(int *)((t6 + 0xC))) != 0) {
        t20 = *(int *)((t6 + 0xC));
        *(unsigned int *)((t20 + 0x8)) = ((*(int *)((t20 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t6 + 0xC))) + 0x0))) == t6) {
            *(unsigned int *)(((*(int *)((t6 + 0xC))) + 0x0)) = (*(int *)((t6 + 0x4)));
        }
        if ((*(int *)(((*(int *)((t6 + 0xC))) + 0x4))) == t6) {
            *(unsigned int *)(((*(int *)((t6 + 0xC))) + 0x4)) = (*(int *)((t6 + 0x8)));
        }
    }
    *(unsigned int *)((t6 + 0x4)) = 0x0;
    *(unsigned int *)((t6 + 0x8)) = 0x0;
    *(unsigned int *)((t6 + 0xC)) = 0x0;
    *(unsigned int *)((t6 + 0x4)) = 0x0;
    *(unsigned int *)((t6 + 0x8)) = ((((struct o4_int *)0x8C1294B8)->v));
    *(unsigned int *)((t6 + 0xC)) = 0x8C1294B8;
    if (((((struct o0_int *)0x8C1294B8)->v)) == 0) {
        (((struct o0_uint *)0x8C1294B8)->v) = t6;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C1294B8)->v)) + 0x4)) = t6;
    }
    (((struct o4_uint *)0x8C1294B8)->v) = t6;
    (((struct o8_uint *)0x8C1294B8)->v) = (((((struct o8_int *)0x8C1294B8)->v)) + 0x1);
    *(unsigned int *)((t6 + 0x0)) = (thunk_FUN_8c097244(0x0));
    SND_fn_vQuitCriticalSectionThreadSnd();
    return t6;
}

int SND_fn_vDestroyMicroSound(int Id)
{
    register int t16;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    *(unsigned int *)0x8C0C4450 = ((*(int *)0x8C0C4450) - 1);
    if ((*(int *)((Id + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((Id + 0x4))) + 0x8)) = (*(int *)((Id + 0x8)));
    }
    if ((*(int *)((Id + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((Id + 0x8))) + 0x4)) = (*(int *)((Id + 0x4)));
    }
    if ((*(int *)((Id + 0xC))) != 0) {
        t16 = *(int *)((Id + 0xC));
        *(unsigned int *)((t16 + 0x8)) = ((*(int *)((t16 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((Id + 0xC))) + 0x0))) == Id) {
            *(unsigned int *)(((*(int *)((Id + 0xC))) + 0x0)) = (*(int *)((Id + 0x4)));
        }
        if ((*(int *)(((*(int *)((Id + 0xC))) + 0x4))) == Id) {
            *(unsigned int *)(((*(int *)((Id + 0xC))) + 0x4)) = (*(int *)((Id + 0x8)));
        }
    }
    *(unsigned int *)((Id + 0x4)) = 0x0;
    *(unsigned int *)((Id + 0x8)) = 0x0;
    *(unsigned int *)((Id + 0xC)) = 0x0;
    thunk_FUN_8c0973d2((*(int *)((Id + 0x0))));
    FUN_8c064160(0x0, Id);
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int SND_fn_vDestroyAllMicroSound(void)
{
    register int t0;
    register int t1;
    register int t2;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    *(unsigned int *)0x8C0C4450 = 0x0;
    t0 = *(int *)0x8C1294B8;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            thunk_FUN_8c0973d2((*(int *)((t1 + 0x0))));
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x8)) = (*(int *)((t1 + 0x8)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0xC))) != 0) {
                t0 = *(int *)((t1 + 0xC));
                *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t1 + 0xC))) + 0x0))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0xC))) + 0x0)) = (*(int *)((t1 + 0x4)));
                }
                if ((*(int *)(((*(int *)((t1 + 0xC))) + 0x4))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0xC))) + 0x4)) = (*(int *)((t1 + 0x8)));
                }
            }
            *(unsigned int *)((t1 + 0x4)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            FUN_8c064160(0x0, t1);
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x4)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
    }
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int SND_fn_vSetRetMicroSound(int ptrfct)
{
    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    FUN_0c187a88(0x8C0C445C, ptrfct, 0x34, 0x0);
    return SND_fn_vQuitCriticalSectionThreadSnd();
}

int SND_fn_lAddVolumeLineSound(void)
{
    register int t4;
    register int t19;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    if ((*(int *)0x8C0C4454) == 0) {
        (((struct o0_uint *)0x8C1294C4)->v) = 0x0;
        (((struct o4_uint *)0x8C1294C4)->v) = 0x0;
        (((struct o8_uint *)0x8C1294C4)->v) = 0x0;
    }
    t4 = FUN_8c063d46(0x0, 0x10);
    FUN_8c0686b8(t4, 0x0, 0x10);
    *(unsigned int *)((t4 + 0x4)) = 0x0;
    *(unsigned int *)((t4 + 0x8)) = 0x0;
    *(unsigned int *)((t4 + 0xC)) = 0x0;
    if ((*(int *)((t4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((t4 + 0x4))) + 0x8)) = (*(int *)((t4 + 0x8)));
    }
    if ((*(int *)((t4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((t4 + 0x8))) + 0x4)) = (*(int *)((t4 + 0x4)));
    }
    if ((*(int *)((t4 + 0xC))) != 0) {
        t19 = *(int *)((t4 + 0xC));
        *(unsigned int *)((t19 + 0x8)) = ((*(int *)((t19 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t4 + 0xC))) + 0x0))) == t4) {
            *(unsigned int *)(((*(int *)((t4 + 0xC))) + 0x0)) = (*(int *)((t4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((t4 + 0xC))) + 0x4))) == t4) {
            *(unsigned int *)(((*(int *)((t4 + 0xC))) + 0x4)) = (*(int *)((t4 + 0x8)));
        }
    }
    *(unsigned int *)((t4 + 0x4)) = 0x0;
    *(unsigned int *)((t4 + 0x8)) = 0x0;
    *(unsigned int *)((t4 + 0xC)) = 0x0;
    *(unsigned int *)((t4 + 0x4)) = 0x0;
    *(unsigned int *)((t4 + 0x8)) = ((((struct o4_int *)0x8C1294C4)->v));
    *(unsigned int *)((t4 + 0xC)) = 0x8C1294C4;
    if (((((struct o0_int *)0x8C1294C4)->v)) == 0) {
        (((struct o0_uint *)0x8C1294C4)->v) = t4;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C1294C4)->v)) + 0x4)) = t4;
    }
    (((struct o4_uint *)0x8C1294C4)->v) = t4;
    (((struct o8_uint *)0x8C1294C4)->v) = (((((struct o8_int *)0x8C1294C4)->v)) + 0x1);
    *(unsigned int *)((t4 + 0x0)) = 0x7F;
    *(unsigned int *)0x8C0C4454 = ((*(int *)0x8C0C4454) + 0x1);
    SND_fn_vQuitCriticalSectionThreadSnd();
    return t4;
}

int fn_vUpdateTypeObjectSoundInfos(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_0c187a88(a4, 0x8C0C4490, 0x34, a7);
    if ((*(int *)((a5 + 0x0))) != 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    }
    if ((*(int *)((a5 + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    if ((*(int *)((a5 + 0x8))) != 0) {
        *(unsigned int *)((a4 + 0x8)) = (*(int *)((a5 + 0x8)));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        *(unsigned int *)((a4 + 0xC)) = (*(int *)((a5 + 0xC)));
    }
    if ((*(int *)((a5 + 0x10))) != 0) {
        *(unsigned int *)((a4 + 0x10)) = (*(int *)((a5 + 0x10)));
    }
    if ((*(int *)((a5 + 0x14))) != 0) {
        *(unsigned int *)((a4 + 0x14)) = (*(int *)((a5 + 0x14)));
    }
    if ((*(int *)((a5 + 0x18))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a5 + 0x18)));
    }
    if ((*(int *)((a5 + 0x1C))) != 0) {
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a5 + 0x1C)));
    }
    if ((*(int *)((a5 + 0x20))) != 0) {
        *(unsigned int *)((a4 + 0x20)) = (*(int *)((a5 + 0x20)));
    }
    if ((*(int *)((a5 + 0x24))) != 0) {
        *(unsigned int *)((a4 + 0x24)) = (*(int *)((a5 + 0x24)));
    }
    return t0;
}

int SND_fn_vSetInfoForTypeSound(int type, int fct)
{
    int t0;

    if (((int)type >= 0) && (t0 = *(int *)0x8C0C4458, (int)type < (int)t0)) {
        (((struct o58_uint *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v) = fct;
        t0 = 0x58;
    }
    return t0;
}

int SND_fn_vGetInfoForObjectSound(int id, int type, int str, int size_ptr)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C1294D0;
    if (((((struct o58_int *)(((type * 0x74) + t0)))->v)) != 0) {
        t2 = (((struct o58_int *)(((type * 0x74) + t0)))->v);
        return ((int (*)(int, int, int, int))(t2))(id, str, size_ptr, size_ptr);
    }
    return strncpy(str, 0x8C0B8F70, size_ptr);
}

int SND_fn_vSetRollOffFunctionForTypeSound(int type, int fct)
{
    int t0;

    if (((int)type >= 0) && (t0 = *(int *)0x8C0C4458, (int)type < (int)t0)) {
        (((struct o5C_uint *)(((type * 0x74) + (*(int *)0x8C1294D0))))->v) = fct;
        t0 = 0x5C;
    }
    return t0;
}

int SND_fn_lGetVolumeLineSound(int lLine)
{
    if (lLine != 0) {
        return (*(int *)((lLine + 0x0)));
    }
    return 0x7F;
}

void SND_fn_vSetVolumeLineSound(int lLine, int lNewVolume)
{
    if (lLine != 0) {
        *(unsigned int *)((lLine + 0x0)) = lNewVolume;
        fn_vRajAllVolumeForLine(lLine);
    return;
    }
}

void SND_fn_vPauseSound(void)
{
    if ((*(int *)0x8C0C44E8) != 0) {
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        SND_fn_vPauseAllSnd();
        SND_fn_vQuitCriticalSectionThreadSnd();
    return;
    }
}

void SND_fn_vResumeSound(void)
{
    if ((*(int *)0x8C0C44E8) != 0) {
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        SND_fn_vResumeAllSnd();
        SND_fn_vQuitCriticalSectionThreadSnd();
    return;
    }
}

int SND_fn_bIsMusicPlayingSound(void)
{
    return SND_fn_bIsMusicPlayingSnd();
}

int SND_fn_lGetSwitchIndice(int a4, int a5, int a6, int a7, int a8)
{
    return (((int (*)(int, int, int, int))((*(int *)((((a4 * 0x74) + (*(int *)0x8C1294D0)) + 0x20)))))(a5, (*(int *)((a8 + 0x20))), a6, a7));
}

void SND_fn_vDisplayError(void)
{
    
}

void SND_fn_vDisplayErrorEx(void)
{
    
}

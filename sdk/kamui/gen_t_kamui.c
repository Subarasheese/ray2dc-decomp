typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_t): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o92_short { char p[0x92]; short v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_0c2d93dc(int);
int FUN_8c010fa0(void);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c026bfc(int);
int AI_v_InternalChangeComportProcedure(int, int, int);
int fn_vReinitAIWithFlags(int, int);
int FUN_8c046dfc(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a8b8(int);
int fn_vRecurseDestructChildLink(int);
int fn_ulMSSoundSizeOf(void);
int FUN_8c055214(int, int);
int FUN_8c055360(int, int);
int fn_ulSectInfoSizeOf(void);
int fn_vThisTypeVsThisType(int, int, int, int, int);
int fn_vGetAllObjectsInZdd(int, int, int, int, int);
int FUN_8c05bf24(int);
int FUN_8c05cade(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7ae(int, int, int);
int FUN_8c05e86c(int, int, int, int);
int pre_associe_snd(void);
int associe_snd(int, int, int, int, int, int);
int SND_fn_vPauseSnd(int);
int SND_fn_bSetNextTransitionSnd(int, int, int, int, int);
int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int);
int SND_fn_pStGetBankDescriptor(int);
int SND_pc_fn_pstCreateBankDescriptor(int, int);
int FUN_8c062084(int, int, int, int);
int FUN_8c0622e0(int, int, int, int);
int FUN_8c062330(int);
int FUN_8c06237a(int, int, int, int);
int FUN_8c062452(int, int, int, int);
int SND_fn_vEnterCriticalSectionThreadSnd_(void);
int SND_fn_vQuitCriticalSectionThreadSnd(void);
int SND_fn_vMouchardThreadsnd(void);
int SND_fn_vDisplayError(void);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int HIE_fn_vChangeFather(int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c0735a0(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c0743ce(int, int, int);
int fn_hGetObjectsTableOfFamilyByIndex(int, int);
int FUN_8c083400(int);
int GEO_p_stAllocElementSpheres(int);
int GEO_p_stAllocElementAlignedBoxes(int);
int FUN_8c089c58(int, int);
int MEC_vImposeRelativeRotation(int, int);
int FUN_8c0943bc(void);
int raj_next_part(int);
int FUN_8c097444(int, int, int, int, Stk2);
float FUN_8c09cf84(float);
int FUN_8c09cfe0(int);
int FUN_8c09d5ac(int, int, int, int);
int FUN_8c0ac1a4(int, int);
int FUN_8c0b5f08(int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d0770(int);
int FUN_8c0d4676(void);
int FUN_8c0d6f04(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0dba64(int, int);
int FUN_8c0dda14(void);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0e2c38(int, int);
int FUN_8c0efa20(int, int);
int FUN_8c0f1a74(int, int);
int FUN_8c0f2a90(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int buInit(int, int, int, int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsGetFileFad(int, int);
int gdFsGetSearchID(int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int gdFsReqRd32(int, int, int);
int gdFsStrcmpi(int, int);
int get_fat(int, int);
int kmiFLWCTRLLaunchPacket(int, int, int, int);
int kmiWriteRegister(int, int);
int kmyAllocateAreaWithAddress(int, int, int);
int kmyConvertAddress64to32(int);
int kmyCreateRegionArray(int);
int kmytex_GetSmallVQprofile(int, int);
int pdGetPeripheral(int);
int sd2ndHostCmdInitList(int, int);
int sdMemBlkInit(int, int);
int sdMemBlkQueInit(int, int);
int sdModuleRefInit(void);
int sdPrimaryHostCmdInitList(int);
int syBtExit(void);
int syG2DmaIsBusy(int, int);
int syG2DmaOpen(int, int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int thunk_FUN_8c0d75d8(void);
int vmsfs_read_retry(int, int, int);
int FUN_8c0625b8(int a4, int a5, int a6, int a7);
int fn_Transition(int a4, int a5, int a6, int a7);
int FUN_8c04cda0(int a4, int a5, int a6, int a7);
int gdFsSearchName(int a4, int a5, int a6);
int read_dir(int a4);
int FUN_0c2aeaa0(int a4, int a5);
int fn_vUnuseAllRulesFromSchedule(int a4);
int sdARM7ResetKeep(void);
int kmRender(int a4);
int FUN_8c0f1b70(int a4, int a5);
int sdPrimaryHostCmdFlush(void);
int FUN_8c0134c6(int a4, int a5, int a6);
int POS_fn_vMulMatrixVertex(int a4, int a5, int a6);
int fn_p_stChangeComportIntelligenceProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeComportReflexProcedure(int a4, int a5, int a6, int a7);
int fn_v3dDataCopyClone(int a4, int a5, int a6, int a7);
int FUN_8c047000(int a4);
void fn_vTransferSpeedInformationPLA_DNM(int a4, int a5);
int fn_h_MSSoundRealAlloc(void);
int SND_fn_lPlayTransitionSnd(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0650ea(int a4);
int FUN_8c08c270(int a4, int a5, int a6, int a7);
int FUN_8c0920b2(int a4, int a5);
int FUN_8c0e2a7c(void);
int kmiFLWCTRLCheckTimeOut(void);
int FUN_8c0f0478(int a4, int a5);
int FUN_8c0f1bf8(int a4, int a5);
int FUN_8c0f1ae8(int a4, int a5);
int FUN_8c0f1d08(int a4, int a5);
int FUN_8c0f1c80(int a4, int a5);
int FUN_8c0f1e18(int a4, int a5);
int FUN_8c0f1d90(int a4, int a5);
int sdSysWrkInit(void);
int FUN_8c011be8(int a4, int a5);
void FUN_8c018d80(int a4, int a5);
int FUN_8c0295ac(int a4, int a5, int a6);
int fn_SPO_p_stChangeFlag(int a4, int a5, int a6, int a7);
int fn_ulGetMindCloneSize(int a4, int a5, int a6);
int fn_vDestructAllFatherSonLinks(void);
int GAM_pc_fn_p_stAllocLinkedHolder(void);
int fn_p_stGetLastCollisionActor(int a4, int a5, int a6, int a7);
int FUN_8c06dc18(int a4);
int FUN_8c070a9a(int a4, int a5, int a6, int a7, int a8);
int CAM_fn_p_stActivate(int a4, int a5, int a6, int a7);
int FUN_8c073bbe(int a4, int a5, int a6, int a7);
int FUN_8c073c8e(int a4, int a5, int a6, int a7);
int FUN_8c08b7ee(int a4);
void start_new_theme(int a4, int a5, int a6, int a7, int a8);
int kmyAllocateSmallVQArea(int a4, int a5, int a6);
int sdPstmSetBaseVol(int a4, int a5);
int FUN_8c016e2c(int a4, int a5, int a6, int a7);
float FUN_8c025fa0(int a4, int a5, int a6, int a7, float f4);
int fn_lAToI(int a4);
int FUN_8c056980(int a4, int a5, float f4);
int FUN_8c064f20(void);
int GEO_vCreateElementSpheres(int a4, int a5, int a6);
int GEO_vCreateElementAlignedBoxes(int a4, int a5, int a6);
float FUN_8c0b6a14(int a4, int a5, int a6, int a7);
int FUN_8c0d6f40(int a4, int a5);
int kmSetBackGroundPlane(int a4, int a5);
int fn_p_LinkControl(int a4, int a5, int a6, int a7);
int SND_fn_bInitBank2(int a4);
float FUN_8c0720a4(int a4);
int FUN_8c075be0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int INT_fn_xTrinomeResolution(int a4, int a5, float f4, float f5, float f6);
int FUN_8c0881cc(int a4);
int FUN_8c091c8a(int a4, int a5);
int kmyAllocateNativeCommandBuffer(int a4, int a5, int a6);
int kmyCopyPaletteData(int a4, int a5, int a6);
int FUN_8c0112b4(int a4, int a5);
int TFMT_ucClearNumberOfCurrentTextAffiche(int a4);


int FUN_0c2aeaa0(int a4, int a5)
{
    int stk[3];
    register int t2;
    register int t11;
    register int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    gdFsChangeDir(0x8C0F2F30);
    t2 = gdFsOpen((*(int *)(((int)stk + 8))), 0x0);
    t11 = 0xFFFFFFFF;
    if (t2 != 0) {
        gdFsGetFileFad(t2, ((int)stk + 0));
        t6 = gdFsRead(t2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        t11 = 0x0;
        if (t6 != 0) {
            t11 = 0xFFFFFFFF;
        }
        gdFsClose(t2);
    }
    FUN_8c010fa0();
    if (t11 != 0) {
        syBtExit();
    }
    t18 = ((int (*)(void))((*(int *)(((int)stk + 4)))))();
    return 0x1;
}


int sdARM7ResetKeep(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    syG2Read(0xA0702C00, 0x8C2EE730, 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)0x8C2EE730 = ((*(int *)0x8C2EE730) | 0x1);
    syG2Write(0x8C2EE730, 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    t0 = 0x100;
    for (;;) {
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return 0x0;
}

int kmRender(int a4)
{
    register int t0;
    register int t1;

    t0 = 0xFFFFFFFF;
    if ((((((struct o3C_int *)0x8C2ECF18)->v)) & 0x3) == 1) {
        (((struct o3C_uint *)0x8C2ECF18)->v) = (((((struct o3C_int *)0x8C2ECF18)->v)) & 0xFFFFFFFC);
        (((struct o3C_uint *)0x8C2ECF18)->v) = (((((struct o3C_int *)0x8C2ECF18)->v)) | 0x2);
        if (a4 == 1) {
            *(unsigned int *)0x8C2ED860 = 0x1;
            t1 = 0x0;
        } else {
            *(unsigned int *)0x8C2ED860 = 0x0;
            t1 = 0x1;
        }
        t0 = kmiFLWCTRLLaunchPacket(0x1, t1, ((((struct o0_int *)0x8C2ECF18)->v)), 0x0);
        t1 = (((struct o30_int *)0x8C2ECF18)->v);
        (((struct o30_uint *)0x8C2ECF18)->v) = (t1 + 0x1);
        (((struct o30_uint *)0x8C2ECF18)->v) = ((int)((unsigned int)(t1 + 0x1) % (unsigned int)((((struct o20_int *)0x8C2ECF18)->v))));
    }
    return t0;
}


int sdPrimaryHostCmdFlush(void)
{
    register int t0;

    t0 = *(int *)0x8C0F4334;
    if (((((struct o15C_int *)(t0))->v)) != 0) {
        (((struct o160_uint *)(t0))->v) = 0x1;
        if ((0x1 & ((((struct o15C_int *)((*(int *)0x8C0F4334)))->v))) != 0) {
            t0 = *(int *)0x8C0F4334;
            (((struct o15C_uint *)(t0))->v) = (((((struct o15C_int *)(t0))->v)) + 0x1);
        }
        FUN_8c0e2af4(((((struct o178_int *)((*(int *)0x8C0F4334)))->v)), ((((struct o158_int *)((*(int *)0x8C0F4334)))->v)), ((((((struct o15C_int *)((*(int *)0x8C0F4334)))->v)) << 2) << 2), 0x8C0E2828, (0x158 + (*(int *)0x8C0F4334)));
        FUN_8c0efa20(((((struct o178_int *)((*(int *)0x8C0F4334)))->v)), ((((struct o1C4_int *)((*(int *)0x8C0F4334)))->v)));
    }
    return 0x0;
}


int FUN_8c0e2a7c(void)
{
    int stk[1];
    register int t0;
    int t1;
    int t5;
    register int t6;

    t0 = *(int *)0x8C0F4334;
    t1 = _builtin_get_imask();
    if ((t0 != 0) && (t1 == 15)) {
        syG2DmaIsBusy(((((struct o1AC_int *)(t0))->v)), ((int)stk + 0));
        if (((*(int *)(((int)stk + 0))) == 0) && (t5 = *(int *)0x8C0F4334, t6 = (((struct o190_int *)(t5))->v), t6 != 0)) {
            FUN_0c2d93dc(((((struct o1AC_int *)((*(int *)0x8C0F4334)))->v)));
        }
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int kmiFLWCTRLCheckTimeOut(void)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C2EE6F8)->v)) != 0) {
        (((struct o28_uint *)0x8C2EE6F8)->v) = (((((struct o28_int *)0x8C2EE6F8)->v)) - 1);
        t0 = 0x8C2EE720;
        if (((((struct o28_int *)0x8C2EE6F8)->v)) == 0) {
            (((struct o4_uint *)0x8C2ED734)->v) = (((((struct o4_int *)0x8C2ED734)->v)) + 0x1);
            FUN_8c0d4676();
            FUN_8c0dda14();
            if (((((struct o0_int *)0x8C2ED734)->v)) != 1) {
                t1 = 0x0;
                for (;;) {
                    kmyCreateRegionArray((*(int *)(((0x8C2ED6E0 + t1) + 0x0))));
                    t1 = (t1 + 0x4);
                    if ((unsigned int)t1 >= (unsigned int)0x8) {
                        break;
                    }
                }
            }
            (((struct o28_uint *)0x8C2EE6F8)->v) = ((((struct o0_int *)0x8C2ED734)->v));
            t0 = 0x82C;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0f0478(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t26;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C0F4334;
    t26 = 0xD000001;
    if (t0 == 0) {
    } else {
        t26 = 0x7000103;
        if (a4 == 0) {
        } else {
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c0f1a74(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + (0x200 + ((((struct o1B8_int *)(t0))->v)))) + 0x18), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            }
            t26 = 0x0;
        }
    }
    if (t26 != 0) {
        FUN_8c0d6fc8(0x8C0F0478, t26);
    }
    return t26;
}


int kmyAllocateSmallVQArea(int a4, int a5, int a6)
{
    int stk[12];
    register int t3;
    register int t5;
    register int t9;
    register int t11;
    register int t17;
    register int t18;

    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a6;
    kmytex_GetSmallVQprofile((((int)stk + 20) + 0x8), a5);
    if (((*(int *)(((int)stk + 24))) & 1) != 0) {
        t3 = *(int *)(((((int)stk + 20) + 0x8) + 0x4));
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x0)));
        *(unsigned int *)(((int)stk + 4)) = t3;
        t5 = *(int *)(((((int)stk + 20) + 0x8) + 0xC));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x8)));
        *(unsigned int *)(((int)stk + 12)) = t5;
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x10)));
        t17 = 0x1;
        t18 = (*(int *)(((int)stk + 20)));
    } else {
        t9 = *(int *)(((((int)stk + 20) + 0x8) + 0x4));
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x0)));
        *(unsigned int *)(((int)stk + 4)) = t9;
        t11 = *(int *)(((((int)stk + 20) + 0x8) + 0xC));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x8)));
        *(unsigned int *)(((int)stk + 12)) = t11;
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((((int)stk + 20) + 0x8) + 0x10)));
        t17 = 0x0;
        t18 = (*(int *)(((int)stk + 20)));
    }
    return (FUN_8c0dba64(t17, t18));
}

int sdPstmSetBaseVol(int a4, int a5)
{
    register int t0;
    register int t24;
    register int t1;
    register int t3;

    t0 = *(int *)0x8C0F4334;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0xD000001;
            if (t0 != 0) {
                t1 = *(signed char *)((a4 + 0x1));
                t3 = 0x0;
                if ((signed char)a5 == 127) {
                } else {
                    t3 = (0xFFFFFFFF - (a5 << 1));
                }
                *(unsigned char *)(((((short)(signed char)t1 * (short)0x2C) + (0xA8 + t0)) + 0x6)) = t3;
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        FUN_8c0d6fc8(0x8C0F02EC, t24);
    }
    return t24;
}


int FUN_8c0d6f40(int a4, int a5)
{
    int stk[1];
    register int t8;
    register int t2;
    int t1;

    t8 = 0xD000001;
    if ((((((struct o0_int *)0x8C0F4334)->v)) != 0) && (t1 = (((struct o4_int *)0x8C0F4334)->v), t1 == 1)) {
        t2 = 0x0;
        for (;;) {
            FUN_8c0e2c38(t2, ((int)stk + 0));
            if (((*(int *)(((int)stk + 0))) & 0xFF000000) != 0xEA000000) {
                break;
            }
            t2 = (t2 + 0x4);
            if ((int)t2 >= (int)0x20) {
                if (0x0 != 0) {
                    FUN_8c0d6fc8(0x8C0D6F40, 0x0);
                    return 0x0;
                }
                return 0x0;
            }
        }
        t8 = 0xB000001;
    }
    if (t8 != 0) {
        FUN_8c0d6fc8(0x8C0D6F40, t8);
    }
    return t8;
}

int kmSetBackGroundPlane(int a4, int a5)
{
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    (((struct o0_uint *)0x8C2EF5A4)->v) = (((((struct o0_int *)0x8C2EF5A4)->v)) | 0x1);
    (((struct o10_float *)0x8C2EF5A4)->v) = ((((struct oC_float *)((*(int *)((a4 + 0x0)))))->v));
    t7 = ((int (*)(int, int, int, int))((*(int *)(((a5 << 2) + 0x8C0F4434)))))(0x8C2EF58C, (*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))));
    t8 = 0x0;
    for (;;) {
        t9 = *(int *)(((0x8C2EF5AC + t8) + 0x0));
        t10 = (0x8C2EF5AC + t8);
        t8 = (t8 + 0x4);
        *(unsigned int *)((t10 + 0x0)) = (t9 | 0x1);
        if ((unsigned int)t8 >= (unsigned int)0x8) {
            break;
        }
    }
    (((struct o0_uint *)0x8C2EF5A4)->v) = (((((struct o0_int *)0x8C2EF5A4)->v)) & 0xFFFFFFFE);
    return t7;
}


int kmyAllocateNativeCommandBuffer(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (0xFFFFFFE0 & (a4 + 0x20));
    if ((0x1F & a4) == 0) {
        t0 = a4;
    }
    *(unsigned int *)((a5 + 0x0)) = 0x0;
    t1 = kmyAllocateAreaWithAddress(0x2, (t0 << 1), a5);
    if (t1 == 0) {
        t0 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (kmyConvertAddress64to32(t0));
        *(unsigned int *)((a6 + 0x0)) = (kmyConvertAddress64to32((t0 + 0x4)));
    }
    return t1;
}

int kmyCopyPaletteData(int a4, int a5, int a6)
{
    register int t24;
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t24 = 0x12;
    if (((int)a6 > 0) && (((int)(a4 + a6) <= (int)0x400) && ((int)a4 >= 0))) {
        if ((int)a6 > 0) {
            t0 = 0x0;
            t1 = (0x0 + a5);
            t2 = ((a4 << 2) + 0x1000);
            for (;;) {
                t3 = *(int *)((t1 + 0x0));
                t1 = (t1 + 0x4);
                kmiWriteRegister(t2, t3);
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x4);
                if ((int)t0 >= (int)a6) {
                    break;
                }
            }
        }
        t24 = 0x0;
    }
    return t24;
}



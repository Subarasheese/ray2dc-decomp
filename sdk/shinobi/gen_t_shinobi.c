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


int gdFsSearchName(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a5 + 0x0));
    t1 = gdFsGetSearchID(a4);
    t2 = 0x0;
    if ((int)t0 > 0) {
        t3 = 0x0;
        t4 = (a5 + 0x10);
        for (;;) {
            if ((unsigned char)(*(signed char *)((t4 + 0x9))) == (unsigned char)t1) {
                if (a6 == 1) {
                    t5 = thunk_FUN_8c0d75d8();
                    if (t5 != 1) {
                        t3 = (t3 + 0x1);
                        t4 = (t4 + 0x2C);
                        if ((int)t3 >= (int)t0) {
                            return 0x0;
                        }
                        continue;
                    }
                    break;
                }
                t5 = gdFsStrcmpi(a4, (t4 + 0xA));
                if (t5 == 1) {
                    break;
                }
                t3 = (t3 + 0x1);
                t4 = (t4 + 0x2C);
                if ((int)t3 >= (int)t0) {
                    return 0x0;
                }
                continue;
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x2C);
            if ((int)t3 >= (int)t0) {
                return 0x0;
            }
        }
        t2 = (t3 + 0x1);
    }
    return t2;
}

int read_dir(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C));
    t1 = *(int *)((t0 + 0x18));
    t2 = *(int *)((t0 + 0x14));
    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x28));
    t3 = 0x0;
    if ((int)t1 > 0) {
        t4 = 0x0;
        t5 = t2;
        t2 = t0;
        for (;;) {
            t0 = vmsfs_read_retry(a4, (unsigned short)t5, t2);
            if ((int)t0 < 0) {
                break;
            }
            t6 = get_fat(a4, (unsigned short)t5);
            if ((unsigned short)t6 != 0xFFFA) {
                t4 = (t4 + 0x1);
                t5 = t6;
                t2 = (t2 + 0x200);
                if ((int)t4 >= (int)t1) {
                    return 0x0;
                }
                continue;
            }
            return 0x0;
        }
        t3 = t0;
    }
    return t3;
}



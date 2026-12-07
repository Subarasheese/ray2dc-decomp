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

int FUN_8c0625b8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C2D4968;
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                if (t0 != 3) {
                    if (t0 != 4) {
                        if (t0 != 5) {
                            return t0;
                        }
                        return FUN_8c062330(a4);
                    }
                    return FUN_8c06237a(a4, a5, a6, a7);
                }
                return FUN_8c062452(a4, a5, a6, a7);
            }
            return FUN_8c0622e0(a4, a5, a6, a7);
        }
        return FUN_8c062084(a4, a5, a6, a7);
    }
    return t0;
}

int FUN_8c04cda0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((unsigned int)(a4 - 1) < (unsigned int)(*(int *)0x8C2D0F38)) {
        *(unsigned int *)0x8C2D0F38 = ((*(int *)0x8C2D0F38) - 1);
        if ((unsigned int)(a4 - 1) < (unsigned int)(*(int *)0x8C2D0F38)) {
            t0 = ((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C2D05D8);
            t1 = (a4 - 1);
            for (;;) {
                FUN_0c187a88(t0, (t0 + 0x18), 0x18, a7);
                t1 = (t1 + 0x1);
                t0 = (t0 + 0x18);
                if ((unsigned int)t1 >= (unsigned int)(*(int *)0x8C2D0F38)) {
                    break;
                }
            }
        }
        t0 = *(int *)0x8C2D0F38;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 1) + 0x8C2D05D8) + 0x0)) = 0x0;
    }
    return 0xB60;
}

int FUN_8c0134c6(int a4, int a5, int a6)
{
    register int t0;

    for (;;) {
        t0 = gdFsReqRd32(a4, a5, a6);
        (((struct o4_uint *)0x8C123AEC)->v) = t0;
        if (t0 != -13) {
            break;
        }
    }
    if ((int)t0 < 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B7ADC, 0x4E8);
    }
    (((struct o0_uint *)0x8C123AEC)->v) = 0x1;
    *(unsigned int *)0x8C0BDFDC = a4;
    return ((((struct o4_int *)0x8C123AEC)->v));
}

int FUN_8c047000(int a4)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_3 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_0);
    v0_2 = (v0_3);
    v0_1 = (0x0);
    if ((v0_3 == 0)) goto L_8C047024;
    L_8C047014:;
    v0_3 = ((int (*)(int))(FUN_8c047000))(v0_2);
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C047058;
    v0_3 = *(int *)((v0_2 + 0x14));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C047014;
    L_8C047024:;
    if ((v0_1 != 0)) goto L_8C047058;
    if (((*(int *)((v0_0 + 0x0))) != 2)) goto L_8C047058;
    if (((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x10))) == 0)) goto L_8C047058;
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x10))) + 0x0))) + 0x79)));
    if (((*(signed char *)(((int)stk + 0))) == 0)) goto L_8C047058;
    v0_2 = (FUN_8c046dfc((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x10))) + 0x0))))) == 0;
    if (v0_2) goto L_8C047058;
    v0_1 = (v0_0);
    L_8C047058:;
    return v0_1;
}

int FUN_8c0650ea(int a4)
{
    register int t1;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t1 = FUN_8c064ed8();
        if (t1 != 0) {
            t1 = (FUN_8c064eb8(a4));
        } else {
            t1 = (FUN_8c0d0770((*(int *)((a4 + 0x0)))));
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
    }
    return t1;
}

int FUN_8c08c270(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    (((struct o4_uint *)0x8C2E2600)->v) = 0x0;
    (((struct o0_uint *)0x8C2E2600)->v) = (a4 + 0x10);
    t1 = (a4 + 0x10);
    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        if (((unsigned char)t6 != 0) && (t0 = *(int *)((a4 + 0x8)), t1 = t0, (unsigned int)t5 < (unsigned int)t1)) {
            t2 = ((((struct o0_int *)0x8C2E2600)->v));
            t4 = 0x8C0C69CC;
            t7 = (*(signed char *)((t2 + 0x0)));
            t7 = (unsigned char)t7;
            t7 = (t7 << 2);
            t8 = (*(int *)((t4 + t7)));
            t3 = 0x0;
            if (t8 != 0) {
                t7 = (((int (*)(int, int, int, int))(t8))(t2, t3, t4, a7));
                t3 = t7;
            } else {
                t8 = t1;
                t9 = t4;
            }
            t1 = t8;
            t2 = t3;
            t4 = t9;
            t7 = (unsigned char)t2;
            t5 = (t5 + 0x1);
            t6 = (t6 & (((t7 == 1)) ? 1 : 0));
            continue;
        }
        break;
    }
    return t6;
}

int FUN_8c0920b2(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float s1;
    float s2;

    u0 = FUN_8c05e55c(a4, a5);
    u1 = *(float *)((a4 + 0x0));
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (u2 * u2);
    u5 = u5 + u1 * u1;
    u1 = *(float *)((a5 + 0x0));
    u2 = (((struct o8_float *)(a5))->v);
    u6 = u5;
    u6 = u6 + u3 * u3;
    u3 = (u4 * u4);
    u3 = u3 + u1 * u1;
    u1 = u3;
    u1 = u1 + u2 * u2;
    s1 = _builtin_sqrtf(u6);
    s2 = _builtin_sqrtf(u1);
    u2 = (s1 * s2);
    u3 = (u0 - u2);
    if ((u0 - u2) > 0.0f) {
    } else {
        u3 = (((s1 * s2)) - u0);
    }
    return ((((*(float *)0x8C09217C) > u3)) ? 1 : 0);
}

int FUN_8c011be8(int a4, int a5)
{
    register int t0;

    t0 = *(short *)0x8C0C59CC;
    if ((unsigned short)t0 == 2) {
        *(unsigned int *)0x8C2D0050 = a4;
    }
    if (a5 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xFFBFFFFF);
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x400000);
    }
    return (unsigned short)t0;
}

void FUN_8c018d80(int a4, int a5)
{
    register int t5;
    register int t7;
    int t8;

    if ((*(int *)0x8C0C44E8) != 0) {
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        t5 = *(int *)0x8C1294AC;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && ((t7 = *(int *)((t5 + 0x8)), t7 == a4) && (t8 = *(int *)((t5 + 0xC)), t8 == a5))) {
                    SND_fn_vPauseSnd((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        SND_fn_vQuitCriticalSectionThreadSnd();
    return;
    }
}

int FUN_8c0295ac(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf24(0x1);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}

int FUN_8c06dc18(int a4)
{
    int stk[5];
    register int t2;
    register int t4;
    register int t15;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    if ((*(int *)((a4 + 0x0))) == 2) {
        t2 = *(int *)((a4 + 0x0));
        t4 = 0x0;
        if (t2 != 2) {
        } else {
            t4 = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)((t4 + 0xC))) != 0) {
            return fn_vReinitAIWithFlags((*(int *)(((*(int *)((t4 + 0xC))) + 0x0))), 0x0);
        }
        return t2;
    }
    t12 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t11 = HIE_fn_hForceGetSuperObjectNextBrother(t12);
    t15 = t11;
    if (t12 != 0) {
        for (;;) {
            t13 = ((int (*)(int, int, int, int, int, int, int, int))(FUN_8c06dc18))(t12, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
            t12 = t11;
            t14 = HIE_fn_hForceGetSuperObjectNextBrother(t11);
            t11 = t14;
            if (t12 == 0) {
                break;
            }
        }
        t15 = t14;
    }
    return t15;
}

int FUN_8c070a9a(int a4, int a5, int a6, int a7, int a8)
{
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;

    t1 = 0xFFFFFFFF;
    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t2 = *(int *)((a4 + 0x0));
        t3 = 0xFFFFFFFF;
        if (t2 != 0) {
            t4 = t2;
            for (;;) {
                if ((*(int *)((t4 + 0xC))) != a6) {
                    t4 = (*(int *)((t4 + 0x0)));
                    if (t4 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t2 = 0xFFFFFFFF;
            if ((t4 != 0) && (t5 = *(int *)((a4 + 0x0)), t5 != 0)) {
                for (;;) {
                    if ((*(int *)((t5 + 0xC))) == a5) {
                        break;
                    }
                    t5 = (*(int *)((t5 + 0x0)));
                    if (t5 == 0) {
                        t5 = 0xFFFFFFFF;
                        return t5;
                    }
                }
                if ((t5 != 0) && (t4 != 0)) {
                    FUN_8c09d5ac((*(int *)((t5 + 0x18))), t4, a7, a8);
                }
                t2 = 0x0;
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c073bbe(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 12)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t5 = *(short *)(((int)stk + 4));
    t10 = (fn_vGetAllObjectsInZdd((*(int *)(((int)stk + 8))), (*(signed char *)(((int)stk + 16))), (*(short *)(((int)stk + 12))), 0x8C2DD1E8, ((int)stk + 4)));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C2DD1E8 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 4)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}

int FUN_8c073c8e(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 12)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t5 = *(short *)(((int)stk + 4));
    t10 = (fn_vThisTypeVsThisType((*(int *)(((int)stk + 8))), (*(short *)(((int)stk + 16))), (*(short *)(((int)stk + 12))), 0x8C2DD1E8, ((int)stk + 4)));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C2DD1E8 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 4)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}

int FUN_8c08b7ee(int a4)
{
    register int t1;
    register int t11;
    register int t4;
    register int t5;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t11 = 0x0;
    if (((unsigned char)(*(signed char *)((t1 + 0x8C2D1E47))) == 4) && ((t4 = *(int *)0x8C2E2600, t5 = *(short *)((t4 + 0x0)), (int)t5 >= (int)0x10) && ((int)t5 <= (int)0x21))) {
        t11 = ((((short)(FUN_8c089c58(t1, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 16) << 2) + 0x8C0C694C))))) == 0x7FFE)) ? 1 : 0);
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    return t11;
}

int FUN_8c016e2c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;

    t7 = *(int *)0x8C1294AC;
    if (a7 == 0) {
        if (t7 != 0) {
            t8 = t7;
            for (;;) {
                if (((*(int *)((t8 + 0x20))) != 0) && ((t0 = *(int *)((t8 + 0x4)), t0 == a4) && ((t1 = *(int *)((t8 + 0x8)), t1 == a5) && (t2 = *(int *)((t8 + 0xC)), t2 == a6)))) {
                    return t8;
                }
                t8 = (*(int *)((t8 + 0x34)));
                if (t8 == 0) {
                    break;
                }
            }
            t0 = t8;
        } else {
            t0 = t7;
        }
        t1 = t0;
    } else {
        if (t7 != 0) {
            t0 = t7;
            for (;;) {
                if (((*(int *)((t0 + 0x20))) != 0) && ((t3 = *(int *)((t0 + 0x4)), t3 == a4) && ((t4 = *(int *)((t0 + 0x8)), t4 == a5) && ((t5 = *(int *)((t0 + 0x10)), t5 == a7) && (t6 = *(int *)((t0 + 0xC)), t6 == a6))))) {
                    break;
                }
                t0 = (*(int *)((t0 + 0x34)));
                if (t0 == 0) {
                    break;
                }
            }
            t2 = t0;
        } else {
            t2 = t7;
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c025fa0(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register float u0;
    register float u1;

    *(unsigned int *)((a7 + 0x0)) = (int)(f4 * 2.89999986f);
    *(unsigned int *)((a5 + 0x0)) = (int)(f4 * 3.14999986f);
    u0 = (f4 * 2.14999986f);
    *(unsigned int *)((a6 + 0x0)) = (int)((*(float *)0x8C0C52E4) * u0);
    u0 = (f4 * 2.14999986f);
    u1 = ((*(float *)0x8C0C52E4) * u0);
    *(unsigned int *)((a4 + 0x0)) = (int)(u1 * 0.869999945f);
    *(unsigned int *)((a5 + 0x0)) = (int)((float)(*(int *)((a5 + 0x0))) * (*(float *)0x8C0C4628));
    t0 = *(int *)((a7 + 0x0));
    u0 = *(float *)0x8C0C4628;
    *(unsigned int *)((a7 + 0x0)) = (int)((float)t0 * u0);
    return ((float)t0 * u0);
}

int FUN_8c056980(int a4, int a5, float f4)
{
    (((struct o0_uint *)0x8C0C6484)->v) = 0x0;
    *(float *)((a4 + 0x0)) = f4;
    (((struct o8_float *)(a4))->v) = 0.0f;
    (((struct o4_float *)(a4))->v) = 0.0f;
    (((struct oC_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = ((((struct o4_float *)0x8C0C6484)->v));
    (((struct o18_float *)(a4))->v) = ((((struct o8_float *)0x8C0C6484)->v));
    (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)0x8C0C6484)->v));
    (((struct o20_float *)(a4))->v) = 0.0f;
    (((struct o2C_uchar *)(a4))->v) = 0x6C;
    *(unsigned int *)((a4 + 0x28)) = (fn_hGetObjectsTableOfFamilyByIndex((*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x0))) + 0x14))), 0x0));
    (((struct o10_float *)(a4))->v) = 0.0f;
    return 0x10;
}

int FUN_8c064f20(void)
{
    register int t0;

    if (((((struct o4_int *)0x8C0C75D8)->v)) == 1) {
        return 0x0;
    }
    t0 = FUN_8c0199c4(0xF100);
    *(unsigned int *)0x8C2DD0A4 = t0;
    if (t0 == 0) {
        return 0xFFFFFF00;
    }
    t0 = buInit(0xF, 0xFF, (*(int *)0x8C2DD0A4), 0x8C065D6A);
    if (t0 == 0) {
        FUN_8c0686b8(0x8C2DCDC4, 0x0, 0x2E0);
        (((struct o4_uint *)0x8C0C75D8)->v) = 0x1;
        (((struct o0_uint *)0x8C0C75D8)->v) = (*(int *)0x8C0BB6E8);
    }
    return t0;
}

float FUN_8c0b6a14(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t2;
    register int t7;
    register int t8;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned char *)((a5 + 0x0)) = ((*(signed char *)((a5 + 0x0))) & 0x7F);
    *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0xC) + 0x1);
    FUN_0c187a88(((((int)stk + 0) + 0xC) + 0x1), a5, 0x3, a7);
    t2 = *(short *)(((int)stk + 4));
    *(unsigned char *)(((((int)stk + 0) + 0xC) + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t2 + (unsigned int)0x0)) + ((((int)0x0 > (int)t2)) ? 1u : 0u))) >> 1);
    t7 = *(int *)(((int)stk + 8));
    t8 = ((~(((~t2) + 0x1) & 0x1)) + 0x1);
    if ((int)t2 >= 0) {
        t8 = (t2 & 0x1);
    }
    *(unsigned char *)((t7 + 0x0)) = ((*(signed char *)((t7 + 0x0))) | (t8 << 7));
    FUN_8c0b5f08(((int)stk + 0), (((int)stk + 0) + 0xC));
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c0720a4(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o0_float *)0x8C072150)->v);
    if (u0 != 0.0f) {
        u3 = (FUN_8c09cf84((u1 / u0)));
    } else {
        u4 = u2;
        if (0.0f > u1) {
            u4 = ((((struct o8_float *)0x8C072150)->v));
        }
        u3 = u4;
    }
    u1 = u3;
    if (0.0f > u0) {
        u1 = (u3 + ((((struct oC_float *)0x8C072150)->v)));
    }
    u0 = (((struct o10_float *)0x8C072150)->v);
    u3 = u1;
    if (0.0f > u1) {
        u3 = (u1 + u0);
    }
    u1 = (u3 + u2);
    if ((u3 + u2) > u0) {
        u1 = ((u3 + u2) + ((((struct o14_float *)0x8C072150)->v)));
    }
    return u1;
}

int FUN_8c075be0(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    register int t16;

    if (a8 == 1) {
        t16 = FUN_8c046e40(a4, a5, a6, a7);
        if (a9 == 0) {
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) & (~((short)(a10 >> 0))));
        } else {
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) | ((short)(a10 >> 0)));
        }
    } else {
        if (a9 != 0) {
            *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) | ((short)(a10 >> 0)));
            *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) | ((short)(a10 >> 0)));
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) | ((short)(a10 >> 0)));
        } else {
            *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) & (~((short)(a10 >> 0))));
            *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) & (~((short)(a10 >> 0))));
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) & (~((short)(a10 >> 0))));
        }
        t16 = a8;
    }
    return t16;
}

int FUN_8c0881cc(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t18;
    register int t7;
    register int t9;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t2 = pdGetPeripheral((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C2D1DBC))));
    t4 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCDC0);
    t18 = 0x7FFE;
    if (t4 != 0) {
        t7 = FUN_8c0cf6c0((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C2D1DBC))));
        t18 = 0x7FFF;
        if (t7 != 0) {
        } else {
            t9 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCD94);
            t18 = 0x7FFD;
            if (t9 != 0) {
                t11 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0BCDB4);
                t18 = 0x7FFE;
                if (t11 == 0) {
                    t18 = 0x7FFD;
                }
            }
        }
    }
    return t18;
}

int FUN_8c091c8a(int a4, int a5)
{
    register float u1;
    register float u2;

    u1 = (((struct o4_float *)(((a4 + 0x78) + 0x58)))->v);
    u2 = (((struct o8_float *)(((a4 + 0x78) + 0x58)))->v);
    *(float *)((a5 + 0x0)) = (float)(int)((((struct o58_float *)((a4 + 0x78)))->v));
    (((struct o4_float *)(a5))->v) = (float)(int)u1;
    (((struct o8_float *)(a5))->v) = (float)(int)u2;
    FUN_8c05e612(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), a5);
    return FUN_8c05e612(((a4 + 0x78) + 0x58), ((a4 + 0x78) + 0x58), a5);
}

int FUN_8c0112b4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0BDE44;
    t1 = 0x0;
    for (;;) {
        if ((*(int *)(((((short)t1 << 2) + (t0 + 0x1C)) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
        if ((int)(short)t1 >= (int)0x10) {
            *(unsigned short *)((a5 + 0x0)) = 0xFFFFFFFF;
            return 0x0;
        }
    }
    *(unsigned short *)((a5 + 0x0)) = t1;
    return 0x1;
}

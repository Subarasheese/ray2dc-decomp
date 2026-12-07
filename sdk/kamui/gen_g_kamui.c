typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1D8_uchar { char p[0x1D8]; unsigned char v; };
struct o1D9_uchar { char p[0x1D9]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o67_uchar { char p[0x67]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010fa0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012acc(int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int fn_p_stSimulateAllocActionTableEntry(int, int);
int FUN_8c03aa7a(int);
int FUN_8c03aa86(int);
int FUN_8c03aa8c(void);
int fn_vChangeEngineMode(int);
int fn_h_BrainRealAlloc(void);
int FUN_8c04a8b8(int);
int FUN_8c051050(int, int);
int FUN_8c051860(int);
int PLA_fn_bSetNewState(int, int, int, int);
int PLA_fn_vSetCurrFrame(int, int);
int fn_ulStdGameSizeOf(void);
int SAI_pc_fn_vRemoveBoolIfType5(int);
int fn_vStdGamePlayerFreeInitValueSAI(int);
int FUN_8c058840(void);
int fn_vDetectAllObjectsInThisModule(int, int, int, int, int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int SND_fn_pGetBinEvent(int);
int FUN_8c06269e(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c065e30(int, int);
int FUN_8c066960(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c071d06(int, int);
int FUN_8c071ed2(int, int);
int fn_vSetProcedureActionReturn(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c0810a0(int);
int FUN_8c081200(int, int);
int FUN_8c081660(int, int);
int FUN_8c0841c4(int);
int GEO_xGetCenterPointOfIndexedSphere(int, int, int);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);
int GEO_vGetPointOfObject(int, int, int);
int DNM_fn_vChangeIdCard(int, int);
int FUN_8c0932d8(int);
int FUN_8c09341a(int);
int SAI_fn_eVerifyFlags(int);
int FUN_8c09be08(int);
int FUN_8c09d1a0(int, int);
int FUN_8c0cf070(void);
int FUN_8c0d0770(int);
int FUN_8c0d6980(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0db720(Stk1);
int FUN_8c0df0e0(int);
int FUN_8c0dfe40(int, int);
int buGetLastError(int);
int buSaveFile(int, int, int, int, int, int);
int check_cache(int);
int kmEndPass(int);
int kmEndScene(int);
int kmRender(int);
int kmSetFogDensity(int);
int kmSetFogTable(int);
int kmyGetRenderPacket(int, int);
int kmyRequestCallback(int);
int kmyiInitializeNativeBuffer(int, int, int, int);
int pdVibMxStop(int);
int sdPstmSetVol(int, int, int, int);
int sdSetHostCmd(int);
int syBtExit(void);
int vmsfs_c_progress(int);
int fn_p_stManageFrame(int a4, int a5);
int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7);
int DCLoad_ApplyTmpFixups(int a4);
int SAI_fn_bFreeAnElementFromList(int a4, int a5, int a6);
int FUN_8c04d5fc(int a4, int a5, int a6);
int FUN_8c06536c(int a4, int a5, int a6, int a7);
int GetMicroParam(int a4, int a5, int a6, int a7);
int FUN_8c0386e0(void);
int fn_p_stValidityCondition(int a4, int a5, int a6, int a7);
int FUN_8c046a20(int a4);
int CAM_fn_vCineinfoDesinit(int a4, int a5);
int fn_ulDetermineUsefulDT(int a4, int a5);
int fn_vStdGameFree(int a4);
int fn_p_stCode4FormateTexte(int a4, int a5, int a6, int a7);
int FUN_8c08268c(int a4, int a5, int a6);
int FUN_8c09b2c0(void);
int FUN_8c0ae5a8(int a4, int a5, float f4);
float _in_ldexps(int a4, float f4);
int sdModuleRefInit(void);
int FUN_8c01342a(void);
int fn_h_StdGameRealAlloc(void);
int FUN_8c0629b0(int a4);
int FUN_8c072008(int a4, int a5, int a6);
int kmiFLWCTRLCheckVBufOverflow(int a4, int a5, int a6, int a7);
int kmyRegisterNativeBuffer(int a4, int a5, int a6, int a7, int a8);
int fn_p_SetMechanic3RealParameter(int a4, int a5, int a6, int a7);
int fn_vBrainDesinit(int a4, int a5);
int fn_vCollSetDesinit(int a4, int a5);
int fn_vMicroDesinit(int a4, int a5);
int fn_vLightDesinit(int a4, int a5);
int fn_vMSSoundDesinit(int a4, int a5);
int fn_vMSWayInit(int a4, int a5);
int fn_vMSWayFree(int a4);
int fn_vGetAllObjectsInModuleZdd(int a4, int a5, int a6, int a7, int a8);
int INT_fn_bIntersectSphereWithBox(int a4, int a5, int a6, float f4, float f5, float f6);
int change_theme(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b3bc0(int a4, int a5);
int FUN_8c0e6c00(int a4);
int FUN_8c0eff7c(int a4, int a5);
int fn_p_st_ACT_SetDrawFlag(int a4, int a5, int a6, int a7);
int fn_p_stSimulateAllocActionTable(int a4, int a5, int a6, int a7);
int fn_p_st_SinusEffect_SetState(int a4, int a5, int a6, int a7);
int fn_p_stRLIProcedure(int a4, int a5);
int FUN_8c07d600(void);
int FUN_8c083400(int a4);
int FUN_8c0139c6(void);
int fn_vBrainAlloc(int a4);


int kmiFLWCTRLCheckVBufOverflow(int a4, int a5, int a6, int a7)
{
    register int t10;
    register int t11;
    register int t3;
    register int t4;
    register int t5;
    register int t17;
    register int t18;
    register int t19;

    if ((*(int *)0x8C2ED6D8) != 0) {
        t17 = (*(int *)(((a7 << 2) + (0x8C2ED638 + (((a6 << 2) + a6) << 2)))));
        t18 = (*(int *)(((a7 << 2) + ((0xE4 + a5) + (((a6 << 2) + a6) << 2)))));
        t19 = a7;
    } else {
        t10 = 0x0;
        t11 = (0xE4 + a5);
        if ((unsigned int)0x0 < (unsigned int)a6) {
            t3 = 0x0;
            t4 = 0x0;
            t5 = (0xE4 + a5);
            for (;;) {
                t3 = (t3 + 0x1);
                t4 = (t4 + (*(int *)((t5 + (a7 << 2)))));
                t5 = (t5 + 0x14);
                if ((unsigned int)t3 >= (unsigned int)a6) {
                    break;
                }
            }
            t10 = t4;
            t11 = t5;
        }
        t17 = ((*(int *)(((0x8C2ED638 + (a7 << 2)) + 0x0))) - t10);
        t18 = ((*(int *)(((a7 << 2) + ((0xE4 + a5) + (((a6 << 2) + a6) << 2))))) + t10);
        t19 = t11;
    }
    if ((unsigned int)t18 > (unsigned int)(*(int *)(((a7 << 2) + (0x8C2ED75C + (((a6 << 2) + a6) << 2)))))) {
        *(unsigned int *)(((a7 << 2) + (0x8C2ED75C + (((a6 << 2) + a6) << 2)))) = t18;
    }
    if ((unsigned int)t17 < (unsigned int)(*(int *)(((a7 << 2) + ((0xE4 + a5) + (((a6 << 2) + a6) << 2)))))) {
        *(unsigned int *)0x8C2ED864 = 0x2;
        kmyRequestCallback(0x8);
    }
    return 0x0;
}

int kmyRegisterNativeBuffer(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = 0x0;
    t0 = FUN_8c0df0e0(a4);
    t1 = 0xEEEE;
    if (t0 != 0) {
        t0 = 0x0;
        if ((unsigned int)((((struct o4_int *)0x8C2F9460)->v)) < (unsigned int)((((struct o8_int *)0x8C2F9460)->v))) {
            t2 = 0x0;
            for (;;) {
                if ((((int)0x1 << (int)t2) & ((((struct o0_int *)0x8C2F9460)->v))) == 0) {
                    break;
                }
                t2 = (t2 + 0x1);
                if ((int)t2 >= (int)0x4) {
                    if (0x0 != 1) {
                        return 0xEEEE;
                    }
                    return 0x0;
                }
            }
            (((struct o0_uint *)0x8C2F9460)->v) = (((((struct o0_int *)0x8C2F9460)->v)) | ((int)0x1 << (int)t2));
            (((struct o4_uint *)0x8C2F9460)->v) = (((((struct o4_int *)0x8C2F9460)->v)) + 0x1);
            t3 = kmyGetRenderPacket(0x8C2F945C, (0x88 + ((t2 * 0x8C) + 0x8C2F9474)));
            t0 = 0x0;
            if (t3 == 0) {
                kmyiInitializeNativeBuffer(((t2 * 0x8C) + 0x8C2F9474), a6, a7, a8);
                *(unsigned int *)((a5 + 0x0)) = ((t2 * 0x8C) + 0x8C2F9474);
                t0 = 0x1;
            }
        }
        t2 = 0x0;
        if (t0 != 1) {
            t2 = 0xEEEE;
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c0eff7c(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t32;
    register int t6;
    register int t7;
    register int t23;
    register int t24;
    register int t9;
    int t10;

    *(unsigned char *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C0F4334;
    t32 = 0xD000001;
    if (t0 == 0) {
    } else {
        t6 = *(signed char *)(((int)stk + 4));
        t7 = *(signed char *)(((int)stk + 0));
        t23 = (t7 + 0x80);
        t24 = (t6 + 0x80);
        if (((*(signed char *)((t0 + 0x1D0))) == 1) && ((t9 = *(signed char *)((t0 + 0x1D1)), (int)t9 <= (int)0x1) && (t10 = *(signed char *)((t0 + 0x1D2)), (int)t10 <= (int)0x11))) {
            t23 = (((int)((unsigned int)((int)((unsigned int)(t7 + 0x80) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t7 + 0x80))) ? 1u : 0u))) >> 1);
            t24 = (((int)((unsigned int)((int)((unsigned int)(t6 + 0x80) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t6 + 0x80))) ? 1u : 0u))) >> 1);
        }
        (((struct o0_uint *)0x8C2FA87C)->v) = 0x36;
        (((struct o4_uchar *)0x8C2FA87C)->v) = t24;
        (((struct o5_uchar *)0x8C2FA87C)->v) = t23;
        sdSetHostCmd(0x8C2FA87C);
        (((struct o1D8_uchar *)((*(int *)0x8C0F4334)))->v) = (*(signed char *)(((int)stk + 4)));
        (((struct o1D9_uchar *)((*(int *)0x8C0F4334)))->v) = (*(signed char *)(((int)stk + 0)));
        t32 = 0x0;
    }
    if (t32 != 0) {
        FUN_8c0d6fc8(0x8C0EFF7C, t32);
    }
    return t32;
}



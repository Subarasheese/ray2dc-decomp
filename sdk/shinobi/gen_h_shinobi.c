/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c010ab8(void);
int FUN_8c010ae0(void);
int FUN_8c010fa0(int);
int GLI_xSetMaterialTexture(int, int);
int FUN_8c011de0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int SND_fn_vDestroyMicroSound(int);
int FUN_8c0199c4(int);
int fn_v3dDataSetBrainComputationFrequency(int, int);
int FUN_8c044212(int);
int fn_vChangeEngineMode(int);
int FUN_8c046ec0(int, int, int, int);
int FUN_8c047ede(int);
int FUN_8c0480a0(int, int);
int fn_vCollSetFreeInitValueSAI(int);
int fn_h_DynamRealAlloc(void);
int fn_v_DynamicAlloc(int, int, int, int);
int fn_v_DynamicFree(int);
int FUN_8c04c31e(int);
int FUN_8c04c3fe(int);
int FUN_8c04c61c(void);
int FUN_8c04dbc0(void);
int fn_ulLightSizeOf(void);
int fn_vLightFreeInitValueSAI(int);
int FUN_8c050ba0(int);
int FUN_8c050c0a(int, float, float, float);
int fn_vMSSoundFreeInitValueSAI(int);
int fn_h_MSWayRealAlloc(void);
int FUN_8c052e80(int, int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int GAM_pc_fn_p_stAllocLinkedHolder(void);
int FUN_8c05d0ca(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e8c4(int, int, int);
int SND_fn_vStopSnd(int, int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c065f4c(void);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071640(int);
int FUN_8c0721b8(int);
int FUN_8c0739a0(int, int, int);
int FUN_8c073a4a(int, int, int);
int FUN_8c073abc(int, int, int);
int FUN_8c073b40(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int GLI_xCreateLight(int, int);
int FUN_8c080880(int);
int FUN_8c0808ba(void);
int FUN_8c08268c(int, int, int);
int FUN_8c082a82(int);
int FUN_8c094484(void);
int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);
int FUN_8c09c344(void);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09d894(int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(int);
int FUN_8c0d6fc8(int, int);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _lsft(int, int);
int _lsfts(int, int, int);
int gdFsDaGetInfo(int, int);
int gdFsReopenHn(int, int, int, int);
int get_data(int);
int kmyRegisterBGPlane(int);
int make_header(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int mpdrv_swaplong(int, int);
int syBtExit(void);
int buIsReady(int);
int fn_vDesinitInactivePerso(void);
int fn_p_stSetComputationFrequency(int a4, int a5, int a6, int a7);
int FUN_8c027902(int a4, int a5, int a6, float f4);
int FUN_8c055360(int a4, int a5, float f4, float f5);
int FUN_8c0709fe(int a4, int a5, int a6);
int FUN_8c04cbee(void);
int fn_vDesactiveAnObject(int a4);
int FUN_8c09f9ca(int a4, int a5, int a6, int a7);
int FUN_8c0305b8(int a4, int a5, int a6, int a7);
int fn_vDynamAlloc(int a4);
int fn_vMSWayAlloc(int a4);
int fn_vSectInfoAlloc(int a4);
float FUN_8c05e40c(int a4, int a5);
int CAM_fn_p_stForceNormalState(int a4, int a5, int a6, int a7);
int fn_p_stNullVector(int a4, int a5, int a6, int a7);
int fn_p_stListEnsembleProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0662cc(int a4);
int FUN_8c0723e0(int a4, int a5);
int FUN_8c089510(int a4);
int FUN_8c095440(int a4, int a5, int a6, int a7);
int FUN_8c09d518(int a4);
int FUN_8c0b5bcc(int a4, int a5, int a6, int a7);
int FUN_8c0d3818(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7);
float FUN_8c03ac56(int a4);
int fn_vCollSetFree(int a4);
int fn_vDynamFree(int a4);
int fn_vRemoveAllMicros(void);
int FUN_8c05b160(void);
int fn_p_stCode4VitesseHorizontaleDuPerso(int a4, int a5, int a6);
int fn_p_stTractionFactorProcedure(int a4, int a5, int a6, int a7);
int FUN_8c088fa0(int a4, int a5);
int SAI_fn_hCreateAListEntry(void);
int FUN_8c011040(int a4);
int FUN_8c011ec0(int a4, int a5, int a6, float f4);
int fn_vBrainFree(int a4);
int fn_vMicroFree(int a4);
int fn_h_LightRealAlloc(void);
int fn_vLightFree(int a4);
int fn_vMSSoundFree(int a4);
int PLA_fn_vStopCurrentMorphAnim(int a4);
int fn_vSectInfoFree(int a4);
int FUN_8c06db7a(int a4, int a5, int a6);
int FUN_8c080920(int a4);
int FUN_8c082d38(int a4, int a5, int a6, int a7);
int FUN_8c099456(int a4, int a5);
int gdFsReqDrvStatG(int a4, int a5, int a6, int a7);
int FUN_8c0e18a6(int a4, int a5, int a6, int a7);
int FUN_8c0e215e(int a4, int a5, int a6, int a7);


int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7)
{
    int t3;
    register int t4;
    register int t16;
    register int t8;

    make_header(a6, a7);
    get_data(a6);
    t3 = *(signed char *)((a6 + 0x0));
    *(unsigned char *)((a6 + 0x2)) = (((*(signed char *)((a6 + 0x1))) ^ t3) & t3);
    t4 = *(signed char *)((a6 + 0x0));
    *(unsigned char *)((a6 + 0x3)) = (((*(signed char *)((a6 + 0x1))) ^ t4) & (~t4));
    if ((((((struct o10C4_int *)((*(int *)0x8C2F09FC)))->v)) == 1) && ((t8 = *(signed char *)((a6 + 0x8)), (unsigned char)t8 != 0xFF) && ((unsigned char)t8 != 0))) {
        mpdrv_swaplong(a7, ((unsigned char)(*(int *)((a7 + 0x0))) + 0x1));
    }
    t16 = 0x1;
    if ((*(signed char *)((a6 + 0x0))) != 0) {
        t16 = 0x9;
    }
    *(unsigned char *)((a6 + 0x4)) = t16;
    *(volatile signed char *)((a6 + 0x3));
    if ((*(signed char *)((a6 + 0x2))) != 0) {
        (((struct o10_uchar *)(a5))->v) = 0x1;
        mpdrv_make_deviceinfo(a5, a6, a7);
    }
    if ((*(signed char *)((a6 + 0x3))) != 0) {
        mpdrv_clear_deviceinfo(a5);
    }
    return 0x0;
}


int gdFsReqDrvStatG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C0F430C) + 0x14))), 0x0, 0x0, 0x0);
    t1 = 0xFFFFFFF3;
    if (t0 != 0) {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C0F430C) + 0xC))) + 0x3C)))))(0x1, 0xE, ((*(int *)0x8C0F430C) + 0x40), a7);
        if (t3 != 0) {
            *(unsigned int *)((t0 + 0x3C)) = t3;
            (((struct o50_ushort *)(t0))->v) = 0x4;
            (((struct o48_ushort *)(t0))->v) = 0xA;
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C0F430C) + 0xC)))))->v))))();
        }
        _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
        t0 = 0x0;
        if (t3 == 0) {
            t0 = 0xFFFFFFF3;
        }
        t1 = t0;
    }
    return t1;
}



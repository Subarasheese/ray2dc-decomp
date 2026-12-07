/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_8c0114c0(int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011920(int, int);
int GLI_pc_vRefreshOneCyclingTexture(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int fn_vUpdateTypeObjectSoundInfos(int, int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c036e62(int, int, int);
int FUN_8c037916(void);
int fn_v3dDataSetFrameRate(int, int);
int FUN_8c0458e0(void);
int fn_ulDetermineUsefulDT(void);
int CS_fn_hGetZdxList(int, int);
int FUN_8c0480a6(int);
int fn_v_DynamicFree(int, int);
int FUN_8c0500cc(int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int FUN_8c055bea(int);
int FUN_8c055c1a(int);
int fn_p_stGetCurrentZoneSetOfType2(int, int);
int FUN_8c058c66(int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);
int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int, int);
int fn_lGetZdxListNumberOfElements(int, int);
int FUN_8c05a402(int);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05e8c4(int, int, int);
int FUN_8c05e936(int, int);
int SND_fn_pGetBinEvent(int);
int SND_fn_pGetBinRes(int);
int SND_fn_vEnterCriticalSectionThreadSnd_(void);
int SND_fn_vQuitCriticalSectionThreadSnd(void);
int SND_fn_vMouchardThreadsnd(void);
int SND_fn_vDisplayError(void);
int FUN_8c064160(int, int);
int FUN_8c0672c0(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c075f24(int, int, int);
int FUN_8c075fb2(int, int, int);
int FUN_8c079f00(int, int, int);
int fn_scGetSpeedInState(int);
int FUN_8c0874cc(int, int, int);
int MEC_fn_vUpdateMatrix(int, int);
int FUN_8c09da7a(int, int);
int COL_fn_vNewStaticCollisionForCharacter(int, int, int, int);
int GEO_xMergeSpheres(int, int, int, int, float, float);
int GEO_xGrowSphereWithPoint(int, int, int, int, float);
int FUN_8c0a211e(int, int);
int MTH_p_stRotationMulVector(int, int, int);
int MEC_fn_vCancelTilt(int);
int FUN_8c0ac1a4(int, int);
int FUN_8c0b2de6(int);
int FUN_8c0b2e20(int);
int FUN_8c0cf314(int, int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e6c00(int);
int FUN_8c0efa10(int, int);
int FUN_8c0f0e44(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _pd_peripheral_error(int, int, int);
int _pd_peripheral_set_id(int, int);
int _pd_peripheral_set_null(int);
int _ray2_slow_strcmp1(int, int);
int adxstm_sj_internal_error(void);
int check_cache(int);
int check_caps(int);
int kdGetDevice(int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyRequestCallback(int);
int pdGetPeripheral(int);
int sprintf(int, int, int, int, int, int, int);
int strncpy(int, int, int);
int syG2DmaSetPrm(int, int, int, int, int, int, int, int, int);
int syG2DmaTrigger(int, int);
int thunk_FUN_8c0973d2(int);
int vmsfs_c_progress(int);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int FUN_8c087126(int a4, int a5, int a6, int a7);
int GEO_xComputeObjectSphereBox(int a4, int a5, int a6);
int fn_hMakeOneObjectFromManyOthers(int a4, int a5, int a6);
int FUN_8c0b0eb2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c022320(int a4, int a5, int a6);
void FUN_0c2b12fa(void);
int SND_fn_lAddObjectTypeSound2(int a4, int a5);
int SND_fn_vDestroyAllMicroSound(void);
int FUN_8c0388f8(void);
int PLA_fn_vSetCurrFrame(int a4, int a5);
int fn_p_stCode4AirPointsProcedures(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c07d4da(float f4, float f5, float f6, float f7, float f8, float f9);
int MEC_vImposeRelativeRotation(int a4, int a5);
int COL_lHaveITakeSThgIntoTheMug(int a4, int a5, int a6, int a7);
int FUN_8c0e65a6(int a4, int a5, int a6);
int FUN_0c2be46c(int a4);
int FUN_8c04ce60(int a4, int a5);
int FUN_8c0d4676(int a4, int a5);
int FUN_8c0457a0(int a4);
int FUN_8c087fe0(int a4, int a5);
int fn_vActivateMicroForObject(int a4, int a5);
int fn_vSectInfoDesinit(int a4, int a5);
int FUN_8c0982f2(int a4, int a5);
int fn_vDynamDesinit(int a4, int a5);
int fn_p_GetComputationFrequency(int a4, int a5, int a6);
float _in_logs(float f4);
int sdMemBlkDmaTransfer(int a4, int a5);
int FUN_8c04cffc(int a4, int a5);
int SND_pc_fn_bLinkBinRefField(int a4);


void FUN_0c2b12fa(void)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;

    if ((*(int *)0x8C0F3030) == 0) {
        return;
    }
    t2 = 0x0;
    for (;;) {
        t3 = kdGetDevice(t2);
        t4 = FUN_8c0d8c06(t2);
        *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x30)) = t4;
        *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x2C)) = (*(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x8)));
        *(unsigned int *)(((0x8C2EB500 + (t2 << 2)) + 0x0)) = (_pd_peripheral_error(((t2 * 0x34) + 0x8C2EB020), t4, t3));
        if (((int)((int)t2 % (int)0x6)) == 0) {
            if ((((*(int *)((t4 + 0x0))) & 33) != 0) && ((t0 = *(signed char *)((t3 + 0x2)), t0 == 0) && (t1 = *(signed char *)((t3 + 0x4)), (unsigned char)t1 == 8))) {
                _pd_peripheral_set_id(((t2 * 0x34) + 0x8C2EB020), t4);
                FUN_8c0cf314(((t2 * 0x34) + 0x8C2EB020), t3, t2);
            } else {
                _pd_peripheral_set_null(((t2 * 0x34) + 0x8C2EB020));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0xC)) = (~(*(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x8))));
            if ((*(int *)0x8C2EB560) == 0) {
                t3 = *(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x2C));
                t5 = *(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x10)) = (t5 & (t3 ^ t5));
                t6 = ((t3 ^ t5) & (*(int *)((((t2 * 0x34) + 0x8C2EB020) + 0xC))));
            } else {
                t3 = *(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x2C));
                t5 = *(int *)((((t2 * 0x34) + 0x8C2EB020) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x10)) = (t5 | ((t3 ^ t5) ^ 0xFFFFFFFF));
                t6 = (((t3 ^ t5) ^ 0xFFFFFFFF) | (*(int *)((((t2 * 0x34) + 0x8C2EB020) + 0xC))));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x14)) = t6;
        } else {
            *(unsigned int *)((((t2 * 0x34) + 0x8C2EB020) + 0x24)) = (t4 + 0x14);
        }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x18) {
            break;
        }
    }
}


int FUN_8c0e65a6(int a4, int a5, int a6)
{
    register int t0;
    register int t5;
    int t6;
    register int t19;
    register int t4;

    *(unsigned int *)0x8C2F2E38 = 0x8C2F2E24;
    t0 = 0x8C2F387C;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C2F389C) {
            break;
        }
    }
    FUN_8c0686b8(0x8C2F2E24, 0x0, 0x14);
    FUN_8c0686b8(0x8C2F2E3C, 0x0, 0xA40);
    vmsfs_setdevicetype(0x0);
    (((struct o8_uint *)0x8C2F7D3C)->v) = 0x0;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        t5 = (t5 + 0x1);
        if ((a5 & t6) != 0) {
            t4 = ((((struct o8_int *)0x8C2F7D3C)->v));
            t4 = (t4 + 0x1);
            (((struct o8_uint *)0x8C2F7D3C)->v) = t4;
        }
        t6 = (t6 << 1);
        if ((int)t5 >= (int)0x8) {
            break;
        }
    }
    if (a6 != 0) {
        vmsfs_init_work_normal(a4, a5, a6);
        *(unsigned int *)(((*(int *)0x8C2F2E38) + 0x8)) = 0x0;
    } else {
        vmsfs_init_work_new(a4);
        *(unsigned int *)(((*(int *)0x8C2F2E38) + 0x8)) = 0x1;
    }
    (((struct o0_uint *)0x8C2F7D3C)->v) = 0x8;
    (((struct o4_uint *)0x8C2F7D3C)->v) = 0x0;
    vmsfs_setretry(0xA);
    t19 = (((struct o0_int *)0x8C2F7D3C)->v);
    FUN_8c0686b8(0x8C2F7AFC, 0x0, (((((t19 << 2) << 1) + t19) << 2) << 1));
    FUN_8c0f0e44();
    return 0x0;
}



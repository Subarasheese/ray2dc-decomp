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


int FUN_8c0d4676(int a4, int a5)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C2EE6F8)->v)) == 0) {
    } else {
        t0 = (((struct o0_int *)0x8C2ED840)->v);
        (((struct o0_uint *)0x8C2ED840)->v) = (t0 + 0x1);
        t1 = *(volatile int *)0xFFD8000C;
        *(unsigned int *)((((((t0 + 0x1) - 1) << 2) + 0x8C2ED81C) + 0x0)) = ((*(int *)((((((t0 + 0x1) - 1) << 2) + 0x8C2ED81C) + 0x0))) - t1);
        (((struct o0_uint *)0x8C2ED840)->v) = (((((struct o0_int *)0x8C2ED840)->v)) & 0x7);
        (((struct o0_uint *)0x8C2EE6F8)->v) = 0x0;
        *(unsigned int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x14)) = 0x6;
        if (((((struct o34_int *)0x8C2EE6F8)->v)) == 0) {
            t0 = *(int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x20));
            if ((unsigned int)t0 < (unsigned int)((((struct o3C_int *)0x8C2ED840)->v))) {
                if (((((struct o18_int *)0x8C2ED888)->v)) != 0) {
                    (((struct oC_uint *)0x8C2ED888)->v) = (((((struct oC_int *)0x8C2ED888)->v)) | ((int)0x1 << (int)t0));
                } else {
                    (((struct o0_uint *)0x8C2ED888)->v) = (((((struct o0_int *)0x8C2ED888)->v)) & (~((int)0x1 << (int)t0)));
                }
            }
            *(unsigned int *)((((((struct o4_int *)0x8C2EE6F8)->v)) + 0x20)) = 0xFFFFFFFF;
        }
        (((struct o8_uint *)0x8C2EE6F8)->v) = ((((struct o4_int *)0x8C2EE6F8)->v));
        kmiFLWCTRLRotateReadyQueue(0x0);
        kmyRequestCallback(0x0);
    }
    return 0x0;
}


int sdMemBlkDmaTransfer(int a4, int a5)
{
    int stk[8];
    register int t44;
    register int t9;
    register int t16;
    register int t20;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 24)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t44 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t44 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0e29f8(a4, ((int)stk + 20));
            t44 = 0x6000001;
            if ((*(int *)(((int)stk + 20))) == 2) {
            } else {
                *(unsigned int *)0x8C2FD6C8 = 0x0;
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                *(int *)((int)stk + 16) = a4;
                *(int *)((int)stk + 12) = 0x8C0F2814;
                *(int *)((int)stk + 8) = 0x1;
                *(int *)((int)stk + 4) = 0x1;
                *(int *)((int)stk + 0) = 0x0;
                t9 = syG2DmaSetPrm(((((struct o1AC_int *)((*(int *)0x8C0F4334)))->v)), ((*(int *)(((int)stk + 28))) + 0xA0800000), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x0, 0x1, 0x1, 0x8C0F2814, a4);
                *(unsigned int *)0x8C2FD6C8 = t9;
                if (t9 != 0) {
                    adxstm_sj_internal_error();
                }
                t44 = FUN_8c0efa10(a4, 0x2);
                if (t44 == 0) {
                    (((struct o190_uint *)((*(int *)0x8C0F4334)))->v) = a4;
                    t16 = *(int *)0x8C0F4334;
                    (((struct o188_uint *)(t16))->v) = (((((struct o188_int *)(t16))->v)) + 0x1);
                    t20 = syG2DmaTrigger(((((struct o1AC_int *)((*(int *)0x8C0F4334)))->v)), 0x0);
                    *(unsigned int *)0x8C2FD6C8 = t20;
                    if (t20 != 0) {
                        adxstm_sj_internal_error();
                    }
                }
            }
        }
    }
    if (t44 != 0) {
        FUN_8c0d6fc8(0x8C0F15E4, t44);
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 24))) & 0xF) << 2) << 2) >> 4));
    return t44;
}



/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o36_short { char p[0x36]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int fn_vDesInitLevelLoop(int);
int POS_fn_vRotateVector(int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int SND_fn_lCreateMicroSound(void);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c0337f4(int, int);
int FUN_8c042ea0(int);
int FUN_8c0430b6(int);
int FUN_8c044212(int);
int fn_vChangeEngineMode(int);
int fn_vSetLevelName(int);
int fn_p_szGetNextLevelName(void);
int FUN_8c046a20(int);
int FUN_8c046e08(int);
int FUN_8c046e40(int);
int fn_v_DynamicFree(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int FUN_8c04cb28(void);
int FUN_8c04e640(void);
int fn_vDesInitDeadLoop(int);
int fn_vInitOneObject(int, int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int FUN_8c055bea(int);
int TFMT_ucClearNumberOfCurrentTextAffiche(int);
int fn_hIsThisZoneActive(int, int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e936(int, int);
int SND_pc_fn_bLoadBankBnmFile(int, int, int, int, int, int);
int SND_fn_bEndInitBank(int);
int SND_fn_bUnLoadBinaryBank(int);
int HIE_fn_SO_vClearSuperimposedFlag(int);
int HIE_fn_vPseudoIsolate(int);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int FUN_8c064e90(int);
int FUN_8c0654ce(int, int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c07a660(void);
int FUN_8c07ca40(int, int, int, int);
int FUN_8c07f76c(int, int, int, int);
int FUN_8c080050(int);
int fn_vFreeMorphList(int);
int fn_hGetStateToGoInTransition(int);
int fn_hIfExistTransitionalWithTargetState(int, int);
int fn_hIfExistProhibitedState(int, int);
int FUN_8c085b20(int, int, int, int);
int FUN_8c090d60(int, int);
int MEC_fn_bCeilObstacle(int, int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int FUN_8c09d404(int);
int FUN_8c09d9c0(int, int, float);
int FUN_8c09da3c(int, int, int);
int FUN_8c09dab4(int, int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a12a0(int, int);
int FUN_8c0a1400(int);
int FUN_8c0d41e2(void);
int FUN_8c0dde84(int);
int FUN_8c0e772a(int, int, int, int);
int FUN_8c0e9fbc(int, int, int, int, int, int);
int FUN_8c0ea1c0(int, int, int, int, int, int);
extern void _builtin_prefetch(void *);
int _ray2_slow_strcmp1(int, int);
int direntry(int, int);
int gdFsLoadDir(int, int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyGetNativeBufferStatus(int, int);
int kmyMemCopy(int, int, int);
int kmyRequestCallback(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int buIsFormat(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c09d060(int a4, int a5, int a6, int a7);
int FUN_8c094954(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01ecd4(int a4, int a5, int a6);
int FUN_8c0a143a(int a4);
int FUN_8c0423c0(int a4, int a5);
int CAM_fn_p_stChangeTgtPerso(int a4, int a5, int a6, int a7);
int vmsfs_findfirst(int a4, int a5, int a6, int a7);
int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c013790(int a4);
int FUN_8c0ea0ac(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c07a100(int a4, float f4);
float MEC_fn_vDeleteGiBackFace(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0717e0(int a4, int a5, int a6, int a7);
int FUN_8c0d476e(int a4);
int FUN_8c04dad2(int a4);
int fn_p_stComputeRebondVector(int a4, int a5, int a6, int a7);
int SND_fn_bEndLoadBanks(void);
int FUN_8c08a058(int a4, int a5);
int FUN_8c08a1f8(int a4, int a5);
int FUN_8c09e160(int a4);
int FUN_8c0500cc(int a4);
int fn_vReInitActorsWhenSectorBecomesActive(int a4);
int FUN_8c054e48(int a4, int a5);
int ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(int a4, int a5, int a6, int a7, int a8);
int FUN_8c07a540(int a4, float f4);
int MEC_fn_vDeleteNullTranslationObstacle(int a4, int a5, int a6);
int mpdrv_init(int a4, int a5, int a6);
int FUN_8c067480(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c046ef0(int a4);
int FUN_8c0802e0(int a4, int a5, int a6, float f4, float f5);
int TMR_fn_wResetTimer(int a4);
int fn_p_stCode4PointsDair(int a4, int a5, int a6, int a7);
int FUN_8c044a00(int a4);


int FUN_8c0d476e(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0d41e2();
    if (t0 != 0) {
        t1 = *(volatile int *)0xFFD8000C;
        *(unsigned int *)(((((FUN_8c0dde84(a4)) << 2) + 0x8C2ED7FC) + 0x0)) = (((((struct o0_int *)0x8C2ED83C)->v)) - t1);
        kmyGetNativeBufferStatus((*(int *)((t0 + 0x3C))), 0x8C2ED744);
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x14))) == 3) {
                break;
            }
            t1 = (*(int *)((t1 + 0x10)));
            if (t1 == 0) {
                kmiFLWCTRLRotateReadyQueue(0x0);
                kmyRequestCallback(0x5);
                return 0x0;
            }
        }
        t0 = *(int *)((t1 + 0x1C));
        if ((unsigned int)t0 < (unsigned int)((((struct o3C_int *)0x8C2ED83C)->v))) {
            if (((((struct o18_int *)0x8C2ED884)->v)) != 0) {
                (((struct oC_uint *)0x8C2ED884)->v) = (((((struct oC_int *)0x8C2ED884)->v)) | ((int)0x1 << (int)t0));
            } else {
                (((struct o0_uint *)0x8C2ED884)->v) = (((((struct o0_int *)0x8C2ED884)->v)) & (~((int)0x1 << (int)t0)));
            }
        }
        *(unsigned int *)((t1 + 0x1C)) = 0xFFFFFFFF;
        *(unsigned int *)((t1 + 0x14)) = 0x4;
        kmiFLWCTRLRotateReadyQueue(0x0);
        kmyRequestCallback(0x5);
    }
    return 0x0;
}



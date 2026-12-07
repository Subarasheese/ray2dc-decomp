/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10C4_uint { char p[0x10C4]; unsigned int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10F4_uint { char p[0x10F4]; unsigned int v; };
struct o13C_ushort { char p[0x13C]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o61_uchar { char p[0x61]; unsigned char v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_ushort { char p[0x6A]; unsigned short v; };
struct o73_uchar { char p[0x73]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFBC_int { char p[0xFBC]; int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
int ADXB_GetCof(int);
int ADXB_GetFormat(int);
int ADXB_GetLpEndPos(int);
int ADXB_GetLpStartPos(int);
int ADXB_GetNumChan(int);
int ADXB_GetNumLoop(int);
int ADXB_GetOutBps(int);
int ADXB_GetSfreq(int);
int ADXB_GetTotalNumSmpl(int);
int FUN_0c178780(void);
int FUN_0c17b1a0(int, int, int);
int FUN_0c17dcc0(int, ...);
int FUN_0c18319c(void);
int FUN_0c183208(void);
int FUN_0c1839f8(int, int, int, int);
int FUN_0c183a4e(void);
int FUN_0c184000(int, int, int);
int FUN_0c1842e8(int, int, int);
int FUN_0c184f70(int);
int FUN_0c187990(int, int, int);
int FUN_0c1879e0(int, int);
int FUN_0c187a88(int, int, int);
int FUN_0c18cbc8(int);
int FUN_0c18dfb0(int, int, int, int);
int FUN_0c18e9a0(int);
int FUN_0c18ea14(int);
int FUN_0c18ed76(int);
int FUN_0c191108(int);
int FUN_0c19114c(int);
int FUN_0c19158c(int, int);
int FUN_0c1916f6(int);
int FUN_0c191dbc(int, int, int, int);
int FUN_0c192164(int, int);
int FUN_0c1948a0(int);
int FUN_0c19497a(void);
int FUN_0c19aa52(int);
int FUN_0c19aee6(int, int);
int FUN_0c19d2b4(int, int, int, int);
int FUN_0c19da48(int, int, int, int);
int FUN_0c19fad2(int);
int FUN_0c2b6280(void);
int FUN_0c2c4eac(int);
int FUN_0c2cfda6(void);
int FUN_0c2d3dc4(void);
int FUN_0c2d3e10(void);
int FUN_0c2d4768(int, int);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d4a24(int, ...);
int FUN_0c2d4c4c(void);
int FUN_0c2d63ba(void);
int FUN_0c2d63be(void);
int FUN_0c2d63c8(void);
int FUN_0c2d6458(void);
int FUN_0c2d7302(int);
int FUN_0c2d8788(int);
int FUN_0c2d8ab0(void);
int FUN_0c2d8cfc(int);
int FUN_0c2dbcd6(int);
int FUN_0c2dbce6(int);
int FUN_0c2dbcf4(int);
int FUN_0c2e715e(int);
int FUN_0c2e7200(int);
int FUN_0c2e732c(void);
int FUN_0c2e80c0(void);
int FUN_0c2eb978(int);
int FUN_0c2ebf6c(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec71a(void);
int FUN_0c2ef3e4(void);
int FUN_0c2f1c8c(void);
int FUN_0c2f23d4(int, int);
int FUN_0c2f258e(int, int, int, int);
int FUN_0c2f3c9c(int, int);
int FUN_0c2f7ee2(int);
int FUN_0c2fa4c4(int, int);
int FUN_0c2fa4ec(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buFbrCreateFiber(int, int, int, int);
int buFbrCreateServer(int);
int buFbrInit(void);
int kmBeginScene(int);
int kmEndPass(int);
int kmEndScene(int);
int kmSetPaletteMode(int);
int kmiFBControl(int, int);
int kmiInitFBControl(void);
int kmiUnregisterInterruptHandler(int, int);
int kmiWriteDispModeRegisters(void);
int kmiWriteRegister(int, int);
int kmyGarbageCollection(void);
int kmyGetFreeSize(int, int);
int kmyInitializeFogTable(void);
int kmyRegisterCallback(int, int, int);
int kmytex_ABSalloc(int, int, int, int);
float math_ln_float(float);
int memset(int, int, int);
int mwRnaDestroy(int);
int nlInitPalette(int, int);
int nlMultiMatrix(int);
int nlMultiMatrix8(int);
int nlMultiMatrixRevOrder8(int);
int nlObjPutSetSpecularEyeDirectionF(float, float, float);
int nlPushMatrix(int);
int nlRand(void);
int nlSinf(float);
int nlSysMetricsDiffTime(int, int);
int nlsndG2Read(int);
int syChainDeleteHandler(int);
int thunk_FUN_0c191de2(void);
int FUN_0c1984fc(int a4);
int FUN_0c1a0d60(void);
int gdFsDaGetInfo(int, int);
int FUN_0c0f202c(void);
int FUN_0c2c6030(void);
int FUN_0c2c6304(void);
int FUN_0c2c6728(void);
int FUN_0c2d6962(int a4, int a5, int a6, int a7);
int mpdrv_get_version(int a4, int a5);
int vmsfb_create(int a4, int a5, int a6);
void FUN_0c2dc160(int a4);
int FUN_0c2e24b8(int a4);
int FUN_0c2e24a0(int a4);
int FUN_0c2e2600(int a4);
void FUN_0c2e55d0(int a4);
int FUN_0c2e7230(int a4);
int FUN_0c2e737c(int a4);
int FUN_0c2ebf3e(void);
void FUN_0c2ecdec(int a4, int a5, int a6);
int kmyAllocateAreaWithAddress(int a4, int a5, int a6);
int FUN_0c2f2d58(int a4);
int FUN_0c177380(int a4);
int FUN_0c1790e0(void);
int math_cos_float(float f4);
float math_rand_float(void);
void FUN_0c1831ba(int a4);
int FUN_0c18ec7c(void);
void FUN_0c191f5a(int a4);
void FUN_0c191f7c(int a4, int a5);
int FUN_0c193b80(void);
int FUN_0c197c58(int a4, int a5, int a6, int a7);
int FUN_0c19a640(int a4);
int FUN_0c19c082(int a4);
void FUN_0c1a2138(int a4, int a5, int a6);
void FUN_0c2aeb54(int a4);
int gdFsGetNumRd(int a4);
int gdFsReinit(void);
int gdFsCreateHn(void);
int gdFsLoadDir(int, int);
int gdFsLoadDirFast(void);
int gdFsGetSysHn(int);
void FUN_0c0f1fe8(void);
void gdFsEntryErrFuncAll(void);
int FUN_0c2b9720(int a4, int a5, int a6, int a7);
int FUN_0c2b9760(int a4, int a5, int a6, int a7);
void FUN_0c2b9b3e(void);
void FUN_0c2c6048(int a4, int a5);
void FUN_0c2c631c(int a4, int a5);
void FUN_0c2c6740(int a4, int a5);
int kmiInitializeDisplayModule(int a4);
int kmyInitializeFog(void);
int FUN_0c2d4a7a(void);
int FUN_0c2d4a90(void);
int FUN_0c2d4aa6(void);
int FUN_0c2d4abc(void);
int FUN_0c2d6428(int a4);
int FUN_0c2d8294(int a4, int a5);
int FUN_0c2d82aa(int a4, int a5);
int mpdrv_frame_recv_post(void);
int vmsfb_init(void);
void FUN_0c2dc178(int a4);
int FUN_0c2e4720(void);
int FUN_0c2ebf28(void);
int FUN_0c2ebf56(void);
void FUN_0c2ece14(int a4, int a5);
void FUN_0c2f6bcc(void);
void FUN_0c2f7f3a(void);
int nlSysSetVertexBufferBaseAddress(int a4);
int FUN_0c1787c0(void);
int FUN_0c1787e0(void);
int FUN_0c181050(void);
int FUN_0c190f66(int a4);
int FUN_0c19126a(void);
int FUN_0c19222a(int a4, int a5, int a6, int a7);
void FUN_0c19a2d0(int a4);
int FUN_0c2b160e(int a4);
int FUN_0c2b4a1a(int a4);
int FUN_0c2c3224(void);
int kmyInitializeCallback(int a4, int a5, int a6, int a7);
int kmyInitializeInterrupt(int a4, int a5, int a6, int a7);
int kmySetDisplayBpp(int a4);
int FUN_0c2cf7e0(void);
int FUN_0c2d37ca(void);
int FUN_0c2d49a0(Stk4 s);
int FUN_0c2db958(void);
int FUN_0c2e1ca8(void);
int FUN_0c2e55bc(void);
void FUN_0c2ee530(void);
void FUN_0c2f806c(int a4);
void FUN_0c17a6d0(int a4);
int FUN_0c17d5a0(int a4, int a5, int a6);
int nlObjPutSetLightDirectionV(int a4);
int FUN_0c1830c4(void);
int FUN_0c184c36(void);
void FUN_0c18cb48(int a4);
int FUN_0c18d426(int a4);
int FUN_0c18dad6(int a4);
int FUN_0c18e10c(int a4);
int FUN_0c18e11e(int a4);
int FUN_0c18e130(int a4);
int FUN_0c19337c(int a4);
int FUN_0c19d19c(int a4, int a5, int a6, int a7);
int FUN_0c19f75c(int a4);
int FUN_0c1a0cb4(int a4);
int FUN_0c1a0e90(int a4);
int syCfgInit(int a4);
int FUN_0c2b97fc(void);
int FUN_0c2b9d7e(int a4, int a5);
int FUN_0c2b9d90(void);
int vmsfs_c_exit(void);
int FUN_0c2c3112(int a4);
int ADXSTM_Init(void);
int FUN_0c2d0f58(void);
int FUN_0c2d0f6a(void);
int FUN_0c2d1944(void);
int FUN_0c2d38ea(void);
int FUN_0c2d6446(int a4);
int FUN_0c2d7750(void);
int mpdrv_get_deviceinfo(int a4);
int FUN_0c2e8702(void);
int FUN_0c2f8996(void);
int FUN_0c2fd2dc(void);
int nlSysMetricsScaleTime(int a4);
int FUN_0c179100(void);
int FUN_0c179130(void);
float FUN_0c1799f0(float f4);
float FUN_0c179a00(float f4);
int nlObjPutLoadTextureOnceGI(int a4, int a5, int a6, int a7);
int nlObjPutLoadTextureOnce(int a4, int a5, int a6, int a7);
int nlMakeModelProjectMatrix_objput(void);
int FUN_0c184bfc(int a4, int a5, int a6);
int FUN_0c184e64(int a4);
int FUN_0c184ddc(void);
int strcpy(int a4, int a5, int a6);
int FUN_0c18dfd6(void);
int FUN_0c18e01e(void);
int FUN_0c191d9e(void);
int FUN_0c191de2(void);
int FUN_0c19c072(int a4);
int FUN_0c19c906(int a4, int a5);
int FUN_0c19c916(int a4);
int FUN_0c19e882(int a4, int a5, int a6, int a7);
int kmSetFogDensity(int a4);
int kmSetFatalErrorCallback(int a4);
int kmSetPALEXTCallback(int a4);
int vmsfs_c_getstate(int a4);
void vmsfs_c_setfunc(int a4, int a5);
void copyBytes(int a4, int a5, int a6, int a7);
int FUN_0c2c389e(int a4);
int FUN_0c2c38c2(int a4);
int FUN_0c2c3922(int a4);
int FUN_0c2c3916(int a4);
int FUN_0c2c390a(int a4);
int FUN_0c2d4c0c(void);
int FUN_0c2d5f96(void);
int FUN_0c2d6008(void);
int FUN_0c2d8d9e(int a4);
int mpdrv_get_device(int a4);
int mpdrv_optimize(int a4);
void FUN_0c2e620e(void);
void FUN_0c2e8b3a(void);
int FUN_0c2ec8f4(void);
void FUN_0c2ece04(int a4, int a5);
void FUN_0c2ef364(void);
void FUN_0c2f37be(void);
void FUN_0c177bc0(int a4, int a5);
int nlSysMetricsCpuPowerStart(void);
int nlObjPutMvSetClosingMode(int a4);
int FUN_0c183aac(int a4);
int pl_ayame_frame_hook(int a4, int a5, int a6, int a7);
int FUN_0c185276(int a4);
int FUN_0c187d60(int a4, int a5);
int FUN_0c18ec6a(void);
int FUN_0c191e30(void);
int FUN_0c191f06(int a4, int a5, int a6, int a7);
int FUN_0c19d410(int a4, int a5);
int FUN_0c1a0254(int a4);
int syRtcFinish(void);
int FUN_0c2b7d20(void);
int FUN_0c2b7d60(int a4, int a5);
int FUN_0c2b9f98(int a4, int a5);
int FUN_0c2ba1c8(int a4, int a5);
int FUN_0c2ba286(int a4, int a5);
int FUN_0c2bca16(int a4);
int FUN_0c2bca24(int a4);
void FUN_0c2c607e(void);
void FUN_0c2c6352(void);
void FUN_0c2c6776(void);
int FUN_0c2cfc84(void);
int FUN_0c2d109e(void);
int FUN_0c2d37bc(void);
int FUN_0c2d589e(int a4);
int FUN_0c2d665e(void);
int FUN_0c2d7952(int a4);
int FUN_0c2d8734(void);
int FUN_0c2d8cbc(int a4, int a5, int a6, int a7);
int FUN_0c2d8cca(int a4, int a5, int a6, int a7);
int mpdrv_get_portstatus(int a4);
int mpdrv_swapmode(int a4);
int FUN_0c2d8d90(void);
int FUN_0c2f294e(int a4);
int FUN_0c2f295c(int a4);
void FUN_0c178450(void);
int nlExitSystem(void);
void sys_set_exception_area(int a4);
void FUN_0c0dd310(void);
int FUN_0c183280(void);
int FUN_0c18cfb8(int a4);
int FUN_0c191f70(int a4);
void FUN_0c19279c(void);
int FUN_0c194832(void);
int FUN_0c19486c(int a4);
int pdGetPeripheral(int a4);
int FUN_0c2c1f6c(int a4, int a5);
int FUN_0c2c1f80(int a4, int a5);
int FUN_0c2c1f94(int a4, int a5);
int FUN_0c2c1fa8(int a4, int a5);
int FUN_0c2c1fbc(int a4, int a5);
int FUN_0c2c1fd0(int a4, int a5);
int FUN_0c2c1fe4(int a4, int a5);
int FUN_0c2c1ff8(int a4, int a5);
int FUN_0c2c200c(int a4, int a5);
int FUN_0c2c2020(int a4, int a5);
int FUN_0c2c3892(int a4);
int FUN_0c2c38aa(int a4);
int FUN_0c2c38b6(int a4);
int FUN_0c2c38f2(int a4);
int FUN_0c2c38da(int a4);
int FUN_0c2c38e6(int a4);
int FUN_0c2c38fe(int a4);
int FUN_0c2c8f1c(int a4, int a5);
void FUN_0c2d49b4(void);
int FUN_0c2d673c(void);
int FUN_0c2d815a(int a4, int a5);
int FUN_0c2d86ae(int a4);
int mpdrv_timeout(int a4);
int mpdrv_init_memory(void);
int FUN_0c2ee764(void);
int FUN_0c2ef3bc(void);
int FUN_0c2ef3c8(void);
int FUN_0c2f2582(int a4, int a5, int a6, int a7);
int FUN_0c177140(void);
int FUN_0c178950(void);
int nlMultiPushedMatrix(void);
int FUN_0c193da4(void);
int FUN_0c193dae(void);
int FUN_0c19d296(int a4);
int FUN_0c19e784(int a4, int a5, int a6);
int FUN_0c19f6c0(int a4);
void mwRnaSetupSnd(int a4, int a5);
int gdFsSetGlobalErrG(int a4);
int ADXSJD_GetCof(int a4);
int FUN_0c2b16a0(int);
int FUN_0c2b176e(int);
int FUN_0c2b33a8(void);
int FUN_0c2b33bc(void);
int FUN_0c2b33d0(void);
int syCfgExit(void);
int FUN_0c2b49a6(int a4);
int FUN_0c2c20d8(int a4, int a5, int a6);
int FUN_0c2c2100(int a4, int a5, int a6);
void ADXERR_EntryErrFunc(int a4, int a5);
int FUN_0c2c3238(void);
int FUN_0c2cfa1c(void);
int FUN_0c2d550a(int a4);
int FUN_0c2d7fca(int a4);
int FUN_0c2d8dae(int a4);
int FUN_0c2d9ed4(void);
int FUN_0c2d9ede(int a4);
int FUN_0c2d9ee8(void);
int FUN_0c2d9ef2(int a4);
int FUN_0c2d9efc(void);
int FUN_0c2d9f1e(int a4);
int FUN_0c2d9f28(void);
int FUN_0c2d9f32(int a4);
int FUN_0c2d9f3c(void);
int FUN_0c2d9f56(void);
int FUN_0c2d9f6a(int a4);
int FUN_0c2d9f74(void);
int FUN_0c2d9f7e(int a4);
int FUN_0c2d9f88(void);
int FUN_0c2d9fb8(int a4);
int FUN_0c2d9fc2(void);
int FUN_0c2db8cc(int a4, int a5, int a6);
int FUN_0c2db8e0(int a4, int a5, int a6);
int FUN_0c2db8f4(int a4, int a5, int a6);
int FUN_0c2db908(int a4, int a5, int a6);
int ADXB_EntryAddWrFunc(int a4, int a5, int a6);
void FUN_0c2e1460(int a4);
void FUN_0c2e14a0(int a4);
void FUN_0c2e14e0(int a4);


int mpdrv_frame_recv_post(void)
{
    (((struct oFC0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    return 0x0;
}


int FUN_0c2b160e(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2EC8AC;
    if (a4 == 0) {
        *(unsigned int *)0x8C2EC8AC = 0x8C0F30C8;
    } else {
        *(unsigned int *)0x8C2EC8AC = a4;
    }
    return t0;
}


int mpdrv_get_deviceinfo(int a4)
{
    return (((*(int *)0x8C2F09FC) + 0x44C) + (a4 * 0x78));
}


int mpdrv_get_device(int a4)
{
    return (((*(int *)0x8C2F09FC) + 0x28) + (a4 * 0x2C));
}


int mpdrv_optimize(int a4)
{
    (((struct o10E0_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    (((struct o10E4_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    return 0x10E4;
}


int mpdrv_get_portstatus(int a4)
{
    return (((*(int *)0x8C2F09FC) + 0x4) + ((a4 << 2) << 1));
}


int mpdrv_swapmode(int a4)
{
    (((struct o10C4_uint *)((*(int *)0x8C2F09FC)))->v) = (a4 & 0x1);
    return 0x10C4;
}


int mpdrv_timeout(int a4)
{
    (((struct o10C0_uint *)((*(int *)0x8C2F09FC)))->v) = (a4 << 16);
    return 0x10C0;
}


int mpdrv_init_memory(void)
{
    (((struct o10F4_uint *)((*(int *)0x8C2F09FC)))->v) = 0xA05F6C00;
    return 0x10F4;
}


/* manual: hands its argument registers on to the function it jumps to */
int FUN_0c2b16a0(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C2EC8AC) + 0x0));
    return ((int (*)(int))(t1))(a4);
}


/* manual: a jump through a table that leaves its argument registers to the target */
int FUN_0c2b176e(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C2EC8AC) + 0x4));
    return ((int (*)(int))(t1))(a4);
}

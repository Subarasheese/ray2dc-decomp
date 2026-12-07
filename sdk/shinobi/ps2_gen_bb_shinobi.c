/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13E_uchar { char p[0x13E]; unsigned char v; };
struct o13F_uchar { char p[0x13F]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_short { char p[0x144]; short v; };
struct o146_short { char p[0x146]; short v; };
struct o158_int { char p[0x158]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o23_uchar { char p[0x23]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_uchar { char p[0x48]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_0c177450(void);
int FUN_0c177da0(void);
int FUN_0c180d72(int);
int FUN_0c181b6a(int);
int FUN_0c183280(void);
int FUN_0c18329e(void);
int FUN_0c183480(int, int, int);
int FUN_0c18353e(int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_0c187cac(int, int, int, int, int);
int FUN_0c188260(int, int);
int FUN_0c188262(int, int, float);
int FUN_0c18dd2a(int, int, int);
int FUN_0c18e584(int);
int FUN_0c18ea14(int);
int FUN_0c18ea3e(int);
int FUN_0c18ed16(void);
int FUN_0c19114c(int);
int FUN_0c191850(int);
int FUN_0c191aaa(int, int);
int FUN_0c191af2(int);
int FUN_0c191d9e(void);
int FUN_0c191dae(void);
int FUN_0c191f2c(void);
int FUN_0c191f5a(int);
int FUN_0c197bfe(int, int, int, int);
int FUN_0c197c7c(void);
int FUN_0c197c80(int);
int FUN_0c197d2e(int);
int FUN_0c198540(int, int, int, int);
int FUN_0c19862e(int, int, int, int);
int FUN_0c19a91c(int);
int FUN_0c19acca(int, int);
int FUN_0c19aeae(int, int);
int FUN_0c19af74(int);
int FUN_0c19d1ae(int);
int FUN_0c19d3a0(int);
int FUN_0c19e64a(int);
int FUN_0c19e784(int, int, int);
int FUN_0c19e78e(int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a0cf6(void);
int FUN_0c1a0d78(int);
int FUN_0c1a1126(int, int, int);
int FUN_0c2b160e(int);
int FUN_0c2b176e(int);
int FUN_0c2b7d20(void);
int FUN_0c2b9720(int, int, int, int);
int FUN_0c2b97a0(int, int);
extern int FUN_0c2b9814();
int FUN_0c2b9c3c(void);
int FUN_0c2b9c74(int, int, int);
int FUN_0c2b9d7e(int, int);
int FUN_0c2bca16(int);
int FUN_0c2c6030(void);
int FUN_0c2c6048(int, int);
int FUN_0c2cbee0(void);
int FUN_0c2cc2c2(void);
int FUN_0c2cfc76(int);
int FUN_0c2cfc7e(int);
int FUN_0c2d32ea(void);
int FUN_0c2d410c(int, int);
int FUN_0c2d4768(int, int);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d4ad2(void);
int FUN_0c2d665e(void);
int FUN_0c2d67ba(void);
int FUN_0c2d67cc(int, int);
int FUN_0c2d6804(int, int);
int FUN_0c2d7148(void);
int FUN_0c2dc160(int);
int FUN_0c2dc178(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e737c(int);
int FUN_0c2e8238(void);
int FUN_0c2e83ae(void);
int FUN_0c2e8496(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec45e(void);
int FUN_0c2ecd24(int, int, int, int);
int FUN_0c2ee4ba(int);
int FUN_0c2ef9c0(void);
int FUN_0c2efa1a(void);
int FUN_0c2f94d4(int, int, int, int);
int FUN_0c2fa4c4(int, int);
int FUN_0c2fa4cc(int, int, int);
int FUN_0c2fa4ec(void);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
extern int _builtin_tas(char *);
float _in_coss(float);
int kdGetDevice(int);
int kdSetHandler(int, int);
int kmSetFogTableColor(int, ...);
int kmiFLWCTRLCheckFreeNBuf(void);
int kmiStartupDMA(void);
int kmiWriteRegister(int, int);
int kmyGetDisplayParametersInfo(int, int, int);
int kmyMemCopy(int, int, int);
int kmyMoveParameterBoundary(int, int, int);
int kmyiCheckRenderPacket(int);
int kmyiInitializeDriverObject(int, int);
int memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int mwlRnaExecSvrHndl(int, int, int, int, int, int, int, int);
int nlCreateTextureParamA(int);
int nlPuts(int);
int set_file_info(int, int, int, int);
int syCblCheckBroadcast(void);
int syCblCheckCable(void);
int syMmuDeleteEntry(int, int, int);
int syRtcGetDate(int);
int thunk_FUN_0c191de2(void);
int thunk_FUN_0c2d5f2e(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vsprintf(int, int, int);
int FUN_0c18ed2e(int a4);
int mwRnaExecServer(void);
int FUN_0c2b15c8(int a4, int a5);
int sys_get_video_standard(void);
int FUN_0c2b9bf6(void);
int syMmuDeleteAllEntries(int a4, int a5, int a6);
int FUN_0c2d1672(void);
int FUN_0c2d707a(int a4, int a5);
float FUN_0c17c450(int a4);
int FUN_0c191108(int a4);
int FUN_0c1920b0(int a4, int a5);
int FUN_0c19aaac(int a4, int a5);
int FUN_0c19c678(int a4, int a5, int a6, int a7);
int memcpy(int a4, int a5, int a6, int a7);
int FUN_0c1a3150(int a4, int a5);
int buDefragDisk(int a4, int a5);
int kmSetCheapShadowMode(int a4);
int FUN_0c2d68f4(int a4);
int mpdrv_insertnop(int a4);
int FUN_0c2fe278(void);
int nlSetLightDirection(int a4);
int nlLineFog(int a4);
void FUN_0c1832a4(int a4, int a5, int a6, int a7);
int FUN_0c18d1fa(int a4, int a5, int a6, int a7);
int FUN_0c195b9c(int a4, int a5, int a6, int a7);
int FUN_0c197cec(int a4);
int FUN_0c19c898(int a4, int a5);
int FUN_0c1a03de(int a4, int a5, int a6);
int FUN_0c2b5ea0(int a4, int a5, int a6);
int FUN_0c0ffdba(void);
int VQAllocEntry(void);
int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7);
int mwSbGetTrnsStat(int a4, int a5);
int FUN_0c2e638e(void);
int FUN_0c2efa6e(void);
int FUN_0c178ef0(int a4);
int nlPopMatrix(int a4);
int nlobjput_sub(int a4);
int nlobjput_sub_trnsl(int a4, float f4);
int FUN_0c183034(void);
int FUN_0c191874(int a4, int a5);
int FUN_0c1920f8(int a4);
int FUN_0c19a8ce(int a4);
int FUN_0c19c018(int a4, int a5, int a6, int a7);
int FUN_0c19e892(int a4, int a5);
int FUN_0c1a2074(int a4, int a5, int a6);
int fmMngWrite(int a4, int a5);
int mwRnaGetPitch(int a4, int a5, int a6);
int SJMEM_PutChunk(int a4, int a5, int a6, int a7);
int FUN_0c2c79e6(int a4, int a5);
int kmyWriteFogTable(void);
int kmiFLWCTRLOBJOverflowCallback(void);
int vmsio_isready(int a4);
int FUN_0c2ef958(void);
int FUN_0c2f7684(int a4, int a5);
int FUN_0c2f7d10(int a4, int a5);
int nlCommonTextureGarbageCollection(void);
int FUN_0c184442(void);
int FUN_0c184dec(int a4);
int FUN_0c187d98(int a4, int a5, int a6);
int FUN_0c18cbc8(int a4);
int FUN_0c18ed76(int a4);
int FUN_0c1918b4(int a4, int a5);
int FUN_0c19d250(int a4, int a5);
int FUN_0c19ec2c(int a4);
int FUN_0c1a1188(int a4, int a5, int a6, int a7);
int _pd_peripheral_set_null(int a4);
int FUN_0c2b99d8(void);
int search_exec_file(int a4, int a5);
int FUN_0c2c30aa(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_0c2cbcc0(int a4);
int kmiSetDisplayClipSize(void);
int FUN_0c2d2d4a(void);
int FUN_0c2d58b2(int a4, int a5);
int FUN_0c2e8afc(int a4);
int FUN_0c2e8a7c(int a4, int a5, int a6);
int FUN_0c2edc3c(int a4, int a5, int a6, int a7);
int FUN_0c2f29f6(int a4);
int dbg_printf(Stk3 s);
int FUN_0c180124(int a4);
int FUN_0c1829f8(int a4);
int FUN_0c183140(int a4, int a5, int a6, int a7);
int FUN_0c184a90(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c18e8bc(void);
int FUN_0c18eeae(int a4, int a5);
int FUN_0c192074(int a4, int a5, int a6);
int FUN_0c1988b6(int a4);
int syRtcMakeDayOfWeek(int a4, int a5, int a6);
void buDisableServer(void);
int kmEndScene(int a4);
int vmsfs_init_work_new(int a4);
int vmsfs_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_0c2d3af2(int a4);
int FUN_0c2d54ce(void);
int FUN_0c2d6754(int a4, int a5, int a6, int a7);
int kmyReleaseRenderPacket(int a4);
int FUN_0c2e4200(int a4);
int FUN_0c2e81dc(void);
int FUN_0c2e8150(void);
int FUN_0c2f296a(int a4, int a5);
int FUN_0c2f3d0c(void);
int FUN_0c2f5a22(int a4);
int FUN_0c2faa70(void);
int gfx_set_fog_color(int a4);
int nl_action_PixelClipping(void);
int FUN_0c181890(int a4, int a5, int a6);
int FUN_0c181906(int a4, int a5, int a6);
int FUN_0c184e2a(void);
int FUN_0c18e54a(int a4);
int FUN_0c18e8f8(void);
int FUN_0c19139e(int a4, int a5);
int FUN_0c1931c0(void);
float acosf(float f4);
int FUN_0c2b0ea4(void);
int ADXF_Init(void);
int mwRnaSetSfreq(int a4, int a5, int a6, int a7);
int kmyRequestDMA(int a4);
int kmyInitializeDriver(int a4, int a5, int a6, int a7);
int mpdrv_hreset(int a4);
int mpdrv_set_bwrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_0c2e80c0(void);


int FUN_0c2b15c8(int a4, int a5)
{
    register int t1;

    (((struct o24_uint *)0x8C2EC8B0)->v) = ((a4 + 0x1F) & 0xFFFFFFE0);
    (((struct o2C_uint *)0x8C2EC8B0)->v) = ((a4 + 0x1F) & 0xFFFFFFE0);
    (((struct o28_uint *)0x8C2EC8B0)->v) = (a5 & 0xFFFFFFE0);
    (((struct o20_uint *)0x8C2EC8B0)->v) = 0x8C2EC8B0;
    (((struct o0_uint *)0x8C2EC8B0)->v) = 0x8C2EC8B0;
    (((struct o4_uint *)0x8C2EC8B0)->v) = 0x0;
    FUN_0c2b160e(0x0);
    t1 = (((struct o24_int *)0x8C2EC8B0)->v);
    *(unsigned int *)((t1 + 0x4)) = ((unsigned int)((unsigned int)((unsigned int)(a5 & 0xFFFFFFE0) >> 2) >> 2) >> 1);
    return FUN_0c2b176e((t1 + 0x20));
}


int buDefragDisk(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x9);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        t3 = 0x0;
    }
    return t3;
}


int mpdrv_insertnop(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2F09FC;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    t0 = (((struct oFCC_int *)((*(int *)0x8C2F09FC)))->v);
    if ((int)a4 > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x700;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)a4) {
                break;
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C2F09FC)))->v) = a4;
    t0 = *(int *)0x8C2F09FC;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + (a4 << 2));
    return 0x0;
}


int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C2F09FC;
    if (((((struct oFC0_int *)(t0))->v)) != 0) {
        return 0xFFFFFFFD;
    }
    if (((*(int *)((((((struct o10F4_int *)(t0))->v)) + 0x18))) & 1) != 0) {
        return 0xFFFFFFFF;
    }
    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(t0, a5, a6, a7, 0x8C0F3FC4);
        return 0xFFFFFFFE;
    }
    return 0x0;
}


int _pd_peripheral_set_null(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    if ((*(int *)0x8C2EB560) == 0) {
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0x0;
    } else {
        *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x18)) = 0x0;
    *(unsigned short *)((a4 + 0x1A)) = 0x0;
    (((struct o22_ushort *)(a4))->v) = 0x0;
    (((struct o20_ushort *)(a4))->v) = 0x0;
    *(unsigned short *)((a4 + 0x1E)) = 0x0;
    *(unsigned short *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x8C0F3034;
    return 0x0;
}


int mpdrv_hreset(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2F09FC;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    *(unsigned int *)((((((struct oFCC_int *)((*(int *)0x8C2F09FC)))->v)) + 0x0)) = ((a4 << 16) | 0x300);
    (((struct oFD8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    t0 = *(int *)0x8C2F09FC;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + 0x4);
    return 0x0;
}

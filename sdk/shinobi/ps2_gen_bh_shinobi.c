/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_short { char p[0x18]; short v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20C_int { char p[0x20C]; int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
int FUN_0c0f4202(int, int, int);
int FUN_0c1829f8(int);
int FUN_0c184000(int, int, int);
int FUN_0c18422a(void);
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_0c18d034(int, int, int, int, int);
int FUN_0c18dfd0(int, int, int, int);
int FUN_0c18e5a6(int, int);
int FUN_0c18e864(int);
int FUN_0c18ea14(int);
int FUN_0c193d46(void);
int FUN_0c198acc(int);
int FUN_0c198d84(int);
int FUN_0c19a9c6(int, int);
int FUN_0c19c018(int, int, int, int);
int FUN_0c19d1ae(int);
int FUN_0c19d9ac(int);
int FUN_0c1a0e2c(int, int);
int FUN_0c1a0e5e(int, int);
int FUN_0c2cef80(int, int);
int FUN_0c2d0c0c(void);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d661a(void);
int FUN_0c2d6a70(int, int, int, int);
int FUN_0c2d7690(int);
int FUN_0c2d7806(int);
int FUN_0c2d8538(int, int, int, int);
int FUN_0c2d8590(int, int);
int FUN_0c2d8ab4(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e3424(void);
int FUN_0c2e4200(int);
int FUN_0c2e638e(void);
int FUN_0c2e64ca(void);
int FUN_0c2e673c(void);
int FUN_0c2e717e(int);
int FUN_0c2e7248(int, int);
int FUN_0c2e8238(void);
int FUN_0c2e8268(void);
int FUN_0c2e84ce(int, int, int, int, int, int);
int FUN_0c2e8714(void);
int FUN_0c2ebc72(void);
int FUN_0c2ec430(int);
int FUN_0c2f258e(int, int, int, int);
int FUN_0c2f7ee2(int);
int FUN_0c2f9fa2(int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c2fa308(void);
int FUN_0c2fa3c4(void);
int FUN_0c2fa4ec(void);
int FUN_0c2fc074(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int fmMngExecServer(void);
int fmMngFormat(int);
int fmMngInit(int, int, int);
int kdSetDriverMode(int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int kmiFLWCTRLFindFreeNBuf(void);
int kmyGetDefaultFilterMode(int, int, int, int);
float math_cos_float(float);
int memset(int, int, int);
int nlCalcPoint(int, int);
int nlCreateTextureParamA(int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlPrintSetGarbagedTexture(void);
int nlPushMatrix(int);
int nlRotateXSC(float, float);
int nlRotateXSC_L(float, float);
int nlRotateYSC(float, float);
int nlRotateYSC_L(float, float);
int nlRotateZSC(float, float);
int nlRotateZSC_L(float, float);
float nlSinf(float);
int nlStoreMatrix(int);
int nlStoreMatrix8(int);
int thunk_FUN_0c2b3af8(int);
int vmsfs_c_getstate(int);
int vmsfs_unmount(int);
int FUN_0c2d693c(void);
int FUN_0c2ec894(int a4, int a5, int a6, int a7);
int FUN_0c2f9e74(void);
int nlLoadDummyTexture(void);
void nlIntrClearEvent(int a4, int a5, int a6, int a7);
int FUN_0c182a34(int a4, int a5, int a6);
int FUN_0c18cf94(int a4);
int FUN_0c18d7a8(int a4);
int FUN_0c18dd06(int a4, int a5);
int FUN_0c18df2c(int a4, int a5, int a6);
int FUN_0c18df08(int a4);
int FUN_0c18e890(int a4);
int FUN_0c191850(int a4);
int FUN_0c1988f2(int a4);
int FUN_0c19c142(int a4);
int FUN_0c1a0da8(int a4, int a5, int a6);
int FUN_0c1a0dcc(int a4, int a5, int a6);
int pdGunEnter(int a4);
int kmChangeDisplayFilterMode(int a4, int a5);
int syTmrInt1Handler(int a4, int a5, int a6, int a7);
int syTmrInt2Handler(int a4, int a5, int a6, int a7);
int kdSetCallback(int a4, int a5, int a6);
void vmsfs_c_setvolume(int a4, int a5);
int DECtoBCD(int a4);
int FUN_0c2cb7de(int a4, int a5, int a6, int a7);
int FUN_0c2d103e(int a4);
int FUN_0c2d10ba(int a4);
int FUN_0c2d636a(void);
int FUN_0c2dc204(void);
int FUN_0c2dc228(void);
int kmySetDMAErrorCallback(int a4, int a5);
int FUN_0c2e3400(void);
void FUN_0c2e41dc(int a4);
int FUN_0c2e5f66(void);
int FUN_0c2e732c(void);
void FUN_0c2e8b4a(void);
int FUN_0c2ee924(void);
int nlPrintInitFontTexture(void);
int FUN_0c1813ca(int a4);
int FUN_0c1813ec(int a4);
int FUN_0c181aa8(void);
int FUN_0c182bf4(int a4);
int FUN_0c183cf4(int a4, int a5);
int FUN_0c184da8(int a4, int a5, int a6);
int FUN_0c18dab4(int a4);
int FUN_0c18e584(int a4);
int FUN_0c195bde(int a4);
int FUN_0c198894(int a4);
int FUN_0c19c8e4(int a4, int a5);
int FUN_0c19dbc2(int a4, int a5);
int FUN_0c19f76e(int a4);
int FUN_0c1a02aa(int a4, int a5, int a6);
int FUN_0c1a0ea2(int a4);
int gdFsCheckMedia(int a4);
int FUN_0c2b3416(int a4, int a5);
int pdVibMxStop(int a4);
int FUN_0c2b986c(void);
int FUN_0c2bc2c2(void);
int vmsfs_c_progress(int a4, int a5, int a6, int a7);
int FUN_0c2c2970(void);
int kmyEnableInterrupt(void);
int kmyRequestCallback(int a4, int a5, int a6, int a7);
int kmiFLWCTRLFindVacantQueue(void);
int FUN_0c2d19d8(void);
int FUN_0c2d7778(int a4);
int FUN_0c2d779a(int a4);
int FUN_0c2d77bc(int a4);
int FUN_0c2d77de(int a4);
int FUN_0c2e7ebc(void);
int FUN_0c2ed43a(int a4);
int FUN_0c2ed6f8(void);
int FUN_0c2ef936(int a4);
int _destructFiber(int a4, int a5, int a6, int a7);
int FUN_0c2f84f0(int a4);
int FUN_0c17c660(void);
int FUN_0c17c6b0(void);
int nlProjectScreen3D(int a4, int a5);
int FUN_0c182b6e(int a4);
int FUN_0c18da38(void);
int FUN_0c18dfb0(int a4, int a5, int a6, int a7);
int FUN_0c18e148(void);
int FUN_0c18ea3e(int a4);
int FUN_0c19175a(int a4);
int FUN_0c193bfe(int a4);
int FUN_0c193d4a(int a4);
int FUN_0c193d6a(int a4);
int FUN_0c19ae70(int a4, int a5, int a6, int a7);
int FUN_0c19c926(int a4);
int FUN_0c19d0ba(int a4);
int FUN_0c19f7cc(int a4, int a5);
int FUN_0c19f808(int a4, int a5);
int FUN_0c19f828(int a4, int a5);
int FUN_0c19f848(int a4, int a5);
float app_sins(float f4);
int syRtcDbgWriteLog(int a4, int a5, int a6);
int buUnmount(int a4);
int get_fat(int a4, int a5, int a6, int a7);
int mwRnaSetStartSmpl(int a4, int a5);
int mwRnaGetDrctLvl(int a4);
int SearchVQEntry(int a4);
int kmiFLWCTRLCheckFreeNBuf(void);
int FUN_0c2d868e(int a4);
int FUN_0c2d874e(int a4, int a5, int a6, int a7);
int kmyUnregisterCallback(int a4);
int FUN_0c2e715e(int a4);
int FUN_0c2e8218(void);
int FUN_0c2eadac(void);
int FUN_0c2eaf94(void);
int FUN_0c2ec410(int a4, int a5);
int buFbrInit(void);
int FUN_0c2f2562(int a4, int a5, int a6, int a7);
int FUN_0c2f732a(void);
int FUN_0c2f84d0(int a4);
int FUN_0c2fa4cc(int a4, int a5, int a6);
int nlRand(void);
int FUN_0c17be10(float f4);
int FUN_0c17be50(float f4);
int FUN_0c17be30(float f4);
int FUN_0c17be70(float f4);
int FUN_0c17be90(float f4);
int FUN_0c17beb0(float f4);
int nlIntrHandlerEOR(void);
int nlIntrHandlerEvent900(void);
int nlIntrHandlerEvent920(void);
int nlIntrHandlerTexOverflow(void);
int FUN_0c1828e0(void);
int FUN_0c18319c(void);
int FUN_0c184d60(int a4, int a5);
int FUN_0c184c60(void);
int FUN_0c187d24(int a4, int a5);


int kdSetCallback(int a4, int a5, int a6)
{
    register int t2;

    t2 = (((struct oFC0_int *)((*(int *)0x8C2F09FC)))->v);
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C2EEAC4) + 0x8)) = a5;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C2EEAC4) + 0x4)) = a6;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C2EEAC4) + 0x0)) = a4;
    return 0x0;
}


int _destructFiber(int a4, int a5, int a6, int a7)
{
    register int t2;

    (((struct o20C_uint *)(a4))->v) = (((((struct o20C_int *)(a4))->v)) - 1);
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    if (((((struct o118_int *)(a5))->v)) != 0) {
        t2 = (((struct o118_int *)(a5))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
    }
    return 0x118;
}


int buUnmount(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_unmount(a4);
}


int get_fat(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x24));
    t2 = *(int *)(((*(int *)0x8C2F2E38) + 0xC));
    return ((int (*)(int, int, int, int))(t2))(t1, (a5 << 1), a6, a7);
}

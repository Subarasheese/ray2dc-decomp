/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o171_uchar { char p[0x171]; unsigned char v; };
struct o172_uchar { char p[0x172]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o500_ushort { char p[0x500]; unsigned short v; };
struct o502_ushort { char p[0x502]; unsigned short v; };
struct o504_uint { char p[0x504]; unsigned int v; };
struct o508_uint { char p[0x508]; unsigned int v; };
struct o50C_uint { char p[0x50C]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
int FUN_0c0df210(float);
int FUN_0c10121c(int, int, int);
int FUN_0c17b1a0(int);
int FUN_0c1829f8(int);
int FUN_0c182a58(int, int);
int FUN_0c182b04(void);
int FUN_0c183140(int, int, int, int);
int FUN_0c184000(int, int, int);
int FUN_0c18408e(void);
int FUN_0c1842e8(int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_0c187b78(int, int, int);
int FUN_0c18e08e(int, int, int);
int FUN_0c191200(void);
int FUN_0c1920f8(int);
int FUN_0c193de4(int, int);
int FUN_0c197d2e(int);
int FUN_0c1984fc(int);
int FUN_0c19d9f6(int);
extern int FUN_0c19da48();
int FUN_0c19ec2c(int);
int FUN_0c19fad2(int);
extern int FUN_0c2b97a0();
int FUN_0c2b9b3e(int);
int FUN_0c2bd082(void);
int FUN_0c2bd8b4(int, int, int);
int FUN_0c2c389e(int);
int FUN_0c2c38aa(int);
int FUN_0c2c38da(int);
int FUN_0c2d49c0(int, ...);
int FUN_0c2d4ad2(void);
int FUN_0c2d5f96(void);
int FUN_0c2d63ba(void);
int FUN_0c2d6670(int);
int FUN_0c2d66d4(int);
int FUN_0c2d6754(int, int, int);
int FUN_0c2d67cc(int, int);
int FUN_0c2d683c(void);
int FUN_0c2d7f20(int);
int FUN_0c2d87aa(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e715e(int);
int FUN_0c2e7248(int, int);
int FUN_0c2e7f3c(void);
int FUN_0c2e8268(void);
int FUN_0c2e83ae(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec67a(int);
int FUN_0c2ec776(int);
int FUN_0c2ee4ba(int);
int FUN_0c2ee56c(void);
int FUN_0c2ee63c(void);
int FUN_0c2ef3bc(void);
int FUN_0c2fae08(void);
int FUN_0c2fae7a(void);
int FUN_0c2fc6e2(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmBeginPass(int);
int kmSetFatalErrorCallback(int);
int memset(int, int, int);
int nlMultiMatrix(int);
int nlMultiPushedMatrix(void);
int nlPushMatrix(int);
int nlStoreMatrix(int);
int nlsndG2Read(int);
int vmsfs_c_getstate(int);
int FUN_0c19ae90(int a4, int a5);
int FUN_0c19c9fc(int a4, int a5, int a6, int a7);
int FUN_0c19d1ae(int a4);
int FUN_0c19d444(int a4, int a5, int a6, int a7);
int FUN_0c19dad8(int a4, int a5, int a6, int a7);
int FUN_0c19e4dc(int a4);
int FUN_0c19f790(int a4, int a5);
int FUN_0c19f7ae(int a4, int a5);
int FUN_0c1a3af0(int a4, int a5);
int gdFsFinish(void);
int FUN_0c2b3438(int a4, int a5);
int FUN_0c2b486c(int a4);
int FUN_0c2b484e(int a4);
int FUN_0c2b488a(int a4);
int stringEquals(int a4, int a5, int a6, int a7);
int mwRnaGetNumData(int a4);
int mwRnaGetBitPerSmpl(int a4);
int FUN_0c2d114a(void);
int FUN_0c2d3b3c(void);
int FUN_0c2d3b5a(void);
int FUN_0c2d663a(int a4);
int FUN_0c2d78a8(void);
int FUN_0c2d78c6(void);
int FUN_0c2d8788(int a4);
int kmyiInitializeDriverObject(int a4, int a5);
int FUN_0c2e7200(int a4);
int FUN_0c2e89f4(int a4);
int FUN_0c2f97ae(void);
int FUN_0c2fb3d0(void);
void FUN_0c182ffc(int a4, int a5, int a6, int a7);
int FUN_0c1831d0(int a4, int a5, int a6, int a7);
int FUN_0c1831ec(int a4, int a5, int a6, int a7);
int FUN_0c182b52(void);
void FUN_0c183018(int a4, int a5, int a6, int a7);
int FUN_0c187d44(int a4, int a5);
int FUN_0c18cb78(void);
int FUN_0c18cc78(int a4);
int FUN_0c193c1e(int a4);
int FUN_0c193cd2(int a4, int a5, int a6);
int FUN_0c197c16(int a4, int a5, int a6, int a7);
int FUN_0c19d0da(int a4);
void FUN_0c19db2c(int a4, int a5);
void FUN_0c1a14c0(int a4);
float _app_coss(float f4);
int FUN_0c1a39f0(int a4, int a5);
int pdGunGetLatchedPort(void);
int vmsfs_c_setcompletecallback(int a4);
int vmsfs_c_setprogresscallback(int a4);
int vmsfs_c_setcallbackparam(int a4);
void FUN_0c2c6062(void);
void FUN_0c2c6336(void);
void FUN_0c2c675a(void);
int FUN_0c2d5fa6(void);
int FUN_0c2e7790(void);
int FUN_0c2e8a12(int a4);
int FUN_0c2ec430(int a4);
int FUN_0c2ef3a0(void);
int FUN_0c2f3bc8(void);
int FUN_0c2faaac(void);
int FUN_0c2fb398(void);
int FUN_0c2fb3b4(void);
void FUN_0c177af0(int a4);
int nlSetFatalErrorMode(int a4);
void nlPrintSetGarbagedTexture(void);
int nlClearMatrix(void);
int nlIntrSetVectorFunction(int a4, int a5);
int FUN_0c17ff1e(void);
int FUN_0c185d50(int a4);
int FUN_0c185d6a(int a4);
int FUN_0c18e0f2(int a4);
int FUN_0c18e9a0(int a4);
int FUN_0c191af2(int a4);
int FUN_0c193be4(void);
int FUN_0c193e50(int a4, int a5);
int FUN_0c1948a0(int a4);
int nlObjPut_vtxcolbridge(void);
int FUN_0c197e1c(int a4, int a5);
int FUN_0c19acca(int a4, int a5);
int FUN_0c19c058(int a4);
int FUN_0c19dbe4(int a4, int a5);
int FUN_0c19ecba(int a4);
int FUN_0c19f6ca(int a4);
int FUN_0c1a0e5e(int a4, int a5);
int _pow5(int a4, int a5);
int gdFsGetFileFad(int a4, int a5);
int buStat(int a4);
int kmSetWaitVsyncCount(int a4);
int vmsfs_c_settime(int a4, int a5);
int direntry_dirty(int a4, int a5);
int FUN_0c2c306c(void);
int FUN_0c2c3086(void);
int FUN_0c2cbc44(int a4);
int kmyInitializeTA(int a4, int a5, int a6, int a7);
int FUN_0c2d1800(void);
int FUN_0c2d4986(Stk4 s);
int FUN_0c2d86c8(void);
int FUN_0c2d876e(void);
int FUN_0c2ebf6c(void);
int FUN_0c2ee516(void);
int syG2DmaResume(int a4);
int FUN_0c2f00e4(int a4);
int FUN_0c2f4f96(void);
int FUN_0c2f897c(int a4);
int FUN_0c2fc6c8(void);
void nlVtxBufScanInit(void);
int nlSysBeginPass(void);
int FUN_0c0df2b0(float f4);
void nl_requset_PixelClipping(float f4, float f5, float f6, float f7);
int nlMakeModelViewProjectMatrix_objput(void);
int FUN_0c17f440(float f4, float f5);
int FUN_0c184d30(int a4);
int FUN_0c184d48(int a4);
int FUN_0c184c48(int a4);
void FUN_0c18589e(int a4, int a5);
int FUN_0c187b60(int a4, int a5, int a6, int a7);
int FUN_0c18ed16(void);
void FUN_0c190c4e(int a4);
int FUN_0c19114c(int a4);
int FUN_0c191f2c(void);
int FUN_0c1947b8(int a4);
int FUN_0c194962(int a4);
int FUN_0c197bfe(int a4, int a5, int a6, int a7);
int FUN_0c19dbaa(int a4, int a5);
int FUN_0c19ecd4(int a4);
void FUN_0c1a2120(int a4, int a5, int a6);
void FUN_0c2aeb3c(int a4);
int FUN_0c0f2044(void);
int FUN_0c2c0ffe(int a4);
int FUN_0c2c1016(int a4);
int bufferEquals(int a4, int a5, int a6, int a7);
int kmyRegisterPALEXTCallback(int a4);


int vmsfs_c_setcompletecallback(int a4)
{
    register int t0;

    t0 = 0x8C2F0A24;
    for (;;) {
        (((struct o74_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C2F0E24) {
            break;
        }
    }
    return 0x74;
}


int vmsfs_c_setprogresscallback(int a4)
{
    register int t0;

    t0 = 0x8C2F0A24;
    for (;;) {
        (((struct o78_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C2F0E24) {
            break;
        }
    }
    return 0x78;
}


int vmsfs_c_setcallbackparam(int a4)
{
    register int t0;

    t0 = 0x8C2F0A24;
    for (;;) {
        (((struct o7C_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C2F0E24) {
            break;
        }
    }
    return 0x7C;
}


int FUN_0c18e9a0(int a4)
{
    register int t0;

    t0 = FUN_0c197d2e(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}


int vmsfs_c_settime(int a4, int a5)
{
    return FUN_0c187a88(((((((a4 << 2) << 2) << 2) << 1) + 0x8C2F0A24) + 0x6C), a5, 0x8);
}

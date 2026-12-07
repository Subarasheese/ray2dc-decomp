/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o13A_short { char p[0x13A]; short v; };
struct o13A_ushort { char p[0x13A]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o146_ushort { char p[0x146]; unsigned short v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o164_short { char p[0x164]; short v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o2C8_short { char p[0x2C8]; short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o404_uint { char p[0x404]; unsigned int v; };
struct o408_uint { char p[0x408]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uchar { char p[0x50]; unsigned char v; };
struct o54_uchar { char p[0x54]; unsigned char v; };
struct o58_uchar { char p[0x58]; unsigned char v; };
struct o6_short { char p[0x6]; short v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Init(void);
int ADXF_Ocbi(int, int);
int ADXSTM_Close(int);
int ADXSTM_Init(void);
int ADXSTM_OpenFname(int, int);
int ADXT_Stop(int);
extern int FUN_0c176e50();
int FUN_0c17edc0(int, int, int, int);
int FUN_0c17f260(int, int, int, int);
int FUN_0c180d72(int);
int FUN_0c1829f8(int);
int FUN_0c183140(int);
int FUN_0c183480(int, int, int);
int FUN_0c184000(int, int, int);
int FUN_0c185210(int);
int FUN_0c185276(int);
int FUN_0c185284(int, int);
int FUN_0c1879e0(int, int);
int FUN_0c187a88(int, int, int);
int FUN_0c18c9ac(int, int, int);
int FUN_0c18c9fc(int, ...);
int FUN_0c18cde8(int, int, int, int);
int FUN_0c18dab4(int);
int FUN_0c18df08(int);
int FUN_0c18ea14(int);
int FUN_0c18fd60(int);
int FUN_0c18fd88(int);
int FUN_0c19114c(int);
int FUN_0c191164(int, int);
int FUN_0c191d9e(void);
int FUN_0c191dae(void);
int FUN_0c192368(int, int);
int FUN_0c1923d0(int);
int FUN_0c1926cc(int);
int FUN_0c197c32(int, int, int, int);
int FUN_0c197c7c(void);
int FUN_0c197cec(int);
int FUN_0c19ae90(int, int);
int FUN_0c19af74(int);
int FUN_0c19afb0(int, int, int);
int FUN_0c19c082(int);
int FUN_0c19c916(int);
int FUN_0c19d3a0(int);
int FUN_0c19d41e(int);
int FUN_0c19e64a(int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a14dc(int, int, int);
int FUN_0c1a2074(int, int, int);
int FUN_0c1a2138(int, int, int);
int FUN_0c2aeb3c(int);
int FUN_0c2aeb54(int);
int FUN_0c2b176e(int);
int FUN_0c2c280c(void);
int FUN_0c2c2874(int, int, int);
int FUN_0c2c2cac(void);
int FUN_0c2c306c(void);
int FUN_0c2c30aa(int, ...);
int FUN_0c2c3224(void);
int FUN_0c2c4ea8(void);
int FUN_0c2c6062(void);
int FUN_0c2c6336(void);
int FUN_0c2c675a(void);
int FUN_0c2d0f58(void);
int FUN_0c2d16b8(int, int);
int FUN_0c2d2050(int, int, int, int);
int FUN_0c2d21ba(int, int, int, int, int, int, int, int, int);
int FUN_0c2d30a8(void);
int FUN_0c2d4768(int, int);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d52d4(void);
int FUN_0c2d61aa(int, int, int, int);
int FUN_0c2d7662(void);
int FUN_0c2d7806(int);
int FUN_0c2d7df8(int, int);
int FUN_0c2d8590(int, int);
int FUN_0c2d8afe(int);
int FUN_0c2dc160(int);
int FUN_0c2dc178(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e638e(void);
int FUN_0c2e83ae(void);
int FUN_0c2eaf6c(int);
int FUN_0c2eb978(int);
int FUN_0c2ec01a(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2ef3bc(void);
int FUN_0c2f7d9c(int);
int FUN_0c2fa4cc(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int adxt_start_stm(int);
int gdFsSearchName(int, int, int);
int kmiWriteRegister(int, int);
int kmyWriteFogTable(void);
int memset(int, int, int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int mwlRnaIsCopyEnd(int, int, int, int);
int nlLineClipPoint(int, int, int);
int nlsndStreamSetHdOctFns(int, int, int);
int ovGetLibTbl(int);
int ovSearchLibByUuid(int);
int strncpy(int, int, int);
int syChainAddHandler(int, int, int, int);
int syRtcDateToCount(int a4, int a5);
int thunk_FUN_0c2c4b18(void);
int thunk_FUN_0c2dc190(int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int FUN_0c1a1574(int a4, int a5);
int FUN_0c2ae9e4(void);
int FUN_0c2ae992(void);
int search_fat_free(int a4, int a5, int a6, int a7);
int search_fat(int a4, int a5, int a6, int a7);
int mwlRnaWaitTransEnd(int a4, int a5, int a6, int a7);
int mwSbSetSfreq(int a4, int a5);
int FUN_0c2fd28a(void);
int FUN_0c182efc(int a4, int a5);
int FUN_0c182f4c(int a4, int a5);
int FUN_0c182e98(int a4, int a5);
int FUN_0c182df8(int a4, int a5);
int FUN_0c182e48(int a4, int a5);
int FUN_0c183074(int a4);
int FUN_0c18d3d0(int a4, int a5, int a6, int a7);
int FUN_0c198a62(int a4, int a5, int a6);
void FUN_0c19d06a(int a4);
int ovLibEntryTbl(int a4);
void syChainInit(void);
int FUN_0c2c4eac(int a4);
int FUN_0c2cf6f6(int a4);
int FUN_0c2d3370(int a4);
int FUN_0c2d7612(int a4);
int FUN_0c2e818c(int a4);
int FUN_0c181a34(int a4, int a5, int a6);
int FUN_0c182b04(void);
int FUN_0c191ff6(int a4, int a5, int a6);
int FUN_0c19274e(int a4, int a5, int a6, int a7);
int FUN_0c193b96(int a4, int a5);
int FUN_0c19ac74(int a4, int a5, int a6, int a7);
int syCfgGetSoundMode(int a4, int a5, int a6);
int search_fat_used(int a4, int a5, int a6, int a7);
int FUN_0c2d1848(int a4, int a5);
int FUN_0c2d82d4(int a4);
int FUN_0c2e3320(int a4);
void FUN_0c2e8a2e(int a4, int a5);
int FUN_0c2ebfcc(void);
int FUN_0c185438(int a4);
void FUN_0c19ec6e(int a4);
int FUN_0c1a20d4(int a4, int a5, int a6);
int adxf_CloseSjStm(int a4, int a5, int a6, int a7);
int ADXT_Init(void);
int kmyUpdateFogParameter(void);
int FUN_0c2cd500(int a4);
int kmiInitVertexBufferDesc(int a4);
int FUN_0c2d3fbc(void);
int FUN_0c2d6dd2(void);
int FUN_0c2f7e96(int a4);
void FUN_0c177400(void);
int FUN_0c182b8e(int a4, int a5);
int FUN_0c182f9c(int a4, int a5);
int FUN_0c183c02(int a4, int a5);
int FUN_0c184acc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c18fe5c(void);
int FUN_0c19338e(int a4);
int FUN_0c19ca1a(int a4, int a5);
int FUN_0c19d9ac(int a4, int a5, int a6, int a7);
int FUN_0c1a3aa4(int a4, int a5);
int gdFsGetDirInfoG(int a4, int a5);
int FUN_0c2b29ea(int a4, int a5, int a6);
int ADXT_StartFname(int a4, int a5);
int FUN_0c2d1100(int a4);
int FUN_0c2d49c0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c2d6272(int a4, int a5, int a6, int a7);
int FUN_0c2d72b8(int a4);
int FUN_0c2d8ab4(int a4);
int FUN_0c2e6310(void);
int FUN_0c2ee948(void);
int FUN_0c2f248c(int a4, int a5);
int FUN_0c2fe21e(int a4);
int nlCreateTextureParamA(int a4, int a5, int a6, int a7);
int nlSysMetricsInit(void);
int nlLineClipNear(int a4, int a5);
int FUN_0c18e932(int a4, int a5, int a6, int a7);
int FUN_0c191aaa(int a4, int a5);
int FUN_0c191904(int a4, int a5);
int FUN_0c194660(int a4);
int FUN_0c194728(int a4);
int FUN_0c19a76a(int a4, int a5, int a6);
int FUN_0c19d208(int a4, int a5);
int syRtcMakeAgeOfMoon(int a4);
int kmSetFogTable(int a4);
int kmBlankScreen(int a4);
int FUN_0c2d0b9a(int a4);
int FUN_0c2d3774(void);
int FUN_0c2da986(int a4);
int mwlSbAllocWork(int a4);
int FUN_0c2e32a0(int a4);
float math_floor_float(float f4);
int FUN_0c17f060(int a4, int a5);
int FUN_0c17f0b0(int a4, int a5);
int FUN_0c17f3a0(int a4, int a5);
int FUN_0c17f3f0(int a4, int a5);
int FUN_0c181524(int a4);
int FUN_0c18e9ce(int a4);
int FUN_0c18f8b2(int a4, int a5);
int FUN_0c2b0d62(int a4, int a5, int a6, int a7);
void FUN_0c2ebdfc(void);


int FUN_0c182e98(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C0C45DC;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x288;
        if (t2 == 1) {
            t3 = 0x124;
        }
        strncpy(a5, (t3 + t1), 0x10);
    }
    return t0;
}


int FUN_0c182b04(void)
{
    register int t10;

    if (((((struct o0_int *)0x8C0C45D8)->v)) != 0) {
        FUN_0c2c280c();
        if ((((((struct o8_int *)0x8C0C45D8)->v)) & 1) == 0) {
            FUN_0c2b176e(((((struct o0_int *)0x8C0C45D8)->v)));
        }
        (((struct o0_uint *)0x8C0C45D8)->v) = 0x0;
    }
    t10 = (((struct o4_int *)0x8C0C45D8)->v);
    if (t10 != 0) {
        if ((((((struct o8_int *)0x8C0C45D8)->v)) & 2) == 0) {
            FUN_0c2b176e(t10);
        }
        (((struct o4_uint *)0x8C0C45D8)->v) = 0x0;
    }
    (((struct o8_uint *)0x8C0C45D8)->v) = 0x0;
    return 0x0;
}


int FUN_0c182b8e(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t9;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t3 = *(int *)0x8C0C45DC;
        t9 = a4;
        if (a4 == 0) {
            t9 = 0x1;
            if (((*(int *)((t3 + 0x0))) & 1) != 0) {
                t9 = 0x2;
            }
        }
        if (t9 == 1) {
            *(unsigned int *)((a5 + 0x0)) = (t3 + 0x4);
        } else {
            *(unsigned int *)((a5 + 0x0)) = (0x168 + t3);
        }
    }
    return t0;
}


int FUN_0c182f9c(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t9;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t3 = *(int *)0x8C0C45DC;
        t9 = a4;
        if (a4 == 0) {
            t9 = 0x1;
            if (((*(int *)((t3 + 0x0))) & 1) != 0) {
                t9 = 0x2;
            }
        }
        if (t9 == 1) {
            *(unsigned short *)((a5 + 0x0)) = ((((struct o164_short *)(t3))->v));
        } else {
            *(unsigned short *)((a5 + 0x0)) = ((((struct o2C8_short *)(t3))->v));
        }
    }
    return t0;
}

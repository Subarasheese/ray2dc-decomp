/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o13A_short { char p[0x13A]; short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o59_uchar { char p[0x59]; unsigned char v; };
struct o6_short { char p[0x6]; short v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o610_int { char p[0x610]; int v; };
struct o610_uint { char p[0x610]; unsigned int v; };
struct o614_int { char p[0x614]; int v; };
struct o614_uint { char p[0x614]; unsigned int v; };
struct o70_short { char p[0x70]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oB2_short { char p[0xB2]; short v; };
struct oB4_short { char p[0xB4]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
int ADX_GetCoefficient(int, int, int, int);
int FBCompQueue(int, int, int);
int FBSortQueue(int, int);
int FUN_0c17fe3c(void);
int FUN_0c17feb6(int, int, int);
int FUN_0c180124(int);
int FUN_0c18017c(int, int, int);
int FUN_0c1829f8(int);
int FUN_0c184370(int);
int FUN_0c184442(void);
int FUN_0c1848c0(void);
int FUN_0c1849a2(int);
int FUN_0c1849d8(int);
int FUN_0c1855b4(int);
int FUN_0c187a88(int, int, int);
int FUN_0c18c9fc(int, ...);
int FUN_0c18d914(int, int, int, int, int, int, int);
int FUN_0c18da58(void);
int FUN_0c18da86(int);
int FUN_0c18dab4(int);
int FUN_0c18e890(int);
int FUN_0c18ea8c(int, int, int, int);
int FUN_0c18ff14(void);
int FUN_0c1901e4(int);
int FUN_0c191190(void);
int FUN_0c191d9e(void);
int FUN_0c191dae(void);
int FUN_0c193da4(void);
int FUN_0c193dae(void);
int FUN_0c1965cc(int, int, int);
int FUN_0c197bcc(int, int, int, int, int, int);
int FUN_0c1984ce(int, int, int, int);
int FUN_0c19869e(int);
int FUN_0c19a2d0(int);
int FUN_0c19a3bc(int);
int FUN_0c19a640(int);
int FUN_0c19a66e(int, int);
int FUN_0c19aaac(int, int);
int FUN_0c19af74(int);
int FUN_0c19c916(int);
int FUN_0c19d3a0(int);
int FUN_0c19d3dc(int);
extern int FUN_0c19d41e();
int FUN_0c19da48(int);
int FUN_0c19e882(int);
int FUN_0c1a027c(int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a21bc(int, int);
float FUN_0c1a2210(int, int, int);
int FUN_0c1a240c(int, int, int);
int FUN_0c2aeaa0(int, int);
int FUN_0c2bca16(int);
int FUN_0c2bd8b4(int, int, int);
int FUN_0c2c4eac(int);
int FUN_0c2c6030(void);
int FUN_0c2c6048(int, int);
int FUN_0c2c70c0(int, int, int, int);
int FUN_0c2d4768(int, int);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d63ac(void);
int FUN_0c2d7498(int, int, int, int, int, int, int);
int FUN_0c2d754a(int);
int FUN_0c2d7806(int);
int FUN_0c2d8dae(int);
int FUN_0c2dc160(int);
int FUN_0c2dc178(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e8122(void);
int FUN_0c2e8b3a(void);
int FUN_0c2eadd8(int, int, int, int);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2ed60e(void);
int FUN_0c2ed658(void);
int FUN_0c2ed6c8(void);
int FUN_0c2ed6f8(void);
int FUN_0c2ed71a(void);
int FUN_0c2ee482(int);
int FUN_0c2ee530(void);
int FUN_0c2f36de(void);
int FUN_0c2f66f0(void);
int FUN_0c2f84d0(int);
int FUN_0c2f84f0(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsSearchName(int, int, int);
int gdFsSetGlobalErrG(int);
int kmFreeTexture(int);
int kmProcessVertexRenderState(int, int, int, int);
int kmtex_ConvertSmallVQToMem(int, int, int, int);
int kmtex_GetTextureLevel(int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmyGetInterruptLevel(void);
int kmyRequestCallback(int);
int kmySetBackGroundDepth(int, float);
int kmySetSkipCount(int, int);
int math_ldexp_float(int, float);
int memset(int, int, int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int mwRnaSetTransSw(int, int);
int mwlSbGetStreamParam(int, int, int);
int nlCalcPoint44(int, int);
int nlCalcVector(int, int);
int nlMultiMatrix(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlScaleUnitVector(int, int, float);
int nlSelectMatrixStack(int);
int nlTransposeMatrix(void);
int nl_mesh_set_texture(int, int);
int nlsndG2Read(int);
int nlsnd_PL_WaitAica1(void);
int nlsnd_PL_WaitAica2andGo(void);
int nlsnd_PL_WaitRequest(void);
int set_fat(int, int);
int strlen(int);
int thunk_FUN_0c1831d0(void);
int vmsfs_fread1(int, int);
float FUN_0c1a042c(int a4, int a5, int a6, int a7);
int write_fat_1(int a4);
int FUN_0c19e78e(int a4);
int set_file_info(int a4, int a5, int a6, int a7);
int nlInvLightVectorUseViewMatrix(void);
int FUN_0c186408(int a4, int a5, int a6, int a7);
int FUN_0c18e688(int a4);
int kmyGarbageCollection(void);
int FUN_0c2d1896(int a4, int a5, int a6);
void FUN_0c2d93dc(int a4, int a5, int a6, int a7);
int FUN_0c180fc8(int a4);
int FUN_0c185774(int a4, int a5);
int FUN_0c19e6f4(int a4);
int FUN_0c19f9ba(int a4);
int gdFsOpenG(int a4, int a5);
void FUN_0c2d8020(int a4);
int FUN_0c2ec358(int a4, int a5, int a6, int a7);
int ADXPD_Create(void);
int FUN_0c2f211a(int a4, int a5);
int nlFreeTextureAll(void);
float math_ln_float(float f4);
int nlScreenPoint(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_0c18098e(int a4);
int vmsfs_c_setfname(int a4, int a5, int a6);
int FUN_0c2d73fa(int a4, int a5);
int FUN_0c2d8c30(void);
int FUN_0c2e94c0(void);
int FUN_0c2f3668(int a4);
int FUN_0c2f4f20(void);
int FUN_0c2f83fc(void);
int FUN_0c2fd324(int a4, int a5, int a6, int a7);
int nlSetVertexMode(int a4);
int nlSpriteSetGarbagedTextureOnce_Sub(int a4, int a5, int a6);
int FUN_0c182d1a(int a4, int a5, int a6);
int FUN_0c187e08(int a4, int a5);
int FUN_0c19c824(int a4, int a5);
int FUN_0c19e80e(int a4);
int kmLoadTexture(int a4, int a5);
int FUN_0c2bc150(int a4, int a5);
int FUN_0c2d69fc(void);
int FUN_0c2dc7fc(int a4);
int FUN_0c2e84ce(void);
int FUN_0c2ed196(int a4);
int math_exp_float(float f4);
int FUN_0c1842e8(int a4, int a5, int a6);
int FUN_0c18cc06(int a4);
int FUN_0c18eeea(int a4);
int FUN_0c1989f0(int a4, int a5);
int FUN_0c19a2e4(void);
int FUN_0c19aee6(int a4, int a5);
int FUN_0c19d114(int a4);
int FUN_0c2aeb0a(void);
int gdFsOpenRangeG(int a4, int a5);
int FUN_0c0ffcda(void);
int vmsfs_fread(int a4, int a5, int a6);
int FUN_0c2c4e36(int a4);
int SJMEM_GetChunk(int a4, int a5, int a6, int a7);
int FUN_0c2cbee0(void);
int FUN_0c2d1abc(int a4, int a5, int a6);
int kmyInitializeBGPlane(int a4);
int FUN_0c18ceb0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c18cfc4(int a4, int a5, int a6, int a7);
int FUN_0c19862e(int a4, int a5, int a6, int a7);
int FUN_0c19c2c8(int a4);
int FUN_0c19d93c(int a4, int a5, int a6, int a7);
int FUN_0c2af91c(int a4, int a5, int a6, int a7);
int FUN_0c2b3ecc(int a4);


float FUN_0c1a042c(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t2;
    register int t4;
    register float t10;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned char *)(((int)stk + 4)) = a7;
    memset((((int)stk + 0) + 0x8), 0x0, 0x8);
    t1 = (a6 - 16);
    t2 = 0x10;
    for (;;) {
        if ((*(signed char *)((a5 + t2))) != 48) {
            break;
        }
        t1 = (t1 + 0x1);
        t2 = (t2 - 1);
    }
    if ((int)t2 >= 0) {
        t4 = 0x0;
        for (;;) {
            FUN_0c1a240c((((int)stk + 0) + 0x8), ((*(signed char *)((a5 + t4))) - 48), t4);
            t4 = (t4 + 0x1);
            if ((int)t4 > (int)t2) {
                break;
            }
        }
    }
    t10 = FUN_0c1a2210((((int)stk + 0) + 0x8), t1, (*(signed char *)(((int)stk + 4))));
    return (t10 * (float)(*(int *)(((int)stk + 0))));
}


int FUN_0c182d1a(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_0c1829f8(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C0C45DC;
        t2 = a4;
        if (a4 == 0) {
            t2 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t2 = 0x2;
            }
        }
        if (t2 == 1) {
            FUN_0c187a88(a5, (0xAC + t1), 0x4);
            t2 = ((*(int *)0x8C0C45DC) + 0xB0);
        } else {
            FUN_0c187a88(a5, (0x210 + t1), 0x4);
            t2 = ((*(int *)0x8C0C45DC) + 0x214);
        }
        FUN_0c187a88(a6, t2, 0x4);
    }
    return t0;
}

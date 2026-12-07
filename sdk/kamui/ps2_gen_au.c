/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_uchar { char p[0x22]; unsigned char v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o23_uchar { char p[0x23]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o34_float { char p[0x34]; float v; };
struct o36_short { char p[0x36]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o614_int { char p[0x614]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_short { char p[0x74]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o810_uint { char p[0x810]; unsigned int v; };
struct o82_short { char p[0x82]; short v; };
struct o88_int { char p[0x88]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9E_short { char p[0x9E]; short v; };
struct oA0_short { char p[0xA0]; short v; };
struct oA2_short { char p[0xA2]; short v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB2_short { char p[0xB2]; short v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int ADXSTMF_Create(int, int, int, int);
int FUN_0c0f4328(int, int, int, int, int, int);
int FUN_0c0ffcda(void);
float FUN_0c179e20(int, float);
int FUN_0c17ff38(int, int, int);
int FUN_0c18004c(int, int, int, int);
int FUN_0c184000(int, int, int);
int FUN_0c1844f0(void);
int FUN_0c1848e8(void);
int FUN_0c184dec(int);
int FUN_0c18558a(int);
int FUN_0c185d00(int);
int FUN_0c185d50(int);
int FUN_0c187a88(int, int, int);
int FUN_0c187cac(int, int, int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_0c18ea14(int);
int FUN_0c18ea3e(int);
int FUN_0c18ea8c(int, int, int, int);
int FUN_0c18f8b2(int, int);
int FUN_0c18fd36(void);
int FUN_0c18fd88(int);
int FUN_0c18fe5c(void);
int FUN_0c19114c(int);
int FUN_0c191190(void);
int FUN_0c1915ba(int, int, int, int, int, int);
int FUN_0c1916f6(int);
int FUN_0c191d9e(void);
int FUN_0c191dae(void);
int FUN_0c198c42(int, int, int);
int FUN_0c19fa48(int, int);
int FUN_0c19fad2(int);
int FUN_0c1a0cb4(int);
int FUN_0c1a2184(int, int);
int FUN_0c2b0d62(int, int, int, int);
int FUN_0c2b0da8(int);
int FUN_0c2b6288(void);
int FUN_0c2bc7e4(int, int, int, int);
int FUN_0c2bca16(int);
int FUN_0c2bd8b4(int, int, int);
int FUN_0c2c30aa(int, ...);
int FUN_0c2c4eac(int);
int FUN_0c2c7b68(int);
int FUN_0c2cc756(float, float, float, float, float, float, float);
int FUN_0c2ccfa0(int, int, int, int);
int FUN_0c2cfc84(void);
int FUN_0c2cfda6(void);
int FUN_0c2cfe38(void);
int FUN_0c2cff16(void);
int FUN_0c2d097e(void);
int FUN_0c2d49c0(int, int, int, int);
int FUN_0c2d4a24(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c2d63ac(void);
int FUN_0c2d72b8(int);
int FUN_0c2d7302(int);
int FUN_0c2d7806(int);
int FUN_0c2d9ed4(void);
int FUN_0c2d9ee8(void);
int FUN_0c2d9efc(void);
int FUN_0c2d9f28(void);
int FUN_0c2d9f3c(void);
int FUN_0c2d9f56(void);
int FUN_0c2d9f74(void);
int FUN_0c2d9f88(void);
int FUN_0c2d9fc2(void);
int FUN_0c2dc160(int);
int FUN_0c2dc178(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e7248(int, int);
int FUN_0c2e737c(int);
int FUN_0c2e7e3e(void);
int FUN_0c2eb978(int);
int FUN_0c2ebf56(void);
int FUN_0c2ebfcc(void);
int FUN_0c2ec304(void);
int FUN_0c2ed196(int);
int FUN_0c2eda34(void);
int FUN_0c2ee4ba(int);
int FUN_0c2ee56c(void);
int FUN_0c2ee63c(void);
int FUN_0c2f4660(void);
int FUN_0c2f94d4(int);
int SJUNI_Reset(int);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int cmp_fname(int, int);
int gdFsClose(int);
int gdFsGetFileFad(int, int);
int gdFsGetSearchID(int);
int gdFsLoadDirFast(int, int);
int gdFsMemcpy(int, int, int);
int gdFsStrcmpi(int, int);
int get_fat(int, int, int, int);
int kdDevGetFD(int, int);
int kdGetDevice(int);
int kdSetGetMediaInfoEx(int, int, int, int);
int kmBlankScreen(int);
int kmyCreateRegionArray(int);
int kmyResetRenderer(void);
int kmySetDisplayFrameBuffer(int, int);
int memset(int, int, int);
int mpdrv_get_timeout(void);
int mwRnaSetPlaySw(int, int);
int nl_mesh_set_texture(int, int);
int nlsndG2Read(int);
int nlsndG2Write(int, int);
int nlsndG2WriteN(int, int, int);
int search_fat_backward(int, int, int, int);
int set_file_info(int, int);
int strcpy(int, int, int);
int strncpy(int, int, int);
int thunk_FUN_0c1831d0(int, int, int, int);
int thunk_FUN_0c2ba37c(void);
int FUN_0c18fc48(int a4, int a5, int a6);
int FUN_0c2fae7a(int a4, int a5, int a6, int a7);
int FUN_0c2fae08(int a4, int a5, int a6, int a7);
int FUN_0c19f6e4(int a4);
void FUN_0c0f2842(int a4, int a5);
int FUN_0c2b0e34(void);
int gdFsSearchName(int a4, int a5, int a6);
int search_dir(int a4, int a5, int a6);
int ADXSTM_OpenFname(int a4, int a5);
int mwRnaDestroy(int a4, int a5, int a6, int a7);
int FUN_0c2d4c4c(void);
int FUN_0c2e3cda(int a4);
int FUN_0c2e6404(void);
int FUN_0c2ed658(void);
int res_texture_slot_tick_release(int a4, int a5, int a6, int a7);
int FUN_0c1837cc(int a4, int a5);
int FUN_0c183858(int a4);
int FUN_0c1941e0(int a4, int a5, int a6);
int pdVibEnumUnitCallback(int a4, int a5, int a6, int a7);
int kdGetDriverMode(int a4);
int check_fat_all(int a4, int a5, int a6, int a7);
int FUN_0c2c57c2(int a4);
void kmiRegisterPhIntHandler(int a4);
int kmiCalculateWorkSize(int a4);
int FUN_0c2d613c(int a4);
void FUN_0c1772e0(int a4, int a5);
float nlTanf(float f4);
int nlMakeProjConvMat(int a4);
int FUN_0c18e1c6(int a4, int a5, int a6);
int FUN_0c193de4(int a4, int a5);
int FUN_0c197c80(int a4);
int vmsfs_write_disk_image(int a4, int a5);
int mwRnaSetFx(int a4, int a5, int a6);
int kmiFLWCTRLStartDisplayEntry(int a4);
int FUN_0c2d5434(void);
void FUN_0c2ebe42(void);
int FUN_0c2f46d4(void);
int nlSpriteSetVtxContext(int a4, int a5);
int FUN_0c185686(int a4);
int FUN_0c18fbde(int a4, int a5, int a6, int a7);
void FUN_0c191200(int a4, int a5, int a6, int a7);
int FUN_0c1a0cf6(void);
int kmSetColorClampValue(Stk4 s);
int SJUNI_Create(int a4, int a5, int a6);
void kmiUnregisterInterruptHandler(void);
int kmiFLWCTRLFindFreeNBuf(void);
int FUN_0c2cf8d4(void);
int FUN_0c2cfb46(int a4);
int FUN_0c2d7148(void);
void FUN_0c2eb9a8(void);
int FUN_0c2fb41c(int a4);
int FUN_0c1851a4(int a4, int a5, int a6);
int gdFsSetDirG(int a4);
int FUN_0c2b6860(int a4);
int FUN_0c2b6900(int a4);
void FUN_0c0ffc72(int a4, int a5, int a6, int a7);
int FUN_0c2d5f2e(int a4);
int FUN_0c2d66d4(int a4);
int FUN_0c2e621e(void);
int FUN_0c2ed9a0(void);
void FUN_0c17b1a0(int a4);
int FUN_0c1805c0(int a4, int a5, int a6);
int FUN_0c1807d6(int a4);
int FUN_0c180dee(int a4, int a5);
int FUN_0c184e74(int a4, int a5);
int FUN_0c19c0dc(int a4);
int FUN_0c102556(int a4, int a5);
int kmiFLWCTRLCheckTimeOut(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_0c2d60d6(int a4);
int FUN_0c2f3c9c(int a4, int a5);
int FUN_0c2f4cd4(void);
int gfx_set_display_mode(int a4);


int kmiFLWCTRLStartDisplayEntry(int a4)
{
    register int t4;

    (((struct o0_uint *)0x8C2EE704)->v) = 0x1;
    (((struct oC_uint *)0x8C2EE704)->v) = (*(int *)((a4 + 0x2C)));
    (((struct o8_uint *)0x8C2EE704)->v) = a4;
    (((struct o4_uint *)0x8C2EE704)->v) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a4 + 0x14)) = 0x7;
    if (((((struct o0_int *)0x8C2ECF30)->v)) != 0) {
        t4 = (((struct o40_int *)(a4))->v);
        kmySetDisplayFrameBuffer(t4, t4);
    } else {
        if (((((struct o4_int *)0x8C2ECF30)->v)) == 0) {
            kmySetDisplayFrameBuffer(((((struct o40_int *)(a4))->v)), 0x0);
        }
    }
    if ((*(int *)0xC8BF0E4) != 0) {
        *(unsigned int *)0xC8BF0E4 = 0x0;
        kmBlankScreen(0x0);
    }
    return 0x0;
}


int kmiFLWCTRLFindFreeNBuf(void)
{
    register int t0;

    t0 = (((struct o18_int *)0x8C2ED87C)->v);
    if (t0 != 0) {
        (((struct o18_uint *)0x8C2ED87C)->v) = 0x0;
        (((struct o24_uint *)0x8C2ED87C)->v) = 0x1;
        (((struct oC_uint *)0x8C2ED87C)->v) = (((((struct oC_int *)0x8C2ED87C)->v)) & (~t0));
        (((struct o24_uint *)0x8C2ED87C)->v) = 0x0;
    }
    if (((((struct o4_int *)0x8C2EE728)->v)) != 0) {
        if ((((int)0x1 << (int)((((struct o0_int *)0x8C2EE728)->v))) & ((((struct oC_int *)0x8C2ED87C)->v))) == 0) {
            return ((((struct o0_int *)0x8C2EE728)->v));
        }
        return 0xFFFFFFFF;
    }
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2ED87C)->v))) {
        t0 = 0x0;
        for (;;) {
            if ((((int)0x1 << (int)t0) & ((((struct oC_int *)0x8C2ED87C)->v))) == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C2ED87C)->v))) {
                return 0xFFFFFFFF;
            }
        }
        return t0;
    }
    return 0xFFFFFFFF;
}

/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_aw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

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
struct o10E8_int { char p[0x10E8]; int v; };
struct o138_ushort { char p[0x138]; unsigned short v; };
struct o13A_ushort { char p[0x13A]; unsigned short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_short { char p[0x16C]; short v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C_ushort { char p[0x1C]; unsigned short v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_short { char p[0x24]; short v; };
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
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB0_short { char p[0xB0]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Close(int);
int ADXF_ExecServer(void);
int ADXSJD_ExecServer(void);
int ADXSTMF_Create(int, int, int, int);
int ADXSTM_ExecServer(void);
int ADXT_Stop(int);
int BCDtoDEC(int);
int FUN_0c0ffdba(void);
int FUN_0c113890(int);
int FUN_0c17da50(void);
int FUN_0c17ff38(int, int, int);
int FUN_0c18004c(int, int, int, int);
int FUN_0c180124(int);
int FUN_0c18017c(int, int, int);
int FUN_0c1829f8(int);
int FUN_0c1832a4(int, int, int, int);
int FUN_0c18330c(int, int, int, int, int, int);
int FUN_0c184000(int, int, int);
int FUN_0c184058(void);
int FUN_0c184ee8(int, int, int);
int FUN_0c185276(int);
int FUN_0c185284(int, int);
int FUN_0c185d00(int);
int FUN_0c185d50(int);
int FUN_0c187a88(int, int, int);
int FUN_0c18c9fc(void);
int FUN_0c18d914(int, int, int, int, int, int, int);
int FUN_0c18d9cc(void);
int FUN_0c18dad6(int);
int FUN_0c18df08(int);
int FUN_0c18df5c(void);
int FUN_0c18e01e(void);
int FUN_0c18e584(int);
int FUN_0c18fd60(int);
int FUN_0c18fd88(int);
int FUN_0c1902a0(int, int);
int FUN_0c190c4e(int);
int FUN_0c191f2c(void);
int FUN_0c191f5a(int);
int FUN_0c191f70(int);
int FUN_0c1920f4(void);
int FUN_0c192164(int, int, int, int, int, int, int, int, int);
int FUN_0c19869e(int);
int FUN_0c19af74(int);
int FUN_0c19c142(int);
int FUN_0c19c166(int);
int FUN_0c19e5b8(int, int);
int FUN_0c19e6f4(int);
int FUN_0c1a2184(void);
int FUN_0c1a3150(int, int);
int FUN_0c1a357c(int, int, int);
int FUN_0c1a39f0(int, int);
int FUN_0c2b525e(int, int);
int FUN_0c2b5992(int, int, int, int);
int FUN_0c2b6900(int);
int FUN_0c2bc7e4(void);
int FUN_0c2bca16(int);
int FUN_0c2c2874(int, int, int);
int FUN_0c2c30aa(int, ...);
int FUN_0c2c4724(int);
int FUN_0c2d0e80(int, int);
int FUN_0c2d0f7c(int);
int FUN_0c2d15f4(int);
int FUN_0c2d28e8(int, int, int);
int FUN_0c2d2d88(void);
int FUN_0c2d37bc(void);
int FUN_0c2d562a(int, int);
int FUN_0c2d63b6(void);
int FUN_0c2d63c8(void);
int FUN_0c2d9748(int, int, int, int);
int FUN_0c2db908(int, int, int);
int FUN_0c2e3040(int, int);
int FUN_0c2e4330(int);
int FUN_0c2e6310(void);
int FUN_0c2e638e(void);
int FUN_0c2e7248(int, int);
int FUN_0c2e7f3c(void);
int FUN_0c2e8218(void);
int FUN_0c2e8238(void);
int FUN_0c2e8496(void);
int FUN_0c2e89f4(int);
int FUN_0c2e8a12(int);
int FUN_0c2e8a7c(int);
int FUN_0c2eb978(int);
int FUN_0c2ebc72(int, int, int, int, int);
int FUN_0c2ebfcc(void);
int FUN_0c2ec2d4(void);
int FUN_0c2ec304(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2ec532(int);
int FUN_0c2eeb4a(int);
int FUN_0c2eec74(int, int);
int FUN_0c2f22f0(int);
int FUN_0c2f248c(int, int);
int FUN_0c2f35ac(void);
int FUN_0c2f3e28(void);
int FUN_0c2f94d4(int);
int FUN_0c2fa4cc(int, int, int);
int SJMEM_Reset(int);
int SJRBF_Reset(int);
int VQalloc(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int adxf_CreateAdxFs(void);
int adxt_start_stm(int);
int direntry(int, int);
int fmMngSctRefresh(int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsDaGetInfo(int, int, int);
int gdFsGetFileSctSize(int, int);
int gdFsLoadDirFast(int, int);
int gdFsRead(int, int, int);
int init_sub(void);
int kdGetDevice(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetCallback(int, int, int);
int kdSetGetMediaInfoEx(int, int, int, int);
int kmBeginPass(int);
int kmBeginScene(int);
int kmEndPass(int);
int kmEndScene(int);
int memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_exit(void);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mult(int, int, int);
int nl_action_PixelClipping(void);
int pdVibGetInfo(int, int);
int strcpy(int, int);
int strncpy(int, int, int);
int syBtExit(void);
int syCfgConvLang(int);
int syCfgGetDefaultLanguage(int, int);
int syChainDeleteHandler(int);
int sys_shutdown_all(void);
int thunk_FUN_0c2b3af8(int);
int thunk_FUN_0c2c56fc(void);
int thunk_FUN_0c2d9e8a(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
int vmsfs_c_setvolume(int, int);
int search_dir_by_startfat(int a4, int a5, int a6, int a7);
int FUN_0c2aeaa0(int a4, int a5);
int vmsio_ismount(int a4);
int FUN_0c2e3f7c(void);
int FUN_0c185210(int a4);
void kdExitSystem(void);
int FUN_0c2f37ce(int a4, int a5);
int FUN_0c1854a0(int a4);
int FUN_0c18fea6(int a4);
int FUN_0c19133a(int a4);
int FUN_0c191f92(int a4);
int FUN_0c19c710(int a4);
int pdVibMxSetStopTime(int a4, int a5);
int ADXT_StartAfs(int a4, int a5, int a6);
int ADXT_ExecServer(void);
int check_fat_xross(int a4, int a5, int a6, int a7);
int FUN_0c2c6d40(int a4, int a5, int a6);
int Qreset(void);
int FUN_0c2d19fa(int a4, int a5, int a6);
int FUN_0c2ea256(int a4, int a5);
int FUN_0c177450(void);
int nlSetIntrFunction(int a4, int a5, int a6, int a7);
int FUN_0c17ffea(int a4, int a5);
int FUN_0c18ecb4(void);
int FUN_0c191ea4(int a4, int a5, int a6);
int FUN_0c194116(int a4, int a5, int a6);
int FUN_0c1947d0(int a4, int a5, int a6, int a7);
int FUN_0c19db48(int a4, int a5);
int FUN_0c1a1126(int a4, int a5, int a6);
float FUN_0c1a3254(int a4, int a5);
int FUN_0c2af6f8(void);
int kmSetBackGroundPlane(int a4, int a5);
int get_vmstime(int a4, int a5);
int SJMEM_Create(int a4, int a5);
int SJRBF_Create(int a4, int a5, int a6);
void FUN_0c2ebd7a(void);
int FUN_0c2f354a(void);
int FUN_0c2f9614(void);
int FUN_0c182cba(int a4, int a5);
int FUN_0c18ffa4(void);
int FUN_0c1901e4(int a4);
int FUN_0c1940b6(int a4, int a5, int a6);
void FUN_0c1a0bb6(int a4, int a5, int a6, int a7);
int FUN_0c2bd39c(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c2bd480(int a4, int a5, int a6, int a7, int a8, int a9);
int fmMngWriteData(int a4, int a5, int a6);
int FUN_0c2d14d0(void);
int FUN_0c2e62b0(void);
int FUN_0c2f2290(int a4);
int FUN_0c2f242c(int a4);
int FUN_0c2fd17c(int a4);
int FUN_0c18e168(int a4, int a5);
int mult64(int a4, int a5, int a6, int a7);
int FUN_0c2b26c0(int a4, int a5, int a6, int a7, int a8);
int pdVibEnumerateUnit(int a4, int a5, int a6);
int syCfgGetLanguage(int a4, int a5, int a6);
int kdInitSystemEx(int a4, int a5, int a6, int a7);
int ADXSTM_OpenRange(int a4, int a5, int a6);
int FUN_0c2cfc92(int a4, int a5);
int FUN_0c2d1a5e(int a4, int a5, int a6);
int FUN_0c2d328c(int a4, int a5);
int FUN_0c2d70c0(void);
int FUN_0c2e3ee6(void);
int FUN_0c2e8992(void);
int FUN_0c2f98d8(void);
float FUN_0c179d50(int a4, float f4);
float FUN_0c179e20(int a4, float f4);
float nlSinf(float f4);
int FUN_0c17b860(int a4);
int FUN_0c18077a(int a4, int a5, int a6);
int FUN_0c180a04(int a4);
int FUN_0c18422a(void);
int FUN_0c18e4ba(int a4, int a5);
int FUN_0c190244(int a4);
int FUN_0c19a872(int a4, int a5, int a6, int a7);
int adxf_SetCmdHstry(int a4, int a5, int a6, int a7, int a8);
int ADXF_Open(int a4, int a5);
int FUN_0c2bd134(int a4, int a5, int a6, int a7);
int FUN_0c2bd26a(int a4, int a5, int a6, int a7);


int FUN_0c182cba(int a4, int a5)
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
        t3 = (0x198 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x34);
        }
        FUN_0c187a88(a5, t3, 0x78);
    }
    return t0;
}


void FUN_0c1a0bb6(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(*(signed char *)(((a5 + a4) + 0x0))) > (int)0x34) {
        *(unsigned char *)(((a5 + a4) + 0x0)) = 0x30;
        t0 = *(signed char *)((((a5 - 1) + a4) + 0x0));
        *(unsigned char *)((((a5 - 1) + a4) + 0x0)) = (t0 + 0x1);
        if ((unsigned int)((a5 - 1) + a4) > (unsigned int)a4) {
            t1 = (t0 + 0x1);
            t0 = ((a5 - 1) + a4);
            t2 = ((a5 - 1) + a4);
            for (;;) {
                if ((int)(*(signed char *)((t2 + 0x0))) > (int)0x39) {
                    t1 = t0;
                    t1 = (t1 - 1);
                    *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) - 10);
                    *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) + 0x1);
                }
                t2 = (t2 - 1);
                t0 = (t0 - 1);
                if ((unsigned int)t2 <= (unsigned int)a4) {
                    break;
                }
            }
        }
        if ((int)(*(signed char *)(((a4 + 0x1) + 0x0))) > (int)0x39) {
            *(unsigned char *)(((a4 + 0x1) + 0x0)) = ((*(signed char *)(((a4 + 0x1) + 0x0))) - 10);
            *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) + 0x1);
        }
    }
}



/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C_ushort { char p[0x1C]; unsigned short v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_uchar { char p[0x32]; unsigned char v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o38_short { char p[0x38]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_short { char p[0x46]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_short { char p[0x50]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_short { char p[0xE]; short v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int FUN_0c178c70(int, int, int, int, int, int);
int FUN_0c17feb6(int, int, int);
int FUN_0c17ff1e(void);
int FUN_0c1878f0(int);
int FUN_0c187a88(int, int, int);
int FUN_0c187cac(int, int, int, int, int);
int FUN_0c187d24(int, int);
int FUN_0c187d98(int, int, int);
int FUN_0c18dad6(int);
int FUN_0c18e168(int, int);
int FUN_0c18e39c(int, int, int, int, int, int);
int FUN_0c18e688(int);
int FUN_0c18e714(int, int, int);
int FUN_0c18ea14(int);
int FUN_0c191a84(int, int);
int FUN_0c1931c0(void);
int FUN_0c19337c(int);
int FUN_0c193900(int);
int FUN_0c19d250(int, int);
int FUN_0c19d2b4(int, int, int, int);
int FUN_0c19dc10(int, int, int, int, int);
int FUN_0c19dd3a(int, int, int);
int FUN_0c19ddc8(int, int, int, int);
int FUN_0c1a027c(int);
extern int FUN_0c1a2184();
int FUN_0c2c9c80(void);
int FUN_0c2d65ae(int);
extern int FUN_0c2d6f70();
int FUN_0c2d72b8(int);
int FUN_0c2d7302(int);
int FUN_0c2d7806(int);
int FUN_0c2e6310(void);
int FUN_0c2e638e(void);
int FUN_0c2e715e(int);
int FUN_0c2e7200(int);
int FUN_0c2e732c(void);
int FUN_0c2e76c8(int, int);
int FUN_0c2e83ae(void);
int FUN_0c2e89f4(int);
int FUN_0c2e8a12(int);
int FUN_0c2e8afc(int);
int FUN_0c2ec1b0(int, int, int, int, int, int);
int FUN_0c2ef0ee(int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c2f294e(int);
int FUN_0c2f3f1c(void);
int FUN_0c2f7808(int, int, int, int, int, int, int);
int FUN_0c2f7988(void);
int Qreset(void);
extern int _builtin_get_imask(void);
int buCalcCRC(int, int, int, int);
int direntry(int, int);
int get_vmstime(int, int);
int kmFreeTexture(int);
int kmSetSystemConfiguration(int);
int kmSetWaitVsyncCount(int);
int kmiWriteRegister(int, int);
int kmyGetDMAHANDLE(int);
int kmyGetInterruptLevel(void);
int kmyMemCopy(int, int, int);
int kmyQueryFinishDMA(int);
int kmyRequestDMA(int);
int kmySetDMACallback(int, int);
int kmySetTextureDMA(int, int, int, int);
int kmyiGetPALExtRatio(int);
int kmytex_FBAllocEntry(void);
int memset(int, int, int);
int nlLoadDummyTexture(void);
int nlSetWindowSize(float, float, float, float);
int nlSysInitStripContextBG(int);
int nlSysInitStripContextVtx(int);
int nl_texture_slot_free(int, int);
int nlsndG2Read(int);
int nlsndG2Write(int, int);
int nlsndG2WriteN(int, int, int);
int nlsnd_PL_WaitRequest(void);
int res_texture_slot_tick_release(int);
int setCullingThreshold(float);
int set_file_info(int, int, int, int);
int strlen(int);
int strncpy(int, int, int);
int thunk_FUN_0c2c067e(int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_0c2d0a30(void);
int FUN_0c2d562a(int a4, int a5);
int FUN_0c2f2a44(void);
int FUN_0c193478(int a4);
int FUN_0c178f30(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c193228(int a4, int a5, int a6);
int FUN_0c2e60ba(void);
int FUN_0c18083c(int a4);
int kmyInitAllocator(int a4, int a5, int a6, int a7, int a8);
int FUN_0c2d6e1e(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_0c18e24c(int a4, int a5, int a6, int a7);
int FUN_0c2c70c0(int a4, int a5, int a6, int a7);
int kmyUpdatePalette(void);
int buAnalyzeBackupFileImage(int a4, int a5);
int FUN_0c19e0b2(int a4, int a5, int a6, int a7);
int FUN_0c17e110(int a4, int a5, int a6);
int kmyGetDefaultFilterMode(int a4, int a5, int a6, int a7);
int FUN_0c2d6a70(int a4, int a5, int a6, int a7);
int mpdrv_make_deviceinfo(int a4, int a5, int a6);
int FUN_0c2f76c4(void);
int FUN_0c198c42(int a4, int a5, int a6);
int vmsfs_findnext_ex(int a4, int a5, int a6);



int buAnalyzeBackupFileImage(int a4, int a5)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t3 = 0xFFFFFF21;
    if ((((((struct o40_short *)(a5))->v)) != 0) && ((t0 = (((struct o40_short *)(a5))->v), (int)(unsigned short)t0 <= (int)0x3) && ((t1 = (((struct o44_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && (t2 = (((struct o48_int *)(a5))->v), (unsigned int)t2 <= (unsigned int)0xE1000)))) {
        t0 = *(int *)((((unsigned short)((((struct o40_short *)(a5))->v)) << 2) + 0x8C0F4350));
        t1 = *(int *)((((unsigned short)((((struct o44_short *)(a5))->v)) << 2) + 0x8C0F4360));
        t2 = (((struct o48_int *)(a5))->v);
        t4 = 0xFFFFFF21;
        if ((unsigned int)(((t0 + t1) + t2) + 0x80) > (unsigned int)0xE1000) {
        } else {
            t5 = 0x80;
            t6 = 0x10;
            t7 = a4;
            t8 = a5;
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t5 = (*(signed char *)((t8 + 0x0)));
                t8 = (t8 + 0x1);
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t6 = t5;
            t5 = 0x20;
            t7 = (a4 + 0x12);
            t8 = (a5 + 0x10);
            for (;;) {
                if (t5 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t6 = t9;
                t5 = (t5 - 1);
                *(unsigned char *)((t7 + 0x0)) = t6;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t5 = t6;
            t6 = 0x10;
            t7 = (a4 + 0x34);
            t8 = (a5 + 0x30);
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t5 = t9;
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            (((struct o4E_ushort *)(a4))->v) = ((((struct o42_short *)(a5))->v));
            (((struct o4C_ushort *)(a4))->v) = ((((struct o40_short *)(a5))->v));
            (((struct o44_uint *)(a4))->v) = (a5 + 0x60);
            (((struct o48_uint *)(a4))->v) = (a5 + 0x80);
            (((struct o54_ushort *)(a4))->v) = ((((struct o44_short *)(a5))->v));
            if (((((struct o44_short *)(a5))->v)) == 0) {
                (((struct o50_uint *)(a4))->v) = 0x0;
                t5 = ((a5 + 0x80) + t0);
            } else {
                (((struct o50_uint *)(a4))->v) = ((a5 + 0x80) + t0);
                t5 = (((a5 + 0x80) + t0) + t1);
            }
            (((struct o5C_uint *)(a4))->v) = ((((struct o48_int *)(a5))->v));
            if (((((struct o48_int *)(a5))->v)) == 0) {
                (((struct o58_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o58_uint *)(a4))->v) = t5;
            }
            t6 = (((struct o46_short *)(a5))->v);
            (((struct o46_ushort *)(a5))->v) = 0x0;
            t8 = buCalcCRC(a5, (((t0 + t1) + t2) + 0x80), t5, t7);
            (((struct o46_ushort *)(a5))->v) = t6;
            t0 = 0x0;
            if ((unsigned short)t8 != (unsigned short)t6) {
                t0 = 0xFFFFFF20;
            }
            t4 = t0;
        }
        t3 = t4;
    }
    return t3;
}

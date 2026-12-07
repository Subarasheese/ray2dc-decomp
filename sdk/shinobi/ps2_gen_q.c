/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B0_uint { char p[0x10B0]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_int { char p[0x10B8]; int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5A_ushort { char p[0x5A]; unsigned short v; };
struct o60_uchar { char p[0x60]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o61_uchar { char p[0x61]; unsigned char v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o70_short { char p[0x70]; short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oB2_short { char p[0xB2]; short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oFAC_int { char p[0xFAC]; int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ADXT_ExecErrChk(int);
int FUN_0c18139c(int, int, int);
int FUN_0c181444(int);
int FUN_0c1814e4(int);
int FUN_0c181aa8(void);
int FUN_0c187a88(int, int, int);
int FUN_0c18c9fc(int, ...);
int FUN_0c191ff6(int, int, int);
int FUN_0c1921f0(void);
int FUN_0c192a0c(int);
int FUN_0c19d2b4(int, int, int, int);
int FUN_0c19e80a(void);
int FUN_0c19e882(int);
int FUN_0c1a02a6(int);
int FUN_0c1a02aa(int, int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a03b2(int, int);
int FUN_0c2bca16(int);
int FUN_0c2bcb2a(int, int, int);
int FUN_0c2bcbd0(int, int, int, int, int);
int FUN_0c2c44e8(void);
int FUN_0c2c9c80(void);
int FUN_0c2d4768(int, int);
int FUN_0c2d65a2(void);
int FUN_0c2d9fd4(void);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e3cda(int);
int FUN_0c2e55bc(void);
int FUN_0c2e7200(int);
int FUN_0c2e7248(int, int);
int FUN_0c2e732c(void);
int FUN_0c2e76c8(int, int);
int FUN_0c2e91aa(int, int);
int FUN_0c2eaf6c(int);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2eedc6(void);
int FUN_0c2eeef8(void);
int FUN_0c2ef3c8(void);
int FUN_0c2f278c(int, int);
int FUN_0c2f2926(int);
int FUN_0c2f29f6(int);
int FUN_0c2f2a44(void);
int FUN_0c2f2ba8(int);
int FUN_0c2fa4c4(int, int);
int FUN_0c2fa4cc(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int adxt_stat_decend(int, int, int, int);
int adxt_stat_decinfo(int);
int adxt_stat_playing(int);
int adxt_stat_prep(int);
int frame_make(void);
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmQueryFinishLastTextureDMA(void);
int kmiFLWCTRLGetRenderPacket(int, int);
int kmiQueryFinishAllPacket(void);
int kmyCreateRegionArray(int);
int kmyEnableHolizontalScaler(int, int);
int kmyGetDMAHANDLE(int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmyGetInterruptLevel(void);
int kmyMemCopy(int, int, int);
int kmyQueryFinishDMA(int);
int kmyRequestDMA(int);
int kmySetBGPlane(int);
int kmySetDMACallback(int, int);
int kmySetPassDepth(int, int, int, int);
int kmySetTextureDMA(int, int, int, int);
int kmySetVirticalFilterMode(int, int);
int memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int mpdrv_v2p(int);
int mwlSbAlloc(void);
int mwlSbAllocWork(int);
int nlsndG2DmaHandleClose(int);
int nlsndStreamGenerateHdInfo(int);
int strlen(int);
int thunk_FUN_0c2d697a(void);
int thunk_FUN_0c2d6980(void);
int thunk_FUN_0c2d9e70(int, int);
int thunk_FUN_0c2d9e8a(int);
int thunk_FUN_0c2d9e9a(int);
int vmsfb_sleep(void);
int vmsio_ismount(int);
int FUN_0c1927c8(int a4, int a5);
int FUN_0c2d9748(int a4, int a5, int a6, int a7);
int FUN_0c2f258e(int a4, int a5, int a6);
int FUN_0c19e8d2(int a4, int a5, int a6);
int kmBeginScene(int a4, int a5);
int vmsio_block_write(int a4, int a5, int a6);
int FUN_0c2e3afe(int a4, int a5, int a6, int a7);
int vmsio_get_media_info(int a4, int a5, int a6, int a7);
void syIntInit(int a4, int a5);
int FUN_0c2dc2e2(int a4);
int FUN_0c2d30a8(int a4, int a5);
int mpdrv_frame_send(int a4, int a5, int a6, int a7);
int kmyCopyToTextureRom(int a4, int a5, int a6, int a7);
int FUN_0c2faeee(int a4, int a5);
int FUN_0c2c4724(int a4, int a5, int a6, int a7);
int FUN_0c2e3fe4(int a4);
int FUN_0c2fd39a(int a4, int a5, int a6);


int mpdrv_frame_send(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0xFFFFFFFD;
    if (((((struct oFC0_int *)((*(int *)0x8C2F09FC)))->v)) != 1) {
    } else {
        t1 = 0xFFFFFFFF;
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18))) & 0x1) != 0) {
        } else {
            if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
                mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3FC4);
                t2 = 0xFFFFFFFE;
            } else {
                t3 = *(int *)0x8C2F09FC;
                if (((((struct oFB0_int *)(t3))->v)) != ((((struct oFAC_int *)(t3))->v))) {
                    t3 = *(int *)0x8C2F09FC;
                    (((struct oFB0_uint *)(t3))->v) = ((((struct oFAC_int *)(t3))->v));
                    if (((((struct oFAC_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
                        (((struct o10C0_uint *)((*(int *)0x8C2F09FC)))->v) = (((int)((int)((*(int *)0x8C0F3A0C) * 0x3E8) / (int)0x14)) << 16);
                    } else {
                        (((struct o10C0_uint *)((*(int *)0x8C2F09FC)))->v) = 0xC3500000;
                    }
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x14)) = 0x0;
                    t3 = *(int *)0x8C2F09FC;
                    (((struct o80_uint *)(((((struct o10F4_int *)(t3))->v))))->v) = (((((struct o10C0_int *)(t3))->v)) | ((((struct o10D0_int *)(t3))->v)));
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x14)) = 0x1;
                }
                frame_make();
                t3 = *(int *)0x8C2F09FC;
                (((struct o10B0_uint *)(t3))->v) = (*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)));
                t3 = *(int *)0x8C2F09FC;
                *(unsigned int *)(((((((struct o10F4_int *)(t3))->v)) + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)))));
                *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18)) = 0x1;
                (((struct oFD8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
                t3 = *(int *)0x8C2F09FC;
                (((struct o10B8_uint *)(t3))->v) = (((((struct o10B8_int *)(t3))->v)) ^ 0x1);
                t3 = *(int *)0x8C2F09FC;
                (((struct oFCC_uint *)(t3))->v) = (*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)));
                t3 = *(int *)0x8C2F09FC;
                t4 = (((struct o10B4_int *)(t3))->v);
                (((struct o10B4_uint *)(t3))->v) = (t4 ^ 0x1);
                t3 = *(int *)0x8C2F09FC;
                (((struct oFDC_uint *)(t3))->v) = 0x0;
                t5 = 0xFDC;
                t6 = (t4 ^ 0x1);
                t4 = t3;
                t3 = ((*(int *)0x8C2F09FC) + 0x28);
                t7 = 0x0;
                for (;;) {
                    if ((int)t7 >= (int)0x18) {
                        break;
                    }
                    t4 = 0xF90;
                    t5 = (*(int *)0x8C2F09FC);
                    t4 = (t4 + t5);
                    t4 = (t4 + t7);
                    t6 = (*(signed char *)((t4 + 0x0)));
                    t7 = (t7 + 0x1);
                    if (t6 != 0) {
                        t5 = (*(signed char *)((t3 + 0x6)));
                        *(unsigned char *)((t3 + 0x7)) = t5;
                        t5 = 0x0;
                        *(unsigned char *)((t3 + 0x6)) = t5;
                        t4 = (*(int *)((t3 + 0x18)));
                        *(unsigned int *)((t3 + 0x1C)) = t4;
                        *(unsigned int *)((t3 + 0x18)) = t5;
                    }
                    t3 = (t3 + 0x2C);
                }
                (((struct oFC0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
                *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
                t2 = 0x0;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}

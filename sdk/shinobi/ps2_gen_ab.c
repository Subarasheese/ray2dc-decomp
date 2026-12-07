/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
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
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o12_short { char p[0x12]; short v; };
struct o12_ushort { char p[0x12]; unsigned short v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o18_short { char p[0x18]; short v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o1A_short { char p[0x1A]; short v; };
struct o1A_ushort { char p[0x1A]; unsigned short v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_short { char p[0x22]; short v; };
struct o22_uchar { char p[0x22]; unsigned char v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o29_uchar { char p[0x29]; unsigned char v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uchar { char p[0x50]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_uchar { char p[0x60]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uchar { char p[0x64]; unsigned char v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int FUN_0c101148(int, int);
int FUN_0c102556(int, int);
int FUN_0c112718(int, int, int, int);
int FUN_0c1127bc(int, int, int, int, int);
int FUN_0c1826a0(int, int, int, int);
int FUN_0c183628(Stk3);
int FUN_0c187d24(int, int);
int FUN_0c187d98(int, int, int);
int FUN_0c18cb78(void);
int FUN_0c191b0c(int);
int FUN_0c193846(int, int, int);
int FUN_0c198540(int, int, int, int);
int FUN_0c198a62(int, int, int);
int FUN_0c19c6bc(void);
int FUN_0c19d250(int, int);
int FUN_0c19ddc8(int, int, int, int);
int FUN_0c1a2184(int, int);
int FUN_0c2b97fc(void);
int FUN_0c2bd8b4(int, int, int);
int FUN_0c2be63c(int, int, int);
int FUN_0c2c1016(int);
int FUN_0c2cd580(int);
int FUN_0c2cf374(int);
int FUN_0c2d63cc(int);
int FUN_0c2d65ae(int);
int FUN_0c2d6658(void);
int FUN_0c2d6a70(int, int);
int FUN_0c2d6c38(int, int, int, int);
int FUN_0c2d707a(int, int);
int FUN_0c2d7148(void);
int FUN_0c2d72b8(int);
int FUN_0c2d73f6(int);
int FUN_0c2d73fa(int, int);
int FUN_0c2d7612(int);
int FUN_0c2d7806(int);
int FUN_0c2d7df8(int, int);
int FUN_0c2d8464(int);
int FUN_0c2d8590(int, int);
int FUN_0c2d874e(void);
int FUN_0c2db30c(void);
int FUN_0c2db8cc(int, int, int);
int FUN_0c2db8e0(int, int, int);
int FUN_0c2e73b4(int);
int FUN_0c2e83ae(void);
int FUN_0c2ec304(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2f6fb8(void);
int FUN_0c2f7144(int, int, int, int);
int FUN_0c2f734a(void);
int FUN_0c2f76c4(void);
int FUN_0c2f8472(int);
int FUN_0c2f9af8(int, int, int, int, int, int, int, int, int, int, int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int check_cache(int);
int check_caps(int);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int get_fat(int, int, int, int);
int kmyMemCopy(int, int, int);
int memset(int, int, int);
int mpdrv_insertnop(int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_end_ns(void);
int mpdrv_set_getcond_ns(int, int);
int nlCalcPoint(int, int);
int nlCalcPoint44(int, int);
int nlLineCalcColor(int, int);
int nlLineClipNear(int, int);
int nlLineSendHeader(int);
int nlMultiMatrix8(int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlPushMatrix(int);
int set_fat(int, int);
int strlen(int);
int thunk_FUN_0c2c2124(void);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int write_fat(int);
int write_dir_all(int a4, int a5, int a6, int a7);
int FUN_0c18330c(int a4, int a5, int a6, int a7);
int FUN_0c187220(int a4, int a5);
int FUN_0c1936bc(int a4);
float nl_display_strip_spd(int a4, int a5, int a6);
int FUN_0c2e4736(int a4);
int nlSingleLineSub(int a4, int a5, int a6, int a7);
int FUN_0c2b9c74(int a4, int a5, int a6);
int FUN_0c2d487c(int a4, int a5, int a6);
int FUN_0c2d6f70(int a4, int a5, int a6, int a7, int a8, int a9);
int kmGetSystemMetrics(int a4);
int vmsfs_setwork(int a4, int a5, int a6);
int FUN_0c2d835c(int a4);
int FUN_0c2ebc72(void);
int FUN_0c2ec776(int a4);
int FUN_0c2f703c(int a4, int a5, int a6, int a7);
int FUN_0c2d71b2(void);
int FUN_0c198790(int a4, int a5, int a6, int a7);
int fmMngInit(int a4, int a5, int a6);
int FUN_0c2f74a4(int a4, int a5, int a6, int a7);
void FUN_0c2cd920(int a4, int a5, int a6, int a7);
int FUN_0c193a72(void);
int FUN_0c19c1c8(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int frame_make(void);
int mpdrv_make_devicedata(int a4, int a5);
int FUN_0c19e2a2(int a4, int a5, int a6);
int FUN_0c2be46c(int a4, int a5, int a6);
int FUN_0c2bdfe2(int a4, int a5, int a6);
int FUN_0c2f7d9c(int a4);


int vmsfs_setwork(int a4, int a5, int a6)
{

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    if (((*(int *)(((*(int *)0x8C2F2E38) + 0x8))) == 0)) goto L_C2BE320;
    if ((v0_2 == 0)) goto L_C2BE320;
    v0_5 = *(int *)((((v0_1 * 0x148) + 0x8C2F2E3C) + 0x4));
    v0_6 = (v0_5);
    v0_7 = (0x8C0F44D8);
    v0_0 = (((v0_1 * 0x148) + 0x8C2F2E3C));
    v0_4 = (0x8C0F44C8);
    if ((v0_5 == 0)) goto L_C2BE2F8;
    if ((v0_6 == 1)) goto L_C2BE2FE;
    if ((v0_6 == 2)) goto L_C2BE304;
    if ((v0_6 == 3)) goto L_C2BE30A;
    L_C2BE320:;
    v0_6 = (0xFFFFFF00);
    L_C2BE3B4:;
    return v0_6;
    L_C2BE30A:;
    v0_5 = ((*(int *)((v0_7 + 0xC))));
    v0_4 = ((*(int *)((v0_4 + 0xC))));
    L_C2BE30E:;
    if (((int)(((((v0_4 + v0_5) + 0x1) << 8) << 1) + 0x20) <= (int)v0_3)) goto L_C2BE326;
    goto L_C2BE320;
    L_C2BE326:;
    *(unsigned char *)((v0_0 + 0x2)) = 0x1;
    *(unsigned short *)((v0_0 + 0x0)) = v0_1;
    *(unsigned int *)((v0_0 + 0x1C)) = ((v0_1 * 0x4C) + 0x8C2F789C);
    *(unsigned char *)((v0_0 + 0xA)) = 0x0;
    *(unsigned char *)((v0_0 + 0xB)) = 0x0;
    *(unsigned char *)((v0_0 + 0xC)) = 0x0;
    *(unsigned int *)((v0_0 + 0x2C)) = v0_2;
    *(unsigned int *)((v0_0 + 0x20)) = (v0_2 + 0x20);
    *(unsigned int *)((v0_0 + 0x24)) = (0x220 + v0_2);
    *(unsigned int *)((v0_0 + 0x28)) = (((((v0_4 + 0x1) << 8) << 1) + v0_2) + 0x20);
    *(unsigned short *)((v0_0 + 0xE)) = 0x1;
    *(unsigned short *)((v0_0 + 0x10)) = v0_4;
    *(unsigned short *)((v0_0 + 0x12)) = v0_5;
    *(unsigned short *)((v0_0 + 0x14)) = 0x20;
    memset((v0_0 + 0x38), 0x0, 0x10);
    memset((v0_0 + 0x48), 0x0, 0x100);
    memset((*(int *)((v0_0 + 0x2C))), 0x47, 0x20);
    memset((*(int *)((v0_0 + 0x20))), 0x53, 0x20);
    memset((*(int *)((v0_0 + 0x24))), 0x46, 0x20);
    memset((*(int *)((v0_0 + 0x28))), 0x44, 0x20);
    v0_1 = *(int *)((v0_0 + 0x1C));
    *(unsigned int *)((v0_1 + 0x30)) = (*(int *)((v0_1 + 0x1C)));
    *(unsigned char *)((v0_0 + 0x8)) = 0x1;
    *(unsigned char *)((v0_0 + 0x9)) = 0x1;
    v0_6 = (0x0);
    goto L_C2BE3B4;
    L_C2BE304:;
    v0_5 = ((*(int *)((v0_7 + 0x8))));
    v0_4 = ((*(int *)((v0_4 + 0x8))));
    goto L_C2BE30E;
    L_C2BE2FE:;
    v0_5 = ((*(int *)((v0_7 + 0x4))));
    v0_4 = ((*(int *)((v0_4 + 0x4))));
    goto L_C2BE30E;
    L_C2BE2F8:;
    v0_5 = ((*(int *)((v0_7 + 0x0))));
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    goto L_C2BE30E;
}


int frame_make(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t2 = *(int *)0x8C2F09FC;
    t3 = (((struct o10E4_int *)(t2))->v);
    t4 = 0x10E4;
    if ((int)t3 > 0) {
        t4 = (mpdrv_insertnop(((((struct o10E4_int *)(t2))->v))));
    } else {
        t5 = t3;
    }
    t3 = t4;
    t4 = t5;
    t5 = (0x44C + t2);
    t6 = (t2 + 0x28);
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)0x18) {
            break;
        }
        t4 = 0xF90;
        t3 = (*(int *)0x8C2F09FC);
        t4 = (t4 + t3);
        t4 = (t4 + t2);
        t7 = (*(signed char *)((t4 + 0x0)));
        if ((t7 != 0) && (t0 = *(signed char *)((t6 + 0x6)), t3 = t0, t3 == 0)) {
            t3 = (*(signed char *)((t6 + 0x4)));
            t3 = (unsigned char)t3;
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        if (t3 != 4) {
                            if (t3 != 9) {
                                t8 = t1;
                                t9 = t7;
                                t10 = t4;
                            } else {
                                t11 = *(int *)((t5 + 0x0));
                                t7 = t11;
                                t12 = t11;
                                if ((t7 & 0x1) != 0) {
                                    t12 = 0x1;
                                }
                                t7 = 0x8C0E5816;
                                t3 = (mpdrv_set_getcond_ns(t2, t12));
                            }
                            t11 = t8;
                            t8 = t9;
                            t9 = t10;
                        } else {
                            t7 = 0x8C0E58BC;
                            t3 = (mpdrv_set_dkill_ns(t2));
                        }
                        t10 = t11;
                        t11 = t8;
                        t8 = t9;
                    } else {
                        t7 = 0x8C0E5900;
                        t3 = (mpdrv_set_dreset_ns(t2));
                    }
                    t9 = t10;
                    t10 = t11;
                    t11 = t8;
                } else {
                    t7 = 0x8C0E5944;
                    t3 = (mpdrv_set_allstatreq_ns(t2));
                }
                t8 = t9;
                t9 = t10;
                t10 = t11;
            } else {
                t3 = (mpdrv_set_dreq_ns(t2));
            }
            t11 = t8;
            t8 = t9;
            t9 = t10;
        } else {
            t11 = t1;
            t8 = t7;
            t9 = t4;
        }
        t1 = t11;
        t5 = (t5 + 0x78);
        t7 = t8;
        t4 = t9;
        t6 = (t6 + 0x2C);
        t2 = (t2 + 0x1);
    }
    mpdrv_set_end_ns();
    return 0x0;
}

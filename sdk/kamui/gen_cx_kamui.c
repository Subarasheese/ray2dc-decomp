/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_8c09c344(void);
int FUN_8c0d3818(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e3dcc(void);
int FUN_8c0e4044(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int check_cache(int);
int check_caps(int);
int gdFsCheckMedia(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsGetDirInfoG(int, int);
int gdFsGetLE4(int);
int gdFsLockDir(int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, int, int, int, int);
int gdFsWaitCompleteReq(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int syChainAddHandler(int, int, int, int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int vmsfs_c_progress(int);
int vmsio_block_read(int, int, int);
int vmsio_block_write(int, int, int);
int vmsio_get_media_info(int, int);
int gdFsInitSub(int a4, int a5, int a6, int a7);
int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0cdb86(int a4, int a5);
int FUN_0c2be46c(int a4);
int mpdrv_init(int a4, int a5, int a6);
int kmyInitializeJAMMA31KHz(int a4, int a5, int a6, int a7);
int vmsfs_write_retry(int a4, int a5, int a6);
int vmsfs_read_retry(int a4, int a5, int a6);
int vmsfs_mediainfo_retry(int a4, int a5);
void syMalloc_default_free(int a4, int a5, int a6);
int FUN_8c0e6c00(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int _sub(int a4, int a5, int a6, int a7);
int kmiVRightArray(int a4);
int kmiHolizontalStripBufferArray(int a4);
void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7);
void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7);


int kmyInitializeJAMMA31KHz(int a4, int a5, int a6, int a7)
{
    int stk[63];
    register int t6;

    (((struct o0_uint *)0x8C2EF0C8)->v) = a4;
    FUN_8c0d3818(a4);
    *(unsigned int *)(((int)stk + 8)) = 0x353;
    *(unsigned int *)(((int)stk + 20)) = 0x211;
    *(unsigned int *)(((int)stk + 0)) = 0x88;
    *(unsigned int *)(((int)stk + 4)) = 0x343;
    *(unsigned int *)(((int)stk + 12)) = 0x24;
    *(unsigned int *)(((int)stk + 16)) = 0x208;
    *(unsigned int *)(((int)stk + 24)) = 0x51;
    *(unsigned int *)(((int)stk + 28)) = 0x3;
    *(unsigned int *)(((int)stk + 32)) = 0x319;
    *(unsigned int *)(((int)stk + 36)) = 0xF;
    *(unsigned int *)(((int)stk + 116)) = 0x208;
    *(unsigned int *)(((int)stk + 120)) = 0x15;
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 64)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = 0x0;
    *(unsigned int *)(((int)stk + 112)) = 0x16;
    if ((a4 & 0x10) != 0) {
        *(unsigned int *)(((int)stk + 108)) = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 108)) = 0x1;
    }
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    *(unsigned int *)(((int)stk + 72)) = 0x1;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(unsigned int *)(((int)stk + 80)) = 0x0;
    *(unsigned int *)(((int)stk + 84)) = 0x0;
    *(unsigned int *)(((int)stk + 88)) = 0x0;
    *(unsigned int *)(((int)stk + 92)) = 0x0;
    *(unsigned int *)(((int)stk + 104)) = 0x0;
    *(unsigned int *)(((int)stk + 96)) = 0x0;
    *(unsigned int *)(((int)stk + 100)) = 0x1E0;
    *(unsigned int *)(((int)stk + 248)) = 0x90;
    *(unsigned int *)(((int)stk + 240)) = 0x23;
    *(unsigned int *)(((int)stk + 244)) = 0x23;
    *(unsigned int *)(((int)stk + 248)) = 0xA5;
    *(unsigned int *)(((int)stk + 240)) = 0x24;
    *(unsigned int *)(((int)stk + 244)) = 0x24;
    (((struct o8_uint *)0x8C2EF174)->v) = 0x1E0;
    (((struct o0_uint *)0x8C2EF174)->v) = ((*(int *)(((int)stk + 12))) + ((((struct o8_int *)0x8C2EF174)->v)));
    (((struct o4_uint *)0x8C2EF174)->v) = (*(int *)(((int)stk + 12)));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o8_int *)0x8C2EF0C8)->v))))(((int)stk + 0), 0x24, 0x1E0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x0;
}


int sdSetHostCmd(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t20;
    register int t5;
    register int t6;
    register int t8;
    register int t11;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0F4334;
    t20 = 0xD000001;
    if (t1 == 0) {
    } else {
        t5 = *(int *)(((t1 + 0x158) + 0x10));
        t20 = 0xA000001;
        if ((*(int *)(((t1 + 0x158) + 0x14))) == 0x100) {
        } else {
            t6 = *(int *)(((t1 + 0x158) + 0x18));
            *(unsigned int *)(((t1 + 0x158) + 0x18)) = (t6 + 0x1);
            t8 = *(int *)(((t1 + 0x158) + 0xC));
            if ((*(int *)(((t1 + 0x158) + 0x18))) == t5) {
                *(unsigned int *)(((t1 + 0x158) + 0x18)) = 0x0;
            }
            *(unsigned int *)((((t6 * 0x1C) + t8) + 0x14)) = 0x1;
            t11 = (t6 * 0x1C) + t8;
            *(unsigned int *)(t11 + 0x0) = *(unsigned int *)(a4 + 0x0);
            *(unsigned int *)(t11 + 0x4) = *(unsigned int *)(a4 + 0x4);
            *(unsigned int *)(t11 + 0x8) = *(unsigned int *)(a4 + 0x8);
            *(unsigned int *)(t11 + 0xC) = *(unsigned int *)(a4 + 0xC);
            *(unsigned int *)(t11 + 0x10) = *(unsigned int *)(a4 + 0x10);
            *(unsigned int *)(((t1 + 0x158) + 0x14)) = ((*(int *)(((t1 + 0x158) + 0x14))) + 0x1);
            t20 = 0x0;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t20 != 0) {
        FUN_8c0d6fc8(0x8C0D6DC8, t20);
    }
    return t20;
}


int kmiVRightArray(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a4 + 0x4)) = (((*(int *)((a4 + 0xC))) - ((int)((unsigned int)(*(int *)((a4 + 0x0))) / (unsigned int)(*(int *)((a4 + 0x10)))))) - 1);
    t0 = (int)((unsigned int)(*(int *)((a4 + 0x0))) % (unsigned int)(*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0x8)) = t0;
    if ((unsigned int)t0 <= (unsigned int)((((struct oC_int *)0x8C2ED84C)->v))) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C2ED84C)->v))) {
            if ((unsigned int)(*(int *)((a4 + 0x4))) <= (unsigned int)((((struct o8_int *)0x8C2ED84C)->v))) {
                if ((unsigned int)(*(int *)((a4 + 0x4))) < (unsigned int)((((struct o0_int *)0x8C2ED84C)->v))) {
                    *(unsigned int *)((a4 + 0x14)) = 0x1;
                }
                t0 = 0x944;
            } else {
                *(unsigned int *)((a4 + 0x14)) = 0x1;
                t0 = 0x94C;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a4 + 0x14)) = 0x1;
            t1 = 0x948;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a4 + 0x14)) = 0x1;
        t0 = 0x950;
    }
    return t0;
}

int kmiHolizontalStripBufferArray(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a4 + 0x4)) = ((int)((unsigned int)(*(int *)((a4 + 0x0))) % (unsigned int)(*(int *)((a4 + 0xC)))));
    t0 = (int)((unsigned int)(*(int *)((a4 + 0x0))) / (unsigned int)(*(int *)((a4 + 0xC))));
    *(unsigned int *)((a4 + 0x8)) = t0;
    if ((unsigned int)t0 <= (unsigned int)((((struct oC_int *)0x8C2ED84C)->v))) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C2ED84C)->v))) {
            if ((unsigned int)(*(int *)((a4 + 0x4))) <= (unsigned int)((((struct o8_int *)0x8C2ED84C)->v))) {
                if ((unsigned int)(*(int *)((a4 + 0x4))) < (unsigned int)((((struct o0_int *)0x8C2ED84C)->v))) {
                    *(unsigned int *)((a4 + 0x14)) = 0x1;
                }
                t0 = 0x944;
            } else {
                *(unsigned int *)((a4 + 0x14)) = 0x1;
                t0 = 0x94C;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a4 + 0x14)) = 0x1;
            t1 = 0x948;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a4 + 0x14)) = 0x1;
        t0 = 0x950;
    }
    return t0;
}



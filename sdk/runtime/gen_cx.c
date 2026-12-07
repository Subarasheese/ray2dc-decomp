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


int _sub(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t16;
    register int t17;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = ((a7 - 1) + a5);
    t2 = *(int *)(((int)stk + 4));
    t16 = 0x1;
    t17 = 0x0;
    if ((unsigned int)t2 >= (unsigned int)a5) {
        t1 = (((a7 - 1) + a5) + 0x1);
        t3 = ((a7 - 1) + a6);
        t4 = 0x1;
        t5 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t3 + 0x0));
            t7 = *(signed char *)((t2 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (((unsigned char)t7 - (unsigned char)t6) - t5);
            if ((int)(((unsigned char)t7 - (unsigned char)t6) - t5) < 0) {
                t8 = (((unsigned char)t7 - (unsigned char)t6) - t5);
                t5 = 0x100;
                t5 = (t5 + t8);
                *(unsigned int *)(((int)stk + 0)) = t5;
                t5 = 0x1;
            } else {
                t5 = 0x0;
            }
            if ((*(int *)(((int)stk + 0))) != 0) {
                t4 = 0x0;
            }
            t2 = (t2 - 1);
            *(unsigned char *)(((t1 - 0x1) + 0x0)) = (*(int *)(((int)stk + 0)));
            t1 = (t1 - 0x1);
            t3 = (t3 - 1);
            if ((unsigned int)t2 < (unsigned int)a5) {
                break;
            }
        }
        t16 = t4;
        t17 = t5;
    }
    t24 = 0xFFFFFFFF;
    if ((t17 != 1) || (a4 != 0)) {
        t24 = 0x1;
        if (t16 == 1) {
            t24 = 0x0;
        }
    }
    return t24;
}



/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buFbrSleepFiber(int, int, int, int, float, float, float, float, float, float, float, float);
int gdFsInitOvl(void);
int gdFsLoadDirG(int, int);
int gdFsOpenG(int, int);
int kdGetDriverMode(int, int, int, int);
int kdGetGunPosition(int, int);
int kdSendFrame(void);
int memmove(int, int, int);
int mpdrv_get_device(int);
int mpdrv_get_portstatus(int);
int mpdrv_get_version(int, int);
int mpdrv_hreset(int);
int mpdrv_stat(int, int);
int pdVibIsReady(int);
int syChainDeleteHandler(int);
int syChainInit(void);
int syG2SysInit(void);
int vmsfs_read_retry(int, int, int);
int vmsfs_write_retry(int, int, int);
int gdFsGetFileSize(int a4, int a5);
int gdFsGetFileSctSize(int a4, int a5);
int gdFsGetFileFad(int a4, int a5);
int vmsfs_c_settime(int a4, int a5);
int direntry_dirty(int a4, int a5);
void ovLockCs(int a4);
int gdFsOpenFast(void);
int gdFsGetToc(void);
int gdFsReqDrvStat(void);
void gdFsMemcpy(int a4, int a5, int a6);
int gdFsGetStat(int a4);
int read_sys(int a4);
int write_sys(int a4);
void ovUnlockCs(int a4);
int gdFsReinit(void);
int gdFsCreateHn(void);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int gdFsGetDirInfo(void);
int gdFsGetWorkHn(void);
int gdFsGetSysHn(int);
void gdFsExecServer(void);
void gdFsEntryErrFuncAll(void);
int gdFsTell(int a4);
int gdFsGetNumRd(int a4);
int mpdrv_memset_l(int a4, int a5, int a6);
int syRtcDbgSetLogAddr(int a4, int a5);
int mpdrv_set_end_ns(void);
int syCblCheckCable(void);
int mpdrv_get_deviceinfo(int a4);
int syHwInit2(void);
int vmsfs_c_getstate(int a4);
void vmsfs_c_setfunc(int a4, int a5);
int mpdrv_recognize(int a4);
int mpdrv_get_timeout(void);
int mpdrv_ischanged(int a4);
int mpdrv_optimize(int a4);
int pdGetOptimize(int a4, int a5, int a6, int a7);
int pdGunGetFlashColor(int a4, int a5, int a6, int a7);
int syRtcFinish(void);
int kdGetDeviceInfo(int a4);
int kdGetPortStatus(int a4);
int mpdrv_swapmode(int a4);
int pdGetPeripheral(int a4);
int gdFsCreateDirhn(int a4, int a5);
int kdVbInHandler(void);
int syCblCheckCableType(void);
int mpdrv_timeout(int a4);
void ovInit(int a4, int a5);
int pdGetPeripheralError(int a4);
void pdSetThreshold(int a4, int a5);
int mpdrv_get_swapmode(void);
int mpdrv_get_nopcount(void);
int mpdrv_get_speed(void);
int mpdrv_debugmode(int a4);
int mpdrv_get_dreqcount(void);
int mpdrv_get_optimize(void);
int mpdrv_rootplay(int a4);
int mpdrv_get_rootplay(void);
int mpdrv_autoflash(int a4);
int mpdrv_get_autoflash(void);
int gdFsGetGlobalErrG(void);
int gdFsGetWorkHnG(void);
int gdFsGetSysHnG(void);
int kdDmaEndHandler1(void);
void kdSetGunTrigger(int a4);
int gdFsInit(void);
int pdGetMode(int a4, int a5, int a6, int a7);
int pdGunCheck(int a4, int a5, int a6, int a7);
int pdGunGetPosition(int a4, int a5);
void syRtcSetServerMode(int a4);
int syRtcGetStat(void);
int pdVibMxIsReady(int a4);
int kdGetStatus(int a4, int a5);
int kdGetVersion(int a4, int a5);
int kdIsChanged(int a4);
int kdGetSystemInfo(void);
int kdRecognizeChanged(int a4);
int kdGetGunLatchedPort(void);
int mpdrv_v2p(int a4);
void ovFinish(void);
int gdFsOpenFastG(int a4, int a5);
int gdFsLoadDirFastG(int a4, int a5);
int vmsfs_stat(void);
int check_isopen(void);
int mpdrv_set_hreset_ns(int a4);
int mpdrv_p2v(int a4);
void vmsio_exit(void);
int buFbrSleepVFiber(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int direntry_dirty(int a4, int a5)
{
    *(unsigned char *)(((((int)a5 >> 4) + (((a4 * 0x148) + 0x8C2F2E3C) + 0x48)) + 0x0)) = 0x1;
    return (((a4 * 0x148) + 0x8C2F2E3C) + 0x48);
}


void ovLockCs(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}



void gdFsMemcpy(int a4, int a5, int a6)
{
    int t0;
    int t1;
    int t2;
    int t3;

    if ((int)a6 > 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t1 = (t1 - 1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t1 <= 0) {
                break;
            }
        }
    }
}


int gdFsGetStat(int handleAddress)
{
    if (handleAddress != 0) {
        if ((*(short *)((handleAddress + 0x4C))) == 0) {
            return 0xFFFFFFF6;
        }
        return (*(short *)((handleAddress + 0x50)));
    }
    return 0xFFFFFFF6;
}


void ovUnlockCs(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}


int gdFsGetNumRd(int handleAddress)
{
    if (handleAddress != 0) {
        if ((*(short *)((handleAddress + 0x4C))) == 0) {
            return 0x0;
        }
        return (*(int *)((handleAddress + 0x18)));
    }
    return 0x0;
}


int syCblCheckCable(void)
{
    int t0;

    t0 = syCblCheckCableType();
    return (0x3 & ((unsigned int)t0 >> 8));
}


int syHwInit2(void)
{
    syChainInit();
    return syG2SysInit();
}


int vmsfs_c_getstate(int a4)
{
    return (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C2F0A24) + 0x4)));
}


void vmsfs_c_setfunc(int a4, int a5)
{
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C2F0A24) + 0x8)) = a5;
}


int mpdrv_get_timeout(void)
{
    return (unsigned short)(short)((unsigned int)(*(int *)((0x10C0 + (*(int *)0x8C47317C)))) >> 16);
}


int syRtcFinish(void)
{
    *(unsigned int *)0x8C2EC8E0 = 0x0;
    return syChainDeleteHandler((*(int *)0x8C2EC8E8));
}


int pdGetPeripheral(int a4)
{
    return ((a4 * 0x34) + 0x8C2EB020);
}


int gdFsCreateDirhn(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    return a4;
}


int syCblCheckCableType(void)
{
    return ((unsigned short)(*(short *)0xFF800030) & 0x300);
}


void kdSetGunTrigger(int a4)
{
    *(unsigned int *)0x8C2EED14 = (a4 + 0x1);
}


int mpdrv_v2p(int a4)
{
    return (0xFFFFFFF & a4);
}


int buFbrSleepVFiber(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return buFbrSleepFiber(0x1, a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
}

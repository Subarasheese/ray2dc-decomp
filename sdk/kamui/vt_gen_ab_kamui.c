/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int ADXB_DecodeHeader(int, int, int);
int ADXB_GetFormat(int);
int SJ_SplitChunk(int, int, int, int);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _mvsto2b(int, int);
int check_file_correct(int, int);
int kmiFLWCTRLCheckFinishPacket(int);
int kmiFLWCTRLFindTopQueue(void);
int kmiFLWCTRLStartDMAEntry(int);
int kmiFLWCTRLStartDisplayEntry(int);
int kmiFLWCTRLStartRenderEntry(int);
int kmiGuaranteeFFModeProcessOver(int, int);
int kmiReadRegister(int);
int memmove(int, int, int);
int memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int mwRnaGetTransSw(int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaStartCopy(int, int, int, int, int);
int mwlRnaWaitTransEnd(int, int, int, int);
int nlArcTan(float);
int nlCalcPoint(int, int);
extern int nlLineCalcFogA();
int nlLineCalcFogB(int, int, int, float);
int nlLineCalcFogC(int, int, int, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAZ(int);
int nlSprPut(int, int, int, int);
int nlTranslate(float, float, float);
int ovLockCs_8c200114(int);
int ovUnlockCs_8c20012c(int);
int setjmp(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_save_exec_file_verify(int, int, int, int, int, int);
int vmsfs_write_retry(int, int, int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsfs_save_exec_file(int a4, int a5, int a6, int a7, int a8, int a9);
int entryAssignSlotIds(void);
int kmGetCurrentScanline(int a4);
int nlLineCalcColor(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int adxsjd_decode_prep(int a4);
int mwRnaSetTransSw(int a4, int a5, int a6, int a7);
int kmiFLWCTRLRotateReadyQueue(int a4);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int motionChange(int a4, int a5, int a6, int a7, int a8, float f4, float f5);
int sprRecPutRotated(int a4, int a5, int a6, int a7);
int mwlRnaInsrtSlntDat(int a4);
int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8);
int _mult(int a4, int a5, int a6);
int nlArcTan2(float f4, float f5);




int kmGetCurrentScanline(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    float u10;
    float u15;
    int t20;
    int t21;
    int t26;
    int t29;
    int t23;
    int t25;
    int t5;
    int t18;
    float u19;
    int t13;

    t0 = kmiReadRegister(0x10C);
    t1 = *(int *)0x8C2EF144;
    t2 = *(int *)0x8C2EF154;
    t3 = *(int *)0x8C2EF13C;
    if ((((*(int *)0x8C2EF0C8) & 0x1) != 1) && ((t5 = *(int *)0x8C2EF0C8, (t5 & 44) != 0) && (0x1 != 0))) {
        u10 = 0.5f;
        if (((*(int *)0x8C2EF0C8) & 32) != 0) {
            u10 = 1.0f;
        }
        t18 = ((t2 + t1) + (t2 + t1));
        u19 = u10;
    } else {
        u15 = 1.0f;
        if (((((((*(int *)0x8C2EF0C8) == 0)) ? 1 : 0) & 32) != 0) && ((t13 = *(int *)0x8C2EF0C8, (t13 & 0x1) == 1) && (0x1 != 0))) {
            u15 = 0.5f;
        }
        t18 = (t2 + t1);
        u19 = u15;
    }
    t20 = *(int *)0x8C2EF110;
    t21 = *(int *)0x8C2EF0C8;
    t26 = (t21 & 0x1);
    t29 = (0x3FF & t0);
    if ((t21 & 0x1) != 1) {
        t23 = *(int *)0x8C2EF0C8;
        t25 = (0x3FF & t0);
        if (((t23 & 44) != 0) && ((0x1 != 0) && ((t0 & 0x40000) != 0))) {
            t25 = ((0x3FF & t0) + 0x1);
        }
        t26 = t23;
        t29 = t25;
    }
    if ((int)(int)((float)(t29 - t18) * u19) <= (int)t3) {
        *(unsigned int *)((a4 + 0x0)) = (int)((float)(t29 - t18) * u19);
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((int)((float)(t29 - t18) * u19) - ((unsigned int)t20 >> 16));
    }
    return t26;
}

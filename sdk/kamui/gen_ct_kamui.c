/* Straight-line functions with calls and guards (batch gen_ct): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(int);
int FUN_0c2b176e(void);
int FUN_8c011010(void);
int POS_fn_vSetTranslationVector(int, int);
int SND_fn_vKillObjectSound2(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e94(void);
int FUN_8c02fda8(int, int, int);
int FUN_8c02fde0(int, int, int);
int FUN_8c02fe52(int, int, int);
int FUN_8c035e60(int, int, int);
int FUN_8c036f00(int, int, float, float, float);
int fn_lAToI(int);
int FUN_8c04ce12(int);
int FUN_8c04cfa4(int, int);
int FUN_8c04d5fc(int, int, int);
int fn_vInitOneObject(int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int FUN_8c055bea(int);
int fn_vSetHitPointsMaxToInitValue(int);
int FUN_8c05cdf8(void);
int FUN_8c05e6ea(int, int);
int FUN_8c05e964(int, int);
int SND_fn_rMulRealRealSnd(void);
int SND_fn_vDisplayError(void);
int HIE_fn_SO_vSetSuperimposedFlag(int);
int FUN_8c064e90(int);
int FUN_8c066280(int, int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c07a060(int, float);
int FUN_8c07a100(int);
int FUN_8c0830a0(int);
int FUN_8c099d66(int, int, int, int, int, int, int, int);
int FUN_8c09c344(void);
int FUN_8c09cfe0(int);
int FUN_8c09d1c0(int, int);
int FUN_8c0d6fc8(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int check_cache(int);
int fmMngWrite(int, int);
int kmiFLWCTRLCheckTimeOut(void);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyAllocateFrameBuffer(int, int, int);
int kmyGetFrameBufferHandle(int);
int kmyGetFrameBufferSize(int);
int kmyReleaseFrameBufferHandle(int);
int kmyRequestCallback(int);
int sdSndSetSpace(int, int);
int setjmp(int);
int vmsfs_c_progress(int);
int vmsio_block_read(int, int, int);
int vmsio_block_write(int, int, int);
int vmsio_get_media_info(int, int);
void FUN_8c0810e0(void);
int kmiAllocateFB(int a4);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int FUN_8c049e60(int a4, int a5, int a6);
int FUN_8c0d45a6(int a4, int a5);
int fn_p_stFixePositionFade(int a4, int a5, int a6, int a7);
int TFMT_lProcessFormater(int a4, int a5, int a6, int a7);
int FUN_8c011392(int a4, int a5);
int FUN_8c047120(int a4);
int FUN_8c052260(int a4);
int fn_p_stCode4MagicPointsProcedures(int a4, int a5, int a6, int a7);
int FUN_8c098ac8(int a4);
int kmiFLWCTRLCheckFinishPacket(int a4, int a5, int a6, int a7);
int FUN_8c04d960(int a4);
int vmsfs_write_retry(int a4, int a5, int a6);
int vmsfs_read_retry(int a4, int a5, int a6);
int SND_pc_fn_stAddAxisCombinationToBase(Stk16 s);
int FUN_8c07a660(float f4);
int vmsfs_mediainfo_retry(int a4, int a5);
int FUN_8c04d6a4(void);
int fn_vSetLevelName(int a4);
int FUN_8c0e6c00(int a4);
void FUN_8c099906(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int FUN_0c18294e(int a4);
int fn_p_stHitPointsMaxProcedure(int a4, int a5, int a6, int a7);


int kmiAllocateFB(int a4)
{
    int stk[2];
    register int t1;
    int t27;

    t1 = kmyGetFrameBufferSize((*(int *)0x8C2ECF20));
    kmyAllocateFrameBuffer(t1, ((int)stk + 0), (((int)stk + 0) + 0x4));
    kmyReleaseFrameBufferHandle(((((struct o0_int *)0x8C2ED6E8)->v)));
    kmyReleaseFrameBufferHandle(((((struct o4_int *)0x8C2ED6E8)->v)));
    (((struct o0_uint *)0x8C2ED6E8)->v) = (kmyGetFrameBufferHandle((*(int *)(((int)stk + 0)))));
    (((struct o4_uint *)0x8C2ED6E8)->v) = (kmyGetFrameBufferHandle((*(int *)(((int)stk + 4)))));
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x0))) + 0x1C)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x0))) + 0x14)) = t1;
    if ((unsigned int)(*(int *)((a4 + 0xC))) > (unsigned int)0x1) {
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x4))) + 0x1C)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x4))) + 0x14)) = t1;
    }
    if ((((*(int *)((a4 + 0x4))) & 0x2) == 0) && (t27 = *(int *)((a4 + 0xC)), (unsigned int)t27 > (unsigned int)0x2)) {
        kmyAllocateFrameBuffer(t1, ((int)stk + 0), (((int)stk + 0) + 0x4));
        kmyReleaseFrameBufferHandle(((((struct o8_int *)0x8C2ED6E8)->v)));
        kmyReleaseFrameBufferHandle(((((struct oC_int *)0x8C2ED6E8)->v)));
        (((struct o8_uint *)0x8C2ED6E8)->v) = (kmyGetFrameBufferHandle((*(int *)(((int)stk + 0)))));
        (((struct oC_uint *)0x8C2ED6E8)->v) = (kmyGetFrameBufferHandle((*(int *)(((int)stk + 4)))));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x8))) + 0x1C)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x8))) + 0x14)) = t1;
        if ((unsigned int)(*(int *)((a4 + 0xC))) > (unsigned int)0x3) {
            *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) + 0x1C)) = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) + 0x14)) = t1;
        }
    }
    return 0x0;
}


int FUN_8c0d45a6(int a4, int a5)
{
    register int t5;

    if (((((struct o0_int *)0x8C2EE704)->v)) != 0) {
        (((struct oC_uint *)0x8C2EE704)->v) = (((((struct oC_int *)0x8C2EE704)->v)) - 1);
        if ((int)((((struct oC_int *)0x8C2EE704)->v)) < 0) {
            *(unsigned int *)((((((struct o8_int *)0x8C2EE704)->v)) + 0x14)) = 0x8;
            t5 = *(int *)((((((struct o8_int *)0x8C2EE704)->v)) + 0x24));
            if ((unsigned int)t5 < (unsigned int)((((struct o38_int *)0x8C2ED848)->v))) {
                if (((((struct o18_int *)0x8C2ED88C)->v)) != 0) {
                    (((struct oC_uint *)0x8C2ED88C)->v) = (((((struct oC_int *)0x8C2ED88C)->v)) | ((int)0x1 << (int)t5));
                } else {
                    (((struct o0_uint *)0x8C2ED88C)->v) = (((((struct o0_int *)0x8C2ED88C)->v)) & (~((int)0x1 << (int)t5)));
                }
            }
            *(unsigned int *)((((((struct o8_int *)0x8C2EE704)->v)) + 0x24)) = 0xFFFFFFFF;
            (((struct o0_uint *)0x8C2EE704)->v) = 0x0;
        }
    }
    kmiFLWCTRLCheckTimeOut();
    kmiFLWCTRLRotateReadyQueue(0x1);
    kmyRequestCallback(0x1);
    (((struct o0_uint *)0x8C2ED848)->v) = (((((struct o0_int *)0x8C2ED848)->v)) + 0x1);
    return 0x0;
}


int kmiFLWCTRLCheckFinishPacket(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    int t5;

    if ((*(int *)((a4 + 0x14))) == (*(int *)((a4 + 0x18)))) {
        if (((*(int *)((a4 + 0x1C))) != -1) && (t1 = *(int *)((a4 + 0x1C)), t0 = (((struct o0_int *)0x8C2ED878)->v), (unsigned int)t1 < (unsigned int)t0)) {
            if (((((struct o24_int *)0x8C2ED878)->v)) != 0) {
                (((struct o18_uint *)0x8C2ED878)->v) = (((((struct o18_int *)0x8C2ED878)->v)) | ((int)0x1 << (int)t1));
            } else {
                (((struct oC_uint *)0x8C2ED878)->v) = (((((struct oC_int *)0x8C2ED878)->v)) & (~((int)0x1 << (int)t1)));
            }
        }
        if (((*(int *)((a4 + 0x20))) != -1) && (t3 = *(int *)((a4 + 0x20)), t2 = (((struct o4_int *)0x8C2ED878)->v), (unsigned int)t3 < (unsigned int)t2)) {
            if (((((struct o28_int *)0x8C2ED878)->v)) != 0) {
                (((struct o1C_uint *)0x8C2ED878)->v) = (((((struct o1C_int *)0x8C2ED878)->v)) | ((int)0x1 << (int)t3));
            } else {
                (((struct o10_uint *)0x8C2ED878)->v) = (((((struct o10_int *)0x8C2ED878)->v)) & (~((int)0x1 << (int)t3)));
            }
        }
        if (((*(int *)((a4 + 0x24))) != -1) && (t5 = *(int *)((a4 + 0x24)), t4 = (((struct o8_int *)0x8C2ED878)->v), (unsigned int)t5 < (unsigned int)t4)) {
            if (((((struct o2C_int *)0x8C2ED878)->v)) != 0) {
                (((struct o20_uint *)0x8C2ED878)->v) = (((((struct o20_int *)0x8C2ED878)->v)) | ((int)0x1 << (int)t5));
            } else {
                (((struct o14_uint *)0x8C2ED878)->v) = (((((struct o14_int *)0x8C2ED878)->v)) & (~((int)0x1 << (int)t5)));
            }
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = *(int *)((a4 + 0xC));
        t1 = *(int *)((a4 + 0x10));
        if (t0 != 0) {
            if (t1 != 0) {
                *(unsigned int *)((t0 + 0x10)) = t1;
                *(unsigned int *)((t1 + 0xC)) = t0;
            } else {
                *(unsigned int *)((t0 + 0x10)) = 0x0;
            }
        } else {
            if (t1 != 0) {
                *(unsigned int *)((t1 + 0xC)) = 0x0;
            }
        }
        return 0x0;
    }
    return 0x1;
}



/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o188_float { char p[0x188]; float v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_float { char p[0x194]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o820_uint { char p[0x820]; unsigned int v; };
struct o824_uint { char p[0x824]; unsigned int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_uint { char p[0x82C]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o830_uint { char p[0x830]; unsigned int v; };
struct o834_uint { char p[0x834]; unsigned int v; };
struct o838_uint { char p[0x838]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
extern int FUN_0c187a88();
int FUN_0c2b12fa(int);
int FUN_0c2b15c8(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int FUN_8c019e40(int);
int FUN_8c03ac56(int);
int FUN_8c0429d2(int, int);
int CS_fn_hGetZdxList(int, int);
int fn_xMSSoundGetSaturationDistance(int);
int fn_vMSSoundSetSaturationDistance(int, int);
int fn_xMSSoundGetBackGroundDistance(int);
int fn_vMSSoundSetBackGroundDistance(int, int);
int TFMT_vChangeLetter(int, int, int);
int fn_p_stGetCurrentZoneSetOfType2(int, int);
int FUN_8c058c66(int);
int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);
int FUN_8c05a3fa(int);
int FUN_8c05bcb8(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e7e8(int, int, int, int);
int SND_fn_rMulRealRealSnd(void);
int FUN_8c062a4c(int);
int SND_fn_vDisplayError(void);
int FUN_8c063d46(int, int);
int FUN_8c065166(int);
int FUN_8c0655e0(int, int, int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0715e0(int, int);
int FUN_8c071ce0(int);
int FUN_8c073d76(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bGetPointInTriangle(int, int, int, int, int);
int INT_fn_bFastRejectIntersectSegmentWithTriangle(int, int, int, int, int);
int FUN_8c080b96(int, int, int);
int fn_vUpdateSPOFlagsOfChannelForActivation(int, int);
int FUN_8c084204(int);
float s_xConvertScaleFrameComp(int, float);
int FUN_8c094540(int, int);
int FUN_8c09458c(int, int);
int FUN_8c0980f4(int, int, int, int);
int MEC_fn_vInertiaCoeff(int, int, int, float, float, float, float);
int fn_vInternGetZDxCenter(int, int, int, int);
int FUN_8c0d394e(int);
int FUN_8c0d6c20(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9d3c(int, int);
int FUN_8c0d9d6a(int, int);
int FUN_8c0e2910(int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e9a6c(void);
int FUN_8c0efa10(int, int);
int FUN_8c0f0478(int, int);
int FUN_8c0f05f4(int, int);
int FUN_8c0f1ae8(int, int);
int FUN_8c0f1b70(int, int);
int FUN_8c0f1bf8(int, int);
int FUN_8c0f1c80(int, int);
int FUN_8c0f1d08(int, int);
int FUN_8c0f1d90(int, int);
int FUN_8c0f1e18(int, int);
int FUN_8c0f1ea0(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buFormatDisk(int, int, int, int, int);
int buGetLastError(int);
int clear_file(int, int);
int direntry(int, int);
int gdFsDaGetInfo(int, int);
int kmSetDisplayMode(int, int, int, int);
int kmSetPALEXTCallback(int);
int kmyConnectInterrupt(int, int, int);
int kmyZeroMemory(int, int);
int kmytex_GetfreememEx(int, int);
int kmytex_TXalloc(int, int, int, int);
int kmytex_TXalloc2(int, int, int, int);
int pdInitPeripheral(int, int, int);
int sdMoveWrkMemToSndMem(int, int, int, int, int);
int syHwInit(void);
int syHwInit2(void);
int syRtcInit(void);
int thunk_FUN_8c0ceefc(int, int, int, int);
int buIsFormat(int);
int vmsfs_c_progress(int);
int vmsfs_unmount(int);
int vmsio_block_read(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int fn_p_stGetZDxCenter(int a4, int a5, int a6, int a7);
int vmsfs_findnext(int a4, int a5, int a6, int a7);
int fn_p_stCode4ChangeCaractere(int a4, int a5, int a6, int a7);
int FUN_8c0128be(int a4, int a5, int a6);
float FUN_8c03ab98(int a4, int a5);
int fn_p_stCustomBitsCond(int a4, int a5, int a6, int a7);
int FUN_8c0e7872(int a4, int a5, int a6);
int FUN_8c010e86(int a4, int a5, int a6);
int FUN_8c05b560(int a4);
int FUN_8c065526(int a4);
int fn_p_stGetMSSoundValues(int a4, int a5, int a6);
int FUN_8c070906(int a4, int a5, int a6);
int fn_ulSizeOfDsgVar(int a4, int a5);
int FUN_8c07d420(void);
int MEC_fn_vInertia(int a4, int a5, int a6, float f4);
int FUN_8c06577c(int a4, int a5);
int fn_p_stEvalVector(int a4, int a5, int a6, int a7);
int fn_vActivateChannel(int a4, int a5, int a6);
int kmyAllocateArea(int a4, int a5, int a6);
int vmsfs_fdelete(int a4, int a5);
int FUN_8c0f04fc(int a4, int a5);
int fn_p_stSetMaximalValues(int a4, int a5);
int FUN_8c09803e(int a4, int a5, int a6, int a7);
int FUN_8c0a2aa0(int a4, int a5, int a6);
int FUN_8c0a93e0(int a4, int a5, int a6, int a7);
int FUN_8c0e0380(int a4, int a5, int a6, int a7);
int sdMemBlkCpuTransfer(int a4, int a5);
int FUN_8c02f996(int a4, int a5, int a6, int a7);
int FUN_8c062aa0(void);
int INT_fn_bIntersectSegmentWithTriangle(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4);
int FUN_8c08a684(int a4, int a5, int a6);
int FUN_8c0d06b6(int a4);
int vmsfs_read_retry(int a4, int a5, int a6);
int sdMemBlkQuePush(int a4, int a5);
int SND_pc_fn_stAddAxisCombinationToBase(Stk16 s);
int fn_vStdGameDesinit(int a4, int a5);
int fn_hIsThisZoneActive(int a4, int a5, int a6);
int fn_p_stListFunction(int a4, int a5, int a6, int a7);
int FUN_8c087398(int a4, int a5, int a6);
int FUN_8c08a146(int a4, int a5);
int FUN_8c0946a0(int a4, int a5, int a6);
int kmyInitDMADevice(void);


int vmsfs_findnext(int a4, int a5, int a6, int a7)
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

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18));
                    t5 = (direntry(a4, (*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)))));
                    t6 = t0;
                    for (;;) {
                        t7 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))) + 0x30));
                        if ((int)t6 >= (int)t7) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t6 = t5;
                            t5 = a5;
                            t6 = (t6 + 0x4);
                            t8 = t7;
                            t7 = (t5 + 0xC);
                            for (;;) {
                                if ((unsigned int)t5 >= (unsigned int)t7) {
                                    break;
                                }
                                t8 = (*(signed char *)((t6 + 0x0)));
                                t6 = (t6 + 0x1);
                                *(unsigned char *)((t5 + 0x0)) = t8;
                                t5 = (t5 + 0x1);
                            }
                            *(unsigned char *)((t7 + 0x0)) = 0x0;
                            return 0x0;
                        }
                        t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18));
                        *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)) = (t0 + 0x1);
                        t7 = *(signed char *)((t5 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t5 = (t5 + 0x20);
                            t6 = (t6 + 0x1);
                            continue;
                        }
                        break;
                    }
                    t6 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = (t0 + 0x1);
                        t0 = a5;
                        t8 = (t5 + 0x4);
                        for (;;) {
                            if ((unsigned int)t0 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t0 + 0x0)) = t7;
                            t0 = (t0 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        t6 = 0x0;
                    }
                    t3 = t6;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c0e7872(int a4, int a5, int a6)
{
    int stk[2];
    register int t3;
    register int t7;
    register int t11;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 0)) = a6;
    if (a4 == 0) {
        return 0xFFFFFF00;
    }
    if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C2F2E3E))) != 0) {
        t3 = vmsio_isready((*(int *)((a4 + 0x28))));
        if (t3 == 0) {
            vmsfs_unmount((*(int *)((a4 + 0x28))));
            return 0xFFFFFF01;
        }
        t7 = vmsio_ismount((*(int *)((a4 + 0x28))));
        if (t7 != 0) {
            if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C2F2E44))) == 0) {
                return 0xFFFFFF01;
            }
            t11 = buIsFormat((*(int *)((a4 + 0x28))));
            if ((int)t11 < 0) {
                return 0xFFFFFF03;
            }
            *(unsigned short *)((a4 + 0x2)) = (*(short *)(((int)stk + 4)));
            *(unsigned char *)((a4 + 0x1)) = (*(signed char *)(((int)stk + 0)));
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}


int vmsfs_fdelete(int a4, int a5)
{
    int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = (*(int *)((((((t1 << 2) + t1) << 2) << 2) + 0x8C0F4504)));
    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t1 = vmsio_ismount(a4);
        if ((t1 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x8)), t0 != 0)) {
            t0 = buIsFormat(a4);
            if ((int)t0 < 0) {
                return 0xFFFFFF03;
            }
            t0 = FUN_8c0e9a6c();
            if ((int)t0 < 0) {
                return 0xFFFFFF0B;
            }
            t0 = clear_file(a4, a5);
            if ((int)t0 >= 0) {
                t1 = write_dir(a4);
                if ((int)t1 < 0) {
                    return t1;
                }
                return write_fat(a4);
            }
            return t0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}


int FUN_8c0d06b6(int a4)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t5;
    register int t6;
    register int t10;
    register int t16;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 0));
    t2 = *(int *)0x8C2EC8D0;
    t5 = (*(int *)((t2 + 0x0)));
    t6 = t2;
    for (;;) {
        if ((unsigned int)(*(int *)((t5 + 0x4))) >= (unsigned int)(((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
            break;
        }
        if (t5 == t2) {
            _builtin_set_imask(((unsigned int)((((unsigned short)t1 & 0xF) << 2) << 2) >> 4));
            return 0x0;
        }
        t6 = t5;
        t5 = (*(int *)((t5 + 0x0)));
    }
    t10 = *(int *)((t5 + 0x4));
    if (t10 == (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
        *(unsigned int *)((t6 + 0x0)) = (*(int *)((t5 + 0x0)));
        t16 = t5;
    } else {
        *(unsigned int *)((t5 + 0x4)) = (t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1));
        *(unsigned int *)(((t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1)) + 0x4)) = (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1);
        t16 = (t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1));
    }
    *(unsigned int *)0x8C2EC8D0 = t6;
    _builtin_set_imask(((unsigned int)((((unsigned short)t1 & 0xF) << 2) << 2) >> 4));
    return (t16 + 0x20);
}



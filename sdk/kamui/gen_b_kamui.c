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


int kmyAllocateArea(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t21;

    t0 = 0x0;
    if ((a4 & 0x2) != 0) {
        t0 = 0x2;
    }
    if ((*(int *)0x8C0F43DC) == 1) {
        if ((a4 & 0x1) != 0) {
            t21 = (kmytex_TXalloc2(t0, a5, a6, 0x0));
        } else {
            t21 = (kmytex_TXalloc(t0, a5, a6, 0x0));
        }
    } else {
        kmytex_GetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
        if ((unsigned int)(*(int *)(((int)stk + 0))) < (unsigned int)(*(int *)(((int)stk + 4)))) {
            if ((a4 & 0x1) != 0) {
                t21 = (kmytex_TXalloc2(t0, a5, a6, 0x1));
            } else {
                t21 = (kmytex_TXalloc(t0, a5, a6, 0x1));
            }
        } else {
            if ((a4 & 0x1) != 0) {
                t21 = (kmytex_TXalloc2(t0, a5, a6, 0x0));
            } else {
                t21 = (kmytex_TXalloc(t0, a5, a6, 0x0));
            }
        }
    }
    return t21;
}


int FUN_8c0f04fc(int a4, int a5)
{
    register int t26;

    t26 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t26 = 0x7000103;
        if (a4 == 0) {
        } else {
            t26 = 0x7000203;
            if (a5 == 0) {
            } else {
                FUN_8c0f1b70(a4, (a5 + 0x14));
                FUN_8c0f1bf8(a4, (a5 + 0x18));
                *(unsigned char *)((a5 + 0x0)) = 0x0;
                *(unsigned char *)((a5 + 0x1)) = 0x0;
                FUN_8c0f1ea0(a4, (a5 + 0x2));
                FUN_8c0f1d08(a4, (a5 + 0x3));
                FUN_8c0f1d90(a4, (a5 + 0x6));
                FUN_8c0f1e18(a4, (a5 + 0x8));
                FUN_8c0f1c80(a4, (a5 + 0x4));
                FUN_8c0f1ae8(a4, (a5 + 0x5));
                FUN_8c0f0478(a4, (a5 + 0x10));
                FUN_8c0f05f4(a4, (a5 + 0xC));
                t26 = 0x0;
            }
        }
    }
    if (t26 != 0) {
        FUN_8c0d6fc8(0x8C0F04FC, t26);
    }
    return t26;
}


int FUN_8c0e0380(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t12;
    register int t25;
    register int t13;
    register int t20;

    t1 = (((struct o4_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t7;
    t9 = (((struct o24_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x20)) = ((((struct o20_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x24)) = t9;
    t11 = (((struct o2C_int *)0x8C0F3BAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x28)) = ((((struct o28_int *)0x8C0F3BAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x2C)) = t11;
    t12 = *(int *)((a4 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t25 = 0xA;
    if (((t12 & 0x20000) == 0) && ((t13 = *(int *)(((int)stk + 0)), (t13 & 0x181FF) == 0) || (a5 != 1))) {
        if (((int)a6 > (int)0x1) && ((int)a7 > (int)0x1)) {
            t20 = (((*(int *)(((((int)stk + 0) + 0x4) + (a6 << 2)))) << 29) | ((((*(int *)(((((int)stk + 0) + 0x4) + (a7 << 2)))) << 16) << 8) << 2));
        } else {
            t20 = 0x94000000;
            if (((((a6 == 0)) ? 1 : 0) | (((a7 == 0)) ? 1 : 0)) != 0) {
                t20 = 0xB0000000;
            }
        }
        *(unsigned int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0)) = (((*(int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0))) & 0x3FFFFFF) | t20);
        t25 = 0x0;
    }
    return t25;
}

int sdMemBlkCpuTransfer(int a4, int a5)
{
    int stk[4];
    register int t27;
    register int t4;
    register int t6;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t27 = 0xD000001;
    if ((*(int *)0x8C0F4334) == 0) {
    } else {
        t27 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0e29f8(a4, ((int)stk + 4));
            t27 = 0x6000001;
            if ((*(int *)(((int)stk + 4))) == 2) {
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                t4 = FUN_8c0efa10(a4, 0x2);
                t27 = t4;
                if (t4 == 0) {
                    (((struct o190_uint *)((*(int *)0x8C0F4334)))->v) = a4;
                    t6 = *(int *)0x8C0F4334;
                    (((struct o188_uint *)(t6))->v) = (((((struct o188_int *)(t6))->v)) + 0x1);
                    *(int *)((int)stk + 0) = a4;
                    t27 = (sdMoveWrkMemToSndMem((*(int *)((a4 + 0x8))), (*(int *)(((int)stk + 8))), (*(int *)((a4 + 0xC))), 0x8C0F2814, a4));
                }
            }
        }
    }
    if (t27 != 0) {
        FUN_8c0d6fc8(0x8C0F1500, t27);
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
    return t27;
}


int kmyInitDMADevice(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C2EF260 = 0x8C0ECC00;
    kmyZeroMemory(0x8C0ECC00, 0x1840);
    (((struct o0_uint *)0x8C0ECC00)->v) = 0x1840;
    (((struct o4_uint *)0x8C0ECC00)->v) = 0x1;
    kmyConnectInterrupt(0x11, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x12, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x13, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x19, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x18, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x17, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x16, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x15, 0x8C0EC880, 0x0);
    kmyConnectInterrupt(0x1C, 0x8C0ECB28, 0x0);
    kmyConnectInterrupt(0x1B, 0x8C0ECB28, 0x0);
    *(volatile unsigned int *)0xA05F6884 = 0x0;
    *(volatile unsigned int *)0xA05F6888 = 0x1;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

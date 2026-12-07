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


int FUN_8c0128be(int a4, int a5, int a6)
{
    register int t0;
    register int t15;

    t0 = FUN_8c0429d2(a4, a5);
    t15 = 0xFFFFFFFF;
    if (t0 == 0) {
    } else {
        FUN_8c01342a();
        (((struct o830_uint *)(a6))->v) = (gdFsDaGetInfo(((*(int *)((t0 + 0x0))) + 0x96), ((int)((*(int *)((t0 + 0x4))) + 0x7FF) >> 11)));
        (((struct o838_uint *)(a6))->v) = (*(int *)((t0 + 0x4)));
        (((struct o824_uint *)(a6))->v) = 0x800;
        (((struct o82C_uint *)(a6))->v) = 0x0;
        (((struct o828_uint *)(a6))->v) = 0xFFFFFFFF;
        (((struct o820_uint *)(a6))->v) = ((a6 & 0xFFFFFFE0) + 0x20);
        if (((((struct o830_int *)(a6))->v)) == 0) {
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B7ADC, 0x20C);
        }
        (((struct o834_uint *)(a6))->v) = 0x0;
        t15 = 0x0;
    }
    return t15;
}

float FUN_8c03ab98(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t3;
    register int t4;
    register float u15;
    register float u20;
    register float u22;
    register float u26;
    register float u33;

    t0 = *(int *)(((int)_builtin_get_gbr() + 60));
    t4 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = 0x8C20B124;
    if ((unsigned int)(((a4 << 2) << 2) + t0) < (unsigned int)(((a5 << 2) << 2) + (((a4 << 2) << 2) + t0))) {
        t3 = (((a4 << 2) << 2) + t0);
        for (;;) {
            *(float *)((((int)stk + 0) + 0x0)) = ((*(float *)0x8C0C558C) * (((((*(float *)((t4 + 0x0))) + ((((struct o4_float *)(t4))->v))) + ((((struct o8_float *)(t4))->v))) + ((((struct o2C_float *)0x8C20B084)->v))) + ((((struct o0_float *)0x8C20B084)->v))));
            u15 = ((((struct o0_float *)0x8C20B11C)->v));
            u15 = u15 + ((((struct oC_float *)0x8C20B11C)->v)) * (*(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
            *(float *)((t3 + 0x0)) = u15;
            t3 = (t3 + 0x4);
            u20 = ((((struct o4_float *)0x8C20B11C)->v));
            u20 = u20 + ((((struct o10_float *)0x8C20B11C)->v)) * (*(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
            *(float *)((t3 + 0x0)) = u20;
            t3 = (t3 + 0x4);
            u22 = (((struct o14_float *)0x8C20B11C)->v);
            u26 = (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)));
            u26 = u26 + u22 * (*(float *)((0x8C20AE7C + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
            *(float *)((t3 + 0x0)) = u26;
            t3 = (t3 + 0x8);
            t4 = (t4 + 0xC);
            if ((unsigned int)t3 >= (unsigned int)(((a5 << 2) << 2) + (((a4 << 2) << 2) + t0))) {
                break;
            }
        }
        u33 = u22;
    }
    return u33;
}

int FUN_8c010e86(int a4, int a5, int a6)
{
    register int t0;

    _builtin_set_imask(0xF);
    syHwInit();
    t0 = *(int *)0x8C0F2CB0;
    FUN_0c2b15c8((((t0 | 0x80000000) & 0xFFFFFFE0) + 0x20), (((((*(int *)0x8C0F2CB0) & 0xE0000000) | 0xD000000) - ((t0 | 0x80000000) & 0xFFFFFFE0)) - 32));
    syHwInit2();
    FUN_8c0d394e(0x0);
    if (a4 == 122) {
        kmSetPALEXTCallback(0x8C010E80);
    }
    kmSetDisplayMode(a4, a5, 0x1, 0x0);
    FUN_8c0d6c20(a6);
    pdInitPeripheral(0x0, 0x8C0FAA90, 0x8C106AB0);
    syRtcInit();
    _builtin_set_imask(0x0);
    for (;;) {
        t0 = thunk_FUN_8c0ceefc(0x8, 0x8C112AE0, 0x400, 0x8C113E80);
        if (t0 == 0) {
            break;
        }
    }
    return t0;
}

int FUN_8c05b560(int a4)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = a4;
    if (((((struct o0_short *)0x8C0C879C)->v)) == 1) {
    } else {
        *(unsigned short *)(((int)stk + 4)) = 0x4;
        FUN_0c2b12fa(a4);
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x8C2D1DBC;
        for (;;) {
            *(unsigned int *)((t4 + 0x0)) = t3;
            *(unsigned int *)((((t2 << 2) + 0x8C2D1DBC) + 0x10)) = (t3 + 0x1);
            t5 = (t3 + 0x2);
            t3 = (t3 + 0x6);
            *(unsigned int *)(((((t2 + 0x4) << 2) + 0x8C2D1DBC) + 0x4)) = t5;
            t2 = (t2 + 0x2);
            t4 = (t4 + 0x4);
            *(unsigned int *)((t4 + 0x0)) = t3;
            *(unsigned int *)((((t2 << 2) + 0x8C2D1DBC) + 0x10)) = (t3 + 0x1);
            t8 = (((t2 + 0x4) << 2) + 0x8C2D1DBC);
            t2 = (t2 + 0x2);
            *(unsigned int *)((t8 + 0x4)) = (t3 + 0x2);
            t3 = (t3 + 0x6);
            t4 = (t4 + 0x4);
            if ((int)t3 >= (int)0x18) {
                break;
            }
        }
        FUN_8c0686b8(0x8C0C879C, 0x0, 0x18);
        FUN_8c0686b8(0x8C2E2544, 0x0, 0x30);
        FUN_8c0686b8(0x8C2E2574, 0x0, 0x30);
        (((struct o14_ushort *)0x8C0C879C)->v) = (*(short *)(((int)stk + 0)));
        (((struct o2_ushort *)0x8C0C879C)->v) = (*(short *)(((int)stk + 4)));
        (((struct o4_ushort *)0x8C0C879C)->v) = 0x0;
        (((struct o0_ushort *)0x8C0C879C)->v) = 0x1;
        (((struct oC_ushort *)0x8C0C879C)->v) = 0x0;
        (((struct o10_uint *)0x8C2E25D4)->v) = 0x0;
        (((struct o0_ushort *)0x8C2E25D4)->v) = 0x0;
        (((struct o2_ushort *)0x8C2E25D4)->v) = 0x0;
    }
    return 0x0;
}

int FUN_8c065526(int a4)
{
    int stk[12];
    register int t14;
    register int t8;

    t14 = 0xFFFFFFFF;
    if (((((struct o8_int *)0x8C0C75D4)->v)) != 1) {
    } else {
        FUN_8c065d36(a4, (((int)stk + 4) + 0x24));
        FUN_8c0686b8((((int)stk + 4) + 0x4), 0x0, 0x20);
        *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x0)) = 0x1;
        *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x1)) = 0xBF;
        *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x2)) = 0x0;
        *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x3)) = 0x0;
        *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x4)) = 0xFF;
        if (((((struct o0_int *)0x8C0C75D4)->v)) == 0) {
            *(int *)((int)stk + 0) = 0x1;
            t14 = (buFormatDisk(a4, (((int)stk + 4) + 0x4), 0x0, (((int)stk + 0) + 0x28), 0x1));
        } else {
            FUN_8c065166(a4);
            *(int *)((int)stk + 0) = 0x1;
            buFormatDisk(a4, (((int)stk + 4) + 0x4), 0x0, (((int)stk + 0) + 0x28), 0x1);
            FUN_8c065166(a4);
            t8 = buGetLastError(a4);
            *(unsigned int *)(((int)stk + 4)) = t8;
            FUN_8c0659e0(t8);
            FUN_8c065166(a4);
            t14 = (*(int *)(((int)stk + 4)));
        }
    }
    return t14;
}

int FUN_8c070906(int a4, int a5, int a6)
{
    register int t0;
    register int t14;

    if ((a4 != 0) && (a5 != 0)) {
        t0 = FUN_8c0715e0(a5, a6);
        if ((*(int *)((t0 + 0x0))) != 0) {
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x4)) = (*(int *)((t0 + 0x4)));
        }
        if ((*(int *)((t0 + 0x4))) != 0) {
            *(unsigned int *)(((*(int *)((t0 + 0x4))) + 0x0)) = (*(int *)((t0 + 0x0)));
        }
        if ((*(int *)((t0 + 0x8))) != 0) {
            t14 = *(int *)((t0 + 0x8));
            *(unsigned int *)((t14 + 0x8)) = ((*(int *)((t14 + 0x8))) - 1);
            if ((*(int *)(((*(int *)((t0 + 0x8))) + 0x0))) == t0) {
                *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x0)) = (*(int *)((t0 + 0x0)));
            }
            if ((*(int *)(((*(int *)((t0 + 0x8))) + 0x4))) == t0) {
                *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x4)) = (*(int *)((t0 + 0x4)));
            }
        }
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        *(unsigned int *)((t0 + 0x4)) = 0x0;
        *(unsigned int *)((t0 + 0x8)) = 0x0;
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        *(unsigned int *)((t0 + 0x4)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)((t0 + 0x8)) = a4;
        if ((*(int *)((a4 + 0x0))) == 0) {
            *(unsigned int *)((a4 + 0x0)) = t0;
        } else {
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = t0;
        }
        *(unsigned int *)((a4 + 0x4)) = t0;
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c07d420(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 48));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    t3 = (((struct o2C_short *)(t2))->v);
    t4 = t2;
    if ((unsigned int)t1 < (unsigned int)((((t3 << 1) + t3) << 2) + t1)) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            FUN_8c03ac56(t0);
            u5 = (((struct o8_float *)(t0))->v);
            (((struct o8_float *)(t2))->v) = ((1.0f / u5) * ((((struct o80_float *)((*(int *)(((int)_builtin_get_gbr() + 88)))))->v)));
            u6 = (u0 * u2);
            u7 = (((((struct o4_float *)(t0))->v)) * u6);
            u6 = u4;
            u6 = u6 + ((1.0f / u5)) * u7;
            *(float *)((((t2 + 0x8) - 0x4) + 0x0)) = u6;
            u6 = *(float *)((t0 + 0x0));
            t0 = (t0 + 0xC);
            u7 = (u0 * u1);
            u8 = (u6 * u7);
            u6 = u3;
            u6 = u6 + ((1.0f / u5)) * u8;
            *(float *)(((((t2 + 0x8) - 0x4) - 0x4) + 0x0)) = u6;
            t2 = (t2 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)((((t3 << 1) + t3) << 2) + t1)) {
                break;
            }
        }
        t4 = 0x4;
    }
    return t4;
}

int FUN_8c06577c(int a4, int a5)
{
    int stk[4];
    register int t24;
    register int t2;
    register int t19;
    register int t14;
    register int t5;
    register int t10;
    register int t7;
    register int t9;
    int t4;

    FUN_8c065166(a5);
    t24 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) == 1) {
        t2 = FUN_8c0d9d3c(a5, ((int)stk + 0));
        t19 = t2;
        if (t2 == 0) {
            t14 = 0xFFFFFF05;
            if ((t2 != 0xFFFFFF05) && (t4 = *(signed char *)(((int)stk + 0)), t4 != 0)) {
                t5 = FUN_8c0655e0(((int)stk + 0), a4, a5);
                t10 = t5;
                if (t5 == 0) {
                    for (;;) {
                        FUN_8c065166(a5);
                        t7 = FUN_8c0d9d6a(a5, ((int)stk + 0));
                        FUN_8c065166(a5);
                        if (t7 != 0xFFFFFF05) {
                            if (t7 == 0) {
                                t9 = FUN_8c0655e0(((int)stk + 0), a4, a5);
                                if (t9 != 0) {
                                    break;
                                }
                                continue;
                            }
                            return t7;
                        }
                        return 0x0;
                    }
                    t10 = t9;
                }
                t14 = t10;
            }
            t19 = t14;
        }
        t24 = t19;
    }
    return t24;
}

int FUN_8c09803e(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C2D4974)->v);
    if (t0 == 0) {
        if (((((struct o38_int *)0x8C2D4974)->v)) == 0) {
            *(unsigned int *)((a4 + 0x4)) = 0x0;
            *(unsigned int *)((a4 + 0x0)) = 0x3;
            *(unsigned int *)((a4 + 0xC)) = 0x0;
            *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
            return 0x44;
        }
        return FUN_8c0980f4(a4, a5, a6, a7);
    }
    if ((unsigned int)t0 > (unsigned int)0x4000) {
        *(unsigned int *)((a4 + 0x4)) = 0x4000;
        *(unsigned int *)((a4 + 0x0)) = 0x4;
    } else {
        *(unsigned int *)((a4 + 0x4)) = t0;
        FUN_8c0686b8((*(int *)((a4 + 0x10))), 0x0, 0x4000);
        *(unsigned int *)((a4 + 0x0)) = 0x1;
    }
    (((struct o0_uint *)0x8C2D4974)->v) = (((((struct o0_int *)0x8C2D4974)->v)) - (*(int *)((a4 + 0x4))));
    t0 = FUN_8c080b96(((((struct o1C_int *)0x8C2D4974)->v)), (*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    return t0;
}

int FUN_8c0a2aa0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;

    t0 = 0x8C0A2B04;
    t1 = a4;
    t2 = a5;
    t3 = a6;
    for (;;) {
        t4 = t3 == 0;
        t3 = (t3 - 1);
        if (t4) {
            break;
        }
        u0 = (*(float *)((t2 + 0x0)));
        t0 = 0x4;
        u1 = (*(float *)((t2 + t0)));
        t0 = 0x8;
        u0 = (u0 * 256.0f);
        u1 = (u1 * 256.0f);
        t4 = (int)u0;
        u0 = (*(float *)((t2 + t0)));
        t0 = 0xC;
        u0 = (u0 * 256.0f);
        t5 = t4;
        t4 = (int)u1;
        t6 = (int)u0;
        u0 = (*(float *)((t2 + t0)));
        u0 = (u0 * 256.0f);
        t7 = t6;
        t6 = (int)u0;
        if ((int)t5 < (int)0xFFFF8000) {
            t5 = 0xFFFF8000;
        } else {
            if ((int)t5 > (int)0x7FFF) {
                t5 = 0x7FFF;
            }
        }
        if ((int)t4 < (int)0xFFFF8000) {
            t4 = 0xFFFF8000;
        } else {
            if ((int)t4 > (int)0x7FFF) {
                t4 = 0x7FFF;
            }
        }
        if ((int)t7 < (int)0xFFFF8000) {
            t7 = 0xFFFF8000;
        } else {
            if ((int)t7 > (int)0x7FFF) {
                t7 = 0x7FFF;
            }
        }
        if ((int)t6 < (int)0xFFFF8000) {
            t6 = 0xFFFF8000;
        } else {
            if ((int)t6 > (int)0x7FFF) {
                t6 = 0x7FFF;
            }
        }
        t0 = t4;
        *(unsigned short *)((t1 + 0x0)) = t5;
        *(unsigned short *)((t1 + 0x2)) = t0;
        t0 = t7;
        *(unsigned short *)((t1 + 0x4)) = t0;
        t0 = t6;
        *(unsigned short *)((t1 + 0x6)) = t0;
        t1 = (t1 + 0x8);
        t2 = (t2 + 0x10);
    }
    return t0;
}

int FUN_8c0a93e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (((*(int *)((a4 + 0xC))) & 0x4000) != 0) {
        if ((*(int *)0x8C2E8700) != 0) {
            t0 = (((struct o170_int *)(a4))->v);
            t1 = *(int *)0x8C2E8700;
            t2 = (((int (*)(int, int, int, int))(FUN_0c187a88))((t0 + 0x8), 0x8C2E8704, 0x28, a7));
            if ((t1 & 0x10000) != 0) {
                *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) | 0x10000);
                t2 = (((int (*)(int, int, int))(FUN_0c187a88))((0x80 + t0), 0x8C2E883C, 0x28));
            }
            t1 = t2;
            if (((*(int *)0x8C2E8700) & 0x40) != 0) {
                *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) | 0x40);
                t1 = (((int (*)(int, int, int))(FUN_0c187a88))((0xA8 + t0), 0x8C2E88A4, 0x28));
            }
            t2 = t1;
            if (((*(int *)0x8C2E8700) & 0x1) != 0) {
                *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) | 0x1);
                t2 = (((int (*)(int, int, int))(FUN_0c187a88))((t0 + 0x30), 0x8C2E876C, 0x28));
            }
            t1 = t2;
            if (((*(int *)0x8C2E8700) & 0x4) != 0) {
                *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) | 0x4);
                t1 = (((int (*)(int, int, int))(FUN_0c187a88))((t0 + 0x58), 0x8C2E87D4, 0x28));
            }
            t2 = t1;
            if (((*(int *)0x8C2E8700) & 0x10) != 0) {
                *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) | 0x10);
                t2 = (((int (*)(int, int, int))(FUN_0c187a88))((0xD0 + t0), 0x8C2E890C, 0x28));
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c02f996(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;
    register int t5;
    register int t15;
    register int t7;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x28));
    t15 = a5;
    if (t5 != 0) {
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        fn_vMSSoundSetSaturationDistance(t5, ((*(int *)(((int)stk + 4))) << 16));
        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        fn_vMSSoundSetBackGroundDistance(t5, ((*(int *)(((int)stk + 4))) << 16));
    }
    return t15;
}

int FUN_8c062aa0(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t15;
    int t7;

    t0 = 0x0;
    t1 = 0x8C2D4A04;
    t2 = 0x8C2D49DC;
    t3 = 0x8C2D4A04;
    for (;;) {
        *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10)) = (FUN_8c063d46(0x0, 0x4020));
        *(unsigned int *)((t1 + 0x8)) = (FUN_8c063d46(0x0, 0x820));
        if (((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10))) != 0) && (t7 = *(int *)((t1 + 0x8)), t7 != 0)) {
        } else {
            SND_fn_vDisplayError();
        }
        *(unsigned int *)((t2 + 0x10)) = (FUN_8c062a4c((*(int *)((t2 + 0x10)))));
        *(unsigned int *)((t3 + 0x8)) = (FUN_8c062a4c((*(int *)((t3 + 0x8)))));
        t15 = FUN_8c0e2910(t3);
        t0 = (t0 + 0x1);
        if (t15 != 0) {
            (((struct o8_uint *)0x8C0C7028)->v) = (((((struct o8_int *)0x8C0C7028)->v)) + 0x1);
        }
        t3 = (t3 + 0xC);
        t2 = (t2 + 0x14);
        t1 = (t1 + 0xC);
        if ((int)t0 >= (int)0x2) {
            break;
        }
    }
    *(unsigned int *)0x8C2E2CCC = (FUN_8c063d46(0x0, 0x64));
    (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
    (((struct o8_uint *)0x8C2D4968)->v) = 0x0;
    if (t15 != 0) {
        (((struct o8_uint *)0x8C0C7028)->v) = (((((struct o8_int *)0x8C0C7028)->v)) + 0x1);
    }
    (((struct o0_uint *)0x8C0C7028)->v) = 0x1;
    return 0x3;
}

int FUN_8c08a684(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    *(unsigned int *)((a6 + 0x0)) = 0x0;
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        t0 = 0x7FFF;
    } else {
        if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
            if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
                *(unsigned int *)0x8C2E2540 = 0x1002;
                t1 = 0x7FFF;
            } else {
                if ((int)(short)a5 > (int)(unsigned short)(*(short *)(((0xE + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0)))) {
                    *(unsigned int *)0x8C2E2540 = 0x100B;
                    t0 = 0x7FFF;
                } else {
                    t3 = *(short *)(((0xC + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0));
                    t4 = ((unsigned short)t3 - (short)a5);
                    if ((int)((unsigned short)t3 - (short)a5) < 0) {
                        t4 = (((unsigned short)t3 - (short)a5) + ((((struct o14_short *)0x8C0C879C)->v)));
                    }
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t4 << 1) + t4) << 2)) + 0x4)));
                    t0 = 0x0;
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            *(unsigned int *)0x8C2E2540 = 0x1005;
            t0 = 0x7FFF;
        }
    }
    return t0;
}

int FUN_8c087398(int a4, int a5, int a6)
{
    int stk[2];
    register int t2;
    register int t4;
    register int t11;
    register int t12;
    register int t18;

    *(unsigned short *)(((int)stk + 4)) = a6;
    t2 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1)));
    if (t2 != 1) {
        if (t2 != 7) {
            if (t2 != 8) {
                return 0x0;
            }
            t4 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
            *(unsigned int *)(((int)stk + 0)) = t4;
            return (FUN_8c05a3fa((*(int *)((((((*(short *)(((int)stk + 4))) << 2) << 1) + (*(int *)((t4 + 0x0)))) + 0x4)))));
        }
        t11 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
        *(unsigned int *)(((int)stk + 0)) = t11;
        t12 = *(short *)(((int)stk + 4));
        return (FUN_8c05a3fa((*(int *)((((*(int *)((t11 + 0x0))) + (((t12 << 1) + t12) << 2)) + 0x4)))));
    }
    t18 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
    *(unsigned int *)(((int)stk + 0)) = t18;
    return (FUN_8c05a3fa((*(int *)((t18 + 0x0)))));
}

int FUN_8c08a146(int a4, int a5)
{
    register int t7;
    register int t10;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if ((int)(short)a5 >= (int)(unsigned short)(*(short *)(((0xE + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0)))) {
            *(unsigned int *)0x8C2E2540 = 0x100B;
            return 0x7FFF;
        }
        t7 = *(short *)(((0xC + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0));
        t10 = ((unsigned short)t7 - (short)a5);
        if ((int)((unsigned short)t7 - (short)a5) < 0) {
            t10 = (((unsigned short)t7 - (short)a5) + ((((struct o14_short *)0x8C0C879C)->v)));
        }
        if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t10 << 1) + t10) << 2)) + 0x0))) & 4) == 0) {
            return 0x7FFD;
        }
        return 0x7FFE;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c0946a0(int a4, int a5, int a6)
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

    t2 = *(int *)((a6 + 0x0));
    t3 = *(int *)((t2 + 0x4));
    t4 = FUN_8c094540(a5, t3);
    if ((t4 != 0) && (t0 = *(signed char *)((t3 + 0x64)), t0 == 0)) {
        t4 = *(int *)((t2 + 0x4));
        t5 = 0x64;
        t6 = t0;
        t0 = (*(int *)((t4 + 0x28)));
        t7 = t1;
        t1 = (*(int *)((t4 + 0x2C)));
        for (;;) {
            if ((int)t1 <= 0) {
                break;
            }
            t4 = (*(int *)((t0 + 0x0)));
            t5 = 0x67;
            t8 = (*(int *)((t4 + 0x4)));
            t6 = (*(signed char *)((t3 + t5)));
            if ((int)((*(signed char *)((t8 + t5)))) > (int)t6) {
                t5 = 0x64;
                t6 = (*(signed char *)((t8 + t5)));
                if (t6 == 0) {
                    t7 = t8;
                    t8 = t0;
                    t0 = a5;
                    t5 = (FUN_8c094540(t0, t7));
                    if (t5 == 0) {
                        t0 = t8;
                        t0 = (t0 + 0x4);
                        t1 = (t1 - 1);
                        t7 = t8;
                        continue;
                    }
                    *(unsigned int *)((a6 + 0x0)) = t4;
                    return t5;
                }
                t4 = t0;
                t0 = (t0 + 0x4);
                t1 = (t1 - 1);
                t7 = t4;
                continue;
            }
            return t5;
        }
        t0 = t5;
    } else {
        t1 = *(int *)((t2 + 0x4));
        t3 = (*(int *)((t1 + 0x28)));
        t4 = (*(int *)((t1 + 0x2C)));
        for (;;) {
            if ((int)t4 <= 0) {
                t3 = (*(int *)((t2 + 0x1C)));
                t6 = FUN_8c09458c(t3, a5);
                *(unsigned int *)((a6 + 0x0)) = t6;
                return t6;
            }
            t1 = *(int *)((t3 + 0x0));
            t6 = *(int *)((t1 + 0x4));
            if ((*(signed char *)((t6 + 0x64))) == 0) {
                t7 = t3;
                t3 = a5;
                t5 = FUN_8c094540(t3, t6);
                if (t5 != 0) {
                    break;
                }
                t3 = t7;
                t3 = (t3 + 0x4);
                t4 = (t4 - 1);
                continue;
            }
            t3 = (t3 + 0x4);
            t4 = (t4 - 1);
        }
        *(unsigned int *)((a6 + 0x0)) = t1;
        t0 = t5;
    }
    return t0;
}

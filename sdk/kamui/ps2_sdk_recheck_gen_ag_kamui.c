/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[5]; } Stk5;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o12_short { char p[0x12]; short v; };
struct o12_ushort { char p[0x12]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o16_short { char p[0x16]; short v; };
struct o18_int { char p[0x18]; int v; };
struct o18_short { char p[0x18]; short v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o22_uchar { char p[0x22]; unsigned char v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o34_int { char p[0x34]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o50_short { char p[0x50]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA_ushort { char p[0xA]; unsigned short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_short { char p[0xE]; short v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int FUN_0c101148(int, int);
int FUN_0c184000(int, int, int);
int FUN_0c18778c(int);
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_0c18da58(void);
int FUN_0c18da86(int);
int FUN_0c18dad6(int);
int FUN_0c18dcf2(int, int);
int FUN_0c18ea14(int);
int FUN_0c18ea8c(int, int, int, int);
int FUN_0c190d42(int, int);
int FUN_0c190f66(int);
int FUN_0c193fc0(int, int, int, int);
int FUN_0c19a2e4(void);
int FUN_0c19a448(int, int, int, int);
int FUN_0c19a6a4(int, int, int);
int FUN_0c19a7b2(int, int, int, int, int, int, int);
int FUN_0c19a8ce(int);
int FUN_0c19d250(int, int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a3438(int, int);
int FUN_0c1a357c(int, int, int);
int FUN_0c1a3890(void);
int gdFsInitSub(void);
int FUN_8c0cdd48(int, int, int, int);
int FUN_0c2b488a(int);
int FUN_0c2bcc48(int, int, int, int);
int FUN_0c2c3148(void);
int FUN_0c2c3394(int);
int FUN_0c2c38c2(int);
int FUN_0c2c6728(void);
int FUN_0c2c6740(int, int);
int FUN_0c2c7b68(int);
int FUN_8c0eeeb0(int, int);
int kmyiSetScreenSize(int, int, int);
int FUN_0c2cc2c2(void);
int FUN_0c2cd240(int);
int FUN_0c2cd360(int);
int FUN_0c2cd580(int);
int FUN_0c2cd920(int, int);
int FUN_0c2d0c0c(void);
int FUN_0c2d114a(void);
int FUN_0c2d487c(int, int, int);
int FUN_0c2d4ad2(void);
int FUN_0c2d6272(void);
int FUN_0c2d65ae(int);
int FUN_0c2d693c(int, int, int, int);
int FUN_0c2d6962(void);
int FUN_0c2d69a4(void);
int FUN_0c2d69fc(void);
int FUN_0c2d774c(void);
int FUN_0c2d7762(void);
int FUN_0c2dc160(int);
int FUN_0c2dc178(int);
int FUN_0c2dc1ae(int, ...);
int FUN_0c2e4c98(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c2e8b6e(int, int);
int FUN_0c2e8d12(int, int);
int FUN_0c2e8ebc(int, int);
int FUN_0c2e9036(int, int);
int FUN_0c2eaf6c(int);
int FUN_0c2eb414(void);
int FUN_0c2eb6fe(int, int, int, int);
int FUN_0c2eba7c(void);
int FUN_0c2ec304(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
extern int FUN_0c2ec532();
int FUN_0c2ec67a(int);
int FUN_0c2f6bcc(void);
int FUN_0c2f7684(int, int);
int FUN_0c2f78e0(void);
int FUN_0c2f7d10(int, int);
int FUN_0c2f806c(int);
int FUN_0c2f8080(int, int, int);
int FUN_0c2f82ec(void);
int FUN_0c2f84a8(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _div64(int, int, int, int);
int _power(int, int, int);
int adxf_ChkPrmGfr(int, int);
int check_caps(int);
int gdFsClose(int);
int kmiFLWCTRLStartDisplayEntry(int);
int kmiWriteRegister(int, int);
int kmyAllocateFrameBuffer(int, int, int);
int kmyFreeArea(int);
int kmyGetFrameBufferHandle(int);
int kmyReleaseFrameBufferHandle(int);
int kmytex_VQFreeEntry(int);
int memset(int, int, int);
int mult64(int, int, int, int);
int mwRnaGetTransSw(int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaStartCopy(int, int, int, int, int);
int mwlRnaWaitTransEnd(int, int, int, int);
int nlSetDummyTextureParameter(int);
int nl_mesh_set_texture(int, int);
int nlsndG2Write(int, int);
int rsfts(int, int, int);
int thunk_FUN_0c2c52e0(int, int);
int thunk_FUN_0c2c59fc(int);
int vib_port_has_vibration(int);
int vmsfs_c_progress(int, int, int, int);
int vmsio_block_read(int, int, int);
int FUN_0c18353e(int a4, int a5, int a6, int a7);
int FUN_0c0f4202(int a4, int a5, int a6);
int calcnpw(int a4, int a5, int a6, int a7);
int gdFsReinitG(int a4, int a5, int a6, int a7);
int mwRnaSetTransSw(int a4, int a5, int a6, int a7);
int kmiAllocateFB(int a4);
int kmiFLWCTRLRotateReadyQueue(int a4);
int FUN_0c18e714(int a4, int a5, int a6);
int FUN_0c190c66(int a4);
void SJUNI_UngetChunk(int a4, int a5, int a6, int a7);
int FUN_0c2f66f0(void);
int FUN_0c2f75a8(int a4);
int FUN_0c2f7c34(int a4);
int FUN_0c2fa3c4(void);
int FUN_0c18cc94(int a4);
int FUN_0c18004c(int a4, int a5, int a6, int a7);
void gdFsReqRdPio(int a4, int a5, int a6);
int FUN_0c2d0e80(void);
int FUN_0c2eb626(int a4, int a5, int a6, int a7);
int FUN_0c2f7808(void);
int kmySetHSyncInterruptLine(int a4);
int vmsfs_connect(int a4);
int VQFBfree(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int kmyInitializeVGA(int a4, int a5, int a6, int a7);
int FUN_0c2d5518(void);
int FUN_0c2ec45e(int a4, int a5);
int FUN_0c1943d0(int a4, int a5, int a6);
int FUN_0c19e39c(int a4, int a5, int a6);
int FUN_0c2b5992(int a4, int a5, int a6, int a7);
int mwlRnaInsrtSlntDat(int a4);
int adxt_stat_prep(int a4, int a5, int a6, int a7);
int kmySetDisplayFrameBuffer(int a4, int a5);
int FUN_0c2edece(int a4);
int FUN_0c2f96dc(int a4);
int nlObjPutSetGarbagedTexture_Sub(int a4, int a5, int a6);


/* manual: the five stack words as parameters after r4-r7 */
int VQFBfree(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[19];
    register int t1;
    register int t27;
    register int t4;
    int t5;
    register int t7;
    register int t60;
    register int t33;
    register int t40;
    register int t34;
    register int t35;
    register int t36;
    register int t45;
    register int t26;
    register int t2;
    register int t3;
    register int t6;

    stk[6] = a8;
    stk[7] = a9;
    stk[8] = a10;
    stk[9] = a11;
    stk[10] = a12;
    t4 = *(int *)0xC304160;
    t1 = *(int *)(((((int)stk + 4) + 0x18) + 0x10));
    t27 = 0x0;
    if (t4 != 0) {
        t5 = a6;
        t7 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((((int)stk + 4) + 0x18) + 0x0)))) && (t5 = 0x0, (unsigned int)0x0 < (unsigned int)t1)) {
                for (;;) {
                    t3 = t5;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t2 = (*(int *)(((((int)stk + 4) + 0x18) + 0x4)));
                        t2 = ((unsigned int)t2 >> 2);
                        t2 = (t5 * t2);
                        t2 = (t2 << 2);
                        t2 = (t2 + (*(int *)((t4 + 0x8))));
                        if (t2 == a4) {
                            t6 = t5;
                            t7 = t4;
                            t4 = 0x0;
                            t5 = t1;
                        }
                    }
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)t1) {
                        break;
                    }
                }
            }
            if (t7 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t26 = t6;
        t27 = t7;
    }
    t60 = 0x7;
    if (t27 != 0) {
        *(unsigned int *)((((t26 << 2) + (t27 + 0xC)) + 0x0)) = 0x0;
        t33 = *(int *)(((((int)stk + 4) + 0x18) + 0x10));
        t40 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t33) {
            t34 = 0x0;
            t35 = 0x0;
            for (;;) {
                t36 = *(int *)((((t34 << 2) + (t27 + 0xC)) + 0x0));
                t34 = (t34 + 0x1);
                if (t36 != 0) {
                    t35 = 0x1;
                }
                if ((unsigned int)t34 >= (unsigned int)t33) {
                    break;
                }
            }
            t40 = t35;
        }
        t60 = 0x0;
        if (t40 == 0) {
            t45 = kmyFreeArea((*(int *)((t27 + 0x8))));
            t60 = t45;
            if (t45 != 0) {
            } else {
                FUN_8c0eeeb0(0xC304160, t27);
                kmytex_VQFreeEntry(t27);
                t60 = 0x0;
            }
        }
    }
    return t60;
}


int kmyInitializeVGA(int a4, int a5, int a6, int a7)
{
    int stk[63];
    register int t6;

    (((struct o0_uint *)0x8C2EF0C8)->v) = a4;
    kmyiSetScreenSize(a4, a5, a6);
    *(unsigned int *)(((int)stk + 8)) = 0x359;
    *(unsigned int *)(((int)stk + 20)) = 0x20C;
    *(unsigned int *)(((int)stk + 0)) = 0x7E;
    *(unsigned int *)(((int)stk + 4)) = 0x345;
    *(unsigned int *)(((int)stk + 12)) = 0x28;
    *(unsigned int *)(((int)stk + 16)) = 0x208;
    *(unsigned int *)(((int)stk + 24)) = 0x3F;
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
    *(unsigned int *)(((int)stk + 248)) = 0xA8;
    *(unsigned int *)(((int)stk + 240)) = 0x28;
    *(unsigned int *)(((int)stk + 244)) = 0x28;
    (((struct o8_uint *)0x8C2EF174)->v) = 0x1E0;
    (((struct o0_uint *)0x8C2EF174)->v) = ((*(int *)(((int)stk + 12))) + ((((struct o8_int *)0x8C2EF174)->v)));
    (((struct o4_uint *)0x8C2EF174)->v) = (*(int *)(((int)stk + 12)));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o8_int *)0x8C2EF0C8)->v))))(((int)stk + 0), 0x28, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x0;
}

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

void FUN_8c0810e0(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = 0x0;
    for (;;) {
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C2DE364);
        t0 = (t0 + 0x1);
        u1 = 0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C2DE364);
        t0 = (t0 + 0x1);
        u1 = 0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        if ((int)t0 >= (int)0x1000) {
            break;
        }
    }
    t0 = 0x1000;
    for (;;) {
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C2DE364);
        t0 = (t0 + 0x1);
        u1 = -0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        u0 = FUN_8c0686fc((((float)t0 * 6.28318501f) / 8192.0f));
        t1 = ((t0 << 1) + 0x8C2DE364);
        t0 = (t0 + 0x1);
        u1 = -0.5f;
        u1 = u1 + 32767.0f * u0;
        *(unsigned short *)((t1 + 0x0)) = (int)u1;
        if ((int)t0 >= (int)0x2000) {
            break;
        }
    }
}

int FUN_8c049e60(int a4, int a5, int a6)
{
    int stk[201];
    register int t0;
    register int t18;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t12;
    register int t35;
    register int t29;
    register int t30;
    register int t31;
    register int t34;
    register int t41;
    int t6;
    register int t10;
    register int t32;

    t0 = *(signed char *)0x8C2D0398;
    if ((int)(unsigned char)t0 < (int)0x2) {
        *(unsigned char *)0x8C2D0399 = 0x0;
        t41 = 0xFFFFFCDC;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
        t18 = 0xFFFFFCDC;
        if ((int)(unsigned char)t0 > 0) {
            t1 = 0x0;
            t2 = 0x1;
            t3 = (((int)stk + 0) + 0x4);
            for (;;) {
                t5 = FUN_8c05e964(0x0, ((unsigned char)(*(signed char *)0x8C2D0398) - 1));
                if (((signed char)t2 != 0) && (t6 = *(signed char *)0x8C2D0398, (unsigned char)t5 == ((unsigned char)t6 - 1))) continue;
                t2 = 0x0;
                t12 = t5;
                if ((*(signed char *)(((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C2D0078) + 0x0))) != 0) {
                    for (t10 = 0; ; t10++) { *(unsigned char *)(t3 + t10) = *(unsigned char *)((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C2D0078) + t10); if (*(unsigned char *)((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C2D0078) + t10) == 0) break; }
                    t12 = t3;
                    t3 = (t3 + 0x14);
                    *(unsigned char *)(((((((unsigned char)t5 << 2) + (unsigned char)t5) << 2) + 0x8C2D0078) + 0x0)) = 0x0;
                    t1 = (t1 + 0x1);
                }
                if ((int)(unsigned char)t1 >= (int)(unsigned char)(*(signed char *)0x8C2D0398)) {
                    break;
                }
            }
            t18 = t12;
        }
        t30 = *(int *)(((int)stk + 0));
        t35 = t18;
        if ((int)(unsigned char)(*(signed char *)0x8C2D0398) > 0) {
            t29 = 0x8C2D0078;
            t31 = 0x0;
            for (;;) {
                for (t32 = 0; ; t32++) { *(unsigned char *)(t29 + t32) = *(unsigned char *)(t30 + t32); if (*(unsigned char *)(t30 + t32) == 0) break; }
                t31 = (t31 + 0x1);
                t34 = t29;
                t29 = (t29 + 0x14);
                t30 = (t30 + 0x14);
                if ((int)(unsigned char)t31 >= (int)(unsigned char)(*(signed char *)0x8C2D0398)) {
                    break;
                }
            }
            t35 = t34;
        }
        *(unsigned char *)0x8C2D0399 = 0x0;
        t41 = t35;
    }
    return t41;
}

int FUN_8c011392(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oC_int *)0x8C0BDE44)->v)) != 0) {
        t0 = FUN_8c011010();
        t1 = 0x0;
        if (t0 == 0) {
        } else {
            (((struct oC_uint *)0x8C0BDE44)->v) = 0x0;
            if ((*(int *)0x8C0C758C) != 0) {
                t0 = (FUN_8c064e90(0x64));
            } else {
                t0 = (FUN_8c0199c4(0x64));
            }
            (((struct o0_uint *)0x8C0BDE44)->v) = t0;
            FUN_8c0686b8(t0, 0x0, 0x64);
            *(unsigned int *)((a4 + 0x4)) = 0x280;
            *(unsigned int *)((a4 + 0x0)) = 0x1E0;
            u0 = *(float *)0x8C0114A4;
            (((struct o8_float *)(a4))->v) = u0;
            (((struct oC_float *)(a4))->v) = u0;
            *(unsigned int *)((a4 + 0x10)) = 0x0;
            *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
            FUN_0c187a88(((((struct o0_int *)0x8C0BDE44)->v)), a4, 0x1C);
            (((struct o5C_uint *)(((((struct o0_int *)0x8C0BDE44)->v))))->v) = 0x0;
            (((struct o60_uint *)(((((struct o0_int *)0x8C0BDE44)->v))))->v) = 0x0;
            *(unsigned short *)((a5 + 0x0)) = 0x1;
            t1 = 0x1;
        }
        t0 = t1;
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t1 = (FUN_8c064e90(0x64));
        } else {
            t1 = (FUN_8c0199c4(0x64));
        }
        (((struct o0_uint *)0x8C0BDE44)->v) = t1;
        FUN_8c0686b8(t1, 0x0, 0x64);
        *(unsigned int *)((a4 + 0x4)) = 0x280;
        *(unsigned int *)((a4 + 0x0)) = 0x1E0;
        u0 = *(float *)0x8C0114A4;
        (((struct o8_float *)(a4))->v) = u0;
        (((struct oC_float *)(a4))->v) = u0;
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
        FUN_0c187a88(((((struct o0_int *)0x8C0BDE44)->v)), a4, 0x1C);
        (((struct o5C_uint *)(((((struct o0_int *)0x8C0BDE44)->v))))->v) = 0x0;
        (((struct o60_uint *)(((((struct o0_int *)0x8C0BDE44)->v))))->v) = 0x0;
        *(unsigned short *)((a5 + 0x0)) = 0x1;
        t0 = 0x1;
    }
    return t0;
}

int FUN_8c047120(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = 0x0;
    for (;;) {
        if ((*(float *)((((t0 << 2) + (0x138 + a4)) + 0x0))) == 0.0f) {
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t0 >= (unsigned int)0x8) {
        u0 = *(float *)0x8C047224;
        t0 = *(int *)((((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) + 0x24));
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            *(float *)((((0x138 + a4) + t1) + 0x0)) = u0;
            *(float *)((((a4 + 0x78) + t2) + 0x0)) = 0.0f;
            (((struct o4_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            (((struct o8_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            FUN_8c05e6ea(((0xD8 + a4) + t2), (t0 + 0x58));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0xC);
            *(float *)((((0x138 + a4) + t1) + 0x0)) = u0;
            *(float *)((((a4 + 0x78) + t2) + 0x0)) = 0.0f;
            (((struct o4_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            (((struct o8_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            t3 = FUN_8c05e6ea(((0xD8 + a4) + t2), (t0 + 0x58));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0xC);
            if ((unsigned int)t1 >= (unsigned int)0x20) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c052260(int a4)
{
    register int t0;

    PLA_fn_vDesInitAllChildOfCharacter((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), a4);
    t0 = 0x0;
    if (((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x25))) & 0x1) != 0) {
        t0 = 0x1;
    }
    if ((unsigned char)t0 == 0) {
        t0 = *(int *)((a4 + 0x4));
        (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) | 0x1);
        if ((unsigned char)(*(signed char *)((0x11 + (*(int *)((a4 + 0x4)))))) == 5) {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) & 0xFD);
        } else {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) | 0x2);
        }
        if ((unsigned char)(*(signed char *)((0x11 + (*(int *)((a4 + 0x4)))))) == 1) {
            fn_vInitOneObject(a4, 0x4);
        } else {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) & 0xFB);
        }
    }
    return SND_fn_vKillObjectSound2((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), (*(int *)0x8C2D105C));
}

int FUN_8c098ac8(int a4)
{
    int stk[4];
    register int t0;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t5;
    register int t13;
    register int t14;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 << 8) + 0x8C2E2CD8) + 0x4))) == 0) {
            break;
        }
        t7 = ((t0 << 8) + 0x8C2E2CD8);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            t0 = 0x0;
            t6 = 0x8C0BD020;
            t8 = ((*(int *)0x8C0BD020) + 0x1);
            t9 = 0xFFFFFFFF;
            for (;;) {
                if ((int)t0 >= (int)0x8) {
                    break;
                }
                t5 = t0;
                t5 = (t5 << 8);
                t5 = (t5 + 0x8C2E2CD8);
                t5 = (*(int *)((t5 + 0x4)));
                if ((t5 == 4) && (t7 = t0, t13 = (t5 == 4), t5 = 0xF4, t7 = (t7 << 8), t7 = (t7 + 0x8C2E2CD8), t14 = *(int *)((t7 + t5)), t6 = t14, (int)t6 < (int)t8)) {
                    t8 = t0;
                    t8 = (t8 << 8);
                    t8 = (t8 + 0x8C2E2CD8);
                    t9 = t0;
                    t8 = (*(int *)((t8 + t5)));
                }
                t0 = (t0 + 0x1);
            }
            if (t9 == -1) {
                t0 = a4;
                t16 = t9;
                t17 = t6;
                t18 = t7;
                t19 = 0x0;
                t20 = t8;
                t21 = 0xFFFFFFFF;
                for (;;) {
                    if ((int)t19 >= (int)0x8) {
                        break;
                    }
                    t20 = t19;
                    t20 = (t20 << 8);
                    t16 = 0xE4;
                    t17 = t20;
                    t17 = (t17 + 0x8C2E2CD8);
                    t18 = (*(int *)((t17 + t16)));
                    if ((int)t18 < (int)t0) {
                        t0 = t20;
                        t0 = (t0 + 0x8C2E2CD8);
                        t0 = (*(int *)((t0 + t16)));
                        t21 = t19;
                    }
                    t19 = (t19 + 0x1);
                }
                if (t21 != -1) {
                    FUN_8c099d66(((t21 << 8) + 0x8C2E2CD8), 0x8C2E2CD8, t0, 0x8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
                    return t21;
                }
                return t21;
            }
            return t9;
        }
    }
    return t0;
}

int FUN_8c04d960(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05cdf8();
    t1 = 0x0;
    if ((int)t0 >= 0) {
        (((struct o0_uint *)0x8C2D0F3C)->v) = a4;
        if (a4 != 0) {
            t1 = FUN_8c04ce12(a4);
            FUN_8c04cfa4(0x8C2D0F70, t1);
        } else {
            (((struct o34_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA0);
            (((struct o35_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA1);
            (((struct o36_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA2);
            (((struct o37_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA3);
            (((struct o38_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA4);
            (((struct o39_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA5);
            (((struct o3A_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA6);
            (((struct o3B_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA7);
            (((struct o3C_uchar *)0x8C2D0F3C)->v) = (*(signed char *)0x8C0B9FA8);
            (((struct o0_uchar *)0x8C2D0F79)->v) = (*(signed char *)0x8C0B9FA9);
            (((struct o1_uchar *)0x8C2D0F79)->v) = (*(signed char *)0x8C0B9FAA);
            (((struct o2_uchar *)0x8C2D0F79)->v) = (*(signed char *)0x8C0B9FAB);
            (((struct o3_uchar *)0x8C2D0F79)->v) = (*(signed char *)0x8C0B9FAC);
        }
        t1 = *(int *)(((t0 << 2) + 0x8C0BB6E8));
        *(unsigned int *)0x8C2D0F80 = t1;
        t0 = FUN_8c04d5fc(t1, 0x8C2D0F70, 0x8C2D0F64);
        t1 = 0x0;
        if ((unsigned char)t0 != 0) {
            t0 = FUN_8c066280((*(int *)0x8C2D0F80), 0x8C2D0F70, 0x8C2D0F68);
            t1 = 0x0;
            if (t0 != 0) {
            } else {
                *(unsigned int *)0x8C0C603C = 0x1;
                t1 = 0x1;
            }
        }
    }
    return t1;
}

int FUN_8c07a660(float f4)
{
    int stk[11];
    register int t1;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t49;
    register int t18;
    int t19;

    t1 = (((struct o4_int *)0x8C0BC92C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0BC92C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0BC92C)->v));
    *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = ((*(int *)(((int)_builtin_get_gbr() + 32))) | 0x100);
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = ((*(int *)(((int)_builtin_get_gbr() + 28))) & 0xFFFFFBFF);
    t5 = *(int *)(((int)_builtin_get_gbr() + 36));
    t6 = *(int *)(((int)_builtin_get_gbr() + 40));
    t7 = *(int *)(((int)_builtin_get_gbr() + 52));
    t10 = *(int *)(((int)_builtin_get_gbr() + 56));
    if ((unsigned int)(t7 + 0x10) > (unsigned int)t7) {
        t9 = t7;
        for (;;) {
            *(unsigned int *)((t9 + 0x0)) = t5;
            t9 = (t9 + 0x4);
            *(unsigned int *)((t10 + 0x0)) = t6;
            t10 = (t10 + 0x4);
            if ((unsigned int)(t7 + 0x10) <= (unsigned int)t9) {
                break;
            }
        }
    }
    t49 = t5;
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t18 = *(int *)(((int)_builtin_get_gbr() + 80));
        if ((t18 != 0) && (t19 = *(int *)((t18 + 0x4)), (t19 & 32) != 0)) {
            FUN_8c07a100(0x4);
        } else {
            if (((*(int *)0x8C140EA4) & 8) == 0) {
                FUN_8c07a060(0x4, f4);
            } else {
                t49 = t5;
            }
        }
    }
    (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = 1.0f;
    (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x8)))->v) = 1.0f;
    (((struct o10_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x10)))->v) = 0.0f;
    (((struct o18_float *)((((int)stk + 0) + 0xC)))->v) = 1.0f;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x18)))->v) = 0.0f;
    *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (((int)stk + 0) + 0xC);
    return (FUN_8c035e60(((int)stk + 0), ((int)stk + 0), 0x2));
}

int FUN_8c04d6a4(void)
{
    int stk[3];
    register int t2;
    register int t6;
    register int t7;
    int t3;
    register int t4;

    if ((*(int *)0x8C0C603C) != 0) {
        t2 = FUN_8c04d5fc(((((struct o1C_int *)0x8C2D0F64)->v)), 0x8C2D0F70, ((int)stk + 0));
        if (((unsigned char)t2 != 0) && (t3 = *(int *)(((int)stk + 0)), t4 = (((struct o0_int *)0x8C2D0F64)->v), t3 == t4)) {
            t6 = FUN_8c066280(((((struct o1C_int *)0x8C2D0F64)->v)), 0x8C2D0F70, (((int)stk + 0) + 0x4));
            if (t6 == 0) {
                t7 = FUN_8c068580(0x8C2D0F68, (((int)stk + 0) + 0x4), 0x8);
                if (t7 != 0) {
                    return 0x0;
                }
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x1;
}

void FUN_8c099906(int a4)
{
    register int t4;
    register int t6;

    if (((((struct oC_int *)0x8C0C9480)->v)) != a4) {
        (((struct oC_uint *)0x8C0C9480)->v) = a4;
        if (((((struct o0_int *)0x8C0C9480)->v)) != 0) {
            t4 = 0x4F4E4F4D;
            if (((((struct oC_int *)0x8C0C9480)->v)) == 1) {
                t4 = 0x4F525453;
            }
            t6 = sdSndSetSpace(t4, 0x8C0C948C);
            if (t6 != 0) {
                SND_fn_vDisplayError();
    return;
            }
            return;
        }
        return;
    }
}

/* Straight-line functions with calls and guards (batch gen_a): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
struct oFC_float { char p[0xFC]; float v; };
extern int FUN_0c187a88();
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0199c4(int);
int FUN_8c04a8b8(int);
int FUN_8c04c318(int);
int FUN_8c04c336(int);
int FUN_8c04c34e(int);
int fn_hReturnHandleMicroFromIndex(int);
int CAM_fn_hGetActiveCamera(int);
int FUN_8c05a904(int);
int FUN_8c05ca74(void);
int FUN_8c05caea(int);
int FUN_8c05cbe0(int, int);
int FUN_8c05cc40(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bInsertFloatInTable(int, int);
int SAI_fn_bInsertMTHVectorInTable(int, int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SND_fn_vDisplayError(void);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065e30(int, int);
int FUN_8c065e84(int, int);
int FUN_8c066708(int, int, int, int);
int fn_ucIsRuleInActionTable(int, int);
int fn_p_stGetTableAction(int, int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c076180(int, int, float);
int FUN_8c07aa00(int, int);
int fn_vTakeControlOfChannel(int, int, int);
int FUN_8c0982f2(int, int);
int FUN_8c0a131c(int, int);
int FUN_8c0daa34(int, int, int);
int FUN_8c0e9a6c(void);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int direntry(int, int);
int fmMngMcpy4(int, int, int);
int fmMngNum2Bit(int, int, int);
int fmcalccrc(int, int);
int get_vmstime(int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int kmyCopyToTexture(int, int, int, int);
int kmyRegisterBGPlane(int);
int sdMemBlkDestroy(int);
int search_dir(int, int, int);
int thunk_FUN_8c0daa9e(void);
int buIsFormat(int);
int vmsfs_c_progress(int);
int vmsfs_fwrite1(int, int);
int vmsfs_unmount(int);
int vmsfs_xwrite1(int, int);
int vmsio_block_write(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c04d40c(int a4, int a5, int a6, int a7);
int FUN_8c0676b6(int a4, int a5, int a6, int a7);
int MEC_fn_bIsEqualRotationMatrix(int a4, int a5);
int fmMngAddData(int a4);
int fn_p_stOptionChangerProc(int a4, int a5, int a6, int a7);
int fn_p_stModuleControlProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0389f8(void);
float FUN_8c05e138(int a4, int a5, int a6, int a7);
float FUN_8c05e1fe(int a4, int a5, int a6, int a7);
int FUN_8c063c20(void);
int FUN_8c089f92(int a4, int a5);
int SAI_fn_eVerifyFlags(int a4);
int FUN_8c0a0580(int a4, int a5, int a6, float f4, float f5);
int syG2DmaReset(int a4);
int vmsfs_fgettime(int a4, int a5, int a6);
int FUN_8c08a2e6(int a4, int a5);
int CAM_fn_p_stGetCameraOfViewport(int a4, int a5, int a6, int a7);
int kmiProcessVertex_02(int a4, int a5, int a6, int a7);
int kmiProcessVertex_10(int a4, int a5, int a6, int a7);
int FUN_8c027f00(int a4, int a5, float f4, float f5, float f6, float f7, float f8);
int FUN_8c04fc78(int a4);
int FUN_8c04fd38(int a4);
int fn_hGetNearestActorInSectorWithAnyCustombit(int a4, int a5, int a6, float f4, float f5, float f6);
int CAM_fn_p_stGetTypeOfViewport(int a4, int a5, int a6, int a7);
int FUN_8c0d6b34(int a4, int a5, int a6, int a7);
int vmsfs_write_retry(int a4, int a5, int a6);
int FUN_8c0e7a96(int a4, int a5, int a6);
int FUN_8c05bcc2(int a4, int a5);
int GEO_xMergeSpheres(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e7eda(int a4, int a5);
int fn_vLightInitValueSAI(int a4);
int FUN_8c062ba0(void);
int fn_ucIntelligenceRulesEngine(int a4, int a5);
int FUN_8c089740(int a4);
int FUN_8c098420(int a4, int a5, int a6, int a7);
int FUN_8c09be08(int a4);
int FUN_8c0ddb4c(int a4);




int syG2DmaReset(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((t0 * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x0)) = t0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x28)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x2C)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x30)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x4)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x8)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0xC)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x10)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x14)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x18)) = 0x3;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x1C)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0F44AC) + 0x4)) + 0x20)) = 0x0;
    *(unsigned int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0x8C0F44AC) + 0x0)))) + 0x14)) = 0x0;
    return 0x0;
}

int vmsfs_fgettime(int a4, int a5, int a6)
{
    int stk[15];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t12;
    register int t13;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C2F2E3E))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C2F2E44))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            *(volatile int *)(((int)stk + 0));
            t7 = FUN_8c0e9a6c();
            if ((int)t7 < 0) {
                return 0xFFFFFF0B;
            }
            t9 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            t12 = (((int)stk + 0) + 0x8);
            t13 = ((direntry(a4, t9)) + 0x10);
            for (;;) {
                if ((unsigned int)t12 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x8)) {
                    break;
                }
                t11 = (*(signed char *)((t13 + 0x0)));
                t13 = (t13 + 0x1);
                *(unsigned char *)((t12 + 0x0)) = t11;
                t12 = (t12 + 0x1);
            }
            get_vmstime((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}


int FUN_8c0e7a96(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = 0xFFFFFF00;
    if (a4 != 0) {
        t1 = 0xFFFFFF01;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C2F2E3C) + 0x2))) == 0) {
        } else {
            t2 = *(int *)((a4 + 0x4));
            if (t2 != 1) {
                t3 = 0xFFFFFF0B;
                if (t2 != 2) {
                } else {
                    t2 = *(int *)((a4 + 0x28));
                    *(unsigned int *)(((0x8C2F2E3C + (t2 * 0x148)) + 0x30)) = 0x1;
                    *(unsigned int *)(((0x8C2F2E3C + (t2 * 0x148)) + 0x34)) = a6;
                    t2 = 0x0;
                    if ((int)a6 > 0) {
                        t4 = 0x0;
                        t5 = a5;
                        for (;;) {
                            t6 = vmsfs_xwrite1(a4, t5);
                            if ((int)t6 < 0) {
                                break;
                            }
                            t4 = (t4 + 0x1);
                            t5 = (t5 + 0x200);
                            if ((int)t4 >= (int)a6) {
                                return 0x0;
                            }
                        }
                        t2 = t6;
                    }
                    t3 = t2;
                }
                t2 = t3;
            } else {
                t3 = *(int *)((a4 + 0x28));
                *(unsigned int *)(((0x8C2F2E3C + (t3 * 0x148)) + 0x30)) = 0x1;
                *(unsigned int *)(((0x8C2F2E3C + (t3 * 0x148)) + 0x34)) = a6;
                t3 = 0x0;
                if ((int)a6 > 0) {
                    t4 = 0x0;
                    t5 = a5;
                    for (;;) {
                        t6 = vmsfs_fwrite1(a4, t5);
                        if ((int)t6 < 0) {
                            break;
                        }
                        t4 = (t4 + 0x1);
                        t5 = (t5 + 0x200);
                        if ((int)t4 >= (int)a6) {
                            return 0x0;
                        }
                    }
                    t3 = t6;
                }
                t2 = t3;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}


int FUN_8c0e7eda(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C2F2E3E))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C2F2E44))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            t7 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
            if ((int)t7 >= 0) {
                return 0x0;
            }
            return 0xFFFFFF05;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}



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

int FUN_8c04d40c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    int t0;
    register int t3;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c066708((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), a6, (a7 + 0x4));
        if ((t3 != 0) && (t0 = (t0 + 0x1), (int)t0 < (int)0x14)) continue;
        break;
    }
    t11 = 0x0;
    if (t3 == 0) {
        FUN_8c065e30(a6, (a7 + 0x4));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c065e84(a6, a7));
        FUN_0c187a88((((int)stk + 0) + 0x4), (a7 + a6), 0x4);
        t11 = 0x1;
        if ((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4)))) {
            t11 = 0x0;
        }
    }
    return t11;
}

int FUN_8c0676b6(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    if ((*(signed char *)((a7 + 0x34))) != 114) {
        if ((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) >= (int)(*(int *)((a7 + 0x4)))) {
            t0 = (int)((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) / (int)0x32);
            if ((*(int *)0x8C0C758C) != 0) {
                t2 = (FUN_8c064e90((((t0 + 0x1) * 0x32) + 0x4)));
            } else {
                t2 = (FUN_8c0199c4((((t0 + 0x1) * 0x32) + 0x4)));
            }
            t3 = 0x0;
            if (t2 == 0) {
            } else {
                t4 = ((int (*)(int, int, int))(FUN_0c187a88))(t2, (*(int *)((a7 + 0x30))), (*(int *)((a7 + 0x4))));
                FUN_8c064eb8((a7 + 0x30));
                *(unsigned int *)((a7 + 0x30)) = t2;
                *(unsigned int *)((a7 + 0x4)) = ((t0 + 0x1) * 0x32);
                t0 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), a4, (a5 * a6));
                *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t2 = ((int (*)(int, int, int, int))(FUN_0c187a88))(((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), a4, (a5 * a6), a7);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
            t0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c0389f8(void)
{
    int stk[1];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register int t9;
    register int t15;
    register int t29;
    register int t35;
    int t30;

    t0 = *(int *)(((int)_builtin_get_gbr() + 84));
    u1 = (((struct o10_float *)(t0))->v);
    u2 = *(float *)((((t0 + 0x10) - 4) + 0x0));
    u3 = *(float *)(((((t0 + 0x10) - 4) - 4) + 0x0));
    if (((*(int *)(((int)_builtin_get_gbr() + 28))) & 8) != 0) {
        *(unsigned int *)(((int)stk + 0)) = 0xFFFFFFFF;
    } else {
        t9 = *(int *)0x8C143AB0;
        t15 = 0xFFFFFFFF;
        if ((*(float *)((t9 + 0x0))) > ((((struct o0_float *)0x8C038AE8)->v))) {
        } else {
            *(float *)((((int)stk + 0) + 0x0)) = ((*(float *)((t9 + 0x0))) + ((((struct o4_float *)0x8C038AE8)->v)));
            t15 = ((((((*(int *)(((int)stk + 0))) << 16) << 8) | (((int)(u3 * 255.0f) & 0xFF) << 16)) | (((int)(u2 * 255.0f) & 0xFF) << 8)) | ((int)(u1 * 255.0f) & 0xFF));
        }
        *(unsigned int *)(((int)stk + 0)) = t15;
    }
    t29 = *(int *)(((int)_builtin_get_gbr() + 80));
    if ((t29 != 0) && (t30 = *(int *)((t29 + 0x4)), (t30 & 0x200) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = (((((*(int *)(((int)stk + 0))) & 0xFF000000) | (((int)(u3 * 255.0f) & 0xFF) << 16)) | (((int)(u2 * 255.0f) & 0xFF) << 8)) | ((int)(u1 * 255.0f) & 0xFF));
    }
    t35 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = t35;
    return t35;
}

float FUN_8c05e138(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u25[4];
    float u34[4];
    float u43[4];
    float u52[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u16);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_ld_ext((float (*)[4])u16);
    u0 = *(float *)((a7 + 0x0));
    u1 = (((struct o4_float *)(a7))->v);
    u2 = (((struct o4_float *)((a7 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a7 + 0x4) + 0x4)))->v);
    u25[0] = (*(float *)((a6 + 0x0)));
    u25[1] = ((((struct o4_float *)(a6))->v));
    u25[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u25[3] = ((((struct o4_float *)(((a6 + 0x4) + 0x4)))->v));
    _builtin_ftrv(u25, u25);
    *(float *)((((a4 + 0x10) - 0x4) + 0x0)) = (u25[3] + u3);
    *(float *)(((((a4 + 0x10) - 0x4) - 0x4) + 0x0)) = (u25[2] + u2);
    *(float *)((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = (u25[1] + u1);
    *(float *)(((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u25[0] + u0);
    u0 = (((struct o4_float *)((((a7 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a7 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u34[0] = ((((struct o4_float *)((((a6 + 0x4) + 0x4) + 0x4)))->v));
    u34[1] = ((((struct o4_float *)(((((a6 + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[2] = ((((struct o4_float *)((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[3] = ((((struct o4_float *)(((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u34, u34);
    *(float *)(((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u34[3] + u3);
    *(float *)((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u34[2] + u2);
    *(float *)(((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u34[1] + u1);
    *(float *)((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u34[0] + u0);
    u0 = (((struct o4_float *)((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u43[0] = ((((struct o4_float *)((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[1] = ((((struct o4_float *)(((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[2] = ((((struct o4_float *)((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[3] = ((((struct o4_float *)(((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u43, u43);
    *(float *)((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u43[3] + u3);
    *(float *)(((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u43[2] + u2);
    *(float *)((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u43[1] + u1);
    *(float *)(((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u43[0] + u0);
    u0 = (((struct o4_float *)((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u52[0] = ((((struct o4_float *)((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[1] = ((((struct o4_float *)(((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[2] = ((((struct o4_float *)((((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[3] = ((((struct o4_float *)(((((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u52, u52);
    *(float *)(((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u52[3] + u3);
    *(float *)((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u52[2] + u2);
    *(float *)(((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u52[1] + u1);
    *(float *)((((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u52[0] + u0);
    return (u52[0] + u0);
}

float FUN_8c05e1fe(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u25[4];
    float u34[4];
    float u43[4];
    float u52[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u16);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_ld_ext((float (*)[4])u16);
    u0 = *(float *)((a7 + 0x0));
    u1 = (((struct o4_float *)(a7))->v);
    u2 = (((struct o4_float *)((a7 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a7 + 0x4) + 0x4)))->v);
    u25[0] = (*(float *)((a6 + 0x0)));
    u25[1] = ((((struct o4_float *)(a6))->v));
    u25[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u25[3] = ((((struct o4_float *)(((a6 + 0x4) + 0x4)))->v));
    _builtin_ftrv(u25, u25);
    *(float *)((((a4 + 0x10) - 0x4) + 0x0)) = (u25[3] - u3);
    *(float *)(((((a4 + 0x10) - 0x4) - 0x4) + 0x0)) = (u25[2] - u2);
    *(float *)((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = (u25[1] - u1);
    *(float *)(((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u25[0] - u0);
    u0 = (((struct o4_float *)((((a7 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a7 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u34[0] = ((((struct o4_float *)((((a6 + 0x4) + 0x4) + 0x4)))->v));
    u34[1] = ((((struct o4_float *)(((((a6 + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[2] = ((((struct o4_float *)((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u34[3] = ((((struct o4_float *)(((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u34, u34);
    *(float *)(((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u34[3] - u3);
    *(float *)((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u34[2] - u2);
    *(float *)(((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u34[1] - u1);
    *(float *)((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u34[0] - u0);
    u0 = (((struct o4_float *)((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u43[0] = ((((struct o4_float *)((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[1] = ((((struct o4_float *)(((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[2] = ((((struct o4_float *)((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u43[3] = ((((struct o4_float *)(((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u43, u43);
    *(float *)((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u43[3] - u3);
    *(float *)(((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u43[2] - u2);
    *(float *)((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u43[1] - u1);
    *(float *)(((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u43[0] - u0);
    u0 = (((struct o4_float *)((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((((((a7 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u52[0] = ((((struct o4_float *)((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[1] = ((((struct o4_float *)(((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[2] = ((((struct o4_float *)((((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u52[3] = ((((struct o4_float *)(((((((((((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u52, u52);
    *(float *)(((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = (u52[3] - u3);
    *(float *)((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = (u52[2] - u2);
    *(float *)(((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (u52[1] - u1);
    *(float *)((((((((((((((((((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u52[0] - u0);
    return (u52[0] - u0);
}

int FUN_8c063c20(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05a904(((((struct o0_int *)0x8C2DB2D8)->v)));
    if (t0 == 0) {
        SND_fn_vDisplayError();
    }
    t0 = FUN_8c05a904(((((struct o4_int *)0x8C2DB2D8)->v)));
    t1 = t0;
    if (t0 == 0) {
        t1 = (SND_fn_vDisplayError());
    }
    t0 = t1;
    if ((unsigned int)0x8C2D7248 < (unsigned int)0x8C2D8CD8) {
        t1 = 0x8C2D7248;
        for (;;) {
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            if ((unsigned int)t1 >= (unsigned int)0x8C2D8CD8) {
                break;
            }
        }
        t0 = 0x40;
    }
    if ((unsigned int)0x8C2D8CD8 < (unsigned int)0x8C2D9958) {
        t1 = 0x8C2D8CD8;
        for (;;) {
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            if ((unsigned int)t1 >= (unsigned int)0x8C2D9958) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2D9958 < (unsigned int)0x8C2DA768) {
        t1 = 0x8C2D9958;
        for (;;) {
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DA768) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2DA768 < (unsigned int)0x8C2DADA8) {
        t1 = 0x8C2DA768;
        for (;;) {
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DADA8) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2DADA8 < (unsigned int)0x8C2DAFD8) {
        t1 = 0x8C2DADA8;
        for (;;) {
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DAFD8) {
                break;
            }
        }
    }
    t1 = t0;
    if ((unsigned int)0x8C2DAFD8 < (unsigned int)0x8C2DB2A8) {
        t0 = 0x8C2DAFD8;
        for (;;) {
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            if ((unsigned int)t0 >= (unsigned int)0x8C2DB2A8) {
                break;
            }
        }
        t1 = 0x44;
    }
    return t1;
}

int FUN_8c089f92(int a4, int a5)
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
        if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t10 << 1) + t10) << 2)) + 0x0))) & 1) == 0) {
            return 0x7FFD;
        }
        return 0x7FFE;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c0a0580(int a4, int a5, int a6, float f4, float f5)
{
    int stk[4];
    int t1;

    register int R1;
    register int R2;
    register int R3;
    int R12;
    register float F2;
    register float F3;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    w0_1 = f4;
    w0_0 = f5;
    *(unsigned char *)(((int)stk + 0)) = v0_2;
    FUN_8c05e5f4((((int)stk + 0) + 0x4), v0_1, (v0_0 + 0x44));
    t1 = *(signed char *)(((int)stk + 0));
    R12 = (t1);
    v0_1 = (v0_1);
    v0_0 = (v0_0);
    w0_1 = (w0_1);
    w0_0 = (w0_0);
    if (((0x8 & t1) == 0)) goto L_8C0A05CA;
    if ((!(w0_0 > w0_1))) goto L_8C0A0630;
    if ((0.049999997f > (w0_0 - w0_1))) goto L_8C0A0630;
    v0_2 = (signed char)(FUN_8c0a131c(v0_0, (((int)stk + 0) + 0x4))) == 0;
    if (v0_2) goto L_8C0A0630;
    L_8C0A05CA:;
    w0_1 = *(float *)((v0_1 + 0x0));
    w0_2 = (((struct o4_float *)(v0_1))->v);
    w0_0 = (((struct o8_float *)(v0_1))->v);
    w0_3 = (w0_2 * w0_2);
    w0_3 = w0_3 + w0_1 * w0_1;
    w0_1 = (((struct o20_float *)((*(int *)((v0_0 + 0xC)))))->v);
    w0_2 = (((struct o4_float *)0x8C2CFF60)->v);
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = (w0_0);
    w0_0 = ((w0_1 + w0_2));
    if (((w0_1 + w0_2) > _builtin_sqrtf(w0_3))) goto L_8C0A0630;
    if (((0x4 & R12) != 0)) goto L_8C0A060E;
    v0_1 = (unsigned char)(FUN_8c076180((((int)stk + 0) + 0x4), (v0_0 + 0x2C), ((((struct o0_float *)0x8C2CFF60)->v)))) != 0;
    if (v0_1) goto L_8C0A0630;
    L_8C0A060E:;
    if (((0x4 & R12) == 0)) goto L_8C0A061A;
    if (((0x8 & R12) == 0)) goto L_8C0A0634;
    L_8C0A061A:;
    v0_0 = (unsigned char)(FUN_8c076180((((int)stk + 0) + 0x4), (v0_0 + 0x20), ((((struct o0_float *)0x8C2CFF60)->v)))) == 0;
    if (v0_0) goto L_8C0A0634;
    L_8C0A0630:;
    v0_0 = (0x0);
    L_8C0A0636:;
    return v0_0;
    L_8C0A0634:;
    v0_0 = (0x1);
    goto L_8C0A0636;
}

int FUN_8c08a2e6(int a4, int a5)
{
    register int t19;
    register int t22;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2544))) + 0x4))) & 4) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1003;
            return 0x7FFF;
        }
        if ((int)(short)a5 >= (int)(unsigned short)(*(short *)(((0xE + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0)))) {
            *(unsigned int *)0x8C2E2540 = 0x100B;
            return 0x7FFF;
        }
        t19 = *(short *)(((0xC + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0));
        t22 = ((unsigned short)t19 - (short)a5);
        if ((int)((unsigned short)t19 - (short)a5) < 0) {
            t22 = (((unsigned short)t19 - (short)a5) + ((((struct o14_short *)0x8C0C879C)->v)));
        }
        if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t22 << 1) + t22) << 2)) + 0x0))) & 16) == 0) {
            return 0x7FFD;
        }
        return 0x7FFE;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c027f00(int a4, int a5, float f4, float f5, float f6, float f7, float f8)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C0C4BF4)->v);
    if ((unsigned int)t0 < (unsigned int)0xC8) {
        *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C) + 0x0)) = ((((struct o8_int *)0x8C0C4BF4)->v));
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct o4_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = f4;
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct oC_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = f6;
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct o8_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = f5;
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct o10_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = f7;
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct o14_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = f8;
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        (((struct o18_float *)((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C)))->v) = (*(float *)0x8C130C10);
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C) + 0x20)) = (*(int *)0x8C0C464C);
        t0 = (((struct o0_int *)0x8C0C4BF4)->v);
        t1 = *(int *)0x8C14082C;
        *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C13EC0C) + 0x1C)) = t1;
        (((struct o0_uint *)0x8C0C4BF4)->v) = (((((struct o0_int *)0x8C0C4BF4)->v)) + 0x1);
        t0 = t1;
    }
    return t0;
}

int FUN_8c04fc78(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;

    t0 = fn_hReturnHandleMicroFromIndex(a4);
    if (t0 != 0) {
        t1 = *(int *)(((*(int *)((t0 + 0x4))) + 0xC));
        t0 = 0x0;
        if ((*(int *)(((*(int *)((t1 + 0x4))) + 0x8))) != 0) {
            t2 = FUN_8c04a8b8((*(int *)(((*(int *)((t1 + 0x4))) + 0x8))));
            t1 = 0x0;
            if (t2 == 0) {
            } else {
                if ((*(int *)((t2 + 0x0))) == 0) {
                    t3 = *(int *)0x8C123BBC;
                    u0 = (float)t3;
                    if ((int)t3 < 0) {
                        u0 = ((float)t3 + 4.2949673e+09f);
                    }
                    u1 = (((((struct oFC_float *)(((((struct o170_int *)(t2))->v))))->v)) * (((((struct o0_float *)0x8C04FD8C)->v)) / u0));
                } else {
                    u1 = ((((struct o40_float *)(t2))->v));
                }
                u0 = (((struct o4_float *)0x8C04FD8C)->v);
                u2 = u1;
                if (u1 > u0) {
                    u2 = u0;
                }
                u0 = (((struct o8_float *)0x8C04FD8C)->v);
                u1 = u2;
                if (u0 > u2) {
                    u1 = u0;
                }
                t1 = (int)(u1 * ((((struct oC_float *)0x8C04FD8C)->v)));
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        u0 = (((struct o4_float *)0x8C04FD8C)->v);
        u1 = 0.0f;
        if (0.0f > u0) {
            u1 = u0;
        }
        u0 = (((struct o8_float *)0x8C04FD8C)->v);
        u2 = u1;
        if (u0 > u1) {
            u2 = u0;
        }
        t1 = (int)(u2 * ((((struct oC_float *)0x8C04FD8C)->v)));
    }
    return t1;
}

int FUN_8c04fd38(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = fn_hReturnHandleMicroFromIndex(a4);
    if (t0 != 0) {
        t1 = *(int *)(((*(int *)((t0 + 0x4))) + 0xC));
        t0 = 0x0;
        if ((*(int *)(((*(int *)((t1 + 0x4))) + 0x8))) != 0) {
            t2 = FUN_8c04a8b8((*(int *)(((*(int *)((t1 + 0x4))) + 0x8))));
            t1 = 0x0;
            if (t2 == 0) {
            } else {
                if ((*(int *)((t2 + 0x0))) == 0) {
                    t3 = *(int *)0x8C123BBC;
                    u0 = (float)t3;
                    if ((int)t3 < 0) {
                        u0 = ((float)t3 + 4.2949673e+09f);
                    }
                    u1 = (((((struct o100_float *)(((((struct o170_int *)(t2))->v))))->v)) * (1000.0f / u0));
                } else {
                    u1 = ((((struct o44_float *)(t2))->v));
                }
                u0 = u1;
                if (u1 > 32000.0f) {
                    u0 = 32000.0f;
                }
                u1 = u0;
                if (-32000.0f > u0) {
                    u1 = -32000.0f;
                }
                t1 = (int)(u1 * 65536.0f);
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        u0 = 0.0f;
        if (0.0f > 32000.0f) {
            u0 = 32000.0f;
        }
        u1 = u0;
        if (-32000.0f > u0) {
            u1 = -32000.0f;
        }
        t1 = (int)(u1 * 65536.0f);
    }
    return t1;
}

int FUN_8c05bcc2(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    if ((unsigned char)(*(signed char *)0x8C2D1E44) == 2) {
        t1 = *(int *)0x8C0C687C;
        if ((int)t1 < (int)0x2) {
            t2 = *(signed char *)(((0x8C2D1E45 + (FUN_8c05ca74())) + 0x0));
            t3 = 0x0;
            if (((unsigned char)t2 != 4) && ((unsigned char)t2 != 3)) {
                t3 = 0x1;
            }
            t2 = t3;
        } else {
            t3 = 0x0;
            if ((int)(t1 - 1) >= 0) {
                t4 = (t1 - 1);
                for (;;) {
                    t1 = *(signed char *)(((0x8C2D1E45 + (FUN_8c05caea(t4))) + 0x0));
                    if (((unsigned char)t1 != 4) && ((unsigned char)t1 != 3)) {
                        break;
                    }
                    t4 = (t4 - 1);
                    if ((int)t4 < 0) {
                        return 0x0;
                    }
                }
                t3 = 0x1;
            }
            t2 = t3;
        }
        t0 = t2;
    }
    return t0;
}


int FUN_8c089740(int a4)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C2E2574 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 0x1) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C2E2574 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0C879C)->v)));
            }
            if ((0x1 & (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0)))) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c098420(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t23;
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t13;
    register int t14;
    register int t15;

    t23 = 0x0;
    if (a5 != 0) {
        t0 = a5;
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(FUN_0c187a88))((((int)stk + 0) + 0x4), t0, 0x4, a7);
            t2 = *(int *)(((int)stk + 4));
            if (t2 == 0x46464952) {
                t0 = (t0 + 0x8);
                continue;
            }
            if (t2 == 0x45564157) {
                t0 = (t0 + 0x4);
                continue;
            }
            if (t2 != 0x20746D66) {
                break;
            }
            t0 = (t0 + 0x4);
            t3 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 0), t0, 0x4);
            t4 = *(int *)(((int)stk + 0));
            t5 = ((~(((~t4) + 0x1) & 0x3)) + 0x1);
            if ((int)t4 >= 0) {
                t5 = (t4 & 0x3);
            }
            if (t5 != 0) {
                *(unsigned int *)(((int)stk + 0)) = ((((int)((int)(*(int *)(((int)stk + 0))) / (int)0x4)) + 0x1) << 2);
            }
            t0 = (t0 + 0x4);
            t13 = t0;
            t0 = (t0 + (*(int *)(((int)stk + 0))));
            t14 = FUN_8c0982f2(a4, t13);
            if (t14 == 0) {
                return 0x0;
            }
        }
        t23 = 0x0;
        if (t2 != 0x61746164) {
        } else {
            t15 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 0), (t0 + 0x4), 0x4);
            *(unsigned int *)((a4 + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)((a4 + 0x4)) = (((t0 + 0x4) + 0x4) - a5);
            t23 = 0x1;
        }
    }
    return t23;
}

int FUN_8c09be08(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    t2 = *(signed char *)0x8C0C955C;
    if (((((struct o2_short *)0x8C0C95C0)->v)) == 0) {
        ERM_fn_vUpdateLastError(0x1, t2, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x234);
        t3 = 0x7FFF;
    } else {
        if (((int)(short)a4 < (int)0x10) && (t3 = (int)(((unsigned int)((short)a4 << 2)) >> 31), t1 = *(short *)(((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C2E7376)), t1 != 0)) {
            *(unsigned short *)(((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C2E7376)) = 0x0;
            (((struct o0_ushort *)0x8C0C95C0)->v) = (((((struct o0_short *)0x8C0C95C0)->v)) - 1);
            t3 = 0x0;
        } else {
            ERM_fn_vUpdateLastError(0x1, t2, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x23A);
            t3 = 0x7FFF;
        }
    }
    return t3;
}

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


int kmiProcessVertex_02(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t5;
    register int t6;
    register int t21;
    register int t23;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x24) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x24) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x24) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        t21 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        t23 = ((((int)stk + 0) + 0x24) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o18_float *)(t21))->v)));
        *(unsigned int *)((t23 + 0x14)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x14)));
}

int kmiProcessVertex_10(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t5;
    register int t6;
    register int t21;
    register int t23;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x24) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x24) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x24) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o10_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o10_float *)((*(int *)((t5 + 0x0)))))->v)));
        t21 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        t23 = ((((int)stk + 0) + 0x24) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o10_float *)(t21))->v)));
        *(unsigned int *)((t23 + 0x14)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x14)));
}


int FUN_8c0d6b34(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t6;
    register int t7;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 0x80000000) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0x8C0F3CBC))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0x8C0F3C48)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0x8C0F3C90)));
        t7 = (*(int *)(((t0 << 2) + 0x8C0F3C2C)));
    }
    kmyCopyToTexture(a4, a5, t7, 0x0);
    return kmyCopyToTexture((a4 + 0x800), (a5 + t7), t6, 0x0);
}


int FUN_8c0ddb4c(int a4)
{
    register int t0;
    register int t1;
    register int t26;
    register int t27;
    register int t29;
    int t31;
    register int t33;
    register int t3;
    register int t10;

    t0 = (((struct o34_int *)0x8C2EF110)->v);
    t1 = *(int *)0x8C2EF154;
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t3 = (((struct o0_int *)0x8C2EF0C8)->v), (t3 & 44) != 0) && (0x1 != 0))) {
        t10 = ((unsigned int)((unsigned int)((((struct o0_int *)0x8C2EF110)->v)) >> 16) >> 1);
    } else {
        t10 = ((unsigned int)((((struct o0_int *)0x8C2EF110)->v)) >> 16);
    }
    t26 = (a4 + (t1 + t0));
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t26 = (a4 + (t1 + t0));
        if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 32) != 0) {
            t26 = ((((int)((unsigned int)((int)((unsigned int)a4 + (unsigned int)0x0)) + ((((int)0x0 > (int)a4)) ? 1u : 0u))) >> 1) + (t1 + t0));
        }
    }
    t27 = t26;
    if ((int)t26 < 0) {
        t27 = (t26 + t10);
    }
    t29 = t27;
    if ((int)t27 > (int)t10) {
        t29 = t10;
    }
    t31 = t29;
    if ((int)t29 < 0) {
        t31 = 0x0;
    }
    t33 = (((struct o3C_int *)0x8C2EF0C8)->v);
    (((struct o3C_uint *)0x8C2EF0C8)->v) = ((t33 & 0x3FF0000) | (0x3FF & t31));
    kmiWriteRegister(0xC8, ((t33 & 0x3FF0000) | (0x3FF & t31)));
    return 0x0;
}

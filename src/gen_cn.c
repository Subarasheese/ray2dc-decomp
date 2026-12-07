typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o0_ushort { unsigned short v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o170_int { char p[0x170]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_uchar { char p[0x1C]; unsigned char v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o1E0_float { char p[0x1E0]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o3A_ushort { char p[0x3A]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o48_ushort { char p[0x48]; unsigned short v; };

struct o50_int { char p[0x50]; int v; };

struct o50_uint { char p[0x50]; unsigned int v; };

struct o50_ushort { char p[0x50]; unsigned short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_short { char p[0xC]; short v; };

struct oC_ushort { char p[0xC]; unsigned short v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_0c2b12fa(int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c01342a(void);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vRotatePositionAroundAxis(int, int, float);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetTransformMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int FUN_8c02854c(int, int);

int FUN_8c035e60(int, int, int);

int fn_ucCollSetGetColliderType(int);

int fn_stCollSetGetColliderVector(int, int, int, int, int);

float fn_xCollSetGetColliderReal(int, int);

int CS_fn_eGetPrivilegedActivationZone(int, int, int);

int FUN_8c04a8b8(int);

int fn_h_GetCurrentDNMIdCard(int);

int FUN_8c052764(void);

int FUN_8c05a406(int);

int FUN_8c05b61a(int, int);

int FUN_8c05bc40(int, int);

int FUN_8c05c4ba(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SAI_fn_bInsertBoolInTable(int, int, int);

int SAI_fn_bInsertCharInTable(int, int);

int FUN_8c05eb10(int, int);

int SAI_fn_bInsertLongInTable(int, int);

int SAI_fn_bInsertPointerInTable(int, int);

int SAI_fn_bInsertArrayInTable(int, int, int);

int SND_fn_lPlaySnd(int, ...);

int SND_fn_bSetParamSnd(int, int);

int SND_fn_vStopSnd(int);

int FUN_8c064160(int, int);

int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);

int HIE_fn_bPopOnCameraMatrixStack(void);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065e30(int, int);

int FUN_8c065e84(int, int);

int FUN_8c066960(int, int, int, int);

int FUN_8c0686b8(int, int, int);

float FUN_8c0686fc(float);

int fn_p_stOperatorGetPerso(int, int, int, int);

int fn_vInitActionTable(int);

int fn_ulSizeOfDsgVar(int, int);

int FUN_8c07275c(int, int, int, int);

int fn_ucSetDsgVar(int, int, int, int);

int fn_vSetProcedureActionReturn(int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c074460(int, int, int, int, int, int, int, int);

int FUN_8c075ca0(int, int, int);

int INT_fn_bIntersectBoxWithBox(int, int, int, int);

int FUN_8c07a060(int);

int FUN_8c07a100(int);

int FUN_8c07a1f2(int, float, float);

int GEO_lCullingBox(int, int, int, int);

int FUN_8c08a840(void);

int DNM_p_stDynamicsCameraParsing(int, int, int, float);

int DNM_p_stObstacleCameraObstacle(int, int, int, int, int, int);

int DNM_p_stDynamicsCameraUpdate(int, int, int, Stk2);

int DNM_fn_vChangeIdCard(int, int);

int FUN_8c090dac(int, int);

int MEC_fn_bCeilObstacle(int, int);

int MEC_fn_bCanCrashActor(int);

int MEC_fn_vComputeSpeed(int, float);

int FUN_8c094380(int, int);

int FUN_8c094540(int, int);

int SND_fn_tdGetEffectiveResourceSwitch(int, int, Stk2);

int FUN_8c09850a(void);

int FUN_8c099a7c(int, int);

int FUN_8c099e9a(void);

int FUN_8c09da7a(int, int);

int FUN_8c09db2c(int, int, int);

int FUN_8c09db78(int, int);

int FUN_8c0ab4c6(int, int);

float FUN_8c0ab648(float);

int FUN_8c0b0d60(int, int, int, int, int, int);

int FUN_8c0cefa4(void);

int FUN_8c0d0770(void);

int FUN_8c0d1768(int, int, int);

int FUN_8c0d6fc8(int, int);

int FUN_8c0e2910(int, int, int, int);

int FUN_8c0e2af4(int, int, int, int, int);

int FUN_8c0e9a6c(void);

int FUN_8c0f08e4(int);

float _app_sins(float);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

float _in_fmods(int, float, float);

float cos(float);

int direntry(int, int);

int direntry_dirty(int, int);

int fmMngExecServer(int, int, int);

int fmMngFormat(int, int, int);

int fmMngInit(int, int, int);

int fmMngRead(int, int);

int fmMngWrite(int, int);

int gdFsChangeDir(int);

int gdFsReopenHn(int, int, int, int);

int gdFsSetDir(void);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int sdBankDownload(int, int, int);

int sdMemBlkDestroy(int, int, int, int);

int sdSndMemAllocateBank(int, int, int, int);

int search_dir(int, int, int);

int buIsFormat(int);

int vmsfs_unmount(int);

int vmsio_ismount(int);

int vmsio_isready(int);

int write_dir(int);

int fn_p_stSetBooleanInArray(int a4, int a5, int a6, int a7);

int HIE_fn_vSendStaticWorldToViewport(int a4, int a5, int a6, int a7);

int SND_fn_bSetParamSwitch(int a4, int a5, int a6, int a7);

int FUN_8c05bdc0(int a4);

int CAM_fn_p_stChangeVectorParameter(int a4, int a5, int a6, int a7);

int MEC_vTurnAroundZAxis(int a4, float f4);

int FUN_8c0b1600(int a4);

int FUN_8c09458c(int a4, int a5, float f4, float f5, float f6);

int FUN_8c0991c0(int a4);

int gdFsDaPlayG(int a4, int a5, int a6, int a7);

int vmsfs_fsetattr(int a4, int a5, int a6, int a7);

int COL_fn_vExploreRecursiveOctreeWithBox(int a4, int a5, int a6, int a7, int a8);

int fn_vDesinitOneObject(int a4, int a5, int a6, int a7);

int fn_p_stCollideCommunicationFunc(int a4, int a5, int a6);

int fn_p_GetPriviligedActivationZdx(int a4, int a5, int a6, int a7);

int FUN_8c07a222(int a4, int a5, int a6);

int FUN_8c0a83c0(int a4, float f4);

int _rnd(int a4, int a5);

int fn_p_stBooleanCondition(int a4, int a5, int a6, int a7);

void fn_vInsertDsgvarOneDsgVarInSAI(int a4, int a5, int a6);

int FUN_8c042d60(int a4);

int FUN_8c04d4d4(int a4, int a5, int a6, int a7);

int FUN_8c089032(int a4, int a5, int a6, int a7);

int DNM_p_stDynamicsCameraMechanics(int a4, int a5, int a6, float f4);

int MEC_fn_vCrashAnalysis(int a4, int a5, int a6);

int syBtCfgSet(int a4, int a5, int a6);

int fn_p_stMiscNoProcedure(int a4, int a5, int a6, int a7);

int FUN_8c04f268(int a4, int a5);

int MEC_fn_bIsEqualTransformMatrix(int a4, int a5);

float FUN_8c09c6bc(float f4);

int FUN_8c0a2306(int a4);

int FUN_8c0efcb0(int a4, int a5, int a6, int a7);

int fn_p_stSetBooleanInArray(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t11;
    register int t15;
    register int t16;
    register int t17;
    register int t21;
    register int t25;
    register int t27;
    register int t28;
    register int t29;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    if ((unsigned char)(*(signed char *)((a5 + 0xB))) == 2) {
        t4 = (fn_p_stOperatorGetPerso(a4, (a5 + 0xC), ((int)stk + 0), a7));
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
        t4 = a5;
    }
    t11 = *(int *)((t4 + 0x0));
    t15 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x0));
    t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t4 + 0xC) + 0x4)))))(a4, (t4 + 0xC), (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t17 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x4)))))(a4, t16, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t21 = 0x0;
    if ((*(int *)(((int)stk + 16))) != 0) {
        t21 = 0x1;
    }
    *(unsigned char *)(((int)stk + 12)) = t21;
    if ((*(int *)(((int)stk + 4))) == 0x15F) {
        *(unsigned int *)(((int)stk + 4)) = ((t17 - 1) & 0x1F);
        t25 = FUN_8c07275c(t11, ((unsigned int)((unsigned int)((unsigned int)(t17 - 1) >> 2) >> 2) >> 1), t15, (((int)stk + 0) + 0x10));
        if ((unsigned char)t25 == 1) {
            t27 = *(int *)(((int)stk + 4));
            t28 = *(int *)(((int)stk + 16));
            t29 = (t28 & (~((int)0x1 << (int)t27)));
            if ((*(signed char *)(((int)stk + 12))) != 0) {
                t29 = (t28 | ((int)0x1 << (int)t27));
            }
            *(unsigned int *)(((int)stk + 16)) = t29;
            *(unsigned int *)(((int)stk + 28)) = 0x6;
            fn_ucSetDsgVar(t11, ((unsigned int)((unsigned int)((unsigned int)(t17 - 1) >> 2) >> 2) >> 1), t15, (((int)stk + 0) + 0x10));
        }
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
    }
    return (*(int *)(((int)stk + 8)));
}

int SND_fn_bSetParamSwitch(int a4, int a5, int a6, int a7)
{
    int stk[23];
    register int t3;
    register int t4;
    register int t22;
    register int t36;
    register int t60;
    register int t54;
    register int t45;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned char *)(((int)stk + 8)) = 0x7F;
    if ((*(int *)(((*(int *)((a4 + 0x8))) + 0x28))) != 0) {
        t3 = (*(int *)((a4 + 0x8)));
        *(int *)((int)stk + 4) = t3;
        t4 = *(int *)(((int)stk + 12));
        *(int *)((int)stk + 0) = (((int)stk + 8) + 0x50);
        { Stk2 w_; w_.w[0] = (((int)stk + 8) + 0x50); w_.w[1] = t3; SND_fn_tdGetEffectiveResourceSwitch(t4, (((int)stk + 4) + 0x4), w_); }   /* manual: the stack words by value, in their place on the stack */
    } else {
        (((struct o50_uint *)(((int)stk + 8)))->v) = (*(int *)((a4 + 0x4)));
    }
    FUN_0c187a88((((int)stk + 8) + 0x8), (*(int *)(((int)stk + 12))), 0x48);
    if (((((struct o50_int *)(((int)stk + 8)))->v)) == (*(int *)((a4 + 0x4)))) {
        *(unsigned char *)(((((int)stk + 8) + 0x8) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x8) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((0x1C + a4) + 0x0)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x8) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x8) + 0x20))) | 0x4);
        t45 = 0x0;
        if ((*(int *)((a4 + 0x18))) != 0) {
            t22 = SND_fn_bSetParamSnd((*(int *)((a4 + 0x0))), (((int)stk + 8) + 0x8));
            t45 = 0x0;
            if (t22 != 0) {
                t45 = 0x1;
            }
        }
    } else {
        SND_fn_vStopSnd((*(int *)((a4 + 0x0))));
        *(unsigned char *)(((((int)stk + 8) + 0x8) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x8) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((int)stk + 8)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x8) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x8) + 0x20))) | 0x4);
        *(int *)((int)stk + 4) = (a4 + 0x18);
        t36 = ((((struct o50_int *)(((int)stk + 8)))->v));
        *(int *)((int)stk + 0) = t36;
        *(volatile int *)((a4 + 0xC));
        *(unsigned int *)((a4 + 0x0)) = (SND_fn_lPlaySnd(t36, (a4 + 0x18)));
        *(unsigned int *)((a4 + 0x4)) = ((((struct o50_int *)(((int)stk + 8)))->v));
        (((struct o1C_uchar *)(a4))->v) = (*(signed char *)(((int)stk + 8)));
        t45 = 0x0;
        if ((*(int *)((a4 + 0x0))) != -1) {
            t45 = 0x1;
        }
    }
    t60 = 0x1;
    if (t45 != 0) {
    } else {
        if ((*(int *)((a4 + 0x10))) != 0) {
            t54 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a4 + 0x10)))))((*(int *)((a4 + 0x14))), a5, a6, a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
        }
        FUN_8c064160(0x5, a4);
        t60 = 0x0;
    }
    return t60;
}

int FUN_8c05bdc0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;

    FUN_0c2b12fa(a4);
    FUN_8c05c4ba();
    t1 = FUN_8c05b61a(0x1, 0x4);
    t2 = 0x0;
    if ((short)t1 != 0x7FFF) {
        t2 = 0x1;
    }
    t1 = (unsigned char)t2;
    if ((unsigned char)t2 == 1) {
        FUN_8c08a840();
        *(unsigned int *)0x8C2D1DF4 = 0x0;
        t3 = 0x8C2D1DF4;
        t4 = t0;
        t0 = 0x0;
        t5 = t2;
        for (;;) {
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
                break;
            }
            t4 = 0x1C;
            t3 = ((((struct o4_int *)0x8C2D20BC)->v));
            t5 = (t0 * t4);
            t5 = (t5 + t3);
            t2 = t3;
            if ((unsigned char)(*(signed char *)((t5 + 0x18))) == 1) {
                t6 = FUN_8c05bc40(t5, t4);
                if ((unsigned char)t6 == 0) {
                    t6 = 0x0;
                    if ((int)(*(int *)((t5 + 0x10))) < 0) {
                        t6 = 0x1;
                    }
                    if ((unsigned char)t6 != 0) {
                        *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                    } else {
                        t6 = (*(int *)((t5 + 0x10)));
                        if ((unsigned char)((((int)t6 > 0)) ? 1 : 0) != 0) {
                            *(unsigned int *)((t5 + 0x10)) = 0xFFFFFFFF;
                        }
                        t7 = t6;
                    }
                    t9 = t7;
                } else {
                    t3 = (*(int *)((t5 + 0x10)));
                    if ((unsigned char)((((int)t3 > 0)) ? 1 : 0) != 0) {
                        *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) + 0x1);
                    } else {
                        t6 = (*(int *)((t5 + 0x10)));
                        t7 = 0x0;
                        if ((int)t6 < 0) {
                            t7 = 0x1;
                        }
                        if ((unsigned char)t7 != 0) {
                            *(unsigned int *)((t5 + 0x10)) = 0x1;
                        }
                        t7 = t6;
                    }
                    t9 = t7;
                    t7 = t3;
                }
                t2 = t7;
            } else {
                t9 = t6;
                t7 = t4;
            }
            t6 = t9;
            t0 = (t0 + 0x1);
            t3 = t2;
            t4 = t7;
        }
        t1 = 0x278;
    }
    return t1;
}

int FUN_8c0b1600(int a4)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t13;
    register int t15;
    register int t16;
    register int t20;

    t0 = FUN_8c09da7a(0x5, a4);
    t1 = FUN_8c09da7a(0x3, a4);
    if ((unsigned int)(*(int *)0x8C123B74) >= (unsigned int)(t0 + t1)) {
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 1.0f;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0xC);
        t3 = FUN_8c09db78(0x2, a4);
        FUN_8c075ca0(a4, t3, (((int)stk + 16) + 0xC));
        t6 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        *(unsigned int *)((t6 + 0x20)) = ((*(int *)((t6 + 0x20))) & 0xFFFF7FFF);
        t20 = 0x4;
    } else {
        t8 = FUN_8c09db78(0x0, a4);
        FUN_8c05e6ea(((int)stk + 16), t8);
        t10 = FUN_8c09db78(0x2, a4);
        FUN_8c05e6ea((((int)stk + 16) + 0x18), t10);
        t13 = (FUN_8c09da7a(0x4, a4));
        *(int *)((int)stk + 12) = t13;
        t15 = (FUN_8c09da7a(0x3, a4));
        *(int *)((int)stk + 8) = t15;
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x8);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x24);
        t16 = FUN_8c09db78(0x1, a4);
        FUN_8c0b0d60(a4, t16, (((int)stk + 4) + 0x24), (((int)stk + 8) + 0x8), t15, t13);
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 1.0f;
        FUN_8c075ca0(a4, (((int)stk + 16) + 0x18), (((int)stk + 16) + 0xC));
        FUN_8c09db2c(0x0, a4, (((int)stk + 16) + 0x18));
        t20 = 0x1;
    }
    return t20;
}

int FUN_8c09458c(int a4, int a5, float f4, float f5, float f6)
{
    int stk[4];
    register int t49;
    register int t50;
    register int t57;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    float u6;
    float u7;
    register int t8;
    register int t10;
    register float u14;
    register float u15;
    register float u16;
    register float u18;
    register float u19;
    register int t30;
    register int t46;
    register int t67;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t5 = *(int *)((a4 + 0x8));
    t49 = 0x0;
    t50 = 0x0;
    t57 = 0x0;
    if (t5 != 0) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x0;
        u6 = 3.40282184e+38f;
        u7 = 3.40282184e+38f;
        for (;;) {
            t8 = *(int *)((t5 + 0x4));
            t10 = FUN_8c094540((*(int *)(((int)stk + 0))), t8);
            if (t10 != 0) {
                FUN_8c094380(t8, (((int)stk + 0) + 0x4));
                FUN_8c05e612((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
                u14 = *(float *)(((int)stk + 4));
                u15 = *(float *)(((int)stk + 8));
                u16 = *(float *)(((int)stk + 12));
                u18 = (u15 * u15);
                u18 = u18 + u14 * u14;
                u19 = u18;
                u19 = u19 + u16 * u16;
                if ((*(signed char *)((t8 + 0x64))) == 0) {
                    if ((int)(*(signed char *)((t8 + 0x67))) > (int)(signed char)t1) {
                        u7 = _builtin_sqrtf(u19);
                        t4 = t5;
                        t1 = (*(signed char *)((t8 + 0x67)));
                    } else {
                        if (((*(signed char *)((t8 + 0x67))) == (signed char)t1) && (u7 > _builtin_sqrtf(u19))) {
                            t4 = t5;
                            u7 = _builtin_sqrtf(u19);
                        }
                    }
                } else {
                    t30 = *(signed char *)((t8 + 0x67));
                    if ((int)t30 > (int)(signed char)t2) {
                        u6 = _builtin_sqrtf(u19);
                        t3 = t5;
                        t2 = (*(signed char *)((t8 + 0x67)));
                    } else {
                        if ((t30 == (signed char)t2) && (u6 > _builtin_sqrtf(u19))) {
                            u6 = _builtin_sqrtf(u19);
                            t3 = t5;
                        }
                    }
                }
                _builtin_sqrtf(u19);
                _builtin_sqrtf(u19);
            }
            t46 = t5;
            t5 = (*(int *)((t5 + 0x14)));
            if (t5 == 0) {
                break;
            }
        }
        t49 = t3;
        t50 = t4;
        t57 = t46;
    }
    t67 = t50;
    if (t50 == 0) {
        t67 = t49;
        if (t49 == 0) {
            t67 = t57;
        }
    }
    return t67;
}

int FUN_8c0991c0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c09850a();
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) != 0) {
        t1 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0));
        t2 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8));
        if (t1 != 0) {
            if (t1 != 1) {
                if (t1 != 2) {
                    
                } else {
                    *(unsigned int *)((t2 + 0x4)) = 0x0;
                    (((struct o4_uint *)0x8C0C9458)->v) = (((((struct o4_int *)0x8C0C9458)->v)) - 1);
                    (((struct o8_uint *)0x8C0C9458)->v) = (((((struct o8_int *)0x8C0C9458)->v)) - 1);
                    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0)) = 0x0;
                    FUN_8c099a7c(t2, 0x1);
                }
            } else {
                FUN_8c0f08e4((*(int *)((t2 + 0x0))));
                *(unsigned int *)((t2 + 0x4)) = 0x4;
                (((struct oF4_uint *)(t2))->v) = (*(int *)0x8C0BD020);
                (((struct o0_uint *)0x8C0C9458)->v) = (((((struct o0_int *)0x8C0C9458)->v)) - 1);
                (((struct o8_uint *)0x8C0C9458)->v) = (((((struct o8_int *)0x8C0C9458)->v)) - 1);
                *(unsigned int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0)) = 0x0;
                FUN_8c099a7c(t2, 0x1);
            }
            FUN_8c09850a();
            t2 = (((struct o14_int *)0x8C0C9458)->v);
            if (t2 == 1) {
                return FUN_8c099e9a();
            }
            return t2;
        }
        return t1;
    }
    return t0;
}

int fn_vDesinitOneObject(int a4, int a5, int a6, int a7)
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
    register int t9;
    register int t10;

    if (((*(int *)((a4 + 0x0))) != 0) && (t0 = *(int *)((a4 + 0x4)), t0 != 0)) {
        t1 = *(int *)((a4 + 0x4));
        t2 = *(int *)((t1 + 0x0));
        t3 = t2;
        if (t2 == -1) {
            ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x47, 0xFFFFFFFF, 0x0, 0x0, 0x0, 0x8C0BA208, 0x9D);
            t3 = (ERM_fn_vClearLastError());
        } else {
            t4 = t0;
            t0 = t2;
            t2 = t1;
        }
        t1 = t3;
        t3 = t4;
        t4 = t0;
        t0 = t2;
        t2 = 0x0;
        t5 = 0x8C0C3E88;
        t6 = (0x0 + a4);
        for (;;) {
            if ((*(int *)((t6 + 0x0))) != 0) {
                t3 = (*(int *)((t5 + 0x14)));
                t0 = a5;
                t4 = a4;
                t1 = (((int (*)(int, int, int, int))(t3))(t4, t0, a6, a7));
            } else {
                t7 = t3;
                t8 = t4;
                t9 = t0;
            }
            t6 = (t6 + 0x4);
            t3 = t7;
            t4 = t8;
            t0 = t9;
            t2 = (t2 + 0x1);
            t5 = (t5 + 0x18);
            if ((*(int *)((t6 + 0x0))) != 0) {
                t3 = (*(int *)((t5 + 0x14)));
                t0 = a5;
                t4 = a4;
                t1 = (((int (*)(int, int, int, int))(t3))(t4, t0, a6, a7));
            } else {
                t7 = t3;
                t8 = t4;
                t9 = t0;
            }
            t6 = (t6 + 0x4);
            t3 = t7;
            t4 = t8;
            t0 = t9;
            t2 = (t2 + 0x1);
            t5 = (t5 + 0x18);
            if ((*(int *)((t6 + 0x0))) != 0) {
                t3 = (*(int *)((t5 + 0x14)));
                t0 = a5;
                t4 = a4;
                t1 = (((int (*)(int, int, int, int))(t3))(t4, t0, a6, a7));
            } else {
                t7 = t3;
                t8 = t4;
                t9 = t0;
            }
            t6 = (t6 + 0x4);
            t3 = t7;
            t4 = t8;
            t0 = t9;
            t2 = (t2 + 0x1);
            t5 = (t5 + 0x18);
            if ((*(int *)((t6 + 0x0))) != 0) {
                t3 = (*(int *)((t5 + 0x14)));
                t0 = a5;
                t4 = a4;
                t1 = (((int (*)(int, int, int, int))(t3))(t4, t0, a6, a7));
            } else {
                t7 = t3;
                t8 = t4;
                t9 = t0;
            }
            t2 = (t2 + 0x1);
            t3 = t7;
            t4 = t8;
            t0 = t9;
            t5 = (t5 + 0x18);
            t6 = (t6 + 0x4);
            if ((unsigned int)t2 >= (unsigned int)0x7) {
                break;
            }
        }
        t7 = t1;
        if ((unsigned int)t2 < (unsigned int)0xB) {
            t8 = t1;
            t1 = t3;
            t3 = t4;
            t4 = t0;
            t0 = t2;
            t2 = t5;
            t5 = t6;
            for (;;) {
                if ((*(int *)((t5 + 0x0))) != 0) {
                    t1 = (*(int *)((t2 + 0x14)));
                    t4 = a5;
                    t3 = a4;
                    t8 = (((int (*)(int, int, int, int))(t1))(t3, t4, a6, a7));
                } else {
                    t6 = t1;
                    t9 = t3;
                    t10 = t4;
                }
                t0 = (t0 + 0x1);
                t1 = t6;
                t3 = t9;
                t4 = t10;
                t2 = (t2 + 0x18);
                t5 = (t5 + 0x4);
                if ((unsigned int)t0 >= (unsigned int)0xB) {
                    break;
                }
            }
            t7 = t8;
        }
        t0 = t7;
    }
    return t0;
}

int FUN_8c07a222(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    t1 = *(int *)(((int)_builtin_get_gbr() + 80));
    if (((*(int *)(((int)_builtin_get_gbr() + 28))) & 0x400000) == 0) {
        *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (*(int *)(((int)_builtin_get_gbr() + 68)));
        t2 = (*(int *)((a4 + 0x8)));
        t3 = ((((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v));
    } else {
        *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (*(int *)((a4 + 0x14)));
        t2 = (*(int *)((a4 + 0xC)));
        t3 = (*(short *)((a4 + 0x6)));
    }
    if (t1 != 0) {
        if ((*(int *)((t1 + 0x10))) != 0) {
            u0 = (((struct o8_float *)(t1))->v);
            u1 = (((struct oC_float *)(t1))->v);
            t4 = *(signed char *)((t1 + 0x18));
            u2 = (u1 + 1.0f);
            if (((0x20 & (unsigned char)t4) == 0) && ((0x2 & (unsigned char)t4) == 0)) {
                u2 = u1;
            }
            FUN_8c07a1f2(t3, u0, u2);
        } else {
            t4 = *(signed char *)((t1 + 0x18));
            if (((0x20 & (unsigned char)t4) == 0) && ((0x2 & (unsigned char)t4) == 0)) {
            } else {
                FUN_8c07a1f2(t3, 0.0f, 1.0f);
            }
        }
        t3 = t2;
    } else {
        t3 = (*(int *)((a4 + 0x8)));
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t2 = *(int *)(((int)_builtin_get_gbr() + 16));
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), (t0 & 32) != 0)) {
            FUN_8c07a100(((((struct o2C_short *)(t2))->v)));
        } else {
            if (((*(int *)0x8C140EA4) & 8) == 0) {
                FUN_8c07a060(((((struct o2C_short *)(t2))->v)));
            }
        }
    }
    return FUN_8c035e60((*(int *)((a4 + 0x8))), t3, (*(short *)((a4 + 0x4))));
}

int FUN_8c0a83c0(int a4, float f4)
{
    int stk[7];
    register int t20;
    register float t4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u1;
    float u2;

    *(float *)(((int)stk + 0)) = f4;
    t20 = 0x8;
    if ((((((struct o1E0_float *)(a4))->v)) == 0.0f) && ((u1 = (((struct o4_float *)((0x1E0 + a4)))->v), u1 == 0.0f) && (u2 = (((struct o8_float *)((0x1E0 + a4)))->v), u2 == 0.0f))) {
    } else {
        FUN_8c05e612((((int)stk + 0) + 0x10), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
        t4 = FUN_8c05e55c((((int)stk + 0) + 0x10), (0x1E0 + a4));
        u5 = (((struct o1E0_float *)(a4))->v);
        u6 = (((struct o4_float *)((0x1E0 + a4)))->v);
        u7 = (((struct o8_float *)((0x1E0 + a4)))->v);
        u8 = (u6 * u6);
        u8 = u8 + u5 * u5;
        u9 = u8;
        u9 = u9 + u7 * u7;
        u10 = iaFsrra(u9);
        *(float *)(((int)stk + 4)) = (u10 * u5);
        *(float *)(((int)stk + 8)) = (u10 * ((((struct o4_float *)((0x1E0 + a4)))->v)));
        *(float *)(((int)stk + 12)) = (u10 * ((((struct o8_float *)((0x1E0 + a4)))->v)));
        *(float *)(((int)stk + 4)) = (t4 * (*(float *)(((int)stk + 4))));
        *(float *)(((int)stk + 8)) = (t4 * (*(float *)(((int)stk + 8))));
        *(float *)(((int)stk + 12)) = (t4 * (*(float *)(((int)stk + 12))));
        FUN_8c05e612((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
        FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x10));
        t20 = (MEC_fn_vComputeSpeed(a4, (*(float *)(((int)stk + 0)))));
    }
    return t20;
}

int _rnd(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t26;
    register int t10;
    register int t43;
    register int t30;
    register int t31;
    int t35;
    int t12;
    int t13;

    t0 = (int)((int)a5 / (int)0x8);
    t1 = ((~(((~a5) + 0x1) & 0x7)) + 0x1);
    if ((int)a5 >= 0) {
        t1 = (a5 & 0x7);
    }
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)((int)0x80 << (int)(-t1));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1);
    *(unsigned char *)(((int)stk + 4)) = ((unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1) >> 1);
    t5 = (int)((int)(a5 - 1) / (int)0x8);
    t6 = ((~(((~(a5 - 1)) + 0x1) & 0x7)) + 0x1);
    if ((int)(a5 - 1) >= 0) {
        t6 = ((a5 - 1) & 0x7);
    }
    t26 = 0x0;
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (*(int *)(((int)stk + 0)))) != 0) {
        t10 = *(signed char *)(((t0 + a4) + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (unsigned char)t10;
        t26 = 0x1;
        if ((((unsigned char)t10 & (*(int *)(((int)stk + 8)))) == 0) && (t12 = *(signed char *)(((int)stk + 4)), t13 = *(int *)(((int)stk + 0)), ((unsigned char)t12 & t13) == 0)) {
            t26 = 0x0;
            if (((unsigned char)(*(signed char *)(((t5 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t6))) != 0) {
                t26 = 0x1;
            }
        }
    }
    t43 = 0x0;
    if (t26 == 1) {
        t30 = (t5 + a4);
        t31 = ((int)0x80 << (int)(-t6));
        for (;;) {
            if ((((unsigned char)(*(signed char *)((t30 + 0x0))) & (unsigned char)t31) != 0) && ((unsigned int)t30 >= (unsigned int)a4)) {
                t35 = (~t31);
                t31 = (t31 << 1);
                *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) & t35);
                if ((unsigned char)t31 == 0) {
                    t31 = 0x1;
                    t30 = (t30 - 1);
                }
                continue;
            }
            break;
        }
        t43 = 0x1;
        if ((unsigned int)t30 >= (unsigned int)a4) {
            *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) | t31);
            t43 = 0x0;
        }
    }
    return t43;
}


int FUN_8c089032(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t7;
    register int t8;
    int t9;
    register int t10;
    register int t13;
    register int t35;
    register int t17;

    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        t35 = 0x7FFF;
    } else {
        if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
            if ((*(int *)(((((short)a4 << 2) + 0x8C2E2544) + 0x0))) == 0) {
                *(unsigned int *)0x8C2E2540 = 0x100C;
                t17 = 0x7FFF;
            } else {
                t6 = 0x0;
                t7 = 0x0;
                for (;;) {
                    t8 = *(int *)(((((short)a4 << 2) + 0x8C2E2544) + 0x0));
                    t9 = *(int *)((t8 + 0x0));
                    t10 = 0x0;
                    if ((((int)0x1 << (int)t6) & t9) != 0) {
                        t10 = 0x1;
                    }
                    t6 = (t6 + 0x1);
                    t7 = (t7 + t10);
                    t13 = 0x0;
                    if ((t9 & ((int)0x1 << (int)t6)) != 0) {
                        t13 = 0x1;
                    }
                    t6 = (t6 + 0x1);
                    t7 = (t7 + t13);
                    if ((int)t6 >= (int)0x20) {
                        break;
                    }
                }
                t17 = t7;
            }
            t35 = t17;
        } else {
            *(unsigned int *)0x8C2E2540 = 0x1005;
            t35 = 0x7FFF;
        }
    }
    return t35;
}

int FUN_8c04f268(int a4, int a5)
{
    register int t7;
    register int t24;
    int t25;
    register int t38;
    register int t45;
    int t47;

    if (a5 != 1) {
        
        return 0x0;
    }
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
        t7 = FUN_8c04a8b8((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
        if (t7 != 0) {
            t24 = (((struct o170_int *)(t7))->v);
            t25 = *(int *)((t24 + 0x4));
            if ((((*(int *)((t7 + 0x8))) & 0x10) != 0) && ((t25 & 0x10) != 0)) {
                t38 = *(int *)(((0xD0 + t24) + 0x20));
                if (t38 != 0) {
                    return (FUN_8c05a406(t38));
                }
                return 0x0;
            }
            if ((((*(int *)((t7 + 0x8))) & 64) != 0) && ((0x4 & t25) != 0)) {
                t45 = *(int *)(((t24 + 0x58) + 0x20));
                if (t45 != 0) {
                    return (FUN_8c05a406(t45));
                }
                return 0x0;
            }
            if (((t25 & 0x1) != 0) && (t47 = *(int *)(((t24 + 0x30) + 0x20)), t47 != 0)) {
                return (FUN_8c05a406(t47));
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c09c6bc(float f4)
{
    int stk[2];
    register int t1;
    int t14;
    register int t17;
    register float u18;
    register float t21;
    register int t22;
    register float u26;
    int t28;
    register float u57;
    register float u67;
    register float u56;
    register float u49;
    register float u42;
    register float u35;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((0x3 & t14) != 0) {
        u67 = ((((struct o0_float *)0x8C0BD640)->v));
    } else {
        t17 = 0x0;
        u18 = f4;
        if ((0x8 & t14) != 0) {
            t17 = 0x1;
            u18 = (-f4);
        }
        t21 = _in_fmods(((int)stk + 0), u18, ((((struct o2C_float *)0x8C0BD640)->v)));
        t22 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t22 & 0x7);
        u26 = t21;
        if (((t22 & 0x7) & 0x1) != 0) {
            u26 = ((*(float *)0x8C0BD69C) + t21);
        }
        t28 = *(int *)(((int)stk + 0));
        if ((t28 != 0) && (t28 != 7)) {
            if ((t28 != 1) && (t28 != 2)) {
                if ((t28 != 3) && (t28 != 4)) {
                    if ((t28 != 5) && (t28 != 6)) {
                    } else {
                        u35 = (-(FUN_8c0ab648(u26)));
                    }
                    u42 = u35;
                } else {
                    u42 = (-(_app_sins(u26)));
                }
                u49 = u42;
            } else {
                u49 = (FUN_8c0ab648(u26));
            }
            u56 = u49;
        } else {
            u56 = (_app_sins(u26));
        }
        u57 = u56;
        if (t17 != 0) {
            u57 = (-u56);
        }
        u67 = u57;
    }
    return u67;
}

int FUN_8c0a2306(int a4)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x10));
    } else {
        t3 = (FUN_8c0199c4(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD4B4, 0xF8);
    }
    FUN_8c0686b8(t3, 0x0, 0x10);
    *(float *)((t3 + 0x0)) = 0.0f;
    (((struct o4_float *)(t3))->v) = 0.0f;
    (((struct o8_float *)(t3))->v) = 0.0f;
    (((struct oC_float *)(t3))->v) = 0.0f;
    *(unsigned int *)((a4 + 0x0)) = t3;
    return 0xC;
}

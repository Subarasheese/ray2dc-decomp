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
int gdFsSetDir(int);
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


int gdFsDaPlayG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    t0 = (((struct o0_int *)0x8C2EAFEC)->v);
    t1 = a5;
    t2 = a4;
    if ((*(short *)((t0 + 0x0))) == 1) {
        t3 = *(short *)((t0 + 0x2));
        t1 = (a5 + (t3 - 4));
        t2 = (a4 + (t3 - 4));
    }
    t0 = 0xFFFFFFF3;
    if ((int)t2 >= (int)0x3) {
        t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C0F430C) + 0x14))), 0x0, 0x0, 0x0);
        t0 = 0xFFFFFFF3;
        if (t3 != 0) {
            t5 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t6 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C0F430C) + 0xC))) + 0x28)))))(t2, t1, a6, a7);
            if (t6 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t6;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                if ((int)(*(int *)(((*(int *)0x8C0F430C) + 0x2C))) >= (int)0x10001) {
                    (((struct o3A_ushort *)((*(int *)0x8C0F430C)))->v) = 0x1;
                    (((struct o10_uint *)0x8C2EAFEC)->v) = 0x1;
                    (((struct o14_uint *)0x8C2EAFEC)->v) = t2;
                    (((struct o18_uint *)0x8C2EAFEC)->v) = t1;
                    (((struct o1C_uint *)0x8C2EAFEC)->v) = a6;
                    *(unsigned int *)((t3 + 0x4)) = 0x8C2EB00C;
                    (((struct o48_ushort *)(t3))->v) = 0x8;
                    t1 = 0x1;
                } else {
                    (((struct o48_ushort *)(t3))->v) = 0x6;
                }
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t2 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)0x8C0F430C) + 0xC)))))->v))))(t1, a5, a6, a7);
            }
            _builtin_set_imask(((unsigned int)(((t5 & 0xF) << 2) << 2) >> 4));
            t1 = 0x0;
            if (t6 == 0) {
                t1 = 0xFFFFFFF3;
            }
            t0 = t1;
        }
    }
    return t0;
}

int vmsfs_fsetattr(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t0;
    register int t44;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t12;
    register int t13;
    register int t18;
    int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    *(unsigned int *)(((int)stk + 12)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C0F4510)));
    t44 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            t44 = 0xFFFFFF01;
        } else {
            t5 = vmsio_ismount(a4);
            t44 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 12)), t7 = *(signed char *)(((t6 + 0x8C2F2E3C) + 0x8)), t7 != 0)) {
                t8 = buIsFormat(a4);
                t44 = 0xFFFFFF03;
                if ((int)t8 < 0) {
                } else {
                    *(volatile int *)(((int)stk + 0));
                    t10 = FUN_8c0e9a6c();
                    t44 = 0xFFFFFF0B;
                    if ((int)t10 < 0) {
                    } else {
                        t12 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
                        t44 = 0xFFFFFF05;
                        if ((int)t12 < 0) {
                        } else {
                            t13 = direntry(a4, t12);
                            if ((*(int *)0x8C0F4050) != 0) {
                                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C2F2E38) + 0x10)))))(t13, 0x1A, (*(short *)(((((int)stk + 0) + 0x8) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            }
                            *(unsigned char *)((t13 + 0x1)) = (*(signed char *)(((int)stk + 4)));
                            direntry_dirty(a4, t12);
                            t44 = (write_dir(a4));
                        }
                    }
                }
            }
        }
    }
    return t44;
}


int syBtCfgSet(int a4, int a5, int a6)
{
    int stk[15];

    register int R1;
    register int R2;
    register int R3;
    int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_4 = fmMngInit(0x2, v0_1, v0_2);
    v0_3 = (v0_0);
    v0_0 = (v0_4);
    if ((v0_4 != -8)) goto L_8C0D17A6;
    v0_4 = fmMngFormat(0x0, v0_1, v0_2);
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0D184A;
    L_8C0D17AA:;
    v0_5 = fmMngRead(0x5, ((int)stk + 0));
    v0_4 = (((int)stk + 0));
    v0_0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0D184A;
    v0_5 = (0x8C0DB0C0);
    L_8C0D17BC:;
    v0_5 = fmMngExecServer(v0_0, v0_1, v0_2);
    v0_0 = (v0_5);
    if ((v0_5 == 2)) goto L_8C0D17BC;
    if ((v0_0 != 1)) goto L_8C0D184A;
    v0_0 = (((FUN_8c0d1768(v0_0, v0_1, v0_2)) + 0x10));
    if ((v0_3 != 0)) goto L_8C0D17F0;
    v0_1 = (0x8);
    v0_2 = (v0_4);
    L_8C0D17E8:;
    if (!((v0_1 != 0))) goto L_8C0D184E;
    *(unsigned char *)((v0_0 + 0x0)) = (*(signed char *)((v0_2 + 0x0)));
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 - 1));
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0D17E8;
    L_8C0D184E:;
    v0_0 = (0x0);
    L_8C0D1850:;
    return v0_0;
    L_8C0D17F0:;
    v0_5 = (0x5);
    v0_0 = ((v0_0 + 0x7));
    v0_1 = ((v0_4 + 0x7));
    v0_2 = (0x0);
    R7 = (0x1);
    L_8C0D1828:;
    if (((int)v0_2 < (int)v0_5)) goto L_8C0D17FE;
    v0_3 = fmMngWrite(0x5, v0_4);
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0D184A;
    L_8C0D183A:;
    v0_3 = fmMngExecServer(v0_0, v0_1, v0_2);
    v0_0 = (v0_3);
    if ((v0_3 == 2)) goto L_8C0D183A;
    if ((v0_0 == 1)) goto L_8C0D184E;
    L_8C0D184A:;
    v0_0 = (0xFFFFFFFF);
    goto L_8C0D1850;
    L_8C0D17FE:;
    if (((v0_3 & R7) == 0)) goto L_8C0D1820;
    *(unsigned char *)((v0_1 + 0x0)) = (*(signed char *)((v0_0 + 0x0)));
    if ((v0_2 != 4)) goto L_8C0D1820;
    *(unsigned char *)(((v0_1 - 0x1) + 0x0)) = (*(signed char *)(((v0_0 - 1) + 0x0)));
    *(unsigned char *)((((v0_1 - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((v0_0 - 1) - 1) + 0x0)));
    *(unsigned char *)(((((v0_1 - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((v0_0 - 1) - 1) - 1) + 0x0)));
    v0_0 = ((((v0_0 - 1) - 1) - 1));
    v0_1 = ((((v0_1 - 0x1) - 0x1) - 0x1));
    L_8C0D1820:;
    v0_3 = ((v0_3 >> 1));
    v0_0 = ((v0_0 - 1));
    v0_1 = ((v0_1 - 1));
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0D1828;
    L_8C0D17A6:;
    if ((v0_0 != 0)) goto L_8C0D184A;
    goto L_8C0D17AA;
}



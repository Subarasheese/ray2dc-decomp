/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o60_int { char p[0x60]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oF8_float { char p[0xF8]; float v; };
extern int FUN_0c187a88();
int FUN_0c187d98(int, int, int);
int FUN_8c010fa0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vRotatePositionAroundAxis(int, int, float);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c033d00(int, int, int, int);
int FUN_8c034480(int, int, int, int);
int FUN_8c034ac0(int, int, int, int);
int FUN_8c0353c0(int, int, int);
int FUN_8c035780(int, int, int);
int FUN_8c035920(int, int, int, int);
int FUN_8c035be0(int, int, int, int);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c03b11e(int);
int fn_b3dDataGetUserEventFlag(int, int, int);
int fn_vChangeEngineMode(int);
int FUN_8c046e40(int);
int FUN_8c04a8b8(int);
int FUN_8c04a8c0(int);
int fn_h_GetCurrentDNMIdCard(int);
int fn_hReturnHandleMicroFromIndex(int);
int FUN_8c050954(int);
int FUN_8c050ae0(int, float, float, float, float);
int FUN_8c050bca(int);
int FUN_8c050bee(int);
int fn_vMSSoundInitValueSAI(int);
int FUN_8c051d00(int);
int fn_vDesinitOneObject(int, int);
int fn_vReInitActorsWhenSectorBecomesActive(int);
int FUN_8c05a680(int);
int FUN_8c05bc8a(int);
int FUN_8c05bd92(void);
int FUN_8c05c140(int);
int FUN_8c05caa0(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int FUN_8c065166(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
int fn_ucSetDsgVar(int, int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c07621a(int, int, int, int, int, int);
int FUN_8c07a540(int, float);
int FUN_8c07aa7e(int, int);
int FUN_8c07b892(int);
int FUN_8c07b9a0(int);
int FUN_8c07ba18(int);
int FUN_8c07bdbc(int);
int FUN_8c07be60(int, int, int, int);
int FUN_8c07c540(int, int, int, int);
int FUN_8c089300(int);
int CAM_fn_vComputeCameraSystemAxis(int, int, int, int, int, int, int);
int DNM_fn_vChangeIdCard(int, int);
int FUN_8c08ebae(int);
int MEC_fn_vForcePlatformLink(int, int, int);
int MEC_fn_vFreePlatformLink(int);
int SAI_fn_eVerifyFlags(int);
int fn_hSearchAnElementInList(int, int, int);
float FUN_8c09cff8(float, float);
int FUN_8c09d954(int, int);
int FUN_8c09e24e(int, int, int, int, float, float);
int FUN_8c09fd30(int, int, int, int, float, float);
extern int MTH_p_stRotationMulVector();
int FUN_8c0b6c40(int, int);
int FUN_8c0cd060(void);
int FUN_8c0cd1dc(void);
int FUN_8c0d1004(int);
int FUN_8c0d6e7c(void);
int FUN_8c0d6f04(int, int);
int FUN_8c0d6f40(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d6fdc(void);
int FUN_8c0dda14(void);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kmiWriteRegister(int, int);
int kmyiCheckNativeHandle(int);
int sdARM7ResetKeep(void);
int sdPrimaryHostCmdFlush(void);
int sdPrimaryHostCmdWrite(int, int);
int sdSndMemClear(void);
int sprintf(int, int, int, int, int);
int syBtExit(void);
int vmsfs_c_progress(int);
int vmsio_get_media_info(int, int);
int FUN_8c06d920(int a4, int a5, int a6, int a7);
int FUN_8c0a01a0(int a4, int a5, int a6);
int FUN_8c0cd0d8(int a4, int a5, int a6);
int sd2ndHostCmdSendList(int a4, int a5);
int FUN_8c09e480(int a4, int a5, float f4, float f5);
int fn_vInitObjectsWhenPlayerChangeSector(int a4, int a5, int a6, int a7);
int _mult(int a4, int a5, int a6);
int FUN_8c01315c(void);
int FUN_8c037d88(int a4);
int FUN_8c07c7c0(int a4, int a5, int a6, int a7);
int MEC_fn_vCancelTilt(int a4);
int kmyStartRenderTexture(int a4, int a5, int a6);
void fn_vMakeCharacterMechanicallyReact(int a4, int a5, int a6, int a7);
int FUN_8c075ca0(int a4, int a5, int a6);
int FUN_8c07b13e(int a4, float f4, float f5, float f6);
float s_xConvertScaleFrameComp(int a4, float f4);
int vmsfs_mediainfo_retry(int a4, int a5);
int fn_p_stChangeLigthIntensity(int a4, int a5, int a6, int a7);
int fn_p_PlatformLink(int a4, int a5, int a6, int a7);
int FUN_8c05a904(int a4);
int FUN_8c05c380(int a4, int a5);
int FUN_8c05c8b0(void);
int FUN_8c0a131c(int a4, int a5, float f4, float f5, float f6);
int fn_p_stCollisionWP(int a4, int a5, int a6, int a7);
int sdModuleOpenPort(int a4, int a5);
int fn_p_stLightCondition(int a4, int a5, int a6);
int FUN_8c035e60(int a4, int a5, int a6);
int FUN_8c04fbcc(int a4);
int fn_vMSSoundInit(int a4, int a5);
int SAI_fn_p_vGetTableValuePointerOf(int a4, int a5);
int fn_p_stLocalToGlobal(int a4, int a5, int a6);
int CAM_fn_p_stChangeChannel(int a4, int a5, int a6, int a7);
int DNM_fn_vDynamicsCopyClone(int a4, int a5, int a6, int a7);
void gdFsTrans32(int a4, int a5, int a6, int a7);
int FUN_8c0739a0(int a4, int a5, int a6);
int INT_fn_bFastRejectIntersectSegmentWithSphere(int a4, int a5, int a6, float f4);
int FUN_8c09e3a0(int a4, int a5, int a6, int a7, int a8);
int kmyStartRender(int a4, int a5);
int fn_p_stReportOnSurfaceCondition(int a4, int a5, int a6);
int fn_p_st_UserEvent_IsSet(int a4, int a5, int a6, int a7);
int fn_vKillAllAlwaysModel(void);
int fn_vLightFreeInitValueSAI(int a4);


int FUN_8c0cd0d8(int a4, int a5, int a6)
{
    int stk[2];
    register int t34;
    register int t4;
    register int t22;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t34 = 0xD000001;
    if (((((struct o0_int *)0x8C0F4334)->v)) == 0) {
    } else {
        if (((((struct o4_int *)0x8C0F4334)->v)) == 1) {
            t4 = FUN_8c0d6f40(a4, a5, a6);
            t22 = t4;
            if (t4 == 0) {
                FUN_8c0cd060();
                FUN_8c0d6e7c();
                for (;;) {
                    t7 = FUN_8c0cd1dc();
                    FUN_8c0d6fdc();
                    if (t7 == 0) {
                        break;
                    }
                }
                for (;;) {
                    FUN_8c0d6f04(((((struct o1BC_int *)(((((struct o0_int *)0x8C0F4334)->v))))->v)), ((int)stk + 0));
                    FUN_8c0d6fdc();
                    if ((*(signed char *)(((int)stk + 0))) == 0) {
                        break;
                    }
                }
                sdARM7ResetKeep();
                sdSndMemClear();
                FUN_8c0d1004(((((struct o1AC_int *)(((((struct o0_int *)0x8C0F4334)->v))))->v)));
                (((struct o0_uint *)0x8C0F4334)->v) = 0x0;
                (((struct o4_uint *)0x8C0F4334)->v) = 0x0;
                t22 = t7;
            }
            t34 = t22;
        } else {
            FUN_8c0d1004(((((struct o1AC_int *)(((((struct o0_int *)0x8C0F4334)->v))))->v)));
            (((struct o0_uint *)0x8C0F4334)->v) = 0x0;
            (((struct o4_uint *)0x8C0F4334)->v) = 0x0;
            t34 = 0x0;
        }
    }
    if (t34 != 0) {
        FUN_8c0d6fc8(0x8C0CD0D8, t34);
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 4))) & 0xF) << 2) << 2) >> 4));
    return t34;
}

int sd2ndHostCmdSendList(int a4, int a5)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = *(int *)0x8C0F4334;
    v0_7 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0D6CFC;
    v0_7 = (0xD000001);
    L_8C0D6D7C:;
    if ((v0_7 == 0)) goto L_8C0D6D88;
    FUN_8c0d6fc8(0x8C0D6CDC, v0_7);
    L_8C0D6D88:;
    return v0_7;
    L_8C0D6CFC:;
    v0_1 = ((0x158 + v0_7));
    if (((*(int *)(((0x158 + v0_7) + 0x8))) == 1)) goto L_8C0D6D16;
    FUN_8c0d6f04(((((struct o1BC_int *)(v0_7))->v)), ((int)stk + 0));
    if (!(((*(signed char *)(((int)stk + 0))) == 0))) goto L_8C0D6D16;
    v0_6 = (((struct o168_int *)((*(int *)0x8C0F4334)))->v);
    v0_2 = (0x0);
    v0_3 = (v0_6);
    v0_4 = (0x0);
    v0_5 = (0x0);
    if (((int)v0_6 <= 0)) goto L_8C0D6D72;
    v0_6 = (0x1C);
    goto L_8C0D6D30;
    L_8C0D6D16:;
    v0_7 = (0xB000003);
    goto L_8C0D6D7C;
    L_8C0D6D30:;
    v0_7 = *(int *)((v0_1 + 0x1C));
    *(unsigned int *)((v0_1 + 0x1C)) = (v0_7 + 0x1);
    v0_7 = (((v0_7 * v0_6) + (*(int *)((v0_1 + 0xC)))));
    if (((*(int *)((v0_1 + 0x1C))) != v0_3)) goto L_8C0D6D46;
    *(unsigned int *)((v0_1 + 0x1C)) = v0_4;
    L_8C0D6D46:;
    if (((*(int *)((v0_7 + 0x14))) != 1)) goto L_8C0D6D6C;
    v0_8 = sdPrimaryHostCmdWrite(v0_7, v0_0);
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C0D6D7C;
    v0_7 = (v0_2 + 0x1) == 32;
    v0_2 = ((v0_2 + 0x1));
    if (v0_7) goto L_8C0D6D72;
    if ((((((struct o16C_int *)((*(int *)0x8C0F4334)))->v)) == 0)) goto L_8C0D6D72;
    L_8C0D6D6C:;
    v0_7 = (int)(v0_5 + 0x1) < (int)v0_3;
    v0_5 = ((v0_5 + 0x1));
    if (v0_7) goto L_8C0D6D30;
    L_8C0D6D72:;
    v0_7 = ((sdPrimaryHostCmdFlush()));
    goto L_8C0D6D7C;
}


int kmyStartRenderTexture(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;

    t1 = kmyiCheckNativeHandle(a4);
    t2 = 0xEEEE;
    if ((t1 != 0) && (t0 = *(int *)0x8C2EF180, t0 == 0)) {
        t0 = (((struct o88_int *)(a4))->v);
        t1 = *(int *)0x8C2F9810;
        *(unsigned int *)0x8C2F9810 = (unsigned short)(*(int *)((t0 + 0x24)));
        if (t1 != (*(int *)0x8C2F9810)) {
            FUN_8c0dda14();
        }
        kmiWriteRegister(0x2C, (*(int *)(((a4 + 0x18) + 0xC))));
        kmiWriteRegister(0x20, (*(int *)(((a4 + 0x18) + 0x8))));
        kmiWriteRegister(0xF4, (*(int *)((t0 + 0x24))));
        kmiWriteRegister(0x48, (*(int *)((t0 + 0x4))));
        kmiWriteRegister(0x8C, (*(int *)((t0 + 0x8))));
        kmiWriteRegister(0x88, ((*(int *)((t0 + 0xC))) & 0xFFFFFFF0));
        kmiWriteRegister(0x68, (*(int *)((t0 + 0x14))));
        kmiWriteRegister(0x6C, (*(int *)((t0 + 0x18))));
        kmiWriteRegister(0x4C, ((unsigned int)((unsigned int)((unsigned int)((a6 << 2) << 2) >> 2) >> 2) >> 2));
        kmiWriteRegister(0x60, (a5 + 0x1000000));
        kmiWriteRegister(0x14, 0x1);
        t2 = 0x0;
    }
    return t2;
}


int sdModuleOpenPort(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0F4334;
    if (a5 != 1) {
        if (a5 != 2) {
            t1 = 0x7FFFFFFF;
            if (a5 != 3) {
            } else {
                t2 = (0x88 + t0);
                t3 = 0x0;
                for (;;) {
                    if ((*(int *)((t2 + 0x4))) == 1) {
                        t3 = (t3 + 0x1);
                        t2 = (t2 + 0x8);
                        if ((int)t3 >= (int)0x4) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                if (t3 == 4) {
                    t3 = 0x0;
                } else {
                    t3 = t2;
                }
                if (t3 != 0) {
                    *(unsigned int *)((a4 + 0x0)) = t3;
                    *(unsigned int *)((t3 + 0x4)) = 0x1;
                    t2 = 0x0;
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x0;
                    t2 = 0x7000101;
                }
                t1 = t2;
            }
            t2 = t1;
        } else {
            t1 = (t0 + 0x48);
            t3 = 0x0;
            for (;;) {
                if ((*(int *)((t1 + 0x4))) == 1) {
                    t3 = (t3 + 0x1);
                    t1 = (t1 + 0x8);
                    if ((int)t3 >= (int)0x8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if (t3 == 8) {
                t3 = 0x0;
            } else {
                t3 = t1;
            }
            if (t3 != 0) {
                *(unsigned int *)((a4 + 0x0)) = t3;
                *(unsigned int *)((t3 + 0x4)) = 0x1;
                t1 = 0x0;
            } else {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                t1 = 0x7000101;
            }
            t2 = t1;
        }
        t1 = t2;
    } else {
        t2 = (t0 + 0x8);
        t0 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == 1) {
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x8);
                if ((int)t0 >= (int)0x8) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t0 != 8) {
            t0 = t2;
        } else {
            t0 = 0x0;
        }
        if (t0 != 0) {
            *(unsigned int *)((a4 + 0x0)) = t0;
            *(unsigned int *)((t0 + 0x4)) = 0x1;
            t0 = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            t0 = 0x7000101;
        }
        t1 = t0;
    }
    if (t1 != 0) {
        FUN_8c0d6fc8(0x8C0F0130, t1);
    }
    return t1;
}


int kmyStartRender(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = kmyiCheckNativeHandle(a4);
    t1 = 0xEEEE;
    if ((t0 != 0) && (a5 != 0)) {
        t0 = (((struct o88_int *)(a4))->v);
        t2 = *(int *)0x8C2F9810;
        *(unsigned int *)0x8C2F9810 = (unsigned short)(*(int *)((t0 + 0x24)));
        if (t2 != (*(int *)0x8C2F9810)) {
            FUN_8c0dda14();
        }
        kmiWriteRegister(0x2C, (*(int *)(((a4 + 0x18) + 0xC))));
        kmiWriteRegister(0x20, (*(int *)(((a4 + 0x18) + 0x8))));
        kmiWriteRegister(0xF4, (*(int *)((t0 + 0x24))));
        kmiWriteRegister(0x48, (*(int *)((t0 + 0x4))));
        kmiWriteRegister(0x8C, (*(int *)((t0 + 0x8))));
        kmiWriteRegister(0x88, ((*(int *)((t0 + 0xC))) & 0xFFFFFFF0));
        kmiWriteRegister(0x68, (*(int *)((t0 + 0x14))));
        kmiWriteRegister(0x6C, (*(int *)((t0 + 0x18))));
        kmiWriteRegister(0x4C, (*(int *)((a5 + 0x2C))));
        if ((*(int *)0x8C2EF180) == 0) {
            kmiWriteRegister(0x60, (*(int *)((a5 + 0x1C))));
        }
        kmiWriteRegister(0x14, 0x1);
        t1 = 0x0;
    }
    return t1;
}



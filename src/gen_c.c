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

void FUN_8c09e24e(int, int, int, int, float, float);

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

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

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

int SAI_fn_p_vGetTableValuePointerOf(int a4, int a5);

int fn_p_stLocalToGlobal(int a4, int a5, int a6);

int CAM_fn_p_stChangeChannel(int a4, int a5, int a6, int a7);

int DNM_fn_vDynamicsCopyClone(int a4, int a5, int a6, int a7);

void gdFsTrans32(int a4, int a5, int a6, int a7);

int FUN_8c0739a0(int a4, int a5, int a6);

int INT_fn_bFastRejectIntersectSegmentWithSphere(int a4, int a5, int a6, float f4);

void FUN_8c09e3a0(int a4, int a5, int a6, int a7, int a8);

int kmyStartRender(int a4, int a5);

int fn_p_stReportOnSurfaceCondition(int a4, int a5, int a6);

int fn_p_st_UserEvent_IsSet(int a4, int a5, int a6, int a7);

int fn_vKillAllAlwaysModel(void);

int fn_vLightFreeInitValueSAI(int a4);

int FUN_8c06d920(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;
    register int t6;
    register int t7;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t27;
    register int t15;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t11 = FUN_8c071ce0((((int)stk + 0) + 0xC));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))(a4, t3, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t10 = *(int *)(((int)stk + 12));
    for (;;) {
        t12 = *(signed char *)((t11 + 0x0));
        t11 = (t11 + 0x1);
        if (t12 != 47) {
            break;
        }
        for (;;) {
            t13 = *(signed char *)((t11 + 0x0));
            t11 = (t11 + 0x1);
            if (t13 == 58) {
                break;
            }
        }
    }
    FUN_0c187a88((((int)stk + 0) + 0x8), (t11 - 1), 0x3);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = 0x0;
    t27 = 0x0;
    if ((int)t10 > 0) {
        t15 = 0x0;
        t16 = 0x0;
        for (;;) {
            if (t16 != (t7 - 1)) {
                t15 = (FUN_0c187d98((((((t16 << 1) + t16) << 2) << 1) + 0x8C2D05DC), (((int)stk + 0) + 0x8), 0x3));
                if (t15 == 0) {
                    break;
                }
                t16 = (t16 + 0x1);
                if ((int)t16 >= (int)t10) {
                    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
                    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
                    t15 = (*(int *)(((int)stk + 0)));
                    return t15;
                }
                continue;
            }
            t16 = (t16 + 0x1);
            if ((int)t16 >= (int)t10) {
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
                t15 = (*(int *)(((int)stk + 0)));
                return t15;
            }
        }
        t27 = (t16 + 0x1);
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t27;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0a01a0(int a4, int a5, int a6)
{
    int stk[5];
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
    float s1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 4))), a5);
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = *(float *)(((int)stk + 16));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    u7 = (u3 * u3);
    u7 = u7 + u2 * u2;
    u8 = *(float *)0x8C0A0364;
    u9 = *(float *)(((int)stk + 16));
    u10 = u7;
    u10 = u10 + u9 * u9;
    u11 = iaFsrra(u10);
    *(float *)(((int)stk + 8)) = (u11 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (u11 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (u11 * (*(float *)(((int)stk + 16))));
    s1 = _builtin_sqrtf(u6);
    *(float *)(((int)stk + 8)) = ((s1 + u8) * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = ((s1 + u8) * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = ((s1 + u8) * (*(float *)(((int)stk + 16))));
    FUN_8c05e5f4((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x8), a5);
    return (FUN_8c09fd30((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), (*(short *)0x8C2CFF6C), ((((struct o0_float *)0x8C2CFF2C)->v)), ((((struct o4_float *)0x8C2CFF2C)->v))));
}

int FUN_8c09e480(int a4, int a5, float f4, float f5)
{
    int stk[5];
    register int t1;
    register float u7;
    register float u13;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u25;
    register float u26;
    register float u28;

    *(float *)(((int)stk + 0)) = f5;
    *(float *)(((int)stk + 4)) = f4;
    FUN_8c05e6ea((((int)stk + 0) + 0x8), a5);
    t1 = ((int (*)(int, int, int))(MTH_p_stRotationMulVector))((((int)stk + 0) + 0x4), a4, a4);
    u7 = (((((struct o8_float *)(a4))->v)) * ((((struct o4_float *)(a5))->v)));
    *(float *)(((int)stk + 8)) = (((((((struct o4_float *)(a4))->v)) * ((((struct o8_float *)(a5))->v)))) - u7);
    u13 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a5))->v)));
    *(float *)(((int)stk + 12)) = (((((((struct o8_float *)(a4))->v)) * (*(float *)((a5 + 0x0))))) - u13);
    u18 = ((*(float *)((a4 + 0x0))) * ((((struct o4_float *)(a5))->v)));
    u19 = (((((struct o4_float *)(a4))->v)) * (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 16)) = (u18 - u19);
    u20 = *(float *)(((int)stk + 8));
    u21 = *(float *)(((int)stk + 12));
    u22 = (u21 * u21);
    u22 = u22 + u20 * u20;
    u25 = u22;
    u25 = u25 + ((u18 - u19)) * ((u18 - u19));
    u26 = iaFsrra(u25);
    *(float *)(((int)stk + 8)) = (u26 * u20);
    *(float *)(((int)stk + 12)) = (u26 * (*(float *)(((int)stk + 12))));
    u28 = *(float *)(((int)stk + 16));
    *(float *)(((int)stk + 16)) = (u26 * u28);
    *(float *)(((int)stk + 4)) = (*(float *)(((int)stk + 0)));
    return (((int (*)(int, int, int, float))(MTH_p_stRotationMulVector))((((int)stk + 0) + 0x4), a4, a4, (u26 * u28)));
}

int _mult(int a4, int a5, int a6)
{
    int stk[6];
    register int t1;
    register int t15;
    register int t6;
    register int t7;
    register int t2;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0686b8(a6, 0x0, 0x10);
    t1 = 0x7;
    for (;;) {
        t15 = (short)t1;
        if ((unsigned char)(*(signed char *)((a5 + (short)t1))) != 0) {
            FUN_8c0686b8((((int)stk + 0) + 0x8), 0x0, 0x10);
            t2 = 0x7;
            for (;;) {
                t6 = *(signed char *)(((short)t2 + (*(int *)(((int)stk + 4)))));
                t7 = *(signed char *)(((short)t1 + a5));
                *(unsigned short *)(((int)stk + 0)) = (unsigned char)(*(signed char *)(((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)) + 0x1)));
                *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + ((unsigned short)(unsigned char)t6 * (unsigned short)(unsigned char)t7));
                FUN_8c0b6c40((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)), ((int)stk + 0));
                t2 = (t2 - 1);
                if ((int)(short)t2 < 0) {
                    break;
                }
            }
            if ((short)t1 == 7) {
                t15 = (FUN_0c187a88(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            } else {
                t15 = (_add(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            }
        }
        t1 = (t1 - 1);
        if ((int)(short)t1 < 0) {
            break;
        }
    }
    return t15;
}

int FUN_8c01315c(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C0BB6E8 < (unsigned int)0x8C0BB708) {
        t0 = 0x8C0BB6E8;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            t1 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            FUN_8c065166(t1);
            if ((unsigned int)t0 >= (unsigned int)0x8C0BB708) {
                break;
            }
        }
    }
    t0 = *(signed char *)0x8C123B08;
    if (((unsigned char)t0 != 9) && ((unsigned char)t0 != 2)) {
        FUN_8c010fa0((unsigned char)t0);
        return syBtExit();
    }
    return fn_vChangeEngineMode(0x2);
}

int FUN_8c037d88(int a4)
{
    int stk[12];
    register int t18;
    register int t1;
    register int t4;
    register int t15;
    register int t5;
    register int t14;

    t18 = 0x8C0C532C;
    if ((*(int *)0x8C0C532C) != 0) {
        t1 = *(int *)0x8C143AB8;
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t1;
        *(unsigned int *)((t1 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFFFF;
        *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFFFF;
        FUN_8c0388f8(a4);
        FUN_8c0389f8();
        *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = 0xFF000000;
        t4 = *(int *)0x8C0C532C;
        t15 = 0x8C037E58;
        if ((unsigned int)0x8C140E58 < (unsigned int)(((t4 << 2) << 2) + 0x8C140E58)) {
            t5 = 0x8C140E58;
            for (;;) {
                *(float *)((((int)stk + 0) + 0x0)) = (*(float *)((t5 + 0x0)));
                (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(t5))->v));
                (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)((t5 + 0x0)));
                (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct oC_float *)(t5))->v));
                (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t5))->v));
                (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o8_float *)(t5))->v));
                (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t5))->v));
                (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = ((((struct oC_float *)(t5))->v));
                t14 = FUN_8c07a540(((int)stk + 0), 4.0f);
                t5 = (t5 + 0x10);
                if ((unsigned int)t5 >= (unsigned int)(((t4 << 2) << 2) + 0x8C140E58)) {
                    break;
                }
            }
            t15 = t14;
        }
        t18 = t15;
    }
    return t18;
}

int FUN_8c07c7c0(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;

    if ((int)a5 > 0) {
        t1 = a5;
        t2 = 0x0;
        t3 = a4;
        for (;;) {
            t5 = *(int *)((t3 + 0x0));
            t6 = t1;
            if (((*(int *)((t5 + 0x0))) != 0) && (t0 = *(signed char *)(((0x9C + t5) + 0x0)), t0 != 0)) {
                t4 = 0x8C2DD968;
                t5 = t1;
                if ((unsigned char)(*(signed char *)((t2 + t4))) != 0) {
                    t4 = (*(int *)((t3 + 0x0)));
                    t4 = (*(int *)((t4 + 0x4)));
                    if (t4 == 4) {
                        t4 = (FUN_8c07bdbc((*(int *)((t3 + 0x0)))));
                    } else {
                        if (t4 == 2) {
                            t4 = (FUN_8c07b892((*(int *)((t3 + 0x0)))));
                        } else {
                            t4 = (*(int *)((t3 + 0x0)));
                            t4 = (*(int *)((t4 + 0x4)));
                            if (t4 == 1) {
                                t4 = (FUN_8c07be60((*(int *)((t3 + 0x0))), t1, a6, a7));
                            } else {
                                if (t4 == 5) {
                                    t4 = (FUN_8c07c540((*(int *)((t3 + 0x0))), t1, a6, a7));
                                } else {
                                    t4 = (*(int *)((t3 + 0x0)));
                                    t4 = (*(int *)((t4 + 0x4)));
                                    if (t4 == 3) {
                                        t4 = (FUN_8c07b9a0((*(int *)((t3 + 0x0)))));
                                        if (t4 != 0) {
                                            t4 = (FUN_8c07ba18((*(int *)((t3 + 0x0)))));
                                        }
                                    } else {
                                        t5 = t1;
                                    }
                                    t8 = t5;
                                }
                                t5 = t8;
                            }
                            t8 = t5;
                        }
                        t5 = t8;
                    }
                }
                t6 = t5;
            }
            t2 = (t2 + 0x1);
            t1 = t6;
            t3 = (t3 + 0x4);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}

int FUN_8c075ca0(int a4, int a5, int a6)
{
    int stk[19];
    register int t0;
    register int t1;
    register int t3;
    register int t9;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0x8));
    *(volatile int *)(((0x10 + t0) + 0x0));
    t3 = FUN_8c0721b8(a4);
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c04a8c0(t1));
    POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (((int)stk + 16) + 0xC));
    FUN_8c05e6ea((((int)stk + 16) + 0x18), (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x18);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x28);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x38);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x18);
    t9 = FUN_8c04a8b8(t1);
    CAM_fn_vComputeCameraSystemAxis(t9, a4, (((int)stk + 4) + 0x18), (*(int *)(((int)stk + 16))), (((int)stk + 8) + 0x38), (((int)stk + 12) + 0x28), (((int)stk + 16) + 0x18));
    POS_fn_vSetRotationMatrix((*(int *)((a4 + 0x20))), (((int)stk + 4) + 0x3C), (((int)stk + 4) + 0x30), (((int)stk + 4) + 0x24));
    POS_fn_vSetRotationMatrix((*(int *)((a4 + 0x24))), (((int)stk + 4) + 0x3C), (((int)stk + 4) + 0x30), (((int)stk + 4) + 0x24));
    FUN_8c05e6ea(((*(int *)(((int)stk + 24))) + 0x10), (*(int *)(((int)stk + 16))));
    (((struct o130_float *)(t3))->v) = 0.0f;
    (((struct o134_float *)(t3))->v) = 0.0f;
    (((struct o138_float *)(t3))->v) = 0.0f;
    return 0x138;
}

int FUN_8c07b13e(int a4, float f4, float f5, float f6)
{
    int stk[6];
    register int t25;
    register float u34;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u23;
    register int t24;
    register float u15;
    register float u16;
    float s1;

    t25 = 0xF;
    u34 = f5;
    if (((((struct o10_float *)((*(int *)0x8C143AB0)))->v)) == 0.0f) {
    } else {
        POS_fn_vMulMatrixVertex(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 72))), (a4 + 0x7C));
        FUN_8c05e612((((int)stk + 0) + 0xC), ((int)stk + 0), ((*(int *)0x8C143AB0) + 0x4));
        u7 = *(float *)(((int)stk + 12));
        u8 = *(float *)(((int)stk + 16));
        u9 = *(float *)(((int)stk + 20));
        u10 = (u8 * u8);
        u10 = u10 + u7 * u7;
        u11 = u10;
        u11 = u11 + u9 * u9;
        u12 = (((struct o10_float *)((*(int *)0x8C143AB0)))->v);
        u13 = (((struct o8_float *)(a4))->v);
        t25 = 0x0;
        s1 = _builtin_sqrtf(u11);
        u23 = s1;
        t24 = 0;
        if ((s1 - u12) > u13) {
            t24 = (1);
        } else {
            u15 = (((struct o10_float *)((*(int *)0x8C143AB0)))->v);
            u16 = (((struct oC_float *)(a4))->v);
            t25 = 0xF;
            if (u16 > (s1 + u15)) {
                t25 = 0x3;
            }
            u23 = (s1 + u15);
            t24 = ((u16 > (s1 + u15)));
        }
        u34 = (s1 - u12);
    }
    return t25;
}

int FUN_8c05a904(int a4)
{
    register int t0;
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

    t0 = 0x0;
    if (0x1 != 0) {
        t1 = FUN_8c05a680((*(int *)((a4 + 0x28))));
        t2 = 0x0;
        if (t1 == 0) {
            t2 = 0x1;
        }
        t3 = t1;
        t0 = t2;
    } else {
        t1 = 0x1;
        t2 = 0x1;
        t4 = a4;
    }
    t5 = *(int *)((a4 + 0x30));
    t6 = t0;
    if (t5 != 0) {
        t7 = t3;
        t3 = t1;
        t1 = t2;
        t2 = t4;
        t4 = t0;
        t0 = t5;
        for (;;) {
            t5 = 0x0;
            if (t4 != 0) {
                t2 = (*(int *)((t0 + 0x0)));
                t7 = (FUN_8c05a680(t2));
                t8 = 0x0;
                if (t7 == 0) {
                    t8 = 0x1;
                }
                t5 = t8;
            } else {
                t8 = t3;
                t9 = t1;
                t10 = t2;
            }
            t3 = t8;
            t1 = t9;
            t2 = t10;
            t2 = t0;
            t0 = (*(int *)((t0 + 0x8)));
            if (t5 != 0) {
                t7 = (FUN_8c05a680(t2));
                if (t7 == 0) {
                    t4 = 0x1;
                } else {
                    t4 = 0x0;
                }
            } else {
                t4 = 0x0;
                t5 = t3;
                t8 = t1;
                t9 = t2;
            }
            t3 = t5;
            t1 = t8;
            t2 = t9;
            if (t0 == 0) {
                break;
            }
        }
        t6 = t4;
    }
    t0 = 0x0;
    if (t6 != 0) {
        t1 = FUN_8c05a680(a4);
        t2 = 0x0;
        if (t1 == 0) {
            t2 = 0x1;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c05c380(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a5;
    t1 = 0x2;
    for (;;) {
        t3 = *(signed char *)(((0x8C2D1E45 + t1) + 0x0));
        if (((unsigned char)t3 != 3) && ((unsigned char)t3 != 4)) {
            t3 = t0;
        } else {
            *(unsigned char *)(((0x8C2D1E45 + t1) + 0x0)) = 0x1;
            FUN_8c089300((t1 - 2));
        }
        t0 = t3;
        t1 = (t1 + 0x1);
        t0 = (*(signed char *)(((0x8C2D1E45 + t1) + 0x0)));
        t3 = (unsigned char)t0 != 3;
        t0 = (unsigned char)t0;
        if (t3 && (t0 != 4)) {
            t3 = t0;
        } else {
            *(unsigned char *)(((0x8C2D1E45 + t1) + 0x0)) = 0x1;
            FUN_8c089300((t1 - 2));
        }
        t0 = t3;
        t1 = (t1 + 0x1);
        t0 = (*(signed char *)(((0x8C2D1E45 + t1) + 0x0)));
        t3 = (unsigned char)t0 != 3;
        t0 = (unsigned char)t0;
        if (t3 && (t0 != 4)) {
            t3 = t0;
        } else {
            *(unsigned char *)(((0x8C2D1E45 + t1) + 0x0)) = 0x1;
            FUN_8c089300((t1 - 2));
        }
        t0 = t3;
        t1 = (t1 + 0x1);
        t0 = (*(signed char *)(((0x8C2D1E45 + t1) + 0x0)));
        t3 = (unsigned char)t0 != 3;
        t0 = (unsigned char)t0;
        t2 = t0;
        if (t3 && (t0 != 4)) {
            t3 = t0;
        } else {
            *(unsigned char *)(((0x8C2D1E45 + t1) + 0x0)) = 0x1;
            t2 = (FUN_8c089300((t1 - 2)));
        }
        t1 = (t1 + 0x1);
        t0 = t3;
        if ((unsigned int)t1 > (unsigned int)0x11) {
            break;
        }
    }
    return t2;
}

int FUN_8c0a131c(int a4, int a5, float f4, float f5, float f6)
{
    int stk[7];
    register int t39;
    register float u6;
    register float u36;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u17;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    int t7;
    register int t8;
    float s1;
    float s2;

    t39 = 0x1;
    if (((((struct o60_int *)((*(int *)((a4 + 0x8)))))->v)) != 0) {
        u6 = ((float)(*(short *)0x8C2CFF74) * (*(float *)0x8C123BC4));
        t39 = 0x1;
        u36 = f4;
        if (((u6 * 1000.0f) > ((((struct o70_float *)((*(int *)((a4 + 0x8)))))->v))) && (t7 = *(int *)((a4 + 0x8)), t8 = *(signed char *)((0x75 + t7)), ((unsigned char)t8 & 8) != 0)) {
            FUN_8c05e612((((int)stk + 0) + 0x10), a5, ((*(int *)((a4 + 0x8))) + 0x10));
            t11 = *(int *)((a4 + 0x8));
            u12 = *(float *)(((int)stk + 16));
            u13 = *(float *)(((int)stk + 20));
            u14 = *(float *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 0)) = t11;
            u15 = (u13 * u13);
            u15 = u15 + u12 * u12;
            u17 = u15;
            u17 = u17 + u14 * u14;
            FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)(((int)stk + 0))) + 0x1C), (t11 + 0x10));
            u19 = *(float *)(((int)stk + 4));
            u20 = *(float *)(((int)stk + 8));
            u21 = *(float *)(((int)stk + 12));
            u22 = (u20 * u20);
            u22 = u22 + u19 * u19;
            u23 = u22;
            u23 = u23 + u21 * u21;
            t39 = 0x1;
            s1 = _builtin_sqrtf(u17);
            s2 = _builtin_sqrtf(u23);
            if (!(s1 > (s2 + 0.5f))) {
                t39 = 0x0;
            }
            s1;
            u36 = (s2 + 0.5f);
        }
    }
    return t39;
}

int FUN_8c035e60(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    int t11;

    t1 = *(signed char *)((0x149 + (*(int *)(((int)_builtin_get_gbr() + 84)))));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    t3 = 0x0;
    if ((unsigned char)t1 != 0) {
        t3 = ((((((unsigned char)t1 - 1) << 2) << 2) << 2) + 0x8C12935C);
    }
    if (t2 == (*(int *)0x8C2E71B0)) {
        return FUN_8c033d00(a4, a5, a6, t3);
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 32))) & 0x100) != 0) {
        if (t3 != 0) {
            return FUN_8c034480(a4, a5, a6, t3);
        }
        return FUN_8c0353c0(a4, a5, a6);
    }
    t11 = *(int *)(((int)_builtin_get_gbr() + 28));
    if ((0x400 & t11) != 0) {
        if ((t11 & 0x80000) != 0) {
            if (t3 != 0) {
                return FUN_8c034ac0(a4, a5, a6, t3);
            }
            return FUN_8c035780(a4, a5, a6);
        }
        return FUN_8c035920(a4, a5, a6, t3);
    }
    return FUN_8c035be0(a4, a5, a6, t3);
}

int FUN_8c04fbcc(int a4)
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
                    u1 = (((((struct oF8_float *)(((((struct o170_int *)(t2))->v))))->v)) * (((((struct o0_float *)0x8C04FCCC)->v)) / u0));
                } else {
                    u1 = ((((struct o3C_float *)(t2))->v));
                }
                u0 = (((struct o4_float *)0x8C04FCCC)->v);
                u2 = u1;
                if (u1 > u0) {
                    u2 = u0;
                }
                u0 = (((struct o8_float *)0x8C04FCCC)->v);
                u1 = u2;
                if (u0 > u2) {
                    u1 = u0;
                }
                t1 = (int)(u1 * ((((struct oC_float *)0x8C04FCCC)->v)));
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        u0 = (((struct o4_float *)0x8C04FCCC)->v);
        u1 = 0.0f;
        if (0.0f > u0) {
            u1 = u0;
        }
        u0 = (((struct o8_float *)0x8C04FCCC)->v);
        u2 = u1;
        if (u0 > u1) {
            u2 = u0;
        }
        t1 = (int)(u2 * ((((struct oC_float *)0x8C04FCCC)->v)));
    }
    return t1;
}

int FUN_8c0739a0(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    if ((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) {
        t3 = 0x0;
        for (;;) {
            t4 = FUN_8c0735a0(a4, (*(int *)(((((unsigned char)t3 << 2) + (a5 + 0x4)) + 0x0))));
            t3 = (t3 + 0x1);
            if ((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) {
                break;
            }
        }
        t3 = t4;
    } else {
        t4 = a6;
    }
    t5 = t3;
    if ((int)(unsigned char)(*(signed char *)((a6 + 0x0))) > 0) {
        t6 = t3;
        t3 = t4;
        t4 = 0x0;
        for (;;) {
            t7 = *(int *)(((((unsigned char)t4 << 2) + (a6 + 0x4)) + 0x0));
            t8 = 0x0;
            if (((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) && (t0 = *(int *)((a5 + 0x4)), t0 != t7)) {
                t9 = 0x0;
                for (;;) {
                    t9 = (t9 + 0x1);
                    if (((int)(unsigned char)t9 < (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t9 << 2) + (a5 + 0x4)) + 0x0)), t2 = t1, t2 != t7)) continue;
                    break;
                }
                t8 = t9;
            }
            if ((*(int *)(((((unsigned char)t8 << 2) + (a5 + 0x4)) + 0x0))) != t7) {
                t6 = (FUN_8c0735a0(a4, t7));
            } else {
                t7 = t2;
                t8 = t3;
            }
            t2 = t7;
            t3 = t8;
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((a6 + 0x0)))) {
                break;
            }
        }
        t5 = t6;
    }
    return t5;
}

void FUN_8c09e3a0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register float u13;
    register float u15;
    register int t7;
    int t5;
    register int t6;
    register float u32;

    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0xC)));
    *(int *)((int)stk + 4) = (0xB8 + a4);
    *(int *)((int)stk + 0) = a8;
    FUN_8c07621a((*(int *)(((int)stk + 12))), a5, a6, a7, a8, (0xB8 + a4));
    u13 = 0.0f;
    u15 = 0.0f;
    if ((((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 4) == 0) && (t5 = *(int *)((a4 + 0xC)), t6 = (((struct o72_short *)(t5))->v), ((unsigned short)t6 & 64) == 0)) {
        t7 = *(int *)((a4 + 0xC));
        u13 = ((((struct o34_float *)(t7))->v));
        u15 = ((((struct o2C_float *)(t7))->v));
    }
    (((struct o74_uchar *)(a4))->v) = 0x0;
    FUN_8c09e24e(a4, a7, (a4 + 0x78), (a4 + 0x7C), ((((struct o28_float *)((*(int *)((a4 + 0xC)))))->v)), u15);
    if ((*(float *)((a7 + 0x0))) != ((((struct o78_float *)(a4))->v))) {
        (((struct o74_uchar *)(a4))->v) = 0x1;
    }
    if (((((struct o60_int *)((*(int *)((a4 + 0x8)))))->v)) == 1) {
        u32 = ((((struct o30_float *)((*(int *)((a4 + 0x10)))))->v));
    } else {
        u32 = ((((struct o30_float *)((*(int *)((a4 + 0xC)))))->v));
    }
    FUN_8c09e24e(a4, a8, ((int)stk + 8), ((int)stk + 8), u32, u13);
}

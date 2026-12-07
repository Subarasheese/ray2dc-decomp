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


void gdFsTrans32(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        if ((a6 & 0x1F) != 0) {
        } else {
            if ((0x1F & a5) != 0) {
            } else {
                if (((((struct o48_short *)(a4))->v)) != 4) {
                } else {
                    t0 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0xC)))))((*(int *)((a4 + 0x3C))), a6, a5, a7);
                    if (t1 == 0) {
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x20)) = a5;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t2 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))(t1, a5, a6, a7);
                    }
                    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
                }
            }
        }
    }
}



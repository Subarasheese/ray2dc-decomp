/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern float _builtin_sqrtf(float);
extern int _builtin_tas(char *);
float cos(float);
int gdFsLoadDir(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmSetCullingRegister(float);
int kmtex_CheckTextureFormat(int, int, int, int);
int kmtex_ConfirmSmallVQ(int);
int kmyAllocateArea(int, int, int);
int kmyAllocateSmallVQArea(int, int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmyRequestCallback(int);
int kmySetBGPlane(int);
int kmySetBackGroundDepth(int, float);
int kmySetCheapShadowMode(int, int);
int kmySetColorClampMAX(int);
int kmySetColorClampMIN(int);
int kmySetPunchThroughThreshold(int);
int kmySetSkipCount(int, int);
int kmySetStrideWidth(int);
int mpdrv_dpf(int, ...);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getlerr(int, int, int, int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int nlCalcVector(int, int);
int nlMakeProjConvMat(int);
int nlScaleUnitVector(int, int, float);
int nlSetPixelClipping(float, float, float, float);
int nlTransposeMatrix(void);
int nlSetWindowSize(float f4, float f5, float f6, float f7);
int kmiSetupRender(int a4, int a5);
int kmCreateTextureSurface(int a4, int a5, int a6, int a7);
float ADX_GetCoefficient(int a4, int a5, int a6, int a7);
int kmyInitializeBGPlane(int a4);
int kdSetDeviceRequestEx(int a4, int a5);
int kdSetDeviceKillEx(int a4, int a5);
int kdSetAllStatusRequestEx(int a4, int a5);
int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7);
int kdSetFT4ControlEx(int a4, int a5, int a6);
int mpdrv_frame_recv_pre(void);
int mpdrv_set_bwrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int nlInvLightVector(void);
int kdSetGetLastError(int a4, int a5, int a6, int a7, int a8);
int gdFsChangeDir(void);




int kmCreateTextureSurface(int a4, int a5, int a6, int a7)
{
    int t0;
    int t22;
    int t4;
    int t5;
    int t7;
    int t18;
    int t9;
    int t13;
    int t14;

    t0 = kmtex_CheckTextureFormat(a4, a5, a6, a7);
    t22 = t0;
    if (t0 != 0) {
    } else {
        t4 = *(int *)0x8C2ED868;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            if (t4 != 0) {
                t5 = kmtex_ConfirmSmallVQ(a4);
                t9 = (kmyAllocateSmallVQArea(0x1, t5, (a4 + 0x1C)));
            } else {
                t7 = kmtex_ConfirmSmallVQ(a4);
                t9 = (kmyAllocateSmallVQArea(0x0, t7, (a4 + 0x1C)));
            }
            t18 = t9;
        } else {
            if (t4 != 0) {
                t13 = 0x1;
                t14 = (*(int *)((a4 + 0x14)));
            } else {
                t13 = 0x0;
                t14 = (*(int *)((a4 + 0x14)));
            }
            t18 = (kmyAllocateArea(t13, t14, (a4 + 0x1C)));
        }
        if (t18 == 3) {
            kmyRequestCallback(0x3);
        }
        t22 = t18;
    }
    return t22;
}

/* Straight-line functions with calls and guards (batch gen_bs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o210_float { char p[0x210]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int GLI_xGetMaterialAmbientCoef(int, int);
int GLI_xGetMaterialColor(int, int);
int GLI_xGetMaterialDiffuseCoef(int, int);
int GLI_xGetMaterialSpecularCoef(int, int, int);
int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);
int GLI_lGetMaterialNumberOfAnimatedTexture(int);
int GLI_lGetCurrentAnimatedTextureNumber(int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c019e40(int);
int GMT_fn_b_ulIsValid(int);
int FUN_8c05a3fa(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_lPlayTransitionSnd(int, int, int, int, int, int);
int SND_fn_bSetNextTransitionSnd(int, int, int, int, int);
int SND_fn_bDoTransitionWithFadeSnd(int, int, int, int, int);
int SND_fn_tduGetLowestResourceSnd(int, int, int, int, int, int);
int FUN_8c065198(int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0678e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0687c0(int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c072474(int, int);
int FUN_8c07275c(int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int FUN_8c093320(int);
int FUN_8c09341a(int);
int change_theme(int, int, int, int, int);
int start_new_theme(int, int, int, int, int);
int FUN_8c0964f6(int, int);
int FUN_8c09850a(void);
int FUN_8c098a42(void);
int FUN_8c098bc0(int);
int FUN_8c099d0c(int, int);
int FUN_8c099d66(int, int, int, int, int, int, int, int);
int fn_vTimerGetCounter(int, int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09f1a0(int, float);
float FUN_8c09f2c4(int);
int FUN_8c0a2880(int);
int COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(int, int, int, int);
int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int, int, int, int, int, int, int, int, int);
int FUN_8c0d5aa0(int);
int FUN_8c0d65cc(int);
int FUN_8c0e3dcc(void);
int FUN_8c0e4044(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _ray2_slow_strcmp1(int, int);
int kmiAllocateFB(int);
int kmiCalculateWorkSize(int);
int kmiCheckSysConfigSetting(int);
int kmiFLWCTRLInitFLWControl(void);
int kmiInitVertexBufferDesc(int);
int kmiSetDisplayClipSize(void);
int kmiSetVertexBufferBase(int);
int kmyEnableASyncCopy(int);
int kmyInitAllocator(int, int, int, int, int);
int kmySetDisplayFrameBuffer(int, int);
int kmySetStripBuffer(int, int);
int kmyZeroMemory(int, int);
int kmyiCheckNativeHandle(int);
int syChainAddHandler(int, int, int, int);
int syG2DmaReset(int);
int syG2DmaResumeAll(void);
int syG2DmaSetProtect(int, int);
int syG2DmaSuspendAll(void);
int kmSetSystemConfiguration(int a4);
int FUN_8c091628(int a4, int a5, int a6, int a7, int a8);
int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);
void MEC_fn_vDeleteHangingObstacle(int a4, int a5, int a6);
int FUN_8c04d74a(int a4);
int COL_fn_vStaticCollisionWithPartOfTreeForSector(int a4, int a5, int a6, int a7, int a8);
int FUN_0c2bbaac(void);
int FUN_8c099e9a(void);
int FUN_8c09f2f2(int a4, float f4);
int kmySetVirticalFilterMode(int a4, int a5);
int fn_p_stVisualGameMaterialFunction(int a4, int a5, int a6, int a7, float f4);
int fn_p_stGetCollision(int a4, int a5, int a6, int a7);
int fn_p_GetBooleanInArray(int a4, int a5, int a6, int a7);
int FUN_8c07daa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int TMR_fn_wStopTimer(int a4);
float FUN_8c092258(int a4, int a5, int a6, int a7, int a8);
int SND_fn_lPlayTheme(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int kmiWriteFBRegister(Stk29 s);

int kmSetSystemConfiguration(int a4)
{
    int stk[2];
    register int t3;
    register int t4;
    register int t13;
    register int t30;
    register int t35;
    register int t39;
    register int t58;
    register int t59;
    register int t18;
    register int t19;
    int t71;

    kmiCheckSysConfigSetting(a4);
    if (((*(int *)((a4 + 0x4))) & 0x100) != 0) {
        (((struct o24_uint *)0x8C2ED844)->v) = 0x1;
    } else {
        (((struct o24_uint *)0x8C2ED844)->v) = 0x0;
    }
    t3 = *(int *)((a4 + 0x20));
    *(unsigned int *)(((int)stk + 4)) = t3;
    t4 = *(int *)((a4 + 0x18));
    *(int *)((int)stk + 0) = (t3 + (((unsigned int)((((t4 << 1) + t4) << 2) << 1) >> 2) << 2));
    kmyInitAllocator(((((struct o4_int *)0x8C2ED6FC)->v)), (*(int *)((a4 + 0x18))), (*(int *)(((int)stk + 4))), (*(int *)((a4 + 0x1C))), (t3 + (((unsigned int)((((t4 << 1) + t4) << 2) << 1) >> 2) << 2)));
    t13 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        t13 = 0x1;
    }
    kmyEnableASyncCopy(t13);
    if (((*(int *)((a4 + 0x4))) & 2) != 0) {
        (((struct o4_uint *)0x8C2ECF30)->v) = 0x1;
        t18 = 0x1;
        t19 = (*(int *)((a4 + 0x10)));
    } else {
        (((struct o4_uint *)0x8C2ECF30)->v) = 0x0;
        t18 = 0x0;
        t19 = 0x0;
    }
    kmySetStripBuffer(t18, t19);
    kmiFLWCTRLInitFLWControl();
    kmiCalculateWorkSize(a4);
    FUN_8c0d5aa0(a4);
    kmiAllocateFB(a4);
    kmiSetVertexBufferBase(a4);
    kmiInitVertexBufferDesc(a4);
    FUN_8c0d65cc(a4);
    kmiSetDisplayClipSize();
    t30 = 0x0;
    for (;;) {
        *(unsigned int *)((t30 + 0x8C2EE6CC)) = (*(int *)(((0x8C2ED6E0 + t30) + 0x0)));
        t30 = (t30 + 0x4);
        if ((unsigned int)t30 >= (unsigned int)0x8) {
            break;
        }
    }
    if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0xC)))) {
        t35 = 0x0;
        for (;;) {
            *(unsigned int *)(((t35 << 2) + 0x8C2EE6D4)) = (*(int *)(((0x8C2ED6E8 + (t35 << 2)) + 0x0)));
            if (((*(int *)((a4 + 0x4))) & 0x1) != 0) {
                t39 = *(int *)(((t35 << 2) + (*(int *)((a4 + 0x8)))));
                *(unsigned int *)(((int)stk + 4)) = t39;
                kmyZeroMemory(((*(int *)(((*(int *)(((int)stk + 4))) + 0x1C))) + 0xA5000000), (*(int *)((t39 + 0x14))));
            }
            t35 = (t35 + 0x1);
            if ((unsigned int)t35 >= (unsigned int)(*(int *)((a4 + 0xC)))) {
                break;
            }
        }
    }
    (((struct o38_uint *)0x8C2ED6FC)->v) = 0x1E;
    (((struct o0_uint *)0x8C2ED6FC)->v) = 0x0;
    (((struct o34_uint *)0x8C2ED844)->v) = (*(int *)((a4 + 0x28)));
    (((struct o38_uint *)0x8C2ED844)->v) = 0x2;
    (((struct o3C_uint *)0x8C2ED844)->v) = (*(int *)((a4 + 0xC)));
    *(unsigned int *)0x8C2EE714 = ((((struct o20_int *)0x8C2ECF30)->v));
    (((struct o3C_uint *)0x8C2ED6FC)->v) = 0x0;
    (((struct o0_uint *)0x8C2ED73C)->v) = 0x0;
    (((struct o4_uint *)0x8C2ED73C)->v) = 0x0;
    t58 = 0x0;
    for (;;) {
        t59 = 0x0;
        for (;;) {
            *(unsigned int *)((t59 + (0x8C2ED75C + (((t58 << 2) + t58) << 2)))) = 0x0;
            t59 = (t59 + 0x4);
            if ((unsigned int)t59 >= (unsigned int)0x14) {
                break;
            }
        }
        t58 = (t58 + 0x1);
        if ((unsigned int)t58 >= (unsigned int)0x8) {
            break;
        }
    }
    if ((((((struct o4_int *)0x8C2ECF30)->v)) == 0) && (t71 = (((struct o0_int *)0x8C2ECF30)->v), t71 == 0)) {
    } else {
        kmySetDisplayFrameBuffer(((((struct o0_int *)0x8C2EE6D4)->v)), ((((struct o4_int *)0x8C2EE6D4)->v)));
    }
    (((struct o0_uint *)0x8C2ED844)->v) = 0x1;
    return 0x0;
}


int kmySetVirticalFilterMode(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = kmyiCheckNativeHandle(a4);
    if (t0 == 0) {
        return 0xEEEE;
    }
    t0 = (((struct o88_int *)(a4))->v);
    t1 = 0x400;
    if ((unsigned int)a5 < (unsigned int)0x23) {
        switch ((a5 << 1)) {
            case 0:
            {
                t2 = 0x400;
            }
                break;
            case 2:
            {
                t2 = 0x401;
            }
                break;
            case 4:
            case 8:
            {
                t2 = 0x800;
            }
                break;
            case 6:
            {
                t2 = 0x472;
            }
                break;
            case 10:
            case 12:
            case 14:
            case 16:
            case 18:
            case 22:
            case 24:
            case 26:
            case 28:
            case 30:
            case 32:
            case 34:
            case 36:
            case 38:
            case 50:
            case 52:
            case 54:
            case 56:
            case 58:
            {
                t2 = 0x400;
            }
                break;
            case 20:
            {
                t2 = 0x8E3;
            }
                break;
            case 40:
            {
                t2 = 0x3DE;
            }
                break;
            case 42:
            {
                t2 = 0x3BF;
            }
                break;
            case 44:
            {
                t2 = 0x3A2;
            }
                break;
            case 46:
            {
                t2 = 0x387;
            }
                break;
            case 48:
            {
                t2 = 0x36D;
            }
                break;
            case 60:
            {
                t2 = 0x7BD;
            }
                break;
            case 62:
            {
                t2 = 0x780;
            }
                break;
            case 64:
            {
                t2 = 0x745;
            }
                break;
            case 66:
            {
                t2 = 0x70F;
            }
                break;
            default:
            {
                t2 = 0x6DB;
            }
                break;
        }
        t1 = t2;
    }
    *(unsigned int *)((t0 + 0x24)) = (((*(int *)((t0 + 0x24))) & 0xFFFF0000) | t1);
    return 0x0;
}


int kmiWriteFBRegister(Stk29 s)
{
    int stk[40];
    register int t10;
    register int t11;
    register int t12;

    stk[3] = s.w[0];
    stk[4] = s.w[1];
    stk[5] = s.w[2];
    stk[6] = s.w[3];
    stk[7] = s.w[4];
    stk[8] = s.w[5];
    stk[9] = s.w[6];
    stk[10] = s.w[7];
    stk[11] = s.w[8];
    stk[12] = s.w[9];
    stk[13] = s.w[10];
    stk[14] = s.w[11];
    stk[15] = s.w[12];
    stk[16] = s.w[13];
    stk[17] = s.w[14];
    stk[18] = s.w[15];
    stk[19] = s.w[16];
    stk[20] = s.w[17];
    stk[21] = s.w[18];
    stk[22] = s.w[19];
    stk[23] = s.w[20];
    stk[24] = s.w[21];
    stk[25] = s.w[22];
    stk[26] = s.w[23];
    stk[27] = s.w[24];
    stk[28] = s.w[25];
    stk[29] = s.w[26];
    stk[30] = s.w[27];
    stk[31] = s.w[28];
    (((struct o0_uint *)0x8C2EF0D4)->v) = ((((((struct o58_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o54_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C2EF0D4)->v) = ((((((struct o60_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o5C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C2EF0D4)->v) = (((((((struct o48_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) | (((((((struct o4C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1F) << 2) << 2)) | (((((((struct o50_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) << 8) << 1));
    (((struct o2C_uint *)0x8C2EF11C)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
    (((struct o30_uint *)0x8C2EF11C)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x4)));
    t10 = *(int *)(((((int)stk + 4) + 0x8) + 0x8));
    t11 = *(int *)(((((int)stk + 4) + 0x8) + 0x0));
    t12 = *(int *)(((((int)stk + 4) + 0x8) + 0x4));
    if ((int)((((struct o28_int *)0x8C2EF11C)->v)) > 0) {
        (((struct oC_uint *)0x8C2EF0D4)->v) = (((t11 & 0x3FF) | ((((t12 - ((((struct o28_int *)0x8C2EF11C)->v))) & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    } else {
        (((struct oC_uint *)0x8C2EF0D4)->v) = (((t11 & 0x3FF) | (((t12 & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    }
    (((struct o0_uint *)0x8C2EF11C)->v) = ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x14))) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x18))) << 8));
    (((struct o4_uint *)0x8C2EF11C)->v) = (((unsigned short)(*(int *)(((((int)stk + 4) + 0x8) + 0x10))) | (((*(int *)(((((int)stk + 4) + 0x8) + 0xC))) & 0x1) << 16)) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x1C))) & 0x1) << 16) << 2));
    (((struct o10_uint *)0x8C2EF0D4)->v) = (((((struct o44_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1FF);
    (((struct o18_uint *)0x8C2EF0D4)->v) = (((((*(int *)(((((int)stk + 4) + 0x8) + 0x30))) & 0x7) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x2C))) & 0x1) << 2) << 1)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x34))) << 8)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x38))) << 16));
    (((struct o14_uint *)0x8C2EF0D4)->v) = (((((((((*(int *)(((((int)stk + 4) + 0x8) + 0x20))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x28))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x3C))) & 0x3) << 2)) | (((0x7 & ((((struct o40_int *)((((int)stk + 4) + 0x8)))->v))) << 2) << 2)) | ((unsigned char)(*(signed char *)(((((int)stk + 4) + 0x8) + 0x70))) << 8)) | ((0x1F & ((((struct o68_int *)((((int)stk + 4) + 0x8)))->v))) << 16)) | ((((((struct o64_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 22)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 23));
    return 0x6C;
}

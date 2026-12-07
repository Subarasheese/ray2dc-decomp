/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_short { char p[0x32]; short v; };
struct o34_short { char p[0x34]; short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o36_short { char p[0x36]; short v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4E_uchar { char p[0x4E]; unsigned char v; };
struct o4F_uchar { char p[0x4F]; unsigned char v; };
struct o50_short { char p[0x50]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_int { char p[0x82C]; int v; };
struct o938_int { char p[0x938]; int v; };
struct o93C_int { char p[0x93C]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
int FUN_0c101148(int, int);
int FUN_0c185560(int);
int FUN_0c18558a(int);
int FUN_0c185600(void);
int FUN_0c185d00(int);
int FUN_0c185d50(int);
int FUN_0c187a88(int, int, int);
int FUN_0c191e30(void);
int FUN_0c1920b0(int, int);
int FUN_0c193cd2(int, int, int);
int FUN_0c193da4(void);
int FUN_0c193dae(void);
int FUN_0c1941e0(int, int, int);
int FUN_0c19424e(int, int, int);
int FUN_0c19c916(int);
int FUN_0c19c926(int);
int FUN_0c1a02a6(int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c2bd8b4(int, int, int);
int FUN_0c2c1016(int);
int kmyiSetScreenSize(int, int, int);
int FUN_0c2cc400(int);
int FUN_0c2ecdec(int, int, int);
int FUN_0c2ece04(int, int);
int FUN_0c2ece14(int, int);
int FUN_0c2eef70(void);
int FUN_0c2ef050(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int check_cache(int);
int check_caps(int);
int gdFsCheckMedia(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsGetDirInfoG(int, int);
int gdFsGetLE4(int);
int gdFsLockDir(int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int, int, int, int);
int kmBlankScreen(int);
int kmiGetITPCurrent(int);
int kmiReadRegister(int);
int kmiSetupRender(int, int);
int kmiStartupDMA(void);
int kmiWriteRegister(int, int);
int kmyGenerateRegionArray(int, int, int, int, int, int, int, int, int, int, int, int);
int kmyIsDisplayOddField(void);
int kmyMemCopy(int, int, int);
int kmyResetRenderer(void);
int kmySetDitherMode(int, int);
int kmySetFlickerFilterMode(int, int);
int kmySetPixelClippingX(int, int, int);
int kmySetPixelClippingY(int, int, int);
int kmySetRegionArrayCallback(int, int);
int kmySetVirticalFilterMode(int, int);
int kmyStartRender(int, int);
int kmyStartRenderTexture(int, int, int);
int kmyUpdateFogParameter(void);
int kmyUpdatePalette(void);
int kmyiGetPALExtRatio(int);
int kmyiWaitScanline0(void);
int memset(int, int, int);
int set_fat(int, int);
int set_vmstime(int, int);
int syChainAddHandler(int, int, int, int);
int vmsio_ismount(int);
int write_dir_all(int);
int write_fat(int);
int kmyInitializePAL(int a4, int a5, int a6);
int vmsfs_format(int a4, int a5, int a6, int a7, int a8);
int FUN_0c2ece2c(int a4, int a5);
int gdFsInitSub(int a4, int a5, int a6, int a7);
int FUN_0c19ddc8(int a4, int a5, int a6, int a7, int a8);
int FUN_0c2fb0b8(int a4, int a5);
int FUN_0c2cd580(int a4);
int FUN_0c2cb900(int a4);
int FUN_0c1923d0(int a4);
int FUN_0c194a80(int a4, int a5, int a6);
int kmiCallbackEndOf(int a4, int a5, int a6, int a7);



int kmyInitializePAL(int a4, int a5, int a6)
{
    int stk[68];
    register int t2;
    register int t4;
    register int t9;
    register int t44;
    register int t46;
    register int t49;
    register int t51;
    register int t52;
    register int t71;
    register int t79;
    register int t70;

    (((struct o0_uint *)0x8C2EF0C8)->v) = a4;
    kmyiSetScreenSize(a4, a5, a6);
    if ((0x42 & a4) == 66) {
        t2 = (((struct o4_int *)0x8C0F35F8)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0F35F8)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        t4 = (((struct oC_int *)0x8C0F35F8)->v);
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0F35F8)->v));
        *(unsigned int *)((((int)stk + 0) + 0xC)) = t4;
        *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C0F35F8)->v));
        (((struct oC_uint *)0x8C2EF17C)->v) = (kmyiGetPALExtRatio(a4));
        (((struct o0_uint *)0x8C2EF13C)->v) = (*(int *)(((((((struct oC_int *)0x8C2EF17C)->v)) << 2) + ((int)stk + 0))));
        if ((0x20 & a4) == 0) {
            t9 = (((struct o0_int *)0x8C2EF13C)->v);
            (((struct o0_uint *)0x8C2EF13C)->v) = (((int)((unsigned int)((int)((unsigned int)t9 + (unsigned int)0x0)) + ((((int)0x0 > (int)t9)) ? 1u : 0u))) >> 1);
        }
    }
    *(unsigned int *)(((int)stk + 28)) = 0x35F;
    *(unsigned int *)(((int)stk + 20)) = 0x8D;
    *(unsigned int *)(((int)stk + 24)) = 0x34B;
    *(unsigned int *)(((int)stk + 44)) = 0x3F;
    if (((a4 & 0x1) != 1) && (((0x2C & a4) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 40)) = 0x270;
    } else {
        *(unsigned int *)(((int)stk + 40)) = 0x138;
    }
    if ((0x42 & a4) == 66) {
        if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
            *(unsigned int *)(((int)stk + 32)) = 0x2C;
            *(unsigned int *)(((int)stk + 36)) = 0x26C;
        } else {
            *(unsigned int *)(((int)stk + 32)) = 0x16;
            *(unsigned int *)(((int)stk + 36)) = 0x134;
        }
        if ((0x20 & a4) != 0) {
            *(unsigned int *)(((int)stk + 136)) = 0x136;
        } else {
            *(unsigned int *)(((int)stk + 136)) = 0x134;
        }
    } else {
        if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
            *(unsigned int *)(((int)stk + 32)) = 0x2C;
            *(unsigned int *)(((int)stk + 36)) = 0x26C;
        } else {
            *(unsigned int *)(((int)stk + 32)) = 0x16;
            *(unsigned int *)(((int)stk + 36)) = 0x134;
        }
        if ((0x20 & a4) != 0) {
            *(unsigned int *)(((int)stk + 136)) = 0x136;
        } else {
            *(unsigned int *)(((int)stk + 136)) = 0x134;
        }
    }
    *(unsigned int *)(((int)stk + 140)) = 0x15;
    if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
        *(unsigned int *)(((int)stk + 52)) = 0x16A;
        *(unsigned int *)(((int)stk + 56)) = 0x1F;
        *(unsigned int *)(((int)stk + 48)) = 0x5;
        *(unsigned int *)(((int)stk + 68)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 52)) = 0x31F;
        *(unsigned int *)(((int)stk + 56)) = 0xF;
        *(unsigned int *)(((int)stk + 48)) = 0x3;
        *(unsigned int *)(((int)stk + 68)) = 0x0;
    }
    *(unsigned int *)(((int)stk + 72)) = 0x0;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(unsigned int *)(((int)stk + 80)) = 0x0;
    *(unsigned int *)(((int)stk + 84)) = 0x0;
    if ((a4 & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)(((int)stk + 88)) = 0x0;
        } else {
            *(unsigned int *)(((int)stk + 88)) = 0x2;
        }
    } else {
        if (((0x2C & a4) == 0) && (0x0 == 0)) {
            *(unsigned int *)(((int)stk + 88)) = 0x2;
        } else {
            *(unsigned int *)(((int)stk + 88)) = 0x0;
        }
    }
    *(unsigned int *)(((int)stk + 132)) = 0x16;
    if ((0x10 & a4) != 0) {
        *(unsigned int *)(((int)stk + 128)) = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 128)) = 0x1;
    }
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 64)) = 0x1;
    *(unsigned int *)(((int)stk + 92)) = 0x1;
    *(unsigned int *)(((int)stk + 96)) = 0x0;
    *(unsigned int *)(((int)stk + 100)) = 0x0;
    *(unsigned int *)(((int)stk + 104)) = 0x0;
    *(unsigned int *)(((int)stk + 108)) = 0x0;
    *(unsigned int *)(((int)stk + 112)) = 0x0;
    *(unsigned int *)(((int)stk + 124)) = 0x0;
    *(unsigned int *)(((int)stk + 116)) = 0x0;
    *(unsigned int *)(((int)stk + 120)) = 0xF0;
    *(unsigned int *)(((int)stk + 268)) = 0xAE;
    if ((0x42 & a4) == 66) {
        t44 = (((struct o18_int *)0x8C0F35F8)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o14_int *)0x8C0F35F8)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t44;
        t46 = (((struct o20_int *)0x8C0F35F8)->v);
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o1C_int *)0x8C0F35F8)->v));
        *(unsigned int *)((((int)stk + 0) + 0xC)) = t46;
        *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o24_int *)0x8C0F35F8)->v));
        t49 = *(int *)((((int)stk + 0) + (((((struct oC_int *)0x8C2EF17C)->v)) << 2)));
        *(unsigned int *)(((int)stk + 264)) = t49;
        t51 = t49;
        if (((a4 & 0x1) != 1) && ((a4 & 0x2C) != 0)) {
            t51 = (t49 - 1);
        }
        *(unsigned int *)(((int)stk + 260)) = t51;
        if ((0x20 & a4) != 0) {
            t52 = (((struct o0_int *)0x8C2EF13C)->v);
            (((struct o0_uint *)0x8C2EF17C)->v) = (((int)((unsigned int)((int)((unsigned int)t52 + (unsigned int)0x0)) + ((((int)0x0 > (int)t52)) ? 1u : 0u))) >> 1);
        } else {
            (((struct o0_uint *)0x8C2EF17C)->v) = ((((struct o0_int *)0x8C2EF13C)->v));
        }
        t70 = 0x1;
    } else {
        if (((a4 & 0x1) != 1) && ((a4 & 0x2C) != 0)) {
            *(unsigned int *)(((int)stk + 260)) = 0x2D;
        } else {
            *(unsigned int *)(((int)stk + 260)) = 0x2E;
        }
        *(unsigned int *)(((int)stk + 264)) = 0x2E;
        (((struct o0_uint *)0x8C2EF17C)->v) = 0xF0;
        t70 = 0x2E;
    }
    t71 = *(int *)(((int)stk + 32));
    (((struct o38_uint *)0x8C2EF13C)->v) = ((((int)((unsigned int)((int)((unsigned int)t71 + (unsigned int)0x0)) + ((((int)0x0 > (int)t71)) ? 1u : 0u))) >> 1) + ((((struct o0_int *)0x8C2EF17C)->v)));
    (((struct o3C_uint *)0x8C2EF13C)->v) = (*(int *)(((int)stk + 32)));
    t79 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o8_int *)0x8C2EF0C8)->v))))((((int)stk + 0) + 0x14), (a4 & 0x1), t70, 0x26C, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x0;
}

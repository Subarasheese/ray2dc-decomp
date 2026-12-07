typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_bl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o32_short { char p[0x32]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c011040(int);
extern int POS_fn_vMulMatrixVertex();
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
int FUN_8c0199c4(int);
int FUN_8c0199ec(int);
int FUN_8c035f40(float, float);
int FUN_8c037d0e(int, int, int, int);
int FUN_8c037d80(void);
float FUN_8c037e60(int);
int fn_ulDetermineUsefulDT(int, int);
int fn_vSaveEngineClock(void);
int fn_vLoadEngineClock(void);
int FUN_8c05ae4a(int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_vDisplayError(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c076180(int, int, float);
int FUN_8c0762fa(int, int, int);
int FUN_8c07b29a(int);
int FUN_8c080740(void);
int fn_vPutMorphElementInChannel(int, int, int);
int fn_hMorphListIndex(int, int);
int FUN_8c0930c0(int);
int TMR_fn_wStartTimer(int);
int TMR_fn_wSetTimerValue(int);
int FUN_8c09ba08(int, int);
int COL_fn_vComputeBoundingBoxOfSphere(int, int, int, float);
int COL_fn_vComputeBoundingBoxOfSphereAndBox(int, int, int, int, int, float);
int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int, int, int, int);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int FUN_8c0d8dc0(int, int, int, int, int);
int buCalcBackupFileSize(int, int, int);
int buMakeBackupFileImage(int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kdGetDevice(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmQueryFinishLastTextureDMA(void);
int kmiFLWCTRLGetRenderPacket(int, int);
int kmiQueryFinishAllPacket(void);
int kmyCreateRegionArray(int);
int kmyEnableHolizontalScaler(int, int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmySetBGPlane(int);
int kmySetPassDepth(int, int, int, int);
int kmySetVirticalFilterMode(int, int);
int syMallocStat(int, int);
int thunk_FUN_8c0e48c4(int, int);
int thunk_FUN_8c0e48de(int);
int vmsfb_sleep(void);
int vmsio_ismount(int);
int FUN_8c047640(void);
int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int a4, int a5, int a6);
int FUN_8c07b400(int a4, float f4);
float FUN_8c07ddaa(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c037e92(void);
int FUN_8c073e6c(int a4, int a5, int a6, int a7);
int FUN_8c05cee0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int kmBeginScene(int a4, int a5);
int vmsio_block_write(int a4, int a5, int a6);
int FUN_8c07a340(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c088600(void);
int FUN_8c064160(int a4, int a5, int a6);
int FUN_8c09dd40(int a4, int a5);
int FUN_8c0110d0(int a4, int a5);
int FUN_8c0663a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);


int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int a4, int a5, int a6)
{
    int stk[22];

    register int R1;
    register int R2;
    register int R7;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    v0_5 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned char *)(((int)stk + 16)) = v0_1;
    *(unsigned char *)(((int)stk + 24)) = 0x0;
    v0_0 = *(short *)(((*(int *)((((((struct o23C_int *)(v0_5))->v)) + 0x0))) + 0x8));
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((((int)stk + 4) + 0x48), (0x8C + v0_5), ((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0))) + (((v0_0 << 1) + v0_0) << 2)), R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    COL_fn_vComputeBoundingBoxOfSphere((((int)stk + 4) + 0x3C), (((int)stk + 4) + 0x30), (((int)stk + 4) + 0x48), ((*(float *)(((*(int *)((((((struct o23C_int *)(v0_5))->v)) + 0x0))) + 0x0))) / ((((struct o22C_float *)(v0_5))->v))));
    v0_0 = (0x8C014EAA);
    v0_0 = (0x0);
    v0_1 = (0x1);
    v0_3 = (0x1);
    v0_2 = (v0_5);
    v0_4 = (0x8C0A1602);
    if (((int)0x1 >= (int)(*(short *)((((((struct o23C_int *)(v0_5))->v)) + 0x4))))) goto L_8C0B5814;
    L_8C0B57B0:;
    v0_4 = *(short *)((((*(int *)((((((struct o23C_int *)(v0_2))->v)) + 0x0))) + ((((short)v0_3 << 1) + (short)v0_3) << 2)) + 0x8));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((((int)stk + 4) + 0x48), (0x8C + v0_2), ((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0))) + (((v0_4 << 1) + v0_4) << 2)), R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    w0_0 = (((struct o22C_float *)(v0_2))->v);
    w0_1 = *(float *)(((((((short)v0_3 << 1) + (short)v0_3) << 2) + (*(int *)((((((struct o23C_int *)(v0_2))->v)) + 0x0)))) + 0x0));
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x30);
    COL_fn_vComputeBoundingBoxOfSphereAndBox((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x40), (((int)stk + 4) + 0x30), (w0_1 / w0_0));
    v0_4 = (int)(short)(v0_3 + 0x1) < (int)(*(short *)((((((struct o23C_int *)(v0_2))->v)) + 0x4)));
    v0_3 = ((v0_3 + 0x1));
    if (v0_4) goto L_8C0B57B0;
    L_8C0B5814:;
    *(unsigned short *)(((int)stk + 12)) = v0_0;
    v0_4 = ((*(int *)(((*(int *)((v0_2 + 0x10))) + 0x24))));
    v0_5 = ((*(int *)(((int)stk + 4))));
    if (((int)((((struct o32_short *)((*(int *)((v0_2 + 0x10)))))->v)) > 0)) goto L_8C0B582C;
    L_8C0B5942:;
    v0_0 = ((*(signed char *)(((int)stk + 24))));
    L_8C0B5946:;
    return v0_0;
    L_8C0B582C:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = (v0_4 + 0xC);
    v0_3 = (unsigned char)(COL_fn_bDetectCollisionBetweenTwoParallelBoxes((((int)stk + 4) + 0x30), (((int)stk + 4) + 0x3C), (v0_4 + 0xC), (*(int *)(((int)stk + 4))))) == 0;
    if (v0_3) goto L_8C0B5926;
    v0_3 = (v0_0);
    if (((int)(*(short *)((((((struct o23C_int *)(v0_2))->v)) + 0x4))) <= 0)) goto L_8C0B5926;
    L_8C0B5858:;
    v0_7 = (((struct o23C_int *)(v0_2))->v);
    v0_6 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((int)stk + 20)) = ((((short)v0_3 << 1) + (short)v0_3) << 2);
    v0_7 = *(short *)(((((((short)v0_3 << 1) + (short)v0_3) << 2) + (*(int *)((v0_7 + 0x0)))) + 0x8));
    v0_6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(POS_fn_vMulMatrixVertex))((((int)stk + 4) + 0x48), (0x8C + v0_2), ((*(int *)((v0_6 + 0x0))) + (((v0_7 << 1) + v0_7) << 2)), R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    COL_fn_vComputeBoundingBoxOfSphere((((int)stk + 4) + 0x24), (((int)stk + 4) + 0x18), (((int)stk + 4) + 0x48), ((*(float *)((((*(int *)((((((struct o23C_int *)(v0_2))->v)) + 0x0))) + (*(int *)(((int)stk + 20)))) + 0x0))) / ((((struct o22C_float *)(v0_2))->v))));
    v0_6 = (unsigned char)(COL_fn_bDetectCollisionBetweenTwoParallelBoxes((((int)stk + 4) + 0x18), (((int)stk + 4) + 0x24), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))))) == 0;
    if (v0_6) goto L_8C0B5918;
    v0_6 = ((short)v0_3);
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) | ((int)v0_1 << (int)v0_6));
    *(unsigned char *)(((int)stk + 24)) = v0_1;
    if (((*(signed char *)(((int)stk + 16))) == 0)) goto L_8C0B5918;
    v0_0 = (0x1);
    goto L_8C0B5946;
    L_8C0B5918:;
    v0_6 = (int)(short)(v0_3 + 0x1) < (int)(*(short *)((((((struct o23C_int *)(v0_2))->v)) + 0x4)));
    v0_3 = ((v0_3 + 0x1));
    if (v0_6) goto L_8C0B5858;
    L_8C0B5926:;
    v0_3 = *(short *)(((int)stk + 12));
    *(unsigned short *)(((int)stk + 12)) = (v0_3 + 0x1);
    v0_4 = ((v0_4 + 0x18));
    v0_5 = ((v0_5 + 0x4));
    if (((int)(short)(v0_3 + 0x1) >= (int)((((struct o32_short *)((*(int *)((v0_2 + 0x10)))))->v)))) goto L_8C0B5942;
    goto L_8C0B582C;
}

int FUN_8c07b400(int a4, float f4)
{
    int stk[35];
    register float t1;
    register float u2;
    register float u5;
    register float u6;
    register float u10;
    register float u8;
    register int t15;
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register float u28;
    register int t84;
    register float u86;
    register float u87;
    register float u33;
    register float u34;
    register float u81;
    register float u82;
    register float u37;
    register float t39;
    register float u71;
    register float t56;
    register int t90;
    register float u26;
    register float u27;
    register float u85;
    register float u80;
    register float u75;
    register float u76;
    register float u77;
    register float u52;
    register float u53;
    register float u46;
    register float u47;
    register float u70;
    register float u72;
    register float u66;
    register float u67;

    t1 = POS_fn_xGetMaxScale((*(int *)(((int)_builtin_get_gbr() + 76))));
    u2 = (1.0f - t1);
    if ((t1 + -1.0f) > 0.0f) {
        u2 = (t1 + -1.0f);
    }
    if (0.049999997f > u2) {
        t90 = (FUN_8c07b29a(a4));
    } else {
        u5 = (((struct oC_float *)(a4))->v);
        u6 = (((struct o8_float *)(a4))->v);
        u10 = t1;
        if ((u5 * u5) != (u6 * u6)) {
            u8 = (u5 * u5);
            u10 = (t1 / (((u6 * u6)) - u8));
        }
        *(float *)(((int)stk + 4)) = u10;
        POS_fn_vMulMatrixMatrix((((int)stk + 0) + 0x18), (*(int *)(((int)_builtin_get_gbr() + 72))), (a4 + 0x24), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        POS_fn_vGetTranslationVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
        t15 = *(int *)(((int)_builtin_get_gbr() + 16));
        t25 = *(int *)(((int)_builtin_get_gbr() + 44));
        t17 = (((struct o2C_short *)(t15))->v);
        *(unsigned int *)(((int)stk + 8)) = ((((t17 << 1) + t17) << 2) + t25);
        t21 = 0x2C;
        t22 = ((((t17 << 1) + t17) << 2) + t25);
        t23 = (*(int *)((t15 + 0x4)));
        t24 = (*(int *)((t15 + 0x0)));
        u28 = f4;
        for (;;) {
            if ((unsigned int)t25 < (unsigned int)(*(int *)(((int)stk + 8)))) {
                t21 = (FUN_8c05e612((0x80 + ((int)stk + 0)), (((int)stk + 0) + 0xC), t25));
                t21 = 0x80;
                u28 = (*(float *)((((int)stk + 0) + t21)));
                u27 = u28;
                u27 = (u27 * u28);
                *(float *)(((int)stk + 0)) = u27;
                t84 = t21;
                u86 = u27;
                u87 = u28;
                if (!((u6 * u6) > u27)) {
                } else {
                    t21 = 0x84;
                    u26 = (*(float *)(((int)stk + 0)));
                    u33 = *(float *)((((int)stk + 0) + t21));
                    u27 = u33;
                    u34 = u26;
                    u34 = u34 + u33 * u27;
                    u26 = u34;
                    *(float *)(((int)stk + 0)) = u26;
                    t84 = t21;
                    u81 = u27;
                    u82 = u28;
                    if ((u6 * u6) > u26) {
                        t21 = 0x88;
                        u27 = (*(float *)(((int)stk + 0)));
                        u28 = (*(float *)((((int)stk + 0) + t21)));
                        u37 = u27;
                        u37 = u37 + u28 * u28;
                        u27 = u37;
                        *(float *)(((int)stk + 0)) = u27;
                        if ((u5 * u5) > u27) {
                            u26 = 0.0f;
                            if (u27 != u26) {
                                t21 = (FUN_8c05e612((0x80 + ((int)stk + 0)), t24, 0x8C2DDAA4));
                                t39 = FUN_8c05e55c((0x80 + ((int)stk + 0)), t23);
                                u26 = t39;
                                u27 = 0.0f;
                                (((struct o4_float *)0x8C2DDA94)->v) = t39;
                                if (u27 > u26) {
                                    u27 = (*(float *)(((int)stk + 0)));
                                    u26 = t1;
                                    u27 = (iaFsrra(u27));
                                    u26 = (u26 * u27);
                                    u27 = ((((struct o4_float *)0x8C2DDA94)->v));
                                    u26 = (-u26);
                                    u27 = (u27 * u26);
                                    (((struct o4_float *)0x8C2DDA94)->v) = u27;
                                    t22 = ((((struct o0_int *)0x8C2DDA94)->v));
                                    t21 = (((int (*)(void))(t22))());
                                    t84 = t21;
                                } else {
                                    u46 = u26;
                                    u47 = u27;
                                }
                                u52 = u46;
                                u53 = u47;
                            } else {
                                (((struct o4_float *)0x8C2DDA94)->v) = 1.0f;
                                t22 = ((((struct o0_int *)0x8C2DDA94)->v));
                                t21 = (((int (*)(float))(t22))(u28));
                                t84 = t21;
                            }
                            u75 = u52;
                            u76 = u53;
                        } else {
                            t84 = t21;
                            u71 = u27;
                            if ((u6 * u6) > u27) {
                                t21 = (FUN_8c05e612((0x80 + ((int)stk + 0)), t24, 0x8C2DDAA4));
                                t56 = FUN_8c05e55c((0x80 + ((int)stk + 0)), t23);
                                u26 = t56;
                                u27 = 0.0f;
                                (((struct o4_float *)0x8C2DDA94)->v) = t56;
                                if (u27 > u26) {
                                    u27 = (*(float *)(((int)stk + 0)));
                                    t21 = 0x4;
                                    u27 = (u27 - ((u6 * u6)));
                                    u26 = (*(float *)((((int)stk + 0) + t21)));
                                    u27 = (u27 * u26);
                                    u26 = ((((struct o4_float *)0x8C2DDA94)->v));
                                    u27 = (u27 * (iaFsrra((*(float *)(((int)stk + 0))))));
                                    u26 = (u26 * u27);
                                    (((struct o4_float *)0x8C2DDA94)->v) = u26;
                                    t22 = ((((struct o0_int *)0x8C2DDA94)->v));
                                    t21 = (((int (*)(void))(t22))());
                                    t84 = t21;
                                } else {
                                    u66 = u26;
                                    u67 = u27;
                                }
                                u70 = u66;
                                u71 = u67;
                            } else {
                                u70 = u26;
                                u72 = u28;
                            }
                            u75 = u70;
                            u76 = u71;
                            u77 = u72;
                        }
                        u80 = u75;
                        u81 = u76;
                        u82 = u77;
                    } else {
                        u80 = u26;
                    }
                    u85 = u80;
                    u86 = u81;
                    u87 = u82;
                }
                u26 = u85;
                u27 = u86;
                u28 = u87;
                t21 = t84;
                t22 = ((((struct oC_int *)0x8C2DDA94)->v));
                t24 = (t24 + 0xC);
                t23 = (t23 + 0xC);
                t22 = (t22 + 0x10);
                t25 = (t25 + 0xC);
                (((struct oC_uint *)0x8C2DDA94)->v) = t22;
                continue;
            }
            break;
        }
        t90 = t21;
    }
    return t90;
}

float FUN_8c07ddaa(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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

    t1 = *(int *)0x8C143AB0;
    if (((*(signed char *)0x8C0C806E) == 0) && (t0 = *(signed char *)0x8C0C4654, t0 != 0)) {
        u0 = (((struct o0_float *)0x8C0C4658)->v);
        u1 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
        u2 = (((((struct o1C_float *)(t1))->v)) + u0);
        u3 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = (((((struct o18_float *)(t1))->v)) * 510.0f);
        u2 = ((((struct o1C_float *)(t1))->v));
        u3 = (((((struct o14_float *)(t1))->v)) * 510.0f);
    }
    u0 = (((struct o20_float *)(t1))->v);
    t0 = 0xFF;
    if ((int)(int)(u0 * 510.0f) > (int)0xFF) {
    } else {
        t2 = (int)(u0 * 510.0f);
        if ((int)(int)(u0 * 510.0f) < 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    u0 = (((struct o24_float *)(t1))->v);
    u4 = (((struct o28_float *)(t1))->v);
    u5 = (((struct o2C_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 52));
    t2 = *(int *)(((int)_builtin_get_gbr() + 56));
    if ((unsigned int)a5 >= (unsigned int)(((short)a4 << 1) + a5)) {
    } else {
        t3 = a5;
        for (;;) {
            t4 = *(short *)((t3 + 0x0));
            t5 = *(int *)(((int)_builtin_get_gbr() + 60));
            t6 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
            u7 = (*(float *)((((((t4 << 1) + t4) << 2) + t6) + 0x0)));
            u7 = u7 + ((((struct o0_float *)0x8C0C80B0)->v)) * ((((struct o24_float *)0x8C0C4658)->v));
            u8 = *(float *)(((((int)(((u7 + ((((struct o4_float *)(((((t4 << 1) + t4) << 2) + t6)))->v))) + ((((struct o8_float *)(((((t4 << 1) + t4) << 2) + t6)))->v))) * 40.7436638f) & 0xFF) << 2) + 0x8C2CB938));
            u7 = *(float *)0x8C0C8068;
            u9 = (u0 * 510.0f);
            u10 = u3;
            u10 = u10 + u9 * (*(float *)(((((t4 << 2) << 2) + t5) + 0x0)));
            u9 = (u4 * 510.0f);
            u11 = u1;
            u11 = u11 + u9 * ((((struct o4_float *)((((t4 << 2) << 2) + t5)))->v));
            u9 = (u5 * 510.0f);
            u12 = (u2 * 510.0f);
            u12 = u12 + u9 * ((((struct o8_float *)((((t4 << 2) << 2) + t5)))->v));
            t4 = 0xFF;
            if ((int)(int)u10 > (int)0xFF) {
            } else {
                t5 = (int)u10;
                if ((int)(int)u10 < 0) {
                    t5 = 0x0;
                }
                t4 = t5;
            }
            t5 = 0xFF;
            if ((int)(int)u11 > (int)0xFF) {
            } else {
                t6 = (int)u11;
                if ((int)(int)u11 < 0) {
                    t6 = 0x0;
                }
                t5 = t6;
            }
            t6 = 0xFF;
            if ((int)(int)u12 > (int)0xFF) {
            } else {
                t7 = (int)u12;
                if ((int)(int)u12 < 0) {
                    t7 = 0x0;
                }
                t6 = t7;
            }
            t7 = t6;
            t8 = t4;
            t9 = t5;
            u6 = (u5 * 510.0f);
            if (0.0f > (u7 * u8)) {
                u9 = (((struct o4_float *)0x8C0C80B0)->v);
                u10 = (float)t4;
                u11 = (u7 * u8);
                u7 = (-(u9 * u11));
                u10 = (u10 - ((u10 * u7)));
                t4 = (int)u10;
                u10 = (float)t5;
                u7 = (-(u9 * u11));
                u10 = (u10 - ((u10 * u7)));
                t5 = (int)u10;
                u10 = (float)t6;
                u7 = (-(u9 * u11));
                u8 = u10;
                u10 = (u10 - ((u10 * u7)));
                t7 = (int)u10;
                t8 = t4;
                t9 = t5;
                u6 = u8;
            }
            *(unsigned int *)((((*(short *)((t3 + 0x0))) << 2) + t2)) = 0x0;
            t4 = *(short *)((t3 + 0x0));
            t3 = (t3 + 0x2);
            *(unsigned int *)((t1 + (t4 << 2))) = ((((t8 << 16) | (t9 << 8)) | t7) | ((t0 << 16) << 8));
            if ((unsigned int)t3 < (unsigned int)(((short)a4 << 1) + a5)) continue;
            break;
        }
        u0 = u6;
    }
    return u0;
}

float FUN_8c037e92(void)
{
    int stk[4];
    register float u0;
    register float u2;
    register float u4;
    register float u13;
    register int t6;
    register float u7;
    register float u16;
    register int t17;
    register float t18;
    register float u19;
    register float u24;
    register float t45;
    register float u46;
    register float u51;
    register float t70;
    register float u71;
    register float u76;
    register float t95;
    register float u96;
    register float u99;
    register float u101;
    int t5;
    int t9;
    register float u114;
    register float u108;

    u0 = (((struct oC_float *)0x8C140EA8)->v);
    *(float *)(((int)stk + 0)) = (((((struct o10_float *)0x8C140EA8)->v)) / 255.0f);
    u2 = (((struct o4_float *)0x8C140EA8)->v);
    u4 = (((struct o0_float *)0x8C140EA8)->v);
    *(float *)(((int)stk + 12)) = ((((struct o8_float *)0x8C140EA8)->v));
    *(unsigned int *)0x8C1410D8 = 0xFF08;
    u13 = 510.0f;
    if (((u2 * 4.0f) > 510.0f) && (t5 = *(int *)0x8C1410D8, (unsigned int)t5 <= (unsigned int)0xFF0C)) {
        t6 = 0xFF0C;
        u7 = 510.0f;
        for (;;) {
            u7 = (u7 * (1.0f + 1.0f));
            *(unsigned int *)0x8C1410D8 = ((*(int *)0x8C1410D8) + 0x1);
            if (((u2 * 4.0f) > u7) && (t9 = *(int *)0x8C1410D8, t6 = t9, (unsigned int)t6 <= (unsigned int)0xFF0C)) continue;
            break;
        }
        u13 = u7;
    }
    *(float *)(((int)stk + 8)) = (u13 * 0.25f);
    u16 = (u0 / 255.0f);
    u16 = u16 + (*(float *)(((int)stk + 0))) * ((u2 - u4));
    *(float *)(((int)stk + 4)) = u16;
    t17 = 0x0;
    for (;;) {
        t18 = FUN_8c037e60(t17);
        u19 = *(float *)(((int)stk + 8));
        if (u4 > (u19 / t18)) {
            *(float *)((0x8C140ED8 + (t17 << 2))) = (u0 / 255.0f);
        } else {
            if (u2 > (u19 / t18)) {
                u24 = (u0 / 255.0f);
                u24 = u24 + (*(float *)(((int)stk + 0))) * (((u19 / t18) - u4));
                *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = u24;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u19 / t18)) {
                    *(float *)((0x8C140ED8 + (t17 << 2))) = ((((struct o4_float *)(((int)stk + 0)))->v));
                } else {
                    *(float *)((0x8C140ED8 + (t17 << 2))) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t45 = FUN_8c037e60(t17);
        u46 = *(float *)(((int)stk + 8));
        if (u4 > (u46 / t45)) {
            *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (u0 / 255.0f);
        } else {
            if (u2 > (u46 / t45)) {
                u51 = (u0 / 255.0f);
                u51 = u51 + (*(float *)(((int)stk + 0))) * (((u46 / t45) - u4));
                *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = u51;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u46 / t45)) {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t70 = FUN_8c037e60(t17);
        u71 = *(float *)(((int)stk + 8));
        if (u4 > (u71 / t70)) {
            *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (u0 / 255.0f);
        } else {
            if (u2 > (u71 / t70)) {
                u76 = (u0 / 255.0f);
                u76 = u76 + (*(float *)(((int)stk + 0))) * (((u71 / t70) - u4));
                *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = u76;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u71 / t70)) {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t95 = FUN_8c037e60(t17);
        u96 = *(float *)(((int)stk + 8));
        if (u4 > (u96 / t95)) {
            *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (u0 / 255.0f);
            u114 = t95;
        } else {
            if (u2 > (u96 / t95)) {
                u99 = *(float *)(((int)stk + 0));
                u101 = (u0 / 255.0f);
                u101 = u101 + u99 * (((u96 / t95) - u4));
                *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = u101;
                u108 = u99;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u96 / t95)) {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C140ED8) + 0x0)) = 1.0f;
                }
                u108 = t95;
            }
            u114 = u108;
        }
        t17 = (t17 + 0x1);
        if ((int)t17 < (int)0x80) continue;
        break;
    }
    return u114;
}

int FUN_8c073e6c(int a4, int a5, int a6, int a7)
{
    int stk[36];
    register int t16;
    register int t21;
    register int t1;
    register int t2;
    register int t6;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register float u30;
    register float u31;
    register int t36;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register float u55;
    register float u56;
    register int t61;
    register int t72;
    register int t83;
    register int t84;
    register int t20;
    register float u22;
    register float u12;

    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x18);
    t16 = (a4 + 0x4);
    t21 = a7;
    if ((unsigned int)(a4 + 0x4) < (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
        t1 = a7;
        t2 = (a4 + 0x4);
        for (;;) {
            t6 = *(int *)(((int)stk + 0));
            t1 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a7 + 0x4)))))((*(int *)((t2 + 0x0))), a7, (((int)stk + 0) + 0x8), t1, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            *(unsigned int *)(((int)stk + 0)) = (t6 + 0x4);
            if ((*(int *)(((int)stk + 20))) == 8) {
                u12 = (*(float *)(((int)stk + 8)));
            } else {
                u12 = (float)(*(int *)(((int)stk + 8)));
            }
            *(float *)((((t6 + 0x4) - 4) + 0x0)) = u12;
            t2 = (t2 + 0x4);
            if ((unsigned int)t2 >= (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
                break;
            }
        }
        t16 = t2;
        t21 = t1;
        u22 = u12;
    } else {
        t20 = a6;
    }
    if ((*(signed char *)(((int)stk + 4))) == 0) {
        t24 = 0x8C074020;
        t25 = 0x0;
        t26 = t20;
        t27 = a7;
        t28 = t16;
        t29 = 0x0;
        u30 = u22;
        u31 = -3.40282184e+38f;
        for (;;) {
            if ((int)(unsigned char)t25 < (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 1)) {
                if ((int)(unsigned char)t25 >= (int)(unsigned char)a5) {
                    break;
                }
                if ((int)(unsigned char)t25 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                    t36 = t25;
                    for (;;) {
                        t24 = (unsigned char)t36;
                        t24 = (t24 << 2);
                        u30 = (*(float *)(((((int)stk + 0) + 0x18) + t24)));
                        if (u30 > u31) {
                            t24 = (unsigned char)t36;
                            t29 = t36;
                            t24 = (t24 << 2);
                            u31 = (*(float *)(((((int)stk + 0) + 0x18) + t24)));
                        }
                        t36 = (t36 + 0x1);
                        if ((int)(unsigned char)t36 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                            break;
                        }
                    }
                }
                t24 = (((int)stk + 0) + 0x18);
                t26 = a4;
                u30 = (*(float *)((((unsigned char)t25 << 2) + t24)));
                t27 = (unsigned char)t29;
                t27 = (t27 << 2);
                t26 = (t26 + 0x4);
                *(float *)((t27 + t24)) = u30;
                t28 = t26;
                t24 = t26;
                t28 = (t28 + t27);
                t27 = (*(int *)((t28 + 0x0)));
                *(unsigned int *)((t28 + 0x0)) = (*(int *)((((unsigned char)t25 << 2) + t24)));
                t47 = (((unsigned char)t25 << 2) + (a4 + 0x4));
                t25 = (t25 + 0x1);
                *(unsigned int *)((t47 + 0x0)) = t27;
                continue;
            }
            t48 = *(signed char *)((a4 + 0x0));
            t25 = (unsigned char)a5;
            if ((int)(unsigned char)t48 > (int)t25) {
                t24 = t21;
                *(unsigned char *)((a4 + 0x0)) = t25;
                return t24;
            }
            t24 = t21;
            *(unsigned char *)((a4 + 0x0)) = (unsigned char)t48;
            return t24;
        }
    } else {
        t49 = 0x8C074024;
        t50 = 0x0;
        t51 = t20;
        t52 = a7;
        t53 = t16;
        t54 = 0x0;
        u55 = u22;
        u56 = 3.40282184e+38f;
        for (;;) {
            if (((int)(unsigned char)t50 < (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 1)) && ((int)(unsigned char)t50 < (int)(unsigned char)a5)) {
                if ((int)(unsigned char)t50 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                    t61 = t50;
                    for (;;) {
                        t49 = (unsigned char)t61;
                        t49 = (t49 << 2);
                        u55 = (*(float *)(((((int)stk + 0) + 0x18) + t49)));
                        if (u56 > u55) {
                            t49 = (unsigned char)t61;
                            t54 = t61;
                            t49 = (t49 << 2);
                            u56 = (*(float *)(((((int)stk + 0) + 0x18) + t49)));
                        }
                        t61 = (t61 + 0x1);
                        if ((int)(unsigned char)t61 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                            break;
                        }
                    }
                }
                t49 = (((int)stk + 0) + 0x18);
                t53 = a4;
                u55 = (*(float *)((((unsigned char)t50 << 2) + t49)));
                t52 = (unsigned char)t54;
                t52 = (t52 << 2);
                t53 = (t53 + 0x4);
                *(float *)((t52 + t49)) = u55;
                t51 = t53;
                t49 = t53;
                t51 = (t51 + t52);
                t52 = (*(int *)((t51 + 0x0)));
                *(unsigned int *)((t51 + 0x0)) = (*(int *)((((unsigned char)t50 << 2) + t49)));
                t72 = (((unsigned char)t50 << 2) + (a4 + 0x4));
                t50 = (t50 + 0x1);
                *(unsigned int *)((t72 + 0x0)) = t52;
                continue;
            }
            break;
        }
    }
    t83 = *(signed char *)((a4 + 0x0));
    t84 = (unsigned char)t83;
    if ((int)(unsigned char)t83 > (int)(unsigned char)a5) {
        t84 = (unsigned char)a5;
    }
    *(unsigned char *)((a4 + 0x0)) = t84;
    return t21;
}

int FUN_8c05cee0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[6];

    register int R1;
    register int R2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_9 = a4;
    v0_3 = a5;
    v0_5 = a6;
    v0_6 = a7;
    *(unsigned short *)(((int)stk + 4)) = v0_5;
    *(unsigned int *)(((int)stk + 20)) = v0_6;
    *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) - 1);
    v0_4 = fn_hMorphListIndex(((((struct oC8_int *)((*(int *)(((*(int *)((v0_9 + 0x4))) + 0x0)))))->v)), ((short)(a11 >> 0)));
    v0_2 = v0_9;
    v0_7 = ((v0_3 - 1));
    v0_0 = (0xFFFFFFFF);
    v0_9 = (v0_4);
    v0_1 = (((short)(a11 >> 0)));
    v0_2 = v0_2;
    if (((short)v0_4 == -1)) goto L_8C05CF34;
    if (((unsigned char)(*(signed char *)((0x8C2D36F4 + (((((short)v0_9 << 1) + (short)v0_9) << 2) << 2)))) == 1)) goto L_8C05CF9C;
    L_8C05CF34:;
    v0_9 = (0x0);
    v0_3 = (0x8C2D36F4);
    v0_5 = (0x32);
    v0_6 = (0x1);
    if ((0x1 == 0)) goto L_8C05CF60;
    L_8C05CF40:;
    if (((*(signed char *)((((((((short)v0_9 << 1) + (short)v0_9) << 2) << 2) + v0_3) + 0x0))) != 0)) goto L_8C05CF58;
    v0_0 = (v0_9);
    L_8C05CF60:;
    v0_4 = ((short)v0_0);
    if (((short)v0_0 == -1)) goto L_8C05CF9C;
    v0_8 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((int)stk + 16)) = v0_8;
    v0_8 = *(int *)((v0_8 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    v0_8 = *(int *)((v0_8 + 0x10));
    *(unsigned int *)(((int)stk + 8)) = v0_8;
    v0_9 = *(int *)((v0_8 + 0x0));
    v0_10 = *(int *)((((((short)v0_7 << 2) << 2) + v0_9) + 0x4));
    v0_8 = (v0_10);
    if (!((((((struct o2C_short *)((*(int *)(((*(int *)((v0_10 + 0x0))) + 0x4)))))->v)) == ((((struct o2C_short *)((*(int *)(((*(int *)(((*(int *)(((v0_9 + (((*(short *)(((int)stk + 4))) << 2) << 2)) + 0x4))) + 0x0))) + 0x4)))))->v))))) goto L_8C05CF9C;
    *(unsigned char *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x0)) = v0_6;
    (((struct o24_ushort *)(((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3)))->v) = v0_1;
    *(unsigned int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x4)) = v0_2;
    *(unsigned short *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x8)) = v0_7;
    *(unsigned short *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0xA)) = (*(short *)(((int)stk + 4)));
    v0_7 = *(int *)(((int)stk + 20));
    *(unsigned int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x10)) = (((v0_7 << 2) + v0_7) << 1);
    *(unsigned int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x14)) = (((a8 << 2) + a8) << 1);
    *(unsigned int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x18)) = (((a9 << 2) + a9) << 1);
    *(unsigned int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x20)) = (((a8 << 2) + a8) << 1);
    *(unsigned char *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0xC)) = ((signed char)(a10 >> 0));
    v0_7 = (((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3));
    v0_9 = ((((a8 << 2) + a8) << 1));
    if (((int)(*(int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x14))) > (int)(*(int *)((((((((short)v0_0 << 1) + (short)v0_0) << 2) << 2) + v0_3) + 0x18))))) goto L_8C05D016;
    v0_10 = (0xA);
    goto L_8C05D018;
    L_8C05CF9C:;
    v0_10 = (0xFFFFFFFF);
    L_8C05D0B6:;
    return v0_10;
    L_8C05D018:;
    *(unsigned int *)((v0_7 + 0x1C)) = v0_10;
    *(unsigned int *)((v0_7 + 0x28)) = v0_8;
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C05D060;
    v0_10 = ((FUN_8c064e90(0xC)));
    L_8C05D06A:;
    *(unsigned int *)((v0_7 + 0x2C)) = v0_10;
    v0_3 = FUN_8c080740();
    *(unsigned int *)((v0_10 + 0x0)) = v0_3;
    *(float *)((v0_3 + 0x0)) = (*(float *)(((*(int *)((v0_8 + 0x0))) + 0x0)));
    *(unsigned int *)((v0_10 + 0x4)) = (*(int *)((v0_8 + 0x4)));
    *(unsigned int *)((v0_10 + 0x8)) = (*(int *)((v0_8 + 0x8)));
    v0_3 = *(int *)((v0_10 + 0x0));
    *(int *)((int)stk + 0) = (0x4 + v0_3);
    *(unsigned int *)(((0x4 + v0_3) + 0x0)) = (FUN_8c0930c0((*(int *)(((*(int *)(((*(int *)((v0_7 + 0x28))) + 0x0))) + 0x4)))));
    fn_vPutMorphElementInChannel(((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)), v0_1, v0_0);
    v0_10 = (v0_0);
    v0_9 = (0x8C0C6B7C);
    if (((int)v0_4 <= (int)(*(int *)0x8C0C6B7C))) goto L_8C05D0B6;
    *(unsigned int *)((v0_9 + 0x0)) = v0_4;
    goto L_8C05D0B6;
    L_8C05D060:;
    v0_10 = ((FUN_8c0199c4(0xC)));
    goto L_8C05D06A;
    L_8C05D016:;
    v0_10 = (0xFFFFFFF6);
    goto L_8C05D018;
    L_8C05CF58:;
    v0_4 = (int)(short)(v0_9 + 0x1) < (int)v0_5;
    v0_9 = ((v0_9 + 0x1));
    if (v0_4) goto L_8C05CF40;
    goto L_8C05CF60;
}


int FUN_8c07a340(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = 0x0;
    (((struct o8_uint *)0x8C140CF4)->v) = a4;
    (((struct oC_uint *)0x8C140CF4)->v) = (a4 + 0xC);
    (((struct o10_uint *)0x8C140CF4)->v) = (a4 + 0x18);
    (((struct o14_uint *)0x8C140CF4)->v) = (a4 + 0x24);
    if ((*(signed char *)0x8C0C8139) == 0) {
        (((struct o8_float *)((a4 + 0x24)))->v) = f4;
        (((struct o8_float *)((a4 + 0x18)))->v) = f4;
        (((struct o8_float *)((a4 + 0xC)))->v) = f4;
        (((struct o8_float *)(a4))->v) = f4;
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t1 = *(int *)(((int)_builtin_get_gbr() + 80));
        t2 = (((struct o0_int *)0x8C140EA4)->v);
        if (t1 == 0) {
            if ((t2 & 0x8) == 0) {
                u1 = (((struct o20_float *)0x8C140EA4)->v);
                u2 = (((struct o28_float *)0x8C140EA4)->v);
                u3 = (((struct o2C_float *)0x8C140EA4)->v);
                u4 = (((struct o8_float *)(((((struct o8_int *)0x8C140CF4)->v))))->v);
                u5 = (((struct o1C_float *)0x8C140EA4)->v);
                u6 = (((struct o24_float *)0x8C140EA4)->v);
                t3 = (int)u2;
                if (u5 > (0.25f / u4)) {
                } else {
                    u7 = u2;
                    u7 = u7 + u3 * (((0.25f / u4) - u5));
                    t3 = (int)u7;
                    if (!(u1 > (0.25f / u4)) && !(u6 > (0.25f / u4))) {
                        t3 = 0xFF;
                    }
                }
                *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = (((unsigned char)t3 << 16) << 8);
            }
        } else {
            if (((*(int *)((t1 + 0x4))) & 32) != 0) {
                t1 = 0x8C140EC0;
                if ((t2 & 0x8) != 0) {
                    t1 = 0x8C140EA8;
                }
                u1 = (((struct o4_float *)(t1))->v);
                u2 = (((struct oC_float *)(t1))->v);
                u3 = (((struct o10_float *)(t1))->v);
                u4 = (((struct o8_float *)(((((struct o8_int *)0x8C140CF4)->v))))->v);
                u5 = *(float *)((t1 + 0x0));
                u6 = (((struct o8_float *)(t1))->v);
                t1 = (int)u2;
                if (u5 > (0.25f / u4)) {
                } else {
                    u7 = u2;
                    u7 = u7 + u3 * (((0.25f / u4) - u5));
                    t3 = (int)u7;
                    if (!(u1 > (0.25f / u4)) && !(u6 > (0.25f / u4))) {
                        t3 = 0xFF;
                    }
                    t1 = t3;
                }
                t3 = (0xFF - t1);
                if ((((*(int *)(((int)_builtin_get_gbr() + 28))) & 0x8) == 0) && (t0 = *(int *)0x8C143AB0, u0 = *(float *)((t0 + 0x0)), 0.979999959f > u0)) {
                    u0 = *(float *)(((*(int *)0x8C143AB0) + 0x0));
                    t0 = (int)(u0 * 255.0f);
                    if ((int)(0xFF - t1) < (int)(int)(u0 * 255.0f)) {
                        t0 = (0xFF - t1);
                    }
                    t3 = t0;
                }
                *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = (((*(int *)(((int)_builtin_get_gbr() + 36))) & 0xFFFFFF) | ((t3 << 16) << 8));
            } else {
                if ((t2 & 0x8) == 0) {
                    u0 = (((struct o20_float *)0x8C140EA4)->v);
                    u1 = (((struct o28_float *)0x8C140EA4)->v);
                    u2 = (((struct o2C_float *)0x8C140EA4)->v);
                    u3 = (((struct o8_float *)(((((struct o8_int *)0x8C140CF4)->v))))->v);
                    u4 = (((struct o1C_float *)0x8C140EA4)->v);
                    u5 = (((struct o24_float *)0x8C140EA4)->v);
                    t0 = (int)u1;
                    if (u4 > (0.25f / u3)) {
                    } else {
                        u6 = u1;
                        u6 = u6 + u2 * (((0.25f / u3) - u4));
                        t1 = (int)u6;
                        if (!(u0 > (0.25f / u3)) && !(u5 > (0.25f / u3))) {
                            t1 = 0xFF;
                        }
                        t0 = t1;
                    }
                    *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = (((unsigned char)t0 << 16) << 8);
                }
            }
        }
    }
    u0 = 1.0f;
    u1 = 1.0f;
    if (a5 != 0) {
        t0 = *(int *)(((int)_builtin_get_gbr() + 80));
        t1 = *(signed char *)((t0 + 0x18));
        u2 = (1.0f + 1.0f);
        if (((0x8 & (unsigned char)t1) == 0) && ((0x2 & (unsigned char)t1) == 0)) {
            u2 = 1.0f;
        }
        t1 = *(signed char *)((t0 + 0x18));
        u3 = (1.0f + 1.0f);
        if (((0x20 & (unsigned char)t1) == 0) && ((0x2 & (unsigned char)t1) == 0)) {
            u3 = 1.0f;
        }
        (((struct o0_float *)0x8C140CF4)->v) = 0.0f;
        (((struct o4_float *)0x8C140CF4)->v) = 0.0f;
        u0 = u3;
        u1 = u2;
    }
    return FUN_8c035f40(u1, u0);
}

int FUN_8c088600(void)
{
    int stk[4];
    register int t2;
    register int t3;
    register int t4;
    register int t15;
    register int t34;
    register int t45;
    register int t63;
    register int t93;
    register int t123;
    register int t0;
    register int t1;
    register int t10;
    register int t11;
    register int t13;
    register int t19;
    register int t20;
    register int t22;
    register int t29;
    register int t30;
    register int t32;
    register int t40;
    register int t41;
    register int t43;
    register int t49;
    register int t50;
    register int t52;
    register int t58;
    register int t59;
    register int t61;
    register int t69;
    register int t70;
    register int t72;
    register int t78;
    register int t79;
    register int t81;
    register int t88;
    register int t89;
    register int t91;
    register int t99;
    register int t100;
    register int t102;
    register int t108;
    register int t109;
    register int t111;
    register int t118;
    register int t119;
    register int t121;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x8C2E25A4;
    t2 = 0x8C2E25A4;
    t3 = 0x8C2E25A4;
    t4 = 0x0;
    for (;;) {
        if ((*(int *)((0x8C2E2544 + ((*(int *)(((int)stk + 4))) << 2)))) != 0) {
            t2 = (*(int *)(((int)stk + 4)));
            t2 = (t2 << 2);
            t2 = (t2 + 0x8C2E2544);
            FUN_8c0199ec(t2);
        } else {
            t10 = t0;
            t11 = t1;
            t13 = t2;
        }
        t15 = *(int *)(((int)stk + 4));
        t0 = t10;
        t1 = t11;
        t2 = t13;
        *(unsigned int *)(((int)stk + 0)) = ((t15 << 2) + 0x8C2E2574);
        t1 = (*(int *)((((t15 << 2) + 0x8C2E2574) + 0x0)));
        if (t1 != 0) {
            t2 = ((t15 << 2) + 0x8C2E2574);
            FUN_8c0199ec(t2);
        } else {
            t19 = t0;
            t20 = t1;
            t22 = t2;
        }
        t0 = t19;
        t1 = t20;
        t2 = t22;
        if ((*(int *)((t3 + 0x0))) != 0) {
            t2 = (*(int *)(((int)stk + 8)));
            FUN_8c0199ec(t2);
        } else {
            t29 = t0;
            t30 = t1;
            t32 = t2;
        }
        t0 = t29;
        t1 = t30;
        t2 = t32;
        *(unsigned int *)((0x8C2E2544 + t4)) = 0x0;
        *(unsigned int *)((0x8C2E2574 + t4)) = 0x0;
        *(unsigned int *)((t4 + 0x8C2E25A4)) = 0x0;
        t4 = (t4 + 0x4);
        t34 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t34 + 0x1);
        t1 = (*(int *)(((int)stk + 8)));
        t1 = (t1 + 0x4);
        *(unsigned int *)(((int)stk + 8)) = t1;
        *(unsigned int *)(((int)stk + 0)) = ((t34 + 0x1) << 2);
        t3 = (t3 + 0x4);
        if ((*(int *)((0x8C2E2544 + ((t34 + 0x1) << 2)))) != 0) {
            t2 = (*(int *)(((int)stk + 0)));
            t2 = (t2 + 0x8C2E2544);
            FUN_8c0199ec(t2);
        } else {
            t40 = t0;
            t41 = t1;
            t43 = t2;
        }
        t45 = *(int *)(((int)stk + 0));
        t0 = t40;
        t1 = t41;
        t2 = t43;
        if ((*(int *)((0x8C2E2574 + t45))) != 0) {
            t2 = t45;
            t2 = (t2 + 0x8C2E2574);
            FUN_8c0199ec(t2);
        } else {
            t49 = t0;
            t50 = t1;
            t52 = t2;
        }
        t0 = t49;
        t1 = t50;
        t2 = t52;
        if ((*(int *)((t3 + 0x0))) != 0) {
            t2 = (*(int *)(((int)stk + 8)));
            FUN_8c0199ec(t2);
        } else {
            t58 = t0;
            t59 = t1;
            t61 = t2;
        }
        t0 = t58;
        t1 = t59;
        t2 = t61;
        *(unsigned int *)((0x8C2E2544 + t4)) = 0x0;
        *(unsigned int *)((0x8C2E2574 + t4)) = 0x0;
        *(unsigned int *)((t4 + 0x8C2E25A4)) = 0x0;
        t4 = (t4 + 0x4);
        t63 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t63 + 0x1);
        t1 = (*(int *)(((int)stk + 8)));
        t1 = (t1 + 0x4);
        *(unsigned int *)(((int)stk + 8)) = t1;
        *(unsigned int *)(((int)stk + 0)) = ((t63 + 0x1) << 2);
        t3 = (t3 + 0x4);
        if ((*(int *)((0x8C2E2544 + ((t63 + 0x1) << 2)))) != 0) {
            t2 = (*(int *)(((int)stk + 0)));
            t2 = (t2 + 0x8C2E2544);
            FUN_8c0199ec(t2);
        } else {
            t69 = t0;
            t70 = t1;
            t72 = t2;
        }
        t0 = t69;
        t1 = t70;
        t2 = t72;
        *(unsigned int *)(((int)stk + 12)) = 0x8C2E2574;
        t2 = *(int *)(((int)stk + 0));
        t1 = (*(int *)((0x8C2E2574 + t2)));
        if (t1 != 0) {
            t2 = (t2 + 0x8C2E2574);
            FUN_8c0199ec(t2);
        } else {
            t78 = t0;
            t79 = t1;
            t81 = t2;
        }
        t0 = t78;
        t1 = t79;
        t2 = t81;
        if ((*(int *)((t3 + 0x0))) != 0) {
            t2 = (*(int *)(((int)stk + 8)));
            FUN_8c0199ec(t2);
        } else {
            t88 = t0;
            t89 = t1;
            t91 = t2;
        }
        t0 = t88;
        t1 = t89;
        t2 = t91;
        *(unsigned int *)((0x8C2E2544 + t4)) = 0x0;
        *(unsigned int *)((0x8C2E2574 + t4)) = 0x0;
        *(unsigned int *)((t4 + 0x8C2E25A4)) = 0x0;
        t4 = (t4 + 0x4);
        t93 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t93 + 0x1);
        t1 = (*(int *)(((int)stk + 8)));
        t1 = (t1 + 0x4);
        *(unsigned int *)(((int)stk + 8)) = t1;
        *(unsigned int *)(((int)stk + 0)) = ((t93 + 0x1) << 2);
        t3 = (t3 + 0x4);
        if ((*(int *)((0x8C2E2544 + ((t93 + 0x1) << 2)))) != 0) {
            t2 = (*(int *)(((int)stk + 0)));
            t2 = (t2 + 0x8C2E2544);
            FUN_8c0199ec(t2);
        } else {
            t99 = t0;
            t100 = t1;
            t102 = t2;
        }
        t0 = t99;
        t1 = t100;
        t2 = t102;
        *(unsigned int *)(((int)stk + 12)) = 0x8C2E2574;
        t2 = *(int *)(((int)stk + 0));
        t1 = (*(int *)((0x8C2E2574 + t2)));
        if (t1 != 0) {
            t2 = (t2 + 0x8C2E2574);
            FUN_8c0199ec(t2);
        } else {
            t108 = t0;
            t109 = t1;
            t111 = t2;
        }
        t0 = t108;
        t1 = t109;
        t2 = t111;
        if ((*(int *)((t3 + 0x0))) != 0) {
            t2 = (*(int *)(((int)stk + 8)));
            FUN_8c0199ec(t2);
        } else {
            t118 = t0;
            t119 = t1;
            t121 = t2;
        }
        t0 = t118;
        t1 = t119;
        t2 = t121;
        *(unsigned int *)((0x8C2E2544 + t4)) = 0x0;
        *(unsigned int *)((0x8C2E2574 + t4)) = 0x0;
        t0 = 0xC;
        *(unsigned int *)((t4 + 0x8C2E25A4)) = 0x0;
        t4 = (t4 + 0x4);
        t123 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t123 + 0x1);
        t1 = (*(int *)(((int)stk + 8)));
        t1 = (t1 + 0x4);
        *(unsigned int *)(((int)stk + 8)) = t1;
        t3 = (t3 + 0x4);
        if ((int)(t123 + 0x1) < (int)t0) continue;
        break;
    }
    (((struct oC_ushort *)0x8C0C879C)->v) = 0x0;
    (((struct o4_ushort *)0x8C0C879C)->v) = 0x0;
    (((struct o0_ushort *)0x8C0C879C)->v) = 0x0;
    return 0x0;
}


int FUN_8c09dd40(int a4, int a5)
{
    int stk[3];
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register int t24;
    register int t30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u36;
    register int t52;
    register int t56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    register int t77;

    if ((*(signed char *)0x8C2E7628) == 0) {
        if (((((struct o6C_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
            FUN_8c05e612(a5, (a4 + 0x68), (a4 + 0x50));
            u4 = *(float *)((a5 + 0x0));
            u5 = (((struct o4_float *)(a5))->v);
            u6 = (((struct o8_float *)(a5))->v);
            u7 = (u5 * u5);
            u7 = u7 + u4 * u4;
            u8 = u7;
            u8 = u8 + u6 * u6;
            u9 = iaFsrra(u8);
            *(float *)((a5 + 0x0)) = (u9 * u4);
            (((struct o4_float *)(a5))->v) = (u9 * ((((struct o4_float *)(a5))->v)));
            (((struct o8_float *)(a5))->v) = (u9 * ((((struct o8_float *)(a5))->v)));
            (((struct oB8_float *)(a4))->v) = 0.0f;
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct oC0_float *)(a4))->v) = 1.0f;
            t77 = 0xC0;
        } else {
            FUN_8c0762fa(a4, a5, (0xB8 + a4));
            (((struct oB8_float *)(a4))->v) = 0.0f;
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct oC0_float *)(a4))->v) = 1.0f;
            *(float *)((a5 + 0x0)) = (-(*(float *)((a5 + 0x0))));
            (((struct o4_float *)(a5))->v) = (-((((struct o4_float *)(a5))->v)));
            (((struct o8_float *)(a5))->v) = (-((((struct o8_float *)(a5))->v)));
            t77 = 0x8;
        }
    } else {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        t24 = FUN_8c076180(((*(int *)((a4 + 0x8))) + 0x40), ((int)stk + 0), 9.99999975e-05f);
        if ((unsigned char)t24 != 0) {
            (((struct o40_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o44_float *)((*(int *)((a4 + 0x8)))))->v) = -1.0f;
            (((struct o48_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            FUN_8c05e6ea(a5, ((*(int *)((a4 + 0x8))) + 0x40));
        } else {
            t30 = *(int *)((a4 + 0x8));
            u31 = (((struct o40_float *)(t30))->v);
            u32 = (((struct o44_float *)(t30))->v);
            u33 = (((struct o48_float *)(t30))->v);
            u34 = (u32 * u32);
            u34 = u34 + u31 * u31;
            u35 = u34;
            u35 = u35 + u33 * u33;
            u36 = iaFsrra(u35);
            *(float *)((a5 + 0x0)) = (u36 * ((((struct o40_float *)(t30))->v)));
            (((struct o4_float *)(a5))->v) = (u36 * ((((struct o44_float *)((*(int *)((a4 + 0x8)))))->v)));
            (((struct o8_float *)(a5))->v) = (u36 * ((((struct o48_float *)((*(int *)((a4 + 0x8)))))->v)));
        }
        t52 = FUN_8c076180(((*(int *)((a4 + 0x8))) + 0x4C), ((int)stk + 0), 9.99999975e-05f);
        if ((unsigned char)t52 != 0) {
            (((struct o4C_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o50_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o54_float *)((*(int *)((a4 + 0x8)))))->v) = 1.0f;
            t77 = 0x54;
        } else {
            t56 = *(int *)((a4 + 0x8));
            u57 = (((struct o4C_float *)(t56))->v);
            u58 = (((struct o50_float *)(t56))->v);
            u59 = (((struct o54_float *)(t56))->v);
            u60 = (u58 * u58);
            u60 = u60 + u57 * u57;
            u61 = u60;
            u61 = u61 + u59 * u59;
            u62 = iaFsrra(u61);
            (((struct oB8_float *)(a4))->v) = (u62 * ((((struct o4C_float *)(t56))->v)));
            (((struct oBC_float *)(a4))->v) = (u62 * ((((struct o50_float *)((*(int *)((a4 + 0x8)))))->v)));
            (((struct oC0_float *)(a4))->v) = (u62 * ((((struct o54_float *)((*(int *)((a4 + 0x8)))))->v)));
            t77 = 0xC0;
        }
    }
    return t77;
}

int FUN_8c0110d0(int a4, int a5)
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
    register int t10;

    t2 = (int)((unsigned int)((*(int *)((a5 + 0x28))) * ((*(int *)((a4 + 0x4))) - 1)) / (unsigned int)0x64);
    t3 = (int)((unsigned int)((*(int *)((a5 + 0x2C))) * ((*(int *)((a4 + 0x0))) - 1)) / (unsigned int)0x64);
    *(unsigned int *)((a5 + 0x4)) = (t2 + 0x1);
    *(unsigned int *)((a5 + 0x0)) = (t3 + 0x1);
    *(unsigned int *)((a5 + 0x18)) = 0x0;
    *(unsigned int *)((a5 + 0x20)) = 0x0;
    *(unsigned int *)((a5 + 0x1C)) = ((t3 + 0x1) - 1);
    *(unsigned int *)((a5 + 0x24)) = ((t2 + 0x1) - 1);
    t4 = (((struct o50_int *)(a5))->v);
    t5 = *(int *)((a5 + 0x20));
    t6 = *(int *)((a5 + 0x1C));
    t7 = (((struct o54_int *)(a5))->v);
    t8 = *(int *)((a5 + 0x18));
    if (((int)(((t2 + 0x1) - 1) + t4) >= 0) && (t0 = *(int *)((a4 + 0x4)), (int)(t5 + t4) <= (int)(t0 - 1))) {
        if (((int)(t6 + t7) >= 0) && (t1 = *(int *)((a4 + 0x0)), (int)(t8 + t7) <= (int)(t1 - 1))) {
            if ((int)(t5 + t4) < 0) {
                *(unsigned int *)((a5 + 0x20)) = 0x0;
                *(unsigned int *)((a5 + 0x24)) = (((t2 + 0x1) - 1) + t4);
            } else {
                if ((int)(((t2 + 0x1) - 1) + t4) > (int)((*(int *)((a4 + 0x4))) - 1)) {
                    *(unsigned int *)((a5 + 0x20)) = (t5 + t4);
                    *(unsigned int *)((a5 + 0x24)) = ((*(int *)((a4 + 0x4))) - 1);
                } else {
                    *(unsigned int *)((a5 + 0x20)) = (t5 + t4);
                    *(unsigned int *)((a5 + 0x24)) = (((t2 + 0x1) - 1) + t4);
                }
            }
            if ((int)(t8 + t7) < 0) {
                *(unsigned int *)((a5 + 0x18)) = 0x0;
                *(unsigned int *)((a5 + 0x1C)) = (t6 + t7);
            } else {
                if ((int)(t6 + t7) > (int)((*(int *)((a4 + 0x0))) - 1)) {
                    *(unsigned int *)((a5 + 0x18)) = (t8 + t7);
                    *(unsigned int *)((a5 + 0x1C)) = ((*(int *)((a4 + 0x0))) - 1);
                } else {
                    *(unsigned int *)((a5 + 0x18)) = (t8 + t7);
                    *(unsigned int *)((a5 + 0x1C)) = (t6 + t7);
                }
            }
        } else {
            *(unsigned int *)((a5 + 0x1C)) = 0x0;
            *(unsigned int *)((a5 + 0x18)) = 0x0;
        }
    } else {
        *(unsigned int *)((a5 + 0x24)) = 0x0;
        *(unsigned int *)((a5 + 0x20)) = 0x0;
    }
    t0 = (int)((unsigned int)((t3 + 0x1) * ((((struct o40_int *)(a5))->v))) / (unsigned int)0x64);
    t1 = (int)((unsigned int)((t3 + 0x1) * ((((struct o44_int *)(a5))->v))) / (unsigned int)0x64);
    t3 = (int)((unsigned int)((t2 + 0x1) * ((((struct o48_int *)(a5))->v))) / (unsigned int)0x64);
    t6 = (int)((unsigned int)((t2 + 0x1) * ((((struct o4C_int *)(a5))->v))) / (unsigned int)0x64);
    t2 = (t3 + (t5 + t4));
    if ((int)(t3 + (t5 + t4)) < 0) {
        t2 = 0x0;
    }
    t3 = *(int *)((a4 + 0x4));
    t9 = (t0 + (t8 + t7));
    if ((int)(t0 + (t8 + t7)) < 0) {
        t9 = 0x0;
    }
    t0 = *(int *)((a4 + 0x0));
    t10 = (t6 + (t5 + t4));
    if ((int)(t6 + (t5 + t4)) > (int)t3) {
        t10 = (*(int *)((a4 + 0x4)));
    }
    t3 = (t1 + (t8 + t7));
    if ((int)(t1 + (t8 + t7)) > (int)t0) {
        t3 = (*(int *)((a4 + 0x0)));
    }
    *(unsigned int *)((a5 + 0x30)) = t9;
    *(unsigned int *)((a5 + 0x34)) = t3;
    *(unsigned int *)((a5 + 0x38)) = t2;
    *(unsigned int *)((a5 + 0x3C)) = t10;
    (((struct o68_uint *)(a5))->v) = 0x0;
    *(unsigned int *)((a5 + 0x8)) = 0x0;
    *(unsigned int *)((a5 + 0x10)) = 0x0;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)((a5 + 0xC)) = (*(int *)((a5 + 0x0)));
    t0 = *(int *)((a5 + 0x30));
    t1 = (FUN_8c037d80());
    if ((unsigned int)t0 > (unsigned int)0x0) {
        t1 = (FUN_8c037d0e(0x0, 0x0, (*(int *)((a5 + 0x4))), (*(int *)((a5 + 0x30)))));
    }
    t0 = t1;
    if ((unsigned int)(*(int *)((a5 + 0x34))) < (unsigned int)(*(int *)((a5 + 0x0)))) {
        t1 = (*(int *)((a5 + 0x0)));
        t2 = (*(int *)((a5 + 0x4)));
        t3 = FUN_8c011040((*(int *)((a5 + 0x34))));
        t0 = (FUN_8c037d0e(0x0, t3, t2, t1));
    }
    t1 = t0;
    if ((unsigned int)(*(int *)((a5 + 0x38))) > (unsigned int)0x0) {
        t1 = (FUN_8c037d0e(0x0, 0x0, (*(int *)((a5 + 0x38))), (*(int *)((a5 + 0x0)))));
    }
    t0 = t1;
    if ((unsigned int)(*(int *)((a5 + 0x3C))) < (unsigned int)(*(int *)((a5 + 0x4)))) {
        t0 = (FUN_8c037d0e((*(int *)((a5 + 0x3C))), 0x0, (*(int *)((a5 + 0x4))), (*(int *)((a5 + 0x0)))));
    }
    return t0;
}


/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o234_short { char p[0x234]; short v; };
struct o234_ushort { char p[0x234]; unsigned short v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_uint { char p[0x240]; unsigned int v; };
struct o254_int { char p[0x254]; int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o53C_int { char p[0x53C]; int v; };
struct o6_short { char p[0x6]; short v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187d98(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c04a8b8(int);
int fn_vInsertActorInDynamicHierarchy(int, int);
int FUN_8c04cbee(void);
int FUN_8c04cd4a(void);
int FUN_8c04cffc(int, int);
int FUN_8c055c1a(int);
int FUN_8c0585d0(int);
int fn_bThisTypeFromOneVsThisTypeFromTwo(int, int, int, int);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int HIE_fn_hGetElementFormFixViewport(int);
int HIE_fn_vIsolate(int);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c066280(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c082764(int);
int FUN_8c082782(void);
int FUN_8c082788(int);
int GEO_xGetParallelBoxIndexOfElement(int, int);
int MEC_fn_vUpdateMatrix(int, int);
int FUN_8c0a1248(int, int);
int MEC_fn_vCancelTilt(int);
int COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(int);
int COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(int);
int COL_fn_vCollideStaticElementSpheresWithStaticOctree(int);
int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int, int, int);
int FUN_8c0d4a6c(int);
int FUN_8c0d6fc8(int, int);
extern void _builtin_prefetch(void *);
int _ray2_slow_strcmp1(int, int);
int kmQueryFinishLastTextureDMA(void);
int kmResetRenderer(void);
int kmyConnectInterrupt(int, int, int);
int kmyDeleteNativeBuffer(int, int);
int kmyEnableASyncCopy(int);
int kmyGetPassInfo(int, int, int);
int kmyReleaseFrameBufferHandle(int);
int kmySeparatePassInfo(int, int, int, int, int, int);
int kmySetDMAErrorCallback(int, int);
int sdModuleOpenPort(int, int);
int sdPstmSetBaseVol(int, int);
int sdPstmSetUseCh(int, int, int);
int sdSetHostCmd(int);
int FUN_8c04d0ec(void);
int fn_vFillDynamicHierarchy(int a4, int a5);
int FUN_8c07dc28(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int COL_fn_vCollideStaticElementSpheresWithStaticElements(int a4, int a5, int a6);
int kmBeginPass(int a4);
int FUN_8c09f000(int a4);
int fn_vClearDynamicHierarchy(int a4);
int kmiFLWCTRLInitFLWControl(void);
int FUN_8c01fae0(int a4, int a5, int a6, float f4);
int sdPstmSetPan(int a4, int a5, int a6, int a7);
int fn_vThisTypeVsThisType(int a4, int a5, int a6, int a7, int a8);
int raj_next_part(int a4);
int MEC_vTurnAbsolute(int a4, int a5);
int FUN_8c0cf314(int a4, int a5, int a6);
int fn_p_stTurnPersoProcedure(int a4, int a5, int a6, int a7);
int FUN_8c04539e(int a4, int a5);
int FUN_8c0e2e84(int a4, int a5, Stk2 s);
int fn_p_stCode4VitessePadAnalogique(int a4, int a5, int a6, int a7);


int FUN_8c0cf314(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a5 + 0x8));
    t1 = *(signed char *)(((t0 + 0x8) + 0x1));
    t2 = *(signed char *)(((t0 + 0x8) + 0x0));
    if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0))) >= (unsigned int)(*(signed char *)0x8C2EB564)) {
        *(unsigned char *)(((0x8C2EB566 + a6) + 0x0)) = 0x1;
        t3 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
    } else {
        if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0))) <= (unsigned int)(*(signed char *)0x8C2EB565)) {
            *(unsigned char *)(((0x8C2EB566 + a6) + 0x0)) = 0x0;
            t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) | 0x20000);
        } else {
            t4 = (((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000);
            if ((*(signed char *)(((0x8C2EB566 + a6) + 0x0))) != 0) {
                t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
            }
        }
        t3 = t4;
    }
    if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) >= (unsigned int)(*(signed char *)0x8C2EB564)) {
        *(unsigned char *)(((0x8C2EB57E + a6) + 0x0)) = 0x1;
        t1 = (t3 & 0xFFFEFFFF);
    } else {
        if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) <= (unsigned int)(*(signed char *)0x8C2EB565)) {
            *(unsigned char *)(((0x8C2EB57E + a6) + 0x0)) = 0x0;
            t2 = (t3 | 0x10000);
        } else {
            t4 = t3;
            if ((*(signed char *)(((0x8C2EB57E + a6) + 0x0))) != 0) {
                t4 = (t3 & 0xFFFEFFFF);
            }
            t2 = t4;
        }
        t1 = t2;
    }
    t2 = t1;
    if ((*(int *)0x8C2EB560) == 0) {
        t2 = (t1 ^ 0xFFFFFFFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t2;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
        t1 = (unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
    }
    *(unsigned short *)((a4 + 0x18)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x20000) != 0) {
        t1 = (unsigned char)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0)));
    }
    *(unsigned short *)((a4 + 0x1A)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x40000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x4))) - 128);
    }
    *(unsigned short *)((a4 + 0x1C)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x80000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x5))) - 128);
    }
    *(unsigned short *)((a4 + 0x1E)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x6))) - 128);
    }
    (((struct o20_ushort *)(a4))->v) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x200000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x7))) - 128);
    }
    (((struct o22_ushort *)(a4))->v) = t1;
    return 0x22;
}



typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int COL_fn_vExploreOctreeWithSegment(int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0480b8(int);
int FUN_8c04c3fe(void);
int FUN_8c04d8da(int);
int FUN_8c05a40e(int);
int FUN_8c05b4e0(int, int);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c062742(int);
int FUN_8c0630a0(int, int, int, int, int);
int FUN_8c067440(int, int);
int FUN_8c067480(int, int, int, int, int, int, int, int, int, int);
int FUN_8c06756a(int);
int FUN_8c0676b6(int, int, int, int);
int FUN_8c06777e(int, int, int, int);
int FUN_8c0677e0(int);
int FUN_8c0807c0(void);
int FUN_8c0808ba(void);
int FUN_8c080a20(int);
int FUN_8c080b60(int);
int FUN_8c080b96(int, int, int);
int FUN_8c085660(int, int, int);
int FUN_8c0932dc(int);
int FUN_8c09341a(int);
int FUN_8c0e2c70(int);
int FUN_8c0e2e84(int, int, Stk2);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int INT_fn_bIntersectSegmentWithBox(int, int, int, int, int, int, int, int);
int INT_fn_bIntersectSegmentWithSphere(int, int, int, int, int, int, float);
int INT_fn_bIntersectSegmentWithTriangle(int, int, int, int, int, int, int, int, float);
int INT_fn_vViewAndAddFaceElementInList(int, int, int, int, int, int, int, int, float);
int MEC_fn_bCollision(int, int, int, int, int, int, int);
int MEC_fn_vCollideBaseMechanic(int, int, int, int, float);
int MEC_fn_vEdgeAnalysis(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
extern int _builtin_tas(char *);
int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int, int);
int fn_vInternGetZDxCenter(int, int, int, int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int sdPstmSetPan(int, int, int, int);
int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c04c84a(int a4);
int FUN_8c062084(int a4, int a5, int a6, int a7);
int MEC_fn_vBaseObstacleManagement(int a4, int a5, float f4);
int fn_p_stGetZDxCenter(int a4, int a5, int a6, int a7);
int fn_vGetAllCharactersInContactWithThisModuleZde(int a4, int a5, int a6, int a7, int a8, int a9);
int kdSetBlockWriteEx(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c0d93dc(int a4, int a5, int a6, int a7);
int FUN_8c0d958c(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0d9670(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0d9380(int a4, int a5, int a6, int a7);
int FUN_8c0d9324(int a4, int a5, int a6, int a7);
int FUN_8c0d945a(int a4, int a5, int a6, int a7);
int FUN_8c0d94b6(int a4, int a5, int a6, int a7);
int FUN_8c0d96d0(int a4, int a5, int a6, int a7);
int kdSetFT4ControlEx(int a4, int a5, int a6, int a7);
int FUN_8c05eb80(int a4, int a5);
int FUN_8c05eb10(int a4, int a5);
int FUN_8c05eba4(int a4, int a5);


int kdSetBlockWriteEx(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bwrite_ns(a4, a5, a6, a7, a8, a9, a10);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a11, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d93dc(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreset_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d958c(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bread_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d9670(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getlerr_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d9380(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_allstatreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d9324(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d945a(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dkill_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d94b6(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getcond_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0d96d0(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_arctrl_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetFT4ControlEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0E5CBC)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C0F3A14);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_ft4ctrl_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C0E5CBC) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C2F09FC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}



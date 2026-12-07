/* Straight-line functions with calls and guards (batch gen_p): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_short { char p[0x54]; short v; };
struct o56_short { char p[0x56]; short v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int Erm_fn_ucInitErrMsg(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetIdentityMatrix(int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int erase_association(int);
int get_association(int, int, int);
int SND_fn_pstGetLastEventForObjectTypeSound(int);
int FUN_8c0199c4(int);
int FUN_8c0337c4(void);
int FUN_8c036e62(int, int, int);
int FUN_8c043ad8(int);
int FUN_8c044212(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a8b8(int);
int fn_p_stDynamGetDynamicsSO(int);
int FUN_8c04d0ec(void);
int FUN_8c04da80(int);
int FUN_8c04dbc8(int);
int FUN_8c04f64e(int, int);
int fn_hReturnHandleMicroFromIndex(int);
int FUN_8c050ba6(int);
int FUN_8c050bb2(int);
int FUN_8c051a0a(int, int);
int FUN_8c055032(int);
int FUN_8c055c1a(int);
int fn_hIsThisZoneActive(int, int, int);
int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int);
int fn_vGetAllCharactersInContactWithThisModuleZde(int, int, int, int, int, int);
int ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(int, int, int, int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bc94(int);
int FUN_8c05bc9e(int);
int FUN_8c05bca8(int);
int FUN_8c05c140(int);
int FUN_8c05caa0(int);
int FUN_8c05cade(int);
int FUN_8c05cddc(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int invalidate_ptrvalid_snd(int);
int SND_fn_vStopSnd(int);
int HIE_fn_vComputeNewRelativeMatrix(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c070c2a(int, int, int, int);
int FUN_8c0721b8(int);
int FUN_8c0735a0(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bDetectIntersectGeomObjWithGeomObj(int, int, int, int, int);
int FUN_8c079ec4(int, float);
int FUN_8c079f48(int, int, int, int);
int FUN_8c082854(int);
int fn_vAddHitPointsMax(int, int);
int GEO_vCreateElementSpheres(int, int, int);
int GEO_vCreateElementAlignedBoxes(int, int, int);
int GEO_vCreateGeometricObject(int, int, int);
int FUN_8c087048(int);
int FUN_8c087126(int);
int GEO_vEndModifyObject(int);
int CAM_fn_vComputeCameraSystemAxis(int, int, int, int, int, int, int);
int MEC_vInitTranslation(int, int, int);
int MEC_fn_hGetFatherActor(int);
int fn_ulTimerTickPerSecond(int);
int FUN_8c09c208(int);
int FUN_8c09cf24(int);
float FUN_8c09cf84(float);
int FUN_8c09d1a0(int, int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0ab394(int);
int fn_hGetNearestActorInSectorWithAnyCustombit(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0cd2ec(int);
int FUN_8c0d6b34(int, int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8c06(int);
extern float _builtin_sqrtf(float);
float cos(float);
int gdFsSearchName(int, int, int);
int kmSetBackGround(int, int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyCopyToTexture(int, int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmySetBackGroundDepth(int, float);
int kmySetSkipCount(int, int);
int kmyiCheckNativeHandle(int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int DNM_fn_vInitBaseMechanic(void);
int fn_p_stFixePositionPerso(int a4, int a5, int a6, int a7);
int FUN_8c02fa4a(int a4, int a5, int a6, int a7);
int FUN_8c013a80(int a4, int a5, int a6);
int FUN_8c0996c0(int a4, int a5, int a6, int a7);
int FUN_8c05d6f2(int a4, int a5, int a6);
int FUN_8c044d22(int a4, int a5, int a6, int a7);
int DNM_p_stDynamicsCameraUpdate(int a4, int a5, int a6, Stk2 s);
int _setsbit(int a4, int a5, int a6);
int FUN_8c045664(int a4, int a5, int a6, int a7, float f4);
int gdFsOpenG(int a4, int a5);
int fn_p_st_SPO_SetEngineDisplayModeFlag(int a4, int a5, int a6, int a7);
int RetObjetSonoreLinkAnim(int a4, int a5);
int FUN_8c0585d0(int a4);
int fn_bThisZdeFromOneVsThisZdeFromTwo(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0613b4(int a4, int a5);
int FUN_8c073768(int a4, int a5);
int FUN_8c08949a(int a4);
int FUN_8c08c3c0(int a4);
int FUN_8c094484(void);
int FUN_8c0943bc(void);
int FUN_8c09bf78(int a4);
int kmySetupTA(int a4);
int stop_un_son_objet(int a4, int a5);
int fn_p_stReportThisPerso(int a4, int a5, int a6, int a7);
float FUN_8c050c32(int a4);
int MEC_fn_vImposeActorMatrix(int a4);
int FUN_8c0a1560(int a4, int a5, int a6);
int fn_p_stGetNearestActorInCurrentSector(int a4, int a5, int a6, int a7);
int kmLoadTexture(int a4, int a5);
int FUN_8c0f07d0(int a4, int a5, int a6);
int fn_p_stButtonCondition(int a4, int a5, int a6, int a7);
int FUN_8c02fde0(int a4, int a5, int a6, int a7);
int FUN_8c038780(int a4);
int fn_vDynamInit(int a4, int a5);
int FUN_8c04dca0(int a4);
int FUN_8c055560(int a4);
int fn_vGetAllCharactersInContactWithThisZde(int a4, int a5, int a6, int a7, int a8, int a9);
int fn_vFirstTimeInitCollisionGeometricObject(void);
int FUN_8c05ca02(void);
int FUN_8c0633e8(int a4, int a5, int a6);
int GEO_fn_hCreateMatrix(void);
int FUN_8c073880(int a4, int a5, int a6, int a7);
int FUN_8c073a4a(int a4, int a5, int a6);
int FUN_8c0743ce(int a4, int a5, int a6, int a7);
int FUN_8c0a0322(int a4, int a5, int a6, int a7);
int fn_p_stGetNbFrame(int a4, int a5, int a6);
int FUN_8c0cde34(int a4, int a5);
int kdExecGun(void);
int kmyInitializeBGPlane(int a4);
int POS_fn_vSetZoomMatrix(int a4, float f4);
int FUN_8c022456(int a4, int a5);
int FUN_8c05105c(int a4);
int MOR_fn_bRemoveMorphedObjectFromHierarchy(int a4, int a5, int a6, int a7);
int FUN_8c065198(int a4);
void FUN_8c082ea0(void);
int FUN_8c084492(int a4, float f4);
int TMR_fn_wInitLibrary(void);
int fn_p_stGetSPOCoordinates(int a4, int a5, int a6, int a7);
int FUN_8c0cdd48(int a4, int a5, int a6, int a7);
int FUN_8c0db590(int a4);
float POS_fn_xGetMaxScale(int a4);
int FUN_8c051bd8(int a4, int a5, int a6);
int FUN_8c065208(int a4);
int fn_p_stMathAbsoluteValue(int a4, int a5, int a6, int a7);


int gdFsOpenG(int a4, int a5)
{
    register int t2;
    register int t5;
    register int t7;
    register int t9;
    register int t10;
    register int t19;

    t2 = a5;
    if (a5 == 0) {
        t2 = (*(int *)(((*(int *)0x8C0F430C) + 0x10)));
    }
    t5 = gdFsSearchName(a4, t2, 0x0);
    if (t5 == 0) {
        FUN_8c0cd2ec(0xFFFFFFF8);
        t19 = 0x0;
    } else {
        t7 = *(int *)0x8C0F430C;
        t9 = 0x0;
        t10 = (*(int *)((t7 + 0x18)));
        for (;;) {
            if ((int)t9 >= (int)(*(int *)((t7 + 0x0)))) {
                t9 = 0xFFFFFFF7;
                FUN_8c0cd2ec(t9);
                return 0x0;
            }
            if (((((struct o4C_short *)(t10))->v)) == 0) {
                break;
            }
            t10 = (t10 + 0x54);
            t9 = (t9 + 0x1);
        }
        FUN_8c0cdd48(t10, t5, ((*(int *)((((t2 + 0x10) + ((t5 - 1) * 0x2C)) + 0x0))) + 0x96), (*(int *)((((t2 + 0x10) + ((t5 - 1) * 0x2C)) + 0x4))));
        FUN_8c0cd2ec(0x0);
        t19 = t10;
    }
    return t19;
}


int FUN_8c0cde34(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t5;
    register int t12;

    if ((int)a4 < (int)0xB05E) {
        FUN_8c0cd2ec(0xFFFFFFE0);
        t12 = 0x0;
    } else {
        t1 = *(int *)0x8C0F430C;
        t4 = 0x0;
        t5 = (*(int *)((t1 + 0x18)));
        for (;;) {
            if ((int)t4 >= (int)(*(int *)((t1 + 0x0)))) {
                t4 = 0xFFFFFFF7;
                FUN_8c0cd2ec(t4);
                return 0x0;
            }
            if (((((struct o4C_short *)(t5))->v)) == 0) {
                break;
            }
            t5 = (t5 + 0x54);
            t4 = (t4 + 0x1);
        }
        FUN_8c0cdd48(t5, 0x0, a4, (((a5 << 8) << 2) << 1));
        FUN_8c0cd2ec(0x0);
        t12 = t5;
    }
    return t12;
}

int kdExecGun(void)
{
    int stk[3];
    register int t0;
    register int t8;

    t0 = (((struct o0_int *)0x8C2EED14)->v);
    if (t0 != 0) {
        *(unsigned int *)0xAC2EED40 = (((t0 - 1) << 16) | 0x80000200);
        (((struct o20_uint *)0x8C2EED14)->v) = 0x1;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x4)) = 0xC2EED40;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x18)) = 0x1;
        *(unsigned int *)(((int)stk + 8)) = 0x1;
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x0;
        t8 = mpdrv_setcmd_force((((t0 - 1) << 1) + ((t0 - 1) << 2)), 0x9, (((int)stk + 0) + 0x8), 0x1, 0x0, 0x0);
        (((struct o8_uint *)0x8C2EED14)->v) = ((((struct o0_int *)0x8C2EED14)->v));
    }
    return t8;
}


int FUN_8c0cdd48(int a4, int a5, int a6, int a7)
{
    if (((((struct o4C_short *)(a4))->v)) != 0) {
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = a6;
    *(unsigned int *)((a4 + 0xC)) = a7;
    *(unsigned int *)((a4 + 0x10)) = ((int)(a7 + 0x7FF) >> 11);
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_ushort *)(a4))->v) = 0x0;
    (((struct o4A_ushort *)(a4))->v) = 0x0;
    (((struct o4C_ushort *)(a4))->v) = 0x1;
    (((struct o4E_ushort *)(a4))->v) = (*(short *)0x8C0F2FC8);
    (((struct o50_ushort *)(a4))->v) = 0x0;
    (((struct o52_ushort *)(a4))->v) = 0x0;
    return a4;
}

int FUN_8c0db590(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = FUN_8c0d8c06((unsigned char)(*(signed char *)((a4 + 0x8C0F3B3C))));
    t2 = FUN_8c0d8c06(a4);
    t3 = 0x1;
    if ((a4 != 2) && ((a4 != 8) && ((a4 != 14) && (a4 != 20)))) {
        t3 = 0x0;
    }
    return (unsigned char)(*(signed char *)((0x8C0F3B54 + (((unsigned char)(*(signed char *)((t3 + (t1 + 0x12)))) << 2) + (unsigned char)(*(signed char *)(((t2 + 0x12) + 0x0)))))));
}



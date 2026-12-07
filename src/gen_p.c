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

int FUN_8c02fa4a(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t3;
    register int t9;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t3 = *(int *)(((int)stk + 0));
    if (t3 != 0x16F) {
        if (t3 != 0x170) {
            fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
        }
    } else {
        t9 = SND_fn_pstGetLastEventForObjectTypeSound((*(int *)0x8C2D1064));
        FUN_8c04f64e(t9, 0x0);
    }
    return (*(int *)(((int)stk + 4)));
}

int FUN_8c013a80(int a4, int a5, int a6)
{
    int stk[4];
    register int t11;
    register int t12;
    register int t23;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t11 = 0x0;
    t12 = 0x0;
    if ((a4 - (((a4 >> 1) >> 1) << 2)) != 0) {
        t11 = 0x0;
        t12 = 0x1;
        if ((a4 - (((a4 >> 1) >> 1) << 2)) != 1) {
            t11 = 0x1;
            t12 = 0x0;
            if ((a4 - (((a4 >> 1) >> 1) << 2)) != 2) {
                if ((a4 - (((a4 >> 1) >> 1) << 2)) != 3) {
                } else {
                    t11 = 0x1;
                    t12 = 0x1;
                }
            }
        }
    }
    if (((a4 >> 1) >> 1) == 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = t11;
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = t12;
        t23 = (a4 - (((a4 >> 1) >> 1) << 2));
    } else {
        t23 = ((int (*)(int, int, int))(FUN_8c013a80))(((a4 >> 1) >> 1), ((int)stk + 0), (((int)stk + 0) + 0x4));
        *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((*(int *)(((int)stk + 0))) << 1) + t11);
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((*(int *)(((int)stk + 4))) << 1) + t12);
    }
    return t23;
}

int FUN_8c0996c0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0xDC;
    if (((((struct oDC_int *)(a4))->v)) != 0) {
        (((struct oDC_uint *)(a4))->v) = (((((struct oDC_int *)(a4))->v)) - 1);
        t1 = *(int *)0x8C0C9454;
        if ((unsigned int)((t1 - 1) << 2) >= (unsigned int)0x4) {
            t2 = ((t1 - 1) << 2);
            t3 = (((t1 - 1) - 1) << 2);
            for (;;) {
                *(unsigned int *)((t2 + (a4 + 0x14))) = (*(int *)((t3 + (a4 + 0x14))));
                t2 = (t2 - 4);
                t3 = (t3 - 4);
                if ((unsigned int)t2 < (unsigned int)0x4) {
                    break;
                }
            }
        }
        *(unsigned int *)((a4 + 0x14)) = (*(int *)((a4 + 0x10)));
        t1 = *(int *)0x8C0C9454;
        t2 = 0x0;
        if ((int)t1 > 0) {
            t3 = 0x0;
            t4 = 0x0;
            t5 = 0x0;
            for (;;) {
                t5 = (t5 + 0x1);
                t3 = (t3 + (*(int *)((((a4 + 0x14) + t4) + 0x0))));
                t4 = (t4 + 0x4);
                if ((int)t5 >= (int)t1) {
                    break;
                }
            }
            t2 = t3;
        }
        t3 = FUN_8c0ab394(((int)((int)t2 / (int)t1)));
        t1 = FUN_8c0f07d0((*(int *)((a4 + 0x0))), t3, 0x0);
        *(unsigned int *)0x8C2E7098 = t1;
        t0 = t1;
    }
    return t0;
}

int FUN_8c05d6f2(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t4 = *(int *)0x8C0C6B7C;
    t5 = 0x0;
    if ((int)t4 >= 0) {
        t6 = 0x8C2D36F4;
        t7 = 0x0;
        for (;;) {
            if (((*(signed char *)((t6 + 0x0))) != 0) && ((t0 = *(int *)((t6 + 0x4)), t0 == a4) && (t1 = (((struct o24_short *)(t6))->v), t1 == (short)a5))) {
                break;
            }
            t7 = (t7 + 0x1);
            t6 = (t6 + 0x30);
            if ((int)((short)t7) > (int)t4) {
                return 0x0;
            }
        }
        t0 = *(signed char *)((t6 + 0xC));
        t1 = 0x0;
        if ((((unsigned char)t0 != 2) && ((unsigned char)t0 != 1)) || (t2 = *(int *)((t6 + 0x20)), t3 = *(int *)((t6 + 0x18)), (int)t2 < (int)t3)) {
            t1 = 0x1;
        }
        t5 = t1;
    }
    return t5;
}

int FUN_8c044d22(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t4;
    register int t16;
    register int t0;
    int t1;
    register int t17;
    register int t18;
    register int t19;

    t2 = 0x0;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
            break;
        }
        t0 = ((((struct o10_int *)0x8C0C423C)->v));
        t16 = *(int *)((((((((t2 << 2) << 1) + t2) << 2) << 1) + t0) + 0x4));
        if ((t16 != 0) && ((t17 = *(int *)((t16 + 0x0)), t1 = t17, t1 != 0) && (t1 = 0x8C0C4254, t18 = *(int *)((t1 + 0x0)), t0 = t18, t19 = *(int *)(((t2 << 2) + t0)), t19 == a4))) {
            t4 = (t4 + 0x1);
        }
        t2 = (t2 + 0x1);
    }
    return t4;
}

int DNM_p_stDynamicsCameraUpdate(int a4, int a5, int a6, Stk2 s)
{
    int stk[12];
    register int t1;

    t1 = *(int *)((a6 + 0x20));
    if (((unsigned short)((((struct o56_short *)((0x22C + a4)))->v)) & 128) == 0) {
        FUN_8c05e6ea(((int)stk + 12), ((0x22C + a4) + 0x68));
        *(int *)((int)stk + 8) = ((int)stk + 12);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x10);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x20);
        CAM_fn_vComputeCameraSystemAxis(a4, a6, s.w[0], s.w[1], (((int)stk + 4) + 0x20), (((int)stk + 8) + 0x10), ((int)stk + 12));
        POS_fn_vSetRotationMatrix(t1, (((int)stk + 12) + 0x18), (((int)stk + 12) + 0xC), ((int)stk + 12));
    }
    POS_fn_vSetTranslationVector(t1, s.w[0]);
    FUN_0c187a88((*(int *)((a6 + 0x24))), t1, 0x68);
    return a4;
}

int _setsbit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (int)((int)a6 / (int)0x8);
    t1 = ((~(((~a6) + 0x1) & 0x7)) + 0x1);
    if ((int)a6 >= 0) {
        t1 = (a6 & 0x7);
    }
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t1))) == 0) {
        t2 = 0x0;
        t3 = ((int)0x80 << (int)(-t1));
        for (;;) {
            if ((unsigned char)t3 == 0) {
                break;
            }
            t2 = (t2 | t3);
            t3 = (unsigned char)t3;
            t3 = ((unsigned int)t3 >> 1);
        }
        if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)t2) != 0) {
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        } else {
            t3 = (t0 + a4);
            for (;;) {
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a4 + a5)) {
                    return (unsigned char)t2;
                }
                if ((*(signed char *)((t3 + 0x0))) != 0) {
                    break;
                }
            }
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        }
        t0 = (unsigned char)t2;
    } else {
        t0 = (-t1);
    }
    return t0;
}

int FUN_8c045664(int a4, int a5, int a6, int a7, float f4)
{
    int stk[1];
    register int t0;
    register int t3;
    register int t15;
    register int t25;

    t0 = (((struct o0_short *)0x8C123BDC)->v);
    if (a4 == 1) {
        t3 = *(int *)(((int)stk + 0));
        t25 = (FUN_8c079f48(t0, ((((struct o2_short *)0x8C123BDC)->v)), ((int)stk + 0), a7));
        if (t3 != 0) {
            FUN_8c079ec4((*(int *)(((int)stk + 0))), f4);
            t25 = (FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), (*(int *)(((int)stk + 0)))));
        }
    } else {
        t15 = *(int *)(((int)stk + 0));
        t25 = (FUN_8c079f48(t0, (*(short *)0x8C123C50), ((int)stk + 0), a7));
        if (t15 != 0) {
            FUN_8c079ec4((*(int *)(((int)stk + 0))), f4);
            t25 = (FUN_8c036e62(((((struct o0_short *)0x8C123BDC)->v)), (*(short *)0x8C123C50), (*(int *)(((int)stk + 0)))));
        }
    }
    return t25;
}

int FUN_8c0585d0(int a4)
{
    int t1;
    register int t2;

    if (((*(int *)((a4 + 0x0))) == 2) && (t1 = *(int *)((a4 + 0x4)), t2 = *(int *)((t1 + 0x10)), t2 != 0)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0613b4(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c09cf24(a4);
    if ((int)t0 < (int)0x8000) {
        t0 = ((int)((int)(a4 << 16) / (int)a5));
    } else {
        t0 = FUN_8c09cf24(a4);
        if ((int)t0 < (int)0x800000) {
            t0 = ((int)((int)(a4 << 8) / (int)((int)a5 >> 8)));
        } else {
            t0 = FUN_8c09cf24(a5);
            if ((int)t0 > (int)0x8000) {
                t0 = (((int)((int)a4 / (int)((int)a5 >> 8))) << 8);
            } else {
                t0 = (((int)((int)a4 / (int)a5)) << 16);
            }
        }
    }
    return t0;
}

int FUN_8c073768(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;

    t3 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t0 != a5)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x0)), t2 = t1, t2 != a5)) continue;
            break;
        }
        t3 = t0;
    }
    if ((*(int *)(((((unsigned char)t3 << 2) + (a4 + 0x4)) + 0x0))) == a5) {
        if ((int)(unsigned char)t3 <= (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
            t0 = t3;
            for (;;) {
                t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x4));
                t2 = (((unsigned char)t0 << 2) + (a4 + 0x4));
                t0 = (t0 + 0x1);
                *(unsigned int *)((t2 + 0x0)) = t1;
                if ((int)(unsigned char)t0 > (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 2)) {
                    break;
                }
            }
        }
        *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) - 1);
        return 0x1;
    }
    return 0x0;
}

int FUN_8c08949a(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if (((*(int *)(((*(int *)((0x8C2E2574 + ((short)a4 << 2)))) + 0x0))) & 4) != 0) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c08c3c0(int a4)
{
    register int t1;
    register int t3;
    register int t4;
    register int t20;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    int t14;
    register int t15;
    register int t16;

    (((struct o0_uint *)0x8C2E2600)->v) = (a4 + 0x8);
    t1 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    (((struct o0_uint *)0x8C2E2600)->v) = (((((struct o0_int *)0x8C2E2600)->v)) + 0x8);
    t3 = (((struct o4_int *)0x8C2E2600)->v);
    t4 = *(int *)0x8C2D20C8;
    t20 = 0x0;
    if (((unsigned char)(*(signed char *)(((((t3 << 1) + (t3 << 2)) + t4) + 0x1))) == (t1 + 0x2)) && ((t7 = *(signed char *)(((((t3 << 1) + (t3 << 2)) + t4) + 0x0)), t7 == 0) && ((t8 = (((struct o0_int *)0x8C2E2600)->v), t9 = *(short *)(((((t3 << 1) + (t3 << 2)) + t4) + 0x4)), t10 = *(short *)((t8 + 0x0)), t9 == t10) && ((t11 = *(signed char *)(((((t3 << 1) + (t3 << 2)) + t4) + 0x2)), t12 = (((struct o0_int *)0x8C2E2600)->v), t13 = *(signed char *)((t12 + 0x5)), (unsigned int)t11 >= (unsigned int)t13) && (t14 = *(signed char *)(((((t3 << 1) + (t3 << 2)) + t4) + 0x2)), t15 = (((struct o0_int *)0x8C2E2600)->v), t16 = *(signed char *)((t15 + 0x6)), (unsigned int)t14 <= (unsigned int)t16))))) {
        t20 = 0x1;
    }
    (((struct o0_uint *)0x8C2E2600)->v) = (((((struct o0_int *)0x8C2E2600)->v)) + 0x8);
    (((struct o4_uint *)0x8C2E2600)->v) = (((((struct o4_int *)0x8C2E2600)->v)) + 0x1);
    return t20;
}

int FUN_8c094484(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x10));
    } else {
        t3 = (FUN_8c0199c4(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFB8, 0x49);
    }
    FUN_8c0686b8(t3, 0x0, 0x10);
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    return t3;
}

int FUN_8c0943bc(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x10));
    } else {
        t3 = (FUN_8c0199c4(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCFB8, 0x35);
    }
    FUN_8c0686b8(t3, 0x0, 0x10);
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    return t3;
}

int FUN_8c09bf78(int a4)
{
    if ((*(short *)0x8C0C95C2) == 0) {
        ERM_fn_vUpdateLastError(0x1, (*(signed char *)0x8C0C955C), 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x26F);
        return 0x7FFF;
    }
    FUN_8c09c208(a4);
    return 0x0;
}

float FUN_8c050c32(int a4)
{
    int stk[10];
    register float u2;
    register float u3;
    register float t4;
    register float u7;
    register float u15;
    register float u11;
    register float u18;
    register float u22;

    *(unsigned int *)(((int)stk + 0)) = a4;
    POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x20))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    u2 = *(float *)(((int)stk + 28));
    u3 = *(float *)(((int)stk + 32));
    if (u2 != 0.0f) {
        t4 = FUN_8c09cf84((u3 / u2));
        u7 = t4;
        if (0.0f > u2) {
            u7 = (t4 + 3.1415925f);
        }
        u15 = (u7 + 6.28318501f);
        if (0.0f > u7) {
        } else {
            u11 = u7;
            if (!(6.28318501f > u7)) {
                u11 = (u7 + -6.28318501f);
            }
            u15 = u11;
        }
        u22 = u15;
    } else {
        u18 = -1.57079625f;
        if (!(0.0f > u3)) {
            u18 = 1.57079625f;
        }
        u22 = u18;
    }
    return u22;
}

int FUN_8c0a1560(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o4_float *)(a6))->v);
    u4 = (((struct o8_float *)(a6))->v);
    u5 = *(float *)((a6 + 0x0));
    *(float *)((a4 + 0x0)) = u0;
    (((struct o4_float *)(a4))->v) = u1;
    (((struct o4_float *)((a4 + 0x4)))->v) = u2;
    (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u0;
    (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    (((struct o4_float *)(((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    (((struct o4_float *)((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)(((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u2;
    (((struct o4_float *)(((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u5;
    (((struct o4_float *)((((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u3;
    (((struct o4_float *)(((((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u4;
    return 0x8;
}

int fn_p_stGetNearestActorInCurrentSector(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t15;
    register int t18;
    register int t19;
    register int t23;
    register int t9;
    int t20;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 28))) == 8) {
        t9 = (int)(*(float *)(((int)stk + 16)));
    } else {
        t9 = (*(int *)(((int)stk + 16)));
    }
    *(unsigned int *)(((int)stk + 12)) = t9;
    t15 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x20))));
    t18 = fn_hGetNearestActorInSectorWithAnyCustombit((*(int *)(((int)stk + 0))), t15, (*(int *)(((int)stk + 12))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    t19 = *(int *)(((int)stk + 4));
    t23 = 0x0;
    if ((t18 != 0) && (t20 = *(int *)((t18 + 0x0)), t20 == 2)) {
        t23 = (*(int *)((t18 + 0x4)));
    }
    *(unsigned int *)((t19 + 0x0)) = t23;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0xB;
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c02fde0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t7 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t7 = (*(int *)(((int)stk + 8)));
    }
    fn_vAddHitPointsMax((*(int *)(((int)stk + 4))), t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c038780(int a4)
{
    int stk[25];

    *(unsigned int *)((((int)stk + 4) + 0x0)) = 0xE0000000;
    (((struct o4_float *)(((int)stk + 4)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 4)))->v) = 479.0f;
    (((struct oC_float *)(((int)stk + 4)))->v) = 9.99999975e-05f;
    *(unsigned int *)((((int)stk + 4) + 0x18)) = a4;
    *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x0)) = 0xE0000000;
    (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = 639.0f;
    (((struct o8_float *)((((int)stk + 4) + 0x20)))->v) = 0.0f;
    (((struct oC_float *)((((int)stk + 4) + 0x20)))->v) = 9.99999975e-05f;
    *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x18)) = a4;
    (((struct o40_uint *)(((int)stk + 4)))->v) = 0xF0000000;
    (((struct o4_float *)((((int)stk + 4) + 0x40)))->v) = 639.0f;
    (((struct o8_float *)((((int)stk + 4) + 0x40)))->v) = 479.0f;
    (((struct oC_float *)((((int)stk + 4) + 0x40)))->v) = 9.99999975e-05f;
    *(unsigned int *)(((((int)stk + 4) + 0x40) + 0x18)) = a4;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x40);
    return (kmSetBackGround(0x8C143A68, 0x0, ((int)stk + 4), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x40)));
}

int FUN_8c04dca0(int a4)
{
    int t0;

    if (a4 == 0) {
        FUN_8c05cddc(0xFFFFFFFE);
        return 0x0;
    }
    if ((unsigned int)(a4 - 1) > (unsigned int)0x7) {
        return 0x0;
    }
    t0 = FUN_8c05cddc((a4 - 1));
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C0C6048 = 0x1;
    t0 = FUN_8c04dbc8(((a4 - 1) + 0x1));
    if ((t0 != 1) && (t0 != -4)) {
        return t0;
    }
    FUN_8c04d0ec();
    FUN_8c04da80((a4 - 1));
    return ((a4 - 1) + 0x1);
}

int FUN_8c055560(int a4)
{
    int stk[1];
    register int t2;
    register int t8;
    register int t16;
    register int t9;
    register int t39;
    register int t31;
    register int t32;
    register int t33;
    register int t42;
    register int t35;

    t31 = *(int *)((a4 + 0x0));
    if (t31 == 2) {
        t2 = FUN_8c0585d0(a4);
        t42 = t2;
        if (t2 == 0) {
            t16 = FUN_8c044212((*(int *)((a4 + 0x4))));
            t42 = t16;
            if (t16 == 0) {
                t8 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
                if (t8 != 0) {
                    t9 = (((struct oA0_int *)(t8))->v);
                    *(unsigned int *)(((int)stk + 0)) = t9;
                    t16 = 0xA0;
                    if (t9 != 0) {
                        FUN_8c082854(((int)stk + 0));
                        (((struct oA0_uint *)(t8))->v) = 0x0;
                        (((struct oA8_uint *)(t8))->v) = 0x0;
                        t16 = (FUN_8c043ad8(t8));
                    }
                }
                t42 = t16;
            }
        }
    } else {
        t33 = *(int *)((a4 + 0x8));
        t39 = t31;
        if (t33 != 0) {
            t32 = a4;
            for (;;) {
                if (t33 != 0) {
                    t32 = t33;
                    t31 = (((int (*)(int))(FUN_8c055560))(t32));
                } else {
                    t35 = t32;
                }
                t33 = (*(int *)((t33 + 0x14)));
                t32 = t35;
                if (t33 == 0) {
                    break;
                }
            }
            t39 = t31;
        }
        t42 = t39;
    }
    return t42;
}

int FUN_8c073880(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t11;
    register int t2;
    register int t3;
    register int t4;
    register int t21;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t1;

    t11 = 0x0;
    if ((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = *(int *)(((((unsigned char)t3 << 2) + (a4 + 0x4)) + 0x0));
            t3 = (t3 + 0x1);
            if ((*(int *)(((*(int *)(((*(int *)((t4 + 0x4))) + 0x0))) + 0x14))) == a5) {
                t1 = (unsigned char)t2;
                t1 = (t1 << 2);
                *(unsigned int *)((((int)stk + 0) + t1)) = t4;
                t2 = (t2 + 0x1);
            }
            if ((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                break;
            }
        }
        t21 = t1;
        t11 = t2;
    }
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    if ((int)(unsigned char)t11 > 0) {
        t17 = 0x0;
        t18 = (0x0 + ((int)stk + 0));
        for (;;) {
            t19 = *(int *)((t18 + 0x0));
            t18 = (t18 + 0x4);
            t20 = FUN_8c0735a0(a4, t19);
            t17 = (t17 + 0x1);
            if ((int)(unsigned char)t17 >= (int)(unsigned char)t11) {
                break;
            }
        }
        t21 = t20;
    }
    return t21;
}

int FUN_8c073a4a(int a4, int a5, int a6)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R10;
    register int R11;
    register int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_4 = R13;
    v0_5 = R12;
    v0_6 = R11;
    v0_7 = R10;
    v0_3 = (int)(unsigned char)(*(signed char *)((v0_1 + 0x0))) <= 0;
    R10 = (v0_0);
    R11 = (0x0);
    R12 = (v0_1);
    R13 = (0x0);
    v0_2 = (v0_2);
    if (v0_3) goto L_8C073AAE;
    L_8C073A68:;
    v0_1 = *(int *)(((((unsigned char)R13 << 2) + (R12 + 0x4)) + 0x0));
    v0_3 = (int)(unsigned char)(*(signed char *)((v0_2 + 0x0))) <= 0;
    v0_0 = (R11);
    v0_1 = (v0_1);
    if (v0_3) goto L_8C073AA2;
    L_8C073A7E:;
    v0_3 = (*(int *)(((((unsigned char)v0_0 << 2) + (v0_2 + 0x4)) + 0x0))) != v0_1;
    if (v0_3) goto L_8C073A96;
    v0_0 = FUN_8c0735a0(R10, v0_1);
    R0 = (v0_0);
    L_8C073AA2:;
    v0_0 = (int)(unsigned char)(R13 + 0x1) < (int)(unsigned char)(*(signed char *)((R12 + 0x0)));
    R13 = ((R13 + 0x1));
    if (v0_0) goto L_8C073A68;
    L_8C073AAE:;
    return R0;
    L_8C073A96:;
    v0_3 = (int)(unsigned char)(v0_0 + 0x1) < (int)(unsigned char)(*(signed char *)((v0_2 + 0x0)));
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C073A7E;
    goto L_8C073AA2;
}

int FUN_8c0743ce(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a5 == 1) {
        FUN_8c046e40(a4, a5, a6, a7);
        t0 = *(int *)((a4 + 0xC));
        t1 = t0;
        t2 = t0;
    } else {
        t0 = *(int *)((a4 + 0x4));
        t2 = t0;
        if (((unsigned char)(*(signed char *)((a4 + 0x74))) & 1) != 0) {
            t2 = (*(int *)((a4 + 0xC)));
        }
        t1 = t0;
    }
    t0 = 0x79;
    if ((unsigned char)(*(signed char *)((t2 + 0x79))) != (unsigned char)a6) {
        (((struct o79_uchar *)(t1))->v) = a6;
        if ((unsigned char)a6 == 0) {
            (((struct o74_uint *)(t1))->v) = 0x0;
        }
        t1 = a5;
        if (a5 != 1) {
            if ((unsigned char)a6 == 0) {
                (((struct o74_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                (((struct o74_uint *)((*(int *)((a4 + 0xC)))))->v) = 0x0;
            }
            (((struct o79_uchar *)((*(int *)((a4 + 0x8)))))->v) = a6;
            (((struct o79_uchar *)((*(int *)((a4 + 0xC)))))->v) = a6;
            t1 = 0x79;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0a0322(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned char *)(((int)stk + 8)) = a7;
    FUN_8c05e5f4((((int)stk + 0) + 0xC), a5, ((*(int *)(((int)stk + 0))) + 0x50));
    t4 = FUN_8c0a027a((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC), (*(signed char *)(((int)stk + 8))));
    if ((signed char)t4 != 0) {
        return 0x0;
    }
    FUN_8c05e6ea((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
    return 0x1;
}

int FUN_8c022456(int a4, int a5)
{
    int stk[5];
    register float u2;
    register float u5;
    register float u7;
    register float u14;
    register int t15;
    register float u18;

    u2 = (*(float *)((a4 + 0x0)));
    u2 = u2 + 0.129999995f * (*(float *)((a5 + 0x0)));
    *(float *)((a4 + 0x0)) = u2;
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0x4);
    u5 = ((((struct o4_float *)(a4))->v));
    u5 = u5 + 0.129999995f * ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(a4))->v) = u5;
    u7 = 0.199999988f;
    u7 = u7 + 0.099999994f * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) + u7);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (-(*(float *)((a5 + 0x0))));
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = 0.0f;
    u14 = (*(float *)((a4 + 0x0)));
    u14 = u14 + 0.299999982f * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
    *(float *)((a4 + 0x0)) = u14;
    t15 = *(int *)(((int)stk + 4));
    u18 = (*(float *)((t15 + 0x0)));
    u18 = u18 + 0.299999982f * ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
    *(float *)((t15 + 0x0)) = u18;
    return 0x8C022504;
}

int FUN_8c05105c(int a4)
{
    register int t4;
    register int t6;
    register int t7;

    if ((*(int *)((a4 + 0x0))) == 2) {
        t4 = 0x0;
        if ((*(int *)((a4 + 0x0))) != 2) {
        } else {
            t4 = (*(int *)((a4 + 0x4)));
        }
        t6 = *(int *)((t4 + 0x1C));
        if (t6 != 0) {
            t7 = FUN_8c050bb2(t6);
            if ((unsigned char)t7 != 0) {
                return (FUN_8c050ba6(t6));
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int MOR_fn_bRemoveMorphedObjectFromHierarchy(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(int *)((a4 + 0x4))) == a5) {
        t0 = 0x1;
        if (a6 != 0) {
            t0 = 0x8;
        }
        *(unsigned int *)((a4 + 0x0)) = t0;
        *(unsigned int *)((a4 + 0x4)) = a6;
        t0 = 0x1;
    } else {
        t1 = *(int *)((a4 + 0x8));
        t2 = 0x0;
        if (t1 != 0) {
            t3 = t1;
            for (;;) {
                t1 = ((int (*)(int, int, int, int))(MOR_fn_bRemoveMorphedObjectFromHierarchy))(t3, a5, a6, a7);
                if ((unsigned char)t1 != 0) {
                    break;
                }
                t3 = (*(int *)((t3 + 0x14)));
                if (t3 == 0) {
                    return 0x0;
                }
            }
            t2 = 0x1;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c065198(int a4)
{
    register int t0;

    if (a4 == 0) {
        return 0x0;
    }
    t0 = (int)((int)a4 / (int)0x200);
    if (((int)((int)a4 % (int)0x200)) == 0) {
        return t0;
    }
    return (t0 + 0x1);
}

void FUN_8c082ea0(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C123CD8;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            if ((*(int *)((t2 + 0x0))) != 0) {
                t1 = (*(int *)((t2 + 0x4)));
                *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x4)) = t1;
            }
            if ((*(int *)((t2 + 0x4))) != 0) {
                t1 = (*(int *)((t2 + 0x0)));
                *(unsigned int *)(((*(int *)((t2 + 0x4))) + 0x0)) = t1;
            }
            if ((*(int *)((t2 + 0x8))) != 0) {
                t3 = *(int *)((t2 + 0x8));
                t1 = (*(int *)((t3 + 0x8)));
                t1 = (t1 - 1);
                *(unsigned int *)((t3 + 0x8)) = t1;
                t1 = (*(int *)(((*(int *)((t2 + 0x8))) + 0x0)));
                if (t1 == t2) {
                    t3 = (*(int *)((t2 + 0x8)));
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t2 + 0x0)));
                }
                t1 = (*(int *)((t2 + 0x8)));
                if ((*(int *)((t1 + 0x4))) == t2) {
                    t3 = (*(int *)((t2 + 0x8)));
                    *(unsigned int *)((t3 + 0x4)) = (*(int *)((t2 + 0x4)));
                }
            }
            *(unsigned int *)((t2 + 0x0)) = 0x0;
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x8)) = 0x0;
            t2 = t0;
            if (t2 != 0) {
                t0 = (*(int *)((t2 + 0x0)));
            } else {
                t0 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
    }
}

int FUN_8c084492(int a4, float f4)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(float *)(((int)stk + 28)) = (cos((f4 + 1.57079625f)));
    *(float *)(((int)stk + 32)) = (FUN_8c0686fc((f4 + 1.57079625f)));
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 16)) = (-(FUN_8c0686fc((f4 + 1.57079625f))));
    *(float *)(((int)stk + 20)) = (cos((f4 + 1.57079625f)));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 1.0f;
    return (POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}

int FUN_8c051bd8(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t1 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t2 = a5;
            if ((int)a5 >= (int)t0) {
                t3 = a5;
                for (;;) {
                    t3 = (t3 - t0);
                    if ((int)t3 < (int)t0) {
                        break;
                    }
                }
                t2 = t3;
            }
            t3 = t2;
            if ((int)t2 < 0) {
                t3 = (t2 + t0);
            }
            t1 = t3;
        }
        if (((int)t1 >= 0) && ((int)t1 < (int)t0)) {
            t0 = FUN_8c051a0a(a4, t1);
            t2 = FUN_8c051a0a(a4, (t1 + 0x1));
            if (t2 != 0) {
                return FUN_8c070c2a((*(int *)((a4 + 0x0))), t0, t2, a6);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c065208(int a4)
{
    register int t0;
    register int t2;
    register int t7;

    t0 = (((struct o4C_short *)(a4))->v);
    t2 = (((struct o54_short *)(a4))->v);
    t7 = 0x1F80;
    if ((unsigned short)t2 == 1) {
    } else {
        t7 = 0x11C0;
        if ((unsigned short)t2 == 2) {
        } else {
            t7 = 0x0;
            if ((unsigned short)t2 == 3) {
                t7 = 0x800;
            }
        }
    }
    return ((((((unsigned short)t0 - 1) << 8) << 1) + t7) + 0x280);
}

typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o0_ushort { unsigned short v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o170_int { char p[0x170]; int v; };

struct o174_float { char p[0x174]; float v; };

struct o178_float { char p[0x178]; float v; };

struct o17C_float { char p[0x17C]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1D_uchar { char p[0x1D]; unsigned char v; };

struct o1D8_uchar { char p[0x1D8]; unsigned char v; };

struct o1D9_uchar { char p[0x1D9]; unsigned char v; };

struct o1E_uchar { char p[0x1E]; unsigned char v; };

struct o2_short { char p[0x2]; short v; };

struct o2_ushort { char p[0x2]; unsigned short v; };

struct o20_int { char p[0x20]; int v; };

struct o24_int { char p[0x24]; int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o26_uchar { char p[0x26]; unsigned char v; };

struct o27_uchar { char p[0x27]; unsigned char v; };

struct o28_int { char p[0x28]; int v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2F_uchar { char p[0x2F]; unsigned char v; };

struct o30_int { char p[0x30]; int v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o66_uchar { char p[0x66]; unsigned char v; };

struct o67_uchar { char p[0x67]; unsigned char v; };

struct o68_int { char p[0x68]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o88_float { char p[0x88]; float v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oA4_uint { char p[0xA4]; unsigned int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oF8_int { char p[0xF8]; int v; };

struct oF8_uint { char p[0xF8]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c010fa0(int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012acc(int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vInvertIsoMatrix(int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int fn_p_stSimulateAllocActionTableEntry(int, int);

int FUN_8c03aa7a(int);

int FUN_8c03aa86(int);

int FUN_8c03aa8c(void);

int fn_vChangeEngineMode(int);

int fn_h_BrainRealAlloc(void);

int FUN_8c04a8b8(int);

int FUN_8c051050(int, int);

int FUN_8c051860(int);

int PLA_fn_bSetNewState(int, int, int, int);

int PLA_fn_vSetCurrFrame(int, int);

int fn_ulStdGameSizeOf(void);

int SAI_pc_fn_vRemoveBoolIfType5(int);

int fn_vStdGamePlayerFreeInitValueSAI(int);

int FUN_8c058840(void);

int fn_vDetectAllObjectsInThisModule(int, int, int, int, int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e7e8(int, int, int, int);

int SND_fn_pGetBinEvent(int);

int FUN_8c06269e(int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065166(int);

int FUN_8c0659e0(int);

int FUN_8c065d36(int, int);

int FUN_8c065e30(int, int);

int FUN_8c066960(int, int, int, int);

int FUN_8c0686b8(int, int, int);

int FUN_8c071ce0(int);

int FUN_8c071d06(int, int);

int FUN_8c071ed2(int, int);

int fn_vSetProcedureActionReturn(int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c0810a0(int);

int FUN_8c081200(int, int);

int FUN_8c081660(int, int);

int FUN_8c0841c4(int);

int GEO_xGetCenterPointOfIndexedSphere(int, int, int);

int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);

int GEO_vGetPointOfObject(int, int, int);

int DNM_fn_vChangeIdCard(int, int);

int FUN_8c0932d8(int);

int FUN_8c09341a(int);

int SAI_fn_eVerifyFlags(int);

int FUN_8c09be08(int);

int FUN_8c09d1a0(int, int);

int FUN_8c0cf070(void);

int FUN_8c0d0770(int);

int FUN_8c0d6980(int, int);

int FUN_8c0d6fc8(int, int);

int FUN_8c0db720(Stk1);

int FUN_8c0df0e0(int);

int FUN_8c0dfe40(int, int);

int buGetLastError(int);

int buSaveFile(int, int, int, int, int, int);

int check_cache(int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmEndPass(int);

int kmEndScene(int);

int kmRender(int);

int kmSetFogDensity(int);

int kmSetFogTable(int);

int kmyGetRenderPacket(int, int);

int kmyRequestCallback(int);

int kmyiInitializeNativeBuffer(int, int, int, int);

int pdVibMxStop(int);

int sdPstmSetVol(int, int, int, int);

int sdSetHostCmd(int);

int syBtExit(void);

int vmsfs_c_progress(int);

int fn_p_stManageFrame(int a4, int a5);

int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7);

int DCLoad_ApplyTmpFixups(int a4);

int SAI_fn_bFreeAnElementFromList(int a4, int a5, int a6);

int FUN_8c04d5fc(int a4, int a5, int a6);

int FUN_8c06536c(int a4, int a5, int a6, int a7);

int GetMicroParam(int a4, int a5, int a6, int a7);

int FUN_8c0386e0(void);

int fn_p_stValidityCondition(int a4, int a5, int a6, int a7);

int FUN_8c046a20(int a4);

int CAM_fn_vCineinfoDesinit(int a4, int a5);

int fn_ulDetermineUsefulDT(int a4, int a5);

int fn_vStdGameFree(int a4);

int fn_p_stCode4FormateTexte(int a4, int a5, int a6, int a7);

int FUN_8c08268c(int a4, int a5, int a6);

int FUN_8c09b2c0(void);

int FUN_8c0ae5a8(int a4, int a5, float f4);

float _in_ldexps(int a4, float f4);

int sdModuleRefInit(void);

int FUN_8c01342a(void);

int fn_h_StdGameRealAlloc(void);

int FUN_8c0629b0(int a4);

int FUN_8c072008(int a4, int a5, int a6);

int kmiFLWCTRLCheckVBufOverflow(int a4, int a5, int a6, int a7);

int kmyRegisterNativeBuffer(int a4, int a5, int a6, int a7, int a8);

int fn_p_SetMechanic3RealParameter(int a4, int a5, int a6, int a7);

int fn_vBrainDesinit(int a4, int a5);

int fn_vCollSetDesinit(int a4, int a5);

int fn_vMicroDesinit(int a4, int a5);

int fn_vLightDesinit(int a4, int a5);

int fn_vMSWayInit(int a4, int a5);

int fn_vMSWayFree(int a4);

int fn_vGetAllObjectsInModuleZdd(int a4, int a5, int a6, int a7, int a8);

int INT_fn_bIntersectSphereWithBox(int a4, int a5, int a6, float f4, float f5, float f6);

int change_theme(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0b3bc0(int a4, int a5);

int FUN_8c0e6c00(int a4);

int FUN_8c0eff7c(int a4, int a5);

int fn_p_st_ACT_SetDrawFlag(int a4, int a5, int a6, int a7);

int fn_p_stSimulateAllocActionTable(int, int);

int fn_p_st_SinusEffect_SetState(int a4, int a5, int a6, int a7);

int fn_p_stRLIProcedure(int a4, int a5);

int FUN_8c07d600(void);

int FUN_8c083400(int a4);

int FUN_8c0139c6(void);

int fn_vBrainAlloc(int a4);

int DCLoad_ApplyTmpFixups(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = (((struct o0_int *)0x8C0C55E4)->v);
    t1 = *(int *)((t0 + 0x0));
    t2 = *(int *)(((t0 + 0x4) + 0x0));
    t3 = (((struct o0_int *)0x8C0C55E4)->v);
    t4 = *(int *)((((t0 + 0x4) + 0x4) + 0x0));
    t5 = *(int *)(((((t0 + 0x4) + 0x4) + 0x4) + 0x0));
    FUN_8c012acc(a4);
    if ((unsigned int)0x0 < (unsigned int)t2) {
        t6 = (t1 + t0);
        t0 = 0x0;
        for (;;) {
            t1 = *(int *)((t6 + 0x0));
            t6 = (t6 + 0x4);
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x4)) = (*(int *)(((((unsigned char)(*(signed char *)((t1 + 0xB))) << 2) + 0x8C0C7C90) + 0x0)));
            if ((unsigned int)t0 >= (unsigned int)t2) {
                break;
            }
        }
    }
    *(volatile int *)0x8C2CBD8C;
    FUN_8c058840();
    if ((unsigned int)0x0 < (unsigned int)t5) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)(((*(int *)(((t4 + t3) + (t1 << 2)))) + 0x0)) = (SND_fn_pGetBinEvent((*(int *)(((t4 + t3) + ((t1 + 0x1) << 2))))));
            t1 = (t1 + 0x2);
            if ((unsigned int)t0 >= (unsigned int)t5) {
                break;
            }
        }
    }
    *(unsigned int *)0x8C1247D8 = (SND_fn_pGetBinEvent(((((struct oA8_int *)(((((struct oC_int *)0x8C0C55E4)->v))))->v))));
    *(unsigned char *)0x8C0C60D0 = (((((*(int *)0x8C1247D8) == 0)) ? 1 : 0) ^ 0x1);
    return FUN_8c064eb8(0x8C0C55E0);
}

int FUN_8c04d5fc(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t11;
    register int t28;
    register int t22;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c066960((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), ((int)stk + 0), (((int)stk + 0) + 0x4));
        if (t3 != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x14) {
                break;
            }
            continue;
        }
        FUN_8c065e30((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        FUN_0c187a88((*(int *)(((int)stk + 16))), (((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))) - 4), 0x4);
        t11 = FUN_8c064ed8();
        if (t11 != 0) {
            FUN_8c064eb8(((int)stk + 0));
            return 0x1;
        }
        FUN_8c0d0770((*(int *)(((int)stk + 0))));
        return 0x1;
    }
    t28 = 0x0;
    if (t3 != 0) {
    } else {
        FUN_8c065e30((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        FUN_0c187a88((*(int *)(((int)stk + 16))), (((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))) - 4), 0x4);
        t22 = FUN_8c064ed8();
        if (t22 != 0) {
            FUN_8c064eb8(((int)stk + 0));
        } else {
            FUN_8c0d0770((*(int *)(((int)stk + 0))));
        }
        t28 = 0x1;
    }
    return t28;
}

int FUN_8c06536c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t27;
    register int t4;
    register int t21;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t27 = 0xFFFFFFFF;
    if ((((((struct o8_int *)0x8C0C75D4)->v)) == 1) && (((int)a7 > 0) && (a6 != 0))) {
        t4 = *(int *)0x8C2D20D0;
        if (t4 != -1) {
            pdVibMxStop(t4);
        }
        FUN_8c065d36(a4, (((int)stk + 8) + 0x4));
        if (((((struct o0_int *)0x8C0C75D4)->v)) == 0) {
            *(int *)((int)stk + 4) = 0x80000000;
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
            t27 = (buSaveFile(a4, (*(int *)(((int)stk + 8))), a6, a7, (((int)stk + 4) + 0x8), 0x80000000));
        } else {
            FUN_8c065166(a4);
            *(int *)((int)stk + 4) = 0x80000000;
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
            buSaveFile(a4, (*(int *)(((int)stk + 8))), a6, a7, (((int)stk + 4) + 0x8), 0x80000000);
            FUN_8c065166(a4);
            t21 = buGetLastError(a4);
            *(unsigned int *)(((int)stk + 8)) = t21;
            FUN_8c0659e0(t21);
            FUN_8c065166(a4);
            t27 = (*(int *)(((int)stk + 8)));
        }
    }
    return t27;
}

int FUN_8c0386e0(void)
{
    for (;;) {
        if ((((((struct o0_int *)0x8C0C5400)->v)) & 0x1) == 0) {
            break;
        }
    }
    (((struct o0_uint *)0x8C0C5400)->v) = (((((struct o0_int *)0x8C0C5400)->v)) | 0x3);
    if ((((((struct o0_int *)0x8C140EA4)->v)) & 32) != 0) {
        kmSetFogDensity((*(int *)0x8C1410D8));
        kmSetFogTable(0x8C140ED8);
        { Stk1 w_; w_.w[0] = (((((struct o18_int *)0x8C140EA4)->v))); FUN_8c0db720(w_); }   /* manual: the stack words by value, in their place on the stack */
        (((struct o0_uint *)0x8C140EA4)->v) = (((((struct o0_int *)0x8C140EA4)->v)) & 0xFFFFFFDF);
    }
    if ((((((struct o0_int *)0x8C140EA4)->v)) & 64) != 0) {
        *(volatile unsigned int *)0xA05F80B4 = ((((struct o30_int *)0x8C140EA4)->v));
        (((struct o0_uint *)0x8C140EA4)->v) = (((((struct o0_int *)0x8C140EA4)->v)) & 0xFFFFFFBF);
    }
    (((struct o0_uint *)0x8C140EA4)->v) = (((((struct o0_int *)0x8C140EA4)->v)) & 0xFFFFFFFD);
    (((struct o0_uint *)0x8C140EA4)->v) = (((((struct o0_int *)0x8C140EA4)->v)) & 0xFFFFFFFB);
    *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = ((*(int *)(((int)_builtin_get_gbr() + 92))) & 0xFFFFFFFD);
    if (((((struct oC_int *)0x8C0C5400)->v)) != 0) {
        FUN_8c0dfe40(((((struct o4_int *)0x8C0C5400)->v)), ((((struct o8_int *)0x8C0C5400)->v)));
        (((struct oC_uint *)0x8C0C5400)->v) = 0x0;
    }
    kmEndPass(0x8C0FA82C);
    kmRender(0x0);
    return kmEndScene(0x8C0FA88C);
}

int FUN_8c046a20(int a4)
{
    int stk[4];
    register int t8;

    t8 = 0x68;
    if (((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
        FUN_8c0686b8((a4 + 0x78), 0x0, 0x60);
        FUN_8c0686b8((0xD8 + a4), 0x0, 0x60);
        FUN_8c0686b8((0x138 + a4), 0x0, 0x20);
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = -1.0f;
        *(float *)(((int)stk + 12)) = 0.0f;
        *(unsigned int *)(((int)stk + 0)) = a4;
        FUN_8c05e6ea((a4 + 0x158), (((int)stk + 0) + 0x4));
        *(float *)(((int)stk + 4)) = -1.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = 0.0f;
        *(unsigned int *)(((int)stk + 0)) = a4;
        FUN_8c05e6ea((a4 + 0x164), (((int)stk + 0) + 0x4));
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        *(float *)(((int)stk + 12)) = -1.0f;
        *(unsigned int *)(((int)stk + 0)) = a4;
        t8 = (FUN_8c05e6ea((a4 + 0x170), (((int)stk + 0) + 0x4)));
    }
    return t8;
}

int FUN_8c08268c(int a4, int a5, int a6)
{
    int stk[5];
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if ((int)(unsigned short)a5 < (int)(unsigned short)(*(short *)((a4 + 0x0)))) {
        t2 = FUN_8c0810a0((*(short *)((a4 + 0x18))));
        t3 = *(short *)((t2 + 0x18));
        t4 = (((struct o2E_short *)(t2))->v);
        t5 = (((struct oC_int *)0x8C2CFDD4)->v);
        if ((unsigned short)(*(short *)(((t5 + (((((unsigned short)t4 + (unsigned short)(a5 - t3)) << 2) + ((unsigned short)t4 + (unsigned short)(a5 - t3))) << 1)) + 0x0))) == 0xFFFF) {
            return 0x0;
        }
        FUN_8c081200((((int)stk + 0) + 0x4), ((((unsigned short)(*(short *)(((t5 + (((((unsigned short)t4 + (unsigned short)(a5 - t3)) << 2) + ((unsigned short)t4 + (unsigned short)(a5 - t3))) << 1)) + 0x0))) << 2) << 1) + ((((struct o0_int *)0x8C2CFDD4)->v))));
        FUN_8c081660((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
        return (*(int *)(((int)stk + 0)));
    }
    return 0x0;
}

int FUN_8c09b2c0(void)
{
    register int t1;

    if ((int)((((struct o2_short *)0x8C0C95C0)->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((((((short)t1 << 2) << 1) + (short)t1) << 2) + 0x8C2E7374) + 0x2))) != 0) {
                FUN_8c09be08(t1);
            }
            t1 = (t1 + 0x1);
            if ((*(short *)((((((((short)t1 << 2) << 1) + (short)t1) << 2) + 0x8C2E7374) + 0x2))) != 0) {
                FUN_8c09be08(t1);
            }
            t1 = (t1 + 0x1);
            if ((*(short *)((((((((short)t1 << 2) << 1) + (short)t1) << 2) + 0x8C2E7374) + 0x2))) != 0) {
                FUN_8c09be08(t1);
            }
            t1 = (t1 + 0x1);
            if ((*(short *)((((((((short)t1 << 2) << 1) + (short)t1) << 2) + 0x8C2E7374) + 0x2))) != 0) {
                FUN_8c09be08(t1);
            }
            t1 = (t1 + 0x1);
            if ((int)(short)t1 >= (int)0x10) {
                break;
            }
        }
        (((struct o0_ushort *)0x8C0C95C0)->v) = 0x0;
        (((struct o2_ushort *)0x8C0C95C0)->v) = 0x0;
    }
    return 0x0;
}

int FUN_8c0ae5a8(int a4, int a5, float f4)
{
    int stk[9];
    register int t1;
    register int t18;
    register int t21;

    t1 = *(short *)(((*(int *)((a4 + 0x10))) + 0x0));
    if (t1 != 7) {
        t21 = 0x0;
        if (t1 != 8) {
        } else {
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
            GEO_vGetMinMaxPointOfIndexedAlignedBox(a4, 0x0, 0x0, (((int)stk + 0) + 0x4), (((int)stk + 4) + 0x4));
            GEO_vGetPointOfObject(a4, (((int)stk + 4) + 0x14), (*(short *)(((int)stk + 4))));
            GEO_vGetPointOfObject(a4, (((int)stk + 4) + 0x8), (*(short *)(((int)stk + 8))));
            FUN_8c05e5f4(a5, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x8));
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) * 0.5f);
            (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) * 0.5f);
            (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) * 0.5f);
            t21 = 0x1;
        }
    } else {
        t18 = GEO_xGetCenterPointOfIndexedSphere(a4, 0x0, 0x0);
        GEO_vGetPointOfObject(a4, a5, t18);
        t21 = 0x1;
    }
    return t21;
}

float _in_ldexps(int a4, float f4)
{
    int stk[1];
    register int t0;
    register float u1;
    int t2;
    register float u3;
    register float u7;
    register float u8;

    *(float *)((((int)stk + 0) + 0x0)) = f4;
    t0 = *(int *)((((int)stk + 0) + 0x0));
    u1 = (((struct o8_float *)0x8C0BD640)->v);
    t2 = *(int *)((((int)stk + 0) + 0x0));
    u3 = (((struct o38_float *)0x8C0BD640)->v);
    if ((t0 & 0x7F800000) == 0x7F800000) {
        if ((0x7FFFFF & t2) == 0) {
            if ((0x80000000 & t2) == 0) {
                return u1;
            }
            return u3;
        }
        return ((((struct o0_float *)0x8C0BD640)->v));
    }
    u7 = (((struct o4_float *)0x8C0BD640)->v);
    u8 = (((struct o34_float *)0x8C0BD640)->v);
    if (!((int)(t0 & 0x7F800000) <= 0)) {
        if (((int)(((int)(t0 & 0x7F800000) >> 23) + a4) > 0) && ((int)(((int)(t0 & 0x7F800000) >> 23) + a4) < (int)0xFF)) {
            *(unsigned int *)((((int)stk + 0) + 0x0)) = (((0x80000000 & t2) | ((((int)(t0 & 0x7F800000) >> 23) + a4) << 23)) | (0x7FFFFF & t2));
            return (*(float *)((((int)stk + 0) + 0x0)));
        }
        if ((int)a4 >= 0) {
            if ((0x80000000 & t2) == 0) {
                return u1;
            }
            return u3;
        }
    }
    if ((0x80000000 & t2) == 0) {
        return u7;
    }
    return u8;
}

int FUN_8c01342a(void)
{
    int t0;

    t0 = FUN_8c0cf070();
    if ((t0 != 6) && (t0 != 7)) {
        return t0;
    }
    t0 = *(signed char *)0x8C123B08;
    if (((unsigned char)t0 != 9) && ((unsigned char)t0 != 2)) {
        FUN_8c010fa0((unsigned char)t0);
        return syBtExit();
    }
    return fn_vChangeEngineMode(0x2);
}

int FUN_8c0629b0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((((struct o4_int *)0x8C2D496C)->v)) != 0) {
        t0 = (int)((int)((unsigned short)(unsigned char)(*(signed char *)0x8C2D49BC) * (unsigned short)(unsigned char)(*(signed char *)((((((struct o20_int *)0x8C2D496C)->v)) + 0xC)))) / (int)0x7F);
        t1 = t0;
        if (((((struct o8_int *)0x8C2D49B8)->v)) == 1) {
            t1 = (int)((float)t0 * ((((struct o14_float *)0x8C2D49B8)->v)));
        }
        t0 = FUN_8c06269e(t1);
        t1 = 0x64;
        if (((((struct o18_int *)0x8C2D496C)->v)) == 2) {
            t1 = (*(int *)0x8C0C7034);
        }
        t2 = (((struct o14_int *)0x8C2D496C)->v);
        t3 = (((struct o0_int *)0x8C2D496C)->v);
        if (t2 != 1) {
            t4 = t2;
            if (t2 != 2) {
            } else {
                sdPstmSetVol(t3, ((((struct o0_int *)0x8C2D49B8)->v)), (signed char)t0, t1);
                t4 = (sdPstmSetVol(((((struct o0_int *)0x8C2D496C)->v)), ((*(signed char *)0x8C2D49B8) + 0x1), (signed char)t0, t1));
            }
            t2 = t4;
        } else {
            t2 = (sdPstmSetVol(t3, ((((struct o0_int *)0x8C2D49B8)->v)), (signed char)t0, t1));
        }
        (((struct o4_uint *)0x8C2D496C)->v) = 0x0;
        t0 = t2;
    }
    return t0;
}

int FUN_8c072008(int a4, int a5, int a6)
{
    int stk[29];

    if (((unsigned char)a6 & 128) != 0) {
        FUN_8c071d06(a5, (((int)stk + 0) + 0x68));
    } else {
        POS_fn_vGetTranslationVector((*(int *)((a5 + 0x24))), (((int)stk + 0) + 0x68));
    }
    FUN_8c05e612(a4, a4, (((int)stk + 0) + 0x68));
    if ((unsigned char)(a6 & 0x7) != 7) {
        POS_fn_vInvertIsoMatrix(((int)stk + 0), (*(int *)((a5 + 0x24))));
        POS_fn_vMulMatrixVector(a4, ((int)stk + 0), a4);
    }
    return (FUN_8c071ed2(a4, (a6 & 0x7)));
}

int FUN_8c0b3bc0(int a4, int a5)
{
    int stk[8];
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = -1.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x8), (*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x8));
    POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x14));
    FUN_8c05e612((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14));
    u7 = *(float *)(((int)stk + 8));
    u8 = *(float *)(((int)stk + 12));
    u9 = *(float *)(((int)stk + 16));
    u10 = (u8 * u8);
    u10 = u10 + u7 * u7;
    u11 = u10;
    u11 = u11 + u9 * u9;
    u12 = iaFsrra(u11);
    *(float *)(((int)stk + 8)) = (u12 * u7);
    *(float *)(((int)stk + 12)) = (u12 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (u12 * (*(float *)(((int)stk + 16))));
    FUN_8c05e6ea((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x15;
    return 0x1;
}

int FUN_8c07d600(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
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

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t1, (t0 + 0x28), (*(int *)((t2 + 0x0))), ((((struct o2C_short *)(t2))->v)));
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t0))->v);
    u1 = (((struct o8C_float *)(t0))->v);
    u2 = (((struct o90_float *)(t0))->v);
    u3 = (((struct o98_float *)(t0))->v);
    u4 = (((struct o9C_float *)(t0))->v);
    t0 = *(int *)(((int)_builtin_get_gbr() + 48));
    t2 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    u5 = *(float *)0x8C07D6E8;
    t3 = 0x8C07D6E8;
    if ((unsigned int)t1 < (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
        t4 = t0;
        t0 = t1;
        for (;;) {
            u6 = (((struct o8_float *)(t0))->v);
            (((struct o8_float *)(t4))->v) = ((1.0f / u6) * u5);
            u7 = (u0 * u2);
            u8 = (((((struct o4_float *)(t0))->v)) * u7);
            u7 = u4;
            u7 = u7 + ((1.0f / u6)) * u8;
            *(float *)((((t4 + 0x8) - 0x4) + 0x0)) = u7;
            u7 = *(float *)((t0 + 0x0));
            t0 = (t0 + 0xC);
            u8 = (u0 * u1);
            u9 = (u7 * u8);
            u7 = u3;
            u7 = u7 + ((1.0f / u6)) * u9;
            *(float *)(((((t4 + 0x8) - 0x4) - 0x4) + 0x0)) = u7;
            t4 = (t4 + 0xC);
            if ((unsigned int)t0 >= (unsigned int)((((t2 << 1) + t2) << 2) + t1)) {
                break;
            }
        }
        t3 = 0x4;
    }
    return t3;
}

int FUN_8c083400(int a4)
{
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t4 != 0) {
        t5 = FUN_8c04a8b8(t4);
        if (t5 != 0) {
            t4 = (((struct o170_int *)(t5))->v);
            if (t4 == 0) {
                return 0x0;
            }
            t5 = (((struct oA4_int *)(t4))->v);
            t6 = t5;
            if (t5 != 0) {
                if ((*(int *)((t5 + 0x0))) != 2) {
                    t7 = t5;
                    for (;;) {
                        t7 = (*(int *)((t7 + 0x1C)));
                        if (t7 != 0) {
                            if ((*(int *)((t7 + 0x0))) == 2) {
                                break;
                            }
                            continue;
                        }
                        return t7;
                    }
                    t8 = t7;
                    if ((t7 != 0) && (t6 = *(int *)((t7 + 0x4)), t1 = *(int *)((t6 + 0x4)), t1 == 0)) {
                        (((struct oA4_uint *)(t4))->v) = 0x0;
                        t8 = 0x0;
                    }
                    t6 = t8;
                } else {
                    t1 = t5;
                    if ((t5 != 0) && (t2 = *(int *)((t5 + 0x4)), t3 = *(int *)((t2 + 0x4)), t3 == 0)) {
                        (((struct oA4_uint *)(t4))->v) = 0x0;
                        t1 = 0x0;
                    }
                    t6 = t1;
                }
            }
            return t6;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0139c6(void)
{
    int stk[36];

    FUN_8c0686b8(((int)stk + 0), 0x0, 0x90);
    *(unsigned int *)(((int)stk + 0)) = 0x90;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x1;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x1;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = 0x4;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned int *)(((int)stk + 88)) = 0x0;
    *(unsigned int *)(((int)stk + 92)) = 0x0;
    *(unsigned int *)(((int)stk + 96)) = 0x2;
    *(unsigned int *)(((int)stk + 100)) = 0x0;
    *(unsigned int *)(((int)stk + 108)) = 0x0;
    *(unsigned int *)(((int)stk + 120)) = 0x1;
    *(unsigned int *)(((int)stk + 124)) = 0x0;
    *(unsigned int *)(((int)stk + 128)) = 0x1;
    *(unsigned int *)(((int)stk + 80)) = 0xA;
    *(unsigned int *)(((int)stk + 84)) = 0xB;
    *(unsigned int *)(((int)stk + 132)) = 0x3;
    *(unsigned int *)(((int)stk + 104)) = 0x0;
    *(unsigned int *)(((int)stk + 112)) = 0x0;
    *(unsigned int *)(((int)stk + 140)) = 0x0;
    FUN_8c0d6980(0x8C1247F0, ((int)stk + 0));
    *(unsigned int *)(((int)stk + 4)) = 0x3;
    return (FUN_8c0d6980(0x8C124830, ((int)stk + 0)));
}

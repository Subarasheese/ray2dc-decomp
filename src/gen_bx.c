/* Straight-line functions with calls and guards (batch gen_bx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o15_uchar { char p[0x15]; unsigned char v; };

struct o170_int { char p[0x170]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o30_int { char p[0x30]; int v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o3C_int { char p[0x3C]; int v; };

struct o3C_uint { char p[0x3C]; unsigned int v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o4C_int { char p[0x4C]; int v; };

struct o68_int { char p[0x68]; int v; };

struct o74_int { char p[0x74]; int v; };

struct o7C_int { char p[0x7C]; int v; };

struct o7C_uint { char p[0x7C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_uchar { char p[0x80]; unsigned char v; };

struct o80_uint { char p[0x80]; unsigned int v; };

struct o84_uint { char p[0x84]; unsigned int v; };

struct o88_float { char p[0x88]; float v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o90_uchar { char p[0x90]; unsigned char v; };

struct o94_float { char p[0x94]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oDC_int { char p[0xDC]; int v; };

struct oDC_uint { char p[0xDC]; unsigned int v; };

struct oE0_int { char p[0xE0]; int v; };

struct oEC_int { char p[0xEC]; int v; };

int FUN_0c187a88(int, int, int);

int GLI_vRefreshAllCyclingTextures(float);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vGetTranslationVector(int, int);

int SND_fn_vSynchroSound(void);

int FUN_8c01b738(void);

int FUN_8c02831c(int, int);

int FUN_8c038e14(int);

int FUN_8c03ab4c(int);

int fn_ucIsAnAlwaysModel(int);

int fn_p_stAllocateAlways(int, int, int, int, int);

int FUN_8c044d22(int);

int FUN_8c044ea0(void);

int FUN_8c044f66(void);

int FUN_8c04523a(void);

int FUN_8c045f72(void);

int fn_ulDetermineUsefulDT(void);

int fn_vLoadEngineClock(void);

int FUN_8c0499dc(void);

int FUN_8c049f60(void);

int FUN_8c04a8b8(int);

int fn_vTreatDynamicHierarchy(int, int, int);

int fn_vTreatDynamicHierarchyOfPlatForms(int);

int fn_vUpdateDynamicHierarchy(void);

int FUN_8c04ccc0(int);

int FUN_8c05689e(int);

int FUN_8c05877c(void);

int GEO_fn_vMorphAddInMainLoop(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e774(int, int, int);

int FUN_8c05eea8(int);

int SECT_fn_vSendFogToViewport(int);

int FUN_8c05f724(void);

int SHW_fn_vDrawShadow(int, int, int);

int SND_fn_lPlaySnd(int, ...);

int HIE_fn_vInitMatrixStack(void);

int HIE_fn_vInvalidateAllGlobalMatrices(void);

int FUN_8c0686b8(int, int, int);

int FUN_8c071ce0(int);

int FUN_8c0721b8(int);

int FUN_8c075be0(int, int, int, int, int, int, int);

int FUN_8c075da0(int, int);

int FUN_8c075ef4(int);

int FUN_8c07abb8(int);

int FUN_8c07ada0(int);

int FUN_8c07c7c0(int, int, int);

int FUN_8c07c872(int, int, int);

int FUN_8c07d698(int, int, int, int, int, int, int, int, int, int, int, int);

int fn_p_stCreateMorphListElement(void);

int GEO_vSetZFar(float);

int GEO_vSetZFarTransparencyZone(float);

int GEO_bIsLookAt(int);

int GEO_vTurnLookAt(int, int);

int CAM_lHaveITakeSThgIntoTheMug(int, int, int, int);

float FUN_8c094ac0(int);

int FUN_8c09850a(void);

int FUN_8c099e9a(void);

int HIE_fn_vSendCharacterToViewport(int, int, int);

float FUN_8c09cf34(float);

int FUN_8c09da7a(int, int);

int FUN_8c0ab380(int);

int FUN_8c0ab440(int);

int FUN_8c0dcb80(void);

int FUN_8c0ef1e0(void);

int FUN_8c0f0750(int, int, int);

int FUN_8c0f0878(int, int, int);

int Qreset(void);

extern int _builtin_get_imask(void);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmiFLWCTRLFindFreeNBuf(void);

int kmiFLWCTRLLockNBuf(int);

int kmiWriteRegister(int, int);

int kmyGetDMAHANDLE(int);

int kmyMemCopy(int, int, int);

int kmyQueryFinishDMA(int);

int kmyRequestDMA(int);

int kmySetDMACallback(int, int);

int kmySetDMAValue(int, int);

int kmySetTADMA(int, int, int, int, int, int);

int kmySetTextureDMA(int, int, int, int);

int kmytex_FBAllocEntry(void);

int pdVibMxStart(int, int);

int pdVibMxStop(int);

int sprintf(int, int, int, int, int, int, float);

int GAM_fn_vEngine(void);

int kmiFLWCTRLStartDMAEntry(int a4);

int FUN_8c0a0000(int a4, int a5, int a6, int a7, float f4);

void SCT_fn_vSendSectorToViewportDynamic(int a4, int a5, int a6, int a7);

int fn_p_stCode4ValideNomDuSlot(int a4, int a5, int a6, int a7);

int fn_vPutMorphElementInChannel(int a4, int a5, int a6);

int fn_p_stReportOnZDMSurfaceCondition(int a4, int a5, int a6);

int FUN_8c038bec(int a4, int a5);

int FUN_8c099300(int a4, int a5);

int FUN_8c07f76c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9);

int MEC_fn_vUpdateSpeed(int a4);

int CAM_fn_p_stSetForce(int a4, int a5, int a6, int a7);

int FUN_8c076800(int a4, int a5);

int FUN_8c0b0d60(int a4, int a5, int a6, int a7, int a8, int a9);

int kmyInitAllocator(int a4, int a5, int a6, int a7, int a8);

int POS_fn_vMulMatrixVector(int a4, int a5, int a6);

int fn_p_stMiscFunction(int a4, int a5, int a6, int a7);

int FUN_8c0952be(int a4, int a5, int a6, int a7);

int FUN_8c0ded58(void);

int kmyCopyToTexture(int a4, int a5, int a6, int a7);

int GAM_fn_vEngine(void)
{
    int stk[2];
    register int t7;
    register int t24;
    register int t41;
    register float u44;
    register int t54;
    register int t76;
    register float u79;
    int t1;
    register int t90;
    int t27;
    int t62;

    if (((unsigned short)((((struct o0_short *)0x8C0C59CC)->v)) == 2) && (t1 = (((struct o14_int *)0x8C0C59CC)->v), t1 != 0)) {
        fn_vLoadEngineClock();
        FUN_8c049f60();
    }
    SND_fn_vSynchroSound();
    FUN_8c05f724();
    t7 = FUN_8c045f72();
    if ((unsigned char)t7 != 0) {
        FUN_8c03ab4c(((((struct o0_int *)0x8C123BBC)->v)));
        t90 = (GEO_fn_vMorphAddInMainLoop());
    } else {
        HIE_fn_vInvalidateAllGlobalMatrices();
        if (((((struct o4_int *)0x8C123CF0)->v)) != 0) {
            (((struct o0_uint *)0x8C123CF0)->v) = ((((struct o4_int *)0x8C123CF0)->v));
            (((struct o4_uint *)0x8C123CF0)->v) = 0x0;
        }
        fn_vUpdateDynamicHierarchy();
        if ((unsigned short)((((struct o0_short *)0x8C0C59CC)->v)) != 2) {
            FUN_8c044ea0();
        } else {
            FUN_8c044f66();
        }
        HIE_fn_vInitMatrixStack();
        if ((unsigned short)((((struct o0_short *)0x8C0C59CC)->v)) == 2) {
            t24 = FUN_8c0499dc();
            t90 = (unsigned char)t24;
            if ((unsigned char)t24 == 0) {
            } else {
                FUN_8c05877c();
                if (((*(int *)0x8C0C6B38) != 0) && (t27 = *(int *)0x8C2D20D0, t27 != -1)) {
                    *(unsigned int *)0x8C0C6B38 = 0x0;
                    *(unsigned char *)(((int)stk + 0)) = 0x1;
                    *(unsigned char *)(((int)stk + 1)) = 0x1;
                    *(unsigned char *)(((int)stk + 2)) = (*(signed char *)0x8C0C6B34);
                    *(unsigned char *)(((int)stk + 3)) = (*(signed char *)0x8C0C6B30);
                    *(unsigned char *)(((int)stk + 4)) = 0x0;
                    if ((*(signed char *)(((int)stk + 2))) == 0) {
                        pdVibMxStop((*(int *)0x8C2D20D0));
                    } else {
                        pdVibMxStart((*(int *)0x8C2D20D0), ((int)stk + 0));
                    }
                }
                FUN_8c01b738();
                t41 = (((struct o0_int *)0x8C123BBC)->v);
                u44 = (float)t41;
                if ((int)t41 < 0) {
                    u44 = ((float)t41 + 4.2949673e+09f);
                }
                GLI_vRefreshAllCyclingTextures((u44 / (((((struct o8_float *)0x8C123BBC)->v)) * 1000.0f)));
                FUN_8c03ab4c(((((struct o0_int *)0x8C123BBC)->v)));
                t90 = (GEO_fn_vMorphAddInMainLoop());
            }
        } else {
            t54 = (((struct o0_int *)0x8C123CF0)->v);
            fn_vTreatDynamicHierarchyOfPlatForms((*(int *)0x8C2D03B0));
            fn_vTreatDynamicHierarchy((*(int *)0x8C2D03B0), t54, ((*(int *)((t54 + 0x24))) + 0x58));
            FUN_8c05877c();
            if (((*(int *)0x8C0C6B38) != 0) && (t62 = *(int *)0x8C2D20D0, t62 != -1)) {
                *(unsigned int *)0x8C0C6B38 = 0x0;
                *(unsigned char *)(((int)stk + 0)) = 0x1;
                *(unsigned char *)(((int)stk + 1)) = 0x1;
                *(unsigned char *)(((int)stk + 2)) = (*(signed char *)0x8C0C6B34);
                *(unsigned char *)(((int)stk + 3)) = (*(signed char *)0x8C0C6B30);
                *(unsigned char *)(((int)stk + 4)) = 0x0;
                if ((*(signed char *)(((int)stk + 2))) == 0) {
                    pdVibMxStop((*(int *)0x8C2D20D0));
                } else {
                    pdVibMxStart((*(int *)0x8C2D20D0), ((int)stk + 0));
                }
            }
            FUN_8c01b738();
            t76 = (((struct o0_int *)0x8C123BBC)->v);
            u79 = (float)t76;
            if ((int)t76 < 0) {
                u79 = ((float)t76 + 4.2949673e+09f);
            }
            GLI_vRefreshAllCyclingTextures((u79 / (((((struct o8_float *)0x8C123BBC)->v)) * 1000.0f)));
            FUN_8c03ab4c(((((struct o0_int *)0x8C123BBC)->v)));
            t90 = (GEO_fn_vMorphAddInMainLoop());
        }
    }
    return t90;
}

int FUN_8c0a0000(int a4, int a5, int a6, int a7, float f4)
{
    int stk[80];
    register int t40;
    register int t0;
    register int t1;
    register int t7;
    register int t39;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    float s1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t40 = 0x1;
    if (a7 == 0) {
    } else {
        t0 = ((int (*)(int, int, int, int))(POS_fn_vSetIdentityMatrix))((0xD8 + ((int)stk + 0)), a5, a6, a7);
        t1 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))((((int)stk + 0) + 0x70));
        POS_fn_vSetTranslationVector((0xD8 + ((int)stk + 0)), a5);
        POS_fn_vSetTranslationVector((((int)stk + 0) + 0x70), (*(int *)(((int)stk + 0))));
        t7 = CAM_lHaveITakeSThgIntoTheMug((((int)stk + 0) + 0x8), (*(int *)(((*(int *)(((int)stk + 4))) + 0x1C))), (0xD8 + ((int)stk + 0)), (((int)stk + 0) + 0x70));
        t39 = 0;
        if ((signed char)t7 == 0) {
            *(float *)((a7 + 0x0)) = 0.0f;
            (((struct o4_float *)(a7))->v) = 0.0f;
            (((struct o8_float *)(a7))->v) = 0.0f;
            t40 = 0x0;
            t39 = (1);
        } else {
            FUN_8c05e612(a7, (*(int *)(((int)stk + 0))), a5);
            *(float *)((a7 + 0x0)) = ((*(float *)(((int)stk + 8))) * (*(float *)((a7 + 0x0))));
            (((struct o4_float *)(a7))->v) = ((*(float *)(((int)stk + 8))) * ((((struct o4_float *)(a7))->v)));
            (((struct o8_float *)(a7))->v) = ((*(float *)(((int)stk + 8))) * ((((struct o8_float *)(a7))->v)));
            u16 = (((struct o4_float *)(a7))->v);
            u17 = *(float *)((a7 + 0x0));
            u18 = (((struct o8_float *)(a7))->v);
            u19 = (u16 * u16);
            u19 = u19 + u17 * u17;
            u20 = u19;
            u20 = u20 + u18 * u18;
            s1 = _builtin_sqrtf(u20);
            if (0.0f > (s1 + -0.0199999996f)) {
                FUN_8c05e6ea(a7, a5);
            } else {
                u22 = *(float *)((a7 + 0x0));
                u23 = (((struct o4_float *)(a7))->v);
                u24 = (((struct o8_float *)(a7))->v);
                u25 = (u23 * u23);
                u25 = u25 + u22 * u22;
                u26 = u25;
                u26 = u26 + u24 * u24;
                u27 = iaFsrra(u26);
                *(float *)((a7 + 0x0)) = (u27 * u22);
                (((struct o4_float *)(a7))->v) = (u27 * ((((struct o4_float *)(a7))->v)));
                (((struct o8_float *)(a7))->v) = (u27 * ((((struct o8_float *)(a7))->v)));
                *(float *)((a7 + 0x0)) = ((s1 + -0.0199999996f) * (*(float *)((a7 + 0x0))));
                (((struct o4_float *)(a7))->v) = ((s1 + -0.0199999996f) * ((((struct o4_float *)(a7))->v)));
                (((struct o8_float *)(a7))->v) = ((s1 + -0.0199999996f) * ((((struct o8_float *)(a7))->v)));
                FUN_8c05e5f4(a7, a7, a5);
            }
            t40 = 0x1;
            t39 = ((0.0f > (s1 + -0.0199999996f)));
        }
    }
    return t40;
}

int fn_p_stCode4ValideNomDuSlot(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t2;
    register int t4;
    register int t5;
    register int t8;
    register int t9;
    register int t17;
    register int t18;
    register int t19;

    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x4), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    t4 = *(int *)(((int)stk + 16));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 12) + 0x4), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    t17 = FUN_8c071ce0((((int)stk + 12) + 0x4));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 12) + 0x4), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    t9 = *(int *)(((int)stk + 16));
    if ((int)t4 <= 0) {
    } else {
        if (t17 == 0) {
            *(unsigned char *)(((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1)) + 0xC)) = 0x0;
        } else {
            if ((*(int *)(((int)stk + 12))) != 0x1BA) {
            } else {
                for (;;) {
                    t18 = *(signed char *)((t17 + 0x0));
                    t17 = (t17 + 0x1);
                    if (t18 != 47) {
                        break;
                    }
                    for (;;) {
                        t19 = *(signed char *)((t17 + 0x0));
                        t17 = (t17 + 0x1);
                        if (t19 == 58) {
                            break;
                        }
                    }
                }
                *(unsigned char *)((t17 + 0x2)) = 0x0;
                *(unsigned int *)(((int)stk + 12)) = (0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1));
                FUN_0c187a88(((*(int *)(((int)stk + 12))) + 0xD), ((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1)) + 0x4), 0x8);
                (((struct o15_uchar *)((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1))))->v) = 0x0;
                if ((int)t9 < (int)0x64) {
                    *(float *)(((int)stk + 8)) = ((float)t9 / 10.0f);
                    *(int *)((int)stk + 4) = (t17 - 1);
                    *(int *)((int)stk + 0) = 0x8C0BBB64;
                    sprintf(((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1)) + 0x4), 0x0, 0x0, 0x0, 0x8C0BBB64, (t17 - 1), ((float)t9 / 10.0f));
                } else {
                    *(float *)(((int)stk + 8)) = ((float)t9 / 10.0f);
                    *(int *)((int)stk + 4) = (t17 - 1);
                    *(int *)((int)stk + 0) = 0x8C0BBB70;
                    sprintf(((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1)) + 0x4), 0x0, 0x0, 0x0, 0x8C0BBB70, (t17 - 1), ((float)t9 / 10.0f));
                }
                *(unsigned char *)(((0x8C2D05D8 + (((((t4 - 1) << 1) + (t4 - 1)) << 2) << 1)) + 0xC)) = 0x0;
                FUN_8c04ccc0(t4);
            }
        }
    }
    return t8;
}


int FUN_8c099300(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    FUN_8c09850a();
    t2 = 0x0;
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) != 0) {
        if ((*(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0))) == 3) {
            *(unsigned int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x0)) = 0x0;
            t3 = 0x0;
        } else {
            t4 = *(int *)(((((a4 << 2) << 2) + 0x8C2E6CD8) + 0x8));
            t5 = *(int *)((t4 + 0x4));
            if ((t5 == 0) || (t5 == 4)) {
                (((struct o24_uint *)0x8C0C9454)->v) = (((((struct o24_int *)0x8C0C9454)->v)) + 0x1);
            }
            if ((*(int *)((t4 + 0x10))) != (*(int *)((a5 + 0x0)))) {
                if (((((struct oDC_int *)(t4))->v)) == 0) {
                    if ((int)((((struct o0_int *)0x8C0C9454)->v)) > 0) {
                        t5 = 0x0;
                        t6 = 0x0;
                        for (;;) {
                            t6 = (t6 + 0x1);
                            *(unsigned int *)((((t4 + 0x14) + t5) + 0x0)) = (*(int *)((t4 + 0x10)));
                            t5 = (t5 + 0x4);
                            if ((int)t6 >= (int)((((struct o0_int *)0x8C0C9454)->v))) {
                                break;
                            }
                        }
                    }
                }
                *(unsigned int *)((t4 + 0x10)) = (*(int *)((a5 + 0x0)));
                (((struct oDC_uint *)(t4))->v) = ((((struct o0_int *)0x8C0C9454)->v));
            }
            if (((((struct o10_int *)0x8C0C9454)->v)) != 0) {
                t5 = (unsigned char)(*(signed char *)((a5 + 0x4)));
            } else {
                t5 = ((int)((int)(short)((short)(unsigned char)(*(signed char *)((a5 + 0x4))) * (short)(unsigned char)(*(signed char *)((((((struct oE0_int *)(t4))->v)) + 0xC)))) / (int)0x7F));
            }
            t6 = *(signed char *)((t4 + 0x8));
            *(unsigned char *)((t4 + 0x8)) = t5;
            *(unsigned char *)((t4 + 0x9)) = (*(signed char *)((a5 + 0x5)));
            if (((*(int *)((t4 + 0xC))) != 1) && (t0 = *(int *)((0x8C2E6CD8 + ((a4 << 2) << 2))), t0 != 2)) {
                t0 = FUN_8c0ab440(t5);
                *(unsigned int *)0x8C2E7098 = (FUN_8c0f0878((*(int *)((t4 + 0x0))), t0, 0x0));
                t0 = FUN_8c0ab380((*(signed char *)((a5 + 0x5))));
                *(unsigned int *)0x8C2E7098 = (FUN_8c0f0750((*(int *)((t4 + 0x0))), t0, 0x0));
                FUN_8c09850a();
                if (((((((unsigned char)t6 == (short)t5)) ? 1 : 0) ^ 0x1) != 0) && (t1 = (((struct o14_int *)0x8C0C9454)->v), t1 != 0)) {
                    FUN_8c099e9a();
                }
                FUN_8c09850a();
            }
            t3 = 0x1;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c07f76c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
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

    u0 = (((struct o98_float *)(a4))->v);
    u1 = (((struct o9C_float *)(a4))->v);
    t0 = *(int *)((a4 + 0x8));
    if ((t0 != 102) && (t0 != 103)) {
        if (t0 == 100) {
            u2 = (((struct o8C_float *)(a4))->v);
            u3 = (((struct o90_float *)(a4))->v);
            t1 = 0x90;
            t2 = a5;
            t3 = a5;
            t4 = a6;
            t5 = a7;
            for (;;) {
                if ((unsigned int)t5 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
                    break;
                }
                t2 = 0x80;
                t6 = t4;
                t6 = (*(int *)((t6 + 0x8)));
                t2 = (t2 + a4);
                if ((int)t6 >= (int)((*(int *)((t2 + 0x0))))) {
                    t1 = 0x4;
                    u4 = u3;
                    u5 = u1;
                    t3 = t5;
                    t3 = (t3 + 0x8);
                    *(float *)((t3 + 0x0)) = 1.0f;
                    u6 = (*(float *)((t4 + t1)));
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    u4 = u2;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                    u6 = (*(float *)((t4 + 0x0)));
                    u5 = u0;
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                }
                t5 = (t5 + 0xC);
                t4 = (t4 + 0xC);
            }
            return t1;
        }
        if (t0 == 101) {
            u2 = (((struct o8C_float *)(a4))->v);
            u3 = (((struct o90_float *)(a4))->v);
            t1 = 0x90;
            t2 = a5;
            t3 = a5;
            t4 = a6;
            t5 = a7;
            for (;;) {
                if ((unsigned int)t5 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
                    break;
                }
                t2 = 0x80;
                t6 = t4;
                t6 = (*(int *)((t6 + 0x8)));
                t2 = (t2 + a4);
                if ((int)t6 >= (int)((*(int *)((t2 + 0x0))))) {
                    t1 = 0x4;
                    u4 = u3;
                    u5 = u1;
                    t3 = t5;
                    t3 = (t3 + 0x8);
                    *(float *)((t3 + 0x0)) = 1.0f;
                    u6 = (*(float *)((t4 + t1)));
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    u4 = u2;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                    u6 = (*(float *)((t4 + 0x0)));
                    u5 = u0;
                    u7 = u5;
                    u7 = u7 + u4 * u6;
                    u5 = u7;
                    *(float *)(((t3 - 0x4) + 0x0)) = u5;
                    t3 = (t3 - 0x4);
                }
                t5 = (t5 + 0xC);
                t4 = (t4 + 0xC);
            }
            return t1;
        }
        return t0;
    }
    u2 = (((struct o88_float *)(a4))->v);
    u3 = (((struct o8C_float *)(a4))->v);
    u4 = (((struct o90_float *)(a4))->v);
    t0 = 0x8C07F7C8;
    t1 = a5;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    u5 = u4;
    u6 = f9;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)((((a5 << 1) + a5) << 2) + a7)) {
            break;
        }
        t1 = 0x80;
        t5 = t3;
        t5 = (*(int *)((t5 + 0x8)));
        t2 = t4;
        t1 = (t1 + a4);
        t2 = (t2 + 0x8);
        if ((int)t5 < (int)((*(int *)((t1 + 0x0))))) {
            t0 = 0x4;
            u7 = 0.0f;
            *(float *)((t2 + 0x0)) = -8000.0f;
            u5 = (*(float *)((t3 + t0)));
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t0 = 0x8C07F864;
                u5 = (*(float *)((t0 + 0x0)));
            }
            *(float *)(((t2 - 0x4) + 0x0)) = u5;
            t2 = (t2 - 0x4);
            u5 = (*(float *)((t3 + 0x0)));
            u7 = 0.0f;
            t2 = (t2 - 4);
            if (u5 > u7) {
                u5 = -8000.0f;
            } else {
                t0 = 0x8C07F864;
                u5 = (*(float *)((t0 + 0x0)));
            }
            *(float *)((t2 + 0x0)) = u5;
        } else {
            t0 = 0x8;
            u6 = 1.0f;
            u5 = (*(float *)((t3 + t0)));
            t0 = 0x4;
            u7 = u1;
            u6 = (u6 / u5);
            u5 = u6;
            u5 = (u5 * 0.25f);
            u8 = u6;
            *(float *)((t2 + 0x0)) = u5;
            u5 = (*(float *)((t3 + t0)));
            u9 = (u2 * u4);
            u5 = (u5 * u9);
            u9 = u7;
            u9 = u9 + u8 * u5;
            u7 = u9;
            *(float *)(((t2 - 0x4) + 0x0)) = u7;
            t2 = (t2 - 0x4);
            u5 = (*(float *)((t3 + 0x0)));
            u7 = u0;
            u9 = (u2 * u3);
            u5 = (u5 * u9);
            u9 = u7;
            u9 = u9 + u8 * u5;
            u7 = u9;
            *(float *)(((t2 - 0x4) + 0x0)) = u7;
            t2 = (t2 - 0x4);
        }
        t4 = (t4 + 0xC);
        t3 = (t3 + 0xC);
    }
    return t0;
}

int FUN_8c076800(int a4, int a5)
{
    int stk[3];
    register int t3;
    register int t57;
    register int t26;
    register int t56;
    register int t33;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    float s1;

    FUN_8c0686b8(a5, 0x0, 0xD0);
    t3 = FUN_8c04a8b8((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
    *(unsigned int *)((a5 + 0x4)) = t3;
    *(unsigned int *)((a5 + 0x0)) = ((((struct o170_int *)(t3))->v));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x10)));
    *(unsigned int *)((a5 + 0xC)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0xC)));
    *(unsigned int *)((a5 + 0x10)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x4)));
    *(unsigned int *)((a5 + 0x14)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x0)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))) + 0x8)));
    *(unsigned int *)((a5 + 0x1C)) = a4;
    POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (a5 + 0x20));
    t57 = 0x68;
    if (((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)) != 0) {
        (((struct o80_uchar *)(a5))->v) = (FUN_8c075da0(a5, (0x84 + a5)));
        t26 = FUN_8c075ef4(((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)));
        t56 = 0;
        if (t26 == 0) {
            (((struct o90_uchar *)(a5))->v) = (*(signed char *)((a5 + 0x80)));
            t57 = (FUN_8c05e6ea((0x94 + a5), (0x84 + a5)));
            t56 = (1);
        } else {
            t33 = FUN_8c04a8b8((*(int *)(((*(int *)((((((struct o68_int *)((*(int *)((a5 + 0xC)))))->v)) + 0x4))) + 0x8))));
            POS_fn_vGetTranslationVector((0x318 + t33), ((int)stk + 0));
            POS_fn_vGetTranslationVector((t33 + 0x78), (0x94 + a5));
            FUN_8c05e612((0x94 + a5), ((int)stk + 0), (0x94 + a5));
            u37 = (((struct o94_float *)(a5))->v);
            u38 = (((struct o98_float *)(a5))->v);
            u39 = (((struct o9C_float *)(a5))->v);
            u40 = *(float *)0x8C2CFF50;
            u41 = (u38 * u38);
            u41 = u41 + u37 * u37;
            u42 = u41;
            u42 = u42 + u39 * u39;
            s1 = _builtin_sqrtf(u42);
            if (s1 > u40) {
                (((struct o90_uchar *)(a5))->v) = 0x1;
            } else {
                (((struct o90_uchar *)(a5))->v) = 0x0;
            }
            t57 = 0x90;
            s1;
            t56 = ((s1 > u40));
        }
    }
    return t57;
}

int FUN_8c0b0d60(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u13;
    register int t14;
    register int t15;
    register float u16;
    register float u17;
    register float u21;
    register float u19;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register int t35;
    register float u38;
    register float u42;
    register float u44;
    register float u46;
    float s1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a7;
    FUN_8c05e612((((int)stk + 0) + 0x8), a6, a5);
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = *(float *)(((int)stk + 16));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), a5);
    u8 = *(float *)(((int)stk + 8));
    u9 = *(float *)(((int)stk + 12));
    u10 = *(float *)(((int)stk + 16));
    u11 = (u9 * u9);
    u11 = u11 + u8 * u8;
    u13 = u11;
    u13 = u13 + u10 * u10;
    t14 = FUN_8c09da7a(0x5, (*(int *)(((int)stk + 4))));
    t15 = *(int *)0x8C123B74;
    s1 = _builtin_sqrtf(u6);
    u16 = (s1 / (float)a8);
    u17 = (float)a9;
    if ((int)(t15 - t14) < (int)a9) {
        u16 = (((s1 / (float)a8) / (float)a9) * (float)(t15 - t14));
        u17 = ((s1 / (float)a8) / (float)a9);
    }
    u21 = u16;
    if ((int)(t15 - t14) > (int)(a8 - a9)) {
        u19 = ((u16 / (float)a9) * (float)(t15 - t14));
        u19 = -u19;
        u21 = (((((float)a8 * u16) / (float)a9)) + u19);
    }
    FUN_8c05e612((((int)stk + 0) + 0x8), a6, a5);
    u27 = *(float *)(((int)stk + 8));
    u28 = *(float *)(((int)stk + 12));
    u29 = *(float *)(((int)stk + 16));
    u30 = (u28 * u28);
    u30 = u30 + u27 * u27;
    u31 = u30;
    u31 = u31 + u29 * u29;
    u32 = iaFsrra(u31);
    *(float *)(((int)stk + 8)) = (u32 * u27);
    *(float *)(((int)stk + 12)) = (u32 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (u32 * (*(float *)(((int)stk + 16))));
    t35 = fn_ulDetermineUsefulDT();
    u38 = (float)t35;
    if ((int)t35 < 0) {
        u38 = ((float)t35 + 4.2949673e+09f);
    }
    u42 = (u21 * u38);
    *(float *)(((int)stk + 8)) = (u42 * (*(float *)(((int)stk + 8))));
    u44 = (u21 * u38);
    *(float *)(((int)stk + 12)) = (u44 * (*(float *)(((int)stk + 12))));
    u46 = (u21 * u38);
    *(float *)(((int)stk + 16)) = (u46 * (*(float *)(((int)stk + 16))));
    return (FUN_8c05e5f4(a6, (((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0952be(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int R1;
    register int R2;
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
    v0_10 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_10;
    *(unsigned int *)(((int)stk + 12)) = (((((v0_10 << 2) << 2) + v0_10) << 2) << 1);
    (((struct o84_uint *)(((((((v0_10 << 2) << 2) + v0_10) << 2) << 1) + 0x8C2E269C)))->v) = 0x1;
    v0_3 = (0x1);
    v0_8 = (0x0);
    v0_9 = (0xFFFFFFFF);
    v0_4 = (0x0);
    v0_7 = (0x8C2E269C);
    v0_5 = (0xFFFFFFFF);
    v0_6 = (0x0);
    if (((*(int *)((((((((v0_10 << 2) << 2) + v0_10) << 2) << 1) + 0x8C2E269C) + 0x0))) == 0)) goto L_8C0953DA;
    v0_7 = (((*(int *)(((int)stk + 12))) + v0_7));
    L_8C0952FE:;
    *(unsigned int *)((v0_7 + 0x20)) = v0_5;
    if (((*(int *)(((*(int *)((v0_7 + 0x14))) + 0x14))) == 0)) goto L_8C09530E;
    v0_10 = ((*(int *)(((*(int *)((v0_7 + 0x14))) + 0x1C))));
    L_8C095314:;
    if (((unsigned int)v0_10 <= (unsigned int)(unsigned short)(*(int *)((v0_7 + 0x1C))))) goto L_8C095360;
    v0_8 = *(int *)((v0_7 + 0x18));
    *(unsigned int *)((v0_7 + 0x1C)) = ((*(int *)((v0_7 + 0x1C))) + 0x1);
    v0_8 = ((v0_8 + 0x10));
    L_8C0953A2:;
    if ((v0_6 != 0)) goto L_8C0953E4;
    *(volatile int *)(((int)stk + 8));
    *(int *)((int)stk + 4) = (v0_7 + 0x4);
    v0_9 = (*(int *)((v0_8 + 0xC)));
    *(int *)((int)stk + 0) = v0_9;
    *(volatile int *)((v0_7 + 0x78));
    v0_10 = SND_fn_lPlaySnd(v0_9, (v0_7 + 0x4));
    v0_9 = (v0_10);
    if ((v0_10 == -1)) goto L_8C0953D0;
    *(unsigned int *)((v0_7 + 0x0)) = v0_3;
    *(unsigned int *)((v0_7 + 0x18)) = v0_8;
    *(unsigned int *)((v0_7 + 0x20)) = v0_9;
    *(unsigned int *)((v0_7 + 0xC)) = v0_4;
    L_8C0953D0:;
    if ((v0_6 != 0)) goto L_8C0953E4;
    if ((v0_9 == -1)) goto L_8C0952FE;
    L_8C0953DA:;
    if ((v0_6 != 0)) goto L_8C0953E4;
    if ((v0_9 != -1)) goto L_8C0953EE;
    L_8C0953E4:;
    *(unsigned int *)(((*(int *)((((*(int *)(((int)stk + 12))) + 0x8C2E269C) + 0x10))) + 0x0)) = v0_4;
    L_8C0953EE:;
    (((struct o84_uint *)(((*(int *)(((int)stk + 12))) + 0x8C2E269C)))->v) = v0_4;
    return 0x84;
    L_8C095360:;
    if (((*(int *)(((*(int *)((v0_7 + 0x14))) + 0x14))) == 0)) goto L_8C095386;
    v0_9 = *(int *)((v0_7 + 0x24));
    *(unsigned int *)((v0_7 + 0x24)) = (v0_9 - 1);
    if ((v0_9 == 0)) goto L_8C095386;
    v0_9 = *(int *)((v0_7 + 0x14));
    v0_8 = *(int *)((v0_9 + 0x18));
    v0_9 = *(int *)((v0_9 + 0x28));
    *(unsigned int *)((v0_7 + 0x1C)) = (short)v0_8;
    v0_8 = ((((v0_8 << 2) << 2) + v0_9));
    goto L_8C0953A2;
    L_8C095386:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_4;
    v0_9 = (0x7C);
    v0_6 = (v0_3);
    if ((((((struct o7C_int *)(v0_7))->v)) == 0)) goto L_8C0953A2;
    v0_9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_7 + v0_9)))))((*(int *)((v0_7 + (v0_9 + 0x4)))), v0_0, v0_1, v0_2, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
    (((struct o7C_uint *)(v0_7))->v) = v0_4;
    (((struct o80_uint *)(v0_7))->v) = v0_4;
    goto L_8C0953A2;
    L_8C09530E:;
    v0_10 = (((*(int *)(((*(int *)((v0_7 + 0x14))) + 0x24))) - 1));
    goto L_8C095314;
}

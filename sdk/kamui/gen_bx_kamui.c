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


int kmiFLWCTRLStartDMAEntry(int a4)
{
    int stk[7];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_2 = a4;
    v0_3 = kmiFLWCTRLFindFreeNBuf();
    v0_0 = (v0_2);
    v0_1 = (v0_3);
    if ((v0_3 != -1)) goto L_8C0D52A0;
    L_8C0D53D6:;
    return 0x0;
    L_8C0D52A0:;
    kmiFLWCTRLLockNBuf(v0_1);
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((v0_1 << 2) + 0x8C2EE6CC)));
    *(unsigned int *)((v0_0 + 0x20)) = v0_1;
    *(unsigned int *)((v0_0 + 0x14)) = 0x3;
    v0_1 = (0x1);
    v0_2 = (0x4);
    L_8C0D52B8:;
    if (((((int)v0_1 << (int)v0_2) & (*(int *)((((((*(int *)0x8C2EE714) - 1) << 2) + (0x184 + v0_0)) + 0x0)))) == 0)) goto L_8C0D52D4;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    L_8C0D52DA:;
    v0_2 = (0x0);
    v0_3 = (0x0);
    if (((unsigned int)0x0 < (unsigned int)(*(int *)0x8C2EE714))) goto L_8C0D52EC;
    goto L_8C0D53D6;
    L_8C0D52EC:;
    v0_4 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0x8C2ED83C = v0_4;
    *(unsigned int *)(((int)stk + 24)) = v0_1;
    *(unsigned int *)(((int)stk + 12)) = (v0_2 << 2);
    *(unsigned int *)(((int)stk + 8)) = (((v0_2 << 2) + v0_2) << 2);
    v0_4 = (v0_3);
    L_8C0D530A:;
    if (((((int)v0_1 << (int)v0_4) & (*(int *)((((0x184 + v0_0) + (*(int *)(((int)stk + 12)))) + 0x0)))) == 0)) goto L_8C0D53C4;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C0D5366;
    if ((v0_2 != 0)) goto L_8C0D5360;
    v0_6 = (v0_1);
    L_8C0D5362:;
    *(unsigned int *)(((int)stk + 24)) = v0_3;
    L_8C0D5368:;
    v0_5 = kmyGetDMAHANDLE(0x0);
    *(int *)((int)stk + 4) = ((int)v0_1 << (int)v0_4);
    v0_6 = v0_6;
    *(int *)((int)stk + 0) = v0_6;
    v0_7 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 20)) = (v0_4 << 2);
    kmySetTADMA(v0_5, (*(int *)((v0_0 + 0x3C))), (*(int *)((((v0_0 + 0x44) + (*(int *)(((int)stk + 8)))) + (*(int *)(((int)stk + 20)))))), (*(int *)(((v0_4 << 2) + ((0xE4 + v0_0) + v0_7)))), v0_6, ((int)v0_1 << (int)v0_4));
    v0_5 = (v0_5);
    if ((v0_2 != ((*(int *)0x8C2EE714) - 1))) goto L_8C0D53BE;
    if ((v0_4 != (*(int *)(((int)stk + 16))))) goto L_8C0D53BE;
    kmySetDMACallback(v0_5, 0x8C0D476E);
    kmySetDMAValue(v0_5, v0_2);
    L_8C0D53BE:;
    kmyRequestDMA(v0_5);
    L_8C0D53C4:;
    v0_5 = (unsigned int)(v0_4 + 0x1) < (unsigned int)0x5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0D530A;
    v0_4 = (unsigned int)(v0_2 + 0x1) < (unsigned int)(*(int *)0x8C2EE714);
    v0_2 = ((v0_2 + 0x1));
    if (v0_4) goto L_8C0D52EC;
    goto L_8C0D53D6;
    L_8C0D5360:;
    v0_6 = (0x2);
    goto L_8C0D5362;
    L_8C0D5366:;
    v0_6 = (v0_3);
    goto L_8C0D5368;
    L_8C0D52D4:;
    v0_3 = (int)(v0_2 - 1) >= 0;
    v0_2 = ((v0_2 - 1));
    if (v0_3) goto L_8C0D52B8;
    goto L_8C0D52DA;
}


int kmyInitAllocator(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t2;
    register int t4;
    register int t13;
    register int t37;
    register int t42;
    register int t63;
    register int t33;

    (((struct o8_uint *)0x8C0F43DC)->v) = a5;
    (((struct o20_uint *)0x8C0F43DC)->v) = a6;
    (((struct oC_uint *)0x8C0F43DC)->v) = a7;
    (((struct o8_uint *)0x8C0F441C)->v) = a8;
    t0 = (((struct oC_int *)0x8C0F441C)->v);
    t2 = (0xFFFFFFE0 & (t0 + 0x20));
    if ((0x1F & t0) == 0) {
        t2 = t0;
    }
    (((struct oC_uint *)0x8C0F441C)->v) = t2;
    (((struct o4_uint *)0x8C0F43DC)->v) = a4;
    t4 = (((struct oC_int *)0x8C0F441C)->v);
    if (((((struct o0_int *)0x8C0F43DC)->v)) == 1) {
        if (a4 == 0x1000000) {
            (((struct o10_uint *)0x8C0F441C)->v) = ((-t4) + 0x1000000);
            (((struct o10_uint *)0x8C0F43DC)->v) = 0x0;
            (((struct o14_uint *)0x8C0F43DC)->v) = ((((struct o10_int *)0x8C0F441C)->v));
            (((struct o18_uint *)0x8C0F43DC)->v) = 0x1000000;
        } else {
            (((struct o10_uint *)0x8C0F441C)->v) = ((-t4) + 0x800000);
            (((struct o10_uint *)0x8C0F43DC)->v) = 0x0;
            (((struct o14_uint *)0x8C0F43DC)->v) = ((((struct o10_int *)0x8C0F441C)->v));
            (((struct o18_uint *)0x8C0F43DC)->v) = 0x800000;
        }
        (((struct o1C_uint *)0x8C0F43DC)->v) = 0x0;
        kmiWriteRegister(0xE4, 0x0);
        Qreset();
        t13 = kmytex_FBAllocEntry();
        t63 = 0x3;
        if (t13 != 0) {
            *(unsigned int *)((t13 + 0xC)) = ((((struct o10_int *)0x8C0F43DC)->v));
            *(unsigned int *)((t13 + 0x10)) = ((((struct o14_int *)0x8C0F43DC)->v));
            *(unsigned int *)((t13 + 0x8)) = ((((struct o2C_int *)0x8C0F43DC)->v));
            (((struct o2C_uint *)0x8C0F43DC)->v) = t13;
            *(unsigned int *)((t13 + 0x4)) = ((((struct o30_int *)0x8C0F43DC)->v));
            (((struct o30_uint *)0x8C0F43DC)->v) = t13;
            if (((((struct oC_int *)0x8C0F441C)->v)) != 0) {
                *(unsigned int *)((((((struct o14_int *)0x8C0F441C)->v)) + 0x0)) = ((((struct o10_int *)0x8C0F441C)->v));
            }
            t63 = 0x0;
        }
    } else {
        if (a4 == 0x1000000) {
            (((struct o10_uint *)0x8C0F441C)->v) = ((-t4) + 0x800000);
            (((struct o10_uint *)0x8C0F43DC)->v) = 0x0;
            (((struct o14_uint *)0x8C0F43DC)->v) = ((((struct o10_int *)0x8C0F441C)->v));
            t33 = 0x800000;
        } else {
            (((struct o10_uint *)0x8C0F441C)->v) = ((-t4) + 0x400000);
            (((struct o10_uint *)0x8C0F43DC)->v) = 0x0;
            (((struct o14_uint *)0x8C0F43DC)->v) = ((((struct o10_int *)0x8C0F441C)->v));
            t33 = 0x400000;
        }
        (((struct o18_uint *)0x8C0F43DC)->v) = t33;
        (((struct o1C_uint *)0x8C0F43DC)->v) = t33;
        kmiWriteRegister(0xE4, 0x0);
        Qreset();
        t37 = kmytex_FBAllocEntry();
        t63 = 0x3;
        if (t37 != 0) {
            *(unsigned int *)((t37 + 0xC)) = ((((struct o10_int *)0x8C0F43DC)->v));
            *(unsigned int *)((t37 + 0x10)) = ((((struct o14_int *)0x8C0F43DC)->v));
            *(unsigned int *)((t37 + 0x8)) = ((((struct o2C_int *)0x8C0F43DC)->v));
            (((struct o2C_uint *)0x8C0F43DC)->v) = t37;
            *(unsigned int *)((t37 + 0x4)) = ((((struct o30_int *)0x8C0F43DC)->v));
            (((struct o30_uint *)0x8C0F43DC)->v) = t37;
            t42 = kmytex_FBAllocEntry();
            t63 = 0x3;
            if (t42 == 0) {
            } else {
                *(unsigned int *)((t42 + 0xC)) = ((((struct o18_int *)0x8C0F43DC)->v));
                *(unsigned int *)((t42 + 0x10)) = ((((struct o1C_int *)0x8C0F43DC)->v));
                *(unsigned int *)((t42 + 0x8)) = ((((struct o3C_int *)0x8C0F43DC)->v));
                (((struct o3C_uint *)0x8C0F43DC)->v) = t42;
                *(unsigned int *)((t42 + 0x4)) = ((((struct o0_int *)0x8C0F441C)->v));
                (((struct o0_uint *)0x8C0F441C)->v) = t42;
                if (((((struct oC_int *)0x8C0F441C)->v)) != 0) {
                    *(unsigned int *)((((((struct o14_int *)0x8C0F441C)->v)) + 0x0)) = ((((struct o10_int *)0x8C0F441C)->v));
                }
                t63 = 0x0;
            }
        }
    }
    return t63;
}


int FUN_8c0ded58(void)
{
    register int t10;
    register int t11;
    register int t12;
    register int t32;
    register int t19;
    register int t20;
    int t21;
    register int t23;
    register int t39;
    int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t26;
    register int t27;
    register int t28;
    register int t46;
    register int t47;
    register int t48;

    if ((((((struct o0_int *)0x8C2FA844)->v)) & 0x1) != 0) {
        kmiWriteRegister(0x108, ((((struct oC_int *)0x8C2FA844)->v)));
    }
    if ((((((struct o0_int *)0x8C2FA844)->v)) & 2) != 0) {
        t10 = 0x0;
        t11 = 0x0;
        t12 = 0x1000;
        for (;;) {
            kmiWriteRegister(t12, (*(int *)((t11 + 0x8C2F9844))));
            t10 = (t10 + 0x1);
            t12 = (t12 + 0x4);
            t11 = (t11 + 0x4);
            if ((int)t10 >= (int)0x400) {
                break;
            }
        }
    } else {
        if ((((((struct o0_int *)0x8C2FA844)->v)) & 4) != 0) {
            t32 = 0x8C2FA844;
            if (((((struct o4_int *)0x8C2FA844)->v)) != 0) {
                t19 = 0x8C2FA844;
                t20 = 0x8C2FA848;
                t21 = 0x8C2FA844;
                t23 = 0x0;
                for (;;) {
                    if ((int)t23 >= (int)0x20) {
                        break;
                    }
                    t19 = 0x8C2FA848;
                    t20 = 0x1;
                    t20 = ((int)t20 << (int)t23);
                    t21 = (*(int *)((t19 + 0x0)));
                    if ((t20 & t21) != 0) {
                        t42 = t23;
                        t42 = (t42 << 2);
                        t42 = (t42 << 2);
                        t21 = 0x8C2F9844;
                        kmyMemCopy(((t42 << 2) + 0xA05F9000), ((t42 << 2) + t21), 0x40);
                    } else {
                        t26 = t19;
                        t27 = t20;
                        t28 = t21;
                    }
                    t19 = t26;
                    t23 = (t23 + 0x1);
                    t20 = t27;
                    t21 = t28;
                }
                t32 = t19;
            }
            t40 = (((struct o8_int *)0x8C2FA844)->v);
            if (t40 != 0) {
                t39 = t32;
                t41 = 0x8C2FA84C;
                t43 = 0x0;
                for (;;) {
                    if ((int)t43 >= (int)0x20) {
                        break;
                    }
                    t39 = 0x8C2FA84C;
                    t41 = 0x1;
                    t41 = ((int)t41 << (int)t43);
                    t40 = (*(int *)((t39 + 0x0)));
                    if ((t41 & t40) != 0) {
                        t42 = t43;
                        t41 = 0x200;
                        t42 = (t42 << 2);
                        t40 = 0x8C2F9844;
                        t42 = (t42 << 2);
                        t42 = (t42 + t41);
                        kmyMemCopy(((t42 << 2) + 0xA05F9000), ((t42 << 2) + t40), 0x40);
                    } else {
                        t46 = t39;
                        t47 = t40;
                        t48 = t41;
                    }
                    t39 = t46;
                    t43 = (t43 + 0x1);
                    t40 = t47;
                    t41 = t48;
                }
            }
            (((struct o4_uint *)0x8C2FA844)->v) = 0x0;
            (((struct o8_uint *)0x8C2FA844)->v) = 0x0;
        }
    }
    (((struct o0_uint *)0x8C2FA844)->v) = 0x0;
    return 0x0;
}

int kmyCopyToTexture(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    int R9;
    int R10;
    int R12;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_4 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    R10 = (v0_1);
    R12 = (v0_2);
    v0_0 = (v0_3);
    R9 = (v0_4);
    if ((v0_2 != 0)) goto L_8C0DBE24;
    v0_4 = (0xEEEE);
    L_8C0DBF3A:;
    return v0_4;
    L_8C0DBE24:;
    v0_4 = _builtin_get_imask();
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_4 = (v0_4);
    if (!(((0x1F & R9) == 0))) goto L_8C0DBF24;
    if (((0x1F & R10) == 0)) goto L_8C0DBE42;
    goto L_8C0DBF24;
    L_8C0DBF24:;
    kmyMemCopy((0xA4000000 + R9), R10, R12);
    if ((v0_0 == 0)) goto L_8C0DBF38;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_0))(0x0, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C0DBF38:;
    v0_4 = (0x0);
    goto L_8C0DBF3A;
    L_8C0DBE42:;
    if ((v0_4 == 0)) goto L_8C0DBE4A;
    goto L_8C0DBF24;
    L_8C0DBE4A:;
    v0_4 = (FUN_8c0ef1e0()) != 0;
    if (v0_4) goto L_8C0DBE58;
    goto L_8C0DBF24;
    L_8C0DBE58:;
    v0_4 = ((0xFFFFFFE0 & R12));
    if (((0xFFFFFFE0 & R12) == 0)) goto L_8C0DBEE4;
    v0_5 = (FUN_8c0dcb80()) != 0;
    v0_6 = (0x8C0DC7A0);
    if (!(v0_5)) goto L_8C0DBE6C;
    v0_5 = kmyGetDMAHANDLE(0x1);
    R13 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0DBEC0;
    kmyMemCopy((0xA4000000 + R9), R10, R12);
    if ((v0_0 == 0)) goto L_8C0DBF38;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_0))(0x0, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C0DBF38;
    L_8C0DBE6C:;
    v0_1 = kmyGetDMAHANDLE(0x1);
    R13 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0DBE6C;
    L_8C0DBEC0:;
    kmySetTextureDMA(R13, R9, R10, v0_4);
    if ((v0_0 == 0)) goto L_8C0DBED8;
    kmySetDMACallback(R13, v0_0);
    L_8C0DBED8:;
    v0_1 = kmyRequestDMA(R13);
    *(unsigned int *)0x8C2EF588 = v0_1;
    R13 = (v0_1);
    L_8C0DBEE4:;
    v0_2 = ((0x1F & R12));
    if (((0x1F & R12) == 0)) goto L_8C0DBEFC;
    kmyMemCopy(((R9 + v0_4) + 0xA4000000), (R10 + v0_4), v0_2);
    L_8C0DBEFC:;
    if ((v0_0 != 0)) goto L_8C0DBF38;
    v0_0 = (FUN_8c0dcb80()) != 0;
    if (v0_0) goto L_8C0DBF38;
    v0_0 = (FUN_8c0ef1e0()) != 0;
    if (v0_0) goto L_8C0DBF38;
    R12 = (0x8C0DD400);
    v0_0 = (0x101);
    L_8C0DBF18:;
    v0_1 = (kmyQueryFinishDMA(R13)) != v0_0;
    if (v0_1) goto L_8C0DBF18;
    goto L_8C0DBF38;
}

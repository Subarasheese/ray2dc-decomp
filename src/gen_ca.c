/* Straight-line functions with calls and guards (batch gen_ca): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_int { char p[0x20]; int v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o26_short { char p[0x26]; short v; };

struct o28_int { char p[0x28]; int v; };

struct o28_short { char p[0x28]; short v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_int { char p[0x2C]; int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o32_short { char p[0x32]; short v; };

struct o34_short { char p[0x34]; short v; };

struct o34_uchar { char p[0x34]; unsigned char v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o58_uint { char p[0x58]; unsigned int v; };

struct o5C_uint { char p[0x5C]; unsigned int v; };

struct o60_int { char p[0x60]; int v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o65_uchar { char p[0x65]; unsigned char v; };

struct o68_uint { char p[0x68]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o87_uchar { char p[0x87]; unsigned char v; };

struct o88_float { char p[0x88]; float v; };

struct o88_int { char p[0x88]; int v; };

struct o88_uint { char p[0x88]; unsigned int v; };

struct o8C_float { char p[0x8C]; float v; };

struct o90_float { char p[0x90]; float v; };

struct o98_float { char p[0x98]; float v; };

struct o9C_float { char p[0x9C]; float v; };

struct oA8_int { char p[0xA8]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oDC_float { char p[0xDC]; float v; };

struct oE8_float { char p[0xE8]; float v; };

int FUN_0c187a88(int, int, int);

int FUN_8c0110d0(int, int);

int FUN_8c0112b4(int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int FUN_8c019d80(int, int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c0388c0(float);

int fn_v3dDataFactorFrameRate(int, int);

int CS_fn_vSetCharacterPriority(int, int);

int FUN_8c0480e0(int);

int fn_vCollSetInitValueSAI(int);

int fn_vTreatCharactersInSector(int);

int FUN_8c04d4d4(int, int, int, int);

int fn_bIsCharacterInZdd(int, int, int);

int fn_p_stGetCurrentZoneSetOfType2(int, int);

int FUN_8c058c66(int);

int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);

int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);

int fn_lGetZdxListNumberOfElements(int, int);

int FUN_8c05a68e(int, int);

int FUN_8c05a6d6(int);

int FUN_8c05bd92(void);

int FUN_8c05cdf8(void);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int desassocie_snd(int, int);

int SND_fn_bLoadResBinarySnd(int, int, int);

int SND_pc_fn_bLinkBinRefField(void);

int FUN_8c062742(void);

int FUN_8c062f60(int, int, int);

int SND_fn_vDisplayError(void);

int GEO_fn_hCreateMatrix(void);

int HIE_fn_bPopMatrix(void);

int HIE_fn_vInvalidateOneGlobalMatrix(int);

extern int HIE_fn_vPushMatrix();

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065166(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c075c60(int, int);

int FUN_8c075ca0(int, int, int);

int FUN_8c079e4e(int, int);

int FUN_8c07fc1a(int, int, float, float, float, float, float);

int FUN_8c0807c0(void);

int FUN_8c080a20(int);

int FUN_8c08202c(int, int);

int FUN_8c082068(int);

int FUN_8c084190(int);

int fn_scGetSpeedInState(int);

int FUN_8c088fa0(int, int);

int FUN_8c0932d8(int);

int FUN_8c09341a(int);

int FUN_8c096456(int);

int FUN_8c09803e(int, int, int, int);

int FUN_8c09815c(int);

float FUN_8c09d9fe(int, int);

int FUN_8c09da7a(int, int);

int FUN_8c09db78(int, int);

int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int FUN_8c0d9d3c(int, int);

int FUN_8c0d9d6a(int, int);

int FUN_8c0e2d50(int, int, int, int);

extern float _builtin_sqrtf(float);

int kmBlankScreen(int);

int kmiLaunchQ(int);

int kmyGetDefaultFilterMode(int, int, int, int);

int kmyRegisterBGPlane(int);

int kmyRequestCallback(int);

int kmySetDisplayBpp(int);

int kmyWaitVBlank(int);

int FUN_8c062452(int a4, int a5, int a6, int a7);

int fn_vTreatCameraHierarchy(int a4, int a5, int a6, int a7);

int SND_fn_bEndInitBank(int a4);

int associe_snd(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c05ac80(int a4, int a5, int a6);

int FUN_8c06756a(int a4);

int HIE_fn_p_stCreateSuperObjectTab(int a4);

int FUN_8c0114c0(int a4, int a5, int a6);

int fn_bIsCharacterTWODetectedByCharacterOne(int a4, int a5);

int kmiStartupDMA(int a4, int a5, int a6);

int FUN_8c0e1cee(int a4, int a5, int a6, int a7);

int FUN_8c0e2220(int a4, int a5, int a6, int a7);

int FUN_8c0200c0(int a4, int a5, int a6, float f4);

int FUN_8c0b17ca(int a4);

int FUN_8c05b380(int a4, int a5);

int DNM_fn_vDynamicsCameraPositionParsing(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7);

int FUN_8c036f00(int a4, int a5, float f4, float f5, float f6);

int fn_vCollSetInit(int a4, int a5);

int FUN_8c065834(int a4, int a5);

int FUN_8c0836a0(int a4, int a5);

int kmSetDisplayMode(int a4, int a5, int a6, int a7);

int fn_p_stMiscUltraProcedure(int a4, int a5);

int FUN_8c0253a0(void);

int PLA_fn_hFindNextFreeSupObj(void);

int FUN_8c062452(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t80;
    register int t39;
    register int t40;

    t0 = (((struct o0_int *)0x8C2D49B4)->v);
    t1 = FUN_8c0807c0();
    t80 = t1;
    if (t1 == 1) {
    } else {
        FUN_8c09815c((((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2) + 0x8C2D49DC));
        t80 = FUN_8c0e2d50(((((struct o4_int *)0x8C2D4968)->v)), ((((struct o4_int *)0x8C2D49B4)->v)), 0x800, ((int)stk + 0));
        if (t80 != 0) {
            *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
        }
        if ((*(int *)(((int)stk + 0))) == 0) {
        } else {
            if (((((struct o8_int *)0x8C2D4968)->v)) == 1) {
                t80 = (FUN_8c062f60(0x0, 0x0, 0xFFFFFFFF));
            } else {
                if (((((struct oC_int *)0x8C2D49B4)->v)) == 1) {
                    (((struct o14_uint *)0x8C2D49B4)->v) = (((((struct o14_int *)0x8C2D49B4)->v)) - 1);
                    (((struct o18_float *)0x8C2D49B4)->v) = (((((struct o18_float *)0x8C2D49B4)->v)) - ((((struct o1C_float *)0x8C2D49B4)->v)));
                    if (((((struct o14_int *)0x8C2D49B4)->v)) == 0) {
                        (((struct oC_uint *)0x8C2D49B4)->v) = 0x0;
                    }
                    FUN_8c062742();
                }
                FUN_8c062f60((((((((struct o18_int *)0x8C2D4968)->v)) << 8) << 2) << 1), ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10))) + (*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC)))), (*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8))));
                *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC)) = ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC))) + (((((((struct o18_int *)0x8C2D4968)->v)) << 8) << 2) << 1));
                t80 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8));
                if (t80 != -1) {
                    t39 = (((struct o18_int *)0x8C2D4968)->v);
                    t40 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8));
                    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8)) = (t40 - (((t39 << 8) << 2) << 1));
                    if ((int)(t40 - (((t39 << 8) << 2) << 1)) < 0) {
                        *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8)) = 0xFFFFFFFF;
                    }
                }
                if ((unsigned int)(*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC))) >= (unsigned int)(*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4)))) {
                    t80 = *(int *)(((((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2) + 0x8C2D49DC) + 0x4));
                    if (t80 == 0) {
                        (((struct o0_uint *)0x8C2D4968)->v) = 0x5;
                    } else {
                        (((struct o0_uint *)0x8C2D49B4)->v) = (((((((struct o0_int *)0x8C2D49B4)->v)) == 0)) ? 1 : 0);
                        *(unsigned int *)(((((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2) + 0x8C2D49DC) + 0xC)) = 0x0;
                        t80 = FUN_8c080a20(((((struct o28_int *)0x8C2D4968)->v)));
                        if (t80 == 0) {
                            (((struct o0_uint *)0x8C2D4968)->v) = 0x4;
                        } else {
                            t80 = (FUN_8c09803e(((((t0 << 2) + t0) << 2) + 0x8C2D49DC), 0x0, 0x0, 0x0));
                        }
                    }
                }
            }
        }
    }
    return t80;
}

int FUN_8c05ac80(int a4, int a5, int a6)
{
    int stk[2];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_2 = a4;
    v0_4 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_0 = (v0_4);
    v0_1 = (v0_2);
    if (((*(int *)((v0_2 + 0xC))) != 0)) goto L_8C05AC9C;
    L_8C05ADBE:;
    v0_0 = (0x0);
    L_8C05ADC0:;
    return v0_0;
    L_8C05AC9C:;
    if (((*(int *)((v0_1 + 0x1C))) != 1)) goto L_8C05ACA6;
    goto L_8C05ADBE;
    L_8C05ACA6:;
    if (((*(int *)((v0_1 + 0x1C))) != 2)) goto L_8C05ACB0;
    goto L_8C05ADBE;
    L_8C05ACB0:;
    v0_3 = *(int *)((v0_1 + 0x18));
    v0_2 = ((v0_3 + v0_7));
    if (((0x3 & (v0_3 + v0_7)) == 0)) goto L_8C05ACC4;
    v0_4 = (((((unsigned int)v0_2 >> 2) + 0x1) << 2));
    L_8C05ACC6:;
    v0_6 = *(int *)((v0_1 + 0x24));
    v0_5 = ((v0_4 - (*(int *)((v0_1 + 0x18)))));
    v0_3 = (v0_6);
    v0_2 = (0x0);
    v0_4 = (0x1);
    if ((v0_6 == 0)) goto L_8C05ACEC;
    L_8C05ACD6:;
    if ((((*(int *)((v0_1 + 0x14))) + v0_3) != v0_0)) goto L_8C05ACE2;
    v0_2 = (v0_4);
    L_8C05ACE4:;
    if ((v0_3 == 0)) goto L_8C05ACEC;
    if ((v0_2 == 0)) goto L_8C05ACD6;
    L_8C05ACEC:;
    if ((v0_2 != 0)) goto L_8C05ACF4;
    goto L_8C05ADBE;
    L_8C05ACF4:;
    if (!(((*(int *)((v0_3 + 0x4))) != v0_5))) goto L_8C05ADBA;
    v0_6 = (0x8);
    if (((unsigned int)(*(int *)((v0_3 + 0x4))) <= (unsigned int)v0_5)) goto L_8C05AD36;
    v0_4 = *(int *)((v0_3 + 0x4));
    v0_2 = ((v0_4 - v0_5));
    if (((unsigned int)(v0_4 - v0_5) >= (unsigned int)v0_6)) goto L_8C05AD12;
    goto L_8C05ADBA;
    L_8C05ADBA:;
    v0_0 = (v0_0);
    goto L_8C05ADC0;
    L_8C05AD12:;
    if (((unsigned int)v0_2 < (unsigned int)((*(int *)((v0_1 + 0x18))) + (*(int *)((v0_1 + 0x8)))))) goto L_8C05ADBA;
    v0_2 = *(int *)((v0_1 + 0x18));
    *(unsigned int *)((((v0_3 + v0_5) + v0_2) + 0x0)) = ((*(int *)((v0_3 + 0x4))) - v0_5);
    FUN_8c05a68e(v0_1, ((v0_3 + v0_5) + v0_2));
    FUN_8c05a6d6((*(int *)(((int)stk + 0))));
    *(unsigned int *)((v0_3 + 0x4)) = v0_5;
    goto L_8C05ADBA;
    L_8C05AD36:;
    v0_8 = *(int *)((v0_1 + 0x20));
    v0_2 = (v0_8);
    v0_4 = ((((*(int *)((v0_3 + 0x4))) + v0_3) + (*(int *)((v0_1 + 0x18)))));
    v0_7 = (v0_8);
    if ((v0_8 == 0)) goto L_8C05ADBE;
    if (((unsigned int)v0_2 >= (unsigned int)v0_4)) goto L_8C05AD56;
    L_8C05AD4A:;
    v0_8 = *(int *)((v0_2 + 0x4));
    v0_7 = v0_2;
    v0_2 = (v0_8);
    v0_7 = v0_7;
    if ((v0_8 == 0)) goto L_8C05ADBE;
    if (((unsigned int)v0_2 < (unsigned int)v0_4)) goto L_8C05AD4A;
    L_8C05AD56:;
    if ((v0_2 == 0)) goto L_8C05ADBE;
    if ((v0_2 != v0_4)) goto L_8C05ADBE;
    v0_8 = *(int *)((v0_3 + 0x4));
    v0_4 = ((v0_5 - v0_8));
    if (((unsigned int)(*(int *)((v0_2 + 0x0))) < (unsigned int)(v0_5 - v0_8))) goto L_8C05ADBE;
    v0_5 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (v0_5 - v0_4);
    v0_8 = ((v0_5 - v0_4));
    if (((unsigned int)(v0_5 - v0_4) < (unsigned int)v0_6)) goto L_8C05AD7E;
    if (!(((unsigned int)v0_8 >= (unsigned int)((*(int *)((v0_1 + 0x18))) + (*(int *)((v0_1 + 0x8))))))) goto L_8C05AD7E;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_2 + 0x4)));
    *(unsigned int *)(((v0_2 + v0_4) + 0x0)) = ((*(int *)(((int)stk + 4))) - v0_4);
    *(unsigned int *)(((v0_2 + v0_4) + 0x4)) = (*(int *)(((int)stk + 0)));
    v0_6 = ((v0_2 + v0_4));
    if ((v0_2 != (*(int *)((v0_1 + 0x20))))) goto L_8C05ADB2;
    *(unsigned int *)((v0_1 + 0x20)) = v0_6;
    goto L_8C05ADB4;
    L_8C05AD7E:;
    v0_4 = ((*(int *)((v0_2 + 0x0))));
    if ((v0_2 != (*(int *)((v0_1 + 0x20))))) goto L_8C05AD8C;
    *(unsigned int *)((v0_1 + 0x20)) = (*(int *)((v0_2 + 0x4)));
    L_8C05ADB4:;
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) + v0_4);
    goto L_8C05ADBA;
    L_8C05AD8C:;
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)((v0_2 + 0x4)));
    goto L_8C05ADB4;
    L_8C05ADB2:;
    *(unsigned int *)((v0_7 + 0x4)) = v0_6;
    goto L_8C05ADB4;
    L_8C05ACE2:;
    v0_3 = ((*(int *)((v0_3 + 0x0))));
    goto L_8C05ACE4;
    L_8C05ACC4:;
    v0_4 = (v0_2);
    goto L_8C05ACC6;
}

int FUN_8c0114c0(int a4, int a5, int a6)
{
    int stk[8];
    register int t1;
    register int t2;
    register int t24;
    register int t10;

    *(unsigned short *)(((int)stk + 28)) = a4;
    t1 = *(int *)0x8C0BDE44;
    t2 = FUN_8c0112b4((*(short *)(((int)stk + 28))), ((int)stk + 24));
    if (t2 == 0) {
        *(unsigned short *)((a6 + 0x0)) = 0xFFFFFFFF;
        FUN_8c0686b8(a5, 0xCC, 0x68);
        *(int *)((int)stk + 20) = 0x1C8;
        *(int *)((int)stk + 16) = 0x8C0B6CF4;
        *(int *)((int)stk + 12) = 0x8C0B6D04;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x34, (*(signed char *)0x8C0BDC7C), 0x0, 0x20, 0xFFFFFFFF, 0xFF, 0xFF, 0x8C0B6D04, 0x8C0B6CF4, 0x1C8);
        t24 = 0x0;
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t10 = (FUN_8c064e90(0x6C));
        } else {
            t10 = (FUN_8c0199c4(0x6C));
        }
        if (t10 == 0) {
            *(unsigned short *)((a6 + 0x0)) = 0xFFFFFFFF;
            FUN_8c0686b8(a5, 0xCC, 0x68);
            t24 = 0x0;
        } else {
            FUN_8c0686b8(t10, 0x0, 0x6C);
            FUN_0c187a88(t10, a5, 0x68);
            FUN_8c0110d0(t1, t10);
            (((struct o60_uint *)(t10))->v) = 0x0;
            (((struct o58_uint *)(t10))->v) = 0x0;
            (((struct o5C_uint *)(t10))->v) = 0xFFFFFFFF;
            (((struct o68_uint *)(t10))->v) = 0x0;
            FUN_0c187a88(a5, t10, 0x68);
            *(unsigned int *)(((((*(short *)(((int)stk + 24))) << 2) + (t1 + 0x1C)) + 0x0)) = t10;
            *(unsigned short *)((a6 + 0x0)) = ((((*(short *)(((int)stk + 28))) << 2) << 2) + (*(short *)(((int)stk + 24))));
            t24 = 0x1;
        }
    }
    return t24;
}

int fn_bIsCharacterTWODetectedByCharacterOne(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t4 = fn_p_stGetCurrentZoneSetOfType2(0x0, a4);
    t5 = 0x0;
    if (t4 != 0) {
        t5 = (*(int *)((t4 + 0x0)));
    }
    t4 = 0xFFFFFFFF;
    if (t5 == 0) {
    } else {
        t4 = (unsigned short)(FUN_8c058c66(t5));
    }
    t6 = fn_lGetZdxListNumberOfElements(0x0, a4);
    if ((int)t6 > 0) {
        t6 = t4;
        t4 = t5;
        t5 = 0x0;
        for (;;) {
            t7 = fn_eGetPrivilegedActivationZoneOfCharacter(0x0, a4, t5);
            if (((unsigned char)t7 != 1) && (((unsigned char)t7 != 0) || ((unsigned short)t6 != (short)t5))) {
                t5 = (t5 + 0x1);
                if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                    t4 = (t4 + 0x2);
                    if (t4 == 0) {
                        t6 = 0xFFFFFFFF;
                    } else {
                        t6 = (unsigned short)(FUN_8c058c66(t4));
                    }
                }
                t7 = fn_lGetZdxListNumberOfElements(0x0, a4);
                if ((int)(short)t5 >= (int)t7) {
                    break;
                }
                continue;
            }
            t7 = fn_hGetGeometricZdxOfTypeAtIndex(0x0, t5, a4);
            if (t7 != 0) {
                t8 = fn_bIsCharacterInZdd(t7, (*(int *)((a4 + 0x24))), a5);
                if ((unsigned char)t8 == 0) {
                    t5 = (t5 + 0x1);
                    if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                        t4 = (t4 + 0x2);
                        if (t4 == 0) {
                            t6 = 0xFFFFFFFF;
                        } else {
                            t6 = (unsigned short)(FUN_8c058c66(t4));
                        }
                    }
                    t7 = fn_lGetZdxListNumberOfElements(0x0, a4);
                    if ((int)(short)t5 >= (int)t7) {
                        break;
                    }
                    continue;
                }
                return 0x1;
            }
            t5 = (t5 + 0x1);
            if ((t4 != 0) && ((int)(unsigned short)t6 < (int)(short)t5)) {
                t4 = (t4 + 0x2);
                if (t4 == 0) {
                    t6 = 0xFFFFFFFF;
                } else {
                    t6 = (unsigned short)(FUN_8c058c66(t4));
                }
            }
            t7 = fn_lGetZdxListNumberOfElements(0x0, a4);
            if ((int)(short)t5 >= (int)t7) {
                break;
            }
        }
        t4 = (((struct oA8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t5 = 0x0;
        if (t4 != 0) {
            t6 = 0xA8;
            t7 = 0x0;
            t8 = t4;
            for (;;) {
                if ((t7 != 0) && (t0 = *(int *)((t8 + 0x4)), t1 = t0, t1 != 0)) {
                    t7 = (*(int *)((t8 + 0x4)));
                } else {
                    t7 = (*(int *)((t8 + 0x0)));
                }
                if (((*(int *)((t7 + 0x0))) & 0x8) != 0) {
                    t6 = (FUN_8c09341a((*(int *)((t7 + 0x4)))));
                    if (t6 != 0) {
                        t6 = (FUN_8c0932d8(t6));
                        if (t6 != 0) {
                            t6 = (fn_bIsCharacterInZdd(t6, (*(int *)((t7 + 0x24))), a5));
                            t6 = (unsigned char)t6;
                            if (t6 != 0) {
                                break;
                            }
                            t8 = (*(int *)((t8 + 0x8)));
                            if (t8 == 0) {
                                t6 = 0x0;
                                return t6;
                            }
                            continue;
                        }
                        t8 = (*(int *)((t8 + 0x8)));
                        if (t8 == 0) {
                            t6 = 0x0;
                            return t6;
                        }
                        continue;
                    }
                    t8 = (*(int *)((t8 + 0x8)));
                    if (t8 == 0) {
                        t6 = 0x0;
                        return t6;
                    }
                    continue;
                }
                t8 = (*(int *)((t8 + 0x8)));
                if (t8 == 0) {
                    t6 = 0x0;
                    return t6;
                }
            }
            t5 = 0x1;
        }
        t0 = t5;
    } else {
        t1 = (((struct oA8_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t4 = 0x0;
        if (t1 != 0) {
            t5 = 0xA8;
            t6 = 0x0;
            t7 = t1;
            for (;;) {
                if ((t6 != 0) && (t2 = *(int *)((t7 + 0x4)), t3 = t2, t3 != 0)) {
                    t6 = (*(int *)((t7 + 0x4)));
                } else {
                    t6 = (*(int *)((t7 + 0x0)));
                }
                if (((*(int *)((t6 + 0x0))) & 0x8) != 0) {
                    t5 = (FUN_8c09341a((*(int *)((t6 + 0x4)))));
                    if (t5 != 0) {
                        t5 = (FUN_8c0932d8(t5));
                        if (t5 != 0) {
                            t5 = (fn_bIsCharacterInZdd(t5, (*(int *)((t6 + 0x24))), a5));
                            t5 = (unsigned char)t5;
                            if (t5 != 0) {
                                break;
                            }
                            t7 = (*(int *)((t7 + 0x8)));
                            if (t7 == 0) {
                                t5 = 0x0;
                                return t5;
                            }
                            continue;
                        }
                        t7 = (*(int *)((t7 + 0x8)));
                        if (t7 == 0) {
                            t5 = 0x0;
                            return t5;
                        }
                        continue;
                    }
                    t7 = (*(int *)((t7 + 0x8)));
                    if (t7 == 0) {
                        t5 = 0x0;
                        return t5;
                    }
                    continue;
                }
                t7 = (*(int *)((t7 + 0x8)));
                if (t7 == 0) {
                    t5 = 0x0;
                    return t5;
                }
            }
            t4 = 0x1;
        }
        t0 = t4;
    }
    return t0;
}

int FUN_8c0200c0(int a4, int a5, int a6, float f4)
{
    int stk[5];
    register float u5;
    register float u11;
    register float u17;
    register int t21;
    register float u22;
    register int t23;
    register float u25;
    register float u28;
    register float u32;
    register int t47;

    *(unsigned int *)(((int)stk + 4)) = a6;
    if ((*(int *)0x8C0C46B0) != 0) {
        *(unsigned int *)0x8C0C46B0 = 0x0;
    } else {
        *(unsigned int *)0x8C0C46B0 = ((*(int *)0x8C0C46B0) + 0x1);
        u5 = (*(float *)((a4 + 0x0)));
        u5 = u5 + ((1.0f + 1.0f)) * (*(float *)((a5 + 0x0)));
        *(float *)(((int)stk + 0)) = u5;
        (((struct o4_float *)(((int)stk + 4)))->v) = ((u5 + ((((float)(FUN_8c0686d0()) * 40.0f) / 32767.0f))) + -20.0f);
        u11 = ((((struct o4_float *)(a4))->v));
        u11 = u11 + ((1.0f + 1.0f)) * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u11;
        (((struct o4_float *)((((int)stk + 4) + 0x4)))->v) = ((u11 + ((((float)(FUN_8c0686d0()) * 40.0f) / 32767.0f))) + -20.0f);
        u17 = ((((struct o8_float *)(a4))->v));
        u17 = u17 + ((1.0f + 1.0f)) * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u17;
        (((struct o8_float *)((((int)stk + 4) + 0x4)))->v) = ((u17 + ((((float)(FUN_8c0686d0()) * 3.0f) / 32767.0f))) + 9.0f);
        t21 = *(int *)(((int)stk + 4));
        u22 = (((float)(FUN_8c0686d0()) * 0.199999988f) / 32767.0f);
        t23 = FUN_8c01a7e0(0x80000000, (((int)stk + 4) + 0x4), (((int)stk + 4) + 0x4), t21, 0.5f, (u22 + 0.099999994f), (u22 + 0.099999994f));
        t47 = t23;
        if (t23 != 0) {
            u25 = (((float)(FUN_8c0686d0()) * (1.0f + 1.0f)) / 32767.0f);
            t47 = 0x8C020230;
            u28 = (u25 + -1.0f);
            if ((u25 + -1.0f) > 2.14748365e+09f) {
                t47 = 0x8C020234;
                u28 = ((u25 + -1.0f) + -4.2949673e+09f);
            }
            *(unsigned int *)((t23 + 0x8)) = (int)u28;
            u32 = (float)(int)u28;
            if ((int)(int)u28 < 0) {
                u32 = ((float)(int)u28 + 4.2949673e+09f);
            }
            if (0.0f > u32) {
                *(unsigned int *)((t23 + 0x8)) = 0xFFFFFFFF;
            } else {
                *(unsigned int *)((t23 + 0x8)) = 0x1;
            }
        }
    }
    return t47;
}

int FUN_8c0b17ca(int a4)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t4;
    register int t10;
    register int t13;
    register int t15;
    register float t16;
    register int t17;
    register int t20;
    register int t22;

    t0 = FUN_8c09da7a(0x5, a4);
    t1 = FUN_8c09da7a(0x3, a4);
    if ((unsigned int)(*(int *)0x8C123B74) >= (unsigned int)(t0 + t1)) {
        t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        *(unsigned int *)((t4 + 0x20)) = ((*(int *)((t4 + 0x20))) & 0xFFFF7FFF);
        t22 = 0x4;
    } else {
        POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (((int)stk + 20) + 0xC));
        POS_fn_vGetRotationMatrix((*(int *)((a4 + 0x24))), ((int)stk + 20), (((int)stk + 20) + 0x18), (((int)stk + 20) + 0x18));
        t10 = FUN_8c09db78(0x0, a4);
        FUN_8c05e6ea((((int)stk + 20) + 0x18), t10);
        t13 = (FUN_8c09da7a(0x4, a4));
        *(int *)((int)stk + 16) = t13;
        t15 = (FUN_8c09da7a(0x3, a4));
        *(int *)((int)stk + 12) = t15;
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x14);
        t16 = FUN_8c09d9fe(0x2, a4);
        *(float *)(((int)stk + 4)) = t16;
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
        t17 = FUN_8c09db78(0x1, a4);
        FUN_8c0b0eb2(a4, (((int)stk + 0) + 0x2C), t17, (((int)stk + 4) + 0x10), (((int)stk + 12) + 0x14), t15, t13, t16);
        FUN_8c075c60(a4, (((int)stk + 20) + 0x18));
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 48)) = 0.0f;
        *(float *)(((int)stk + 52)) = 1.0f;
        *(int *)((int)stk + 16) = (((int)stk + 20) + 0x18);
        t20 = FUN_8c09db78(0x1, a4);
        FUN_8c075ca0(a4, t20, (((int)stk + 20) + 0x18));
        t22 = 0x1;
    }
    return t22;
}

int FUN_8c05b380(int a4, int a5)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int R8;
    int R10;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    R4 = a4;
    v0_6 = a5;
    *(unsigned int *)(((int)stk + 4)) = R4;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    v0_3 = (((struct o10_int *)0x8C0C67C8)->v);
    v0_6 = FUN_8c088fa0((v0_3 + 0x4), 0x40);
    v0_1 = (v0_6);
    R10 = (((int)0x1 << (int)v0_3));
    v0_0 = (0x0);
    v0_2 = (0x8C0C67D8);
    v0_4 = (0x8C0C67C4);
    v0_5 = (0x0);
    R4 = ((~((int)0x1 << (int)v0_3)));
    v0_3 = (0x8C0C67DC);
    if (((signed char)(((v0_6 == 0x7FFE)) ? 1 : 0) != 0)) goto L_8C05B3C2;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) & R4);
    L_8C05B48C:;
    v0_4 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)((v0_2 + 0x0)) = (v0_4 + 0x1);
    if (((unsigned int)(v0_4 + 0x1) < (unsigned int)0x8)) goto L_8C05B4A8;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    v0_2 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_3 + 0x0)) = (v0_2 + 0x1);
    if (((unsigned int)(v0_2 + 0x1) < (unsigned int)0xC)) goto L_8C05B4A8;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    L_8C05B4A8:;
    return v0_1;
    L_8C05B3C2:;
    if (((*(int *)((v0_2 + 0x0))) != (*(int *)(((int)stk + 0))))) goto L_8C05B420;
    if ((((((struct o4_int *)0x8C0C67C8)->v)) == 0)) goto L_8C05B420;
    v0_7 = (((struct o8_int *)0x8C0C67C8)->v);
    (((struct o8_uint *)0x8C0C67C8)->v) = (v0_7 - 1);
    v0_6 = (0x8C0C67D0);
    v0_8 = (0x8C0C67CC);
    if (((int)(v0_7 - 1) >= 0)) goto L_8C05B3EC;
    *(unsigned int *)((v0_6 + 0x0)) = v0_0;
    *(unsigned int *)((v0_8 + 0x0)) = v0_0;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) & R4);
    L_8C05B466:;
    if ((v0_5 == 0)) goto L_8C05B48C;
    v0_5 = FUN_8c019d80((*(int *)(((((((struct o10_int *)0x8C0C67C8)->v)) << 2) + 0x8C0B9134))), v0_5);
    v0_1 = (v0_5);
    if ((v0_5 == 0)) goto L_8C05B48C;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) | R10);
    goto L_8C05B48C;
    L_8C05B3EC:;
    if ((((*(int *)((v0_4 + 0x0))) & R10) != 0)) goto L_8C05B466;
    v0_5 = ((*(int *)((v0_8 + 0x0))));
    goto L_8C05B466;
    L_8C05B420:;
    if ((((unsigned int)(*(int *)((v0_2 + 0x0))) >> 1) == (*(int *)(((int)stk + 4))))) goto L_8C05B448;
    v0_6 = FUN_8c05bd92();
    v0_1 = (v0_6);
    if (((int)v0_6 <= (int)0x1)) goto L_8C05B45C;
    v0_6 = (((struct o10_int *)0x8C0C67C8)->v);
    v0_7 = FUN_8c05bd92();
    v0_1 = ((v0_7 - 1));
    if (((unsigned int)((unsigned int)v0_6 >> 1) > (unsigned int)(v0_7 - 1))) goto L_8C05B45C;
    L_8C05B448:;
    v0_1 = *(int *)((v0_3 + 0x0));
    v0_6 = *(int *)((0x8C2D1D9C + (((unsigned int)v0_1 >> 1) << 2)));
    v0_1 = ((((unsigned int)v0_1 >> 1) << 2));
    v0_5 = (v0_6);
    R4 = (0x8C2D1D9C);
    if ((v0_6 != 0)) goto L_8C05B466;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    v0_5 = ((*(int *)((R4 + 0x0))));
    goto L_8C05B466;
    L_8C05B45C:;
    if ((((*(int *)((v0_4 + 0x0))) & R10) != 0)) goto L_8C05B466;
    v0_5 = (((((struct o0_int *)0x8C0C67C8)->v)));
    goto L_8C05B466;
}

int FUN_8c036f00(int a4, int a5, float f4, float f5, float f6)
{
    int stk[61];
    register int t0;
    register float u3;
    register int t6;
    register float u9;
    register int t13;
    int t14;
    register float u15;
    register float u18;
    register float u19;
    register float u47;
    register float u48;
    register int t64;

    t0 = *(int *)((a4 + 0x4));
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct oE8_float *)(((int)stk + 0)))->v) = (u3 * f4);
    t6 = *(int *)((a4 + 0x0));
    u9 = (float)t6;
    if ((int)t6 < 0) {
        u9 = ((float)t6 + 4.2949673e+09f);
    }
    (((struct o4_float *)((0xE8 + ((int)stk + 0))))->v) = (u9 * f5);
    t13 = *(int *)((((((struct o60_int *)(a4))->v)) + 0x0));
    t14 = *(int *)((t13 + 0x8));
    if ((t14 != 100) && (t14 != 101)) {
        if ((t14 != 102) && (t14 != 103)) {
            (((struct o8_float *)(a5))->v) = 0.0f;
            (((struct o4_float *)(a5))->v) = 0.0f;
            *(float *)((a5 + 0x0)) = 0.0f;
            t64 = 0x4;
        } else {
            u15 = (((struct o88_float *)(t13))->v);
            (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(t13))->v));
            (((struct o4_float *)((0xDC + ((int)stk + 0))))->v) = ((((struct o9C_float *)(t13))->v));
            u18 = (((struct oDC_float *)(((int)stk + 0)))->v);
            u19 = (((struct oE8_float *)(((int)stk + 0)))->v);
            if (f6 != 0.0f) {
                *(float *)(((int)stk + 208)) = (((u19 - u18) / ((((struct o8C_float *)(t13))->v))) / f6);
                *(float *)(((int)stk + 212)) = (((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v))) / f6);
                *(float *)(((int)stk + 216)) = (((f6 + 1.0f) / f6) * u15);
            } else {
                *(float *)(((int)stk + 208)) = ((u19 - u18) / ((((struct o8C_float *)(t13))->v)));
                *(float *)(((int)stk + 212)) = ((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v)));
                *(float *)(((int)stk + 216)) = 0.0f;
            }
            FUN_8c079e4e(t13, (((int)stk + 0) + 0x68));
            POS_fn_vInvertMatrix(((int)stk + 0), (((int)stk + 0) + 0x68));
            t64 = (POS_fn_vMulMatrixVertex(a5, ((int)stk + 0), (0xD0 + ((int)stk + 0))));
        }
    } else {
        (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(t13))->v));
        (((struct o4_float *)((0xDC + ((int)stk + 0))))->v) = ((((struct o9C_float *)(t13))->v));
        u47 = (((struct oDC_float *)(((int)stk + 0)))->v);
        u48 = (((struct oE8_float *)(((int)stk + 0)))->v);
        if (f6 != 0.0f) {
            *(float *)(((int)stk + 208)) = (((u48 - u47) / ((((struct o8C_float *)(t13))->v))) / f6);
            *(float *)(((int)stk + 212)) = (((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v))) / f6);
            *(float *)(((int)stk + 216)) = (((f6 + 1.0f) / f6) * 0.099999994f);
        } else {
            *(float *)(((int)stk + 208)) = ((u48 - u47) / ((((struct o8C_float *)(t13))->v)));
            *(float *)(((int)stk + 212)) = ((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v)));
            *(float *)(((int)stk + 216)) = 0.0f;
        }
        FUN_8c079e4e(t13, (((int)stk + 0) + 0x68));
        POS_fn_vInvertMatrix(((int)stk + 0), (((int)stk + 0) + 0x68));
        t64 = (POS_fn_vMulMatrixVertex(a5, ((int)stk + 0), (0xD0 + ((int)stk + 0))));
    }
    return t64;
}

int FUN_8c065834(int a4, int a5)
{
    int stk[4];
    register int t48;
    register int t9;
    register int t42;
    register int t36;
    register int t17;
    register int t19;
    register int t29;
    register int t33;
    int t16;
    register int t18;
    register int t34;

    t48 = 0xFFFFFFFF;
    if (((((struct o8_int *)0x8C0C75D4)->v)) != 1) {
    } else {
        (((struct oC_uint *)0x8C0C75D4)->v) = 0x0;
        *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
        if (((((struct o0_int *)0x8C0C75D4)->v)) != 0) {
            FUN_8c065166(a4);
        }
        t9 = FUN_8c0d9d3c(a4, ((int)stk + 0));
        t42 = t9;
        if (t9 == 0) {
            if (((((struct o0_int *)0x8C0C75D4)->v)) != 0) {
                FUN_8c065166(a4);
            }
            t36 = t9;
            if ((t9 != 0xFFFFFF05) && (t16 = *(signed char *)(((int)stk + 0)), t16 != 0)) {
                t17 = (((struct oC_int *)0x8C0C75D4)->v);
                (((struct oC_uint *)0x8C0C75D4)->v) = (t17 + 0x1);
                for (t18 = 0; ; t18++) { *(unsigned char *)(((t17 * 0xD) + 0x8C2DC8B0) + t18) = *(unsigned char *)(((int)stk + 0) + t18); if (*(unsigned char *)(((int)stk + 0) + t18) == 0) break; }
                t19 = ((t17 * 0xD) + 0x8C2DC8B0);
                for (;;) {
                    if (((((struct o0_int *)0x8C0C75D4)->v)) != 0) {
                        t19 = (FUN_8c065166(a4));
                    }
                    t19 = (FUN_8c0d9d6a(a4, ((int)stk + 0)));
                    t29 = t19;
                    if (((((struct o0_int *)0x8C0C75D4)->v)) != 0) {
                        t29 = t19;
                        t19 = (FUN_8c065166(a4));
                    }
                    t19 = t29;
                    if (t19 != 0xFFFFFF05) {
                        if (t19 != 0) {
                            break;
                        }
                        t19 = ((((struct oC_int *)0x8C0C75D4)->v));
                        t33 = (t19 * 0xD);
                        t19 = (t19 + 0x1);
                        (((struct oC_uint *)0x8C0C75D4)->v) = t19;
                        t19 = t33;
                        t19 = (t19 + 0x8C2DC8B0);
                        for (t34 = 0; ; t34++) { *(unsigned char *)(t19 + t34) = *(unsigned char *)(((int)stk + 0) + t34); if (*(unsigned char *)(((int)stk + 0) + t34) == 0) break; }
                        continue;
                    }
                    *(unsigned int *)((a5 + 0x0)) = ((((struct oC_int *)0x8C0C75D4)->v));
                    t19 = 0x0;
                    return t19;
                }
                t36 = t29;
            }
            t42 = t36;
        }
        t48 = t42;
    }
    return t48;
}

int FUN_8c0836a0(int a4, int a5)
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

    t3 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t4 = *(int *)((t3 + 0x4));
    if (t4 == 0) {
    } else {
        t5 = FUN_8c084190(t4);
        *(volatile int *)((t3 + 0x10));
        t6 = FUN_8c082068(t5);
        t7 = t6;
        if (t6 != 0) {
            t8 = *(signed char *)((t5 + 0x1A));
            if ((*(int *)0x8C0C758C) != 0) {
                t9 = (FUN_8c064e90((unsigned char)t8));
            } else {
                t9 = (FUN_8c0199c4((unsigned char)t8));
            }
            (((struct o88_uint *)(t3))->v) = t9;
            if ((unsigned short)a5 != 0) {
                t8 = 0x0;
                if (((int)(unsigned char)(*(signed char *)((t5 + 0x1A))) > 0) && (t0 = *(short *)((t6 + 0x2)), (int)(unsigned short)t0 < (int)(unsigned short)a5)) {
                    t0 = 0x0;
                    for (;;) {
                        t0 = (t0 + 0x1);
                        if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((t5 + 0x1A)))) && (t1 = (int)(((unsigned int)(unsigned char)t0) >> 31), t2 = *(short *)((((((unsigned char)t0 << 1) + ((unsigned char)t0 << 2)) + t6) + 0x2)), (int)(unsigned short)t2 < (int)(unsigned short)a5)) continue;
                        break;
                    }
                    t8 = t0;
                }
                (((struct o87_uchar *)(t3))->v) = t8;
                t0 = t8;
            } else {
                t1 = fn_scGetSpeedInState(t4);
                t2 = 0x0;
                if ((int)(signed char)t1 > 0) {
                } else {
                    t2 = ((*(signed char *)((t5 + 0x1A))) + 0xFF);
                }
                (((struct o87_uchar *)(t3))->v) = t2;
                t0 = t2;
            }
            t1 = t0;
            t0 = 0x0;
            t2 = t4;
            t4 = 0x0;
            t8 = t6;
            for (;;) {
                if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((t5 + 0x1A)))) {
                    break;
                }
                t2 = 0x8C08202C;
                t1 = t3;
                t2 = (FUN_8c08202c(t1, t8));
                t1 = (unsigned char)t4;
                t0 = (*(signed char *)((t2 + 0x6)));
                t8 = (t8 + 0x6);
                t4 = (t4 + 0x1);
                *(unsigned char *)((t1 + ((((struct o88_int *)(t3))->v)))) = t0;
            }
            t7 = 0x1A;
        }
        t0 = t7;
    }
    return t0;
}

int FUN_8c0253a0(void)
{
    int stk[4];
    register int t0;
    register int t41;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register int t6;
    register float u9;
    register int t12;
    register float u15;
    register int t21;
    register float u22;
    register float u24;
    register int t25;
    register int t26;
    register float u27;
    register int t30;
    register int t34;
    register int t38;

    t0 = *(int *)(((int)_builtin_get_gbr() + 12));
    t41 = t0;
    if ((*(signed char *)0x8C12473E) == 0) {
        u2 = (((struct o8_float *)0x8C130C64)->v);
        u3 = (((struct o0_float *)0x8C130C64)->v);
        u4 = (((struct o4_float *)0x8C130C64)->v);
        *(float *)(((int)stk + 12)) = ((u2 - u3) / 6.0f);
        *(float *)(((int)stk + 8)) = ((u2 - u3) / 6.0f);
        u5 = (((struct oC_float *)0x8C130C64)->v);
        *(float *)(((int)stk + 4)) = ((u5 - u4) / 3.0f);
        t6 = *(int *)((t0 + 0xC));
        u9 = (float)t6;
        if ((int)t6 < 0) {
            u9 = ((float)t6 + 4.2949673e+09f);
        }
        t12 = *(int *)((t0 + 0x14));
        u15 = (float)t12;
        if ((int)t12 < 0) {
            u15 = ((float)t12 + 4.2949673e+09f);
        }
        *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) - (220.0f / u15));
        FUN_8c0388c0((*(float *)0x8C0C4690));
        t21 = 0x0;
        u22 = u3;
        for (;;) {
            u24 = (((struct o4_float *)0x8C130C64)->v);
            *(float *)(((int)stk + 0)) = (u22 + (*(float *)(((int)stk + 12))));
            t25 = 0x0;
            t26 = ((t21 << 2) + 0x8C130C1C);
            u27 = u24;
            for (;;) {
                t30 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c07fc1a(t30, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                t34 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c07fc1a(t34, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                t38 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c07fc1a(t38, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                t25 = (t25 + 0x3);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                if ((int)t25 >= (int)0x3) {
                    break;
                }
            }
            t21 = (t21 + 0x3);
            u22 = (u22 + (*(float *)(((int)stk + 8))));
            if ((int)t21 >= (int)0x12) {
                break;
            }
        }
        t41 = 0x8;
    }
    return t41;
}

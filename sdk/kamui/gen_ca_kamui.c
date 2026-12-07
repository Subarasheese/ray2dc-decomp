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


int kmiStartupDMA(int a4, int a5, int a6)
{
    int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = 0x102;
    if (((((struct o0_int *)0x8C0ECC08)->v)) != 0) {
    } else {
        t4 = (((struct o14_int *)0x8C0ECC08)->v);
        t5 = (((struct o10_int *)0x8C0ECC08)->v);
        if (((int)((((struct o28_short *)0x8C0ECC08)->v)) > 0) && (t0 = (((struct o18_int *)0x8C0ECC08)->v), t0 == 0)) {
            t0 = (((struct o26_short *)0x8C0ECC08)->v);
            if (((*(int *)((((((t0 << 2) << 2) << 2) + 0x8C0ECC40) + 0x4))) & 0x8) != 0) {
                t6 = 0x0;
                if (t4 == 0) {
                    (((struct o14_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0ECC40);
                    t6 = ((((t0 << 2) << 2) << 2) + 0x8C0ECC40);
                }
                t7 = t6;
            } else {
                t6 = 0x0;
                if (t5 != 0) {
                } else {
                    (((struct o10_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0ECC40);
                    t6 = ((((t0 << 2) << 2) << 2) + 0x8C0ECC40);
                }
                t7 = t6;
            }
            if (t7 != 0) {
                (((struct o18_uint *)0x8C0ECC08)->v) = t7;
                kmiLaunchQ(t7);
            }
        } else {
            if (((int)((((struct o2E_short *)0x8C0ECC08)->v)) > 0) && (t1 = (((struct o1C_int *)0x8C0ECC08)->v), t1 == 0)) {
                t0 = (((struct o2C_short *)0x8C0ECC08)->v);
                if (((*(int *)((((((t0 << 2) << 2) << 2) + 0x8C0ED440) + 0x4))) & 0x8) != 0) {
                    t1 = 0x0;
                    if (t4 == 0) {
                        (((struct o14_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0ED440);
                        t1 = ((((t0 << 2) << 2) << 2) + 0x8C0ED440);
                    }
                    t4 = t1;
                } else {
                    t1 = 0x0;
                    if (t5 != 0) {
                    } else {
                        (((struct o10_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0ED440);
                        t1 = ((((t0 << 2) << 2) << 2) + 0x8C0ED440);
                    }
                    t4 = t1;
                }
                if (t4 != 0) {
                    (((struct o1C_uint *)0x8C0ECC08)->v) = t4;
                    kmiLaunchQ(t4);
                }
            }
        }
        if (((int)((((struct o34_short *)0x8C0ECC08)->v)) > 0) && (t2 = (((struct o20_int *)0x8C0ECC08)->v), t2 == 0)) {
            t0 = (((struct o32_short *)0x8C0ECC08)->v);
            if ((0x8 & (*(int *)((((((t0 << 2) << 2) << 2) + 0x8C0EDC40) + 0x4)))) != 0) {
                t1 = 0x0;
                if (((((struct o14_int *)0x8C0ECC08)->v)) == 0) {
                    (((struct o14_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0EDC40);
                    t1 = ((((t0 << 2) << 2) << 2) + 0x8C0EDC40);
                }
                t2 = t1;
            } else {
                t1 = 0x0;
                if (((((struct o10_int *)0x8C0ECC08)->v)) != 0) {
                } else {
                    (((struct o10_uint *)0x8C0ECC08)->v) = ((((t0 << 2) << 2) << 2) + 0x8C0EDC40);
                    t1 = ((((t0 << 2) << 2) << 2) + 0x8C0EDC40);
                }
                t2 = t1;
            }
            if (t2 != 0) {
                (((struct o20_uint *)0x8C0ECC08)->v) = t2;
                kmiLaunchQ(t2);
            }
        }
        t3 = 0x0;
    }
    return t3;
}

int FUN_8c0e1cee(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t5;
    register int t6;
    register int t35;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x28) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o10_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o14_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF5A3);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A2) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A1) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        t35 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A0) * ((((struct o1C_float *)(t35))->v)));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0x14)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x0)));
        t39 = ((((int)stk + 0) + 0x28) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned int *)((t39 + 0x18)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x18)));
}

int FUN_8c0e2220(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t5;
    register int t6;
    register int t35;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x28) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o10_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o14_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF5A3);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A2) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A1) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        t35 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A0) * ((((struct o1C_float *)(t35))->v)));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0x14)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x0)));
        t39 = ((((int)stk + 0) + 0x28) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned int *)((t39 + 0x18)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x18)));
}


int kmSetDisplayMode(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t16;
    register int t22;
    register int t31;
    register int t37;
    register int t48;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = (((struct o0_int *)0x8C2ECF08)->v);
    if (t0 == 0) {
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x8C0D2440;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = 0x8C0D2A80;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = 0x8C0D2680;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = 0x8C0D2A80;
        if ((0x42 & a4) == 66) {
            (((struct o28_uint *)0x8C2ED844)->v) = a4;
            kmyRequestCallback(0xB);
            (((struct o30_uint *)0x8C2ED844)->v) = ((((struct o2C_int *)0x8C2ED844)->v));
        }
        (((struct o24_uint *)0x8C2ECF08)->v) = 0x1;
        (((struct oC_uint *)0x8C2ECF08)->v) = a4;
        (((struct o18_uint *)0x8C2ECF08)->v) = (*(int *)(((int)stk + 0)));
        (((struct o10_uint *)0x8C2ECF08)->v) = (*(int *)(((int)stk + 4)));
        kmyGetDefaultFilterMode(((((struct oC_int *)0x8C2ECF08)->v)), (*(int *)(((int)stk + 8))), 0x8C2ECF1C, 0x8C2ECF28);
        t16 = (((struct o20_int *)0x8C2ECF08)->v);
        if ((t16 != 2) && ((t16 != 10) && (((int)t16 < (int)0x1E) || ((int)t16 > (int)0x22)))) {
            (((struct o28_uint *)0x8C2ECF08)->v) = 0x0;
        } else {
            (((struct o28_uint *)0x8C2ECF08)->v) = 0x1;
        }
        (((struct o1C_uint *)0x8C2ECF08)->v) = (((((struct o1C_int *)0x8C2ECF08)->v)) | 0x3);
        kmyWaitVBlank(t16);
        t22 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & a4) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        kmySetDisplayBpp((*(int *)(((int)stk + 0))));
        kmBlankScreen(0x1);
        (((struct o0_uint *)0x8C2ED844)->v) = 0x1;
        t48 = 0x0;
    } else {
        t48 = 0x1;
        if (t0 == 0x10000) {
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x8C0D2060;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = 0x8C0D2300;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = 0x8C0D2060;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = 0x8C0D2300;
            (((struct o24_uint *)0x8C2ECF08)->v) = 0x1;
            (((struct oC_uint *)0x8C2ECF08)->v) = a4;
            (((struct o18_uint *)0x8C2ECF08)->v) = (*(int *)(((int)stk + 0)));
            (((struct o10_uint *)0x8C2ECF08)->v) = (*(int *)(((int)stk + 4)));
            kmyGetDefaultFilterMode(((((struct oC_int *)0x8C2ECF08)->v)), (*(int *)(((int)stk + 8))), 0x8C2ECF1C, 0x8C2ECF28);
            t31 = (((struct o20_int *)0x8C2ECF08)->v);
            if ((t31 != 2) && ((t31 != 10) && (((int)t31 < (int)0x1E) || ((int)t31 > (int)0x22)))) {
                (((struct o28_uint *)0x8C2ECF08)->v) = 0x0;
            } else {
                (((struct o28_uint *)0x8C2ECF08)->v) = 0x1;
            }
            (((struct o1C_uint *)0x8C2ECF08)->v) = (((((struct o1C_int *)0x8C2ECF08)->v)) | 0x3);
            kmyWaitVBlank(t31);
            t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & a4) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            kmySetDisplayBpp((*(int *)(((int)stk + 0))));
            kmBlankScreen(0x1);
            (((struct o0_uint *)0x8C2ED844)->v) = 0x1;
            t48 = 0x0;
        }
    }
    return t48;
}



/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;

typedef struct { int w[4]; } Stk4;

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o17C_int { char p[0x17C]; int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o184_int { char p[0x184]; int v; };

struct o184_uint { char p[0x184]; unsigned int v; };

struct o1B8_int { char p[0x1B8]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o20_ushort { char p[0x20]; unsigned short v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2F_uchar { char p[0x2F]; unsigned char v; };

struct o3E_short { char p[0x3E]; short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o6_uchar { char p[0x6]; unsigned char v; };

struct o60_uint { char p[0x60]; unsigned int v; };

struct o64_uchar { char p[0x64]; unsigned char v; };

struct o65_uchar { char p[0x65]; unsigned char v; };

struct o66_uchar { char p[0x66]; unsigned char v; };

struct o67_uchar { char p[0x67]; unsigned char v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o88_int { char p[0x88]; int v; };

struct o92_ushort { char p[0x92]; unsigned short v; };

struct oAC_uint { char p[0xAC]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oCC_int { char p[0xCC]; int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oF0_uchar { char p[0xF0]; unsigned char v; };

int FUN_0c187a88(int, int, int);

int FUN_8c0103dc(int, int, int);

int FUN_8c012840(int, int);

int FUN_8c012a38(int, int, int, int);

int FUN_8c012acc(int);

int POS_fn_vMulMatrixVertex(int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vInvertMatrix(int, int, int, int);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int SND_fn_vSetRetMicroSound(int);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int FUN_8c019e50(int);

int FUN_8c01bb4a(int);

int FUN_8c027fc0(void);

int fn_p_stSkipLoop(int);

int FUN_8c033008(int);

int fn_vReinitAIComport(int);

int FUN_8c0337f4(int, int);

int FUN_8c0388c0(float);

float FUN_8c0388ea(void);

float FUN_8c03aeda(float);

int fn_v3dDataAlloc(int);

int FUN_8c044f2a(int, int);

int fn_vBrainAlloc(int);

int fn_p_stDynamGetDynamicsSO(int);

int FUN_8c051a0a(int, int);

int fn_vStdGameAlloc(int);

int FUN_8c056960(float, float, float);

int FUN_8c05aac6(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e630(int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e964(int, int);

int SND_fn_vPauseSnd(int);

int SND_fn_vResumeSnd(int);

int SND_fn_rGetPosSnd(int);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int SND_fn_vDisplayError(void);

int FUN_8c063d46(int, int);

int FUN_8c064160(int, int);

int FUN_8c064e90(int);

int FUN_8c065166(int);

int FUN_8c068580(int, int, int);

int FUN_8c0686b8(int, int, int);

float FUN_8c0686fc(float);

int FUN_8c070c80(int, int, int, int, int, int);

int fn_ucIsThereAnotherCommand(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_bGetInclusionPointInGeometricObject(int, int);

int FUN_8c07fed2(void);

int FUN_8c07fee4(void);

int FUN_8c0810a0(int);

int FUN_8c083140(int, int, int);

int fn_scGetSpeedInState(int);

int FUN_8c08ebae(int);

int MEC_fn_vDynamicComputeAbsoluteMatrix(int, int, int, int, int);

int FUN_8c09d4e0(void);

int FUN_8c09d6ae(int, int);

int FUN_8c09d7ca(int, int, int);

int COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(int, int, int, int);

int FUN_8c0d6fc8(int, int);

int buGetDiskInfo(int, int);

int FUN_8c0df0e0(int);

int FUN_8c0e0860(int, int);

int FUN_8c0e2c38(int, int);

int FUN_8c0f2a90(int, int);

extern void _builtin_ftrv(float *, float *);

extern int _builtin_get_imask(void);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_set_imask(int);

extern void _builtin_st_ext(float (*)[4]);

int buDeleteFile(int, int);

int buGetLastError(int);

float cos(float);

int fmcalccrc(int, int);

int kmiWriteRegister(int, int);

int kmyGetDisplayParametersInfo(int, int, int);

int kmyReleaseRenderPacket(int);

int kmyiCheckNativeHandle(int);

int ovLibDeleteTbl(int);

int ovLibEntryTbl(int);

int sdSetHostCmd(int);

int strncpy(int, int, int);

int syBtCfgSet(int, int, int);

int syCfgConvLang(int);

int syCfgGetDefaultLanguage(int, int);

int thunk_FUN_8c0daa9e(void);

int vmsfs_c_getstate(int);

int vmsfs_c_setfunc(int, int);

int vmsfs_c_setparam(int, int, int, int, int, int, int);

int vmsfs_c_settime(int, int);

int vmsfs_c_setvolume(int, int);

int vsprintf(int, int, int);

int FUN_8c051b6c(int a4, int a5, int a6);

int FUN_8c01bae0(void);

int FUN_8c05c0a2(int a4);

int SND_fn_bLoadDataInMemAndSwap(int a4, int a5, int a6, int a7, int a8);

int MEC_fn_vUpdatePlatform(int a4, int a5, int a6, int a7);

int fn_p_stSetSPOCoordinates(int a4, int a5, int a6, int a7);

int FUN_8c0715e0(int a4, int a5);

int POS_fn_vRotateX(int a4, float f4);

int POS_fn_vRotateZ(int a4, float f4);

int fn_p_stSetDefaultFormatCharacter(int a4, int a5, int a6, int a7);

int FUN_8c03a8e0(int a4, int a5, int a6, int a7);

int fn_p_stCode4RestoreNomDuSlot(int a4, int a5, int a6, int a7);

int CAM_fn_p_stShowInfo(int a4, int a5, int a6, int a7);

int FUN_8c081340(int a4, int a5, int a6);

int FUN_8c08262e(int a4, int a5);

int FUN_8c088bda(int a4);

int fn_p_stGetScrollSpeed(int a4, int a5, int a6, int a7);

int syCfgGetLanguage(int a4, int a5, int a6);

int buFormatDisk(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0e2910(int a4, int a5, int a6, int a7);

int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

int FUN_8c010658(int a4, int a5);

int fn_p_stLoopKeyWord(int a4, int a5, int a6, int a7);

int FUN_8c038620(void);

int FUN_8c043d00(int a4, int a5, int a6);

int fn_vInitMicrosFunction(void);

float FUN_8c05e0dc(int a4, int a5, int a6, int a7);

int FUN_8c065dc0(int a4, int a5, int a6);

int fn_p_stGetPersoSighting(int a4, int a5, int a6);

int FUN_8c07172a(int a4, int a5, int a6);

int fn_ucGetActionReturn(int a4, int a5, int a6);

int kmiWriteDispModeRegisters(void);

int kmyDeleteNativeBuffer(int a4, int a5);

int FUN_8c0e0780(int a4, int a5, int a6);

int sdSndSetSpace(int a4, int a5);

void FUN_8c019040(int a4);

void FUN_8c018fc0(int a4);

int fn_p_stAlw_IsMine(int a4, int a5, int a6, int a7);

void FUN_8c0333cc(int a4);

int FUN_8c070afe(int a4, int a5, int a6, int a7);

int kmyGetFrameBufferSize(int a4);

int COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

int FUN_8c0f05f4(int a4, int a5);

int FUN_8c0f0750(int a4, int a5, int a6);

int FUN_8c0f1ea0(int a4, int a5);

int FUN_8c014d94(void);

int FUN_8c018280(int a4);

int FUN_8c01984c(Stk4 s);

float FUN_8c0360f6(void);

int fn_v3dDataFactorFrameRate(int a4, int a5);

int FUN_8c043a80(int a4, int a5);

int FUN_8c04cfa4(int a4, int a5);

int fn_bIsCharacterInZdd(int a4, int a5, int a6, int a7);

int FUN_8c061c00(void);

void HIE_fn_vPseudoIsolate(int a4);

int FUN_8c0654ce(int a4, int a5);

int fn_p_stSetTooFarLimit(int a4, int a5, int a6, int a7);

float FUN_8c07627c(float f4);

float FUN_8c081292(int a4, int a5, int a6);

int FUN_8c096e92(int a4);

int FUN_8c0cc88a(int a4);

int FUN_8c0cc8e2(int a4);

int FUN_8c0d6980(int a4, int a5);

int fmMngReadData(int a4);

int kmyConnectInterrupt(int a4, int a5, int a6);

int FUN_8c0105ac(Stk1 s);

int erase_association(int a4);

int FUN_8c06433a(int a4, int a5, int a6);

int FUN_8c0812ea(int a4, int a5, int a6);

int FUN_8c092c40(int a4, int a5, int a6);

int FUN_8c051b6c(int a4, int a5, int a6)
{
    int stk[2];
    register int t32;
    register int t9;
    register int t14;
    register int t11;
    register int t10;
    register int t17;
    register int t20;
    int t0;

    t32 = 0x0;
    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t9 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t14 = a5;
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t11 = a5;
            if ((int)a5 >= (int)t9) {
                t10 = a5;
                for (;;) {
                    t10 = (t10 - t9);
                    if ((int)t10 < (int)t9) {
                        break;
                    }
                }
                t11 = t10;
            }
            t14 = t11;
            if ((int)t11 < 0) {
                t14 = (t11 + t9);
            }
        }
        t32 = 0x0;
        if (((int)t14 >= 0) && ((int)t14 < (int)t9)) {
            *(unsigned int *)(((int)stk + 4)) = (FUN_8c051a0a(a4, t14));
            t17 = FUN_8c051a0a(a4, (t14 + 0x1));
            t32 = 0x0;
            if (t17 != 0) {
                t20 = FUN_8c070c80((*(int *)((a4 + 0x0))), (*(int *)(((int)stk + 4))), t17, ((int)stk + 0), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
                t32 = 0x0;
                if (t20 != -1) {
                    t32 = (*(int *)(((int)stk + 0)));
                }
            }
        }
    }
    return t32;
}

int FUN_8c01bae0(void)
{
    register float t1;
    register int t4;

    (((struct o8_uint *)0x8C0C4630)->v) = (((((((struct o8_int *)0x8C0C4630)->v)) == 0)) ? 1 : 0);
    t1 = FUN_8c0388ea();
    FUN_8c07fed2();
    (((struct o0_uint *)0x8C0C4698)->v) = 0x0;
    (((struct o4_float *)0x8C0C4698)->v) = -1.0f;
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0C4630)->v))) {
        t4 = 0x0;
        for (;;) {
            FUN_8c01bb4a(t4);
            t4 = (t4 + 0x1);
            if ((unsigned int)t4 >= (unsigned int)((((struct o0_int *)0x8C0C4630)->v))) {
                break;
            }
        }
    }
    FUN_8c027fc0();
    (((struct o0_uint *)0x8C0C4698)->v) = 0x0;
    (((struct o4_float *)0x8C0C4698)->v) = -1.0f;
    FUN_8c07fee4();
    return FUN_8c0388c0(t1);
}

int FUN_8c05c0a2(int a4)
{
    int stk[2];
    register int t21;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t8;
    register int t14;
    register int t16;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t21 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t5 = (((struct o4_int *)0x8C2D20BC)->v);
            *(unsigned int *)(((int)stk + 0)) = ((t4 * 0x1C) + t5);
            t2 = *(int *)((((t4 * 0x1C) + t5) + 0xC));
            if (t2 != 0) {
                t8 = FUN_8c0337f4(t2, (*(int *)(((int)stk + 4))));
                if (t8 == 0) {
                    t3 = (t4 * 0x1C);
                    t3 = (t3 + ((((struct o4_int *)0x8C2D20BC)->v)));
                }
            } else {
                t14 = t1;
                t16 = t2;
            }
            t1 = t14;
            t2 = t16;
            t4 = (t4 + 0x1);
            if ((unsigned int)t4 >= (unsigned int)((((struct o0_int *)0x8C2D20BC)->v))) {
                break;
            }
        }
        t21 = t3;
    }
    return t21;
}

int FUN_8c0715e0(int a4, int a5)
{
    register int t10;

    t10 = 0x0;
    if (a4 != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t10 = (FUN_8c064e90(0x1C));
        } else {
            t10 = (FUN_8c0199c4(0x1C));
        }
        if (t10 != 0) {
            *(unsigned int *)((t10 + 0x0)) = 0x0;
            *(unsigned int *)((t10 + 0x4)) = 0x0;
            *(unsigned int *)((t10 + 0x8)) = 0x0;
            *(unsigned int *)((t10 + 0xC)) = a4;
            *(unsigned int *)((t10 + 0x10)) = a5;
            *(unsigned int *)((t10 + 0x14)) = a5;
            *(unsigned int *)((t10 + 0x18)) = (FUN_8c09d4e0());
        }
    }
    return t10;
}

int FUN_8c03a8e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((unsigned int)0x0 < (unsigned int)a5) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c05e964(0x0, (a5 - 1));
            t2 = FUN_8c05e964(0x0, (a5 - 1));
            t3 = *(int *)((a4 + (t1 << 2)));
            t0 = (t0 + 0x1);
            t4 = *(int *)((t3 + 0x0));
            *(unsigned int *)((t3 + 0x0)) = (*(int *)(((*(int *)((((t2 << 2) + a4) + 0x0))) + 0x0)));
            *(unsigned int *)(((*(int *)((((t2 << 2) + a4) + 0x0))) + 0x0)) = t4;
            if ((unsigned int)t0 >= (unsigned int)a5) {
                break;
            }
        }
        t0 = (t1 << 2);
    }
    return t0;
}

int FUN_8c081340(int a4, int a5, int a6)
{
    register float u0;

    u0 = *(float *)((a6 + 0x0));
    *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) * u0);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a5))->v)) * u0);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) * u0);
    u0 = (((struct o4_float *)(a6))->v);
    (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a5))->v)) * u0);
    (((struct o4_float *)((a4 + 0xC)))->v) = (((((struct o4_float *)((a5 + 0xC)))->v)) * u0);
    (((struct o8_float *)((a4 + 0xC)))->v) = (((((struct o8_float *)((a5 + 0xC)))->v)) * u0);
    u0 = (((struct o8_float *)(a6))->v);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a5))->v)) * u0);
    (((struct o4_float *)((a4 + 0x18)))->v) = (((((struct o4_float *)((a5 + 0x18)))->v)) * u0);
    (((struct o8_float *)((a4 + 0x18)))->v) = (((((struct o8_float *)((a5 + 0x18)))->v)) * u0);
    return 0x8;
}

int FUN_8c08262e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(unsigned short)a5 < (int)(unsigned short)(*(short *)((a4 + 0x0)))) {
        t0 = FUN_8c0810a0((*(short *)((a4 + 0x18))));
        t1 = *(short *)((t0 + 0x18));
        t2 = (((struct o2E_short *)(t0))->v);
        t0 = *(short *)(((((((struct o10_int *)0x8C2CFDD0)->v)) + (((((unsigned short)t2 + (unsigned short)(a5 - t1)) << 2) + ((unsigned short)t2 + (unsigned short)(a5 - t1))) << 1)) + 0x2));
        if ((unsigned short)t0 == 0xFFFF) {
            return 0x0;
        }
        return (((((unsigned short)t0 << 1) + (unsigned short)t0) << 2) + ((((struct o0_int *)0x8C2CFDD0)->v)));
    }
    return 0x0;
}

int FUN_8c088bda(int a4)
{
    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if ((*(int *)((((short)a4 << 2) + 0x8C2E2544))) == 0) {
            return 0x7FFD;
        }
        return 0x7FFE;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c010658(int a4, int a5)
{
    int stk[2];
    register int t6;
    register int t9;
    int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    for (;;) {
        if (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0) && (t2 = *(int *)(((int)stk + 0)), t3 = *(signed char *)((t2 + 0x0)), t3 != 0)) {
            t6 = FUN_8c019e50((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))));
            t9 = FUN_8c019e50((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
            if (t6 != t9) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
            continue;
        }
        return ((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - (*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
    }
    return ((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - (*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))));
}

int FUN_8c038620(void)
{
    FUN_8c0686b8(0x8C1439D8, 0x0, 0x90);
    (((struct o0_uint *)0x8C1439D8)->v) = 0x90;
    (((struct o4_uint *)0x8C1439D8)->v) = 0x0;
    (((struct o8_uint *)0x8C1439D8)->v) = 0x0;
    (((struct oC_uint *)0x8C1439D8)->v) = 0x0;
    (((struct o18_uint *)0x8C1439D8)->v) = 0x1;
    (((struct o1C_uint *)0x8C1439D8)->v) = 0x4;
    (((struct o20_uint *)0x8C1439D8)->v) = 0x0;
    (((struct o24_uint *)0x8C1439D8)->v) = 0x0;
    (((struct o0_uint *)0x8C143A28)->v) = 0xA;
    (((struct o4_uint *)0x8C143A28)->v) = 0xB;
    (((struct o8_uint *)0x8C143A28)->v) = 0x0;
    (((struct oC_uint *)0x8C143A28)->v) = 0x0;
    (((struct o10_uint *)0x8C143A28)->v) = 0x2;
    (((struct o14_uint *)0x8C143A28)->v) = 0x0;
    (((struct o18_uint *)0x8C143A28)->v) = 0x1;
    return FUN_8c0e0860(0x8C143A68, 0x8C1439D8);
}

int FUN_8c043d00(int a4, int a5, int a6)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x2C));
    } else {
        t3 = (FUN_8c0199c4(0x2C));
    }
    fn_vStdGameAlloc(t3);
    fn_v3dDataAlloc(t3);
    fn_vBrainAlloc(t3);
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x0)) = a4;
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x4)) = a5;
    *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x8)) = a6;
    return t3;
}

float FUN_8c05e0dc(int a4, int a5, int a6, int a7)
{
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
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u21[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u16);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_ld_ext((float (*)[4])u16);
    u21[0] = (*(float *)((a6 + 0x0)));
    u21[1] = ((((struct o4_float *)(a6))->v));
    u21[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u21[3] = ((((struct o4_float *)(((a6 + 0x4) + 0x4)))->v));
    _builtin_ftrv(u21, u21);
    u0 = *(float *)((a7 + 0x0));
    u1 = (((struct o4_float *)(a7))->v);
    u2 = (((struct o4_float *)((a7 + 0x4)))->v);
    *(float *)((((a4 + 0x10) - 0x4) + 0x0)) = (u21[3] - ((((struct o4_float *)(((a7 + 0x4) + 0x4)))->v)));
    *(float *)(((((a4 + 0x10) - 0x4) - 0x4) + 0x0)) = (u21[2] - u2);
    *(float *)((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = (u21[1] - u1);
    *(float *)(((((((a4 + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u21[0] - u0);
    return (u21[0] - u0);
}

int FUN_8c065dc0(int a4, int a5, int a6)
{
    if (a5 != 1) {
        if (a5 != 2) {
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x10)) = a6;
            buGetDiskInfo(a4, (((a4 * 0x5C) + 0x8C2DCDC4) + 0x20));
        } else {
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x14)) = 0x0;
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x18)) = 0x0;
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x1C)) = 0x0;
            FUN_8c0686b8((((a4 * 0x5C) + 0x8C2DCDC4) + 0x20), 0x0, 0x38);
        }
    } else {
        if (a6 == 0) {
            buGetDiskInfo(a4, (((a4 * 0x5C) + 0x8C2DCDC4) + 0x20));
            *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x10)) = 0x0;
        }
    }
    *(unsigned int *)((((a4 * 0x5C) + 0x8C2DCDC4) + 0x1C)) = 0x0;
    return 0x0;
}

int FUN_8c07172a(int a4, int a5, int a6)
{
    if ((a4 != 0) && (a5 != 0)) {
        return FUN_8c09d7ca((*(int *)((a4 + 0x18))), a5, a6);
    }
    return 0xFFFFFFFF;
}

void FUN_8c019040(int a4)
{
    register int t5;
    int t7;

    if ((*(int *)0x8C0C44E8) != 0) {
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        t5 = *(int *)0x8C1294AC;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && (t7 = *(int *)((t5 + 0xC)), t7 != a4)) {
                    SND_fn_vResumeSnd((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        SND_fn_vQuitCriticalSectionThreadSnd();
    return;
    }
}

void FUN_8c018fc0(int a4)
{
    register int t5;
    int t7;

    if ((*(int *)0x8C0C44E8) != 0) {
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        t5 = *(int *)0x8C1294AC;
        if (t5 != 0) {
            for (;;) {
                if (((*(int *)((t5 + 0x20))) != 0) && (t7 = *(int *)((t5 + 0xC)), t7 != a4)) {
                    SND_fn_vPauseSnd((*(int *)((t5 + 0x18))));
                }
                t5 = (*(int *)((t5 + 0x34)));
                if (t5 == 0) {
                    break;
                }
            }
        }
        SND_fn_vQuitCriticalSectionThreadSnd();
    return;
    }
}

void FUN_8c0333cc(int a4)
{
    if (a4 != 0) {
        fn_vReinitAIComport(a4);
        FUN_8c033008(a4);
    return;
    }
}

int FUN_8c070afe(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t2;
    int t3;
    register int t4;

    t2 = 0xFFFFFFFF;
    if ((a4 != 0) && ((a5 != 0) && ((a6 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)))) {
        t3 = t0;
        for (;;) {
            if ((*(int *)((t3 + 0xC))) != a6) {
                t3 = (*(int *)((t3 + 0x0)));
                if (t3 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        t0 = 0xFFFFFFFF;
        if ((t3 != 0) && (t4 = *(int *)((a4 + 0x0)), t4 != 0)) {
            for (;;) {
                if ((*(int *)((t4 + 0xC))) == a5) {
                    break;
                }
                t4 = (*(int *)((t4 + 0x0)));
                if (t4 == 0) {
                    return 0xFFFFFFFF;
                }
            }
            if ((t4 != 0) && (t3 != 0)) {
                FUN_8c09d6ae((*(int *)((t4 + 0x18))), t3);
            }
            t0 = 0x0;
        }
        t2 = t0;
    }
    return t2;
}

int FUN_8c014d94(void)
{
    register int t9;

    (((struct o0_uint *)0x8C129430)->v) = 0x8C129438;
    (((struct oC_float *)0x8C129430)->v) = 1.0f;
    (((struct o8_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct oC_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct o10_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct o14_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 1.0f;
    (((struct o18_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct o1C_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct o20_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 0.0f;
    (((struct o24_float *)(((((struct o0_int *)0x8C129430)->v))))->v) = 1.0f;
    t9 = FUN_8c05e630((((((struct o0_int *)0x8C129430)->v)) + 0x28));
    *(unsigned int *)((((((struct o0_int *)0x8C129430)->v)) + 0x0)) = 0x1;
    return t9;
}

int FUN_8c018280(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    SND_fn_vEnterCriticalSectionThreadSnd_();
    SND_fn_vMouchardThreadsnd();
    t0 = *(int *)0x8C1294AC;
    t1 = 0x0;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            if ((*(int *)((t2 + 0x28))) == a4) {
                break;
            }
            t2 = (*(int *)((t2 + 0x34)));
            if (t2 == 0) {
                if (0x0 != 0) {
                    t3 = SND_fn_rGetPosSnd((*(int *)((t2 + 0x18))));
                    SND_fn_vQuitCriticalSectionThreadSnd();
                    return t3;
                }
                SND_fn_vQuitCriticalSectionThreadSnd();
                return 0xFFFFFFFE;
            }
        }
        t1 = 0x1;
        t3 = t2;
    } else {
        t3 = t0;
    }
    t0 = 0xFFFFFFFE;
    if (t1 != 0) {
        t0 = (SND_fn_rGetPosSnd((*(int *)((t3 + 0x18)))));
    }
    SND_fn_vQuitCriticalSectionThreadSnd();
    return t0;
}

int FUN_8c01984c(Stk4 s)
{
    int stk[1];
    register int t1;
    register int t2;

    if ((*(int *)0x8C0C44E8) != 0) {
        t1 = FUN_8c063d46(0x0, 0x20);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = t1;
        t2 = FUN_8c0686b8(t1, 0x0, 0x20);
        *(unsigned int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x4)) = 0x2;
        *(unsigned int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x8)) = s.w[1];
        *(unsigned int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x18)) = 0x1;
        *(unsigned int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C)) = 0x1;
        *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
        return t2;
    }
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)0x8C0C440C);
    return 0x8C0C440C;
}

float FUN_8c0360f6(void)
{
    register int t0;
    register float u0;
    register float u1;

    if ((unsigned int)0x8C140DA8 < (unsigned int)0x8C140E44) {
        t0 = 0x8C140DA8;
        u0 = 0.0f;
        for (;;) {
            *(float *)((t0 + 0x0)) = (FUN_8c03aeda((u0 + 7.85398102f)));
            u1 = FUN_8c03aeda(u0);
            (((struct o4_float *)(t0))->v) = u1;
            (((struct o8_float *)(t0))->v) = 0.0f;
            t0 = (t0 + 0xC);
            u0 = (u0 + 0.483321905f);
            if ((unsigned int)t0 >= (unsigned int)0x8C140E44) {
                break;
            }
        }
        u0 = u1;
    }
    return u0;
}

int FUN_8c043a80(int a4, int a5)
{
    register int t5;

    if ((*(int *)0x8C0C758C) != 0) {
        t5 = (FUN_8c064e90((((unsigned short)a5 << 1) + ((unsigned short)a5 << 2))));
    } else {
        t5 = (FUN_8c0199c4((((unsigned short)a5 << 1) + ((unsigned short)a5 << 2))));
    }
    (((struct oAC_uint *)(a4))->v) = t5;
    (((struct o92_ushort *)(a4))->v) = a5;
    return 0x92;
}

int FUN_8c04cfa4(int a4, int a5)
{
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)0x8C0B9F78);
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F79);
    *(unsigned char *)((((a4 + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7A);
    *(unsigned char *)(((((a4 + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7B);
    *(unsigned char *)((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7C);
    *(unsigned char *)(((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7D);
    *(unsigned char *)((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7E);
    *(unsigned char *)(((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F7F);
    *(unsigned char *)((((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F80);
    *(unsigned char *)(((((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)0x8C0B9F81);
    strncpy((a4 + 0x9), a5, 0x3);
    *(unsigned char *)((a4 + 0xC)) = 0x0;
    return 0x0;
}

int FUN_8c061c00(void)
{
    register int t1;
    register int t2;

    t2 = *(int *)0x8C2D494C;
    if (t2 != 0) {
        t1 = 0x8C2D494C;
        for (;;) {
            if (0xFFFFFFFF == -1) {
                *(unsigned int *)((t2 + 0x4)) = 0x0;
            } else {
                t1 = (*(int *)((t2 + 0x4)));
                t1 = (t1 & 0xFFFFFFFF);
                *(unsigned int *)((t2 + 0x4)) = t1;
            }
            if ((*(int *)((t2 + 0x4))) == 0) {
                *(unsigned int *)((t2 + 0x1C)) = 0x3;
            }
            t2 = (*(int *)((t2 + 0x28)));
            if (t2 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int FUN_8c0654ce(int a4, int a5)
{
    register int t6;

    if (((((struct o8_int *)0x8C0C75D4)->v)) != 1) {
        return 0xFFFFFFFF;
    }
    if (((((struct o0_int *)0x8C0C75D4)->v)) == 0) {
        return buDeleteFile(a4, a5);
    }
    FUN_8c065166(a4);
    buDeleteFile(a4, a5);
    FUN_8c065166(a4);
    t6 = buGetLastError(a4);
    FUN_8c065166(a4);
    return t6;
}

float FUN_8c07627c(float f4)
{
    if (0.0f > f4) {
        return (f4 + 6.28318501f);
    }
    if (!(6.28318501f > f4)) {
        return (f4 + (*(float *)0x8C076364));
    }
    return f4;
}

float FUN_8c081292(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((((struct o18_float *)(a5))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct oC_float *)(a5))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * (*(float *)((a5 + 0x0)));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((((struct o4_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o4_float *)((a5 + 0xC)))->v));
    u1 = u0;
    u1 = u1 + (*(float *)((a6 + 0x0))) * ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((((struct o8_float *)((a5 + 0x18)))->v)) * ((((struct o8_float *)(a6))->v)));
    u0 = u0 + ((((struct o4_float *)(a6))->v)) * ((((struct o8_float *)((a5 + 0xC)))->v));
    u1 = *(float *)((a6 + 0x0));
    u2 = u0;
    u2 = u2 + u1 * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = u2;
    return u1;
}

int FUN_8c096e92(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x10))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x10))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x10)) = (*(int *)((a4 + 0x10)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        t13 = *(int *)((a4 + 0x18));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x0)) = (*(int *)((a4 + 0x10)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x4)) = (*(int *)((a4 + 0x14)));
        }
    }
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    return FUN_8c064160(0x4, a4);
}

int FUN_8c0105ac(Stk1 s)
{
    int stk[524];
    register int t2;
    register int t5;

    stk[515] = s.w[0];
    t2 = ((0x808 + ((int)stk + 4)) + 0x4);
    if ((((0x808 + ((int)stk + 4)) + 0x4) & 3) != 0) {
        t2 = ((0x808 + ((int)stk + 4)) + 0x8);
    }
    *(unsigned int *)(((int)stk + 4)) = t2;
    vsprintf((((int)stk + 4) + 0x4), s.w[0], t2);
    t5 = FUN_8c019e40((((int)stk + 4) + 0x4));
    return (FUN_8c0103dc(0x1, (((int)stk + 4) + 0x4), t5));
}

int FUN_8c06433a(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 1) {
            if ((unsigned char)a4 != 2) {
            } else {
                t0 = (FUN_8c05aac6(((((struct o4_int *)0x8C2DB2D8)->v)), a5, a6));
            }
            t1 = t0;
        }
        SND_fn_vDisplayError();
        t0 = t1;
    } else {
        t0 = (FUN_8c05aac6(((((struct o0_int *)0x8C2DB2D8)->v)), a5, a6));
    }
    if (t0 == 0) {
        SND_fn_vDisplayError();
    }
    return t0;
}

int FUN_8c0812ea(int a4, int a5, int a6)
{
    register float u0;

    u0 = *(float *)((a5 + 0x0));
    *(float *)((a4 + 0x0)) = ((*(float *)((a6 + 0x0))) * u0);
    (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a6))->v)) * u0);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a6))->v)) * u0);
    u0 = (((struct o4_float *)(a5))->v);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a6))->v)) * u0);
    (((struct o4_float *)((a4 + 0xC)))->v) = (((((struct o4_float *)((a6 + 0xC)))->v)) * u0);
    (((struct o4_float *)((a4 + 0x18)))->v) = (((((struct o4_float *)((a6 + 0x18)))->v)) * u0);
    u0 = (((struct o8_float *)(a5))->v);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a6))->v)) * u0);
    (((struct o8_float *)((a4 + 0xC)))->v) = (((((struct o8_float *)((a6 + 0xC)))->v)) * u0);
    (((struct o8_float *)((a4 + 0x18)))->v) = (((((struct o8_float *)((a6 + 0x18)))->v)) * u0);
    return 0x8;
}

int FUN_8c092c40(int a4, int a5, int a6)
{
    FUN_8c05e612(a4, ((0xE0 + a5) + 0x58), ((a5 + 0x78) + 0x58));
    *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) / (float)a6);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) / (float)a6);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) / (float)a6);
    return POS_fn_vSetTranslationVector((0xE0 + a5), ((a5 + 0x78) + 0x58));
}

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
int fn_vInitActionTableEntry(int a4, int a5, int a6, int a7, int a8);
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


int FUN_8c0e2910(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0F4334;
    t1 = (((struct o17C_int *)(t0))->v);
    t2 = 0xD000001;
    if (t0 == 0) {
    } else {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t0 + 0x0))) == 1) {
                t1 = (t1 + 0x1);
                t0 = (t0 + 0x20);
                if ((int)t1 >= (int)0x40) {
                    break;
                }
                continue;
            }
            { struct mv8 { int w[8]; }; *(struct mv8 *)(t0) = *(struct mv8 *)(0x8C0F447C); }
            *(unsigned int *)((a4 + 0x0)) = t0;
            t3 = *(int *)0x8C0F4334;
            (((struct o184_uint *)(t3))->v) = (((((struct o184_int *)(t3))->v)) + 0x1);
            if (0x0 != 0) {
                t0 = 0x0;
                FUN_8c0d6fc8(0x8C0E2910, t0);
                return 0x0;
            }
            return 0x0;
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t2 = 0x7000101;
    }
    if (t2 != 0) {
        FUN_8c0d6fc8(0x8C0E2910, t2);
    }
    return t2;
}


int kmiWriteDispModeRegisters(void)
{
    kmiWriteRegister(0x68, ((((struct o0_int *)0x8C2EF0D4)->v)));
    kmiWriteRegister(0x6C, ((((struct o4_int *)0x8C2EF0D4)->v)));
    kmiWriteRegister(0x5C, ((((struct oC_int *)0x8C2EF0D4)->v)));
    kmiWriteRegister(0x4C, ((((struct o10_int *)0x8C2EF0D4)->v)));
    kmiWriteRegister(0x118, ((((struct o0_int *)0x8C2EF11C)->v)));
    kmiWriteRegister(0xF4, ((((struct o4_int *)0x8C2EF11C)->v)));
    kmiWriteRegister(0x48, ((((struct o18_int *)0x8C2EF0D4)->v)));
    kmiWriteRegister(0x44, (((((struct o14_int *)0x8C2EF0D4)->v)) & 0xFFFFFFFE));
    return (kmiWriteRegister(0xE8, (((((struct o8_int *)0x8C2EF11C)->v)) | 0x8)));
}

int kmyDeleteNativeBuffer(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0df0e0(a4);
    t1 = 0xEEEE;
    if (t0 != 0) {
        t0 = kmyiCheckNativeHandle(a5);
        t1 = 0xEEEE;
        if (t0 == 0) {
        } else {
            t0 = *(int *)((a5 + 0x0));
            if ((((((struct o0_int *)0x8C2F9460)->v)) & ((int)0x1 << (int)t0)) != 0) {
                (((struct o0_uint *)0x8C2F9460)->v) = (((((struct o0_int *)0x8C2F9460)->v)) & (~((int)0x1 << (int)t0)));
                (((struct o4_uint *)0x8C2F9460)->v) = (((((struct o4_int *)0x8C2F9460)->v)) - 1);
            }
            kmyReleaseRenderPacket(((((struct o88_int *)(a5))->v)));
            *(unsigned int *)((a5 + 0x1C)) = 0x0;
            *(unsigned int *)((a5 + 0x20)) = 0x0;
            t1 = 0x0;
        }
    }
    return t1;
}

int FUN_8c0e0780(int a4, int a5, int a6)
{
    int t0;

    t0 = *(int *)((a4 + 0x4));
    if (((0x179F8 & t0) != 0) && (((0x101F8 & t0) == 0) || (a5 != 1))) {
        *(unsigned int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0)) = (((*(int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0))) & 0xFFFFFFC0) | ((*(int *)((a6 + 0x18))) & 0x3F));
        *(unsigned int *)(((a4 + ((a5 << 1) << 2)) + 0xC)) = ((((*(int *)((a6 + 0x18))) | (*(int *)((a6 + 0x8)))) & 0xFFE00000) | (((unsigned int)((unsigned int)(*(int *)((a6 + 0x1C))) >> 2) >> 1) & 0x1FFFFF));
        return 0x0;
    }
    return 0xA;
}



int kmyGetFrameBufferSize(int a4)
{
    int stk[9];
    register int t0;
    register int t2;
    register int t4;

    t0 = (((struct o4_int *)0x8C0F35B8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C0F35B8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C0F35B8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C0F35B8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C0F35B8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = ((((struct o10_int *)0x8C0F35B8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x14)) = t4;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((((int)stk + 0) + 0xC) + (a4 << 2))));
    kmyGetDisplayParametersInfo(0x7, 0x0, (((int)stk + 0) + 0x4));
    kmyGetDisplayParametersInfo(0x8, 0x0, ((int)stk + 0));
    return (((*(int *)(((int)stk + 8))) * (*(int *)(((int)stk + 4)))) * (*(int *)(((int)stk + 0))));
}


int FUN_8c0f05f4(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C0F4334;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0e2c38(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + (0x200 + ((((struct o1B8_int *)(t0))->v)))) + 0x14), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0d6fc8(0x8C0F05F4, t15);
    }
    return t15;
}



int FUN_8c0d6980(int a4, int a5)
{
    register int t24;
    register int t7;

    t24 = 0x7;
    if ((a4 != 0) && (a5 != 0)) {
        t24 = 0x9;
        if ((unsigned int)(*(int *)((a5 + 0x0))) < (unsigned int)0x90) {
        } else {
            t7 = 0x0;
            if (((*(int *)((a5 + 0x2C))) & 0xE0000000) != 0) {
                t7 = 0x40;
            }
            *(unsigned int *)((a4 + 0x0)) = (((((((*(int *)((a5 + 0x4))) & 0x7) << 16) << 8) | (((*(int *)((a5 + 0x8))) & 0x3) << 16)) | t7) | 0x80804000);
            *(unsigned int *)((a4 + 0x4)) = (((((*(int *)((a5 + 0x20))) & 0x3) << 27) | (*(int *)((a5 + 0x2C)))) | 0x20000);
            t24 = 0x0;
        }
    }
    return t24;
}


int kmyConnectInterrupt(int a4, int a5, int a6)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)(((0x8C2EF334 + ((a4 << 2) << 2)) + 0x0)) = a5;
    *(unsigned int *)(((0x8C2EF334 + ((a4 << 2) << 2)) + 0xC)) = a6;
    *(unsigned int *)(((0x8C2EF334 + ((a4 << 2) << 2)) + 0x4)) = 0x0;
    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C2EF334) + 0x8)) = a4;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}



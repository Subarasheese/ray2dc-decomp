struct o114_float { char p[0x114]; float v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oE4_float { char p[0xE4]; float v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct o112_uchar { char p[0x112]; unsigned char v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct o120_float { char p[0x120]; float v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o90_ushort { char p[0x90]; unsigned short v; };
struct oF4_int { char p[0xF4]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct o92_short { char p[0x92]; short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct o10E_uchar { char p[0x10E]; unsigned char v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o10D_uchar { char p[0x10D]; unsigned char v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88();
int FUN_8c0199c4(int);
int FUN_8c055080(int, int);
int FUN_8c05687c(int);
int FUN_8c05e964(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c083658(int, int, int);
int FUN_8c08366e(int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetIdentityMatrix(int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int fn_b3dDataCanComputeBrain(int a4);
int fn_b3dDataGetUserEventFlag(int a4, int a5, int a6);
int fn_h_3dDataRealAlloc(void);
int fn_scGetSpeedInState(int);
int fn_ul3dDataSizeOf(void);
int fn_v3dDataAlloc(int a4);
int fn_v3dDataCopyClone(int a4, int a5, int a6, int a7);
int fn_v3dDataDesinit(int a4, int a5);
int fn_v3dDataFactorFrameRate(int a4, int a5);
int fn_v3dDataFree(int a4);
int fn_v3dDataFreeInitValueSAI(int);
int fn_v3dDataInit(int a4, int a5);
int fn_v3dDataInitValueSAI(int);
int fn_v3dDataSetBrainComputationFrequency(int, int);
int fn_v3dDataSetFrameRate(int, int);
int fn_v3dDataSetUserEventFlag(int a4, int a5, int a6, int a7);
int fn_v3dDataUpdateBrainCounter(int a4);
int fn_vFreeMorphList(int);
int fn_vInitMorphList(int);
int fn_vTakeControlOfChannel(int, int, int);

int fn_v3dDataAlloc(int p_stObject)
{
    register int t14;

    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x34);
    }
    if ((*(int *)((p_stObject + 0x0))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x37);
    }
    t14 = fn_h_3dDataRealAlloc();
    *(unsigned int *)((p_stObject + 0x0)) = t14;
    return fn_v3dDataInitValueSAI(t14);
}

int fn_h_3dDataRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = fn_ul3dDataSizeOf();
        t1 = (FUN_8c064e90(t0));
    } else {
        t0 = fn_ul3dDataSizeOf();
        t1 = (FUN_8c0199c4(t0));
    }
    POS_fn_vSetIdentityMatrix((t1 + 0x18));
    (((struct o9E_uchar *)(t1))->v) = 0x0;
    (((struct o9F_uchar *)(t1))->v) = 0x0;
    (((struct oF1_uchar *)(t1))->v) = 0x0;
    (((struct o9C_ushort *)(t1))->v) = 0x0;
    (((struct oAC_uint *)(t1))->v) = 0x0;
    (((struct o92_ushort *)(t1))->v) = 0x0;
    (((struct oC8_uint *)(t1))->v) = 0x0;
    (((struct o94_uint *)(t1))->v) = 0x0;
    (((struct o98_uint *)(t1))->v) = 0x0;
    *(unsigned int *)((t1 + 0x4)) = 0x0;
    *(unsigned int *)((t1 + 0x10)) = 0x0;
    *(unsigned int *)((t1 + 0xC)) = 0x0;
    (((struct oCC_uint *)(t1))->v) = (*(int *)0x8C123B74);
    (((struct oDB_uchar *)(t1))->v) = 0x0;
    (((struct oD0_uint *)(t1))->v) = 0x0;
    (((struct oD8_ushort *)(t1))->v) = 0xFFFFFFFF;
    (((struct oDA_uchar *)(t1))->v) = 0x0;
    (((struct oEE_ushort *)(t1))->v) = 0xFFFF;
    (((struct oF0_uchar *)(t1))->v) = 0x0;
    (((struct oF8_uint *)(t1))->v) = 0xFFFFFFFF;
    (((struct oF4_uint *)(t1))->v) = 0xFFFFFFFF;
    (((struct oE4_float *)(t1))->v) = 1.0f;
    (((struct oE8_float *)(t1))->v) = 1.0f;
    (((struct oEC_ushort *)(t1))->v) = 0x2;
    (((struct oE0_uint *)(t1))->v) = 0x0;
    (((struct oDC_uint *)(t1))->v) = 0x0;
    (((struct o114_float *)(t1))->v) = 0.0f;
    (((struct o4_float *)((0x114 + t1)))->v) = 0.0f;
    (((struct o8_float *)((0x114 + t1)))->v) = 0.0f;
    (((struct o120_float *)(t1))->v) = 0.199999988f;
    fn_v3dDataSetBrainComputationFrequency(t1, 0x1);
    (((struct o10F_uchar *)(t1))->v) = 0xFFFFFFFF;
    (((struct o110_ushort *)(t1))->v) = (FUN_8c05e964(0x1, 0x11));
    (((struct o112_uchar *)(t1))->v) = 0xFF;
    return t1;
}

int fn_v3dDataFree(int p_stObject)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x97);
    }
    if ((*(int *)((p_stObject + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x9A);
    }
    fn_v3dDataFreeInitValueSAI((*(int *)((p_stObject + 0x0))));
    PLA_fn_vDesInitAllChildOfCharacter(0x0, p_stObject);
    fn_vFreeMorphList(((*(int *)((p_stObject + 0x0))) + 0xC8));
    return FUN_8c064eb8(p_stObject);
}

int fn_v3dDataInit(int p_stObject, int eObjectInit)
{
    int stk[8];

    register int R2;
    register int R3;
    register int R6;
    register int R8;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_4 = p_stObject;
    v0_0 = eObjectInit;
    v0_5 = (v0_0);
    v0_2 = (v0_0);
    v0_1 = (v0_4);
    if ((v0_0 != 6)) goto L_8C04343A;
    L_8C0435F6:;
    return v0_5;
    L_8C04343A:;
    if ((v0_2 == 3)) goto L_8C043446;
    if ((v0_2 != 4)) goto L_8C04348C;
    L_8C043446:;
    v0_3 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (SAI_fn_p_vGetTableValuePointerOf((v0_3 + 0x18), 0x32));
    v0_3 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    FUN_0c187a88((v0_3 + 0x18), (*(int *)(((int)stk + 8))), 0x68);
    v0_3 = FUN_8c05687c((*(int *)((v0_1 + 0x4))));
    v0_4 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04348C;
    v0_3 = *(int *)((v0_4 + 0x1C));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    if ((v0_3 == 0)) goto L_8C04348C;
    POS_fn_vMulMatrixMatrix(((((struct o80_int *)((*(int *)((v0_1 + 0x0)))))->v)), (*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), ((*(int *)((v0_1 + 0x0))) + 0x18), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    L_8C04348C:;
    v0_5 = *(int *)(((*(int *)((v0_1 + 0x4))) + 0xC));
    v0_3 = (0x0);
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0434A6;
    v0_5 = *(signed char *)(((*(int *)((v0_1 + 0x0))) + 0x112));
    (((struct o38_float *)(v0_4))->v) = (float)(unsigned char)v0_5;
    FPUL_ = ((unsigned char)v0_5);
    L_8C0434A6:;
    v0_5 = (v0_2);
    if (!((v0_2 != 0))) goto L_8C0435D6;
    if ((v0_5 == 1)) goto L_8C043500;
    if ((v0_5 == 3)) goto L_8C043520;
    if ((v0_5 == 4)) goto L_8C043520;
    if ((v0_5 == 2)) goto L_8C043520;
    if ((v0_5 == 5)) goto L_8C04359E;
    goto L_8C0435D6;
    L_8C0435D6:;
    if (((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))) == 0)) goto L_8C0435F6;
    FUN_8c055080((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), (*(int *)(((*(int *)((v0_1 + 0x0))) + 0x0))));
    *(unsigned int *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))) + 0x2C)) = ((((struct oF8_int *)((*(int *)((v0_1 + 0x0)))))->v));
    v0_5 = (0xF8);
    goto L_8C0435F6;
    L_8C04359E:;
    fn_vInitMorphList(((*(int *)((v0_1 + 0x0))) + 0xC8));
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_2 = *(int *)((v0_4 + 0xC));
    v0_3 = (v0_2);
    v0_4 = (v0_4);
    if ((v0_2 == 0)) goto L_8C0435C0;
    v0_2 = (FUN_8c08366e(v0_3)) == 0;
    if (v0_2) goto L_8C0435C0;
    FUN_8c083658(v0_3, v0_0, R6);
    L_8C0435C0:;
    (((struct o110_ushort *)((*(int *)((v0_1 + 0x0)))))->v) = (FUN_8c05e964(0x1, 0x11));
    v0_5 = ((fn_v3dDataSetBrainComputationFrequency((*(int *)((v0_1 + 0x0))), 0x1)));
    goto L_8C0435D6;
    L_8C043520:;
    (((struct o10C_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x1;
    fn_vTakeControlOfChannel(v0_1, 0xFFFF, 0x0);
    (((struct oCC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oD0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oD4_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    PLA_fn_vDesInitAllChildOfCharacter((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), v0_1);
    (((struct o8C_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct o90_ushort *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oFC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oDA_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x0;
    fn_v3dDataSetFrameRate((*(int *)((v0_1 + 0x0))), 0x0);
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x4)) = v0_3;
    (((struct oC0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oB0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    v0_2 = *(int *)((v0_1 + 0x0));
    (((struct oF8_uint *)(v0_2))->v) = ((((struct oF4_int *)(v0_2))->v));
    (((struct o10F_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0xFFFFFFFF;
    (((struct oDB_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x0;
    goto L_8C04359E;
    L_8C043500:;
    fn_v3dDataInitValueSAI((*(int *)((v0_1 + 0x0))));
    (((struct oA0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    v0_2 = *(int *)((v0_1 + 0x0));
    (((struct oA4_uint *)(v0_2))->v) = (*(int *)(((*(int *)((v0_2 + 0x14))) + 0x28)));
    (((struct oA8_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oAC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    v0_4 = (v0_2);
    goto L_8C043520;
}

int fn_v3dDataDesinit(int p_stObject, int eObjectInit)
{
    if (p_stObject == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x133);
    }
    if ((*(int *)((p_stObject + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9CA8, 0x136);
    }
    if (eObjectInit != 2) {
        if (eObjectInit != 1) {
            
            return eObjectInit;
        }
        PLA_fn_vDesInitAllChildOfCharacter((*(int *)(((*(int *)((p_stObject + 0x4))) + 0xC))), p_stObject);
        return fn_vFreeMorphList(((*(int *)((p_stObject + 0x0))) + 0xC8));
    }
    return eObjectInit;
}

int fn_ul3dDataSizeOf(void)
{
    return 0x124;
}

int fn_v3dDataInitValueSAI(int h_3dData)
{
    return SAI_fn_bInsertArrayInTable((h_3dData + 0x18), 0x68, 0x32);
}

int fn_v3dDataFreeInitValueSAI(int h_3dData)
{
    return SAI_fn_bRemoveValueFromTable((h_3dData + 0x18), 0x32);
}

int fn_v3dDataCopyClone(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 20)) = ((((struct oA0_int *)(t0))->v));
    *(unsigned int *)(((int)stk + 16)) = ((((struct oAC_int *)(t0))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct oA8_int *)(t0))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oC8_int *)(t0))->v));
    *(unsigned short *)(((int)stk + 0)) = ((((struct o92_short *)(t0))->v));
    FUN_0c187a88((*(int *)((a4 + 0x0))), (*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), 0x124, a7);
    (((struct oA0_uint *)((*(int *)((a4 + 0x0)))))->v) = (*(int *)(((int)stk + 20)));
    (((struct oAC_uint *)((*(int *)((a4 + 0x0)))))->v) = (*(int *)(((int)stk + 16)));
    (((struct oA8_uint *)((*(int *)((a4 + 0x0)))))->v) = (*(int *)(((int)stk + 12)));
    (((struct oC8_uint *)((*(int *)((a4 + 0x0)))))->v) = (*(int *)(((int)stk + 8)));
    (((struct o92_ushort *)((*(int *)((a4 + 0x0)))))->v) = (*(short *)(((int)stk + 0)));
    return 0x92;
}

int fn_v3dDataFactorFrameRate(int _h3dData, int _ulFactor100)
{
    register int t2;
    register int t7;
    register int t3;

    t2 = (int)((unsigned int)((signed char)(fn_scGetSpeedInState((*(int *)((_h3dData + 0x4))))) * _ulFactor100) / (unsigned int)0x64);
    t7 = t2;
    if ((int)(unsigned char)t2 > (int)0x1) {
        t3 = *(int *)0x8C123B74;
        (((struct oCC_uint *)(_h3dData))->v) = (t3 - ((int)((unsigned int)((t3 - ((((struct oCC_int *)(_h3dData))->v))) * (unsigned char)(*(signed char *)((_h3dData + 0xF0)))) / (unsigned int)(unsigned char)t2)));
        (((struct oF0_uchar *)(_h3dData))->v) = t2;
        t7 = 0xF0;
    }
    return t7;
}

int fn_v3dDataSetBrainComputationFrequency(int h_3dData, int _ucFrequency)
{
    register int t2;

    (((struct o10E_uchar *)(h_3dData))->v) = _ucFrequency;
    t2 = 0x10E;
    if ((int)(*(signed char *)((h_3dData + 0x10F))) >= (int)(unsigned char)(*(signed char *)((h_3dData + 0x10E)))) {
        (((struct o10F_uchar *)(h_3dData))->v) = 0x0;
        t2 = 0x10F;
    }
    return t2;
}

int fn_v3dDataUpdateBrainCounter(int _hCharacter)
{
    int t0;
    register int t1;

    if ((_hCharacter != 0) && (t0 = *(int *)((_hCharacter + 0x4)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
        t0 = *(int *)(((*(int *)((_hCharacter + 0x4))) + 0x0));
        (((struct o10F_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x10F))) + 0x1);
        t1 = 0x10E;
        if ((int)(*(signed char *)((t0 + 0x10F))) >= (int)(unsigned char)(*(signed char *)((t0 + 0x10E)))) {
            (((struct o10F_uchar *)(t0))->v) = 0x0;
            t1 = 0x10F;
        }
        t0 = t1;
    }
    return t0;
}

int fn_b3dDataCanComputeBrain(int _hCharacter)
{
    int t0;
    register int t1;

    if ((_hCharacter != 0) && (t0 = *(int *)((_hCharacter + 0x4)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
        return ((((*(signed char *)(((*(int *)(((*(int *)((_hCharacter + 0x4))) + 0x0))) + 0x10F))) == 0)) ? 1 : 0);
    }
    return 0x1;
}

int fn_b3dDataGetUserEventFlag(int h_3dData, int _ucFlagIndex, int _p_stPosition)
{
    register int t1;

    if (_p_stPosition != 0) {
        t1 = *(int *)(((0x100 + h_3dData) + 0x4));
        *(unsigned int *)((_p_stPosition + 0x0)) = ((((struct o100_int *)(h_3dData))->v));
        *(unsigned int *)((_p_stPosition + 0x4)) = t1;
        *(unsigned int *)((_p_stPosition + 0x8)) = (*(int *)(((0x100 + h_3dData) + 0x8)));
    }
    return ((unsigned char)(*(signed char *)((h_3dData + 0x10D))) & (unsigned char)((int)0x1 << (int)(unsigned char)_ucFlagIndex));
}

int fn_v3dDataSetUserEventFlag(int h_3dData, int _ucFlagIndex, int _bSet, int _p_stPosition)
{
    register int t0;

    if (_bSet != 0) {
        t0 = ((*(signed char *)((h_3dData + 0x10D))) | ((int)0x1 << (int)(unsigned char)_ucFlagIndex));
    } else {
        t0 = ((*(signed char *)((h_3dData + 0x10D))) & (~((int)0x1 << (int)(unsigned char)_ucFlagIndex)));
    }
    (((struct o10D_uchar *)(h_3dData))->v) = t0;
    t0 = 0x10D;
    if (_p_stPosition != 0) {
        t0 = *(int *)((_p_stPosition + 0x4));
        (((struct o100_uint *)(h_3dData))->v) = (*(int *)((_p_stPosition + 0x0)));
        *(unsigned int *)(((0x100 + h_3dData) + 0x4)) = t0;
        *(unsigned int *)(((0x100 + h_3dData) + 0x8)) = (*(int *)((_p_stPosition + 0x8)));
    }
    return t0;
}

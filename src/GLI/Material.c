struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o144_float { char p[0x144]; float v; };
/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o8_int { char p[0x8]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o134_int { char p[0x134]; int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int GLI_lGetCurrentAnimatedTextureNumber(int a4);
int GLI_lGetMaterialNumberOfAnimatedTexture(int a4);
int GLI_pGetVisualMaterialForLetter(int a4);
float GLI_pc_vRefreshOneCyclingTexture(int a4, int a5, int a6, int a7, float f4);
int GLI_vLockAnimatedTexture(int a4);
void GLI_vRefreshAllCyclingTextures(float f4);
int GLI_vSetCurrentAnimatedTextureNumber(int a4, int a5);
int GLI_vUnLockAnimatedTexture(int a4);
int GLI_xCreateMaterial(int a4);
int GLI_xGetMaterialAmbientCoef(int a4, int a5);
int GLI_xGetMaterialColor(int a4, int a5);
int GLI_xGetMaterialDiffuseCoef(int a4, int a5);
int GLI_xGetMaterialSpecularCoef(int a4, int a5, int a6);
int GLI_xGetMaterialTextureScrollingCoef(int a4, int a5, int a6, int a7, int a8);
void GLI_xSetMaterialAmbientCoef(int a4, int a5);
void GLI_xSetMaterialColor(int a4, int a5);
void GLI_xSetMaterialDiffuseCoef(int a4, int a5);
int GLI_xSetMaterialSpecularCoef(int a4, int a5, int a6);
int GLI_xSetMaterialTexture(int a4, int a5);
int GLI_xSetMaterialTextureDecalage(int a4, int a5, int a6, float f4, float f5);
int GLI_xSetMaterialTextureScrollingCoef(int a4, int a5, int a6, float f4, float f5);
int GLI_xSetMaterialTextureScrollingOnOff(int a4, int a5);

int GLI_xCreateMaterial(int p_hMaterial)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x14C));
    } else {
        t3 = (FUN_8c0199c4(0x14C));
    }
    *(unsigned int *)((p_hMaterial + 0x0)) = t3;
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B7800, 0x48);
    }
    FUN_8c0686b8((*(int *)((p_hMaterial + 0x0))), 0x0, 0x14C);
    (((struct o8_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.099999994f;
    (((struct o10_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.099999994f;
    (((struct o18_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.799999952f;
    (((struct o1C_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.799999952f;
    (((struct o20_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.799999952f;
    (((struct o38_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 1.0f;
    (((struct o3C_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0.0f;
    (((struct o40_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = 1.0f;
    (((struct o4C_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    FUN_8c0686b8(((*(int *)((p_hMaterial + 0x0))) + 0x50), 0x0, 0x90);
    FUN_8c0686b8(((*(int *)((p_hMaterial + 0x0))) + 0xE0), 0x0, 0x40);
    *(unsigned int *)(((*(int *)((p_hMaterial + 0x0))) + 0x0)) = 0xFFFFFFFF;
    (((struct o130_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    (((struct o138_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    (((struct o13C_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    (((struct o140_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    (((struct o144_float *)((*(int *)((p_hMaterial + 0x0)))))->v) = ((((struct o0_float *)0x8C0BDE98)->v));
    (((struct o134_uint *)((*(int *)((p_hMaterial + 0x0)))))->v) = ((((struct o4_int *)0x8C0BDE98)->v));
    (((struct o148_uchar *)((*(int *)((p_hMaterial + 0x0)))))->v) = 0x0;
    return 0x148;
}

void GLI_xSetMaterialAmbientCoef(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)((p_stColor + 0x4));
    *(unsigned int *)((hMaterial + 0x8)) = (*(int *)((p_stColor + 0x0)));
    *(unsigned int *)((hMaterial + 0xC)) = t0;
    t0 = *(int *)((p_stColor + 0xC));
    *(unsigned int *)((hMaterial + 0x10)) = (*(int *)((p_stColor + 0x8)));
    *(unsigned int *)((hMaterial + 0x14)) = t0;
}

int GLI_xGetMaterialAmbientCoef(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)((hMaterial + 0xC));
    *(unsigned int *)((p_stColor + 0x0)) = (*(int *)((hMaterial + 0x8)));
    *(unsigned int *)((p_stColor + 0x4)) = t0;
    t0 = *(int *)((hMaterial + 0x14));
    *(unsigned int *)((p_stColor + 0x8)) = (*(int *)((hMaterial + 0x10)));
    *(unsigned int *)((p_stColor + 0xC)) = t0;
    return t0;
}

void GLI_xSetMaterialColor(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)((p_stColor + 0x4));
    *(unsigned int *)(((hMaterial + 0x38) + 0x0)) = (*(int *)((p_stColor + 0x0)));
    *(unsigned int *)(((hMaterial + 0x38) + 0x4)) = t0;
    t0 = *(int *)((p_stColor + 0xC));
    *(unsigned int *)(((hMaterial + 0x38) + 0x8)) = (*(int *)((p_stColor + 0x8)));
    *(unsigned int *)(((hMaterial + 0x38) + 0xC)) = t0;
}

int GLI_xGetMaterialColor(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)(((hMaterial + 0x38) + 0x4));
    *(unsigned int *)((p_stColor + 0x0)) = (*(int *)(((hMaterial + 0x38) + 0x0)));
    *(unsigned int *)((p_stColor + 0x4)) = t0;
    t0 = *(int *)(((hMaterial + 0x38) + 0xC));
    *(unsigned int *)((p_stColor + 0x8)) = (*(int *)(((hMaterial + 0x38) + 0x8)));
    *(unsigned int *)((p_stColor + 0xC)) = t0;
    return (hMaterial + 0x38);
}

void GLI_xSetMaterialDiffuseCoef(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)((p_stColor + 0x4));
    *(unsigned int *)((hMaterial + 0x18)) = (*(int *)((p_stColor + 0x0)));
    *(unsigned int *)((hMaterial + 0x1C)) = t0;
    t0 = *(int *)((p_stColor + 0xC));
    *(unsigned int *)((hMaterial + 0x20)) = (*(int *)((p_stColor + 0x8)));
    *(unsigned int *)((hMaterial + 0x24)) = t0;
}

int GLI_xGetMaterialDiffuseCoef(int hMaterial, int p_stColor)
{
    register int t0;

    t0 = *(int *)((hMaterial + 0x1C));
    *(unsigned int *)((p_stColor + 0x0)) = (*(int *)((hMaterial + 0x18)));
    *(unsigned int *)((p_stColor + 0x4)) = t0;
    t0 = *(int *)((hMaterial + 0x24));
    *(unsigned int *)((p_stColor + 0x8)) = (*(int *)((hMaterial + 0x20)));
    *(unsigned int *)((p_stColor + 0xC)) = t0;
    return t0;
}

int GLI_xSetMaterialSpecularCoef(int hMaterial, int lExp, int p_stColor)
{
    register int t0;

    t0 = *(int *)((p_stColor + 0x4));
    *(unsigned int *)((hMaterial + 0x28)) = (*(int *)((p_stColor + 0x0)));
    *(unsigned int *)((hMaterial + 0x2C)) = t0;
    t0 = *(int *)((p_stColor + 0xC));
    *(unsigned int *)((hMaterial + 0x30)) = (*(int *)((p_stColor + 0x8)));
    *(unsigned int *)((hMaterial + 0x34)) = t0;
    (((struct o48_uint *)(hMaterial))->v) = lExp;
    return 0x48;
}

int GLI_xGetMaterialSpecularCoef(int hMaterial, int p_lExp, int p_stColor)
{
    register int t0;

    t0 = *(int *)((hMaterial + 0x2C));
    *(unsigned int *)((p_stColor + 0x0)) = (*(int *)((hMaterial + 0x28)));
    *(unsigned int *)((p_stColor + 0x4)) = t0;
    t0 = *(int *)((hMaterial + 0x34));
    *(unsigned int *)((p_stColor + 0x8)) = (*(int *)((hMaterial + 0x30)));
    *(unsigned int *)((p_stColor + 0xC)) = t0;
    *(unsigned int *)((p_lExp + 0x0)) = ((((struct o48_int *)(hMaterial))->v));
    return 0x48;
}

int GLI_xSetMaterialTexture(int hMaterial, int p_stTexture)
{
    register int t0;
    register int t1;

    if (((((struct o4C_int *)(hMaterial))->v)) != p_stTexture) {
        (((struct o4C_uint *)(hMaterial))->v) = p_stTexture;
        *(unsigned int *)((hMaterial + 0x4)) = ((*(int *)((hMaterial + 0x4))) | 0x1000);
    }
    if (p_stTexture != 0) {
        if (((*(int *)((p_stTexture + 0x4))) & 8) != 0) {
            *(unsigned int *)((hMaterial + 0x0)) = ((*(int *)((hMaterial + 0x0))) & 0xFFFFFBFF);
        }
        t0 = *(int *)((p_stTexture + 0x4));
        if ((t0 & 64) != 0) {
            *(unsigned int *)((hMaterial + 0x0)) = ((*(int *)((hMaterial + 0x0))) & 0xF7FFFFFF);
            t1 = t0;
        } else {
            t0 = *(int *)((hMaterial + 0x0));
            *(unsigned int *)((hMaterial + 0x0)) = (t0 | 0x8000000);
            t1 = (t0 | 0x8000000);
        }
        t0 = t1;
    } else {
        *(unsigned int *)((hMaterial + 0x0)) = ((*(int *)((hMaterial + 0x0))) | 0x8000000);
        t0 = 0x4C;
    }
    return t0;
}

int GLI_xSetMaterialTextureScrollingCoef(int hMaterial, int lNumberOfTexture, int bSwitch, float fUSpeed, float fVSpeed)
{
    (((struct o128_float *)(hMaterial))->v) = fUSpeed;
    (((struct o120_float *)(hMaterial))->v) = fUSpeed;
    (((struct o12C_float *)(hMaterial))->v) = fVSpeed;
    (((struct o124_float *)(hMaterial))->v) = fVSpeed;
    (((struct o130_uint *)(hMaterial))->v) = bSwitch;
    if ((fUSpeed == 0.0f) && (fVSpeed == 0.0f)) {
        (((struct o130_uint *)(hMaterial))->v) = 0x0;
    }
    return 0x130;
}

int GLI_xSetMaterialTextureDecalage(int hMaterial, int lNumberOfTexture, int bSwitch, float fUSpeed, float fVSpeed)
{
    (((struct o120_float *)(hMaterial))->v) = fUSpeed;
    (((struct o124_float *)(hMaterial))->v) = fVSpeed;
    (((struct o130_uint *)(hMaterial))->v) = bSwitch;
    if ((fUSpeed == 0.0f) && (fVSpeed == 0.0f)) {
        (((struct o130_uint *)(hMaterial))->v) = 0x0;
    }
    return 0x130;
}

int GLI_xGetMaterialTextureScrollingCoef(int hMaterial, int lNumberOfTexture, int p_bSwitch, int p_fUSpeed, int p_fVSpeed)
{
    *(float *)((p_fUSpeed + 0x0)) = ((((struct o128_float *)(hMaterial))->v));
    *(float *)((p_fVSpeed + 0x0)) = ((((struct o12C_float *)(hMaterial))->v));
    *(unsigned int *)((p_bSwitch + 0x0)) = ((((struct o130_int *)(hMaterial))->v));
    return 0x130;
}

int GLI_xSetMaterialTextureScrollingOnOff(int hMaterial, int bSwitch)
{
    register int t2;
    register float u0;
    float u1;

    t2 = 0x12C;
    if ((bSwitch != 0) && ((u0 = (((struct o128_float *)(hMaterial))->v), u0 == 0.0f) && (u1 = (((struct o12C_float *)(hMaterial))->v), u1 == 0.0f))) {
    } else {
        (((struct o130_uint *)(hMaterial))->v) = bSwitch;
        t2 = 0x130;
    }
    return t2;
}

int GLI_lGetMaterialNumberOfAnimatedTexture(int hMaterial)
{
    return ((((struct o140_int *)(hMaterial))->v));
}

int GLI_lGetCurrentAnimatedTextureNumber(int hMaterial)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o138_int *)(hMaterial))->v);
    t1 = t0;
    t2 = 0x1;
    if (t0 != ((((struct o13C_int *)(hMaterial))->v))) {
        t3 = t0;
        t0 = 0x1;
        for (;;) {
            t3 = (*(int *)((t3 + 0x8)));
            t0 = (t0 + 0x1);
            if (t3 == ((((struct o13C_int *)(hMaterial))->v))) {
                break;
            }
        }
        t1 = t3;
        t2 = t0;
    }
    if (t1 == ((((struct o13C_int *)(hMaterial))->v))) {
        return t2;
    }
    return 0x0;
}

int GLI_vSetCurrentAnimatedTextureNumber(int hMaterial, int lTextureNumber)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned short)(*(short *)0x8C0C59CC) == 2) {
        (((struct o0_uint *)0x8C2D0048)->v) = hMaterial;
        (((struct o4_uint *)0x8C2D0048)->v) = ((((struct o13C_int *)(hMaterial))->v));
    }
    t0 = (((struct o138_int *)(hMaterial))->v);
    t1 = 0x138;
    if (t0 != 0) {
        t2 = t0;
        if (lTextureNumber != 1) {
            t3 = t0;
            t0 = 0x1;
            for (;;) {
                t0 = (t0 + 0x1);
                t3 = (*(int *)((t3 + 0x8)));
                if (t0 == lTextureNumber) {
                    break;
                }
            }
            t2 = t3;
        }
        (((struct o13C_uint *)(hMaterial))->v) = t2;
        t1 = 0x13C;
    }
    return t1;
}

int GLI_vLockAnimatedTexture(int hMaterial)
{
    (((struct o148_uchar *)(hMaterial))->v) = 0x1;
    return 0x148;
}

int GLI_vUnLockAnimatedTexture(int hMaterial)
{
    (((struct o148_uchar *)(hMaterial))->v) = 0x0;
    return 0x148;
}

int GLI_pGetVisualMaterialForLetter(int c)
{
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    int t9;
    register int t10;

    t2 = *(int *)(((*(int *)(((*(int *)0x8C0BDEA4) + 0x0))) + 0x10));
    if (((unsigned int)c <= (unsigned int)(unsigned short)(*(short *)((t2 + 0x8)))) && ((t4 = *(int *)((t2 + 0x0)), t5 = *(int *)(((((c << 2) << 2) + t4) + 0x4)), t5 != 0) && ((t6 = *(int *)((t5 + 0x0)), t7 = *(int *)((t6 + 0x4)), t7 != 0) && ((t8 = (((struct o2E_short *)(t7))->v), t8 == 1) && (t9 = *(int *)((t7 + 0x10)), t10 = *(short *)((t9 + 0x0)), t10 == 1))))) {
        return (*(int *)(((*(int *)(((*(int *)(((*(int *)((t7 + 0x14))) + 0x0))) + 0x0))) + 0x0)));
    }
    return 0x0;
}

void GLI_vRefreshAllCyclingTextures(float fCoef)
{
    *(float *)0x8C11EEA4 = fCoef;
    (((struct o0_float *)0x8C0BDE98)->v) = (((((struct o0_float *)0x8C0BDE98)->v)) + fCoef);
    (((struct o4_uint *)0x8C0BDE98)->v) = (((((struct o4_int *)0x8C0BDE98)->v)) + 0x1);
}

float GLI_pc_vRefreshOneCyclingTexture(int a4, int a5, int a6, int a7, float f4)
{
    int t0;
    register int t1;
    int t2;
    int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if (((((struct o4C_int *)(a4))->v)) == 0) {
    } else {
        if (((((struct o130_int *)(a4))->v)) == 0) {
            *(unsigned int *)((((((struct o4C_int *)(a4))->v)) + 0x10)) = 0x0;
        } else {
            *(unsigned int *)((((((struct o4C_int *)(a4))->v)) + 0x10)) = 0x1;
            if ((((((struct o130_int *)(a4))->v)) == 1) && (t0 = (((struct o134_int *)(a4))->v), t1 = (((struct o8_int *)0x8C0BDE94)->v), t0 != t1)) {
                u0 = ((((struct o120_float *)(a4))->v));
                u0 = u0 + ((((struct o0_float *)0x8C11EEA4)->v)) * ((((struct o128_float *)(a4))->v));
                (((struct o120_float *)(a4))->v) = u0;
                u0 = (((struct o0_float *)0x8C11EEA4)->v);
                u1 = ((((struct o124_float *)(a4))->v));
                u1 = u1 + u0 * ((((struct o12C_float *)(a4))->v));
                (((struct o124_float *)(a4))->v) = u1;
                if (!(0.0f > ((((struct o120_float *)(a4))->v)))) {
                    u1 = (((struct o120_float *)(a4))->v);
                    u2 = (u1 - (float)(int)u1);
                } else {
                    u1 = (((struct o120_float *)(a4))->v);
                    u2 = (u1 + (float)(int)(-u1));
                }
                (((struct o120_float *)(a4))->v) = u2;
                if (!(0.0f > ((((struct o124_float *)(a4))->v)))) {
                    u1 = (((struct o124_float *)(a4))->v);
                    u2 = (u1 - (float)(int)u1);
                } else {
                    u1 = (((struct o124_float *)(a4))->v);
                    u2 = (u1 + (float)(int)(-u1));
                }
                (((struct o124_float *)(a4))->v) = u2;
                u1 = u0;
            }
            (((struct o8_float *)(((((struct o4C_int *)(a4))->v))))->v) = ((((struct o120_float *)(a4))->v));
            (((struct oC_float *)(((((struct o4C_int *)(a4))->v))))->v) = ((((struct o124_float *)(a4))->v));
            u0 = u1;
        }
        if (((((struct o140_int *)(a4))->v)) == 0) {
        } else {
            if ((*(signed char *)((a4 + 0x148))) != 0) {
            } else {
                t0 = (((struct o8_int *)0x8C0BDE94)->v);
                if (((((struct o134_int *)(a4))->v)) == t0) {
                } else {
                    (((struct oC_uchar *)0x8C0BDE94)->v) = 0x0;
                    if ((*(signed char *)0x8C0BDEA1) != 0) {
                        (((struct o13C_uint *)(a4))->v) = ((((struct o138_int *)(a4))->v));
                        u1 = *(float *)0x8C129AF0;
                        u2 = (((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v)) * ((((struct o0_float *)0x8C0BDE94)->v)));
                        u3 = (((struct o4_float *)0x8C0BDE94)->v);
                        u4 = (((struct o4_float *)0x8C11EEA4)->v);
                        if (!((u3 - u4) > (u2 * u1))) {
                        } else {
                            t1 = t0;
                            u5 = (u3 - u4);
                            u3 = (u2 * u1);
                            for (;;) {
                                (((struct o4_float *)0x8C11EEA4)->v) = (((((struct o4_float *)0x8C11EEA4)->v)) + u3);
                                if ((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8))) != 0) {
                                    (((struct o13C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8)));
                                    t1 = ((((struct o13C_int *)(a4))->v));
                                    u5 = ((((struct o4_float *)(t1))->v));
                                    u5 = (u5 * ((((struct o0_float *)0x8C0BDE94)->v)));
                                    u3 = u5;
                                    u3 = (u3 * (*(float *)0x8C129AF0));
                                    u5 = ((((struct o4_float *)0x8C0BDE94)->v));
                                    u5 = (u5 - ((((struct o4_float *)0x8C11EEA4)->v)));
                                    if (!(u5 > u3)) {
                                        if (((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) != 0) && (t2 = (((struct o4C_int *)(a4))->v), t2 != 0)) {
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            (((struct o8_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct o8_float *)(t1))->v));
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            (((struct oC_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct oC_float *)(t1))->v));
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            *(unsigned int *)(((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) + 0x10)) = (*(int *)((t1 + 0x10)));
                                        }
                                        t1 = ((((struct o4C_int *)(a4))->v));
                                        if (t1 != (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))) {
                                            (((struct o4C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)));
                                            t1 = (*(int *)((a4 + 0x4)));
                                            t1 = (t1 | 0x1000);
                                            *(unsigned int *)((a4 + 0x4)) = t1;
                                        }
                                        if ((*(signed char *)0x8C0BDEA1) == 0) {
                                            (((struct o134_uint *)(a4))->v) = ((((struct o8_int *)0x8C0BDE94)->v));
                                            return u0;
                                        }
                                        return u0;
                                    }
                                    continue;
                                }
                                break;
                            }
                            if ((*(signed char *)0x8C0BDEA2) != 0) {
                                (((struct oC_uchar *)0x8C0BDE94)->v) = 0x1;
                            } else {
                                (((struct o13C_uint *)(a4))->v) = ((((struct o138_int *)(a4))->v));
                            }
                        }
                    } else {
                        if (((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v)) > 0.0f) {
                            u1 = (((struct o0_float *)0x8C0BDE94)->v);
                            t0 = (((struct o13C_int *)(a4))->v);
                            u2 = (((struct o4_float *)(t0))->v);
                            if ((((((struct o4_float *)0x8C0BDE94)->v)) - ((((struct o144_float *)(a4))->v))) > (u2 * u1)) {
                                t1 = t0;
                                u3 = (u2 * u1);
                                for (;;) {
                                    (((struct o144_float *)(a4))->v) = (((((struct o144_float *)(a4))->v)) + u3);
                                    if ((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8))) != 0) {
                                        (((struct o13C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8)));
                                    } else {
                                        t1 = ((((struct o138_int *)(a4))->v));
                                        (((struct o13C_uint *)(a4))->v) = t1;
                                    }
                                    u3 = ((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v));
                                    u3 = (u3 * ((((struct o0_float *)0x8C0BDE94)->v)));
                                    if (!((((((struct o4_float *)0x8C0BDE94)->v)) - ((((struct o144_float *)(a4))->v))) > u3)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) != 0) && (t3 = (((struct o4C_int *)(a4))->v), t3 != 0)) {
                        (((struct o8_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct o8_float *)(((((struct o4C_int *)(a4))->v))))->v));
                        (((struct oC_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct oC_float *)(((((struct o4C_int *)(a4))->v))))->v));
                        *(unsigned int *)(((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) + 0x10)) = (*(int *)((((((struct o4C_int *)(a4))->v)) + 0x10)));
                    }
                    if (((((struct o4C_int *)(a4))->v)) != (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))) {
                        (((struct o4C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)));
                        *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | 0x1000);
                    }
                }
            }
        }
        u1 = u0;
    }
    if ((*(signed char *)0x8C0BDEA1) == 0) {
        (((struct o134_uint *)(a4))->v) = ((((struct o8_int *)0x8C0BDE94)->v));
    }
    return u1;
}

struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oEC_float { char p[0xEC]; float v; };
struct o9D_uchar { char p[0x9D]; unsigned char v; };
struct oF4_float { char p[0xF4]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oE8_float { char p[0xE8]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct oE8_int { char p[0xE8]; int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c09d2dc(float);
int GLI_ucGetObjectLighted(int a4);
int GLI_vCopyLight(int a4, int a5, int a6, int a7);
void GLI_vFogGetColor(int a4, int a5);
int GLI_vGetLightAlphas(int a4, int a5, int a6);
int GLI_vGetLightNearFar(int a4, int a5, int a6);
float GLI_vSetLightAlphas(int a4, float f4, float f5);
int GLI_vSetLightNearFar(int a4, float f4, float f5);
void GLI_vSetLightType(int a4, int a5);
int GLI_xCreateLight(int a4, int a5);
void GLI_xGetLightBackgroundColor(int a4, int a5);
void GLI_xGetLightState(int a4, int a5);
int GLI_xSetLightColor(int a4, int a5);
void GLI_xSetLightMatrix(int a4, int a5);
void GLI_xSetLightState(int a4, int a5);

int GLI_xCreateLight(int p_hLight, int lTypeOfLight)
{
    register int t0;
    register int t1;
    register float u0;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0xF8));
    } else {
        t0 = (FUN_8c0199c4(0xF8));
    }
    *(unsigned int *)((p_hLight + 0x0)) = t0;
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BC964, 0xAC);
    }
    t0 = *(int *)((p_hLight + 0x0));
    t1 = (FUN_8c0686b8((*(int *)((p_hLight + 0x0))), 0x0, 0xF8));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((p_hLight + 0x0))) + 0x4)) = lTypeOfLight;
        *(unsigned int *)(((*(int *)((p_hLight + 0x0))) + 0x0)) = 0x1;
        u0 = *(float *)0x8C07AD80;
        (((struct o8C_float *)((*(int *)((p_hLight + 0x0)))))->v) = u0;
        (((struct o90_float *)((*(int *)((p_hLight + 0x0)))))->v) = u0;
        (((struct o94_float *)((*(int *)((p_hLight + 0x0)))))->v) = u0;
        (((struct o98_float *)((*(int *)((p_hLight + 0x0)))))->v) = u0;
        (((struct o9C_uchar *)((*(int *)((p_hLight + 0x0)))))->v) = 0x1;
        (((struct o9E_uchar *)((*(int *)((p_hLight + 0x0)))))->v) = 0x0;
        (((struct o9D_uchar *)((*(int *)((p_hLight + 0x0)))))->v) = 0x3;
        (((struct oE8_float *)((*(int *)((p_hLight + 0x0)))))->v) = 0.0f;
        (((struct oEC_float *)((*(int *)((p_hLight + 0x0)))))->v) = 0.0f;
        (((struct oF0_float *)((*(int *)((p_hLight + 0x0)))))->v) = 0.0f;
        (((struct oF4_float *)((*(int *)((p_hLight + 0x0)))))->v) = 0.0f;
        t1 = 0xF4;
    }
    return t1;
}

int GLI_vCopyLight(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, a5, 0xF8, a7);
}

void GLI_xSetLightState(int p_stLight, int b_lOnOff)
{
    *(unsigned int *)((p_stLight + 0x0)) = b_lOnOff;
}

void GLI_xGetLightState(int p_stLight, int pb_lOnOff)
{
    *(unsigned int *)((pb_lOnOff + 0x0)) = (*(int *)((p_stLight + 0x0)));
}

int GLI_xSetLightColor(int p_stLight, int p_stColor)
{
    register int t0;

    t0 = *(int *)((p_stColor + 0x4));
    (((struct o8C_uint *)(p_stLight))->v) = (*(int *)((p_stColor + 0x0)));
    *(unsigned int *)(((0x8C + p_stLight) + 0x4)) = t0;
    t0 = *(int *)((p_stColor + 0xC));
    *(unsigned int *)(((0x8C + p_stLight) + 0x8)) = (*(int *)((p_stColor + 0x8)));
    *(unsigned int *)(((0x8C + p_stLight) + 0xC)) = t0;
    return t0;
}

void GLI_vFogGetColor(int p_stLight, int p_stOutColor)
{
    register int t0;

    t0 = *(int *)(((0x8C + p_stLight) + 0x4));
    *(unsigned int *)((p_stOutColor + 0x0)) = ((((struct o8C_int *)(p_stLight))->v));
    *(unsigned int *)((p_stOutColor + 0x4)) = t0;
    t0 = *(int *)(((0x8C + p_stLight) + 0xC));
    *(unsigned int *)((p_stOutColor + 0x8)) = (*(int *)(((0x8C + p_stLight) + 0x8)));
    *(unsigned int *)((p_stOutColor + 0xC)) = t0;
}

void GLI_xSetLightMatrix(int p_stLight, int p_stMatrix)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = p_stMatrix;
    t2 = (p_stLight + 0x24);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((p_stMatrix + 104)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
}

int GLI_vSetLightNearFar(int p_stLight, float xNear, float xFar)
{
    (((struct oC_float *)(p_stLight))->v) = xNear;
    (((struct o8_float *)(p_stLight))->v) = xFar;
    return 0x8;
}

int GLI_vGetLightNearFar(int p_stLight, int p_xNear, int p_xFar)
{
    *(float *)((p_xNear + 0x0)) = ((((struct oC_float *)(p_stLight))->v));
    *(float *)((p_xFar + 0x0)) = ((((struct o8_float *)(p_stLight))->v));
    return 0x8;
}

float GLI_vSetLightAlphas(int p_stLight, float xLittleAlpha, float xBigAlpha)
{
    register float u0;
    register float t2;

    (((struct o10_float *)(p_stLight))->v) = xLittleAlpha;
    (((struct o14_float *)(p_stLight))->v) = xBigAlpha;
    u0 = *(float *)0x8C07AFC4;
    (((struct o18_float *)(p_stLight))->v) = (FUN_8c09d2dc((xLittleAlpha * u0)));
    t2 = FUN_8c09d2dc((xBigAlpha * u0));
    (((struct o1C_float *)(p_stLight))->v) = t2;
    return t2;
}

int GLI_vGetLightAlphas(int p_stLight, int p_xLittleAlpha, int p_xBigAlpha)
{
    *(float *)((p_xLittleAlpha + 0x0)) = ((((struct o10_float *)(p_stLight))->v));
    *(float *)((p_xBigAlpha + 0x0)) = ((((struct o14_float *)(p_stLight))->v));
    return 0x14;
}

void GLI_vSetLightType(int p_stLight, int lNewType)
{
    *(unsigned int *)((p_stLight + 0x4)) = lNewType;
}

void GLI_xGetLightBackgroundColor(int p_stLight, int p_stColor)
{
    register int t0;

    t0 = *(int *)(((0xE8 + p_stLight) + 0x4));
    *(unsigned int *)((p_stColor + 0x0)) = ((((struct oE8_int *)(p_stLight))->v));
    *(unsigned int *)((p_stColor + 0x4)) = t0;
    t0 = *(int *)(((0xE8 + p_stLight) + 0xC));
    *(unsigned int *)((p_stColor + 0x8)) = (*(int *)(((0xE8 + p_stLight) + 0x8)));
    *(unsigned int *)((p_stColor + 0xC)) = t0;
}

int GLI_ucGetObjectLighted(int p_stLight)
{
    return (*(signed char *)((p_stLight + 0x9D)));
}

/* Straight-line functions with calls and guards (batch gen_ay): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o170_uint { char p[0x170]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o1A4_int { char p[0x1A4]; int v; };

struct o1A8_int { char p[0x1A8]; int v; };

struct o1AC_int { char p[0x1AC]; int v; };

struct o1B0_int { char p[0x1B0]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o28_float { char p[0x28]; float v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_int { char p[0x50]; int v; };

struct o54_float { char p[0x54]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_int { char p[0x5C]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o828_uint { char p[0x828]; unsigned int v; };

struct o82C_int { char p[0x82C]; int v; };

struct o938_int { char p[0x938]; int v; };

struct o93C_int { char p[0x93C]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oE0_int { char p[0xE0]; int v; };

int FUN_0c2cc400(int, int, int);

int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c01ac0a(void);

int FUN_8c01d46c(int, int, int, int);

int FUN_8c02059e(int);

int FUN_8c0205d8(int);

int FUN_8c022520(int, int, int, int, float);

int FUN_8c025ee6(int);

int FUN_8c025f20(int, int);

int FUN_8c025fa0(int, int, int, int, float);

int FUN_8c034e40(int);

int FUN_8c035228(int);

int FUN_8c03525e(int, int);

int FUN_8c0352d6(int);

float FUN_8c03aeda(float);

int FUN_8c0518d6(int);

int FUN_8c0518ea(int);

int FUN_8c051902(int);

int FUN_8c051940(int, int);

int FUN_8c05197e(int, int);

int FUN_8c0519b8(int, int);

int FUN_8c051a0a(int, int);

int FUN_8c051a5a(int, int);

int FUN_8c051ac6(int, int, int, int);

int FUN_8c051b6c(int, int);

int FUN_8c051bd8(int, int, int);

int FUN_8c05a3fa(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c075c60(int, int);

int FUN_8c075ca0(int, int, int);

int FUN_8c07c8c0(int);

int FUN_8c085b20(int, int, int, int);

int FUN_8c09d9c0(int, int, float);

int FUN_8c09da3c(int, int, int);

int FUN_8c09db2c(int, int, int);

int FUN_8c09db78(int, int);

int FUN_8c09e064(int);

int FUN_8c0dda14(void);

int FUN_8c0ded58(int, int, int, int);

extern void _builtin_prefetch(void *);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmBlankScreen(int);

int kmiSetupRender(int, int);

int kmyGenerateRegionArray(int, int, int);

int kmyIsDisplayOddField(void);

int kmyMemCopy(int, int, int);

int kmySetDitherMode(int, int);

int kmySetFlickerFilterMode(int, int);

int kmySetPixelClippingX(int, int, int);

int kmySetPixelClippingY(int, int, int);

int kmySetRegionArrayCallback(int, int);

int kmySetVirticalFilterMode(int, int);

int kmyStartRender(int, int);

int kmyStartRenderTexture(int, int, int);

int kmyUpdateFogParameter(void);

int FUN_8c02142c(int a4, int a5, int a6);

int FUN_8c0353c0(int a4, int a5, int a6);

int GEO_xComputeObjectNormals(int);

float FUN_8c01b738(void);

int FUN_8c0d54a0(int a4, int a5, int a6, int a7);

int FUN_8c0b1020(int a4, int a5, int a6, int a7);

int FUN_8c026040(int a4, int a5, int a6);

int FUN_8c076520(int a4, int a5, int a6, int a7, float f4);

int fn_v_DynamicAlloc(int a4, int a5, int a6, int a7);

int fn_p_stWayFunction(int a4, int a5, int a6, int a7);

float FUN_8c087680(int a4, int a5, int a6, int a7);

int FUN_8c02142c(int a4, int a5, int a6)
{
    int stk[26];
    register int t0;
    register int t4;
    register int t8;
    register int t14;
    register int t15;
    register int t16;
    register int t18;
    register int t19;
    register int t22;
    register float u23;
    register float u24;
    register float u29;
    register int t31;
    register float u32;
    register float u34;
    register int t36;
    register float u41;
    register float u43;
    register int t45;
    register float u46;
    register float u47;
    register float u49;
    register int t51;
    register float u54;
    register float u57;
    register int t59;
    register float u61;
    register int t63;
    register int t65;
    register float u66;
    register float u67;
    register float u69;
    register float u70;
    register float u72;
    register int t76;
    register int t81;
    register int t86;
    register int t89;
    register float u90;
    register float u91;
    register int t93;
    register float u94;
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register float u110;
    register float u111;
    register int t113;
    register int t116;
    register float u117;
    register float u118;
    register float u123;
    register float t125;
    register float t127;
    register float u128;
    register float u130;
    register float u134;
    register float u135;
    register float u137;
    register float u140;
    register float u142;
    register float u149;
    register float u150;
    register float u152;
    register float u153;
    register float u154;
    register float u155;
    register float u162;
    register int t17;
    register float u20;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 64)) = a6;
    t0 = *(int *)(((int)stk + 8));
    (((struct o0_float *)0x8C130BD4)->v) = (*(float *)((t0 + 0x0)));
    (((struct o4_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t0))->v));
    (((struct o8_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t0 + 0x4)))->v));
    t4 = *(int *)(((int)stk + 20));
    (((struct oC_float *)0x8C130BD4)->v) = (*(float *)((t4 + 0x0)));
    (((struct o10_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t4))->v));
    (((struct o14_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t4 + 0x4)))->v));
    t8 = *(int *)(((int)stk + 20));
    (((struct o18_float *)0x8C130BD4)->v) = (*(float *)((t8 + 0x0)));
    (((struct o1C_float *)0x8C130BD4)->v) = ((((struct o4_float *)(t8))->v));
    (((struct o20_float *)0x8C130BD4)->v) = ((((struct o4_float *)((t8 + 0x4)))->v));
    FUN_8c02059e(0x8C130BE0);
    FUN_8c0205d8(0x8C130BEC);
    *(unsigned int *)(((int)stk + 36)) = ((((int)stk + 8) + 0x54) + 0x4);
    *(unsigned int *)(((int)stk + 32)) = ((((int)stk + 8) + 0x54) + 0x8);
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 8) + 0x48);
    *(unsigned int *)(((int)stk + 68)) = ((((int)stk + 8) + 0x48) + 0x4);
    *(unsigned int *)(((int)stk + 40)) = ((((int)stk + 8) + 0x48) + 0x8);
    t14 = 0x8C0214E4;
    t15 = ((((int)stk + 8) + 0x48) + 0x8);
    t16 = ((((int)stk + 8) + 0x48) + 0x4);
    t18 = t17;
    t19 = 0x1E;
    for (;;) {
        if (t19 != 0) {
            t14 = (FUN_8c0686d0());
            t22 = t14;
            t14 = 0x8C0217C0;
            u23 = *(float *)((t14 + 0x0));
            t14 = 0x8C0217C4;
            u24 = *(float *)((t14 + 0x0));
            t14 = 0x10;
            u20 = (float)t22;
            u20 = (u20 * u23);
            u20 = (u20 / 32767.0f);
            u20 = (u20 + u24);
            *(float *)((((int)stk + 8) + t14)) = u20;
            t16 = (*(int *)(((int)stk + 20)));
            t15 = (*(int *)(((int)stk + 8)));
            u29 = (*(float *)((t15 + 0x0)));
            u29 = u29 + u20 * (*(float *)((t16 + 0x0)));
            *(float *)(((int)stk + 4)) = u29;
            t14 = (FUN_8c0686d0());
            t31 = t14;
            t14 = 0x8C0217C8;
            u32 = *(float *)((t14 + 0x0));
            t14 = 0x8C0217CC;
            u20 = (float)t31;
            u20 = (u20 * u32);
            u20 = (u20 / 32767.0f);
            u34 = (u29 + u20);
            u20 = (*(float *)((t14 + 0x0)));
            t14 = 0x4;
            (((struct o54_float *)(((int)stk + 8)))->v) = (u34 + u20);
            t16 = (*(int *)(((int)stk + 36)));
            t36 = t16;
            *(int *)((int)stk + 4) = t36;
            t15 = (*(int *)(((int)stk + 20)));
            u20 = (*(float *)(((*(int *)(((int)stk + 8))) + t14)));
            u41 = *(float *)((t15 + t14));
            t14 = 0x14;
            u43 = u20;
            u43 = u43 + (*(float *)((((int)stk + 4) + t14))) * u41;
            u20 = u43;
            *(float *)(((int)stk + 0)) = u20;
            t14 = (FUN_8c0686d0());
            t45 = t14;
            t14 = 0x8C0217C8;
            u46 = *(float *)((t14 + 0x0));
            t14 = 0x8C0217CC;
            u47 = u20;
            u20 = (float)t45;
            t15 = t36;
            u20 = (u20 * u46);
            u20 = (u20 / 32767.0f);
            u49 = (u47 + u20);
            u20 = (*(float *)((t14 + 0x0)));
            t14 = 0x8;
            *(float *)((t15 + 0x0)) = (u49 + u20);
            t16 = (*(int *)(((int)stk + 32)));
            t51 = t16;
            *(int *)((int)stk + 4) = t51;
            t15 = (*(int *)(((int)stk + 20)));
            u54 = *(float *)(((*(int *)(((int)stk + 8))) + t14));
            u20 = (*(float *)((t15 + t14)));
            t14 = 0x14;
            u57 = u54;
            u57 = u57 + (*(float *)((((int)stk + 4) + t14))) * u20;
            *(float *)(((int)stk + 0)) = u57;
            t14 = (FUN_8c0686d0());
            t59 = t14;
            t14 = 0x8C0217C4;
            u20 = (float)t59;
            t15 = t51;
            u20 = (u20 * (1.0f + 1.0f));
            u20 = (u20 / 32767.0f);
            u61 = (u57 + u20);
            u20 = (*(float *)((t14 + 0x0)));
            *(float *)((t15 + 0x0)) = (u61 + u20);
            for (;;) {
                t14 = (FUN_8c0686d0());
                t63 = t14;
                t14 = 0x8;
                u20 = (float)t63;
                u20 = (u20 * (1.0f + 1.0f));
                u20 = (u20 / 32767.0f);
                u20 = (u20 + -1.0f);
                *(float *)((((int)stk + 8) + t14)) = u20;
                t14 = (FUN_8c0686d0());
                t65 = t14;
                t14 = 0x4;
                u20 = (float)t65;
                u20 = (u20 * (1.0f + 1.0f));
                u20 = (u20 / 32767.0f);
                u20 = (u20 + -1.0f);
                *(float *)((((int)stk + 8) + t14)) = u20;
                t14 = 0x8;
                u20 = (u20 * u20);
                u66 = *(float *)((((int)stk + 8) + t14));
                t14 = 0x8C0217D0;
                u67 = u20;
                u67 = u67 + u66 * u66;
                u20 = u67;
                u69 = u20;
                u20 = (*(float *)((t14 + 0x0)));
                if (!(u20 > u69)) {
                    break;
                }
            }
            u70 = iaFsrra(u69);
            t14 = 0x8;
            u20 = (*(float *)((((int)stk + 8) + t14)));
            t14 = 0x8;
            u20 = (u20 * u70);
            *(float *)((((int)stk + 8) + t14)) = u20;
            t14 = 0x4;
            u72 = *(float *)((((int)stk + 8) + t14));
            t14 = 0x4;
            *(float *)((((int)stk + 8) + t14)) = (u72 * u70);
            t16 = (*(int *)(((int)stk + 28)));
            t15 = t16;
            *(int *)((int)stk + 4) = t15;
            t14 = (FUN_8c0686d0());
            t76 = t14;
            t14 = 0x8C0217D4;
            u20 = (float)t76;
            u20 = (u20 * 10.0f);
            u20 = (u20 / 32767.0f);
            u20 = (u20 + (*(float *)((t14 + 0x0))));
            *(float *)((t15 + 0x0)) = u20;
            t16 = (*(int *)(((int)stk + 68)));
            t15 = t16;
            *(int *)((int)stk + 4) = t15;
            t14 = (FUN_8c0686d0());
            t81 = t14;
            t14 = 0x8C0217D4;
            u20 = (float)t81;
            u20 = (u20 * 10.0f);
            u20 = (u20 / 32767.0f);
            u20 = (u20 + (*(float *)((t14 + 0x0))));
            *(float *)((t15 + 0x0)) = u20;
            t16 = (*(int *)(((int)stk + 40)));
            t15 = t16;
            *(int *)((int)stk + 4) = t15;
            t14 = (FUN_8c0686d0());
            t86 = t14;
            t14 = 0x8C0217D8;
            u20 = (float)t86;
            u20 = (u20 * 10.0f);
            u20 = (u20 / 32767.0f);
            u20 = (u20 + (*(float *)((t14 + 0x0))));
            *(float *)((t15 + 0x0)) = u20;
            t14 = (FUN_8c0686d0());
            t89 = t14;
            t14 = 0x8C0217DC;
            u90 = *(float *)((t14 + 0x0));
            t14 = 0x8C0217E0;
            u91 = *(float *)((t14 + 0x0));
            t14 = 0x40;
            u20 = (float)t89;
            u20 = (u20 * u90);
            u20 = (u20 / 32767.0f);
            u20 = (u20 + u91);
            *(float *)((((int)stk + 8) + t14)) = u20;
            t14 = (FUN_8c0686d0());
            t93 = t14;
            t14 = 0x8C0217E4;
            u94 = *(float *)((t14 + 0x0));
            t14 = 0x40;
            t16 = 0x8C01A7E0;
            u20 = (float)t93;
            u20 = (u20 * 0.5f);
            u20 = (u20 / 32767.0f);
            t18 = 0x90003003;
            t14 = (FUN_8c01a7e0(t18, (((int)stk + 8) + 0x54), (((int)stk + 8) + 0x48), (*(int *)(((int)stk + 64))), 0.5f, (*(float *)((((int)stk + 8) + t14))), (u20 + u94)));
            t18 = t14;
            t19 = (t19 - 1);
            if (t18 != 0) {
                t14 = 0x8C0217EC;
                t15 = 0x8C021300;
                u20 = (*(float *)((t14 + 0x0)));
                t14 = 0x58;
                t16 = 0x14;
                *(float *)((t18 + t14)) = u20;
                t14 = 0x8;
                u20 = (*(float *)((((int)stk + 8) + t14)));
                t14 = 0x34;
                *(float *)((t18 + t14)) = u20;
                t14 = 0x4;
                u20 = (*(float *)((((int)stk + 8) + t14)));
                t14 = 0x38;
                *(float *)((t18 + t14)) = u20;
                t14 = 0x3C;
                u20 = 0.0f;
                *(float *)((t18 + t14)) = u20;
                t14 = 0x4C;
                u20 = (*(float *)0x8C0C4678);
                *(float *)((t18 + t14)) = u20;
                t14 = 0x5C;
                *(unsigned int *)((t18 + 0x4)) = t16;
                *(unsigned int *)((t18 + t14)) = 0x8C021300;
            }
            continue;
        }
        break;
    }
    *(unsigned int *)(((int)stk + 28)) = 0x8C130BEC;
    *(unsigned int *)(((int)stk + 40)) = 0x8C130BF0;
    t106 = t14;
    t107 = 0x8C130BF0;
    t108 = t18;
    t109 = 0x1E;
    u110 = u20;
    u111 = (1.0f + 1.0f);
    for (;;) {
        if (t109 != 0) {
            t106 = (FUN_8c0686d0());
            t113 = t106;
            t106 = 0x8C0217FC;
            u110 = (float)t113;
            u110 = (u110 * (*(float *)((t106 + 0x0))));
            u110 = (u110 / 32767.0f);
            u111 = u110;
            u111 = (u111 + 10.0f);
            t106 = (FUN_8c0686d0());
            t116 = t106;
            t106 = 0x8C021800;
            u117 = *(float *)((t106 + 0x0));
            t106 = 0x8C021804;
            u118 = *(float *)((t106 + 0x0));
            t106 = 0x24;
            u110 = (float)t116;
            u110 = (u110 * u117);
            u110 = (u110 / 32767.0f);
            u110 = (u110 + u118);
            *(float *)((((int)stk + 8) + t106)) = u110;
            t106 = 0x28;
            t107 = (*(int *)(((int)stk + 28)));
            *(float *)((((int)stk + 8) + t106)) = (-(*(float *)((t107 + 0x0))));
            t106 = 0x30;
            t107 = (*(int *)(((int)stk + 40)));
            u110 = (*(float *)((t107 + 0x0)));
            u110 = (-u110);
            *(float *)((((int)stk + 8) + t106)) = u110;
            t106 = 0x8C021808;
            u123 = *(float *)((t106 + 0x0));
            t106 = 0x24;
            t125 = FUN_8c03aeda(((*(float *)((((int)stk + 8) + t106))) + u123));
            t106 = 0x2C;
            *(float *)((((int)stk + 8) + t106)) = t125;
            t106 = 0x24;
            t127 = FUN_8c03aeda((*(float *)((((int)stk + 8) + t106))));
            t106 = 0x2C;
            u128 = *(float *)((((int)stk + 8) + t106));
            t106 = 0x28;
            u110 = (*(float *)((((int)stk + 8) + t106)));
            t106 = 0x30;
            u130 = *(float *)((((int)stk + 8) + t106));
            t106 = 0x2C;
            u110 = (u110 * u128);
            t107 = (*(int *)(((int)stk + 8)));
            u110 = (u110 - ((u130 * t127)));
            u134 = (*(float *)((t107 + 0x0)));
            u134 = u134 + u111 * u110;
            (((struct o54_float *)(((int)stk + 8)))->v) = u134;
            u135 = *(float *)((((int)stk + 8) + t106));
            t106 = 0x30;
            u110 = (*(float *)((((int)stk + 8) + t106)));
            t106 = 0x28;
            u137 = *(float *)((((int)stk + 8) + t106));
            t106 = 0x4;
            u110 = (u110 * u135);
            t107 = (*(int *)(((int)stk + 36)));
            u140 = u110;
            u140 = u140 + t127 * u137;
            u110 = u140;
            u142 = (*(float *)(((*(int *)(((int)stk + 8))) + t106)));
            u142 = u142 + u111 * u110;
            *(float *)((t107 + 0x0)) = u142;
            t107 = (*(int *)(((int)stk + 32)));
            u110 = (*(float *)0x8C0C4678);
            *(float *)((t107 + 0x0)) = u110;
            if (10.0f > u111) {
                t106 = 0x8C02180C;
                u110 = (*(float *)((t106 + 0x0)));
                t106 = 0x34;
                *(float *)((((int)stk + 8) + t106)) = u110;
                t106 = 0x8C021810;
                u110 = (*(float *)((t106 + 0x0)));
                t106 = 0x44;
                *(float *)((((int)stk + 8) + t106)) = u110;
            } else {
                t106 = 0x8C0219E0;
                u110 = (*(float *)((t106 + 0x0)));
                if (!(u110 > u111)) {
                    t106 = 0x8C0219E4;
                    u149 = *(float *)((t106 + 0x0));
                    t106 = 0x44;
                    *(float *)((((int)stk + 8) + t106)) = u149;
                    t106 = 0x8C0219E8;
                    u150 = *(float *)((t106 + 0x0));
                    t106 = 0x34;
                    *(float *)((((int)stk + 8) + t106)) = u150;
                } else {
                    t106 = 0x8C0219EC;
                    u111 = (u111 - 10.0f);
                    u152 = *(float *)((t106 + 0x0));
                    t106 = 0x34;
                    *(float *)((((int)stk + 8) + t106)) = u152;
                    t106 = 0x8C0219F0;
                    u153 = *(float *)((t106 + 0x0));
                    t106 = 0x8C0219F4;
                    u154 = *(float *)((t106 + 0x0));
                    t106 = 0x44;
                    u155 = u153;
                    u155 = u155 + u154 * u111;
                    *(float *)((((int)stk + 8) + t106)) = u155;
                }
            }
            t106 = 0x34;
            t107 = 0x8C0C463C;
            u162 = *(float *)((((int)stk + 8) + t106));
            t108 = 0x10003000;
            t106 = (FUN_8c01a7e0(t108, (((int)stk + 8) + 0x54), (((int)stk + 8) + 0x48), (*(int *)((t107 + 0x0))), 0.5f, u162, u162));
            t108 = t106;
            t109 = (t109 - 1);
            if (t108 != 0) {
                t106 = 0x44;
                u110 = (*(float *)((((int)stk + 8) + t106)));
                t106 = 0x58;
                t107 = 0x0;
                *(float *)((t108 + t106)) = u110;
                t106 = 0x4C;
                u110 = (*(float *)0x8C0C4678);
                *(float *)((t108 + t106)) = u110;
                *(unsigned int *)((t108 + 0x4)) = t107;
            }
            continue;
        }
        break;
    }
    return t106;
}

int FUN_8c0353c0(int a4, int a5, int a6)
{
    int stk[24];
    int t4;
    int t77;

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_2 = a4;
    v0_3 = a5;
    v0_1 = a6;
    v0_0 = *(int *)(((int)_builtin_get_gbr() + 84));
    v0_4 = (((struct oE0_int *)(v0_0))->v);
    *(unsigned int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8));
    v0_5 = (((struct o0_int *)0x8C0FA82C)->v);
    t4 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8)) << 2) + v0_5) + 0x0));
    *(unsigned int *)(((int)stk + 92)) = ((0x3FFFFFF & t4) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t4) | 0xE0000000), (0xE0 + v0_0), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    *(unsigned int *)(((int)stk + 0)) = 0x8C140CFC;
    *(unsigned int *)(((int)stk + 72)) = 0x8C140D2C;
    *(unsigned int *)(((int)stk + 76)) = 0x8C140D0C;
    *(unsigned int *)(((int)stk + 84)) = 0x8C140D1C;
    *(unsigned int *)(((int)stk + 80)) = 0x8C140D44;
    *(unsigned int *)(((int)stk + 40)) = 0x8C140D50;
    *(unsigned int *)(((int)stk + 32)) = 0x8C140D30;
    *(unsigned int *)(((int)stk + 88)) = 0x8C140D70;
    *(unsigned int *)(((int)stk + 36)) = 0x8C140D34;
    *(unsigned int *)(((int)stk + 20)) = 0x8C140D78;
    *(unsigned int *)(((int)stk + 28)) = 0x8C140D10;
    *(unsigned int *)(((int)stk + 68)) = 0x8C140D8C;
    *(unsigned int *)(((int)stk + 24)) = 0x8C140D14;
    *(unsigned int *)(((int)stk + 8)) = 0x8C140D90;
    *(unsigned int *)(((int)stk + 12)) = 0x8C140D20;
    *(unsigned int *)(((int)stk + 64)) = 0x8C140D9C;
    *(unsigned int *)(((int)stk + 16)) = 0x8C140D24;
    *(unsigned int *)(((int)stk + 4)) = 0x8C140DA0;
    *(unsigned int *)(((int)stk + 48)) = 0x8C140D5C;
    *(unsigned int *)(((int)stk + 56)) = 0x8C140D80;
    *(unsigned int *)(((int)stk + 60)) = 0x8C140D94;
    *(unsigned int *)(((int)stk + 52)) = 0x8C140DA4;
    v0_0 = ((((0x7 & ((unsigned int)((unsigned int)v0_4 >> 16) >> 8)) << 2) + v0_5));
    v0_1 = (v0_1);
    v0_3 = (v0_3);
    v0_4 = (v0_2);
    v0_5 = ((((0x3FFFFFF & t4) | 0xE0000000) + 0x20));
    v0_2 = (0x8C140D24);
    v0_6 = (0x8C140D00);
    v0_7 = (0x8C140D04);
    L_8C03571E:;
    if ((v0_1 == 0)) goto L_8C035726;
    FUN_8c035228(v0_4);
    if (!((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x8))) & (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x8)))) & (*(int *)(((*(int *)((v0_7 + 0x0))) + 0x8)))) & 0x80000000) == 0))) goto L_8C035718;
    if ((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) & (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x0)))) & (*(int *)(((*(int *)((v0_7 + 0x0))) + 0x0)))) & 0x80000000) == 0)) goto L_8C03553C;
    goto L_8C035718;
    L_8C035718:;
    v0_1 = ((v0_1 - 1));
    v0_3 = ((v0_3 + 0x6));
    v0_4 = ((v0_4 + 0x6));
    goto L_8C03571E;
    L_8C03553C:;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C035560;
    if (((int)(*(int *)(((*(int *)((v0_6 + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C035560;
    if (((int)(*(int *)(((*(int *)((v0_7 + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C035560;
    goto L_8C035718;
    L_8C035560:;
    if ((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4))) & (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x4)))) & (*(int *)(((*(int *)((v0_7 + 0x0))) + 0x4)))) & 0x80000000) == 0)) goto L_8C03557C;
    goto L_8C035718;
    L_8C03557C:;
    if (((int)(*(int *)((((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0355A6;
    if (((int)(*(int *)(((*(int *)((v0_6 + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0355A6;
    if (((int)(*(int *)(((*(int *)((v0_7 + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C0355A6;
    goto L_8C035718;
    L_8C0355A6:;
    if ((((((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x8))) | (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x8)))) | (*(int *)(((*(int *)((v0_7 + 0x0))) + 0x8)))) & 0x80000000) != 0)) goto L_8C0355C2;
    t77 = *(int *)(((int)_builtin_get_gbr() + 28));
    v0_2 = (t77);
    if (((0x400 & t77) == 0)) goto L_8C03570C;
    if (((v0_2 & 0x80000) == 0)) goto L_8C0356E0;
    v0_8 = *(int *)((v0_7 + 0x0));
    v0_9 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_2 = *(int *)((v0_6 + 0x0));
    w0_1 = *(float *)((v0_2 + 0x0));
    w0_2 = (((struct o4_float *)(v0_2))->v);
    w0_0 = *(float *)((v0_8 + 0x0));
    w0_4 = (((struct o4_float *)(v0_9))->v);
    w0_3 = ((w0_0 - w0_1) * (w0_4 - w0_2));
    v0_2 = (v0_2);
    w0_0 = (((w0_0 - w0_1) * (w0_4 - w0_2)));
    if ((0.0f > ((((((((struct o4_float *)(v0_8))->v)) - w0_2) * ((*(float *)((v0_9 + 0x0))) - w0_1))) - w0_3))) goto L_8C035718;
    L_8C03570C:;
    FUN_8c03525e(v0_4, v0_3);
    v0_5 = ((FUN_8c0352d6(v0_5)));
    goto L_8C035718;
    L_8C0356E0:;
    v0_8 = *(int *)((v0_7 + 0x0));
    v0_9 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_2 = *(int *)((v0_6 + 0x0));
    w0_1 = *(float *)((v0_2 + 0x0));
    w0_2 = (((struct o4_float *)(v0_2))->v);
    w0_0 = *(float *)((v0_8 + 0x0));
    w0_4 = (((struct o4_float *)(v0_9))->v);
    w0_3 = ((w0_0 - w0_1) * (w0_4 - w0_2));
    v0_2 = (v0_8);
    w0_0 = (((w0_0 - w0_1) * (w0_4 - w0_2)));
    if ((((((((((struct o4_float *)(v0_8))->v)) - w0_2) * ((*(float *)((v0_9 + 0x0))) - w0_1))) - w0_3) > 0.0f)) goto L_8C035718;
    goto L_8C03570C;
    L_8C0355C2:;
    FUN_8c03525e(v0_4, v0_3);
    v0_2 = FUN_8c034e40(v0_4);
    *(unsigned int *)(((int)stk + 44)) = v0_2;
    if ((v0_2 != 0)) goto L_8C0355D8;
    goto L_8C035718;
    L_8C0355D8:;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x8C140D38;
    *(unsigned int *)(((*(int *)(((int)stk + 72))) + 0x0)) = 0x8C140D68;
    *(unsigned int *)(((*(int *)(((int)stk + 76))) + 0x0)) = 0x8C140D88;
    *(unsigned int *)(((*(int *)(((int)stk + 84))) + 0x0)) = 0x8C140D98;
    *(unsigned int *)((v0_6 + 0x0)) = (*(int *)(((int)stk + 80)));
    *(unsigned int *)((v0_7 + 0x0)) = (*(int *)(((int)stk + 40)));
    *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = (*(int *)(((int)stk + 88)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 20)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 68)));
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x0)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 64)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 4)));
    v0_5 = ((FUN_8c0352d6(v0_5)));
    v0_2 = (*(int *)(((int)stk + 44))) == 4;   /* manual: read after the call, as the original does (the call may write it) */
    if (v0_2) goto L_8C03563A;
    goto L_8C035718;
    L_8C03563A:;
    *(unsigned int *)((v0_6 + 0x0)) = (*(int *)(((int)stk + 40)));
    *(unsigned int *)((v0_7 + 0x0)) = (*(int *)(((int)stk + 48)));
    *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = (*(int *)(((int)stk + 20)));
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = (*(int *)(((int)stk + 56)));
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x0)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x0)) = (*(int *)(((int)stk + 60)));
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 52)));
    v0_5 = ((FUN_8c0352d6(v0_5)));
    goto L_8C035718;
    L_8C035726:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + (v0_5 - (*(int *)(((int)stk + 92)))));
    return 0x5C;
}

float FUN_8c01b738(void)
{
    int stk[5];
    int t75;

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F2;
    register int T_;
    register int FPUL_;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    v0_1 = (0x8C0C4654);
    v0_0 = (0x0);
    w0_1 = (0.0f);
    if (((unsigned char)(*(signed char *)0x8C0C4654) != 3)) goto L_8C01B778;
    (((struct o28_float *)0x8C0C4630)->v) = (((((struct o28_float *)0x8C0C4630)->v)) + 0.00999999978f);
    w0_0 = (((struct o28_float *)0x8C0C4630)->v);
    v0_4 = (0x8C0C4658);
    w0_2 = (w0_0);
    if ((0.0f > w0_0)) goto L_8C01B778;
    *(unsigned char *)((v0_1 + 0x0)) = v0_0;
    *(float *)((v0_4 + 0x0)) = w0_1;
    L_8C01B778:;
    v0_3 = *(signed char *)0x8C0C4694;
    v0_2 = (0x1);
    v0_4 = (v0_3);
    v0_1 = (0x8C0C4694);
    v0_5 = (0x8C0C4688);
    if (((unsigned char)v0_3 == 0)) goto L_8C01B798;
    if (((*(signed char *)0x8C0C5198) != 0)) goto L_8C01B798;
    *(unsigned char *)((v0_1 + 0x0)) = v0_0;
    (((struct o0_uint *)0x8C0C4630)->v) = v0_0;
    *(unsigned int *)((v0_5 + 0x0)) = v0_0;
    L_8C01B7AE:;
    v0_1 = *(int *)0x8C123B74;
    w0_0 = ((float)v0_1);
    FPUL_ = (v0_1);
    if (((int)v0_1 >= 0)) goto L_8C01B7C2;
    w0_0 = ((w0_0 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C01B7C2:;
    (((struct oC_float *)0x8C0C4670)->v) = (w0_0 * 0.000999999931f);
    w0_2 = (((struct o10_float *)0x8C0C4670)->v);
    v0_6 = (0x8C01B834);
    v0_3 = (0x8C0C467C);
    v0_4 = (0x8C0C4684);
    v0_1 = (0x8C0C4680);
    w0_0 = (w0_2);
    if ((w0_2 == 0.0f)) goto L_8C01B7E6;
    *(float *)((v0_4 + 0x0)) = ((*(float *)((v0_3 + 0x0))) - w0_0);
    w0_1 = *(float *)((v0_3 + 0x0));
    *(float *)((v0_1 + 0x0)) = w0_1;
    w0_2 = (w0_1);
    v0_1 = (0x8C0C4670);
    if ((!(((((struct o0_float *)0x8C0C4670)->v)) > 0.0f))) goto L_8C01B878;
    w0_1 = *(float *)((v0_4 + 0x0));
    w0_2 = *(float *)((v0_1 + 0x0));
    w0_3 = (w0_1 * 12.0f);
    *(float *)((v0_1 + 0x0)) = (w0_2 - w0_3);
    F0 = ((w0_2 - w0_3));
    w0_2 = ((w0_1 * 12.0f));
    L_8C01B878:;
    v0_7 = *(signed char *)0x8C0C806C;
    v0_6 = ((unsigned char)v0_7);
    v0_5 = (0x8C0C806C);
    if (((unsigned char)v0_7 != 2)) goto L_8C01B8A0;
    w0_1 = *(float *)0x8C0C8068;
    w0_3 = ((*(float *)((v0_4 + 0x0))) * 0.599999964f);
    *(float *)0x8C0C8068 = (w0_1 - w0_3);
    v0_6 = (0x8C01BA70);
    w0_2 = ((w0_1 - w0_3));
    if (((w0_1 - w0_3) > 0.0f)) goto L_8C01B8A0;
    *(unsigned char *)((v0_5 + 0x0)) = v0_0;
    v0_6 = ((FUN_8c07c8c0(0x0)));
    L_8C01B8A0:;
    if (!((((((struct o0_int *)0x8C0C4630)->v)) != 0))) goto L_8C01BA42;
    (((struct o8_uint *)0x8C0C4630)->v) = (((((((struct o8_int *)0x8C0C4630)->v)) == 0)) ? 1 : 0);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
    v0_6 = (v0_0);
    w0_2 = (32767.0f);
    w0_3 = (7.0f);
    w0_4 = (1.0f);
    w0_5 = (0.299999982f);
    if (((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0C4630)->v)))) goto L_8C01B8E0;
    goto L_8C01BA1E;
    L_8C01BA42:;
    return F0;
    L_8C01BA1E:;
    FUN_8c01ac0a();
    v0_7 = (v0_0);
    if (((unsigned int)0x0 >= (unsigned int)((((struct o0_int *)0x8C0C4630)->v)))) goto L_8C01BA3E;
    L_8C01BA2E:;
    FUN_8c01d46c(v0_7, v0_1, v0_5, R7);
    v0_2 = (unsigned int)(v0_7 + 0x1) < (unsigned int)((((struct o0_int *)0x8C0C4630)->v));
    v0_7 = ((v0_7 + 0x1));
    if (v0_2) goto L_8C01BA2E;
    L_8C01BA3E:;
    (((struct o4_uint *)0x8C0C4630)->v) = v0_0;
    v0_6 = (0x8C0C4634);
    goto L_8C01BA42;
    L_8C01B8E0:;
    t75 = *(int *)((((((((v0_6 << 1) + v0_6) << 2) << 2) << 1) + 0x8C129AF4) + 0x0));
    v0_8 = (v0_0);
    v0_7 = (((((((v0_6 << 1) + v0_6) << 2) << 2) << 1) + 0x8C129AF4));
    v0_4 = (t75);
    if (((0x10000 & t75) == 0)) goto L_8C01B90E;
    if ((!(((*(float *)((v0_3 + 0x0))) - ((((struct oC_float *)(v0_7))->v))) > ((((struct o4C_float *)(v0_7))->v))))) goto L_8C01B90E;
    v0_8 = (v0_2);
    L_8C01B90E:;
    if (((v0_4 & 0x40000) == 0)) goto L_8C01B922;
    if ((!(((((struct o24_float *)(v0_7))->v)) > ((((struct o4C_float *)(v0_7))->v))))) goto L_8C01B922;
    v0_8 = (v0_2);
    L_8C01B922:;
    if ((((*(int *)((v0_7 + 0x4))) & 4) == 0)) goto L_8C01B936;
    if ((((((struct o24_float *)(v0_7))->v)) > ((((struct o4C_float *)(v0_7))->v)))) goto L_8C01B936;
    v0_8 = (v0_2);
    L_8C01B936:;
    if ((((*(int *)((v0_7 + 0x4))) & 16) == 0)) goto L_8C01B9B2;
    v0_4 = (v0_0);
    v0_9 = (0x8C130BEC);
    L_8C01B940:;
    *(float *)((((((int)stk + 0) + 0x8) + v0_4) + 0x0)) = ((*(float *)((((v0_7 + 0x1C) + v0_4) + 0x0))) - (*(float *)((v0_4 + 0x8C130BD4))));
    *(float *)((((((int)stk + 0) + 0x8) + (v0_4 + 0x4)) + 0x0)) = ((*(float *)((((v0_7 + 0x1C) + (v0_4 + 0x4)) + 0x0))) - (*(float *)(((v0_4 + 0x4) + 0x8C130BD4))));
    *(float *)((((((int)stk + 0) + 0x8) + ((v0_4 + 0x4) + 0x4)) + 0x0)) = ((*(float *)((((v0_7 + 0x1C) + ((v0_4 + 0x4) + 0x4)) + 0x0))) - (*(float *)((((v0_4 + 0x4) + 0x4) + 0x8C130BD4))));
    v0_10 = (unsigned int)(((v0_4 + 0x4) + 0x4) + 0x4) < (unsigned int)0xC;
    v0_4 = ((((v0_4 + 0x4) + 0x4) + 0x4));
    if (v0_10) goto L_8C01B940;
    FUN_8c0205d8((((int)stk + 0) + 0x8));
    w0_6 = ((*(float *)(((*(int *)(((int)stk + 4))) + 0x0))) * (*(float *)((v0_9 + 0x0))));
    w0_6 = w0_6 + (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * ((((struct o4_float *)(v0_9))->v));
    w0_1 = (w0_6);
    if ((!(w0_5 > w0_6))) goto L_8C01B9B2;
    v0_4 = ((int (*)(int, int, int, int, float, float))(((((struct o5C_int *)(v0_7))->v))))(v0_7, v0_1, v0_5, R7, w0_1, w0_0);
    L_8C01B9B2:;
    if ((((((struct o58_float *)(v0_7))->v)) > 0.0f)) goto L_8C01B9BE;
    v0_8 = (v0_2);
    L_8C01B9BE:;
    if ((v0_8 != 0)) goto L_8C01B9CA;
    if ((((*(int *)((v0_7 + 0x0))) & 0x1000000) == 0)) goto L_8C01BA10;
    L_8C01B9CA:;
    if ((((*(int *)((v0_7 + 0x0))) & 0x20000) == 0)) goto L_8C01BA08;
    if ((((*(int *)((v0_7 + 0x0))) & 0x80000) == 0)) goto L_8C01BA08;
    v0_4 = FUN_8c0686d0();
    FPUL_ = (v0_4);
    if ((!((((((float)v0_4 * w0_3) / w0_2)) + -6.0f) > 0.0f))) goto L_8C01BA08;
    FUN_8c022520(0x44, (v0_7 + 0x1C), (v0_7 + 0x28), ((((struct o50_int *)(v0_7))->v)), w0_4);
    L_8C01BA08:;
    *(unsigned int *)((v0_7 + 0x0)) = ((*(int *)((v0_7 + 0x0))) | 0x1000000);
    L_8C01BA10:;
    v0_4 = (unsigned int)(v0_6 + 0x1) >= (unsigned int)((((struct o0_int *)0x8C0C4630)->v));
    v0_6 = ((v0_6 + 0x1));
    if (v0_4) goto L_8C01BA1E;
    goto L_8C01B8E0;
    L_8C01B7E6:;
    *(float *)((v0_4 + 0x0)) = w0_1;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_3 + 0x0)));
    goto L_8C01BA42;
    L_8C01B798:;
    if (((unsigned char)v0_4 != 0)) goto L_8C01B7AE;
    if (((*(signed char *)0x8C0C5198) == 0)) goto L_8C01B7AE;
    *(unsigned char *)((v0_1 + 0x0)) = v0_2;
    (((struct o0_uint *)0x8C0C4630)->v) = v0_0;
    *(unsigned int *)((v0_5 + 0x0)) = v0_0;
    goto L_8C01B7AE;
}

int FUN_8c0b1020(int a4, int a5, int a6, int a7)
{
    int stk[8];

    register int R1;
    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    v0_2 = a4;
    v0_3 = a5;
    v0_6 = *(int *)((v0_2 + 0x4));
    v0_0 = *(int *)((v0_6 + 0x4));
    v0_4 = *(int *)(((v0_3 - 12) + 0x0));
    *(unsigned int *)((v0_0 + 0x20)) = ((*(int *)((v0_0 + 0x20))) | 0x8000);
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 1.0f;
    v0_5 = (v0_4);
    v0_0 = (0x8C09DA3C);
    v0_1 = (v0_3);
    v0_0 = (0x8C09DB78);
    v0_0 = (0x8C09DB2C);
    v0_0 = (v0_2);
    v0_2 = (v0_6);
    v0_2 = (0x8C075CA0);
    v0_2 = (v0_4);
    w0_0 = (0.0f);
    if ((v0_4 == 4)) goto L_8C0B109E;
    if ((v0_5 == 5)) goto L_8C0B109E;
    if ((v0_5 == 7)) goto L_8C0B109E;
    if ((v0_5 != 6)) goto L_8C0B107A;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, w0_0);
    FUN_8c09db2c(0x0, v0_0, ((int)stk + 4));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c09db2c(0x1, v0_0, ((int)stk + 4));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_2 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_0);
    if (v0_2) goto L_8C0B11E0;
    w0_0 = *(float *)(((int)stk + 4));
    v0_4 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0B11E2:;
    FUN_8c09da3c(0x2, v0_3, v0_4);
    FUN_8c09da3c(0x3, v0_0, (*(int *)0x8C123B74));
    v0_2 = FUN_8c09db78(0x0, v0_0);
    FUN_8c075c60(v0_0, v0_2);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_2 = FUN_8c09db78(0x1, v0_0);
    FUN_8c075ca0(v0_0, v0_2, (((int)stk + 4) + 0x10));
    L_8C0B12DE:;
    return v0_1;
    L_8C0B11E0:;
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C0B11E2;
    L_8C0B107A:;
    if (!((v0_5 != 8))) goto L_8C0B1216;
    if ((v0_5 != 9)) goto L_8C0B108A;
    goto L_8C0B1216;
    L_8C0B1216:;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, w0_0);
    FUN_8c09db2c(0x0, v0_0, ((int)stk + 4));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c09db2c(0x1, v0_0, ((int)stk + 4));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c09d9c0(0x2, v0_0, (*(float *)(((int)stk + 4))));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_0);
    if (v0_4) goto L_8C0B1270;
    w0_0 = *(float *)(((int)stk + 4));
    v0_4 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0B1272:;
    FUN_8c09da3c(0x3, v0_3, v0_4);
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_0);
    if (v0_4) goto L_8C0B1292;
    w0_0 = *(float *)(((int)stk + 4));
    v0_4 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0B1294:;
    FUN_8c09da3c(0x4, v0_3, v0_4);
    FUN_8c09da3c(0x5, v0_0, (*(int *)0x8C123B74));
    v0_3 = FUN_8c09db78(0x0, v0_0);
    FUN_8c075c60(v0_0, v0_3);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_3 = FUN_8c09db78(0x1, v0_0);
    FUN_8c075ca0(v0_0, v0_3, (((int)stk + 4) + 0x10));
    if ((v0_2 == 9)) goto L_8C0B12D0;
    if ((v0_2 != 11)) goto L_8C0B12DE;
    L_8C0B12D0:;
    v0_2 = FUN_8c09db78(0x1, v0_0);
    FUN_8c09db2c(0x0, v0_0, v0_2);
    goto L_8C0B12DE;
    L_8C0B1292:;
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C0B1294;
    L_8C0B1270:;
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C0B1272;
    L_8C0B108A:;
    if ((v0_5 != 10)) goto L_8C0B1092;
    goto L_8C0B1216;
    L_8C0B1092:;
    if ((v0_5 != 11)) goto L_8C0B109A;
    goto L_8C0B1216;
    L_8C0B109A:;
    goto L_8C0B12DE;
    L_8C0B109E:;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, w0_0);
    FUN_8c09db2c(0x0, v0_0, ((int)stk + 4));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c09db2c(0x1, v0_0, ((int)stk + 4));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c09db2c(0x2, v0_0, ((int)stk + 4));
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_0);
    if (v0_4) goto L_8C0B10F6;
    w0_0 = *(float *)(((int)stk + 4));
    v0_4 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0B10F8:;
    FUN_8c09da3c(0x3, v0_3, v0_4);
    v0_1 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_4 = (*(int *)(((int)stk + 16))) != 8;
    v0_3 = (v0_0);
    if (v0_4) goto L_8C0B1118;
    w0_0 = *(float *)(((int)stk + 4));
    v0_4 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C0B111A:;
    FUN_8c09da3c(0x4, v0_3, v0_4);
    FUN_8c09da3c(0x5, v0_0, (*(int *)0x8C123B74));
    v0_3 = FUN_8c09db78(0x0, v0_0);
    FUN_8c075c60(v0_0, v0_3);
    if ((v0_2 != 7)) goto L_8C0B1162;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_2 = FUN_8c09db78(0x1, v0_0);
    FUN_8c075ca0(v0_0, v0_2, (((int)stk + 4) + 0x10));
    v0_2 = FUN_8c09db78(0x1, v0_0);
    FUN_8c09db2c(0x0, v0_0, v0_2);
    goto L_8C0B12DE;
    L_8C0B1162:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    v0_2 = FUN_8c09db78(0x2, v0_0);
    FUN_8c075ca0(v0_0, v0_2, (((int)stk + 4) + 0x10));
    goto L_8C0B12DE;
    L_8C0B1118:;
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C0B111A;
    L_8C0B10F6:;
    v0_4 = ((*(int *)(((int)stk + 4))));
    goto L_8C0B10F8;
}

int FUN_8c026040(int a4, int a5, int a6)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F2;
    register float F3;
    register float F5;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    v0_1 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 24)) = 0x1;
    *(float *)(((int)stk + 16)) = 0.0f;
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    v0_3 = (0x0);
    v0_4 = (0x0);
    w0_4 = ((*(float *)0x8C0C52E4));
    if (((*(signed char *)0x8C0C52DC) == 0)) goto L_8C026092;
    w0_0 = (w0_4 * 1000.0f);
    *(float *)(((int)stk + 16)) = ((1000.0f - w0_0) * 0.5f);
    L_8C026092:;
    v0_6 = *(int *)(((int)stk + 8));
    w0_3 = (*(float *)(((int)stk + 16)));
    w0_3 = w0_3 + w0_4 * ((((struct o4_float *)(v0_6))->v));
    v0_5 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    w0_1 = (((((((struct o4_float *)((v0_6 + 0x4)))->v)) * 0.099999994f)) + -50.0f);
    w0_0 = 50.0f;
    w0_0 = w0_0 + ((((struct o0_float *)0x8C0C4628)->v)) * w0_1;
    w0_1 = (((struct o4_float *)0x8C0C4628)->v);
    *(float *)((v0_1 + 0x0)) = w0_3;
    *(float *)((v0_2 + 0x0)) = w0_3;
    w0_2 = (w0_0 * 10.0f);
    w0_2 = w0_2 + 10.0f * w0_1;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 + 0x4);
    *(unsigned int *)(((int)stk + 20)) = (v0_1 + 0x4);
    (((struct o4_float *)(v0_1))->v) = w0_2;
    (((struct o4_float *)(v0_2))->v) = w0_2;
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x20), ((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)));
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + 0x0))));
    v0_5 = (v0_5);
    v0_7 = (v0_8);
    v0_6 = (0x3E8);
    w0_0 = (0.099999994f);
    w0_1 = (500.0f);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    if (((signed char)v0_8 != 0)) goto L_8C026112;
    L_8C0262AC:;
    *(float *)((v0_1 + 0x0)) = (((*(float *)((v0_1 + 0x0))) + -10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 20));
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    *(float *)((v0_2 + 0x0)) = (((*(float *)((v0_2 + 0x0))) + 10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 12));
    v0_1 = *(int *)(((int)stk + 0));
    w0_1 = *(float *)((v0_1 + 0x0));
    *(float *)((v0_1 + 0x0)) = (((w0_1 + (float)v0_0) + 10.0f) * w0_0);
    v0_8 = (0x8C02630C);
    w0_0 = ((((w0_1 + (float)v0_0) + 10.0f) * w0_0));
    FPUL_ = (v0_0);
    L_8C0262E4:;
    return v0_8;
    L_8C026112:;
    if (((signed char)v0_7 == 47)) goto L_8C02611C;
    v0_8 = *(int *)(((int)stk + 4));
    w0_4 = ((float)v0_8);
    FPUL_ = (v0_8);
    if (((signed char)v0_7 != 32)) goto L_8C02628C;
    w0_3 = ((w0_3 + ((float)(int)(w0_4 * 0.599999964f))));
    FPUL_ = ((int)(w0_4 * 0.599999964f));
    L_8C02628E:;
    if ((!(w0_3 > (*(float *)((v0_2 + 0x0)))))) goto L_8C026296;
    *(float *)((v0_2 + 0x0)) = w0_3;
    L_8C026296:;
    v0_8 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_3 + 0x1)))));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_8);
    if (((signed char)v0_8 == 0)) goto L_8C0262AC;
    goto L_8C026112;
    L_8C02628C:;
    w0_3 = ((w0_3 + w0_4));
    goto L_8C02628E;
    L_8C02611C:;
    v0_9 = FUN_8c025ee6((unsigned char)(*(signed char *)((v0_5 + (v0_3 + 0x1)))));
    v0_8 = (v0_9);
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if (((signed char)v0_9 != 0)) goto L_8C026132;
    goto L_8C0262E4;
    L_8C026132:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 76)) goto L_8C0261EE;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C026146;
    goto L_8C0262E4;
    L_8C026146:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == 58)) goto L_8C026150;
    goto L_8C0262E4;
    L_8C026150:;
    if ((v0_0 == 0)) goto L_8C0261C0;
    v0_7 = FUN_8c025f20(((v0_3 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_6) >> 1));
    FPUL_ = ((((-v0_7) + v0_6) >> 1));
    L_8C0261D0:;
    if ((!((*(float *)((v0_1 + 0x0))) > w0_3))) goto L_8C0261D8;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C0261D8:;
    v0_7 = *(int *)(((int)stk + 12));
    v0_8 = !((w0_2 + (float)v0_7) > (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    if (v0_8) goto L_8C02628E;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_2;
    goto L_8C02628E;
    L_8C0261C0:;
    w0_3 = (*(float *)(((int)stk + 16)));
    w0_3 = w0_3 + (*(float *)0x8C0C52E4) * ((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v));
    w0_3 = (w0_3);
    goto L_8C0261D0;
    L_8C0261EE:;
    if ((v0_8 != 79)) goto L_8C02621A;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C026200;
    goto L_8C0262E4;
    L_8C026200:;
    if (((signed char)v0_7 == 58)) goto L_8C02628E;
    L_8C026206:;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0262E4;
    if (((signed char)v0_7 != 58)) goto L_8C026206;
    goto L_8C02628E;
    L_8C02621A:;
    if (((signed char)v0_7 != 67)) goto L_8C02628E;
    v0_9 = *(signed char *)((v0_5 + (v0_3 + 0x1)));
    v0_8 = ((v0_3 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0262E4;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 58)) goto L_8C0262E4;
    v0_7 = (v0_0 ^ 0x1) == 0;
    v0_0 = ((v0_0 ^ 0x1));
    if (v0_7) goto L_8C02628E;
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C026244;
    *(unsigned int *)(((int)stk + 24)) = v0_4;
    *(float *)((v0_1 + 0x0)) = w0_1;
    *(float *)((v0_2 + 0x0)) = w0_1;
    L_8C026244:;
    v0_7 = FUN_8c025f20(((v0_3 + v0_5) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_6) >> 1));
    FPUL_ = ((((-v0_7) + v0_6) >> 1));
    if ((!((*(float *)((v0_1 + 0x0))) > (float)(((-v0_7) + v0_6) >> 1)))) goto L_8C026262;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C026262:;
    if ((!(w0_3 > (*(float *)((v0_2 + 0x0)))))) goto L_8C026296;
    *(float *)((v0_2 + 0x0)) = w0_3;
    goto L_8C02628E;
}

int FUN_8c076520(int a4, int a5, int a6, int a7, float f4)
{
    int stk[25];

    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_11;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_0 = a4;
    v0_4 = a5;
    v0_5 = a6;
    v0_1 = a7;
    w0_2 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    FUN_8c09e064(v0_0);
    FUN_8c05e612((((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 0))), (v0_0 + 0x20));
    FUN_8c05e6ea((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    FUN_8c05e612((((int)stk + 0) + 0x4C), (v0_0 + 0x50), (v0_0 + 0x20));
    w0_4 = *(float *)(((int)stk + 28));
    w0_3 = *(float *)(((int)stk + 32));
    w0_6 = *(float *)(((int)stk + 36));
    w0_0 = (w0_3 * w0_3);
    w0_0 = w0_0 + w0_4 * w0_4;
    w0_5 = w0_0;
    w0_5 = w0_5 + w0_6 * w0_6;
    v0_0 = (v0_0);
    v0_2 = (v0_1);
    v0_3 = (0x0);
    v0_1 = (0x8C05E612);
    v0_1 = (0x8C05E6EA);
    v0_1 = (v0_4);
    w0_0 = (w0_2);
    w0_1 = (w0_5);
    w0_2 = (w0_6);
    w0_3 = (w0_3);
    w0_8 = (w0_4);
    if ((w0_5 != 0.0f)) goto L_8C0765CA;
    FUN_8c05e612((((int)stk + 0) + 0x1C), (v0_0 + 0x20), v0_2);
    FUN_8c05e6ea((((int)stk + 0) + 0x4), v0_2);
    w0_4 = *(float *)(((int)stk + 28));
    w0_3 = *(float *)(((int)stk + 32));
    w0_2 = *(float *)(((int)stk + 36));
    w0_1 = (w0_3 * w0_3);
    w0_1 = w0_1 + w0_4 * w0_4;
    w0_5 = w0_1;
    w0_5 = w0_5 + w0_2 * w0_2;
    w0_1 = (w0_5);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    w0_8 = (w0_4);
    if ((w0_5 != 0.0f)) goto L_8C0765C8;
    v0_4 = ((v0_0 + 0x20));
    L_8C076754:;
    v0_4 = ((FUN_8c05e6ea(v0_1, v0_4)));
    L_8C0767C8:;
    return v0_4;
    L_8C0765C8:;
    v0_3 = (0x1);
    L_8C0765CA:;
    w0_3 = FUN_8c05e55c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4C));
    v0_4 = !((w0_3 / w0_1) > 0.0f);
    w0_2 = (w0_3);
    w0_1 = ((w0_3 / w0_1));
    w0_2 = (w0_3);
    if (v0_4) goto L_8C0765E8;
    w0_2 = (w0_1);
    L_8C0765EC:;
    v0_4 = (0x8C0766F0);
    if ((!(9.99999975e-05f > w0_2))) goto L_8C0765F8;
    goto L_8C0767C8;
    L_8C0765F8:;
    if (((signed char)v0_3 == 0)) goto L_8C076608;
    v0_4 = ((v0_0 + 0x20));
    v0_5 = ((((int)stk + 0) + 0x4));
    L_8C076610:;
    FUN_8c05e612((((int)stk + 0) + 0x1C), v0_4, v0_5);
    *(float *)(((int)stk + 40)) = (w0_1 * (*(float *)(((int)stk + 28))));
    *(float *)(((int)stk + 44)) = (w0_1 * (*(float *)(((int)stk + 32))));
    *(float *)(((int)stk + 48)) = (w0_1 * (*(float *)(((int)stk + 36))));
    FUN_8c05e612((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x28));
    FUN_8c05e5f4((((int)stk + 0) + 0x10), (v0_0 + 0x20), (((int)stk + 0) + 0x28));
    w0_3 = *(float *)(((int)stk + 52));
    w0_4 = *(float *)(((int)stk + 56));
    w0_2 = *(float *)(((int)stk + 60));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = w0_4;
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_8 = (((struct o20_float *)(v0_0))->v);
    w0_9 = *(float *)(((int)stk + 16));
    w0_6 = (((struct o24_float *)(v0_0))->v);
    w0_7 = *(float *)(((int)stk + 20));
    w0_4 = (((struct o28_float *)(v0_0))->v);
    w0_2 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_2 = w0_2 + ((w0_9 - w0_8)) * ((w0_9 - w0_8));
    w0_5 = *(float *)(((int)stk + 24));
    w0_11 = w0_2;
    w0_11 = w0_11 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    v0_5 = w0_3 > (w0_0 * w0_0);
    w0_10 = (w0_0 * w0_0);
    v0_4 = (0x18);
    w0_2 = ((w0_5 - w0_4));
    w0_0 = (_builtin_sqrtf(w0_11));
    w0_2 = (w0_3);
    w0_3 = w0_10;
    w0_8 = ((w0_9 - w0_8));
    w0_6 = ((w0_7 - w0_6));
    w0_4 = ((w0_5 - w0_4));
    if (v0_5) goto L_8C07670A;
    v0_5 = !(_builtin_sqrtf((w0_3 - w0_2)) > w0_0);
    w0_4 = (_builtin_sqrtf((w0_3 - w0_2)));
    w0_3 = (_builtin_sqrtf((w0_3 - w0_2)));
    if (v0_5) goto L_8C0766C8;
    w0_4 = ((w0_4 - w0_0));
    if ((w0_1 > 0.0f)) goto L_8C0766D4;
    if (((signed char)v0_3 == 0)) goto L_8C0766C4;
    goto L_8C0767C8;
    L_8C0766C4:;
    L_8C076724:;
    FUN_8c05e612((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x4), (v0_0 + 0x20));
    w0_2 = *(float *)(((int)stk + 88));
    w0_3 = *(float *)(((int)stk + 92));
    w0_0 = *(float *)(((int)stk + 96));
    w0_1 = (w0_3 * w0_3);
    w0_1 = w0_1 + w0_2 * w0_2;
    w0_1 = w0_1;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    w0_8 = (w0_0);
    if ((!(w0_4 > _builtin_sqrtf(w0_1)))) goto L_8C07675C;
    v0_4 = ((((int)stk + 0) + 0x4));
    goto L_8C076754;
    L_8C07675C:;
    w0_0 = *(float *)(((int)stk + 88));
    w0_2 = *(float *)(((int)stk + 92));
    w0_1 = *(float *)(((int)stk + 96));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)(((int)stk + 88)) = (w0_1 * w0_0);
    *(float *)(((int)stk + 92)) = (w0_1 * (*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 96)) = (w0_1 * (*(float *)(((int)stk + 96))));
    *(float *)(((int)stk + 64)) = (w0_4 * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 68)) = (w0_4 * (*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 72)) = (w0_4 * (*(float *)(((int)stk + 96))));
    v0_4 = ((FUN_8c05e5f4(v0_1, (v0_0 + 0x20), (((int)stk + 0) + 0x40))));
    goto L_8C0767C8;
    L_8C0766D4:;
    FUN_8c05e6ea((((int)stk + 0) + 0x4), v0_2);
    goto L_8C076724;
    L_8C0766C8:;
    w0_4 = ((w0_0 - w0_4));
    if ((!(0.0f > w0_1))) goto L_8C076700;
    goto L_8C0766D4;
    L_8C076700:;
    if (((signed char)v0_3 != 0)) goto L_8C0767C8;
    goto L_8C076724;
    L_8C07670A:;
    if ((!(0.0f > w0_1))) goto L_8C07671C;
    FUN_8c05e6ea((((int)stk + 0) + 0x4), v0_2);
    L_8C076722:;
    w0_4 = (w0_0);
    goto L_8C076724;
    L_8C07671C:;
    if (((signed char)v0_3 != 0)) goto L_8C0767C8;
    goto L_8C076722;
    L_8C076608:;
    v0_4 = ((((int)stk + 0) + 0x4));
    v0_5 = ((v0_0 + 0x20));
    goto L_8C076610;
    L_8C0765E8:;
    w0_2 = ((-w0_1));
    goto L_8C0765EC;
}

float FUN_8c087680(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t4;
    register int t6;
    register int t12;
    register int t13;
    register int t14;
    register int t16;
    register int t17;
    register int t20;
    register int t22;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register float u43;
    register float u52;
    register float u53;
    register float u61;
    register float u66;
    register float u85;
    register float u88;
    register float u93;
    register float u96;
    register float u101;
    register float u102;
    register float u104;
    register float u113;

    *(unsigned short *)(((int)stk + 20)) = a6;
    *(float *)((a7 + 0x0)) = 0.0f;
    (((struct o4_float *)(a7))->v) = 0.0f;
    (((struct o8_float *)(a7))->v) = 0.0f;
    if ((*(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1)))) != 1) {
    } else {
        t4 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x4);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x14);
        t6 = FUN_8c05a3fa((*(int *)((t4 + 0x0))));
        GLI_xGetMaterialTextureScrollingCoef(t6, 0x0, (((int)stk + 4) + 0x14), (((int)stk + 8) + 0x4), (((int)stk + 12) + 0x4));
        *(float *)(((int)stk + 12)) = (-((*(float *)0x8C0BDE94) * (*(float *)(((int)stk + 12)))));
        *(float *)(((int)stk + 16)) = (-((*(float *)0x8C0BDE94) * (*(float *)(((int)stk + 16)))));
        t12 = *(short *)(((int)stk + 20));
        t13 = *(int *)((t4 + 0x8));
        t14 = *(int *)((a4 + 0x0));
        t16 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x0));
        t17 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x2));
        t20 = *(short *)(((t13 + ((t12 << 1) + (t12 << 2))) + 0x4));
        *(unsigned int *)(((int)stk + 20)) = (t14 + (((t20 << 1) + t20) << 2));
        t22 = *(int *)((t4 + 0xC));
        t24 = *(int *)((t4 + 0x14));
        t25 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x2));
        t26 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x0));
        t27 = *(short *)(((t22 + ((t12 << 1) + (t12 << 2))) + 0x4));
        *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 12)));
        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 16)));
        *(float *)(((int)stk + 64)) = ((*(float *)(((((t25 << 2) << 1) + t24) + 0x0))) - (*(float *)(((t24 + ((t26 << 2) << 1)) + 0x0))));
        *(float *)(((int)stk + 68)) = (((((struct o4_float *)((((t25 << 2) << 1) + t24)))->v)) - ((((struct o4_float *)((t24 + ((t26 << 2) << 1))))->v)));
        *(float *)(((int)stk + 56)) = ((*(float *)(((t24 + ((t27 << 2) << 1)) + 0x0))) - (*(float *)(((t24 + ((t26 << 2) << 1)) + 0x0))));
        *(float *)(((int)stk + 60)) = (((((struct o4_float *)((t24 + ((t27 << 2) << 1))))->v)) - ((((struct o4_float *)((t24 + ((t26 << 2) << 1))))->v)));
        *(float *)(((int)stk + 80)) = (*(float *)(((int)stk + 64)));
        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 68)));
        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 56)));
        u43 = *(float *)(((int)stk + 60));
        *(float *)(((int)stk + 92)) = u43;
        *(float *)(((int)stk + 40)) = u43;
        *(float *)(((int)stk + 44)) = (-(*(float *)(((int)stk + 84))));
        *(float *)(((int)stk + 48)) = (-(*(float *)(((int)stk + 88))));
        *(float *)(((int)stk + 52)) = (*(float *)(((int)stk + 80)));
        u52 = ((*(float *)(((int)stk + 80))) * (*(float *)(((int)stk + 92))));
        u53 = ((*(float *)(((int)stk + 84))) * (*(float *)(((int)stk + 88))));
        *(float *)(((int)stk + 96)) = ((*(float *)(((int)stk + 40))) / (u52 - u53));
        *(float *)(((int)stk + 100)) = ((*(float *)(((int)stk + 44))) / (u52 - u53));
        *(float *)(((int)stk + 104)) = ((*(float *)(((int)stk + 48))) / (u52 - u53));
        *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 52))) / (u52 - u53));
        u61 = ((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 76))));
        u61 = u61 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 96)));
        *(float *)(((int)stk + 112)) = u61;
        u66 = ((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 76))));
        u66 = u66 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 100)));
        *(float *)(((int)stk + 116)) = u66;
        *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 112)));
        *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
        *(float *)(((int)stk + 72)) = 0.0f;
        FUN_8c05e612((((int)stk + 12) + 0x28), (t14 + (((t17 << 1) + t17) << 2)), (t14 + (((t16 << 1) + t16) << 2)));
        FUN_8c05e612((((int)stk + 12) + 0x1C), (*(int *)(((int)stk + 20))), (t14 + (((t16 << 1) + t16) << 2)));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 0.0f;
        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 52)));
        *(float *)(((int)stk + 80)) = (*(float *)(((int)stk + 56)));
        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 60)));
        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 40)));
        *(float *)(((int)stk + 92)) = (*(float *)(((int)stk + 44)));
        *(float *)(((int)stk + 96)) = (*(float *)(((int)stk + 48)));
        *(float *)(((int)stk + 100)) = (*(float *)(((int)stk + 28)));
        *(float *)(((int)stk + 104)) = (*(float *)(((int)stk + 32)));
        *(float *)(((int)stk + 108)) = (*(float *)(((int)stk + 36)));
        u85 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 68))));
        u85 = u85 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 76)));
        u88 = u85;
        u88 = u88 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 100)));
        *(float *)((a7 + 0x0)) = u88;
        u93 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 68))));
        u93 = u93 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 80)));
        u96 = u93;
        u96 = u96 + (*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 104)));
        (((struct o4_float *)(a7))->v) = u96;
        u101 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 68))));
        u101 = u101 + (*(float *)(((int)stk + 64))) * (*(float *)(((int)stk + 84)));
        u102 = *(float *)(((int)stk + 72));
        u104 = u101;
        u104 = u104 + u102 * (*(float *)(((int)stk + 108)));
        (((struct o8_float *)(a7))->v) = u104;
        u113 = u102;
    }
    return u113;
}

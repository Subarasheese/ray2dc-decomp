/* Straight-line functions with calls and guards (batch gen_aq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o72_short { char p[0x72]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o88_int { char p[0x88]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_short { char p[0xD8]; short v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct o0_int { int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_uint { unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };

int FUN_0c187a88(int, int, int, int);
int FUN_8c01aea0(int);
int FUN_8c01b1a0(void);
int FUN_8c0253a0(void);
int FUN_8c0259a0(void);
int FUN_8c026ce0(void);
int FUN_8c027e4a(int);
int FUN_8c028280(int);
int FUN_8c0388c0(float);
int FUN_8c03bf40(int, int, int);
int FUN_8c03bfa0(void);
void FUN_8c03c460(void);
int FUN_8c04a8c0(int);
int FUN_8c05105c(int);
int FUN_8c05689e(int);
int FUN_8c0568f8(int);
int FUN_8c05690e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c075da0(int, int);
int FUN_8c075e40(int, int);
float FUN_8c075fb2(int, int, int);
int FUN_8c07ab9a(int);
int FUN_8c07abb8(int);
int FUN_8c07ac08(int);
int FUN_8c07ada0(int);
int FUN_8c07adb0(int, int, float);
float FUN_8c07be60(int a4, int a5, int a6, int a7);
int FUN_8c07fc1a(int, int, float, float, float, float, float);
int FUN_8c08202c(int, int);
int FUN_8c082068(int);
int FUN_8c0836a0(int, int);
int FUN_8c083b20(int);
int FUN_8c083d40(int);
int FUN_8c08402a(int);
int FUN_8c084032(int);
int FUN_8c09a15c(int, int, int, int);
int FUN_8c09eae0(int a4, float f4, float f5, float f6);
int FUN_8c0ab4c0(int);
int GEO_lMainCullingSphere(int, int, int, int, float);
int GEO_vSetZFar(float);
int GEO_vSetZFarTransparencyZone(float);
float GEO_xGetZFar(void);
float GEO_xGetZFarTransparencyZone(void);
int HIE_fn_bPopOnCameraMatrixStack(void);
int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);
float HIE_fn_vSendCharacterToViewport(int a4, int a5, int a6);
int MEC_fn_vComputeAdjustVector(int a4, int a5, int a6, int a7, int a8);
int PLA_fn_bDoAnimPlayerForCharacter(int a4, int a5, int a6);
int PLA_fn_vComputeNextFrame(int);
int PLA_fn_vDoFrame(int, int, int);
int PLA_fn_vInitAllChildInHeapNewAnim(int, int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vSetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
extern float _builtin_sqrtf(float);
int fn_hGetNextStateInState(int);
int fn_scGetSpeedInState(int);
int fn_v3dDataSetFrameRate(int, int, int);
int fn_vDesInitAllEvents(int, int, int);
int fn_vTransferSpeedInformationPLA_DNM(int, int);
int fn_vUpdateCurrentActivationForCharacter(int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c01b1a0(void)
{
    int stk[3];
    register float u4;
    register float u2;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u14;
    register float u15;
    register float u93;
    register float u23;
    register float u24;
    register int t32;
    register float u37;
    register float u40;
    register float u41;
    register float u50;
    register float u52;
    register float u60;
    register float u65;
    register float u67;
    register float u69;
    register float u70;
    register float u74;
    register float u77;
    register float u79;
    register float u171;
    register float u101;
    register float u102;
    register int t110;
    register float u115;
    register float u118;
    register float u119;
    register float u128;
    register float u130;
    register float u138;
    register float u143;
    register float u145;
    register float u147;
    register float u148;
    register float u152;
    register float u155;
    register float u157;
    register float u249;
    register float u179;
    register float u180;
    register int t188;
    register float u193;
    register float u196;
    register float u197;
    register float u206;
    register float u208;
    register float u216;
    register float u221;
    register float u223;
    register float u225;
    register float u226;
    register float u230;
    register float u233;
    register float u235;
    register float u327;
    register float u257;
    register float u258;
    register int t266;
    register float u271;
    register float u274;
    register float u275;
    register float u284;
    register float u286;
    register float u294;
    register float u299;
    register float u301;
    register float u303;
    register float u304;
    register float u308;
    register float u311;
    register float u313;
    register float u5;
    register float u6;
    register int t8;
    register float u16;
    register int t88;
    register int t91;
    register float u92;
    register float u86;
    register float u56;
    register float u82;
    register int t166;
    register int t169;
    register float u170;
    register float u164;
    register float u134;
    register float u160;
    register int t244;
    register int t247;
    register float u248;
    register float u242;
    register float u212;
    register float u238;
    register int t322;
    register int t325;
    register float u326;
    register float u320;
    register float u290;
    register float u316;

    u4 = 0.0f;
    if ((*(signed char *)0x8C0C52DC) != 0) {
        u2 = ((*(float *)0x8C0C52E4) * 100.0f);
        u4 = ((100.0f - u2) * 0.5f);
        u5 = (100.0f - u2);
        u6 = 0.5f;
    }
    t9 = 0x8C130FBC;
    t10 = 0x0;
    t11 = 0x8C130FBC;
    t12 = 0x8C130FBC;
    t13 = 0x8C130FBC;
    u14 = u5;
    u15 = u6;
    for (;;) {
        u93 = u15;
        if ((int)(*(int *)(((((t10 << 2) << 2) << 1) + 0x8C130FD8))) <= 0) {
            t88 = t8;
            t91 = t9;
            u92 = u14;
        } else {
            t9 = t10;
            t9 = (t9 << 2);
            t9 = (t9 << 2);
            t9 = (t9 << 1);
            t9 = (t9 + 0x8C130FBC);
            *(unsigned int *)(((int)stk + 8)) = t9;
            u15 = (*(float *)((t9 + 0x0)));
            u23 = (((((struct o8_float *)(t9))->v)) - u15);
            u15 = ((((struct o4_float *)(t9))->v));
            u24 = (((struct oC_float *)(t9))->v);
            if (u23 > (u24 - u15)) {
                t8 = t10;
                t8 = (t8 << 2);
                t8 = (t8 << 2);
                t8 = (t8 << 1);
                t8 = (t8 + 0x8C130FBC);
                *(unsigned int *)(((int)stk + 0)) = t8;
                u15 = ((((struct o18_float *)(t8))->v));
                u16 = (*(float *)((t8 + 0x0)));
                u15 = (u15 * u23);
                t8 = (*(int *)((t8 + 0x1C)));
                u15 = (u15 / 100.0f);
                u16 = (u16 + u15);
                u15 = (float)t8;
                FUN_8c0388c0(u15);
                t32 = *(int *)(((int)stk + 0));
                t9 = (*(int *)(((int)stk + 0)));
                t9 = (*(int *)((t9 + 0x14)));
                *(unsigned int *)(((int)stk + 4)) = t32;
                u15 = (*(float *)0x8C0C52E4);
                u37 = u4;
                u37 = u37 + u16 * u15;
                u40 = u15;
                u15 = (*(float *)((t32 + 0x0)));
                u41 = u4;
                u41 = u41 + u40 * u15;
                FUN_8c07fc1a(t9, 0x0, u41, ((((struct o4_float *)(t32))->v)), u37, ((((struct oC_float *)(t32))->v)), 512.0f);
                u15 = ((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t12 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t12;
                    u15 = ((((struct o8_float *)(t12))->v));
                    u50 = u4;
                    u50 = u50 + (*(float *)0x8C0C52E4) * u15;
                    u15 = (*(float *)0x8C0C52E4);
                    u52 = u4;
                    u52 = u52 + u16 * u15;
                    FUN_8c07fc1a(t9, 0x0, u52, ((((struct o4_float *)(t12))->v)), u50, ((((struct oC_float *)(t12))->v)), 512.0f);
                } else {
                    u56 = u15;
                }
                u86 = u56;
            } else {
                u60 = (u24 - u15);
                u15 = ((((struct o18_float *)(t13))->v));
                u15 = (u15 * u60);
                u16 = ((((struct oC_float *)(t13))->v));
                u15 = (u15 / 100.0f);
                u16 = (u16 - u15);
                u15 = (float)(*(int *)((t13 + 0x1C)));
                FUN_8c0388c0(u15);
                u15 = u4;
                t9 = (*(int *)((t13 + 0x14)));
                *(unsigned int *)(((int)stk + 0)) = t13;
                u65 = *(float *)0x8C0C52E4;
                u14 = ((((struct o8_float *)(t13))->v));
                u67 = u15;
                u67 = u67 + u65 * u14;
                u15 = u67;
                u14 = (*(float *)((t13 + 0x0)));
                u69 = u15;
                u15 = u4;
                u70 = u15;
                u70 = u70 + u65 * u14;
                u15 = u70;
                FUN_8c07fc1a(t9, 0x0, u15, u16, u69, ((((struct oC_float *)(t13))->v)), 512.0f);
                u15 = ((((struct o18_float *)(t13))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t11 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t11;
                    u74 = *(float *)0x8C0C52E4;
                    u15 = ((((struct o8_float *)(t11))->v));
                    u77 = u4;
                    u77 = u77 + u74 * u15;
                    u15 = (*(float *)((t11 + 0x0)));
                    u79 = u4;
                    u79 = u79 + u74 * u15;
                    FUN_8c07fc1a(t9, 0x0, u79, ((((struct o4_float *)(t11))->v)), u77, u16, 512.0f);
                } else {
                    u82 = u15;
                }
                u86 = u82;
            }
            u93 = u86;
        }
        u14 = u92;
        u15 = u93;
        t8 = t88;
        t9 = t91;
        t10 = (t10 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = ((((t10 << 2) << 2) << 1) + 0x8C130FBC);
        t11 = (t11 + 0x20);
        t8 = (*(int *)((((((t10 << 2) << 2) << 1) + 0x8C130FBC) + 0x1C)));
        t13 = (t13 + 0x20);
        t12 = (t12 + 0x20);
        u171 = u15;
        if ((int)t8 <= 0) {
            t166 = t8;
            t169 = t9;
            u170 = u14;
        } else {
            t9 = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((int)stk + 8)) = t9;
            u15 = (*(float *)((t9 + 0x0)));
            u101 = (((((struct o8_float *)(t9))->v)) - u15);
            u15 = ((((struct o4_float *)(t9))->v));
            u102 = (((struct oC_float *)(t9))->v);
            if (u101 > (u102 - u15)) {
                t8 = (*(int *)(((int)stk + 0)));
                u15 = ((((struct o18_float *)(t8))->v));
                u16 = (*(float *)((t8 + 0x0)));
                u15 = (u15 * u101);
                t8 = (*(int *)((t8 + 0x1C)));
                u15 = (u15 / 100.0f);
                u16 = (u16 + u15);
                u15 = (float)t8;
                FUN_8c0388c0(u15);
                t110 = *(int *)(((int)stk + 0));
                t9 = (*(int *)(((int)stk + 0)));
                t9 = (*(int *)((t9 + 0x14)));
                *(unsigned int *)(((int)stk + 4)) = t110;
                u15 = (*(float *)0x8C0C52E4);
                u115 = u4;
                u115 = u115 + u16 * u15;
                u118 = u15;
                u15 = (*(float *)((t110 + 0x0)));
                u119 = u4;
                u119 = u119 + u118 * u15;
                FUN_8c07fc1a(t9, 0x0, u119, ((((struct o4_float *)(t110))->v)), u115, ((((struct oC_float *)(t110))->v)), 512.0f);
                u15 = ((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t12 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t12;
                    u15 = ((((struct o8_float *)(t12))->v));
                    u128 = u4;
                    u128 = u128 + (*(float *)0x8C0C52E4) * u15;
                    u15 = (*(float *)0x8C0C52E4);
                    u130 = u4;
                    u130 = u130 + u16 * u15;
                    FUN_8c07fc1a(t9, 0x0, u130, ((((struct o4_float *)(t12))->v)), u128, ((((struct oC_float *)(t12))->v)), 512.0f);
                } else {
                    u134 = u15;
                }
                u164 = u134;
            } else {
                u138 = (u102 - u15);
                u15 = ((((struct o18_float *)(t13))->v));
                u15 = (u15 * u138);
                u16 = ((((struct oC_float *)(t13))->v));
                u15 = (u15 / 100.0f);
                u16 = (u16 - u15);
                u15 = (float)(*(int *)((t13 + 0x1C)));
                FUN_8c0388c0(u15);
                u15 = u4;
                t9 = (*(int *)((t13 + 0x14)));
                *(unsigned int *)(((int)stk + 0)) = t13;
                u143 = *(float *)0x8C0C52E4;
                u14 = ((((struct o8_float *)(t13))->v));
                u145 = u15;
                u145 = u145 + u143 * u14;
                u15 = u145;
                u14 = (*(float *)((t13 + 0x0)));
                u147 = u15;
                u15 = u4;
                u148 = u15;
                u148 = u148 + u143 * u14;
                u15 = u148;
                FUN_8c07fc1a(t9, 0x0, u15, u16, u147, ((((struct oC_float *)(t13))->v)), 512.0f);
                u15 = ((((struct o18_float *)(t13))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t11 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t11;
                    u152 = *(float *)0x8C0C52E4;
                    u15 = ((((struct o8_float *)(t11))->v));
                    u155 = u4;
                    u155 = u155 + u152 * u15;
                    u15 = (*(float *)((t11 + 0x0)));
                    u157 = u4;
                    u157 = u157 + u152 * u15;
                    FUN_8c07fc1a(t9, 0x0, u157, ((((struct o4_float *)(t11))->v)), u155, u16, 512.0f);
                } else {
                    u160 = u15;
                }
                u164 = u160;
            }
            u171 = u164;
        }
        u14 = u170;
        u15 = u171;
        t8 = t166;
        t9 = t169;
        t10 = (t10 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = ((((t10 << 2) << 2) << 1) + 0x8C130FBC);
        t11 = (t11 + 0x20);
        t8 = (*(int *)((((((t10 << 2) << 2) << 1) + 0x8C130FBC) + 0x1C)));
        t13 = (t13 + 0x20);
        t12 = (t12 + 0x20);
        u249 = u15;
        if ((int)t8 <= 0) {
            t244 = t8;
            t247 = t9;
            u248 = u14;
        } else {
            t9 = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((int)stk + 8)) = t9;
            u15 = (*(float *)((t9 + 0x0)));
            u179 = (((((struct o8_float *)(t9))->v)) - u15);
            u15 = ((((struct o4_float *)(t9))->v));
            u180 = (((struct oC_float *)(t9))->v);
            if (u179 > (u180 - u15)) {
                t8 = (*(int *)(((int)stk + 0)));
                u15 = ((((struct o18_float *)(t8))->v));
                u16 = (*(float *)((t8 + 0x0)));
                u15 = (u15 * u179);
                t8 = (*(int *)((t8 + 0x1C)));
                u15 = (u15 / 100.0f);
                u16 = (u16 + u15);
                u15 = (float)t8;
                FUN_8c0388c0(u15);
                t188 = *(int *)(((int)stk + 0));
                t9 = (*(int *)(((int)stk + 0)));
                t9 = (*(int *)((t9 + 0x14)));
                *(unsigned int *)(((int)stk + 4)) = t188;
                u15 = (*(float *)0x8C0C52E4);
                u193 = u4;
                u193 = u193 + u16 * u15;
                u196 = u15;
                u15 = (*(float *)((t188 + 0x0)));
                u197 = u4;
                u197 = u197 + u196 * u15;
                FUN_8c07fc1a(t9, 0x0, u197, ((((struct o4_float *)(t188))->v)), u193, ((((struct oC_float *)(t188))->v)), 512.0f);
                u15 = ((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t12 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t12;
                    u15 = ((((struct o8_float *)(t12))->v));
                    u206 = u4;
                    u206 = u206 + (*(float *)0x8C0C52E4) * u15;
                    u15 = (*(float *)0x8C0C52E4);
                    u208 = u4;
                    u208 = u208 + u16 * u15;
                    FUN_8c07fc1a(t9, 0x0, u208, ((((struct o4_float *)(t12))->v)), u206, ((((struct oC_float *)(t12))->v)), 512.0f);
                } else {
                    u212 = u15;
                }
                u242 = u212;
            } else {
                u216 = (u180 - u15);
                u15 = ((((struct o18_float *)(t13))->v));
                u15 = (u15 * u216);
                u16 = ((((struct oC_float *)(t13))->v));
                u15 = (u15 / 100.0f);
                u16 = (u16 - u15);
                u15 = (float)(*(int *)((t13 + 0x1C)));
                FUN_8c0388c0(u15);
                u15 = u4;
                t9 = (*(int *)((t13 + 0x14)));
                *(unsigned int *)(((int)stk + 0)) = t13;
                u221 = *(float *)0x8C0C52E4;
                u14 = ((((struct o8_float *)(t13))->v));
                u223 = u15;
                u223 = u223 + u221 * u14;
                u15 = u223;
                u14 = (*(float *)((t13 + 0x0)));
                u225 = u15;
                u15 = u4;
                u226 = u15;
                u226 = u226 + u221 * u14;
                u15 = u226;
                FUN_8c07fc1a(t9, 0x0, u15, u16, u225, ((((struct oC_float *)(t13))->v)), 512.0f);
                u15 = ((((struct o18_float *)(t13))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t11 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t11;
                    u230 = *(float *)0x8C0C52E4;
                    u15 = ((((struct o8_float *)(t11))->v));
                    u233 = u4;
                    u233 = u233 + u230 * u15;
                    u15 = (*(float *)((t11 + 0x0)));
                    u235 = u4;
                    u235 = u235 + u230 * u15;
                    FUN_8c07fc1a(t9, 0x0, u235, ((((struct o4_float *)(t11))->v)), u233, u16, 512.0f);
                } else {
                    u238 = u15;
                }
                u242 = u238;
            }
            u249 = u242;
        }
        u14 = u248;
        u15 = u249;
        t8 = t244;
        t9 = t247;
        t10 = (t10 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = ((((t10 << 2) << 2) << 1) + 0x8C130FBC);
        t11 = (t11 + 0x20);
        t8 = (*(int *)((((((t10 << 2) << 2) << 1) + 0x8C130FBC) + 0x1C)));
        t13 = (t13 + 0x20);
        t12 = (t12 + 0x20);
        u327 = u15;
        if ((int)t8 <= 0) {
            t322 = t8;
            t325 = t9;
            u326 = u14;
        } else {
            t9 = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((int)stk + 8)) = t9;
            u15 = (*(float *)((t9 + 0x0)));
            u257 = (((((struct o8_float *)(t9))->v)) - u15);
            u15 = ((((struct o4_float *)(t9))->v));
            u258 = (((struct oC_float *)(t9))->v);
            if (u257 > (u258 - u15)) {
                t8 = (*(int *)(((int)stk + 0)));
                u15 = ((((struct o18_float *)(t8))->v));
                u16 = (*(float *)((t8 + 0x0)));
                u15 = (u15 * u257);
                t8 = (*(int *)((t8 + 0x1C)));
                u15 = (u15 / 100.0f);
                u16 = (u16 + u15);
                u15 = (float)t8;
                FUN_8c0388c0(u15);
                t266 = *(int *)(((int)stk + 0));
                t9 = (*(int *)(((int)stk + 0)));
                t9 = (*(int *)((t9 + 0x14)));
                *(unsigned int *)(((int)stk + 4)) = t266;
                u15 = (*(float *)0x8C0C52E4);
                u271 = u4;
                u271 = u271 + u16 * u15;
                u274 = u15;
                u15 = (*(float *)((t266 + 0x0)));
                u275 = u4;
                u275 = u275 + u274 * u15;
                FUN_8c07fc1a(t9, 0x0, u275, ((((struct o4_float *)(t266))->v)), u271, ((((struct oC_float *)(t266))->v)), 512.0f);
                u15 = ((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t12 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t12;
                    u15 = ((((struct o8_float *)(t12))->v));
                    u284 = u4;
                    u284 = u284 + (*(float *)0x8C0C52E4) * u15;
                    u15 = (*(float *)0x8C0C52E4);
                    u286 = u4;
                    u286 = u286 + u16 * u15;
                    FUN_8c07fc1a(t9, 0x0, u286, ((((struct o4_float *)(t12))->v)), u284, ((((struct oC_float *)(t12))->v)), 512.0f);
                } else {
                    u290 = u15;
                }
                u320 = u290;
            } else {
                u294 = (u258 - u15);
                u15 = ((((struct o18_float *)(t13))->v));
                u15 = (u15 * u294);
                u16 = ((((struct oC_float *)(t13))->v));
                u15 = (u15 / 100.0f);
                u16 = (u16 - u15);
                u15 = (float)(*(int *)((t13 + 0x1C)));
                FUN_8c0388c0(u15);
                u15 = u4;
                t9 = (*(int *)((t13 + 0x14)));
                *(unsigned int *)(((int)stk + 0)) = t13;
                u299 = *(float *)0x8C0C52E4;
                u14 = ((((struct o8_float *)(t13))->v));
                u301 = u15;
                u301 = u301 + u299 * u14;
                u15 = u301;
                u14 = (*(float *)((t13 + 0x0)));
                u303 = u15;
                u15 = u4;
                u304 = u15;
                u304 = u304 + u299 * u14;
                u15 = u304;
                FUN_8c07fc1a(t9, 0x0, u15, u16, u303, ((((struct oC_float *)(t13))->v)), 512.0f);
                u15 = ((((struct o18_float *)(t13))->v));
                if (100.0f > u15) {
                    t9 = (*(int *)((t11 + 0x10)));
                    *(unsigned int *)(((int)stk + 0)) = t11;
                    u308 = *(float *)0x8C0C52E4;
                    u15 = ((((struct o8_float *)(t11))->v));
                    u311 = u4;
                    u311 = u311 + u308 * u15;
                    u15 = (*(float *)((t11 + 0x0)));
                    u313 = u4;
                    u313 = u313 + u308 * u15;
                    FUN_8c07fc1a(t9, 0x0, u313, ((((struct o4_float *)(t11))->v)), u311, u16, 512.0f);
                } else {
                    u316 = u15;
                }
                u320 = u316;
            }
            u327 = u320;
        }
        u14 = u326;
        u15 = u327;
        t8 = t322;
        t9 = t325;
        t10 = (t10 + 0x1);
        t11 = (t11 + 0x20);
        t13 = (t13 + 0x20);
        t12 = (t12 + 0x20);
        if ((int)t10 < (int)0x8) continue;
        break;
    }
    FUN_8c01aea0(t9);
    if ((*(float *)0x8C0C4690) > (*(float *)0x8C01B800)) {
        FUN_8c0253a0();
    }
    FUN_8c0259a0();
    return FUN_8c026ce0();
}

int FUN_8c03bfa0(void)
{
    FUN_8c03bf40(0x0, 0x4, 0x4);
    FUN_8c03bf40(0x1, 0x124, 0x124);
    FUN_8c03bf40(0x2, 0x68, 0x68);
    FUN_8c03bf40(0x3, 0x8, 0x8);
    FUN_8c03bf40(0x4, 0x6, 0x6);
    FUN_8c03bf40(0x5, 0x8, 0x8);
    FUN_8c03bf40(0x6, 0x1C, 0x1C);
    FUN_8c03bf40(0x7, 0xC, 0xC);
    FUN_8c03bf40(0x8, 0x30, 0x30);
    FUN_8c03bf40(0x9, 0xC, 0xC);
    FUN_8c03bf40(0xA, 0x4, 0x4);
    FUN_8c03bf40(0xB, 0x20, 0x20);
    FUN_8c03bf40(0xC, 0x8, 0x8);
    FUN_8c03bf40(0xD, 0x8, 0x8);
    FUN_8c03bf40(0xE, 0xC, 0xC);
    FUN_8c03bf40(0xF, 0x44, 0x44);
    FUN_8c03bf40(0x10, 0x20, 0x20);
    FUN_8c03bf40(0x11, 0x24, 0x24);
    FUN_8c03bf40(0x12, 0x10, 0x10);
    FUN_8c03bf40(0x13, 0xC, 0xC);
    FUN_8c03bf40(0x14, 0x3C, 0x3C);
    FUN_8c03bf40(0x15, 0x14C, 0x14C);
    FUN_8c03bf40(0x16, 0x8, 0x8);
    FUN_8c03bf40(0x17, 0x4, 0x4);
    FUN_8c03bf40(0x18, 0x10, 0x10);
    FUN_8c03bf40(0x19, 0x18, 0x18);
    FUN_8c03bf40(0x1A, 0x10, 0x10);
    FUN_8c03bf40(0x1B, 0x20, 0x20);
    FUN_8c03bf40(0x1C, 0xC, 0xC);
    FUN_8c03bf40(0x1D, 0x8, 0x8);
    FUN_8c03bf40(0x1E, 0x8, 0x8);
    FUN_8c03bf40(0x1F, 0x8, 0x8);
    FUN_8c03bf40(0x20, 0x14, 0x14);
    FUN_8c03bf40(0x21, 0x10, 0x10);
    FUN_8c03bf40(0x22, 0xC, 0xC);
    FUN_8c03bf40(0x23, 0x2C, 0x2C);
    FUN_8c03bf40(0x24, 0x10, 0x10);
    FUN_8c03bf40(0x25, 0x1C, 0x1C);
    FUN_8c03bf40(0x26, 0x8, 0x8);
    FUN_8c03bf40(0x27, 0x6, 0x6);
    FUN_8c03bf40(0x28, 0x1C, 0x1C);
    FUN_8c03bf40(0x29, 0x30, 0x30);
    FUN_8c03bf40(0x2A, 0x48, 0x48);
    FUN_8c03bf40(0x2B, 0x16C, 0x16C);
    FUN_8c03bf40(0x2C, 0x174, 0x174);
    FUN_8c03bf40(0x2D, 0x88, 0x88);
    FUN_8c03bf40(0x2E, 0x180, 0x180);
    FUN_8c03bf40(0x2F, 0x174, 0x174);
    FUN_8c03bf40(0x30, 0x1FC, 0x1FC);
    FUN_8c03bf40(0x31, 0x380, 0x380);
    FUN_8c03bf40(0x32, 0x1C, 0x1C);
    FUN_8c03bf40(0x33, 0xC, 0xC);
    FUN_8c03bf40(0x34, 0x14, 0x14);
    FUN_8c03bf40(0x35, 0x10, 0x10);
    FUN_8c03bf40(0x36, 0x2C, 0x2C);
    FUN_8c03bf40(0x37, 0xF8, 0xF8);
    FUN_8c03bf40(0x38, 0x20, 0x20);
    FUN_8c03bf40(0x39, 0xC, 0xC);
    FUN_8c03bf40(0x3A, 0xC, 0xC);
    FUN_8c03bf40(0x3B, 0xC, 0xC);
    FUN_8c03bf40(0x3C, 0x1C, 0x1C);
    FUN_8c03bf40(0x3D, 0xC, 0xC);
    FUN_8c03bf40(0x3E, 0xC, 0xC);
    FUN_8c03bf40(0x3F, 0x4, 0x4);
    FUN_8c03bf40(0x40, 0x8, 0x8);
    FUN_8c03bf40(0x41, 0x8, 0x8);
    FUN_8c03bf40(0x42, 0x10, 0x10);
    FUN_8c03bf40(0x43, 0x10, 0x10);
    FUN_8c03bf40(0x44, 0x24, 0x24);
    FUN_8c03bf40(0x45, 0x68, 0x68);
    FUN_8c03bf40(0x46, 0x8, 0x8);
    FUN_8c03bf40(0x47, 0x18, 0x18);
    FUN_8c03bf40(0x48, 0xC, 0xC);
    FUN_8c03bf40(0x49, 0x10, 0x10);
    FUN_8c03bf40(0x4A, 0x7C, 0x7C);
    FUN_8c03bf40(0x4B, 0x180, 0x180);
    FUN_8c03bf40(0x4C, 0x68, 0x68);
    FUN_8c03bf40(0x4D, 0x8, 0x8);
    FUN_8c03bf40(0x4E, 0x8, 0x8);
    FUN_8c03bf40(0x4F, 0xC, 0xC);
    FUN_8c03bf40(0x50, 0x4, 0x4);
    FUN_8c03bf40(0x51, 0x8, 0x8);
    FUN_8c03bf40(0x52, 0x2, 0x2);
    FUN_8c03bf40(0x53, 0xC, 0xC);
    FUN_8c03bf40(0x54, 0xC, 0xC);
    FUN_8c03bf40(0x55, 0xC, 0xC);
    FUN_8c03bf40(0x56, 0x10, 0x10);
    FUN_8c03bf40(0x57, 0x8, 0x8);
    FUN_8c03bf40(0x58, 0x4, 0x4);
    FUN_8c03bf40(0x59, 0x4, 0x4);
    FUN_8c03bf40(0x5A, 0x8, 0x8);
    FUN_8c03bf40(0x5B, 0x8, 0x8);
    FUN_8c03bf40(0x5C, 0x4, 0x4);
    FUN_8c03bf40(0x5D, 0xC, 0xC);
    FUN_8c03bf40(0x5E, 0x10, 0x10);
    FUN_8c03bf40(0x5F, 0x70, 0x70);
    FUN_8c03bf40(0x60, 0x38, 0x38);
    FUN_8c03bf40(0x61, 0x14, 0x14);
    FUN_8c03bf40(0x62, 0x8, 0x8);
    FUN_8c03bf40(0x63, 0x8, 0x8);
    FUN_8c03bf40(0x64, 0xC, 0xC);
    FUN_8c03bf40(0x65, 0x14, 0x14);
    FUN_8c03bf40(0x66, 0x1C, 0x1C);
    FUN_8c03bf40(0x67, 0xC, 0xC);
    FUN_8c03bf40(0x68, 0xC, 0xC);
    FUN_8c03bf40(0x69, 0x14, 0x14);
    FUN_8c03bf40(0x6A, 0x24, 0x24);
    FUN_8c03bf40(0x6B, 0x8, 0x8);
    FUN_8c03bf40(0x6C, 0x2C, 0x2C);
    FUN_8c03bf40(0x6D, 0x28, 0x28);
    FUN_8c03bf40(0x6E, 0xC, 0xC);
    FUN_8c03bf40(0x6F, 0x10, 0x10);
    FUN_8c03bf40(0x70, 0xC, 0xC);
    FUN_8c03bf40(0x71, 0x10, 0x10);
    FUN_8c03bf40(0x72, 0xF4, 0xF4);
    FUN_8c03bf40(0x73, 0x10, 0x10);
    FUN_8c03bf40(0x74, 0xC, 0xC);
    FUN_8c03bf40(0x75, 0xC, 0xC);
    FUN_8c03bf40(0x76, 0x14, 0x14);
    FUN_8c03bf40(0x77, 0x8, 0x8);
    FUN_8c03bf40(0x78, 0x1C, 0x1C);
    FUN_8c03bf40(0x79, 0x6, 0x6);
    FUN_8c03bf40(0x7A, 0x288, 0x288);
    FUN_8c03bf40(0x7B, 0x10, 0x10);
    FUN_8c03bf40(0x7C, 0xC, 0xC);
    FUN_8c03bf40(0x7D, 0x4, 0x4);
    FUN_8c03bf40(0x7E, 0xA8, 0xA8);
    FUN_8c03bf40(0x7F, 0x8, 0x8);
    FUN_8c03bf40(0x80, 0x4, 0x4);
    FUN_8c03bf40(0x81, 0x8, 0x8);
    return (FUN_8c03bf40(0x82, 0x8, 0x8));
}

void FUN_8c03c460(void)
{
    (((struct o0_uint *)0x8C2CBD80)->v) = 0x0;
    (((struct o4_uint *)0x8C2CBD80)->v) = 0x0;
    (((struct o8_uint *)0x8C2CBD80)->v) = 0x0;
    (((struct o4_uint *)0x8C2CBD80)->v) = (((((struct o4_int *)0x8C2CBD80)->v)) + 0x212);
    (((struct o0_uint *)0x8C2CBD80)->v) = (((((struct o0_int *)0x8C2CBD80)->v)) + 0x142);
    (((struct o8_uint *)0x8C2CBD80)->v) = (((((struct o8_int *)0x8C2CBD80)->v)) + 0xA0);
}

float FUN_8c07be60(int a4, int a5, int a6, int a7)
{
    int stk[503];
    register int t0;
    register int t4;
    register int t5;
    register float u10;
    register float u13;
    register float u18;
    register float u21;
    register float u26;
    register float u29;
    register float u34;
    register float u37;
    register float u42;
    register float u45;
    register float u50;
    register float u53;
    register float u58;
    register float u61;
    register float u66;
    register float u69;
    register float u74;
    register float u77;
    register float u82;
    register float u85;
    register float u90;
    register float u93;
    register float u98;
    register float u101;
    register float u106;
    register float u109;
    register float u114;
    register float u117;
    register float u122;
    register float u125;
    register float u130;
    register float u133;
    register float u138;
    register float u141;
    register float u146;
    register float u149;
    register float u162;
    register float u165;
    register float u170;
    register float u173;
    register float u178;
    register float u184;
    register float u187;
    register float u192;
    register float u195;
    register float u200;
    register float u211;
    register float u212;
    register int t213;
    register float u228;
    register float u229;
    register float u230;
    register int t215;
    register int t216;
    register float u217;
    register float u218;
    register float u220;
    register float u221;
    register float u222;
    register float u223;
    register float u224;
    register int t231;
    register int t232;
    register int t235;
    register int t237;
    register int t238;
    register float u239;
    register float u240;
    register int t262;
    register int t263;
    register int t265;
    register int t266;
    register float u267;
    register float u268;
    register int t281;
    register int t283;
    register int t284;
    register float u285;
    register float u286;
    register float u207;
    register float u209;
    register int t236;
    register int t264;
    register int t282;

    t0 = *(int *)(((int)_builtin_get_gbr() + 16));
    *(float *)(((int)stk + 188)) = ((((struct o30_float *)(a4))->v));
    *(float *)(((int)stk + 192)) = ((((struct oC_float *)((a4 + 0x30)))->v));
    *(float *)(((int)stk + 196)) = ((((struct o18_float *)((a4 + 0x30)))->v));
    t4 = *(int *)(((int)_builtin_get_gbr() + 76));
    t5 = *(int *)(((int)_builtin_get_gbr() + 72));
    if (((((int)stk + 0) + 0x24) != (t4 + 0x4)) && ((((int)stk + 0) + 0x24) != (t5 + 0x4))) {
        u10 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u10 = u10 + ((((struct o4_float *)(t5))->v)) * ((((struct o4_float *)(t4))->v));
        u13 = u10;
        u13 = u13 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 36)) = u13;
        u18 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u18 = u18 + ((((struct o4_float *)(t5))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u21 = u18;
        u21 = u21 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 40)) = u21;
        u26 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u26 = u26 + ((((struct o4_float *)(t5))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u29 = u26;
        u29 = u29 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 44)) = u29;
        u34 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u34 = u34 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct o4_float *)(t4))->v));
        u37 = u34;
        u37 = u37 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 48)) = u37;
        u42 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u42 = u42 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u45 = u42;
        u45 = u45 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 52)) = u45;
        u50 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u50 = u50 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u53 = u50;
        u53 = u53 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 56)) = u53;
        u58 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u58 = u58 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct o4_float *)(t4))->v));
        u61 = u58;
        u61 = u61 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 60)) = u61;
        u66 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u66 = u66 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u69 = u66;
        u69 = u69 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 64)) = u69;
        u74 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u74 = u74 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u77 = u74;
        u77 = u77 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 68)) = u77;
    } else {
        u82 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u82 = u82 + ((((struct o4_float *)(t5))->v)) * ((((struct o4_float *)(t4))->v));
        u85 = u82;
        u85 = u85 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 0)) = u85;
        u90 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u90 = u90 + ((((struct o4_float *)(t5))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u93 = u90;
        u93 = u93 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 4)) = u93;
        u98 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o4_float *)((t5 + 0x4)))->v)));
        u98 = u98 + ((((struct o4_float *)(t5))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u101 = u98;
        u101 = u101 + ((((struct o8_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 8)) = u101;
        u106 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u106 = u106 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct o4_float *)(t4))->v));
        u109 = u106;
        u109 = u109 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 12)) = u109;
        u114 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u114 = u114 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u117 = u114;
        u117 = u117 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 16)) = u117;
        u122 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o10_float *)((t5 + 0x4)))->v)));
        u122 = u122 + ((((struct oC_float *)((t5 + 0x4)))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u125 = u122;
        u125 = u125 + ((((struct o14_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 20)) = u125;
        u130 = (((((struct o4_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u130 = u130 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct o4_float *)(t4))->v));
        u133 = u130;
        u133 = u133 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o8_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 24)) = u133;
        u138 = (((((struct o10_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u138 = u138 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct oC_float *)((t4 + 0x4)))->v));
        u141 = u138;
        u141 = u141 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o14_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 28)) = u141;
        u146 = (((((struct o1C_float *)((t4 + 0x4)))->v)) * ((((struct o1C_float *)((t5 + 0x4)))->v)));
        u146 = u146 + ((((struct o18_float *)((t5 + 0x4)))->v)) * ((((struct o18_float *)((t4 + 0x4)))->v));
        u149 = u146;
        u149 = u149 + ((((struct o20_float *)((t5 + 0x4)))->v)) * ((((struct o20_float *)((t4 + 0x4)))->v));
        *(float *)(((int)stk + 32)) = u149;
        FUN_0c187a88((((int)stk + 0) + 0x24), ((int)stk + 0), 0x24, a7);
    }
    if ((0xBC + ((int)stk + 0)) == (0xC8 + ((int)stk + 0))) {
        FUN_8c05e6ea((((int)stk + 0) + 0x18), (0xBC + ((int)stk + 0)));
        u162 = ((*(float *)(((int)stk + 48))) * (*(float *)(((int)stk + 28))));
        u162 = u162 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 36)));
        u165 = u162;
        u165 = u165 + (*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 60)));
        *(float *)(((int)stk + 200)) = u165;
        u170 = ((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 28))));
        u170 = u170 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 40)));
        u173 = u170;
        u173 = u173 + (*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 64)));
        *(float *)(((int)stk + 204)) = u173;
        u178 = ((*(float *)(((int)stk + 56))) * (*(float *)(((int)stk + 28))));
        u178 = u178 + (*(float *)(((int)stk + 24))) * (*(float *)(((int)stk + 44)));
        u207 = (*(float *)(((int)stk + 32)));
        u209 = u178;
    } else {
        u184 = ((*(float *)(((int)stk + 48))) * (*(float *)(((int)stk + 192))));
        u184 = u184 + (*(float *)(((int)stk + 188))) * (*(float *)(((int)stk + 36)));
        u187 = u184;
        u187 = u187 + (*(float *)(((int)stk + 196))) * (*(float *)(((int)stk + 60)));
        *(float *)(((int)stk + 200)) = u187;
        u192 = ((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 192))));
        u192 = u192 + (*(float *)(((int)stk + 188))) * (*(float *)(((int)stk + 40)));
        u195 = u192;
        u195 = u195 + (*(float *)(((int)stk + 196))) * (*(float *)(((int)stk + 64)));
        *(float *)(((int)stk + 204)) = u195;
        u200 = ((*(float *)(((int)stk + 56))) * (*(float *)(((int)stk + 192))));
        u200 = u200 + (*(float *)(((int)stk + 188))) * (*(float *)(((int)stk + 44)));
        u207 = (*(float *)(((int)stk + 196)));
        u209 = u200;
    }
    u211 = *(float *)(((int)stk + 68));
    u212 = u209;
    u212 = u212 + u207 * u211;
    *(float *)(((int)stk + 208)) = u212;
    t213 = (((struct o2C_short *)(t0))->v);
    t216 = *(int *)((t0 + 0x4));
    u228 = u207;
    u229 = u211;
    u230 = u212;
    if ((unsigned int)(0xD4 + ((int)stk + 0)) < (unsigned int)((t213 << 2) + (0xD4 + ((int)stk + 0)))) {
        t215 = (0xD4 + ((int)stk + 0));
        for (;;) {
            u217 = *(float *)((t216 + 0x0));
            t216 = (t216 + 0x4);
            u218 = *(float *)(((int)stk + 200));
            *(float *)((t215 + 0x0)) = (u218 * u217);
            u220 = *(float *)((t216 + 0x0));
            t216 = (t216 + 0x4);
            u221 = (u218 * u217);
            u221 = u221 + u220 * (*(float *)(((int)stk + 204)));
            *(float *)((t215 + 0x0)) = u221;
            u222 = *(float *)(((int)stk + 208));
            u223 = *(float *)((t216 + 0x0));
            t216 = (t216 + 0x4);
            u224 = u221;
            u224 = u224 + u223 * u222;
            *(float *)((t215 + 0x0)) = u224;
            t215 = (t215 + 0x4);
            if ((unsigned int)t215 >= (unsigned int)((t213 << 2) + (0xD4 + ((int)stk + 0)))) {
                break;
            }
        }
        u228 = u223;
        u229 = u224;
        u230 = u222;
    }
    t231 = *(int *)(((int)_builtin_get_gbr() + 60));
    t232 = (((struct o2C_short *)(t0))->v);
    if ((*(signed char *)((a4 + 0x9F))) == 0) {
        if ((unsigned int)t231 < (unsigned int)(((t232 << 2) << 2) + t231)) {
            t235 = 0x9F;
            t237 = t231;
            t238 = (0xD4 + ((int)stk + 0));
            u239 = u229;
            u240 = u230;
            for (;;) {
                if (((*(int *)((t238 + 0x0))) & 0x80000000) != 0) {
                    t235 = 0x8C;
                    u239 = (*(float *)((t238 + 0x0)));
                    u240 = (*(float *)((a4 + t235)));
                    t235 = 0x4;
                    t236 = 0x90;
                    u239 = (u239 * u240);
                    u240 = (*(float *)((t237 + 0x0)));
                    t236 = (t236 + a4);
                    u240 = (u240 - u239);
                    *(float *)((t237 + 0x0)) = u240;
                    u239 = (*(float *)((t238 + 0x0)));
                    u240 = (*(float *)((t236 + 0x0)));
                    t236 = 0x94;
                    u239 = (u239 * u240);
                    u240 = (*(float *)((t237 + t235)));
                    t236 = (t236 + a4);
                    u240 = (u240 - u239);
                    *(float *)((t237 + t235)) = u240;
                    t235 = 0x8;
                    u239 = (*(float *)((t238 + 0x0)));
                    u240 = (*(float *)((t236 + 0x0)));
                    t236 = 0x98;
                    u239 = (u239 * u240);
                    u240 = (*(float *)((t237 + t235)));
                    t236 = (t236 + a4);
                    u240 = (u240 - u239);
                    *(float *)((t237 + t235)) = u240;
                    t235 = 0xC;
                    u239 = (*(float *)((t238 + 0x0)));
                    u240 = (*(float *)((t236 + 0x0)));
                    u239 = (u239 * u240);
                    u240 = (*(float *)((t237 + t235)));
                    u240 = (u240 - u239);
                    *(float *)((t237 + t235)) = u240;
                }
                t237 = (t237 + 0x10);
                t238 = (t238 + 0x4);
                if ((unsigned int)t237 >= (unsigned int)(((t232 << 2) << 2) + t231)) {
                    break;
                }
            }
        }
    } else {
        t262 = *(signed char *)((a4 + 0x9F));
        if ((unsigned char)t262 == 1) {
            if ((unsigned int)t231 < (unsigned int)(((t232 << 2) << 2) + t231)) {
                t263 = (unsigned char)t262;
                t265 = t231;
                t266 = (0xD4 + ((int)stk + 0));
                u267 = u229;
                u268 = u230;
                for (;;) {
                    if (((*(int *)((t266 + 0x0))) & 0x80000000) != 0) {
                        t264 = 0x98;
                        t263 = 0xC;
                        u267 = (*(float *)((t266 + 0x0)));
                        t264 = (t264 + a4);
                        u268 = (*(float *)((t264 + 0x0)));
                        u267 = (u267 * u268);
                        u268 = (*(float *)((t265 + t263)));
                        u268 = (u268 - u267);
                        *(float *)((t265 + t263)) = u268;
                    }
                    t265 = (t265 + 0x10);
                    t266 = (t266 + 0x4);
                    if ((unsigned int)t265 >= (unsigned int)(((t232 << 2) << 2) + t231)) {
                        break;
                    }
                }
            }
        } else {
            if ((unsigned int)t231 < (unsigned int)(((t232 << 2) << 2) + t231)) {
                t281 = (unsigned char)t262;
                t283 = t231;
                t284 = (0xD4 + ((int)stk + 0));
                u285 = u229;
                u286 = u230;
                for (;;) {
                    if (((*(int *)((t284 + 0x0))) & 0x80000000) != 0) {
                        t281 = 0x8C;
                        u285 = (*(float *)((t284 + 0x0)));
                        u286 = (*(float *)((a4 + t281)));
                        t281 = 0x4;
                        t282 = 0x90;
                        u285 = (u285 * u286);
                        u286 = (*(float *)((t283 + 0x0)));
                        t282 = (t282 + a4);
                        u286 = (u286 - u285);
                        *(float *)((t283 + 0x0)) = u286;
                        u285 = (*(float *)((t284 + 0x0)));
                        u286 = (*(float *)((t282 + 0x0)));
                        t282 = 0x94;
                        u285 = (u285 * u286);
                        u286 = (*(float *)((t283 + t281)));
                        t282 = (t282 + a4);
                        u286 = (u286 - u285);
                        *(float *)((t283 + t281)) = u286;
                        t281 = 0x8;
                        u285 = (*(float *)((t284 + 0x0)));
                        u286 = (*(float *)((t282 + 0x0)));
                        u285 = (u285 * u286);
                        u286 = (*(float *)((t283 + t281)));
                        u286 = (u286 - u285);
                        *(float *)((t283 + t281)) = u286;
                    }
                    t283 = (t283 + 0x10);
                    t284 = (t284 + 0x4);
                    if ((unsigned int)t283 >= (unsigned int)(((t232 << 2) << 2) + t231)) {
                        break;
                    }
                }
            }
        }
    }
    return u228;
}

int FUN_8c09eae0(int a4, float f4, float f5, float f6)
{
    int stk[10];
    register int t15;
    register float u52;
    register float u55;
    register int t58;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u33;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u43;
    register float u189;
    register float u111;
    register float u79;
    register float u80;
    register float u81;
    register float u82;
    register float u83;
    register float u84;
    register float u94;
    register float u97;
    register float u98;
    register float u99;
    register float u100;
    register float u101;
    register float u114;
    register float u115;
    register float u116;
    register float u117;
    register float u118;
    register float u119;
    register float u124;
    register float u127;
    register float u128;
    register float u129;
    register float u130;
    register float u131;
    register float u144;
    register float u145;
    register float u146;
    register float u154;
    register float u159;
    register float u160;
    register float u161;
    register float u162;
    register float u163;
    register float u164;
    register float u166;
    register float u173;
    register float u236;
    register int t221;
    register float u224;
    register float u225;
    register float u226;
    register float u227;
    register float u228;
    register float u243;
    register float u244;
    register float u245;
    register float u248;
    register float u249;
    register float u250;
    register float u251;
    register float u252;
    register float u253;
    register float u261;
    register float u263;
    register float u254;
    register float u255;
    register float u256;
    register float u258;
    register float u259;
    register float t290;
    register int t330;
    int t17;
    register float u53;
    float u63;
    register float u141;
    register float u77;
    float u78;
    register float u95;
    float u96;
    register float u125;
    float u126;
    register float u178;
    register float u179;
    register float u169;
    int t214;
    register int t215;
    register float u269;
    float u270;
    register int t285;
    register float u286;
    int t287;
    register float u288;
    float s1;
    float s2;
    float s3;
    float s4;
    float s5;

    if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 128) != 0) {
        (((struct oC4_float *)(a4))->v) = ((((struct o38_float *)((*(int *)((a4 + 0xC)))))->v));
        (((struct oC8_float *)(a4))->v) = ((((struct o44_float *)((*(int *)((a4 + 0xC)))))->v));
        (((struct oCC_float *)(a4))->v) = ((((struct o50_float *)((*(int *)((a4 + 0xC)))))->v));
        t330 = 0xCC;
    } else {
        t15 = *(int *)((a4 + 0xC));
        if ((((unsigned short)((((struct o72_short *)(t15))->v)) & 0x2000) == 0) && (t17 = (((struct o68_int *)(t15))->v), t17 != 0)) {
            u52 = 0.0f;
            u55 = f4;
            t58 = 0;
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 1) == 0) {
                FUN_8c05e612((((int)stk + 0) + 0x1C), (a4 + 0x2C), (a4 + 0x20));
                u25 = *(float *)(((int)stk + 28));
                u26 = *(float *)(((int)stk + 32));
                u27 = *(float *)(((int)stk + 36));
                u28 = (u26 * u26);
                u28 = u28 + u25 * u25;
                u29 = u28;
                u29 = u29 + u27 * u27;
                u30 = (((struct o0_float *)0x8C2CFF78)->v);
                u31 = (((struct o4_float *)0x8C2CFF78)->v);
                s1 = _builtin_sqrtf(u29);
                u33 = (s1 * u30);
                if ((s1 * u30) > u31) {
                    u33 = ((((struct o4_float *)0x8C2CFF78)->v));
                }
                FUN_8c075da0(a4, (((int)stk + 0) + 0x1C));
                u36 = *(float *)(((int)stk + 28));
                u37 = *(float *)(((int)stk + 32));
                u38 = *(float *)(((int)stk + 36));
                u39 = (u37 * u37);
                u39 = u39 + u36 * u36;
                u40 = u39;
                u40 = u40 + u38 * u38;
                u41 = (((struct o8_float *)0x8C2CFF78)->v);
                u43 = u33;
                s2 = _builtin_sqrtf(u40);
                if ((s2 * u41) > u33) {
                    u43 = (s2 * ((((struct o8_float *)0x8C2CFF78)->v)));
                }
                u52 = u43;
                u53 = (s2 * u41);
                u55 = s2;
                t58 = (((s2 * u41) > u33));
            } else {
                t58 = (0);
            }
            (((struct oC4_float *)(a4))->v) = u52;
            u189 = u52;
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 4) != 0) {
            } else {
                FUN_8c05e612((((int)stk + 0) + 0x1C), (a4 + 0x50), (a4 + 0x20));
                if (((*(float *)(((int)stk + 28))) == 0.0f) && (u63 = *(float *)(((int)stk + 32)), u63 == 0.0f)) {
                    u111 = 0.0f;
                    if ((*(float *)(((int)stk + 36))) == 0.0f) {
                    } else {
                        if (((*(float *)(((int)stk + 28))) == 0.0f) && ((u77 = *(float *)(((int)stk + 32)), u77 == 0.0f) && (u78 = *(float *)(((int)stk + 36)), u78 == 0.0f))) {
                        } else {
                            u79 = *(float *)(((int)stk + 28));
                            u80 = *(float *)(((int)stk + 32));
                            u81 = *(float *)(((int)stk + 36));
                            u82 = (u80 * u80);
                            u82 = u82 + u79 * u79;
                            u83 = u82;
                            u83 = u83 + u81 * u81;
                            u84 = iaFsrra(u83);
                            *(float *)(((int)stk + 28)) = (u84 * (*(float *)(((int)stk + 28))));
                            *(float *)(((int)stk + 32)) = (u84 * (*(float *)(((int)stk + 32))));
                            *(float *)(((int)stk + 36)) = (u84 * (*(float *)(((int)stk + 36))));
                        }
                        FUN_8c05e612((((int)stk + 0) + 0x10), (a4 + 0x50), (a4 + 0x2C));
                        u94 = *(float *)(((int)stk + 16));
                        if ((u94 == 0.0f) && ((u95 = *(float *)(((int)stk + 20)), u95 == 0.0f) && (u96 = *(float *)(((int)stk + 24)), u96 == 0.0f))) {
                        } else {
                            u97 = *(float *)(((int)stk + 20));
                            u98 = *(float *)(((int)stk + 24));
                            u99 = (u97 * u97);
                            u99 = u99 + u94 * u94;
                            u100 = u99;
                            u100 = u100 + u98 * u98;
                            u101 = iaFsrra(u100);
                            *(float *)(((int)stk + 16)) = (u101 * (*(float *)(((int)stk + 16))));
                            *(float *)(((int)stk + 20)) = (u101 * (*(float *)(((int)stk + 20))));
                            *(float *)(((int)stk + 24)) = (u101 * (*(float *)(((int)stk + 24))));
                        }
                        u111 = (FUN_8c075fb2((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), 0x0));
                    }
                    u141 = u111;
                } else {
                    u114 = *(float *)(((int)stk + 28));
                    u115 = *(float *)(((int)stk + 32));
                    u116 = *(float *)(((int)stk + 36));
                    u117 = (u115 * u115);
                    u117 = u117 + u114 * u114;
                    u118 = u117;
                    u118 = u118 + u116 * u116;
                    u119 = iaFsrra(u118);
                    *(float *)(((int)stk + 28)) = (u119 * (*(float *)(((int)stk + 28))));
                    *(float *)(((int)stk + 32)) = (u119 * (*(float *)(((int)stk + 32))));
                    *(float *)(((int)stk + 36)) = (u119 * (*(float *)(((int)stk + 36))));
                    FUN_8c05e612((((int)stk + 0) + 0x10), (a4 + 0x50), (a4 + 0x2C));
                    u124 = *(float *)(((int)stk + 16));
                    if ((u124 == 0.0f) && ((u125 = *(float *)(((int)stk + 20)), u125 == 0.0f) && (u126 = *(float *)(((int)stk + 24)), u126 == 0.0f))) {
                    } else {
                        u127 = *(float *)(((int)stk + 20));
                        u128 = *(float *)(((int)stk + 24));
                        u129 = (u127 * u127);
                        u129 = u129 + u124 * u124;
                        u130 = u129;
                        u130 = u130 + u128 * u128;
                        u131 = iaFsrra(u130);
                        *(float *)(((int)stk + 16)) = (u131 * (*(float *)(((int)stk + 16))));
                        *(float *)(((int)stk + 20)) = (u131 * (*(float *)(((int)stk + 20))));
                        *(float *)(((int)stk + 24)) = (u131 * (*(float *)(((int)stk + 24))));
                    }
                    u141 = (FUN_8c075fb2((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), 0x0));
                }
                u144 = (((struct oC_float *)0x8C2CFF78)->v);
                u145 = (((struct o10_float *)0x8C2CFF78)->v);
                u146 = (u141 * u144);
                if ((u141 * u144) > u145) {
                    u146 = u145;
                }
                FUN_8c075e40(((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)), ((int)stk + 0));
                u154 = u146;
                if (((*(float *)(((int)stk + 0))) * ((((struct o14_float *)0x8C2CFF78)->v))) > u146) {
                    u154 = (*(float *)(((int)stk + 0)));
                }
                *(float *)(((int)stk + 0)) = ((((struct o18_float *)((*(int *)((a4 + 0xC)))))->v));
                FUN_8c05e612((((int)stk + 0) + 0x1C), (a4 + 0x50), (a4 + 0x20));
                u159 = *(float *)(((int)stk + 0));
                u160 = *(float *)(((int)stk + 28));
                u161 = *(float *)(((int)stk + 32));
                u162 = *(float *)(((int)stk + 36));
                u163 = (u161 * u161);
                u163 = u163 + u160 * u160;
                u164 = u163;
                u164 = u164 + u162 * u162;
                s3 = _builtin_sqrtf(u164);
                *(float *)(((int)stk + 0)) = (u159 - s3);
                if ((u159 - s3) > 1.0f) {
                    u178 = (u154 / (*(float *)(((int)stk + 0))));
                    u179 = (u159 - s3);
                } else {
                    u166 = *(float *)(((int)stk + 0));
                    u173 = u154;
                    if (-1.0f > u166) {
                        if (u166 > 0.0f) {
                            u169 = (*(float *)(((int)stk + 0)));
                        } else {
                            u169 = (-(*(float *)(((int)stk + 0))));
                        }
                        u173 = (u169 * u154);
                    }
                    u178 = u173;
                    u179 = u166;
                }
                u189 = u178;
            }
            (((struct oC8_float *)(a4))->v) = u189;
        } else {
            (((struct oC4_float *)(a4))->v) = ((((struct o38_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct oC8_float *)(a4))->v) = ((((struct o44_float *)((*(int *)((a4 + 0xC)))))->v));
        }
        if ((((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x75))) & 0x1000) == 0) && (t214 = *(int *)((a4 + 0xC)), t215 = (((struct o68_int *)(t214))->v), t215 != 0)) {
            *(float *)(((int)stk + 4)) = 0.0f;
            *(float *)(((int)stk + 8)) = 0.0f;
            *(float *)(((int)stk + 12)) = 0.0f;
            u236 = 0.0f;
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 16) == 0) {
                t221 = FUN_8c04a8c0((*(int *)(((*(int *)(((*(int *)((a4 + 0x1C))) + 0x4))) + 0x8))));
                FUN_8c05e6ea((((int)stk + 0) + 0x1C), (t221 + 0x10));
                FUN_8c05e612((((int)stk + 0) + 0x1C), (0xA0 + a4), (((int)stk + 0) + 0x1C));
                u224 = *(float *)(((int)stk + 28));
                u225 = *(float *)(((int)stk + 32));
                u226 = *(float *)(((int)stk + 36));
                u227 = (u225 * u225);
                u227 = u227 + u224 * u224;
                u228 = u227;
                u228 = u228 + u226 * u226;
                FUN_8c05e6ea((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x1C));
                u236 = _builtin_sqrtf(u228);
            }
            u243 = (((struct o18_float *)0x8C2CFF78)->v);
            u244 = (((struct o1C_float *)0x8C2CFF78)->v);
            u245 = (u236 * u243);
            if ((u236 * u243) > u244) {
                u245 = u244;
            }
            FUN_8c075da0(a4, (((int)stk + 0) + 0x1C));
            u248 = *(float *)(((int)stk + 28));
            u249 = *(float *)(((int)stk + 32));
            u250 = *(float *)(((int)stk + 36));
            u251 = (((struct o20_float *)0x8C2CFF78)->v);
            u252 = (u249 * u249);
            u252 = u252 + u248 * u248;
            u253 = u252;
            u253 = u253 + u250 * u250;
            u261 = u245;
            s4 = _builtin_sqrtf(u253);
            u263 = (s4 * u251);
            if ((s4 * u251) > u245) {
                u254 = *(float *)(((int)stk + 28));
                u255 = *(float *)(((int)stk + 32));
                u256 = *(float *)(((int)stk + 36));
                u258 = (u255 * u255);
                u258 = u258 + u254 * u254;
                u259 = u258;
                u259 = u259 + u256 * u256;
                s5 = _builtin_sqrtf(u259);
                u261 = (s5 * ((((struct o20_float *)0x8C2CFF78)->v)));
                u263 = s5;
            }
            (((struct oCC_float *)(a4))->v) = u261;
            t330 = 0xC;
            if (((*(float *)(((int)stk + 4))) == 0.0f) && ((u269 = *(float *)(((int)stk + 8)), u269 == 0.0f) && (u270 = *(float *)(((int)stk + 12)), u270 == 0.0f))) {
            } else {
                t330 = 0x138;
                if ((((((struct o130_float *)((*(int *)((a4 + 0x0)))))->v)) == 0.0f) && ((t285 = *(int *)((a4 + 0x0)), u286 = (((struct o134_float *)(t285))->v), u286 == 0.0f) && (t287 = *(int *)((a4 + 0x0)), u288 = (((struct o138_float *)(t287))->v), u288 == 0.0f))) {
                } else {
                    t290 = FUN_8c05e55c((((int)stk + 0) + 0x4), ((*(int *)((a4 + 0x0))) + 0x130));
                    t330 = 0x8C09EFDC;
                    if (-0.899999976f > t290) {
                        (((struct o58_float *)((*(int *)((a4 + 0xC)))))->v) = 40.0f;
                        (((struct o54_float *)((*(int *)((a4 + 0xC)))))->v) = 40.0f;
                        t330 = 0x54;
                    }
                }
            }
        } else {
            (((struct oCC_float *)(a4))->v) = ((((struct o50_float *)((*(int *)((a4 + 0xC)))))->v));
            t330 = 0xCC;
        }
    }
    return t330;
}

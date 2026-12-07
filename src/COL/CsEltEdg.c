struct o27C_float { char p[0x27C]; float v; };
struct o280_float { char p[0x280]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o10_float { char p[0x10]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o538_int { char p[0x538]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o29C_float { char p[0x29C]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o22C_float { char p[0x22C]; float v; };
struct o294_int { char p[0x294]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o534_int { char p[0x534]; int v; };
struct o298_int { char p[0x298]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2A0_float { char p[0x2A0]; float v; };

int COL_fn_vAddInStaticCollisionTable(int, int, int, int, int, int, int, int, int, int, int, float, float);
int COL_fn_vCollideStaticSphereWithStaticEdge(int a4, int a5);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c0b4060(int);
int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);
int INT_fn_bIntersectSegmentWithCylinder(int, int, int, int, int, int, int, float);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int COL_fn_vCollideStaticSphereWithStaticEdge(int p_stGV, int p_stNormal)
{
    int stk[35];
    register int t9;
    register int t275;
    register int t21;
    register int t24;
    register int t30;
    register float t33;
    register float u34;
    register float u35;
    register float u36;
    register float u38;
    register float u39;
    register float u42;
    register float u47;
    register float u52;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u71;
    register float u75;
    register float u79;
    register int t82;
    register float u87;
    register float u90;
    register int t92;
    register float u96;
    register float u99;
    register int t101;
    register float u105;
    register float u108;
    register int t114;
    register int t116;
    register int t118;
    register int t140;
    register float u144;
    register float u147;
    register int t149;
    register float u153;
    register float u156;
    register int t158;
    register float u162;
    register float u165;
    register int t171;
    register int t173;
    register int t174;
    register int t176;
    register float t187;
    register float u188;
    register float u189;
    register float u190;
    register float u191;
    register float u192;
    register float u196;
    register float u193;
    register float u202;
    register float u206;
    register float u210;
    register int t214;
    register float u219;
    register float u222;
    register int t224;
    register float u228;
    register float u231;
    register int t233;
    register float u237;
    register float u240;
    register float u241;
    register float u242;
    register float t243;
    register float u244;
    register int t260;
    register int t262;
    register int t263;
    register int t265;

    if ((*(signed char *)((p_stGV + 0x2B8))) == 0) {
        FUN_8c0b4060(p_stGV);
        (((struct o2B8_uchar *)(p_stGV))->v) = 0x1;
    }
    t9 = INT_fn_bDetectIntersectSegmentWithSphere(((((struct o294_int *)(p_stGV))->v)), (0x29C + p_stGV), (0x264 + p_stGV), ((((struct o2B0_float *)(p_stGV))->v)));
    t275 = (unsigned char)t9;
    if ((unsigned char)t9 == 0) {
    } else {
        *(float *)(((int)stk + 128)) = (-((((struct o27C_float *)(p_stGV))->v)));
        *(float *)(((int)stk + 132)) = (-((((struct o280_float *)(p_stGV))->v)));
        *(float *)(((int)stk + 136)) = (-((((struct o284_float *)(p_stGV))->v)));
        if ((*(signed char *)((p_stGV + 0x2B8))) != 0) {
            FUN_8c0b4060(p_stGV);
            (((struct o2B8_uchar *)(p_stGV))->v) = 0x0;
        }
        t21 = INT_fn_bDetectIntersectSegmentWithSphere(((((struct o294_int *)(p_stGV))->v)), (0x29C + p_stGV), (0x270 + p_stGV), ((((struct o2B0_float *)(p_stGV))->v)));
        if ((unsigned char)t21 == 0) {
            *(int *)((int)stk + 24) = (((int)stk + 28) + 0x40);
            *(int *)((int)stk + 20) = (((int)stk + 24) + 0x50);
            *(int *)((int)stk + 16) = (((int)stk + 20) + 0x8);
            t24 = INT_fn_bIntersectSegmentWithCylinder((0x270 + p_stGV), (((int)stk + 16) + 0x70), ((((struct o294_int *)(p_stGV))->v)), (0x29C + p_stGV), (((int)stk + 20) + 0x8), (((int)stk + 24) + 0x50), (((int)stk + 28) + 0x40), ((((struct o2B0_float *)(p_stGV))->v)));
            if ((unsigned char)t24 == 0) {
                t30 = INT_fn_bDetectIntersectSegmentWithSphere(((((struct o294_int *)(p_stGV))->v)), (0x29C + p_stGV), (0x264 + p_stGV), ((((struct o2B0_float *)(p_stGV))->v)));
                t275 = (unsigned char)t30;
                if ((unsigned char)t30 == 0) {
                } else {
                    FUN_8c05e612((((int)stk + 28) + 0x4), (0x264 + p_stGV), ((((struct o294_int *)(p_stGV))->v)));
                    t33 = FUN_8c05e55c((((int)stk + 28) + 0x4), (0x29C + p_stGV));
                    u34 = (((struct o29C_float *)(p_stGV))->v);
                    u35 = (((struct o2A0_float *)(p_stGV))->v);
                    u36 = (((struct o2A4_float *)(p_stGV))->v);
                    u38 = (u35 * u35);
                    u38 = u38 + u34 * u34;
                    u39 = u38;
                    u39 = u39 + u36 * u36;
                    u42 = (*(float *)((((((struct o294_int *)(p_stGV))->v)) + 0x0)));
                    u42 = u42 + u34 * ((t33 / u39));
                    *(float *)(((int)stk + 80)) = u42;
                    u47 = ((((struct o4_float *)(((((struct o294_int *)(p_stGV))->v))))->v));
                    u47 = u47 + ((t33 / u39)) * ((((struct o2A0_float *)(p_stGV))->v));
                    *(float *)(((int)stk + 84)) = u47;
                    u52 = ((((struct o8_float *)(((((struct o294_int *)(p_stGV))->v))))->v));
                    u52 = u52 + ((t33 / u39)) * ((((struct o2A4_float *)(p_stGV))->v));
                    *(float *)(((int)stk + 88)) = u52;
                    FUN_8c05e612((((int)stk + 28) + 0x28), (0x264 + p_stGV), (((int)stk + 28) + 0x34));
                    POS_fn_vMulMatrixVector((((int)stk + 28) + 0x28), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x28));
                    u56 = *(float *)(((int)stk + 68));
                    u57 = *(float *)(((int)stk + 72));
                    u58 = *(float *)(((int)stk + 76));
                    u59 = (u57 * u57);
                    u59 = u59 + u56 * u56;
                    u60 = u59;
                    u60 = u60 + u58 * u58;
                    u61 = iaFsrra(u60);
                    *(float *)(((int)stk + 56)) = (u61 * (*(float *)(((int)stk + 68))));
                    *(float *)(((int)stk + 60)) = (u61 * (*(float *)(((int)stk + 72))));
                    *(float *)(((int)stk + 64)) = (u61 * (*(float *)(((int)stk + 76))));
                    *(float *)(((int)stk + 68)) = (-(*(float *)(((int)stk + 68))));
                    *(float *)(((int)stk + 72)) = (-(*(float *)(((int)stk + 72))));
                    *(float *)(((int)stk + 76)) = (-(*(float *)(((int)stk + 76))));
                    u71 = (*(float *)(((int)stk + 68)));
                    u71 = u71 + (*(float *)(((int)stk + 56))) * ((((struct o2B0_float *)(p_stGV))->v));
                    *(float *)(((int)stk + 68)) = u71;
                    u75 = (*(float *)(((int)stk + 72)));
                    u75 = u75 + (*(float *)(((int)stk + 60))) * ((((struct o2B0_float *)(p_stGV))->v));
                    *(float *)(((int)stk + 72)) = u75;
                    u79 = (*(float *)(((int)stk + 76)));
                    u79 = u79 + (*(float *)(((int)stk + 64))) * ((((struct o2B0_float *)(p_stGV))->v));
                    *(float *)(((int)stk + 76)) = u79;
                    POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x34), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x34));
                    t82 = *(int *)((p_stGV + 0x14));
                    u87 = (((((struct o10_float *)(t82))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                    u87 = u87 + (*(float *)((p_stNormal + 0x0))) * ((((struct o4_float *)(t82))->v));
                    u90 = u87;
                    u90 = u90 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o1C_float *)(t82))->v));
                    *(float *)(((int)stk + 56)) = u90;
                    t92 = *(int *)((p_stGV + 0x14));
                    u96 = (((((struct o14_float *)(t92))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                    u96 = u96 + (*(float *)((p_stNormal + 0x0))) * ((((struct o8_float *)(t92))->v));
                    u99 = u96;
                    u99 = u99 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o20_float *)(t92))->v));
                    *(float *)(((int)stk + 60)) = u99;
                    t101 = *(int *)((p_stGV + 0x14));
                    u105 = (((((struct o18_float *)(t101))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                    u105 = u105 + (*(float *)((p_stNormal + 0x0))) * ((((struct oC_float *)(t101))->v));
                    u108 = u105;
                    u108 = u108 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o24_float *)(t101))->v));
                    *(float *)(((int)stk + 64)) = u108;
                    POS_fn_vMulMatrixVector((((int)stk + 28) + 0x64), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x64));
                    POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x10), (*(int *)((p_stGV + 0x14))), (0x264 + p_stGV));
                    *(int *)((int)stk + 24) = (((int)stk + 28) + 0x10);
                    *(int *)((int)stk + 20) = (((int)stk + 24) + 0x68);
                    t114 = ((((struct o20_short *)(p_stGV))->v));
                    *(int *)((int)stk + 16) = t114;
                    t116 = (*(int *)((p_stGV + 0x1C)));
                    *(int *)((int)stk + 12) = t116;
                    *(int *)((int)stk + 8) = 0x8;
                    *(int *)((int)stk + 4) = 0x3;
                    t118 = ((((struct o538_int *)(p_stGV))->v));
                    *(int *)((int)stk + 0) = t118;
                    t275 = (COL_fn_vAddInStaticCollisionTable((((int)stk + 0) + 0x44), (((int)stk + 0) + 0x50), (((int)stk + 0) + 0x38), ((((struct o534_int *)(p_stGV))->v)), t118, 0x3, 0x8, t116, t114, (((int)stk + 24) + 0x68), (((int)stk + 28) + 0x10), 1.5f, (*(float *)((((((struct o258_int *)(p_stGV))->v)) + 0x0)))));
                }
            } else {
                t174 = 0x8;
                if (!((*(float *)(((int)stk + 100))) > ((((struct o8_float *)(((((struct o298_int *)(p_stGV))->v))))->v)))) {
                    t174 = 0x7;
                }
                POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x34), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x40));
                FUN_8c05e612((((int)stk + 28) + 0x58), (((int)stk + 28) + 0x4C), (((int)stk + 28) + 0x40));
                *(float *)(((int)stk + 116)) = ((*(float *)(((int)stk + 116))) / ((((struct o2B0_float *)(p_stGV))->v)));
                *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) / ((((struct o2B0_float *)(p_stGV))->v)));
                *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) / ((((struct o2B0_float *)(p_stGV))->v)));
                t140 = *(int *)((p_stGV + 0x14));
                u144 = (((((struct o10_float *)(t140))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                u144 = u144 + (*(float *)((p_stNormal + 0x0))) * ((((struct o4_float *)(t140))->v));
                u147 = u144;
                u147 = u147 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o1C_float *)(t140))->v));
                *(float *)(((int)stk + 56)) = u147;
                t149 = *(int *)((p_stGV + 0x14));
                u153 = (((((struct o14_float *)(t149))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                u153 = u153 + (*(float *)((p_stNormal + 0x0))) * ((((struct o8_float *)(t149))->v));
                u156 = u153;
                u156 = u156 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o20_float *)(t149))->v));
                *(float *)(((int)stk + 60)) = u156;
                t158 = *(int *)((p_stGV + 0x14));
                u162 = (((((struct o18_float *)(t158))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
                u162 = u162 + (*(float *)((p_stNormal + 0x0))) * ((((struct oC_float *)(t158))->v));
                u165 = u162;
                u165 = u165 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o24_float *)(t158))->v));
                *(float *)(((int)stk + 64)) = u165;
                *(float *)(((int)stk + 68)) = 0.0f;
                *(float *)(((int)stk + 72)) = 0.0f;
                *(float *)(((int)stk + 76)) = 0.0f;
                POS_fn_vMulMatrixVector((((int)stk + 28) + 0x64), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x64));
                POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x10), (*(int *)((p_stGV + 0x14))), (0x264 + p_stGV));
                *(int *)((int)stk + 24) = (((int)stk + 28) + 0x10);
                *(int *)((int)stk + 20) = (((int)stk + 24) + 0x68);
                t171 = ((((struct o20_short *)(p_stGV))->v));
                *(int *)((int)stk + 16) = t171;
                t173 = (*(int *)((p_stGV + 0x1C)));
                *(int *)((int)stk + 12) = t173;
                *(int *)((int)stk + 8) = t174;
                *(int *)((int)stk + 4) = 0x3;
                t176 = ((((struct o538_int *)(p_stGV))->v));
                *(int *)((int)stk + 0) = t176;
                t275 = (COL_fn_vAddInStaticCollisionTable((((int)stk + 0) + 0x44), (((int)stk + 0) + 0x50), (((int)stk + 0) + 0x38), ((((struct o534_int *)(p_stGV))->v)), t176, 0x3, t174, t173, t171, (((int)stk + 24) + 0x68), (((int)stk + 28) + 0x10), (*(float *)(((int)stk + 28))), (*(float *)((((((struct o258_int *)(p_stGV))->v)) + 0x0)))));
            }
        } else {
            FUN_8c05e612((((int)stk + 28) + 0x58), (0x264 + p_stGV), ((((struct o294_int *)(p_stGV))->v)));
            t187 = FUN_8c05e55c((((int)stk + 28) + 0x58), (0x29C + p_stGV));
            u188 = (((struct o29C_float *)(p_stGV))->v);
            u189 = (((struct o2A0_float *)(p_stGV))->v);
            u190 = (((struct o2A4_float *)(p_stGV))->v);
            u191 = (u189 * u189);
            u191 = u191 + u188 * u188;
            u192 = u191;
            u192 = u192 + u190 * u190;
            u196 = 0.00199999986f;
            if (0.00199999986f > (t187 / u192)) {
            } else {
                u193 = (t187 / u192);
                if ((t187 / u192) > 0.997999966f) {
                    u193 = 0.997999966f;
                }
                u196 = u193;
            }
            u202 = (*(float *)((((((struct o294_int *)(p_stGV))->v)) + 0x0)));
            u202 = u202 + u196 * ((((struct o29C_float *)(p_stGV))->v));
            *(float *)(((int)stk + 104)) = u202;
            u206 = ((((struct o4_float *)(((((struct o294_int *)(p_stGV))->v))))->v));
            u206 = u206 + u196 * ((((struct o2A0_float *)(p_stGV))->v));
            *(float *)(((int)stk + 108)) = u206;
            u210 = ((((struct o8_float *)(((((struct o294_int *)(p_stGV))->v))))->v));
            u210 = u210 + u196 * ((((struct o2A4_float *)(p_stGV))->v));
            *(float *)(((int)stk + 112)) = u210;
            FUN_8c05e612((((int)stk + 28) + 0x34), (0x264 + p_stGV), (((int)stk + 28) + 0x4C));
            POS_fn_vMulMatrixVector((((int)stk + 28) + 0x34), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x34));
            t214 = *(int *)((p_stGV + 0x14));
            u219 = (((((struct o10_float *)(t214))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
            u219 = u219 + (*(float *)((p_stNormal + 0x0))) * ((((struct o4_float *)(t214))->v));
            u222 = u219;
            u222 = u222 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o1C_float *)(t214))->v));
            *(float *)(((int)stk + 92)) = u222;
            t224 = *(int *)((p_stGV + 0x14));
            u228 = (((((struct o14_float *)(t224))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
            u228 = u228 + (*(float *)((p_stNormal + 0x0))) * ((((struct o8_float *)(t224))->v));
            u231 = u228;
            u231 = u231 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o20_float *)(t224))->v));
            *(float *)(((int)stk + 96)) = u231;
            t233 = *(int *)((p_stGV + 0x14));
            u237 = (((((struct o18_float *)(t233))->v)) * ((((struct o4_float *)(p_stNormal))->v)));
            u237 = u237 + (*(float *)((p_stNormal + 0x0))) * ((((struct oC_float *)(t233))->v));
            u240 = u237;
            u240 = u240 + ((((struct o8_float *)(p_stNormal))->v)) * ((((struct o24_float *)(t233))->v));
            *(float *)(((int)stk + 100)) = u240;
            u241 = (((struct o22C_float *)(p_stGV))->v);
            u242 = (((struct o2B0_float *)(p_stGV))->v);
            t243 = FUN_8c05e55c((((int)stk + 28) + 0x34), (((int)stk + 28) + 0x40));
            u244 = (u242 * u241);
            *(float *)(((int)stk + 80)) = ((u244 - t243) * (*(float *)(((int)stk + 92))));
            *(float *)(((int)stk + 84)) = ((u244 - t243) * (*(float *)(((int)stk + 96))));
            *(float *)(((int)stk + 88)) = ((u244 - t243) * (*(float *)(((int)stk + 100))));
            t263 = 0x8;
            if (!((*(float *)(((int)stk + 112))) > ((((struct o8_float *)(((((struct o298_int *)(p_stGV))->v))))->v)))) {
                t263 = 0x7;
            }
            POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x4C), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x4C));
            POS_fn_vMulMatrixVector((((int)stk + 28) + 0x64), (*(int *)((p_stGV + 0x14))), (((int)stk + 28) + 0x64));
            POS_fn_vMulMatrixVertex((((int)stk + 28) + 0x28), (*(int *)((p_stGV + 0x14))), (0x264 + p_stGV));
            *(int *)((int)stk + 24) = (((int)stk + 28) + 0x28);
            *(int *)((int)stk + 20) = (((int)stk + 24) + 0x68);
            t260 = ((((struct o20_short *)(p_stGV))->v));
            *(int *)((int)stk + 16) = t260;
            t262 = (*(int *)((p_stGV + 0x1C)));
            *(int *)((int)stk + 12) = t262;
            *(int *)((int)stk + 8) = t263;
            *(int *)((int)stk + 4) = 0x3;
            t265 = ((((struct o538_int *)(p_stGV))->v));
            *(int *)((int)stk + 0) = t265;
            t275 = (COL_fn_vAddInStaticCollisionTable((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x68), (((int)stk + 0) + 0x5C), ((((struct o534_int *)(p_stGV))->v)), t265, 0x3, t263, t262, t260, (((int)stk + 24) + 0x68), (((int)stk + 28) + 0x28), -1.0f, (*(float *)((((((struct o258_int *)(p_stGV))->v)) + 0x0)))));
        }
    }
    return t275;
}

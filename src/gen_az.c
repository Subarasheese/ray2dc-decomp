/* Straight-line functions with calls and guards (batch gen_az): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o3_uchar { char p[0x3]; unsigned char v; };

struct o30_float { char p[0x30]; float v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o44_int { char p[0x44]; int v; };

struct o48_int { char p[0x48]; int v; };

struct o4C_int { char p[0x4C]; int v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o50_int { char p[0x50]; int v; };

struct o54_int { char p[0x54]; int v; };

struct o58_int { char p[0x58]; int v; };

struct o5C_int { char p[0x5C]; int v; };

struct o6_uchar { char p[0x6]; unsigned char v; };

struct o64_int { char p[0x64]; int v; };

struct o68_int { char p[0x68]; int v; };

struct o7_uchar { char p[0x7]; unsigned char v; };

struct o70_int { char p[0x70]; int v; };

struct o74_int { char p[0x74]; int v; };

struct o78_int { char p[0x78]; int v; };

struct o7C_int { char p[0x7C]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_uchar { char p[0x8]; unsigned char v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o80_int { char p[0x80]; int v; };

struct o84_int { char p[0x84]; int v; };

struct o9_uchar { char p[0x9]; unsigned char v; };

struct o90_int { char p[0x90]; int v; };

struct o9C_int { char p[0x9C]; int v; };

struct oA_uchar { char p[0xA]; unsigned char v; };

struct oA0_int { char p[0xA0]; int v; };

struct oB_uchar { char p[0xB]; unsigned char v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uchar { char p[0xC]; unsigned char v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012acc(int);

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int fn_lGetVolumeForObject(int, int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int fn_ucIsAnAlwaysModel(int);

int FUN_8c04c3fe(void);

int FUN_8c04d8da(int);

int FUN_8c05688a(int, int);

int FUN_8c05b4e0(int, int);

int FUN_8c05cdf8(void);

int FUN_8c05e612(int, int, int);

int SND_fn_vCopySoundParam(int, int, int, int);

int SND_fn_rMulRealRealSnd(void);

int SND_fn_vSndRealTwinToSndReal(int, int, int);

int HIE_fn_vComputeNewRelativeMatrix(int);

int FUN_8c064e90(int);

int FUN_8c067440(int, int);

int FUN_8c067480(int, int, int, int, int, int, int, int, int);

int FUN_8c06756a(int);

int FUN_8c0676b6(int, int, int, int);

int FUN_8c06777e(int, int, int, int);

int FUN_8c0677e0(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

float FUN_8c0686fc(float);

int MEC_fn_bIsEqualRotationMatrix(int, int);

int MEC_fn_vUpdateMatrix(int, int);

int FUN_8c0b3890(int, int);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c03b6e0(int a4);

float FUN_8c039180(float f4, float f5, float f6);

int MEC_fn_vDynamicComputeAbsoluteMatrix(int a4, int a5, int a6, int a7, int a8);

int FUN_8c04c84a(int a4);

int GEO_p_stAllocElementIndexedTriangles(int a4, int a5);

int FUN_8c0ac600(int a4, int a5, int a6);

int get_param_objet2(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c01e464(int a4, int a5, int a6);

int FUN_8c03b6e0(int a4)
{
    register int t23;
    register int t24;
    register int t30;
    register int t45;
    register int t47;
    int t48;
    register int t51;
    register int t52;
    register int t53;
    register int t60;
    register int t62;
    register int t63;
    register int t68;
    register int t69;
    register int t74;
    register int t75;
    register int t76;
    register int t89;
    register int t92;
    register int t103;
    register int t109;
    int t110;
    register int t112;
    register int t114;
    register int t115;
    register int t116;
    register int t119;
    register int t139;
    register int t143;
    register float u123;
    register int t125;
    register int t126;
    register int t128;
    register int t131;
    register int t104;
    register int t111;
    register int t113;
    register int t138;
    register int t140;

    FUN_8c012acc(a4);
    (((struct o0_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x0)));
    (((struct o4_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x4)));
    (((struct o8_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x8)));
    (((struct oC_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0xC)));
    (((struct o10_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x10)));
    (((struct o14_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x14)));
    (((struct o18_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x18)));
    (((struct o1C_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x1C)));
    (((struct o20_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x20)));
    (((struct o24_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x24)));
    t23 = (((struct o90_int *)(((((struct o0_int *)0x8C0C55EC)->v))))->v);
    t24 = *(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x2C));
    t30 = ((int (*)(int, int, int))(FUN_0c187a88))((((t23 << 1) + (t23 << 2)) + ((((struct o28_int *)0x8C2CFDCC)->v))), (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x28))), ((t24 << 1) + (t24 << 2)));
    (((struct o2C_uint *)0x8C2CFDCC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x30)));
    (((struct o0_uint *)0x8C2D03AC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x34)));
    (((struct o4_uint *)0x8C2D03AC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x38)));
    (((struct oC_uint *)0x8C2D03AC)->v) = (*(int *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x3C)));
    (((struct o8_uint *)0x8C2D03AC)->v) = ((((struct o40_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    *(unsigned int *)0x8C2E24B8 = ((((struct o44_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    t45 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C0C423C, ((((struct o48_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v)), 0x1C);
    t47 = (((struct oC_int *)0x8C0C55EC)->v);
    t48 = (((struct o4C_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v);
    if ((t47 != 0) && (t48 != 0)) {
        *(unsigned int *)((t47 + 0x0)) = t48;
        *(unsigned int *)((t48 + 0x4)) = ((((struct oC_int *)0x8C0C55EC)->v));
    }
    t51 = *(int *)0x8C0C4244;
    if (t51 != 0) {
        t52 = t51;
        t53 = 0x0;
        for (;;) {
            *(unsigned int *)((t52 + 0x8)) = 0x8C0C4240;
            *(unsigned int *)((t52 + 0x0)) = t53;
            t53 = t52;
            t52 = (*(int *)((t52 + 0x4)));
            if (t52 == 0) {
                break;
            }
        }
    }
    t60 = ((int (*)(int, int, int, int))(FUN_0c187a88))(0x8C1247A8, ((((struct o50_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v)), 0x24, t51);
    t62 = (((struct o0_int *)0x8C1247AC)->v);
    if (t62 != 0) {
        t63 = 0x0;
        for (;;) {
            *(unsigned int *)((t62 + 0x8)) = 0x8C1247A8;
            *(unsigned int *)((t62 + 0x0)) = t63;
            t63 = t62;
            t62 = (*(int *)((t62 + 0x4)));
            if (t62 == 0) {
                break;
            }
        }
    }
    t68 = (((struct oC_int *)0x8C1247AC)->v);
    if (t68 != 0) {
        t69 = 0x0;
        for (;;) {
            *(unsigned int *)((t68 + 0x8)) = 0x8C1247B4;
            *(unsigned int *)((t68 + 0x0)) = t69;
            t69 = t68;
            t68 = (*(int *)((t68 + 0x4)));
            if (t68 == 0) {
                break;
            }
        }
    }
    t74 = (((struct o18_int *)0x8C1247AC)->v);
    if (t74 != 0) {
        t75 = t74;
        t76 = 0x0;
        for (;;) {
            *(unsigned int *)((t75 + 0x8)) = 0x8C1247C0;
            *(unsigned int *)((t75 + 0x0)) = t76;
            t76 = t75;
            t75 = (*(int *)((t75 + 0x4)));
            if (t75 == 0) {
                break;
            }
        }
    }
    (((struct o10_uint *)0x8C2D03AC)->v) = ((((struct o54_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    *(unsigned int *)0x8C2D152C = ((((struct o58_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    (((struct o0_uint *)0x8C123CC8)->v) = ((((struct o68_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    (((struct o4_uint *)0x8C123CC8)->v) = 0x0;
    (((struct o8_uint *)0x8C123CC8)->v) = 0x0;
    (((struct oC_uint *)0x8C123CC8)->v) = 0x0;
    t89 = ((int (*)(int, int, int, int))(FUN_0c187a88))(0x8C123CD8, ((((struct o70_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v)), 0xC, t74);
    t92 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C123CE4, ((((struct o74_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v)), 0xC);
    (((struct o28_uint *)0x8C123CC8)->v) = ((((struct o78_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    (((struct o2C_uint *)0x8C123CC8)->v) = ((((struct o7C_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    (((struct o30_uint *)0x8C123CC8)->v) = ((((struct o80_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    *(unsigned int *)0x8C123DD0 = ((((struct o84_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    *(unsigned char *)0x8C124737 = (*(signed char *)((((((struct o4_int *)0x8C0C55EC)->v)) + 0x88)));
    t103 = *(signed char *)0x8C124737;
    for (t104 = 0; ; t104++) { *(unsigned char *)(0x8C123B09 + t104) = *(unsigned char *)((((unsigned short)(unsigned char)t103 * (unsigned short)0x1E) + 0x8C123DD6) + t104); if (*(unsigned char *)((((unsigned short)(unsigned char)t103 * (unsigned short)0x1E) + 0x8C123DD6) + t104) == 0) break; }
    (((struct o18_uint *)0x8C0C55EC)->v) = ((((struct o9C_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    t109 = 0x8C0C5604;
    t110 = 0x1E;
    t112 = 0x0;
    t114 = 0x0;
    t115 = ((((struct o64_int *)(((((struct o4_int *)0x8C0C55EC)->v))))->v));
    for (;;) {
        t116 = (((struct o4_int *)0x8C0C55EC)->v);
        if ((int)t112 >= (int)((((struct o5C_int *)(t116))->v))) {
            break;
        }
        t114 = 0x8C044260;
        t113 = (*(int *)((t115 + 0x0)));
        t115 = (t115 + 0x4);
        t119 = fn_ucIsAnAlwaysModel(t113);
        t139 = 0x8C044260;
        t143 = t111;
        if ((unsigned char)t119 == 0) {
            t114 = (*(int *)((t115 + 0x0)));
            t115 = (t115 + 0x4);
            t111 = 0x8C05688A;
            FUN_8c05688a((*(int *)((t113 + 0x4))), t114);
            u123 = *(float *)((t115 + 0x0));
            t115 = (t115 + 0x4);
            (((struct o38_float *)(t114))->v) = u123;
            t125 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)((t113 + 0x0))) + 0x18), t115, 0x68);
            t115 = (t115 + 0x68);
            t126 = *(int *)((t115 + 0x0));
            t115 = (t115 + 0x4);
            *(unsigned int *)((t114 + 0x30)) = t126;
            t110 = *(int *)((t115 + 0x0));
            t115 = (t115 + 0x4);
            *(unsigned int *)((t114 + 0x14)) = t110;
            t128 = *(int *)((t115 + 0x0));
            t115 = (t115 + 0x4);
            *(unsigned int *)((t114 + 0x18)) = t128;
            t110 = *(int *)((t115 + 0x0));
            t115 = (t115 + 0x4);
            *(unsigned int *)((t114 + 0x1C)) = t110;
            if ((*(signed char *)0x8C0C5608) == 0) {
                t131 = *(int *)((t113 + 0x4));
                t110 = 0xF7;
                t109 = (*(signed char *)((t131 + 0x25)));
                t109 = (t109 & t110);
                (((struct o25_uchar *)(t131))->v) = t109;
                t138 = t109;
            }
            t139 = t114;
            t140 = t110;
            t143 = 0x8C05688A;
        }
        t109 = t138;
        t114 = t139;
        t110 = t140;
        t111 = t143;
        t112 = (t112 + 0x1);
    }
    *(unsigned int *)0x8C0C59C4 = ((((struct oA0_int *)(t116))->v));
    return 0xA0;
}

float FUN_8c039180(float f4, float f5, float f6)
{
    int stk[11];
    register float u0;
    register float u1;
    register float u2;
    register int t3;
    register float u4;
    register float u5;
    register float u6;
    register float t7;
    register float u9;
    register float u11;
    register float t12;
    register float u14;
    register float u16;
    register float t17;
    register float u19;
    register float u21;
    register float u34;
    register float u35;
    register int t36;
    register float u37;
    register float u38;
    register float t39;
    register float u41;
    register float u56;
    register int t60;
    register int t61;
    register int t62;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register int t71;
    register int t73;
    register int t78;
    register int t81;
    register int t87;
    register int t90;
    register int t97;
    register int t102;

    u0 = (((struct o30_float *)0x8C0C545C)->v);
    u1 = (((struct o2C_float *)0x8C0C545C)->v);
    u2 = (((struct o28_float *)0x8C0C545C)->v);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 4) + 0x20);
    *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 4) + 0x20) + 0x6);
    if ((unsigned int)(((int)stk + 4) + 0x20) < (unsigned int)((((int)stk + 4) + 0x20) + 0x6)) {
        t3 = (((int)stk + 4) + 0x20);
        u4 = u2;
        u5 = u0;
        u6 = u1;
        for (;;) {
            t7 = FUN_8c0686fc(u4);
            *(float *)(((int)stk + 0)) = t7;
            u9 = ((FUN_8c0686fc(u6)) * 8.0f);
            u9 = u9 + 14.0f * t7;
            *(float *)(((int)stk + 0)) = u9;
            u6 = (u6 + 1.57079613f);
            u11 = u9;
            u11 = u11 + 6.0f * (FUN_8c0686fc(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u11;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            t12 = FUN_8c0686fc(u4);
            *(float *)(((int)stk + 0)) = t12;
            u14 = ((FUN_8c0686fc(u6)) * 8.0f);
            u14 = u14 + 14.0f * t12;
            *(float *)(((int)stk + 0)) = u14;
            u6 = (u6 + 1.57079613f);
            u16 = u14;
            u16 = u16 + 6.0f * (FUN_8c0686fc(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u16;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            t17 = FUN_8c0686fc(u4);
            *(float *)(((int)stk + 0)) = t17;
            u19 = ((FUN_8c0686fc(u6)) * 8.0f);
            u19 = u19 + 14.0f * t17;
            *(float *)(((int)stk + 0)) = u19;
            u6 = (u6 + 1.57079613f);
            u21 = u19;
            u21 = u21 + 6.0f * (FUN_8c0686fc(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u21;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            if ((unsigned int)t3 >= (unsigned int)(*(int *)(((int)stk + 12)))) {
                break;
            }
        }
    }
    u34 = (((struct o34_float *)0x8C0C545C)->v);
    u35 = (((struct o38_float *)0x8C0C545C)->v);
    if ((unsigned int)(((int)stk + 4) + 0x18) < (unsigned int)(((int)stk + 4) + 0x1D)) {
        t36 = (((int)stk + 4) + 0x18);
        u37 = u35;
        u38 = u34;
        for (;;) {
            t39 = FUN_8c0686fc(u38);
            *(float *)(((int)stk + 0)) = t39;
            u38 = (u38 + 1.57079613f);
            u41 = ((FUN_8c0686fc(u37)) * 10.0f);
            u41 = u41 + 12.0f * t39;
            *(unsigned char *)((t36 + 0x0)) = (int)u41;
            t36 = (t36 + 0x1);
            u37 = (u37 + 0.942477703f);
            if ((unsigned int)t36 >= (unsigned int)(((int)stk + 4) + 0x1D)) {
                break;
            }
        }
    }
    (((struct o28_float *)0x8C0C545C)->v) = (((((struct o28_float *)0x8C0C545C)->v)) + 0.0122718457f);
    (((struct o2C_float *)0x8C0C545C)->v) = (((((struct o2C_float *)0x8C0C545C)->v)) + 0.0368155353f);
    u56 = (((struct o30_float *)0x8C0C545C)->v);
    (((struct o30_float *)0x8C0C545C)->v) = (u56 + 0.0245436914f);
    (((struct o34_float *)0x8C0C545C)->v) = (((((struct o34_float *)0x8C0C545C)->v)) + 0.0336599164f);
    (((struct o38_float *)0x8C0C545C)->v) = (((((struct o38_float *)0x8C0C545C)->v)) + 0.0168299582f);
    t62 = *(int *)(((int)_builtin_get_gbr() + 52));
    *(unsigned int *)(((int)stk + 16)) = 0x8C0C5464;
    t60 = 0x8C0C5464;
    t61 = 0x0;
    u63 = 0.0168299582f;
    u64 = 0.0336599164f;
    u65 = f5;
    u66 = f6;
    for (;;) {
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 24)));
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 4) + 0x18) + t61);
        if ((unsigned int)(*(int *)(((int)stk + 8))) < (unsigned int)(*(int *)(((int)stk + 12)))) {
            for (;;) {
                t60 = 0xFF000000;
                t71 = *(signed char *)(((*(int *)(((int)stk + 20))) + 0x0));
                t73 = *(signed char *)(((*(int *)(((int)stk + 8))) + 0x0));
                *(unsigned int *)(((int)stk + 4)) = (t71 + t73);
                if ((int)(t71 + t73) > 0) {
                    u64 = ((((struct o18_float *)0x8C0C545C)->v));
                    u66 = ((((struct oC_float *)0x8C0C545C)->v));
                    u63 = (float)(t71 + t73);
                    u64 = (u64 - u66);
                    u64 = (u64 * u63);
                    u65 = u63;
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    u66 = ((((struct o10_float *)0x8C0C545C)->v));
                    t78 = (int)u64;
                    u64 = ((((struct o1C_float *)0x8C0C545C)->v));
                    u64 = (u64 - u66);
                    u64 = (u64 * u65);
                    t60 = (t60 | (t78 << 16));
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    u66 = ((((struct o14_float *)0x8C0C545C)->v));
                    t81 = (int)u64;
                    u64 = ((((struct o20_float *)0x8C0C545C)->v));
                    u64 = (u64 - u66);
                    u64 = (u64 * u65);
                    t60 = (t60 | (t81 << 8));
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    t60 = (t60 | (int)u64);
                } else {
                    if ((int)(t71 + t73) < 0) {
                        u66 = ((((struct oC_float *)0x8C0C545C)->v));
                        u64 = ((((struct o0_float *)0x8C0C545C)->v));
                        u63 = u66;
                        u63 = (u63 - u64);
                        u64 = (float)(t71 + t73);
                        u63 = (u63 * u64);
                        u65 = u64;
                        u64 = ((((struct o4_float *)0x8C0C545C)->v));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        u66 = ((((struct o10_float *)0x8C0C545C)->v));
                        t87 = (int)u63;
                        u63 = u66;
                        u63 = (u63 - u64);
                        u64 = (*(float *)(((*(int *)(((int)stk + 16))) + 0x0)));
                        u63 = (u63 * u65);
                        t60 = (t60 | (t87 << 16));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        u66 = ((((struct o14_float *)0x8C0C545C)->v));
                        t90 = (int)u63;
                        u63 = u66;
                        u63 = (u63 - u64);
                        u63 = (u63 * u65);
                        t60 = (t60 | (t90 << 8));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        t60 = (t60 | (int)u63);
                    }
                }
                *(unsigned int *)((t62 + 0x0)) = t60;
                t97 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t97 + 0x1);
                t62 = (t62 + 0x4);
                if ((unsigned int)(t97 + 0x1) < (unsigned int)(*(int *)(((int)stk + 12)))) continue;
                break;
            }
        }
        t61 = (t61 + 0x1);
        if ((int)t61 < (int)0x5) continue;
        break;
    }
    t102 = *(int *)(((int)_builtin_get_gbr() + 52));
    *(unsigned int *)(((t102 + 0x38) + 0x0)) = 0xFF050505;
    *(unsigned int *)((((t102 + 0x38) + 0x4) + 0x0)) = 0xFF050505;
    *(unsigned int *)(((((t102 + 0x38) + 0x4) + 0x14) + 0x0)) = 0xFF050505;
    *(unsigned int *)((((((t102 + 0x38) + 0x4) + 0x14) + 0x4) + 0x0)) = 0xFF050505;
    return (u56 + 0.0245436914f);
}


int FUN_8c0ac600(int a4, int a5, int a6)
{
    int stk[4];

    register int R2;
    register int R3;
    int R5;
    int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_4 = a4;
    R5 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 12)) = R5;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_3 = (v0_0);
    v0_0 = (0x8C0B3890);
    R12 = (0x40);
    v0_2 = (0x8C0BB9C8);
    v0_0 = (v0_4);
    v0_1 = (v0_4);
    L_8C0AC63C:;
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))))) & R12) != 0)) goto L_8C0AC62C;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    R12 = (0x1);
    v0_4 = (v0_5);
    if ((v0_5 == 43)) goto L_8C0AC658;
    if ((v0_4 != 45)) goto L_8C0AC670;
    L_8C0AC658:;
    v0_4 = (*(signed char *)((v0_0 + 0x0))) != 45;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC662;
    *(unsigned int *)(((int)stk + 4)) = R12;
    L_8C0AC662:;
    v0_4 = (FUN_8c0b3890(v0_0, v0_1)) == 0;
    if (v0_4) goto L_8C0AC670;
    L_8C0AC886:;
    v0_6 = (0x0);
    L_8C0AC89C:;
    return v0_6;
    L_8C0AC670:;
    if ((v0_3 != 0)) goto L_8C0AC6BE;
    if (((*(signed char *)((v0_0 + 0x0))) != 48)) goto L_8C0AC6BA;
    v0_3 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0AC68A;
    goto L_8C0AC886;
    L_8C0AC68A:;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_3);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_3))) & R12) == 0)) goto L_8C0AC69C;
    v0_6 = ((v0_4 + 0x20));
    L_8C0AC69E:;
    if ((v0_6 != 120)) goto L_8C0AC6B6;
    v0_3 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C0AC6B2;
    goto L_8C0AC886;
    L_8C0AC6B2:;
    v0_3 = (0x10);
    L_8C0AC6F4:;
    if (!(((int)v0_3 >= (int)0x2))) goto L_8C0AC88A;
    if (((int)v0_3 <= (int)0x24)) goto L_8C0AC708;
    goto L_8C0AC88A;
    L_8C0AC88A:;
    *(unsigned int *)0x8C129AE4 = 0x4B0;
    L_8C0AC890:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C0AC89A;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = v0_0;
    L_8C0AC89A:;
    v0_6 = ((*(int *)(((int)stk + 0))));
    goto L_8C0AC89C;
    L_8C0AC708:;
    if (((int)v0_3 <= (int)0xA)) goto L_8C0AC714;
    v0_6 = ((v0_3 + 0x56));
    L_8C0AC718:;
    *(unsigned char *)(((int)stk + 8)) = v0_6;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_5 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    R5 = ((unsigned char)v0_5);
    if (((0x7 & (unsigned char)v0_5) == 0)) goto L_8C0AC812;
    if (((0x1 & R5) == 0)) goto L_8C0AC734;
    v0_4 = ((v0_4 + 0x20));
    L_8C0AC736:;
    if (((int)v0_4 > (int)(*(signed char *)(((int)stk + 8))))) goto L_8C0AC812;
    L_8C0AC750:;
    if (((*(signed char *)((v0_0 + 0x0))) == 48)) goto L_8C0AC740;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_5 = (0x0);
    L_8C0AC7B6:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_6 = *(signed char *)((v0_2 + (unsigned char)v0_4));
    v0_4 = (v0_4);
    R5 = ((unsigned char)v0_6);
    if (((0x7 & (unsigned char)v0_6) == 0)) goto L_8C0AC7D8;
    if (((0x1 & R5) == 0)) goto L_8C0AC7D0;
    v0_4 = ((v0_4 + 0x20));
    L_8C0AC7D2:;
    if (!(((int)v0_4 <= (int)(*(signed char *)(((int)stk + 8)))))) goto L_8C0AC7D8;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C0AC7AA;
    v0_4 = *(signed char *)((v0_2 + (unsigned char)(*(signed char *)((v0_0 + 0x0)))));
    v0_6 = ((unsigned char)v0_4);
    if ((((unsigned char)v0_4 & 4) == 0)) goto L_8C0AC776;
    v0_4 = (((*(signed char *)((v0_0 + 0x0))) - 48));
    goto L_8C0AC78C;
    L_8C0AC7D8:;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C0AC7FC;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_8C0AC7E6;
    v0_5 = ((-v0_5));
    L_8C0AC7E6:;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    L_8C0AC812:;
    v0_3 = *(signed char *)((v0_0 + 0x0));
    v0_4 = (v0_2);
    R5 = (v0_3);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_3))) & R12) == 0)) goto L_8C0AC826;
    v0_6 = ((R5 + 0x20));
    L_8C0AC828:;
    if ((v0_6 != 117)) goto L_8C0AC848;
    v0_2 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0AC840;
    v0_6 = ((R5 + 0x20));
    L_8C0AC842:;
    if ((v0_6 != 108)) goto L_8C0AC848;
    v0_0 = ((v0_0 + 0x1));
    L_8C0AC848:;
    v0_2 = *(signed char *)((v0_0 + 0x0));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0AC85A;
    v0_6 = ((R5 + 0x20));
    L_8C0AC85C:;
    if ((v0_6 != 108)) goto L_8C0AC87C;
    v0_2 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    R5 = (v0_2);
    if ((((unsigned char)(*(signed char *)((v0_4 + (unsigned char)v0_2))) & R12) == 0)) goto L_8C0AC874;
    v0_6 = ((R5 + 0x20));
    L_8C0AC876:;
    if ((v0_6 != 117)) goto L_8C0AC87C;
    v0_0 = ((v0_0 + 0x1));
    L_8C0AC87C:;
    v0_1 = (FUN_8c0b3890(v0_0, v0_1)) == 0;
    if (v0_1) goto L_8C0AC890;
    goto L_8C0AC886;
    L_8C0AC874:;
    v0_6 = (R5);
    goto L_8C0AC876;
    L_8C0AC85A:;
    v0_6 = (R5);
    goto L_8C0AC85C;
    L_8C0AC840:;
    v0_6 = (R5);
    goto L_8C0AC842;
    L_8C0AC826:;
    v0_6 = (R5);
    goto L_8C0AC828;
    L_8C0AC7FC:;
    *(unsigned int *)0x8C129AE4 = 0x44C;
    if (((*(int *)(((int)stk + 4))) != 0)) goto L_8C0AC80E;
    *(unsigned int *)(((int)stk + 0)) = 0x7FFFFFFF;
    goto L_8C0AC812;
    L_8C0AC80E:;
    *(unsigned int *)(((int)stk + 0)) = 0x80000000;
    goto L_8C0AC812;
    L_8C0AC78C:;
    if (((unsigned int)v0_5 <= (unsigned int)((int)((unsigned int)(((*(int *)(((int)stk + 4))) - v0_4) + 0x7FFFFFFF) / (unsigned int)v0_3)))) goto L_8C0AC7A2;
    *(unsigned int *)(((int)stk + 0)) = R12;
    L_8C0AC7AA:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) != 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC886;
    goto L_8C0AC7B6;
    L_8C0AC7A2:;
    v0_5 = (((v0_3 * v0_5) + v0_4));
    goto L_8C0AC7AA;
    L_8C0AC776:;
    v0_4 = *(signed char *)((v0_0 + 0x0));
    v0_6 = ((unsigned char)v0_4);
    R5 = (v0_4);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_4))) & R12) == 0)) goto L_8C0AC788;
    v0_4 = ((R5 + 0x20));
    L_8C0AC78A:;
    v0_4 = ((v0_4 - 87));
    goto L_8C0AC78C;
    L_8C0AC788:;
    v0_4 = (R5);
    goto L_8C0AC78A;
    L_8C0AC7D0:;
    v0_4 = (v0_4);
    goto L_8C0AC7D2;
    L_8C0AC740:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC750;
    goto L_8C0AC886;
    L_8C0AC734:;
    v0_4 = (v0_4);
    goto L_8C0AC736;
    L_8C0AC714:;
    v0_6 = ((v0_3 + 0x2F));
    goto L_8C0AC718;
    L_8C0AC6B6:;
    v0_3 = (0x8);
    goto L_8C0AC6F4;
    L_8C0AC69C:;
    v0_6 = (v0_4);
    goto L_8C0AC69E;
    L_8C0AC6BA:;
    v0_3 = (0xA);
    goto L_8C0AC6F4;
    L_8C0AC6BE:;
    if ((v0_3 != 16)) goto L_8C0AC6F4;
    if (((*(signed char *)((v0_0 + 0x0))) != 48)) goto L_8C0AC6F4;
    v0_5 = *(signed char *)(((v0_0 + 0x1) + 0x0));
    v0_0 = ((v0_0 + 0x1));
    v0_4 = (v0_5);
    if ((((unsigned char)(*(signed char *)((v0_2 + (unsigned char)v0_5))) & R12) == 0)) goto L_8C0AC6DE;
    v0_6 = ((v0_4 + 0x20));
    L_8C0AC6E0:;
    R5 = (v0_1);
    if ((v0_6 != 120)) goto L_8C0AC6E8;
    v0_0 = ((v0_0 + 0x1));
    L_8C0AC6E8:;
    v0_4 = (FUN_8c0b3890(v0_0, R5)) == 0;
    if (v0_4) goto L_8C0AC6F4;
    goto L_8C0AC886;
    L_8C0AC6DE:;
    v0_6 = (v0_4);
    goto L_8C0AC6E0;
    L_8C0AC62C:;
    v0_4 = (FUN_8c0b3890((v0_0 + 0x1), v0_1)) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_4) goto L_8C0AC63C;
    goto L_8C0AC886;
}

int FUN_8c01e464(int a4, int a5, int a6)
{
    int stk[15];
    register float u9;
    register float u10;
    register float u11;
    register int t102;
    register float u14;
    register float u15;
    register int t24;
    register float u29;
    register float u30;
    register float u31;
    register int t34;
    register float u36;
    register float u39;
    register float u44;
    register float u47;
    register float u48;
    register float u50;
    register float u54;
    register int t57;
    register int t61;
    register float u66;
    register float u69;
    register float u79;
    register int t84;
    register int t85;
    float s1;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x24);
    (((struct o24_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x24) + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(((int)stk + 0)))->v)) - ((((struct o0_float *)0x8C0C4660)->v)));
    (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)) - ((((struct o4_float *)0x8C0C4660)->v)));
    (((struct o0_float *)0x8C0C4660)->v) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)0x8C0C4660)->v) = ((((struct o4_float *)(a5))->v));
    u9 = (((struct o4_float *)((((int)stk + 0) + 0x24)))->v);
    u10 = (((struct o24_float *)(((int)stk + 0)))->v);
    u11 = (u9 * u9);
    u11 = u11 + u10 * u10;
    t102 = 0x8C01E530;
    if (0.00039999999f > u11) {
    } else {
        u14 = (((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)) * u11);
        u14 = u14 + u11 * ((((struct o24_float *)(((int)stk + 0)))->v));
        u15 = 1.0f;
        if (0.0f > u14) {
            u15 = 0.0f;
        }
        (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)((((int)stk + 0) + 0x30)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x30) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x30)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x30)))->v)) + 0.199999988f);
        (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o30_float *)(((int)stk + 0)))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o4_float *)((((int)stk + 0) + 0x30)))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x4)))->v) = ((((struct o4_float *)(((((int)stk + 0) + 0x30) + 0x4)))->v));
        t24 = *(int *)(((int)stk + 0));
        *(float *)((t24 + 0x0)) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)(t24))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)((t24 + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
        (((struct oC_float *)(((int)stk + 0)))->v) = (-((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)));
        u29 = (((struct o24_float *)(((int)stk + 0)))->v);
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = u29;
        u30 = (((struct oC_float *)(((int)stk + 0)))->v);
        u31 = (u29 * u29);
        u31 = u31 + u30 * u30;
        t102 = 0x8C01E724;
        s1 = _builtin_sqrtf(u31);
        if (0.00999999978f > s1) {
            s1;
            s1;
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(((int)stk + 0)))->v)) * s1);
            (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * s1);
            t34 = FUN_8c0686d0();
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x30);
            u36 = (((float)t34 * 1.5f) / 32767.0f);
            u39 = (-(((((struct oC_float *)(((int)stk + 0)))->v)) * 0.399999976f));
            u39 = u39 + ((u36 + 0.0f)) * ((((struct o24_float *)(((int)stk + 0)))->v));
            (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o30_float *)(((int)stk + 0)))->v)) + u39);
            *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x30) + 0x4);
            u44 = (-(((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * 0.399999976f));
            u44 = u44 + ((u36 + 0.0f)) * ((((struct o4_float *)((((int)stk + 0) + 0x24)))->v));
            (((struct o4_float *)((((int)stk + 0) + 0x30)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x30)))->v)) + u44);
            u47 = (((struct oC_float *)(((int)stk + 0)))->v);
            u48 = (((float)(FUN_8c0686d0()) * 1.29999995f) / 32767.0f);
            u50 = (((((struct o24_float *)(((int)stk + 0)))->v)) * (u48 + 0.0f));
            u50 = u50 + 0.399999976f * u47;
            (((struct o18_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(((int)stk + 0)))->v)) + u50);
            u54 = (((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)) * (u48 + 0.0f));
            u54 = u54 + 0.399999976f * ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)) + u54);
            t57 = *(int *)(((int)stk + 0));
            *(float *)((t57 + 0x0)) = ((*(float *)((t57 + 0x0))) - ((((((struct oC_float *)(((int)stk + 0)))->v)) * 0.399999976f)));
            t61 = *(int *)(((int)stk + 8));
            *(float *)((t61 + 0x0)) = ((*(float *)((t61 + 0x0))) - ((((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * 0.399999976f)));
            u66 = ((((struct o18_float *)(((int)stk + 0)))->v));
            u66 = u66 + 0.399999976f * ((((struct oC_float *)(((int)stk + 0)))->v));
            (((struct o18_float *)(((int)stk + 0)))->v) = u66;
            u69 = ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v));
            u69 = u69 + 0.399999976f * ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = u69;
            (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.599999964f;
            (((struct o24_float *)(((int)stk + 0)))->v) = (-(((((struct o8_float *)((((int)stk + 0) + 0xC)))->v)) * ((((struct o4_float *)(a5))->v))));
            (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0xC)))->v)) * (*(float *)((a5 + 0x0))));
            u79 = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * (*(float *)((a5 + 0x0))));
            (((struct o8_float *)((((int)stk + 0) + 0x24)))->v) = (((((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct o4_float *)(a5))->v)))) - u79);
            if (u15 != 0.0f) {
                (((struct o8_float *)((((int)stk + 0) + 0x24)))->v) = (-((((struct o8_float *)((((int)stk + 0) + 0x24)))->v)));
                t84 = (((int)stk + 0) + 0x30);
                t85 = (*(int *)(((int)stk + 4)));
            } else {
                t84 = (((int)stk + 0) + 0x18);
                t85 = (*(int *)(((int)stk + 4)));
            }
            t102 = (FUN_8c01a7e0(0x20005300, t84, (((int)stk + 0) + 0x24), t85, 200.0f, u11, u11));
        }
    }
    return t102;
}

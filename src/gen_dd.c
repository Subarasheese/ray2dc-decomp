/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o10C_uchar { char p[0x10C]; unsigned char v; };

struct o13_uchar { char p[0x13]; unsigned char v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uchar { char p[0x18]; unsigned char v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC0_int { char p[0xC0]; int v; };

struct oC0_uint { char p[0xC0]; unsigned int v; };

struct oC6_ushort { char p[0xC6]; unsigned short v; };

struct oC8_int { char p[0xC8]; int v; };

struct oF8_uint { char p[0xF8]; unsigned int v; };

extern int FUN_0c187a88();

int FUN_8c011be8(int, int);

int GLI_vSetCurrentAnimatedTextureNumber(int, int);

int POS_fn_vSetIdentityMatrix(int, int, int, int);

int POS_fn_vSetScaleMatrix(int, int, int, int);

int FUN_8c0164d4(int);

int SND_fn_lSendRequestSound(int, int, int, int, int);

int FUN_8c022520(int, int, int, int, float);

int FUN_8c025562(int, int, int, float);

int FUN_8c025780(int, int, float);

int FUN_8c026040(int, int, int);

extern int FUN_8c026320();

int FUN_8c03a89c(void);

int FUN_8c03aa7a(int);

int FUN_8c03aa86(int);

int FUN_8c03aa9a(int, int, int);

int FUN_8c03ab40(int);

int FUN_8c03ace8(float, float, float);

int FUN_8c03ad40(float, float, float);

int FUN_8c0454fe(int, int, int, int, int, int, int, int, int, int);

int FUN_8c045f2c(void);

int FUN_8c045f58(void);

int FUN_8c045f72(void);

int FUN_8c04834a(int, int);

int FUN_8c048560(int, int);

int FUN_8c049c90(void);

int FUN_8c04d5b6(void);

int FUN_8c04d91a(int);

int FUN_8c04dc6a(void);

int FUN_8c04ee88(int);

int FUN_8c052f76(int, int, int);

int PLA_fn_hFindNextFreeSupObj(void);

int PLA_fn_vReleaseSuperObjectInHeap(int);

int PLA_fn_vRefreshGlobalMatrixUnderCharacter(int);

int FUN_8c05a3fa(int);

int FUN_8c05b160(void);

int FUN_8c05b2c0(void);

int FUN_8c05b380(int, int);

int FUN_8c05b4e0(int, int);

int FUN_8c05b4f0(void);

int FUN_8c05bcc2(void);

int FUN_8c05bdc0(int);

int FUN_8c05bf1c(void);

int FUN_8c05bf24(int);

int FUN_8c05bf56(void);

int FUN_8c05c002(void);

int FUN_8c05c4ba(void);

int FUN_8c05c95e(void);

int FUN_8c05ca02(void);

int FUN_8c05cad6(void);

int FUN_8c05cdf8(void);

int FUN_8c05d0ca(int, int);

int MOR_fn_xMorphing(int, int, int, int, int);

int MOR_fn_hGetMorphedObject(int);

int MOR_fn_vDoMorph(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_vInvalidateOneGlobalMatrix(int);

int FUN_8c07ff20(int, int, float, float);

int FUN_8c082160(int, int, int, int);

int FUN_8c0823c0(int, int, int, int, int, int);

int fn_vUpdateSPOFlagsOfChannelForActivation(int, int, int);

int fn_hGetMorphedObjectInChannel(int, int);

int MTH_fn_vVectorPlaneProjection(int, int, int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(int, int, int);

int FUN_8c0d1168(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int SND_fn_pGetBinEvent(int);

int syTmrCountToMicro(int);

int syTmrGetCount(void);

int FUN_8c0489c0(int a4, int a5, int a6, int a7, float f4);

int PLA_fn_vDoFrame(int a4, int a5, int a6);

int FUN_8c0259a0(float f4);

int FUN_8c04eac0(int a4);

float CAM_fn_xComputeVerticalAngle(int a4, int a5, int a6);

int FUN_8c0489c0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[61];
    register int t0;
    register int t370;
    register int t2;
    register int t4;
    register int t5;
    register int t358;
    register int t7;
    register int t10;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t34;
    register int t36;
    register int t38;
    register int t56;
    register int t57;
    register int t58;
    register int t66;
    register int t68;
    register int t70;
    register int t75;
    register int t76;
    register int t80;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t105;
    register int t116;
    register int t118;
    register int t120;
    register int t126;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register int t156;
    register int t157;
    register int t158;
    register int t159;
    register int t160;
    register int t163;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t171;
    register int t175;
    register int t177;
    register int t179;
    register int t183;
    register int t184;
    register int t185;
    register int t186;
    register int t190;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t206;
    register int t216;
    register int t217;
    register int t218;
    register int t219;
    register int t220;
    register int t230;
    register int t237;
    register int t238;
    register int t239;
    register int t240;
    register int t241;
    register int t251;
    register int t252;
    register int t253;
    register int t254;
    register int t255;
    register int t257;
    register int t259;
    register int t260;
    register int t263;
    register int t264;
    register int t268;
    register int t269;
    register int t270;
    register int t272;
    register int t274;
    register int t278;
    register int t289;
    register int t295;
    register int t296;
    register int t304;
    register int t305;
    register int t306;
    register int t307;
    register int t308;
    register int t309;
    register int t310;
    register int t311;
    register int t312;
    register int t318;
    register int t319;
    register int t320;
    register int t321;
    register int t322;
    register int t328;
    register int t329;
    register int t330;
    register int t331;
    register int t332;
    register int t337;
    register int t338;
    register int t339;
    register int t340;
    register int t341;
    register int t346;

    (((struct oC6_ushort *)(((int)stk + 24)))->v) = a4;
    t0 = (((struct o20_short *)0x8C0C59AC)->v);
    t370 = (unsigned short)t0;
    if ((unsigned short)t0 != 2) {
    } else {
        t2 = ((int (*)(int, int, int, int))(FUN_0c187a88))((0xC6 + ((int)stk + 24)), ((((struct o0_int *)0x8C0C59AC)->v)), 0x2, a7);
        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
        t4 = *(short *)(((int)stk + 222));
        *(unsigned short *)(((int)stk + 222)) = (t4 & 0x7FFF);
        t5 = (((struct o0_int *)0x8C0C59AC)->v);
        t358 = ((unsigned short)(t4 & 0x7FFF) - 4);
        if ((unsigned int)((unsigned short)(t4 & 0x7FFF) - 4) < (unsigned int)0x10) {
            switch ((((unsigned short)(t4 & 0x7FFF) - 4) << 1)) {
                case 0:
                {
                    t7 = ((int (*)(int, int, int))(FUN_0c187a88))((0xBC + ((int)stk + 24)), t5, 0xA);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0xA);
                    t10 = (*(signed char *)(((0xBC + ((int)stk + 24)) + 0x9)));
                    *(int *)((int)stk + 20) = t10;
                    t12 = (*(signed char *)(((0xBC + ((int)stk + 24)) + 0x8)));
                    *(int *)((int)stk + 16) = t12;
                    t13 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x7));
                    *(int *)((int)stk + 12) = (unsigned char)t13;
                    t14 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x6));
                    *(int *)((int)stk + 8) = (unsigned char)t14;
                    t15 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x5));
                    *(int *)((int)stk + 4) = (unsigned char)t15;
                    t16 = *(signed char *)(((0xBC + ((int)stk + 24)) + 0x4));
                    *(int *)((int)stk + 0) = (unsigned char)t16;
                    t346 = (FUN_8c0454fe((unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x0))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x1))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x2))), (unsigned char)(*(signed char *)(((0xBC + ((int)stk + 24)) + 0x3))), (unsigned char)t16, (unsigned char)t15, (unsigned char)t14, (unsigned char)t13, t12, t10));
                }
                    break;
                case 2:
                {
                    t22 = ((int (*)(int, int, int))(FUN_0c187a88))((0x90 + ((int)stk + 24)), t5, 0x2);
                    t23 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t23 + 0x2);
                    t24 = ((int (*)(int, int, int))(FUN_0c187a88))((0x8C + ((int)stk + 24)), (t23 + 0x2), 0x1);
                    t25 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t25 + 0x1);
                    t26 = ((int (*)(int, int, int))(FUN_0c187a88))((0x88 + ((int)stk + 24)), (t25 + 0x1), 0x1);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                    t34 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 168))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t34 == 0) {
                    } else {
                        t36 = *(signed char *)(((int)stk + 164));
                        t38 = 0x0;
                        if (t34 != 0) {
                            t38 = (*(int *)(((((((unsigned short)(unsigned char)t36 << 2) + (unsigned short)(unsigned char)t36) << 2) + t34) + 0x0)));
                        }
                        t346 = 0x8C;
                        if (t38 == 0) {
                        } else {
                            *(unsigned int *)((t38 + 0x30)) = ((*(int *)((t38 + 0x30))) | 0x10000);
                            (((struct o38_float *)(t38))->v) = (float)(unsigned char)(*(signed char *)(((int)stk + 160)));
                            t346 = 0x38;
                        }
                    }
                }
                    break;
                case 4:
                case 6:
                {
                    t56 = ((int (*)(int, int, int))(FUN_0c187a88))((0x84 + ((int)stk + 24)), t5, 0x2);
                    t57 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t57 + 0x2);
                    t58 = ((int (*)(int, int, int))(FUN_0c187a88))((0x80 + ((int)stk + 24)), (t57 + 0x2), 0x1);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                    t66 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 156))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t66 == 0) {
                    } else {
                        t68 = *(signed char *)(((int)stk + 152));
                        t70 = 0x0;
                        if (t66 != 0) {
                            t70 = (*(int *)(((((((unsigned short)(unsigned char)t68 << 2) + (unsigned short)(unsigned char)t68) << 2) + t66) + 0x0)));
                        }
                        t346 = 0x80;
                        if (t70 == 0) {
                        } else {
                            t75 = *(short *)(((int)stk + 222));
                            t76 = *(int *)((t70 + 0x2C));
                            t80 = (t76 & 0xFFFFFFF7);
                            if ((unsigned short)t75 == 6) {
                            } else {
                                *(unsigned int *)((t70 + 0x30)) = ((*(int *)((t70 + 0x30))) & 0xFFFEFFFF);
                                t80 = (t76 | 0x8);
                            }
                            *(unsigned int *)((t70 + 0x2C)) = t80;
                            t346 = (unsigned short)t75;
                        }
                    }
                }
                    break;
                case 8:
                case 10:
                {
                    t97 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x7C), t5, 0x2);
                    t98 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t98 + 0x2);
                    t99 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x78), (t98 + 0x2), 0x1);
                    t100 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t100 + 0x1);
                    t101 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA8 + ((int)stk + 24)), (t100 + 0x1), 0xC);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0xC);
                    if ((unsigned short)(*(short *)(((int)stk + 222))) == 9) {
                        t105 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB4 + ((int)stk + 24)), ((((struct o0_int *)0x8C0C59AC)->v)), 0x12);
                        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x12);
                    }
                    t116 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)((((*(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0))) + ((unsigned short)(*(short *)(((int)stk + 148))) * (unsigned short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v);
                    t346 = 0xA0;
                    if (t116 == 0) {
                    } else {
                        t118 = *(signed char *)(((int)stk + 144));
                        t120 = 0x0;
                        if (t116 != 0) {
                            t120 = (*(int *)(((((((unsigned short)(unsigned char)t118 << 2) + (unsigned short)(unsigned char)t118) << 2) + t116) + 0x0)));
                        }
                        t346 = 0x78;
                        if (t120 == 0) {
                        } else {
                            t126 = *(int *)((t120 + 0x20));
                            if ((unsigned short)(*(short *)(((int)stk + 222))) == 9) {
                                FUN_8c04834a((t126 + 0x28), (0xB4 + ((int)stk + 24)));
                                FUN_8c048560((t126 + 0x4), (t126 + 0x28));
                            }
                            FUN_8c05e6ea((t126 + 0x58), (0xA8 + ((int)stk + 24)));
                            *(unsigned int *)((t126 + 0x0)) = 0x4;
                            FUN_8c0164d4(t126);
                            t346 = (HIE_fn_vInvalidateOneGlobalMatrix(t120));
                        }
                    }
                }
                    break;
                case 12:
                {
                    t150 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x74), t5, 0x4);
                    t151 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t151 + 0x4);
                    t152 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t151 + 0x4), 0xC);
                    t153 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t153 + 0xC);
                    t154 = ((int (*)(int, int, int))(FUN_0c187a88))((0xAC + ((int)stk + 24)), (t153 + 0xC), 0xC);
                    t155 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t155 + 0xC);
                    t156 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x70), (t155 + 0xC), 0x4);
                    t157 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t157 + 0x4);
                    t158 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA0 + ((int)stk + 24)), (t157 + 0x4), 0x2);
                    t159 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t159 + 0x2);
                    t160 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x6C), (t159 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t163 = FUN_8c05a3fa((*(int *)(((int)stk + 136))));
                    t346 = (FUN_8c022520((*(int *)(((int)stk + 140))), (0xB8 + ((int)stk + 24)), (0xAC + ((int)stk + 24)), t163, (*(float *)(((int)stk + 132)))));
                }
                    break;
                case 14:
                {
                    t167 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x68), t5, 0x2);
                    t168 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t168 + 0x2);
                    t169 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x64), (t168 + 0x2), 0x4);
                    t170 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t170 + 0x4);
                    t171 = ((int (*)(int, int, int))(FUN_0c187a88))((0xC0 + ((int)stk + 24)), (t170 + 0x4), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    (((struct oC0_uint *)(((int)stk + 24)))->v) = (SND_fn_pGetBinEvent(((((struct oC0_int *)(((int)stk + 24)))->v))));
                    t175 = *(short *)(((int)stk + 128));
                    t177 = *(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0));
                    *(unsigned int *)(((int)stk + 44)) = (((short)t175 * (short)0x2C) + t177);
                    t179 = ((((struct oC0_int *)(((int)stk + 24)))->v));
                    *(int *)((int)stk + 20) = t179;
                    t346 = (SND_fn_lSendRequestSound((*(int *)(((((short)t175 * (short)0x2C) + t177) + 0x0))), (*(int *)(((int)stk + 124))), 0x0, 0x0, t179));
                }
                    break;
                case 16:
                {
                    t183 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x60), t5, 0x1);
                    t184 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t184 + 0x1);
                    t185 = *(signed char *)(((int)stk + 120));
                    if ((unsigned char)t185 != 1) {
                        if ((unsigned char)t185 != 2) {
                            if ((unsigned char)t185 != 3) {
                                if ((unsigned char)t185 != 4) {
                                    if ((unsigned char)t185 == 5) {
                                        t186 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 24), (t184 + 0x1), 0x1);
                                        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                                        t346 = (FUN_8c03aa7a((*(signed char *)(((int)stk + 24)))));
                                    } else {
                                        t346 = (unsigned char)t185;
                                        if ((unsigned char)t185 == 6) {
                                            t190 = ((int (*)(int, int, int))(FUN_0c187a88))(((int)stk + 24), (t184 + 0x1), 0x1);
                                            (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                                            t346 = (FUN_8c03aa86((*(signed char *)(((int)stk + 24)))));
                                        }
                                    }
                                } else {
                                    t202 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0xC), (t184 + 0x1), 0x4);
                                    t203 = (((struct o0_int *)0x8C0C59AC)->v);
                                    (((struct o0_uint *)0x8C0C59AC)->v) = (t203 + 0x4);
                                    t204 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x8), (t203 + 0x4), 0x4);
                                    t205 = (((struct o0_int *)0x8C0C59AC)->v);
                                    (((struct o0_uint *)0x8C0C59AC)->v) = (t205 + 0x4);
                                    t206 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4), (t205 + 0x4), 0x4);
                                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                                    t346 = (FUN_8c03ad40((*(float *)(((int)stk + 36))), (*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 28)))));
                                }
                            } else {
                                t216 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0xC), (t184 + 0x1), 0x4);
                                t217 = (((struct o0_int *)0x8C0C59AC)->v);
                                (((struct o0_uint *)0x8C0C59AC)->v) = (t217 + 0x4);
                                t218 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x8), (t217 + 0x4), 0x4);
                                t219 = (((struct o0_int *)0x8C0C59AC)->v);
                                (((struct o0_uint *)0x8C0C59AC)->v) = (t219 + 0x4);
                                t220 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4), (t219 + 0x4), 0x4);
                                (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                                t346 = (FUN_8c03ace8((*(float *)(((int)stk + 36))), (*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 28)))));
                            }
                        } else {
                            t230 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t184 + 0x1), 0xC);
                            (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0xC);
                            t346 = (FUN_8c03ab40((0xB8 + ((int)stk + 24))));
                        }
                    } else {
                        t237 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x5C), (t184 + 0x1), 0x4);
                        t238 = (((struct o0_int *)0x8C0C59AC)->v);
                        (((struct o0_uint *)0x8C0C59AC)->v) = (t238 + 0x4);
                        t239 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x58), (t238 + 0x4), 0x4);
                        t240 = (((struct o0_int *)0x8C0C59AC)->v);
                        (((struct o0_uint *)0x8C0C59AC)->v) = (t240 + 0x4);
                        t241 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x54), (t240 + 0x4), 0x4);
                        (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                        t346 = (FUN_8c03aa9a((*(int *)(((int)stk + 116))), (*(int *)(((int)stk + 112))), (*(int *)(((int)stk + 108)))));
                    }
                }
                    break;
                case 18:
                {
                    t251 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x50), t5, 0x2);
                    t252 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t252 + 0x2);
                    t253 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x4C), (t252 + 0x2), 0x4);
                    t254 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t254 + 0x4);
                    t255 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x48), (t254 + 0x4), 0x1);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x1);
                    t257 = *(short *)(((int)stk + 104));
                    t259 = *(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0));
                    t260 = *(int *)(((int)stk + 100));
                    t263 = *(int *)(((*(int *)(((t259 + ((short)t257 * (short)0x2C)) + 0x0))) + 0x30));
                    t264 = (t263 & (~((int)0x1 << (int)t260)));
                    if ((*(signed char *)(((int)stk + 96))) != 0) {
                        t264 = (t263 | ((int)0x1 << (int)t260));
                    }
                    *(unsigned int *)(((*(int *)(((t259 + ((short)t257 * (short)0x2C)) + 0x0))) + 0x30)) = t264;
                    t346 = 0x48;
                }
                    break;
                case 20:
                {
                    t268 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x44), t5, 0x2);
                    t269 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t269 + 0x2);
                    t270 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x10), (t269 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t272 = *(short *)(((int)stk + 92));
                    t274 = *(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0));
                    *(unsigned int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x2C)) = (*(int *)(((int)stk + 40)));
                    t278 = *(int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x0));
                    t346 = t278;
                    if (t278 != 2) {
                    } else {
                        (((struct oF8_uint *)((*(int *)(((*(int *)(((*(int *)(((t274 + ((short)t272 * (short)0x2C)) + 0x0))) + 0x4))) + 0x0)))))->v) = (*(int *)(((int)stk + 40)));
                        t346 = 0xF8;
                    }
                }
                    break;
                case 22:
                {
                    t289 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x40), t5, 0x2);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
                    *(unsigned int *)(((int)stk + 44)) = (((short)(*(short *)(((int)stk + 88))) * (short)0x2C) + (*(int *)((((((struct o18_int *)0x8C0C59AC)->v)) + 0x0))));
                    t295 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x3C), ((((struct o0_int *)0x8C0C59AC)->v)), 0x4);
                    t296 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t296 + 0x4);
                    t346 = ((int (*)(int, int, int))(FUN_0c187a88))((0x9C + ((int)stk + 24)), (t296 + 0x4), 0x2);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x2);
                    *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 44))) + 0x0))) + 0x4))) + 0x0))) + 0x10)) = (*(int *)(((int)stk + 84)));
                }
                    break;
                case 24:
                {
                    t304 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x38), t5, 0x4);
                    t305 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t305 + 0x4);
                    t306 = ((int (*)(int, int, int))(FUN_0c187a88))((0xB8 + ((int)stk + 24)), (t305 + 0x4), 0xC);
                    t307 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t307 + 0xC);
                    t308 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x34), (t307 + 0xC), 0x4);
                    t309 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t309 + 0x4);
                    *(unsigned int *)(((int)stk + 44)) = (t309 + 0x4);
                    t310 = (((struct o0_int *)0x8C0C59AC)->v);
                    t311 = *(int *)(((int)stk + 76));
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t310 + t311);
                    t312 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x30), (t310 + t311), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t346 = (FUN_8c025562((*(int *)(((int)stk + 80))), (0xB8 + ((int)stk + 24)), (*(int *)(((int)stk + 44))), (*(float *)(((int)stk + 72)))));
                }
                    break;
                case 26:
                {
                    t318 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x2C), t5, 0x4);
                    t319 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t319 + 0x4);
                    t320 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x28), (t319 + 0x4), 0x4);
                    t321 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t321 + 0x4);
                    t322 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x24), (t321 + 0x4), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t346 = (FUN_8c025780((*(int *)(((int)stk + 68))), (*(int *)(((int)stk + 64))), (*(float *)(((int)stk + 60)))));
                }
                    break;
                case 28:
                {
                    t328 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x20), t5, 0x4);
                    t329 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t329 + 0x4);
                    t330 = ((int (*)(int, int, int))(FUN_0c187a88))((0x98 + ((int)stk + 24)), (t329 + 0x4), 0x2);
                    t331 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t331 + 0x2);
                    t332 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x1C), (t331 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t346 = (FUN_8c011be8((*(int *)(((int)stk + 56))), (*(int *)(((int)stk + 52)))));
                }
                    break;
                default:
                {
                    t337 = ((int (*)(int, int, int))(FUN_0c187a88))((((int)stk + 24) + 0x18), t5, 0x4);
                    t338 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t338 + 0x4);
                    t339 = ((int (*)(int, int, int))(FUN_0c187a88))((0xA4 + ((int)stk + 24)), (t338 + 0x4), 0x2);
                    t340 = (((struct o0_int *)0x8C0C59AC)->v);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (t340 + 0x2);
                    t341 = ((int (*)(int, int, int))(FUN_0c187a88))((0x94 + ((int)stk + 24)), (t340 + 0x2), 0x4);
                    (((struct o0_uint *)0x8C0C59AC)->v) = (((((struct o0_int *)0x8C0C59AC)->v)) + 0x4);
                    t346 = (GLI_vSetCurrentAnimatedTextureNumber((*(int *)(((int)stk + 48))), (*(int *)(((int)stk + 172)))));
                }
                    break;
            }
            t358 = t346;
        }
        t370 = t358;
    }
    return t370;
}

int FUN_8c0259a0(float f4)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    w0_4 = f4;
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x10) + 0x8);
    v0_0 = ((((int)stk + 0) + 0x4));
    v0_1 = ((((int)stk + 0) + 0x10));
    v0_2 = (0x0);
    v0_3 = (0xFF);
    v0_4 = (0x0);
    v0_5 = (0x8C0C4684);
    w0_0 = (4.0f);
    w0_1 = (0.699999988f);
    w0_2 = (0.0f);
    w0_3 = (200.0f);
    L_8C0259DE:;
    v0_6 = (((v0_2 * 0x1C) + 0x8C13191C));
    if (!(((*(signed char *)((((v0_2 * 0x1C) + 0x8C13191C) + 0x10))) != 0))) goto L_8C025AC6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C0259FE;
    goto L_8C025AC6;
    L_8C025AC6:;
    v0_7 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C13191C) + 0x10))) != 0;
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C13191C));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_7)) goto L_8C025BC6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C025AE8;
    goto L_8C025BC6;
    L_8C025BC6:;
    v0_7 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C13191C) + 0x10))) != 0;
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C13191C));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_7)) goto L_8C025CC6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C025BE8;
    goto L_8C025CC6;
    L_8C025CC6:;
    v0_8 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C13191C) + 0x10))) != 0;
    v0_7 = (0x10);
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C13191C));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_8)) goto L_8C025DC6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C025CE8;
    goto L_8C025DC6;
    L_8C025DC6:;
    v0_6 = (int)(v0_2 + 0x1) >= (int)0x2E;
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C025DD2;
    goto L_8C0259DE;
    L_8C025DD2:;
    if (((int)v0_2 < (int)0x32)) goto L_8C025DDC;
    L_8C025ECA:;
    return v0_7;
    L_8C025DDC:;
    v0_7 = (0x10);
    v0_6 = (((v0_2 * 0x1C) + 0x8C13191C));
    if (!(((*(signed char *)((((v0_2 * 0x1C) + 0x8C13191C) + 0x10))) != 0))) goto L_8C025EC2;
    if (((*(int *)((v0_6 + 0x0))) == 0)) goto L_8C025EC2;
    if (((int)v0_2 < (int)0xF)) goto L_8C025E06;
    if (((*(signed char *)0x8C12473E) != 0)) goto L_8C025EC2;
    goto L_8C025E06;
    L_8C025EC2:;
    v0_6 = (int)(v0_2 + 0x1) < (int)0x32;
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C025DDC;
    goto L_8C025ECA;
    L_8C025E06:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    w0_4 = (((*(float *)((v0_5 + 0x0))) * w0_3));
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C025E60;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C025E34;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C025E34:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C025E88:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C025EBE;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c07ff20(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C025EBE:;
    v0_7 = ((((int (*)(int, float))(FUN_8c026320))(v0_6, w0_4)));
    goto L_8C025EC2;
    L_8C025E60:;
    if (((v0_7 & 2) == 0)) goto L_8C025E88;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C025E84;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C025E84:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C025E88;
    L_8C025CE8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C025CF6;
    if (((*(signed char *)0x8C12473E) != 0)) goto L_8C025DC6;
    L_8C025CF6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C025D60;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_5) < (int)v0_3)) goto L_8C025D24;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C025D24:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C025D8C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C025DC2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c07ff20(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C025DC2:;
    v0_7 = ((((int (*)(int, float))(FUN_8c026320))(v0_6, w0_4)));
    goto L_8C025DC6;
    L_8C025D60:;
    if (((v0_7 & 2) == 0)) goto L_8C025D8C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_5) > 0)) goto L_8C025D88;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C025D88:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C025D8C;
    L_8C025BE8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C025BF6;
    if (((*(signed char *)0x8C12473E) != 0)) goto L_8C025CC6;
    L_8C025BF6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C025C60;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_5) < (int)v0_3)) goto L_8C025C24;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C025C24:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C025C8C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C025CC2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c07ff20(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C025CC2:;
    v0_6 = ((int (*)(int, float))(FUN_8c026320))(v0_6, w0_4);
    goto L_8C025CC6;
    L_8C025C60:;
    if (((v0_7 & 2) == 0)) goto L_8C025C8C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_5) > 0)) goto L_8C025C88;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C025C88:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C025C8C;
    L_8C025AE8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C025AF6;
    if (((*(signed char *)0x8C12473E) != 0)) goto L_8C025BC6;
    L_8C025AF6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C025B60;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_5) < (int)v0_3)) goto L_8C025B24;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C025B24:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C025B8C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C025BC2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c07ff20(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C025BC2:;
    v0_6 = ((int (*)(int, float))(FUN_8c026320))(v0_6, w0_4);
    goto L_8C025BC6;
    L_8C025B60:;
    if (((v0_7 & 2) == 0)) goto L_8C025B8C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_5) > 0)) goto L_8C025B88;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C025B88:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C025B8C;
    L_8C0259FE:;
    if (((int)v0_2 < (int)0xF)) goto L_8C025A0C;
    if (((*(signed char *)0x8C12473E) != 0)) goto L_8C025AC6;
    L_8C025A0C:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C025A60;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_5) < (int)v0_3)) goto L_8C025A3A;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C025A3A:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C025A8C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C025AC2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c07ff20(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C025AC2:;
    v0_6 = ((int (*)(int, float))(FUN_8c026320))(v0_6, w0_4);
    goto L_8C025AC6;
    L_8C025A60:;
    if (((v0_7 & 2) == 0)) goto L_8C025A8C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_5 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_5));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_5));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_5) > 0)) goto L_8C025A88;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C025A88:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C025A8C;
}

int FUN_8c04eac0(int a4)
{
    int stk[9];
    register int t0;
    register int t4;
    register int t1;
    register int t9;
    register int t11;
    register int t12;
    register int t14;
    register int t16;
    register int t23;
    register int t26;
    register int t27;
    register int t28;
    register int t30;
    register int t31;
    register int t34;
    register int t54;
    register int t55;
    register int t70;
    register int t72;
    register int t74;
    register int t75;
    register int t150;
    register int t152;
    register int t159;
    register int t164;
    register int t165;
    register int t172;
    register int t181;
    register int t120;
    int t125;
    register int t134;
    register int t135;
    register int t249;
    register int t250;
    register int t251;
    register int t252;
    register int t236;
    register int t237;

    t0 = *(short *)0x8C0C59CC;
    t4 = (unsigned short)t0;
    if ((unsigned short)t0 == 2) {
        t1 = FUN_8c05ca02();
        if ((unsigned char)t1 != 0) {
            (((struct o0_uint *)0x8C2D0060)->v) = 0x1;
        }
        t4 = (unsigned char)t1;
    }
    if ((*(signed char *)0x8C123B63) != 0) {
        return t4;
    }
    t9 = FUN_8c045f72();
    if ((unsigned char)t9 == 0) {
        t11 = (FUN_8c05cdf8());
        *(int *)((int)stk + 0) = t11;
        t12 = FUN_8c05cad6();
        FUN_8c05b380(t12, t11);
        t14 = FUN_8c05bcc2();
        if ((unsigned char)t14 != 0) {
            FUN_8c045f2c();
            (((struct o18_uchar *)0x8C0C6190)->v) = 0x1;
        } else {
            t16 = FUN_8c04d91a(0x0);
            if ((int)t16 >= 0) {
            } else {
                FUN_8c045f2c();
                (((struct o18_uchar *)0x8C0C6190)->v) = 0x2;
            }
        }
    } else {
        FUN_8c05b380(0xFFFFFFFF, 0xFFFFFFFF);
        t23 = *(signed char *)0x8C0C61A8;
        if ((unsigned char)t23 == 2) {
            t26 = FUN_8c04d91a(0x0);
            if ((int)t26 < 0) {
            } else {
                t27 = FUN_8c04d91a(0x1);
                if ((int)t27 < 0) {
                } else {
                    t28 = FUN_8c05cdf8();
                    *(int *)((int)stk + 0) = (t28 >> 1);
                    t30 = FUN_8c05cad6();
                    if ((t28 >> 1) == t30) {
                        t31 = FUN_8c05bcc2();
                        if ((unsigned char)t31 == 1) {
                            for (;;) {
                                FUN_8c05b4f0();
                                FUN_8c05c4ba();
                                t34 = FUN_8c05bcc2();
                                if ((unsigned char)t34 != 1) {
                                    break;
                                }
                            }
                        }
                    }
                    FUN_8c04dc6a();
                    if ((*(int *)0x8C0C6B2C) != 0) {
                        FUN_8c045f58();
                    }
                    FUN_8c05b2c0();
                    (((struct o18_uchar *)0x8C0C6190)->v) = 0x0;
                }
            }
        } else {
            if ((unsigned char)t23 == 1) {
                t54 = FUN_8c05c95e();
                if (t54 != 1) {
                } else {
                    t55 = FUN_8c04d91a(0x1);
                    if ((int)t55 >= 0) {
                        if ((*(int *)0x8C0C6B2C) != 0) {
                            FUN_8c045f58();
                        }
                        FUN_8c05b2c0();
                        (((struct o18_uchar *)0x8C0C6190)->v) = 0x0;
                    } else {
                        (((struct o18_uchar *)0x8C0C6190)->v) = 0x2;
                    }
                }
            } else {
                if ((*(int *)0x8C0C6B2C) == 0) {
                    if ((unsigned int)((((struct o4_int *)0x8C2D20D4)->v)) < (unsigned int)0x1E8480) {
                        t70 = syTmrGetCount();
                        t72 = FUN_8c0d1168(((((struct o0_int *)0x8C2D20D4)->v)), t70);
                        (((struct o4_uint *)0x8C2D20D4)->v) = (syTmrCountToMicro(t72));
                        t74 = FUN_8c05bf56();
                        t75 = FUN_8c05bf24(t74);
                        if (t75 == 0) {
                            FUN_8c05bf1c();
                            *(unsigned int *)0x8C0C6B2C = 0xFFFFFFFF;
                            if ((*(signed char *)0x8C0C61A8) == 0) {
                                FUN_8c045f58();
                            }
                        }
                    } else {
                        *(unsigned int *)0x8C0C6B2C = 0x1;
                        if ((*(signed char *)0x8C0C61A8) == 0) {
                            FUN_8c045f58();
                        }
                        FUN_8c05c002();
                    }
                } else {
                    t120 = (unsigned char)t23;
                }
            }
        }
    }
    FUN_8c05bdc0(t120);
    t134 = (((struct o4_int *)0x8C0C6828)->v);
    if ((t134 != 0) && (t125 = (((struct o0_int *)0x8C0C6828)->v), t125 == t134)) {
        (((struct o0_uint *)0x8C0C6828)->v) = 0x0;
        if (((((struct o10_int *)0x8C0C6828)->v)) != 0) {
            if ((unsigned short)(*(short *)0x8C0C59CC) == 2) {
                FUN_8c049c90();
                (((struct o4_uchar *)0x8C2D0060)->v) = 0x0;
            } else {
                t135 = 0x8C0C6828;
            }
            FUN_8c04ee88(t134);
            (((struct o10_uint *)0x8C0C6828)->v) = 0x0;
        }
    }
    t150 = syTmrGetCount();
    t152 = FUN_8c0d1168((*(int *)0x8C2D1050), t150);
    t164 = syTmrCountToMicro(t152);
    if ((unsigned int)t164 > (unsigned int)0x11E1A300) {
        *(unsigned char *)0x8C0C611C = 0x1;
        t249 = t164;
        t250 = 0x8C0C611C;
    } else {
        *(unsigned char *)0x8C0C611C = 0x0;
        if ((unsigned int)t164 >= (unsigned int)0x3D090) {
            (((struct o0_uint *)0x8C0C6190)->v) = 0x0;
            t236 = t164;
            t237 = 0x8C0C6190;
        } else {
            t159 = (((struct o0_int *)0x8C0C6190)->v);
            if (t159 == 0) {
                t165 = 0x0;
                for (;;) {
                    if ((*(int *)(((*(int *)((((t165 << 2) + 0x8C0C619C) + 0x0))) + 0x4))) == (*(int *)(((*(int *)0x8C2E2578) + 0x4)))) {
                        t164 = (*(int *)((((t165 << 2) + 0x8C0C619C) + 0x0)));
                        (((struct o0_uint *)0x8C0C6190)->v) = t164;
                        (((struct o4_uint *)0x8C0C6190)->v) = 0x2;
                        (((struct o8_uint *)0x8C0C6190)->v) = t165;
                    }
                    t172 = ((t165 << 2) + 0x8C0C619C);
                    t165 = (t165 + 0x1);
                    if ((int)t165 >= (int)0x3) {
                        break;
                    }
                }
                t236 = t165;
                t237 = 0x8C0C6190;
                t251 = 0x8C0C6194;
                t252 = t172;
            } else {
                t236 = t159;
                t237 = 0x8C0C6190;
                t251 = 0x8C0C6194;
                if ((*(int *)((t159 + (((((struct o4_int *)0x8C0C6190)->v)) << 2)))) != (*(int *)(((*(int *)0x8C2E2578) + 0x4)))) {
                } else {
                    (((struct o4_uint *)0x8C0C6190)->v) = (((((struct o4_int *)0x8C0C6190)->v)) + 0x1);
                    if ((unsigned int)((((struct o4_int *)0x8C0C6190)->v)) <= (unsigned int)(*(int *)((((((struct o0_int *)0x8C0C6190)->v)) + 0x0)))) {
                        t236 = t159;
                        t237 = 0x8C0C6190;
                        t251 = 0x8C0C6194;
                    } else {
                        (((struct o0_uint *)0x8C0C6190)->v) = 0x0;
                        t181 = (((struct o8_int *)0x8C0C6190)->v);
                        if (t181 != 0) {
                            if (t181 != 1) {
                            } else {
                                FUN_8c03a89c();
                            }
                        } else {
                            FUN_8c04d5b6();
                        }
                        FUN_8c05b4e0(0x8C0BE644, 0xA);
                    }
                }
            }
        }
        t249 = t236;
        t250 = t237;
    }
    return FUN_8c05b160();
}

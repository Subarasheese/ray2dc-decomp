/* Straight-line functions with calls and guards (batch gen_dr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_uint { unsigned int v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o120_float { char p[0x120]; float v; };

struct o158_float { char p[0x158]; float v; };

struct o168_uchar { char p[0x168]; unsigned char v; };

struct o16C_uchar { char p[0x16C]; unsigned char v; };

struct o170_int { char p[0x170]; int v; };

struct o180_float { char p[0x180]; float v; };

struct o194_float { char p[0x194]; float v; };

struct o1A4_float { char p[0x1A4]; float v; };

struct o1A8_float { char p[0x1A8]; float v; };

struct o1AC_float { char p[0x1AC]; float v; };

struct o1B0_float { char p[0x1B0]; float v; };

struct o1B4_float { char p[0x1B4]; float v; };

struct o1B8_float { char p[0x1B8]; float v; };

struct o1F8_uchar { char p[0x1F8]; unsigned char v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o38_uchar { char p[0x38]; unsigned char v; };

struct o3C_float { char p[0x3C]; float v; };

struct o3C_uchar { char p[0x3C]; unsigned char v; };

struct o4_float { char p[0x4]; float v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o40_float { char p[0x40]; float v; };

struct o44_float { char p[0x44]; float v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o50_float { char p[0x50]; float v; };

struct o54_float { char p[0x54]; float v; };

struct o56_short { char p[0x56]; short v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_float { char p[0x5C]; float v; };

struct o6C_float { char p[0x6C]; float v; };

struct o70_float { char p[0x70]; float v; };

struct o74_float { char p[0x74]; float v; };

struct o8_float { char p[0x8]; float v; };

struct oC_float { char p[0xC]; float v; };

int FUN_0c187a88(int, int, int);

extern int POS_fn_vSetIdentityMatrix();

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetScaleMatrix(int, int, int, int);

int POS_fn_vSetTranslationVector(int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c048080(int);

int FUN_8c0480b8(int);

int FUN_8c05689e(int);

int FUN_8c0568e8(int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_vComputeNewRelativeMatrix(int);

int HIE_fn_vRefreshHierarchy(int);

int CAM_lHaveITakeSThgIntoTheMug(int, int, int, int);

int MTH_bCompareVectors(int, int, float);

int CAM_fn_cNormalHere(int, int, int);

int MEC_fn_vBaseManager(int, int, float);

int MEC_fn_vWalkManager(int, int, float);

int MEC_fn_vUpdatePlatform(int, int, int, int);

int MEC_fn_vBasePlatformManagement(int, int);

int FUN_8c091000(int);

float FUN_8c091130(int, int);

int MEC_fn_vComputeSpeed(int, float);

int FUN_8c0919ce(int);

int MEC_fn_vCorrectMatrix(int, int);

int MEC_fn_bIsEqualMatrix(int, int);

int FUN_8c091c8a(int, int);

int FUN_8c091cea(int, int);

int FUN_8c091e52(int, float);

int FUN_8c092c96(int, int);

int FUN_8c092d40(int, float);

int FUN_8c092de0(int);

int MTH_fn_vVectorPlaneProjection(int, int, int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(int, int, int);

int MEC_fn_vGiObstacleManagement(int, int, float);

int MEC_fn_vClimbObstacleManagement(int, int, float);

int FUN_8c0a83c0(int, float);

int MEC_fn_vSpiderObstacleManagement(int, int, float);

int FUN_8c0a93e0(int);

int FUN_8c0aa298(int, float);

int MEC_fn_vInertia(int, int, int, float);

int MEC_fn_vAddTiltSpeed(int);

int MEC_fn_vCancelTilt(int);

int FUN_8c0aa620(int, int, int, float);

int FUN_8c0aa780(int, int, int, float);

int FUN_8c0aa900(int, int, int, float);

int FUN_8c0aaa60(int, int, float);

int MEC_fn_vImposeRotation(int);

int FUN_8c0aab02(int);

int FUN_8c0aab40(int, int, float, float, float);

int FUN_8c0aac40(int, int, int, float);

int MEC_fn_vAdjustScaleData(int, int, int);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int MEC_p_stDynamicsBaseMechanics(int a4, int a5, float f4);

int DNM_p_stObstacleCameraObstacle(int a4, int a5, int a6, int a7, int a8, int a9);

int MEC_p_stDynamicsBaseMechanics(int a4, int a5, float f4)
{
    int stk[174];
    int t0;
    register int t4;
    register int t19;
    register int t20;
    register float u23;
    register float u24;
    int t76;
    register int t141;
    register int t174;
    int t175;
    register int t322;
    register int t324;
    register int t325;
    register int t378;
    register float u334;
    register float u335;
    register float u336;
    register float u337;
    register float u338;
    register float u339;
    register int t356;
    register int t397;
    register int t454;
    register float u406;
    register float u407;
    register float u408;
    register float u409;
    register float u410;
    register float u411;
    register int t428;
    register int t496;
    register int t497;
    register int t550;
    register float u506;
    register float u507;
    register float u508;
    register float u509;
    register float u510;
    register float u511;
    register int t528;
    register int t569;
    register int t626;
    register float u578;
    register float u579;
    register float u580;
    register float u581;
    register float u582;
    register float u583;
    register int t600;
    register int t647;
    int t675;
    register int t696;
    register int t705;
    register int t706;
    register int t708;
    register int t715;
    int t743;
    register float t782;
    register int t800;
    register float u803;
    register float u805;
    register float u807;
    register int t836;
    register int t860;
    register int t866;
    register int t868;
    register int t891;
    register int t893;
    register float u926;
    register float u927;
    int t979;
    register int t1044;
    register int t1077;
    int t1078;
    register int t1225;
    register int t1227;
    register int t1228;
    register int t1281;
    register float u1237;
    register float u1238;
    register float u1239;
    register float u1240;
    register float u1241;
    register float u1242;
    register int t1259;
    register int t1300;
    register int t1357;
    register float u1309;
    register float u1310;
    register float u1311;
    register float u1312;
    register float u1313;
    register float u1314;
    register int t1331;
    register int t1399;
    register int t1400;
    register int t1453;
    register float u1409;
    register float u1410;
    register float u1411;
    register float u1412;
    register float u1413;
    register float u1414;
    register int t1431;
    register int t1472;
    register int t1529;
    register float u1481;
    register float u1482;
    register float u1483;
    register float u1484;
    register float u1485;
    register float u1486;
    register int t1503;
    register int t1550;
    int t1578;
    register int t1599;
    register int t1608;
    register int t1609;
    register int t1611;
    register int t1618;
    int t1646;
    register float t1685;
    register int t1703;
    register float u1706;
    register float u1708;
    register float u1710;
    register int t1739;
    register int t1763;
    register int t1769;
    register int t1771;
    register int t1794;
    register int t1796;
    register int t21;
    int t22;
    int t95;
    register float u122;
    register float u127;
    register float u128;
    register float u133;
    register float u134;
    register float u176;
    float u177;
    register int t182;
    register float u183;
    register float u184;
    register int t192;
    register float u193;
    register float u194;
    register float u198;
    register int t202;
    register int t203;
    register float u204;
    register float u205;
    register int t222;
    register int t231;
    register int t247;
    float u250;
    register int t255;
    register int t261;
    register int t262;
    register int t277;
    register float u283;
    register int t284;
    int t285;
    register float u286;
    register int t289;
    register float u663;
    register float u664;
    register float u665;
    register float u471;
    register float u472;
    register float u473;
    register float u393;
    register float u394;
    register float u395;
    register float u384;
    register float u385;
    register float u386;
    register float u375;
    register float u376;
    register float u377;
    register float u345;
    register float u346;
    register float u347;
    register float u461;
    register float u462;
    register float u463;
    register float u451;
    register float u452;
    register float u453;
    register float u417;
    register float u418;
    register float u419;
    int t495;
    int t697;
    register int t730;
    int t770;
    int t781;
    register int t882;
    int t998;
    register float u1025;
    register float u1030;
    register float u1031;
    register float u1036;
    register float u1037;
    register float u1079;
    float u1080;
    register int t1085;
    register float u1086;
    register float u1087;
    register int t1095;
    register float u1096;
    register float u1097;
    register float u1101;
    register int t1105;
    register int t1106;
    register float u1107;
    register float u1108;
    register int t1125;
    register int t1134;
    register int t1150;
    float u1153;
    register int t1158;
    register int t1164;
    register int t1165;
    register int t1180;
    register float u1186;
    register int t1187;
    int t1188;
    register float u1189;
    register int t1192;
    register float u1566;
    register float u1567;
    register float u1568;
    register float u1374;
    register float u1375;
    register float u1376;
    register float u1296;
    register float u1297;
    register float u1298;
    register float u1287;
    register float u1288;
    register float u1289;
    register float u1278;
    register float u1279;
    register float u1280;
    register float u1248;
    register float u1249;
    register float u1250;
    register float u1364;
    register float u1365;
    register float u1366;
    register float u1354;
    register float u1355;
    register float u1356;
    register float u1320;
    register float u1321;
    register float u1322;
    int t1398;
    int t1600;
    register int t1633;
    int t1673;
    int t1684;
    register int t1785;

    *(float *)(((int)stk + 52)) = f4;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned char *)(((int)stk + 56)) = 0x0;
    *(unsigned char *)(((int)stk + 60)) = 0x0;
    t0 = *(int *)((a4 + 0xC));
    if (((t0 & 0x4) != 0) && ((0x4000 & t0) != 0)) {
        *(float *)(((int)stk + 88)) = 0.0f;
        *(float *)(((int)stk + 92)) = 0.0f;
        *(float *)(((int)stk + 96)) = 0.0f;
        *(float *)(((int)stk + 100)) = 0.0f;
        *(float *)(((int)stk + 104)) = 0.0f;
        *(float *)(((int)stk + 108)) = 0.0f;
        *(float *)(((int)stk + 112)) = 0.0f;
    }
    if (((*(int *)((a4 + 0xC))) & 0x4000) != 0) {
        t4 = (((struct o170_int *)(a4))->v);
        *(unsigned int *)(((int)stk + 12)) = t4;
        if (((*(int *)((t4 + 0x4))) & 128) != 0) {
            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = 0x10000;
        } else {
            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = 0x0;
        }
    }
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x2000);
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFEFFFFFF);
    t19 = FUN_8c048080(a5);
    if ((unsigned char)t19 == 0) {
        t20 = FUN_8c092de0(a4);
        if (((unsigned char)t20 != 0) && ((t21 = *(int *)((a4 + 0xC)), (t21 & 128) == 0) && (t22 = *(int *)((a4 + 0xC)), (t22 & 0x1000) == 0))) {
        } else {
            u23 = *(float *)0x8C123BC4;
            u24 = *(float *)(((int)stk + 52));
            *(unsigned int *)(((int)stk + 20)) = (int)((u24 / u23) + 0.5f);
            *(unsigned int *)(((int)stk + 4)) = (a4 + 0x78);
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                *(unsigned int *)(((int)stk + 16)) = (0x318 + a4);
                *(unsigned int *)(((int)stk + 32)) = (0x2B0 + a4);
            }
            FUN_0c187a88((0x250 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
            *(unsigned int *)(((int)stk + 24)) = (0x250 + ((int)stk + 0));
            FUN_0c187a88((0x180 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
            *(unsigned int *)(((int)stk + 40)) = (0x180 + ((int)stk + 0));
            *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x24)));
            FUN_0c187a88((0xB0 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
            *(unsigned int *)(((int)stk + 0)) = (0xB0 + ((int)stk + 0));
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x800);
            *(unsigned int *)0x8C2E8700 = 0x0;
            (((struct o0_uint *)0x8C0CBDB8)->v) = 0x0;
            (((struct o4_uchar *)0x8C0CBDB8)->v) = 0x0;
            if (((*(int *)((a4 + 0xC))) & 128) == 0) {
            } else {
                FUN_0c187a88((0xE0 + a4), (*(int *)(((int)stk + 8))), 0x68);
                FUN_0c187a88((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), 0x68);
                if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                    FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 8))), 0x68);
                    FUN_0c187a88((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 8))), 0x68);
                }
                if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                    *(unsigned int *)(((int)stk + 28)) = a4;
                    FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
                }
                if (((*(int *)((a4 + 0xC))) & 0x1000) == 0) {
                    POS_fn_vGetScaleMatrix((*(int *)(((int)stk + 8))), (0x8C + ((int)stk + 0)), (0x80 + ((int)stk + 0)), (((int)stk + 0) + 0x74));
                    (((struct o48_float *)(a4))->v) = (*(float *)(((int)stk + 140)));
                    (((struct o4C_float *)(a4))->v) = (*(float *)(((int)stk + 132)));
                    (((struct o50_float *)(a4))->v) = (*(float *)(((int)stk + 124)));
                }
                (((struct o3C_float *)(a4))->v) = 0.0f;
                (((struct o40_float *)(a4))->v) = 0.0f;
                (((struct o44_float *)(a4))->v) = 0.0f;
                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFF7F);
            }
            t76 = *(int *)((a4 + 0xC));
            if (((0x10 & t76) != 0) && ((0x4 & t76) != 0)) {
                MEC_fn_vCancelTilt(a4);
            }
            FUN_0c187a88((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), 0x68);
            if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
                FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x4), (0x148 + a4), 0x24);
            }
            if ((((*(int *)((a4 + 0xC))) & 2) != 0) && (t95 = *(signed char *)((a4 + 0x1F8)), (int)t95 <= 0)) {
                (((struct o1F8_uchar *)(a4))->v) = (FUN_8c0480b8(a5));
            }
            if (((*(int *)((a4 + 0xC))) & 0x200) == 0) {
                POS_fn_vGetTranslationVector((*(int *)(((int)stk + 4))), (0x98 + ((int)stk + 0)));
                FUN_0c187a88((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 4))), 0x68);
                if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                    FUN_0c187a88((*(int *)(((int)stk + 40))), (*(int *)(((int)stk + 16))), 0x68);
                }
                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFFDF);
                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFFBF);
                if (((*(int *)((a4 + 0x8))) & 0x2000) == 0) {
                } else {
                    if ((((((struct o48_float *)(a4))->v)) + -1.0f) > 0.0f) {
                        u122 = (((((struct o48_float *)(a4))->v)) + -1.0f);
                    } else {
                        u122 = ((-((((struct o48_float *)(a4))->v))) + 1.0f);
                    }
                    t141 = 0x1;
                    if (0.000999999931f > u122) {
                        if ((((((struct o4C_float *)(a4))->v)) + -1.0f) > 0.0f) {
                            u127 = -1.0f;
                            u128 = ((((struct o4C_float *)(a4))->v));
                        } else {
                            u127 = 1.0f;
                            u128 = (-((((struct o4C_float *)(a4))->v)));
                        }
                        t141 = 0x1;
                        if (0.000999999931f > (u128 + u127)) {
                            if ((((((struct o50_float *)(a4))->v)) + -1.0f) > 0.0f) {
                                u133 = -1.0f;
                                u134 = ((((struct o50_float *)(a4))->v));
                            } else {
                                u133 = 1.0f;
                                u134 = (-((((struct o50_float *)(a4))->v)));
                            }
                            t141 = 0x1;
                            if (0.000999999931f > (u134 + u133)) {
                                t141 = 0x0;
                            }
                        }
                    }
                    if ((unsigned char)t141 != 0) {
                        MEC_fn_vAdjustScaleData(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)));
                    }
                }
                (((struct o54_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o54_float *)(a4))->v)));
                (((struct o58_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o58_float *)(a4))->v)));
                (((struct o5C_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o5C_float *)(a4))->v)));
                POS_fn_vRotateVector((a4 + 0x54), (0xE0 + a4), (a4 + 0x54));
                (((struct o6C_float *)(a4))->v) = (((((struct o6C_float *)(a4))->v)) / (float)(int)((u24 / u23) + 0.5f));
                (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) / (float)(int)((u24 / u23) + 0.5f));
                (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) / (float)(int)((u24 / u23) + 0.5f));
                FUN_8c091c8a(a4, (((int)stk + 0) + 0x40));
                *(unsigned int *)(((int)stk + 28)) = 0x0;
                t175 = *(int *)(((int)stk + 20));
                if ((int)t175 <= 0) {
                } else {
                    t174 = 0x0;
                    for (;;) {
                        if (((*(int *)((a4 + 0x8))) & 1) != 0) {
                            t174 = 0x8C092C96;
                            FUN_8c092c96(a4, (a4 + 0x54));
                        } else {
                            t182 = t175;
                            u183 = u176;
                            u184 = u177;
                        }
                        u176 = u183;
                        u177 = u184;
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t182;
                        t175 = 0x700000;
                        if ((t174 & t175) != 0) {
                            t175 = 0x8C0AA900;
                            FUN_8c0aa900(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                        } else {
                            t192 = t175;
                            u193 = u176;
                            u194 = u177;
                        }
                        u176 = u193;
                        u177 = u194;
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t192;
                        t175 = 0x800;
                        if (((t174 & t175) != 0) && (u177 = 0.0f, u198 = (((struct o180_float *)(a4))->v), u176 = u198, u176 == u177)) {
                            t175 = 0x8C0AAA60;
                            FUN_8c0aaa60(a4, 0x1, (*(float *)0x8C123BC4));
                        } else {
                            t202 = t174;
                            t203 = t175;
                            u204 = u176;
                            u205 = u177;
                        }
                        u176 = u204;
                        u177 = u205;
                        t174 = t202;
                        t175 = t203;
                        t175 = 0x8C0AA300;
                        MEC_fn_vInertia(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                        t174 = (*(int *)((a4 + 0x8)));
                        if ((t174 & 0x4) != 0) {
                            t175 = 0x8C0AA298;
                            FUN_8c0aa298(a4, (*(float *)0x8C123BC4));
                        }
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = 0xE0000;
                        if ((t174 & t175) != 0) {
                            t175 = 0x8C0AA620;
                            FUN_8c0aa620(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                        } else {
                            t222 = t175;
                        }
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t222;
                        t175 = 0x3800000;
                        if ((t174 & t175) != 0) {
                            t175 = 0x8C0AA780;
                            FUN_8c0aa780(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                        } else {
                            t231 = t175;
                        }
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t231;
                        t175 = 0x20000000;
                        if ((t174 & t175) != 0) {
                            t175 = 0x8C0AAA94;
                            MEC_fn_vImposeRotation(a4);
                            t174 = 0x8C0AAB02;
                            FUN_8c0aab02(a4);
                        } else {
                            t174 = (*(int *)((a4 + 0x8)));
                            t175 = 0x80000000;
                            if ((t174 & t175) != 0) {
                                t175 = 0x8C0AAB02;
                                FUN_8c0aab02(a4);
                            } else {
                                t247 = t175;
                            }
                        }
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t247;
                        t175 = 0x800;
                        if (((t174 & t175) != 0) && (u250 = (((struct o180_float *)(a4))->v), u177 = u250, u177 == 1.0f)) {
                            t175 = 0x8C0AAA60;
                            FUN_8c0aaa60(a4, 0x0, (*(float *)0x8C123BC4));
                        } else {
                            t255 = t175;
                        }
                        t174 = (*(int *)((a4 + 0x8)));
                        t175 = t255;
                        t175 = 0x200;
                        if ((t174 & t175) != 0) {
                            t175 = 0x8C0AAC40;
                            FUN_8c0aac40(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                        } else {
                            t261 = t174;
                            t262 = t175;
                        }
                        t174 = t261;
                        t175 = t262;
                        t175 = 0x8C091980;
                        MEC_fn_vComputeSpeed(a4, (*(float *)0x8C123BC4));
                        if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                            t175 = 0x8C092D40;
                            FUN_8c092d40(a4, (*(float *)0x8C123BC4));
                        }
                        t174 = (*(int *)((a4 + 0xC)));
                        if ((t174 & 0x4) != 0) {
                            FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 4))), 0x68);
                        } else {
                            t277 = t174;
                        }
                        t174 = t277;
                        FUN_0c187a88((*(int *)(((int)stk + 4))), (0xE0 + a4), 0x68);
                        u177 = 0.0f;
                        u176 = ((((struct o3C_float *)(a4))->v));
                        if ((u176 == u177) && ((u283 = (((struct o40_float *)(a4))->v), t284 = (u176 == u177), u176 = u283, u176 == u177) && (t285 = (u176 == u177), u177 = 0.0f, u286 = (((struct o44_float *)(a4))->v), u176 = u286, u176 == u177))) {
                            t174 = (*(int *)(((int)stk + 20)));
                            *(unsigned int *)(((int)stk + 28)) = t174;
                            t289 = t174;
                        }
                        t174 = t289;
                        t175 = (*(int *)(((int)stk + 28)));
                        t175 = (t175 + 0x1);
                        *(unsigned int *)(((int)stk + 28)) = t175;
                        t174 = (*(int *)(((int)stk + 20)));
                        if ((int)t175 < (int)t174) continue;
                        break;
                    }
                }
                if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                    FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 40))), 0x68);
                }
                FUN_0c187a88((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 24))), 0x68);
                FUN_8c091cea(a4, (((int)stk + 0) + 0x40));
                FUN_8c091e52(a4, ((float)(int)((u24 / u23) + 0.5f) * u23));
                if (((*(int *)((a4 + 0x8))) & 8) != 0) {
                    MEC_fn_vAddTiltSpeed(a4);
                }
                (((struct o10_uchar *)(((int)stk + 0)))->v) = (FUN_8c091000(a4));
                if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                    (((struct o38_uchar *)(((int)stk + 0)))->v) = ((((((((struct o2A8_int *)(a4))->v)) == 0)) ? 1 : 0) ^ 0x1);
                }
                t322 = *(int *)((a4 + 0xC));
                *(unsigned int *)((a4 + 0xC)) = (t322 & 0xFFFF7FFF);
                if (((t322 & 0xFFFF7FFF) & 2) == 0) {
                    if ((*(signed char *)(((int)stk + 16))) == 0) {
                        t324 = FUN_8c048080(a5);
                        if ((unsigned char)t324 == 0) {
                        } else {
                            t325 = *(int *)((a4 + 0x8));
                            if ((t325 & 16) != 0) {
                                MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                            } else {
                                t378 = 0;
                                if ((t325 & 64) != 0) {
                                    MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                    u334 = (((struct o3C_float *)(a4))->v);
                                    u335 = (((struct o40_float *)(a4))->v);
                                    u336 = (((struct o44_float *)(a4))->v);
                                    u337 = (((struct o0_float *)0x8C0C8F00)->v);
                                    u338 = (u335 * u335);
                                    u338 = u338 + u334 * u334;
                                    u339 = u338;
                                    u339 = u339 + u336 * u336;
                                    if (u337 > _builtin_sqrtf(u339)) {
                                        FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                        (((struct o3C_float *)(a4))->v) = 0.0f;
                                        (((struct o40_float *)(a4))->v) = 0.0f;
                                        (((struct o44_float *)(a4))->v) = 0.0f;
                                    } else {
                                        _builtin_sqrtf(u339);
                                        u345 = u335;
                                        u346 = u336;
                                        u347 = u334;
                                    }
                                    u375 = u345;
                                    u376 = u346;
                                    u377 = u347;
                                    t378 = ((u337 > _builtin_sqrtf(u339)));
                                } else {
                                    t378 = 0;
                                    if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                        MEC_fn_vWalkManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                        t378 = (0);
                                    } else {
                                        t378 = 0;
                                        if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                            MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                            t378 = (0);
                                        } else {
                                            t356 = *(int *)((a4 + 0x8));
                                            if ((t356 & 2) != 0) {
                                                MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                            }
                                            t378 = (((t356 & 2) == 0));
                                        }
                                    }
                                }
                                u384 = u375;
                                u385 = u376;
                                u386 = u377;
                            }
                            u393 = u384;
                            u394 = u385;
                            u395 = u386;
                        }
                        u471 = u393;
                        u472 = u394;
                        u473 = u395;
                    } else {
                        t397 = *(int *)((a4 + 0x8));
                        if ((t397 & 16) != 0) {
                            MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                        } else {
                            t454 = 0;
                            if ((t397 & 64) != 0) {
                                MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                u406 = (((struct o3C_float *)(a4))->v);
                                u407 = (((struct o40_float *)(a4))->v);
                                u408 = (((struct o44_float *)(a4))->v);
                                u409 = (((struct o0_float *)0x8C0C8F00)->v);
                                u410 = (u407 * u407);
                                u410 = u410 + u406 * u406;
                                u411 = u410;
                                u411 = u411 + u408 * u408;
                                if (u409 > _builtin_sqrtf(u411)) {
                                    FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                    (((struct o3C_float *)(a4))->v) = 0.0f;
                                    (((struct o40_float *)(a4))->v) = 0.0f;
                                    (((struct o44_float *)(a4))->v) = 0.0f;
                                } else {
                                    _builtin_sqrtf(u411);
                                    u417 = u407;
                                    u418 = u408;
                                    u419 = u406;
                                }
                                u451 = u417;
                                u452 = u418;
                                u453 = u419;
                                t454 = ((u409 > _builtin_sqrtf(u411)));
                            } else {
                                t454 = 0;
                                if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                    MEC_fn_vWalkManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                    t454 = (0);
                                } else {
                                    t454 = 0;
                                    if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                        MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                        t454 = (0);
                                    } else {
                                        t428 = *(int *)((a4 + 0x8));
                                        if ((t428 & 2) != 0) {
                                            MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                        }
                                        t454 = (((t428 & 2) == 0));
                                    }
                                }
                            }
                            u461 = u451;
                            u462 = u452;
                            u463 = u453;
                        }
                        u471 = u461;
                        u472 = u462;
                        u473 = u463;
                    }
                    u663 = u471;
                    u664 = u472;
                    u665 = u473;
                } else {
                    (((struct o1F8_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x1F8))) - 1);
                    if ((*(signed char *)((a4 + 0x1F8))) != 0) {
                        if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                            FUN_8c0a83c0(a4, ((float)(int)((u24 / u23) + 0.5f) * u23));
                        }
                        if (((*(int *)((a4 + 0xC))) & 0x4000) == 0) {
                        } else {
                            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                        }
                    } else {
                        if (((*(signed char *)(((int)stk + 16))) == 0) && (t495 = *(signed char *)(((int)stk + 56)), t495 == 0)) {
                            t496 = FUN_8c048080(a5);
                            if ((unsigned char)t496 != 0) {
                                t497 = *(int *)((a4 + 0x8));
                                if ((t497 & 16) != 0) {
                                    MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                } else {
                                    t550 = 0;
                                    if ((t497 & 64) != 0) {
                                        MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                        u506 = (((struct o3C_float *)(a4))->v);
                                        u507 = (((struct o40_float *)(a4))->v);
                                        u508 = (((struct o44_float *)(a4))->v);
                                        u509 = (((struct o0_float *)0x8C0C8F00)->v);
                                        u510 = (u507 * u507);
                                        u510 = u510 + u506 * u506;
                                        u511 = u510;
                                        u511 = u511 + u508 * u508;
                                        if (u509 > _builtin_sqrtf(u511)) {
                                            FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                            (((struct o3C_float *)(a4))->v) = 0.0f;
                                            (((struct o40_float *)(a4))->v) = 0.0f;
                                            (((struct o44_float *)(a4))->v) = 0.0f;
                                        } else {
                                            _builtin_sqrtf(u511);
                                        }
                                        t550 = ((u509 > _builtin_sqrtf(u511)));
                                    } else {
                                        t550 = 0;
                                        if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                            MEC_fn_vWalkManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                            t550 = (0);
                                        } else {
                                            t550 = 0;
                                            if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                                MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                                t550 = (0);
                                            } else {
                                                t528 = *(int *)((a4 + 0x8));
                                                if ((t528 & 2) != 0) {
                                                    MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                                }
                                                t550 = (((t528 & 2) == 0));
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            t569 = *(int *)((a4 + 0x8));
                            if ((t569 & 16) != 0) {
                                MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                            } else {
                                t626 = 0;
                                if ((t569 & 64) != 0) {
                                    MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                    u578 = (((struct o3C_float *)(a4))->v);
                                    u579 = (((struct o40_float *)(a4))->v);
                                    u580 = (((struct o44_float *)(a4))->v);
                                    u581 = (((struct o0_float *)0x8C0C8F00)->v);
                                    u582 = (u579 * u579);
                                    u582 = u582 + u578 * u578;
                                    u583 = u582;
                                    u583 = u583 + u580 * u580;
                                    if (u581 > _builtin_sqrtf(u583)) {
                                        FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                        (((struct o3C_float *)(a4))->v) = 0.0f;
                                        (((struct o40_float *)(a4))->v) = 0.0f;
                                        (((struct o44_float *)(a4))->v) = 0.0f;
                                    } else {
                                        _builtin_sqrtf(u583);
                                    }
                                    t626 = ((u581 > _builtin_sqrtf(u583)));
                                } else {
                                    t626 = 0;
                                    if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                        MEC_fn_vWalkManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                        t626 = (0);
                                    } else {
                                        t626 = 0;
                                        if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                            MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                            t626 = (0);
                                        } else {
                                            t600 = *(int *)((a4 + 0x8));
                                            if ((t600 & 2) != 0) {
                                                MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                                            }
                                            t626 = (((t600 & 2) == 0));
                                        }
                                    }
                                }
                            }
                        }
                        t647 = FUN_8c0480b8(a5);
                        if ((int)(unsigned char)t647 <= (int)0x1) {
                        } else {
                            *(unsigned int *)(((int)stk + 16)) = a4;
                            FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
                        }
                    }
                }
                FUN_8c0aab40(a4, (0x98 + ((int)stk + 0)), u663, u664, u665);
                if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                    (((struct o3C_uchar *)(((int)stk + 0)))->v) = (MEC_fn_vBasePlatformManagement(a4, a5));
                }
                MEC_fn_vCorrectMatrix(a4, (0xE0 + a4));
                t675 = *(int *)((a4 + 0xC));
                if (((t675 & 0x4) != 0) && ((0x4000 & t675) != 0)) {
                    FUN_8c05e612((0xA4 + ((int)stk + 0)), ((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 32))) + 0x58));
                    *(float *)(((int)stk + 164)) = ((*(float *)(((int)stk + 164))) / ((float)(int)((u24 / u23) + 0.5f) * u23));
                    *(float *)(((int)stk + 168)) = ((*(float *)(((int)stk + 168))) / ((float)(int)((u24 / u23) + 0.5f) * u23));
                    *(float *)(((int)stk + 172)) = ((*(float *)(((int)stk + 172))) / ((float)(int)((u24 / u23) + 0.5f) * u23));
                    POS_fn_vGetRotationVector((*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30));
                    *(float *)(((int)stk + 100)) = 1.0f;
                    FUN_8c05e6ea((((int)stk + 0) + 0x68), (*(int *)(((int)stk + 36))));
                    FUN_8c05e6ea((((int)stk + 0) + 0x58), (0xA4 + ((int)stk + 0)));
                    FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x114), (((int)stk + 0) + 0x58));
                    (((struct o120_float *)(((((struct o170_int *)(a4))->v))))->v) = (*(float *)(((int)stk + 100)));
                    FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x124), (((int)stk + 0) + 0x68));
                }
                t696 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 8))), (0xE0 + a4));
                if (((unsigned char)t696 != 0) && (t697 = *(signed char *)(((int)stk + 60)), t697 == 0)) {
                } else {
                    FUN_0c187a88((*(int *)(((int)stk + 8))), (0xE0 + a4), 0x68);
                    HIE_fn_vComputeNewRelativeMatrix(a5);
                    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x1000000);
                }
                t705 = FUN_8c0568e8(a5);
                if ((unsigned char)t705 == 0) {
                    t706 = FUN_8c05689e(a5);
                    if ((t706 & 2) != 0) {
                        t708 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                        if ((unsigned char)t708 == 0) {
                            HIE_fn_vRefreshHierarchy(a5);
                        }
                    }
                } else {
                    t715 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                    if ((unsigned char)t715 != 0) {
                    } else {
                        HIE_fn_vRefreshHierarchy(a5);
                        if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
                            POS_fn_vInvertMatrix((0x1E8 + ((int)stk + 0)), (*(int *)(((int)stk + 24))));
                            t730 = (0x1E8 + ((int)stk + 0));
                        } else {
                            if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
                                POS_fn_vInvertMatrix((0x118 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
                                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
                            }
                            t730 = (0x118 + ((int)stk + 0));
                        }
                        MEC_fn_vUpdatePlatform(a4, a5, (*(int *)(((int)stk + 24))), t730);
                    }
                }
                FUN_8c0919ce(a4);
                t743 = *(int *)((a4 + 0xC));
                if (((0x4 & t743) != 0) && ((0x4000 & t743) != 0)) {
                    FUN_8c05e6ea((((int)stk + 0) + 0x4C), ((0xE0 + a4) + 0x58));
                    *(float *)(((int)stk + 100)) = 0.0f;
                    *(float *)(((int)stk + 104)) = 0.0f;
                    *(float *)(((int)stk + 108)) = 0.0f;
                    *(float *)(((int)stk + 112)) = 0.0f;
                    FUN_8c05e6ea((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x4C));
                    FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x14C), (((int)stk + 0) + 0x58));
                    (((struct o158_float *)(((((struct o170_int *)(a4))->v))))->v) = (*(float *)(((int)stk + 100)));
                    FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x15C), (((int)stk + 0) + 0x68));
                }
                FUN_8c0a93e0(a4);
                if (((*(int *)((a4 + 0xC))) & 0x4000) != 0) {
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
                }
                (((struct o16C_uchar *)(a4))->v) = (*(int *)(((int)stk + 20)));
                (((struct o24_float *)(a4))->v) = 0.0f;
                (((struct o28_float *)(a4))->v) = 0.0f;
                (((struct o2C_float *)(a4))->v) = 0.0f;
                (((struct o30_float *)(a4))->v) = 0.0f;
                (((struct o34_float *)(a4))->v) = 0.0f;
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o54_float *)(a4))->v) = 0.0f;
                (((struct o58_float *)(a4))->v) = 0.0f;
                (((struct o5C_float *)(a4))->v) = 0.0f;
                (((struct o6C_float *)(a4))->v) = 0.0f;
                (((struct o70_float *)(a4))->v) = 0.0f;
                (((struct o74_float *)(a4))->v) = 0.0f;
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFFBFFF);
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFF7FFF);
                *(unsigned int *)((a4 + 0x8)) = (((((((((((((*(int *)((a4 + 0x8))) & 0xFFFEFFFF) & 0xFFFDFFFF) & 0xFFFBFFFF) & 0xFFF7FFFF) & 0xFFEFFFFF) & 0xFFDFFFFF) & 0xFFBFFFFF) & 0xFF7FFFFF) & 0xFEFFFFFF) & 0xFDFFFFFF) & 0xDFFFFFFF) & 0x7FFFFFFF);
                *(unsigned int *)((a4 + 0xC)) = (((*(int *)((a4 + 0xC))) & 0xFFFFFFEF) & 0xFFFFEFFF);
                (((struct o4_float *)0x8C0C8F00)->v) = 0.0f;
                (((struct o8_float *)0x8C0C8F00)->v) = 0.0f;
                if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                    if ((0x8C2E8704 != 0) && (t770 = *(int *)0x8C2E8700, t770 != 0)) {
                        (((struct o194_float *)(a4))->v) = (FUN_8c091130(a4, 0x8C2E8704));
                    } else {
                        (((struct o194_float *)(a4))->v) = 0.0f;
                    }
                }
                if ((0x8C2E876C != 0) && (t781 = *(int *)0x8C2E8700, (t781 & 0x1) == 1)) {
                    t782 = FUN_8c091130(a4, 0x8C2E876C);
                    if (t782 != 0.0f) {
                        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x20000);
                    } else {
                        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFDFFFF);
                    }
                } else {
                    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFDFFFF);
                }
                if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                    (((struct o1B0_float *)(a4))->v) = 0.0f;
                    (((struct o1B4_float *)(a4))->v) = 0.0f;
                    (((struct o1B8_float *)(a4))->v) = 0.0f;
                    (((struct o1A4_float *)(a4))->v) = 0.0f;
                    (((struct o1A8_float *)(a4))->v) = 0.0f;
                    (((struct o1AC_float *)(a4))->v) = 0.0f;
                }
            } else {
                t800 = 0x0;
                if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
                    t800 = 0x1;
                }
                u803 = ((float)(int)((u24 / u23) + 0.5f) * u23);
                *(float *)(((int)stk + 76)) = (u803 * ((((struct o3C_float *)(a4))->v)));
                u805 = ((float)(int)((u24 / u23) + 0.5f) * u23);
                *(float *)(((int)stk + 80)) = (u805 * ((((struct o40_float *)(a4))->v)));
                u807 = ((float)(int)((u24 / u23) + 0.5f) * u23);
                *(float *)(((int)stk + 84)) = (u807 * ((((struct o44_float *)(a4))->v)));
                FUN_8c092c96(a4, (((int)stk + 0) + 0x4C));
                FUN_0c187a88((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 4))), 0x68);
                if (((*(int *)((a4 + 0x8))) & 0xE0000) != 0) {
                    FUN_8c0aa620(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), ((float)(int)((u24 / u23) + 0.5f) * u23));
                    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFDFFFF);
                    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFBFFFF);
                    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFF7FFFF);
                }
                if ((unsigned char)t800 != 0) {
                    MEC_fn_vImposeRotation(a4);
                    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xDFFFFFFF);
                }
                if (((*(int *)((a4 + 0x8))) & 2) != 0) {
                    if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                        (((struct o1F8_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x1F8))) - 1);
                        if ((*(signed char *)((a4 + 0x1F8))) == 0) {
                            MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                            t836 = FUN_8c0480b8(a5);
                            if ((int)(unsigned char)t836 > (int)0x1) {
                                *(unsigned int *)(((int)stk + 12)) = a4;
                                FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
                            }
                        }
                    } else {
                        MEC_fn_vBaseManager(a4, a5, ((float)(int)((u24 / u23) + 0.5f) * u23));
                    }
                }
                MEC_fn_vComputeSpeed(a4, ((float)(int)((u24 / u23) + 0.5f) * u23));
                MEC_fn_vCorrectMatrix(a4, (0xE0 + a4));
                t860 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 8))), (0xE0 + a4));
                if ((unsigned char)t860 == 0) {
                    FUN_0c187a88((*(int *)(((int)stk + 8))), (0xE0 + a4), 0x68);
                    HIE_fn_vComputeNewRelativeMatrix(a5);
                }
                t866 = FUN_8c0568e8(a5);
                if ((unsigned char)t866 != 0) {
                    t868 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                    if ((unsigned char)t868 == 0) {
                        HIE_fn_vRefreshHierarchy(a5);
                        if ((unsigned char)t800 != 0) {
                            POS_fn_vInvertMatrix((0x1E8 + ((int)stk + 0)), (*(int *)(((int)stk + 24))));
                            t882 = (0x1E8 + ((int)stk + 0));
                        } else {
                            if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
                                POS_fn_vInvertMatrix((0x118 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
                                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
                            }
                            t882 = (0x118 + ((int)stk + 0));
                        }
                        MEC_fn_vUpdatePlatform(a4, a5, (*(int *)(((int)stk + 24))), t882);
                    }
                } else {
                    t891 = FUN_8c05689e(a5);
                    if ((t891 & 2) != 0) {
                        t893 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                        if ((unsigned char)t893 == 0) {
                            HIE_fn_vRefreshHierarchy(a5);
                        }
                    }
                }
                FUN_8c0919ce(a4);
                FUN_8c0a93e0(a4);
            }
        }
    } else {
        u926 = *(float *)0x8C123BC4;
        u927 = *(float *)(((int)stk + 52));
        *(unsigned int *)(((int)stk + 20)) = (int)((u927 / u926) + 0.5f);
        *(unsigned int *)(((int)stk + 4)) = (a4 + 0x78);
        if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
            *(unsigned int *)(((int)stk + 16)) = (0x318 + a4);
            *(unsigned int *)(((int)stk + 32)) = (0x2B0 + a4);
        }
        FUN_0c187a88((0x250 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
        *(unsigned int *)(((int)stk + 24)) = (0x250 + ((int)stk + 0));
        FUN_0c187a88((0x180 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
        *(unsigned int *)(((int)stk + 40)) = (0x180 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x24)));
        FUN_0c187a88((0xB0 + ((int)stk + 0)), (*(int *)0x8C129430), 0x68);
        *(unsigned int *)(((int)stk + 0)) = (0xB0 + ((int)stk + 0));
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x800);
        *(unsigned int *)0x8C2E8700 = 0x0;
        (((struct o0_uint *)0x8C0CBDB8)->v) = 0x0;
        (((struct o4_uchar *)0x8C0CBDB8)->v) = 0x0;
        if (((*(int *)((a4 + 0xC))) & 128) == 0) {
        } else {
            FUN_0c187a88((0xE0 + a4), (*(int *)(((int)stk + 8))), 0x68);
            FUN_0c187a88((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), 0x68);
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 8))), 0x68);
                FUN_0c187a88((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 8))), 0x68);
            }
            if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                *(unsigned int *)(((int)stk + 28)) = a4;
                FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
            }
            if (((*(int *)((a4 + 0xC))) & 0x1000) == 0) {
                POS_fn_vGetScaleMatrix((*(int *)(((int)stk + 8))), (0x8C + ((int)stk + 0)), (0x80 + ((int)stk + 0)), (((int)stk + 0) + 0x74));
                (((struct o48_float *)(a4))->v) = (*(float *)(((int)stk + 140)));
                (((struct o4C_float *)(a4))->v) = (*(float *)(((int)stk + 132)));
                (((struct o50_float *)(a4))->v) = (*(float *)(((int)stk + 124)));
            }
            (((struct o3C_float *)(a4))->v) = 0.0f;
            (((struct o40_float *)(a4))->v) = 0.0f;
            (((struct o44_float *)(a4))->v) = 0.0f;
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFF7F);
        }
        t979 = *(int *)((a4 + 0xC));
        if (((0x10 & t979) != 0) && ((0x4 & t979) != 0)) {
            MEC_fn_vCancelTilt(a4);
        }
        FUN_0c187a88((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), 0x68);
        if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
            FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x4), (0x148 + a4), 0x24);
        }
        if ((((*(int *)((a4 + 0xC))) & 2) != 0) && (t998 = *(signed char *)((a4 + 0x1F8)), (int)t998 <= 0)) {
            (((struct o1F8_uchar *)(a4))->v) = (FUN_8c0480b8(a5));
        }
        if (((*(int *)((a4 + 0xC))) & 0x200) == 0) {
            POS_fn_vGetTranslationVector((*(int *)(((int)stk + 4))), (0x98 + ((int)stk + 0)));
            FUN_0c187a88((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 4))), 0x68);
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                FUN_0c187a88((*(int *)(((int)stk + 40))), (*(int *)(((int)stk + 16))), 0x68);
            }
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFFDF);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFFFBF);
            if (((*(int *)((a4 + 0x8))) & 0x2000) == 0) {
            } else {
                if ((((((struct o48_float *)(a4))->v)) + -1.0f) > 0.0f) {
                    u1025 = (((((struct o48_float *)(a4))->v)) + -1.0f);
                } else {
                    u1025 = ((-((((struct o48_float *)(a4))->v))) + 1.0f);
                }
                t1044 = 0x1;
                if (0.000999999931f > u1025) {
                    if ((((((struct o4C_float *)(a4))->v)) + -1.0f) > 0.0f) {
                        u1030 = -1.0f;
                        u1031 = ((((struct o4C_float *)(a4))->v));
                    } else {
                        u1030 = 1.0f;
                        u1031 = (-((((struct o4C_float *)(a4))->v)));
                    }
                    t1044 = 0x1;
                    if (0.000999999931f > (u1031 + u1030)) {
                        if ((((((struct o50_float *)(a4))->v)) + -1.0f) > 0.0f) {
                            u1036 = -1.0f;
                            u1037 = ((((struct o50_float *)(a4))->v));
                        } else {
                            u1036 = 1.0f;
                            u1037 = (-((((struct o50_float *)(a4))->v)));
                        }
                        t1044 = 0x1;
                        if (0.000999999931f > (u1037 + u1036)) {
                            t1044 = 0x0;
                        }
                    }
                }
                if ((unsigned char)t1044 != 0) {
                    MEC_fn_vAdjustScaleData(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)));
                }
            }
            (((struct o54_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o54_float *)(a4))->v)));
            (((struct o58_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o58_float *)(a4))->v)));
            (((struct o5C_float *)(a4))->v) = ((*(float *)0x8C123BC4) * ((((struct o5C_float *)(a4))->v)));
            POS_fn_vRotateVector((a4 + 0x54), (0xE0 + a4), (a4 + 0x54));
            (((struct o6C_float *)(a4))->v) = (((((struct o6C_float *)(a4))->v)) / (float)(int)((u927 / u926) + 0.5f));
            (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) / (float)(int)((u927 / u926) + 0.5f));
            (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) / (float)(int)((u927 / u926) + 0.5f));
            FUN_8c091c8a(a4, (((int)stk + 0) + 0x40));
            *(unsigned int *)(((int)stk + 28)) = 0x0;
            t1078 = *(int *)(((int)stk + 20));
            if ((int)t1078 <= 0) {
            } else {
                t1077 = 0x0;
                for (;;) {
                    if (((*(int *)((a4 + 0x8))) & 1) != 0) {
                        t1077 = 0x8C092C96;
                        FUN_8c092c96(a4, (a4 + 0x54));
                    } else {
                        t1085 = t1078;
                        u1086 = u1079;
                        u1087 = u1080;
                    }
                    u1079 = u1086;
                    u1080 = u1087;
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1085;
                    t1078 = 0x700000;
                    if ((t1077 & t1078) != 0) {
                        t1078 = 0x8C0AA900;
                        FUN_8c0aa900(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                    } else {
                        t1095 = t1078;
                        u1096 = u1079;
                        u1097 = u1080;
                    }
                    u1079 = u1096;
                    u1080 = u1097;
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1095;
                    t1078 = 0x800;
                    if (((t1077 & t1078) != 0) && (u1080 = 0.0f, u1101 = (((struct o180_float *)(a4))->v), u1079 = u1101, u1079 == u1080)) {
                        t1078 = 0x8C0AAA60;
                        FUN_8c0aaa60(a4, 0x1, (*(float *)0x8C123BC4));
                    } else {
                        t1105 = t1077;
                        t1106 = t1078;
                        u1107 = u1079;
                        u1108 = u1080;
                    }
                    u1079 = u1107;
                    u1080 = u1108;
                    t1077 = t1105;
                    t1078 = t1106;
                    t1078 = 0x8C0AA300;
                    MEC_fn_vInertia(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                    t1077 = (*(int *)((a4 + 0x8)));
                    if ((t1077 & 0x4) != 0) {
                        t1078 = 0x8C0AA298;
                        FUN_8c0aa298(a4, (*(float *)0x8C123BC4));
                    }
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = 0xE0000;
                    if ((t1077 & t1078) != 0) {
                        t1078 = 0x8C0AA620;
                        FUN_8c0aa620(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                    } else {
                        t1125 = t1078;
                    }
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1125;
                    t1078 = 0x3800000;
                    if ((t1077 & t1078) != 0) {
                        t1078 = 0x8C0AA780;
                        FUN_8c0aa780(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                    } else {
                        t1134 = t1078;
                    }
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1134;
                    t1078 = 0x20000000;
                    if ((t1077 & t1078) != 0) {
                        t1078 = 0x8C0AAA94;
                        MEC_fn_vImposeRotation(a4);
                        t1077 = 0x8C0AAB02;
                        FUN_8c0aab02(a4);
                    } else {
                        t1077 = (*(int *)((a4 + 0x8)));
                        t1078 = 0x80000000;
                        if ((t1077 & t1078) != 0) {
                            t1078 = 0x8C0AAB02;
                            FUN_8c0aab02(a4);
                        } else {
                            t1150 = t1078;
                        }
                    }
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1150;
                    t1078 = 0x800;
                    if (((t1077 & t1078) != 0) && (u1153 = (((struct o180_float *)(a4))->v), u1080 = u1153, u1080 == 1.0f)) {
                        t1078 = 0x8C0AAA60;
                        FUN_8c0aaa60(a4, 0x0, (*(float *)0x8C123BC4));
                    } else {
                        t1158 = t1078;
                    }
                    t1077 = (*(int *)((a4 + 0x8)));
                    t1078 = t1158;
                    t1078 = 0x200;
                    if ((t1077 & t1078) != 0) {
                        t1078 = 0x8C0AAC40;
                        FUN_8c0aac40(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), (*(float *)0x8C123BC4));
                    } else {
                        t1164 = t1077;
                        t1165 = t1078;
                    }
                    t1077 = t1164;
                    t1078 = t1165;
                    t1078 = 0x8C091980;
                    MEC_fn_vComputeSpeed(a4, (*(float *)0x8C123BC4));
                    if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                        t1078 = 0x8C092D40;
                        FUN_8c092d40(a4, (*(float *)0x8C123BC4));
                    }
                    t1077 = (*(int *)((a4 + 0xC)));
                    if ((t1077 & 0x4) != 0) {
                        FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 4))), 0x68);
                    } else {
                        t1180 = t1077;
                    }
                    t1077 = t1180;
                    FUN_0c187a88((*(int *)(((int)stk + 4))), (0xE0 + a4), 0x68);
                    u1080 = 0.0f;
                    u1079 = ((((struct o3C_float *)(a4))->v));
                    if ((u1079 == u1080) && ((u1186 = (((struct o40_float *)(a4))->v), t1187 = (u1079 == u1080), u1079 = u1186, u1079 == u1080) && (t1188 = (u1079 == u1080), u1080 = 0.0f, u1189 = (((struct o44_float *)(a4))->v), u1079 = u1189, u1079 == u1080))) {
                        t1077 = (*(int *)(((int)stk + 20)));
                        *(unsigned int *)(((int)stk + 28)) = t1077;
                        t1192 = t1077;
                    }
                    t1077 = t1192;
                    t1078 = (*(int *)(((int)stk + 28)));
                    t1078 = (t1078 + 0x1);
                    *(unsigned int *)(((int)stk + 28)) = t1078;
                    t1077 = (*(int *)(((int)stk + 20)));
                    if ((int)t1078 < (int)t1077) continue;
                    break;
                }
            }
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                FUN_0c187a88((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 40))), 0x68);
            }
            FUN_0c187a88((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 24))), 0x68);
            FUN_8c091cea(a4, (((int)stk + 0) + 0x40));
            FUN_8c091e52(a4, ((float)(int)((u927 / u926) + 0.5f) * u926));
            if (((*(int *)((a4 + 0x8))) & 8) != 0) {
                MEC_fn_vAddTiltSpeed(a4);
            }
            (((struct o10_uchar *)(((int)stk + 0)))->v) = (FUN_8c091000(a4));
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                (((struct o38_uchar *)(((int)stk + 0)))->v) = ((((((((struct o2A8_int *)(a4))->v)) == 0)) ? 1 : 0) ^ 0x1);
            }
            t1225 = *(int *)((a4 + 0xC));
            *(unsigned int *)((a4 + 0xC)) = (t1225 & 0xFFFF7FFF);
            if (((t1225 & 0xFFFF7FFF) & 2) == 0) {
                if ((*(signed char *)(((int)stk + 16))) == 0) {
                    t1227 = FUN_8c048080(a5);
                    if ((unsigned char)t1227 == 0) {
                    } else {
                        t1228 = *(int *)((a4 + 0x8));
                        if ((t1228 & 16) != 0) {
                            MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                        } else {
                            t1281 = 0;
                            if ((t1228 & 64) != 0) {
                                MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                u1237 = (((struct o3C_float *)(a4))->v);
                                u1238 = (((struct o40_float *)(a4))->v);
                                u1239 = (((struct o44_float *)(a4))->v);
                                u1240 = (((struct o0_float *)0x8C0C8F00)->v);
                                u1241 = (u1238 * u1238);
                                u1241 = u1241 + u1237 * u1237;
                                u1242 = u1241;
                                u1242 = u1242 + u1239 * u1239;
                                if (u1240 > _builtin_sqrtf(u1242)) {
                                    FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                    (((struct o3C_float *)(a4))->v) = 0.0f;
                                    (((struct o40_float *)(a4))->v) = 0.0f;
                                    (((struct o44_float *)(a4))->v) = 0.0f;
                                } else {
                                    _builtin_sqrtf(u1242);
                                    u1248 = u1238;
                                    u1249 = u1239;
                                    u1250 = u1237;
                                }
                                u1278 = u1248;
                                u1279 = u1249;
                                u1280 = u1250;
                                t1281 = ((u1240 > _builtin_sqrtf(u1242)));
                            } else {
                                t1281 = 0;
                                if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                    MEC_fn_vWalkManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                    t1281 = (0);
                                } else {
                                    t1281 = 0;
                                    if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                        MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                        t1281 = (0);
                                    } else {
                                        t1259 = *(int *)((a4 + 0x8));
                                        if ((t1259 & 2) != 0) {
                                            MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                        }
                                        t1281 = (((t1259 & 2) == 0));
                                    }
                                }
                            }
                            u1287 = u1278;
                            u1288 = u1279;
                            u1289 = u1280;
                        }
                        u1296 = u1287;
                        u1297 = u1288;
                        u1298 = u1289;
                    }
                    u1374 = u1296;
                    u1375 = u1297;
                    u1376 = u1298;
                } else {
                    t1300 = *(int *)((a4 + 0x8));
                    if ((t1300 & 16) != 0) {
                        MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                    } else {
                        t1357 = 0;
                        if ((t1300 & 64) != 0) {
                            MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                            u1309 = (((struct o3C_float *)(a4))->v);
                            u1310 = (((struct o40_float *)(a4))->v);
                            u1311 = (((struct o44_float *)(a4))->v);
                            u1312 = (((struct o0_float *)0x8C0C8F00)->v);
                            u1313 = (u1310 * u1310);
                            u1313 = u1313 + u1309 * u1309;
                            u1314 = u1313;
                            u1314 = u1314 + u1311 * u1311;
                            if (u1312 > _builtin_sqrtf(u1314)) {
                                FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                (((struct o3C_float *)(a4))->v) = 0.0f;
                                (((struct o40_float *)(a4))->v) = 0.0f;
                                (((struct o44_float *)(a4))->v) = 0.0f;
                            } else {
                                _builtin_sqrtf(u1314);
                                u1320 = u1310;
                                u1321 = u1311;
                                u1322 = u1309;
                            }
                            u1354 = u1320;
                            u1355 = u1321;
                            u1356 = u1322;
                            t1357 = ((u1312 > _builtin_sqrtf(u1314)));
                        } else {
                            t1357 = 0;
                            if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                MEC_fn_vWalkManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                t1357 = (0);
                            } else {
                                t1357 = 0;
                                if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                    MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                    t1357 = (0);
                                } else {
                                    t1331 = *(int *)((a4 + 0x8));
                                    if ((t1331 & 2) != 0) {
                                        MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                    }
                                    t1357 = (((t1331 & 2) == 0));
                                }
                            }
                        }
                        u1364 = u1354;
                        u1365 = u1355;
                        u1366 = u1356;
                    }
                    u1374 = u1364;
                    u1375 = u1365;
                    u1376 = u1366;
                }
                u1566 = u1374;
                u1567 = u1375;
                u1568 = u1376;
            } else {
                (((struct o1F8_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x1F8))) - 1);
                if ((*(signed char *)((a4 + 0x1F8))) != 0) {
                    if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                        FUN_8c0a83c0(a4, ((float)(int)((u927 / u926) + 0.5f) * u926));
                    }
                    if (((*(int *)((a4 + 0xC))) & 0x4000) == 0) {
                    } else {
                        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x0)));
                    }
                } else {
                    if (((*(signed char *)(((int)stk + 16))) == 0) && (t1398 = *(signed char *)(((int)stk + 56)), t1398 == 0)) {
                        t1399 = FUN_8c048080(a5);
                        if ((unsigned char)t1399 != 0) {
                            t1400 = *(int *)((a4 + 0x8));
                            if ((t1400 & 16) != 0) {
                                MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                            } else {
                                t1453 = 0;
                                if ((t1400 & 64) != 0) {
                                    MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                    u1409 = (((struct o3C_float *)(a4))->v);
                                    u1410 = (((struct o40_float *)(a4))->v);
                                    u1411 = (((struct o44_float *)(a4))->v);
                                    u1412 = (((struct o0_float *)0x8C0C8F00)->v);
                                    u1413 = (u1410 * u1410);
                                    u1413 = u1413 + u1409 * u1409;
                                    u1414 = u1413;
                                    u1414 = u1414 + u1411 * u1411;
                                    if (u1412 > _builtin_sqrtf(u1414)) {
                                        FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                        (((struct o3C_float *)(a4))->v) = 0.0f;
                                        (((struct o40_float *)(a4))->v) = 0.0f;
                                        (((struct o44_float *)(a4))->v) = 0.0f;
                                    } else {
                                        _builtin_sqrtf(u1414);
                                    }
                                    t1453 = ((u1412 > _builtin_sqrtf(u1414)));
                                } else {
                                    t1453 = 0;
                                    if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                        MEC_fn_vWalkManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                        t1453 = (0);
                                    } else {
                                        t1453 = 0;
                                        if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                            MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                            t1453 = (0);
                                        } else {
                                            t1431 = *(int *)((a4 + 0x8));
                                            if ((t1431 & 2) != 0) {
                                                MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                            }
                                            t1453 = (((t1431 & 2) == 0));
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        t1472 = *(int *)((a4 + 0x8));
                        if ((t1472 & 16) != 0) {
                            MEC_fn_vGiObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                        } else {
                            t1529 = 0;
                            if ((t1472 & 64) != 0) {
                                MEC_fn_vClimbObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                u1481 = (((struct o3C_float *)(a4))->v);
                                u1482 = (((struct o40_float *)(a4))->v);
                                u1483 = (((struct o44_float *)(a4))->v);
                                u1484 = (((struct o0_float *)0x8C0C8F00)->v);
                                u1485 = (u1482 * u1482);
                                u1485 = u1485 + u1481 * u1481;
                                u1486 = u1485;
                                u1486 = u1486 + u1483 * u1483;
                                if (u1484 > _builtin_sqrtf(u1486)) {
                                    FUN_8c05e6ea(((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 4))) + 0x58));
                                    (((struct o3C_float *)(a4))->v) = 0.0f;
                                    (((struct o40_float *)(a4))->v) = 0.0f;
                                    (((struct o44_float *)(a4))->v) = 0.0f;
                                } else {
                                    _builtin_sqrtf(u1486);
                                }
                                t1529 = ((u1484 > _builtin_sqrtf(u1486)));
                            } else {
                                t1529 = 0;
                                if ((0x20 & (*(int *)((a4 + 0x8)))) != 0) {
                                    MEC_fn_vWalkManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                    t1529 = (0);
                                } else {
                                    t1529 = 0;
                                    if (((*(int *)((a4 + 0xC))) & 0x100) != 0) {
                                        MEC_fn_vSpiderObstacleManagement(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                        t1529 = (0);
                                    } else {
                                        t1503 = *(int *)((a4 + 0x8));
                                        if ((t1503 & 2) != 0) {
                                            MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                                        }
                                        t1529 = (((t1503 & 2) == 0));
                                    }
                                }
                            }
                        }
                    }
                    t1550 = FUN_8c0480b8(a5);
                    if ((int)(unsigned char)t1550 <= (int)0x1) {
                    } else {
                        *(unsigned int *)(((int)stk + 16)) = a4;
                        FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
                    }
                }
            }
            FUN_8c0aab40(a4, (0x98 + ((int)stk + 0)), u1566, u1567, u1568);
            if (((*(int *)((a4 + 0xC))) & 0x4) != 0) {
                (((struct o3C_uchar *)(((int)stk + 0)))->v) = (MEC_fn_vBasePlatformManagement(a4, a5));
            }
            MEC_fn_vCorrectMatrix(a4, (0xE0 + a4));
            t1578 = *(int *)((a4 + 0xC));
            if (((t1578 & 0x4) != 0) && ((0x4000 & t1578) != 0)) {
                FUN_8c05e612((0xA4 + ((int)stk + 0)), ((0xE0 + a4) + 0x58), ((*(int *)(((int)stk + 32))) + 0x58));
                *(float *)(((int)stk + 164)) = ((*(float *)(((int)stk + 164))) / ((float)(int)((u927 / u926) + 0.5f) * u926));
                *(float *)(((int)stk + 168)) = ((*(float *)(((int)stk + 168))) / ((float)(int)((u927 / u926) + 0.5f) * u926));
                *(float *)(((int)stk + 172)) = ((*(float *)(((int)stk + 172))) / ((float)(int)((u927 / u926) + 0.5f) * u926));
                POS_fn_vGetRotationVector((*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30));
                *(float *)(((int)stk + 100)) = 1.0f;
                FUN_8c05e6ea((((int)stk + 0) + 0x68), (*(int *)(((int)stk + 36))));
                FUN_8c05e6ea((((int)stk + 0) + 0x58), (0xA4 + ((int)stk + 0)));
                FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x114), (((int)stk + 0) + 0x58));
                (((struct o120_float *)(((((struct o170_int *)(a4))->v))))->v) = (*(float *)(((int)stk + 100)));
                FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x124), (((int)stk + 0) + 0x68));
            }
            t1599 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 8))), (0xE0 + a4));
            if (((unsigned char)t1599 != 0) && (t1600 = *(signed char *)(((int)stk + 60)), t1600 == 0)) {
            } else {
                FUN_0c187a88((*(int *)(((int)stk + 8))), (0xE0 + a4), 0x68);
                HIE_fn_vComputeNewRelativeMatrix(a5);
                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x1000000);
            }
            t1608 = FUN_8c0568e8(a5);
            if ((unsigned char)t1608 == 0) {
                t1609 = FUN_8c05689e(a5);
                if ((t1609 & 2) != 0) {
                    t1611 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                    if ((unsigned char)t1611 == 0) {
                        HIE_fn_vRefreshHierarchy(a5);
                    }
                }
            } else {
                t1618 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                if ((unsigned char)t1618 != 0) {
                } else {
                    HIE_fn_vRefreshHierarchy(a5);
                    if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
                        POS_fn_vInvertMatrix((0x1E8 + ((int)stk + 0)), (*(int *)(((int)stk + 24))));
                        t1633 = (0x1E8 + ((int)stk + 0));
                    } else {
                        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
                            POS_fn_vInvertMatrix((0x118 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
                            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
                        }
                        t1633 = (0x118 + ((int)stk + 0));
                    }
                    MEC_fn_vUpdatePlatform(a4, a5, (*(int *)(((int)stk + 24))), t1633);
                }
            }
            FUN_8c0919ce(a4);
            t1646 = *(int *)((a4 + 0xC));
            if (((0x4 & t1646) != 0) && ((0x4000 & t1646) != 0)) {
                FUN_8c05e6ea((((int)stk + 0) + 0x4C), ((0xE0 + a4) + 0x58));
                *(float *)(((int)stk + 100)) = 0.0f;
                *(float *)(((int)stk + 104)) = 0.0f;
                *(float *)(((int)stk + 108)) = 0.0f;
                *(float *)(((int)stk + 112)) = 0.0f;
                FUN_8c05e6ea((((int)stk + 0) + 0x58), (((int)stk + 0) + 0x4C));
                FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x14C), (((int)stk + 0) + 0x58));
                (((struct o158_float *)(((((struct o170_int *)(a4))->v))))->v) = (*(float *)(((int)stk + 100)));
                FUN_8c05e6ea((((((struct o170_int *)(a4))->v)) + 0x15C), (((int)stk + 0) + 0x68));
            }
            FUN_8c0a93e0(a4);
            if (((*(int *)((a4 + 0xC))) & 0x4000) != 0) {
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
            }
            (((struct o16C_uchar *)(a4))->v) = (*(int *)(((int)stk + 20)));
            (((struct o24_float *)(a4))->v) = 0.0f;
            (((struct o28_float *)(a4))->v) = 0.0f;
            (((struct o2C_float *)(a4))->v) = 0.0f;
            (((struct o30_float *)(a4))->v) = 0.0f;
            (((struct o34_float *)(a4))->v) = 0.0f;
            (((struct o38_float *)(a4))->v) = 0.0f;
            (((struct o54_float *)(a4))->v) = 0.0f;
            (((struct o58_float *)(a4))->v) = 0.0f;
            (((struct o5C_float *)(a4))->v) = 0.0f;
            (((struct o6C_float *)(a4))->v) = 0.0f;
            (((struct o70_float *)(a4))->v) = 0.0f;
            (((struct o74_float *)(a4))->v) = 0.0f;
            *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFFBFFF);
            *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFF7FFF);
            *(unsigned int *)((a4 + 0x8)) = (((((((((((((*(int *)((a4 + 0x8))) & 0xFFFEFFFF) & 0xFFFDFFFF) & 0xFFFBFFFF) & 0xFFF7FFFF) & 0xFFEFFFFF) & 0xFFDFFFFF) & 0xFFBFFFFF) & 0xFF7FFFFF) & 0xFEFFFFFF) & 0xFDFFFFFF) & 0xDFFFFFFF) & 0x7FFFFFFF);
            *(unsigned int *)((a4 + 0xC)) = (((*(int *)((a4 + 0xC))) & 0xFFFFFFEF) & 0xFFFFEFFF);
            (((struct o4_float *)0x8C0C8F00)->v) = 0.0f;
            (((struct o8_float *)0x8C0C8F00)->v) = 0.0f;
            if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                if ((0x8C2E8704 != 0) && (t1673 = *(int *)0x8C2E8700, t1673 != 0)) {
                    (((struct o194_float *)(a4))->v) = (FUN_8c091130(a4, 0x8C2E8704));
                } else {
                    (((struct o194_float *)(a4))->v) = 0.0f;
                }
            }
            if ((0x8C2E876C != 0) && (t1684 = *(int *)0x8C2E8700, (t1684 & 0x1) == 1)) {
                t1685 = FUN_8c091130(a4, 0x8C2E876C);
                if (t1685 != 0.0f) {
                    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x20000);
                } else {
                    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFDFFFF);
                }
            } else {
                *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFDFFFF);
            }
            if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                (((struct o1B0_float *)(a4))->v) = 0.0f;
                (((struct o1B4_float *)(a4))->v) = 0.0f;
                (((struct o1B8_float *)(a4))->v) = 0.0f;
                (((struct o1A4_float *)(a4))->v) = 0.0f;
                (((struct o1A8_float *)(a4))->v) = 0.0f;
                (((struct o1AC_float *)(a4))->v) = 0.0f;
            }
        } else {
            t1703 = 0x0;
            if (((*(int *)((a4 + 0x8))) & 0x20000000) != 0) {
                t1703 = 0x1;
            }
            u1706 = ((float)(int)((u927 / u926) + 0.5f) * u926);
            *(float *)(((int)stk + 76)) = (u1706 * ((((struct o3C_float *)(a4))->v)));
            u1708 = ((float)(int)((u927 / u926) + 0.5f) * u926);
            *(float *)(((int)stk + 80)) = (u1708 * ((((struct o40_float *)(a4))->v)));
            u1710 = ((float)(int)((u927 / u926) + 0.5f) * u926);
            *(float *)(((int)stk + 84)) = (u1710 * ((((struct o44_float *)(a4))->v)));
            FUN_8c092c96(a4, (((int)stk + 0) + 0x4C));
            FUN_0c187a88((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 4))), 0x68);
            if (((*(int *)((a4 + 0x8))) & 0xE0000) != 0) {
                FUN_8c0aa620(a4, (*(int *)(((int)stk + 0))), (0x118 + ((int)stk + 0)), ((float)(int)((u927 / u926) + 0.5f) * u926));
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFDFFFF);
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFFBFFFF);
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xFFF7FFFF);
            }
            if ((unsigned char)t1703 != 0) {
                MEC_fn_vImposeRotation(a4);
                *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xDFFFFFFF);
            }
            if (((*(int *)((a4 + 0x8))) & 2) != 0) {
                if (((*(int *)((a4 + 0xC))) & 2) != 0) {
                    (((struct o1F8_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x1F8))) - 1);
                    if ((*(signed char *)((a4 + 0x1F8))) == 0) {
                        MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                        t1739 = FUN_8c0480b8(a5);
                        if ((int)(unsigned char)t1739 > (int)0x1) {
                            *(unsigned int *)(((int)stk + 12)) = a4;
                            FUN_8c05e6ea((a4 + 0x1C8), ((0xE0 + a4) + 0x58));
                        }
                    }
                } else {
                    MEC_fn_vBaseManager(a4, a5, ((float)(int)((u927 / u926) + 0.5f) * u926));
                }
            }
            MEC_fn_vComputeSpeed(a4, ((float)(int)((u927 / u926) + 0.5f) * u926));
            MEC_fn_vCorrectMatrix(a4, (0xE0 + a4));
            t1763 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 8))), (0xE0 + a4));
            if ((unsigned char)t1763 == 0) {
                FUN_0c187a88((*(int *)(((int)stk + 8))), (0xE0 + a4), 0x68);
                HIE_fn_vComputeNewRelativeMatrix(a5);
            }
            t1769 = FUN_8c0568e8(a5);
            if ((unsigned char)t1769 != 0) {
                t1771 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                if ((unsigned char)t1771 == 0) {
                    HIE_fn_vRefreshHierarchy(a5);
                    if ((unsigned char)t1703 != 0) {
                        POS_fn_vInvertMatrix((0x1E8 + ((int)stk + 0)), (*(int *)(((int)stk + 24))));
                        t1785 = (0x1E8 + ((int)stk + 0));
                    } else {
                        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
                            POS_fn_vInvertMatrix((0x118 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
                            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
                        }
                        t1785 = (0x118 + ((int)stk + 0));
                    }
                    MEC_fn_vUpdatePlatform(a4, a5, (*(int *)(((int)stk + 24))), t1785);
                }
            } else {
                t1794 = FUN_8c05689e(a5);
                if ((t1794 & 2) != 0) {
                    t1796 = MEC_fn_bIsEqualMatrix((*(int *)(((int)stk + 4))), (0xE0 + a4));
                    if ((unsigned char)t1796 == 0) {
                        HIE_fn_vRefreshHierarchy(a5);
                    }
                }
            }
            FUN_8c0919ce(a4);
            FUN_8c0a93e0(a4);
        }
    }
    return a4;
}

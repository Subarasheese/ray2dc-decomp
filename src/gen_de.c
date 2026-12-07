/* Straight-line functions with calls and guards (batch gen_de): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o10_float { char p[0x10]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o30_float { char p[0x30]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o40_float { char p[0x40]; float v; };

struct o44_float { char p[0x44]; float v; };

struct o48_float { char p[0x48]; float v; };

struct o50_int { char p[0x50]; int v; };

struct o54_int { char p[0x54]; int v; };

struct o58_float { char p[0x58]; float v; };

struct o64_int { char p[0x64]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o88_uint { char p[0x88]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

int FUN_0c187a88(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int fn_lGetVolumeForObject(int, int);

float FUN_8c01a5c0(float);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int FUN_8c02520a(int, int, int);

int FUN_8c0388c0(float);

float FUN_8c03aeda(float);

int FUN_8c045f72(void);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int SND_fn_vCopySoundParam(int, int, int, int);

int SND_fn_rMulRealRealSnd(int, int);

int SND_fn_vSndRealTwinToSndReal(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c07ff20(int, int, float, float);

int FUN_8c080120(int, int, int, float, float);

int FUN_8c0802e0(int, int, int, float, float);

int FUN_8c080400(int, int, int, int, int);

int FUN_8c0805a0(int, int, int, int, int, float, float);

int FUN_8c090dac(int, int);

int MEC_fn_vComputeCollisionTranslation(int, int, int);

int MEC_fn_vDeleteBaseBackFace(int, int, int);

int MEC_fn_vDeleteNoCollidedGroundFace(int, int, int);

int MEC_fn_vDeleteHangingObstacle(int, int, int);

int COL_lHaveITakeSThgIntoTheMug(int, int, int, int);

extern int MEC_fn_vReportCollision();

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int FUN_8c01bb4a(int a4);

int MEC_fn_bCollision(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4, float f5, float f6);

int get_param_objet2(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c01bb4a(int a4)
{
    int stk[37];
    register int t0;
    register int t4;
    register float u8;
    register float u26;
    register float u39;
    register float u41;
    register float t43;
    register int t44;
    register int t47;
    register int t50;
    register int t71;
    register int t74;
    register int t77;
    register int t1137;
    register int t125;
    register float u142;
    register float u145;
    register float u149;
    register int t172;
    register int t185;
    register int t188;
    register int t203;
    register int t216;
    register int t227;
    register int t243;
    register float u287;
    register float u290;
    register float u293;
    register float u301;
    register float u302;
    register float u303;
    register float u304;
    register float u305;
    register float u306;
    register float u307;
    register float u331;
    register float u337;
    register float u343;
    register float u354;
    register float u360;
    register float u366;
    register float u405;
    register float u410;
    register float u415;
    register float u421;
    register float u427;
    register float u430;
    register float u431;
    register float u433;
    register float u434;
    register float u435;
    register float u436;
    register float u437;
    register float u438;
    register float u440;
    register int t441;
    register int t442;
    register float u444;
    register float u445;
    register float u446;
    register float u447;
    register float u448;
    register int t449;
    register int t452;
    register float u460;
    register int t461;
    register int t467;
    register int t469;
    register float u473;
    register float u476;
    register int t480;
    register int t482;
    register float u485;
    register int t489;
    register int t491;
    register int t496;
    register float u498;
    register int t499;
    register int t500;
    register int t501;
    register float u504;
    register float u505;
    register float u506;
    register float u507;
    register int t511;
    register int t512;
    register float u518;
    register float u521;
    register int t527;
    register int t531;
    register float u535;
    register float u538;
    register float u540;
    register int t544;
    register float u550;
    register float u552;
    register int t557;
    register int t560;
    register float u562;
    register int t567;
    register int t569;
    register int t571;
    register int t572;
    register float u577;
    register int t584;
    register int t586;
    register float u591;
    register int t598;
    register float u608;
    register float u610;
    register int t614;
    register float u621;
    register int t626;
    register int t634;
    register int t636;
    register float u640;
    register int t645;
    register int t650;
    register float u658;
    register float u660;
    register float u661;
    register int t662;
    register int t663;
    register float u664;
    register float u665;
    register float u666;
    register float u667;
    register int t668;
    register int t671;
    register int t681;
    register int t683;
    register float u686;
    register int t690;
    register int t692;
    register float u695;
    register int t699;
    register int t701;
    register int t706;
    register int t715;
    register float u717;
    register float u718;
    register int t723;
    register float u731;
    register float u733;
    register float u734;
    register int t735;
    register int t736;
    register float u737;
    register float u738;
    register float u739;
    register float u740;
    register int t741;
    register int t744;
    register int t754;
    register int t756;
    register float u759;
    register int t763;
    register int t765;
    register float u768;
    register int t772;
    register int t774;
    register int t779;
    register float u828;
    register float u843;
    register float u848;
    register float u868;
    register float u873;
    register int t888;
    register float u893;
    register float u895;
    register float u907;
    register float u910;
    register float u913;
    register int t927;
    register float u930;
    register float u933;
    register float u934;
    register float u938;
    register float u941;
    register float u942;
    register float u943;
    register float u948;
    register float u949;
    register float u955;
    register float u956;
    register int t959;
    register float u962;
    register float u964;
    register float u965;
    register float u966;
    register float u967;
    register int t968;
    register float u971;
    register float u973;
    register float u974;
    register float u975;
    register float u976;
    register int t977;
    register float u980;
    register float u982;
    register float u984;
    register float u985;
    register float u986;
    register float u987;
    register float u988;
    register float u989;
    register float u990;
    register float u1023;
    register float u1024;
    register float u1025;
    register float u1026;
    register float u1028;
    register int t1037;
    register float u1071;
    register float u1074;
    register float u1078;
    register int t1126;
    register int t1151;
    register float u96;
    register float u87;
    register float u58;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register float u156;
    register float u157;
    float u158;
    register int t192;
    int t193;
    register int t368;
    register int t502;
    register float u503;
    register int t570;
    register float u573;
    register float u574;
    register float u575;
    register float u576;
    register float u637;
    register float u638;
    register float u639;
    register float u712;
    register float u713;
    register float u716;
    register float u827;
    register int t853;
    int t856;
    register float u1066;
    register float u1067;
    register float u1068;
    register float u1069;
    int t1114;

    (((struct o88_uint *)(((int)stk + 8)))->v) = a4;
    *(float *)(((int)stk + 140)) = 0.0f;
    *(float *)(((int)stk + 136)) = 0.0f;
    *(float *)(((int)stk + 132)) = 0.0f;
    t0 = *(int *)(((int)stk + 144));
    t4 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0));
    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x4))) & 1) != 0) {
        *(float *)0x8C129AF0 = ((((struct o48_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
        u8 = 255.0f;
        if (!(255.0f > ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) {
        } else {
            u8 = ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
        }
        FUN_8c0388c0(u8);
        t1151 = FUN_8c080120((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
        if (t1151 == 0) {
        } else {
            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
        }
    } else {
        if ((unsigned char)t4 == 0) {
        } else {
            if (((unsigned char)t4 != 11) && ((unsigned char)t4 != 7)) {
                if ((unsigned char)t4 == 8) {
                    *(unsigned int *)(((int)stk + 128)) = (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x10);
                    *(unsigned int *)(((int)stk + 124)) = (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C);
                    u26 = ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                    u26 = u26 + ((((((struct o0_float *)0x8C0C467C)->v)) - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                    *(float *)(((int)stk + 120)) = u26;
                    *(float *)(((int)stk + 140)) = ((*(float *)(((*(int *)(((int)stk + 128))) + 0x0))) * (FUN_8c03aeda(u26)));
                    *(float *)(((int)stk + 136)) = ((*(float *)(((*(int *)(((int)stk + 128))) + 0x0))) * (FUN_8c03aeda(((*(float *)(((int)stk + 120))) + -1.57079625f))));
                    u39 = (*(float *)(((int)stk + 140)));
                    u39 = u39 + (FUN_8c03aeda(((*(float *)(((int)stk + 120))) + -1.57079625f))) * ((((struct o4_float *)((*(int *)(((int)stk + 128)))))->v));
                    *(float *)(((int)stk + 140)) = u39;
                    u41 = (((struct o4_float *)((*(int *)(((int)stk + 128)))))->v);
                    t43 = FUN_8c03aeda((*(float *)(((int)stk + 120))));
                    *(float *)(((int)stk + 132)) = (u41 * t43);
                    t44 = *(int *)(((int)stk + 124));
                    *(float *)((t44 + 0x0)) = ((*(float *)((t44 + 0x0))) + (*(float *)(((int)stk + 140))));
                    t47 = *(int *)(((int)stk + 124));
                    (((struct o4_float *)(t47))->v) = (((((struct o4_float *)(t47))->v)) + (*(float *)(((int)stk + 136))));
                    t50 = *(int *)(((int)stk + 124));
                    (((struct o8_float *)(t50))->v) = (((((struct o8_float *)(t50))->v)) + (*(float *)(((int)stk + 132))));
                    u58 = (u41 * t43);
                }
                u87 = u58;
            } else {
                *(float *)(((int)stk + 128)) = (((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * (((((struct o0_float *)0x8C0C467C)->v)) - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))));
                *(unsigned int *)(((int)stk + 124)) = (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C);
                *(float *)(((int)stk + 140)) = (((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * (FUN_8c03aeda((*(float *)(((int)stk + 128))))));
                *(float *)(((int)stk + 136)) = (((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * (FUN_8c03aeda(((*(float *)(((int)stk + 128))) + -1.57079625f))));
                t71 = *(int *)(((int)stk + 124));
                *(float *)((t71 + 0x0)) = ((*(float *)((t71 + 0x0))) + (*(float *)(((int)stk + 140))));
                t74 = *(int *)(((int)stk + 124));
                (((struct o4_float *)(t74))->v) = (((((struct o4_float *)(t74))->v)) + (*(float *)(((int)stk + 136))));
                t77 = *(int *)(((int)stk + 124));
                (((struct o8_float *)(t77))->v) = (((((struct o8_float *)(t77))->v)) + ((*(float *)(((int)stk + 140))) + (*(float *)(((int)stk + 136)))));
            }
            u96 = u87;
        }
        if ((unsigned char)(*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) == 12) {
            *(float *)0x8C129AF0 = 1.0f;
        } else {
            *(float *)0x8C129AF0 = ((((struct o48_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
        }
        if (!(255.0f > ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) {
            FUN_8c0388c0(255.0f);
        } else {
            FUN_8c0388c0(((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
        }
        t1137 = 0x50;
        if (((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) == 0) {
        } else {
            t125 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0));
            if ((unsigned char)t125 == 17) {
                if (((*(signed char *)0x8C0C52DC) != 0) && ((u137 = (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u137 != 0.0f) || ((u138 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u138 != 0.0f) || ((u139 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u139 != 100.0f) || (u140 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u140 != 100.0f))))) {
                    u142 = ((*(float *)0x8C0C52E4) * 100.0f);
                    *(float *)(((int)stk + 128)) = ((100.0f - u142) * 0.5f);
                    u145 = ((100.0f - u142) * 0.5f);
                    u145 = u145 + (*(float *)0x8C0C52E4) * ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                    (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u145;
                    u149 = (*(float *)(((int)stk + 128)));
                    u149 = u149 + (*(float *)0x8C0C52E4) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                    (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u149;
                }
                if ((((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) == 0.0f) && ((u156 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u156 == 0.0f) && ((u157 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u157 == 100.0f) && (u158 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u158 == 100.0f)))) {
                } else {
                    (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (FUN_8c01a5c0(((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))));
                    (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (FUN_8c01a5c0(((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))));
                    (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) + ((((struct o0_float *)0x8C0C462C)->v)));
                    (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) + ((((struct o0_float *)0x8C0C462C)->v)));
                }
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = 4.0f;
                t172 = FUN_8c045f72();
                if ((unsigned char)t172 == 0) {
                    FUN_8c07ff20((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x28), ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), 0.0f);
                }
                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
            } else {
                if ((unsigned char)t125 != 21) {
                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) != 0x30000000) {
                        if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)))) != 0x80000000) {
                            t185 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0));
                            if ((unsigned char)t185 != 19) {
                                if ((unsigned char)t185 == 20) {
                                    t188 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                    *(int *)((int)stk + 4) = t188;
                                    FUN_8c080400((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x10), (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x28), (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x34), t188);
                                } else {
                                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) != 0x70000000) {
                                        if (((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)))) != 0x40000000) && ((t192 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)), (t192 & 0xF0000000) != 0x50000000) && (t193 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)), (t193 & 0xF0000000) != 0x60000000))) {
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) == 0x20000000) {
                                                FUN_8c02520a((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x28), (((int)stk + 8) + 0x70), (((int)stk + 8) + 0x64));
                                                *(unsigned int *)(((int)stk + 104)) = (((int)stk + 8) + 0x70);
                                                *(unsigned int *)(((int)stk + 100)) = (((int)stk + 8) + 0x64);
                                                *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                                                t203 = FUN_8c0805a0((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (((int)stk + 8) + 0x70), (((int)stk + 8) + 0x64), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                if (t203 == 0) {
                                                } else {
                                                    *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                                                }
                                            } else {
                                                if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)))) == 0x90000000) {
                                                    *(float *)(((int)stk + 108)) = 0.0f;
                                                    *(float *)(((int)stk + 112)) = 0.0f;
                                                    *(float *)(((int)stk + 116)) = 1.0f;
                                                    *(unsigned int *)(((int)stk + 104)) = (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x34);
                                                    *(unsigned int *)(((int)stk + 100)) = (((int)stk + 8) + 0x64);
                                                    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                                                    t216 = FUN_8c0805a0((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (*(int *)(((int)stk + 104))), (((int)stk + 8) + 0x64), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                    if (t216 != 0) {
                                                        *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                                                    }
                                                } else {
                                                    if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) == 0x10000000) {
                                                        t227 = FUN_8c0802e0((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                        if (t227 != 0) {
                                                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                                                        }
                                                    } else {
                                                        if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0x8000000) != 0) {
                                                            (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) + ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                        }
                                                        t243 = FUN_8c080120((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                        if (t243 != 0) {
                                                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                                                        }
                                                        if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0x8000000) != 0) {
                                                            (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            *(float *)(((int)stk + 120)) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                            *(float *)(((int)stk + 124)) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                            *(float *)(((int)stk + 128)) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                *(float *)(((int)stk + 128)) = 0.0f;
                                            }
                                            u287 = ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            u287 = u287 + 0.5f * (*(float *)(((int)stk + 120)));
                                            *(float *)(((int)stk + 84)) = u287;
                                            u290 = ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            u290 = u290 + 0.5f * (*(float *)(((int)stk + 124)));
                                            *(float *)(((int)stk + 88)) = u290;
                                            u293 = ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            u293 = u293 + 0.5f * (*(float *)(((int)stk + 128)));
                                            *(float *)(((int)stk + 92)) = u293;
                                            *(float *)(((int)stk + 108)) = (-(*(float *)(((int)stk + 124))));
                                            *(float *)(((int)stk + 112)) = (*(float *)(((int)stk + 128)));
                                            *(float *)(((int)stk + 116)) = 0.0f;
                                            if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                *(float *)(((int)stk + 112)) = (*(float *)(((int)stk + 120)));
                                            }
                                            u301 = *(float *)(((int)stk + 124));
                                            u302 = *(float *)(((int)stk + 120));
                                            u303 = (u301 * u301);
                                            u303 = u303 + u302 * u302;
                                            if (0.049999997f > u303) {
                                            } else {
                                                u304 = *(float *)(((int)stk + 128));
                                                u305 = u303;
                                                u305 = u305 + u304 * u304;
                                                u306 = iaFsrra(u303);
                                                u307 = iaFsrra(u305);
                                                (((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (_builtin_sqrtf(u305) * 0.5f);
                                                *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 108))) * u306);
                                                *(float *)(((int)stk + 112)) = ((*(float *)(((int)stk + 112))) * u306);
                                                *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) * u307);
                                                *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) * u307);
                                                *(float *)(((int)stk + 128)) = ((*(float *)(((int)stk + 128))) * u307);
                                                if (((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) & 0xF0000000) == 0x60000000) {
                                                    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                    FUN_8c0805a0((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (((int)stk + 4) + 0x68), (((int)stk + 8) + 0x70), 0.399999976f, ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                } else {
                                                    if ((0xF0000000 & (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)))) == 0x50000000) {
                                                        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                        FUN_8c0805a0((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (((int)stk + 4) + 0x68), (((int)stk + 8) + 0x70), 0.299999982f, ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                        u331 = ((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 112))));
                                                        *(float *)(((int)stk + 96)) = ((((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 116))))) - u331);
                                                        u337 = ((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 116))));
                                                        *(float *)(((int)stk + 100)) = ((((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 108))))) - u337);
                                                        u343 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 108))));
                                                        *(float *)(((int)stk + 104)) = ((((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 112))))) - u343);
                                                        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x74);
                                                        FUN_8c0805a0((((int)stk + 0) + 0x54), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (((int)stk + 0) + 0x60), (((int)stk + 4) + 0x74), 0.299999982f, ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                    } else {
                                                        if (((((struct oC_int *)0x8C0C462C)->v)) != 0) {
                                                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                            t368 = (((int)stk + 4) + 0x68);
                                                        } else {
                                                            u354 = ((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 112))));
                                                            *(float *)(((int)stk + 96)) = ((((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 116))))) - u354);
                                                            u360 = ((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 116))));
                                                            *(float *)(((int)stk + 100)) = ((((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 108))))) - u360);
                                                            u366 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 108))));
                                                            *(float *)(((int)stk + 104)) = ((((*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 112))))) - u366);
                                                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x70);
                                                            t368 = (((int)stk + 4) + 0x5C);
                                                        }
                                                        FUN_8c0805a0((((int)stk + 4) + 0x50), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), t368, (((int)stk + 8) + 0x70), 0.099999994f, ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        *(float *)(((int)stk + 20)) = 0.299999982f;
                                        *(float *)(((int)stk + 12)) = (((((float)(FUN_8c0686d0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
                                        u405 = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                        u405 = u405 + (*(float *)(((int)stk + 12))) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        *(float *)(((int)stk + 120)) = u405;
                                        u410 = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                        u410 = u410 + (*(float *)(((int)stk + 12))) * ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        *(float *)(((int)stk + 124)) = u410;
                                        u415 = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                        u415 = u415 + (*(float *)(((int)stk + 12))) * ((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        *(float *)(((int)stk + 128)) = u415;
                                        u421 = (((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                        *(float *)(((int)stk + 108)) = (((((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) - u421);
                                        u427 = (((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * ((((struct o18_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                                        *(float *)(((int)stk + 112)) = (((((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * ((((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) - u427);
                                        u430 = (((struct o10_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v);
                                        u431 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v);
                                        u433 = (u431 * u430);
                                        *(float *)(((int)stk + 116)) = (((((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * ((((struct o14_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)))) - u433);
                                        u434 = *(float *)(((int)stk + 112));
                                        u435 = *(float *)(((int)stk + 108));
                                        u436 = (u434 * u434);
                                        u436 = u436 + u435 * u435;
                                        u437 = *(float *)(((int)stk + 116));
                                        u438 = u436;
                                        u438 = u438 + u437 * u437;
                                        *(float *)(((int)stk + 32)) = u438;
                                        if (u438 > 9.99999975e-06f) {
                                            u440 = iaFsrra((*(float *)(((int)stk + 32))));
                                            *(float *)(((int)stk + 32)) = u440;
                                            t441 = 0x18;
                                            t442 = 0x0;
                                            u444 = u437;
                                            u445 = (u431 * u430);
                                            u446 = 9.99999975e-06f;
                                            u447 = u440;
                                            u448 = u96;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t442;
                                                if ((int)t442 >= (int)0x3) {
                                                    break;
                                                }
                                                t449 = *(int *)(((int)stk + 16));
                                                t442 = ((int)stk + 8);
                                                t442 = (t442 + 0x64);
                                                t441 = 0x18;
                                                u447 = (*(float *)((((int)stk + 8) + t441)));
                                                u446 = (*(float *)((((t449 << 2) + t442) + 0x0)));
                                                t452 = ((t449 << 2) + t442);
                                                t442 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                t442 = (t442 + 0x28);
                                                u446 = (u446 * u447);
                                                *(float *)((t452 + 0x0)) = u446;
                                                t441 = (*(int *)(((int)stk + 16)));
                                                t441 = (t441 << 2);
                                                t441 = (t441 + t442);
                                                t442 = (*(int *)(((int)stk + 16)));
                                                u446 = (*(float *)((t441 + 0x0)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C));
                                                u447 = (*(float *)((t442 + 0x0)));
                                                u444 = ((((struct o4_float *)(((int)stk + 8)))->v));
                                                u460 = u447;
                                                u460 = u460 + u444 * u446;
                                                u447 = u460;
                                                t501 = ((int)stk + 8);
                                                t501 = (t501 + 0x64);
                                                t441 = ((int)stk + 8);
                                                t461 = (((*(int *)(((int)stk + 16))) << 2) + t501);
                                                t501 = ((int)stk + 8);
                                                t501 = (t501 + 0xC);
                                                u448 = (*(float *)((t461 + 0x0)));
                                                u445 = (*(float *)((t501 + 0x0)));
                                                t441 = (t441 + 0x64);
                                                t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                t501 = (t501 + 0x1C);
                                                u448 = (u448 * u445);
                                                u447 = (u447 - u448);
                                                *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + (((int)stk + 8) + 0x34));
                                                t467 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                t441 = (t441 + 0x28);
                                                t469 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = (*(int *)(((int)stk + 16)));
                                                t441 = (t441 << 2);
                                                t441 = (t441 + t501);
                                                u447 = (*(float *)((t441 + 0x0)));
                                                t441 = 0x4;
                                                u446 = (*(float *)((t469 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                t441 = 0xC;
                                                u473 = u447;
                                                u473 = u473 + u444 * u446;
                                                u447 = u473;
                                                u446 = (*(float *)((t467 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x64);
                                                u476 = u447;
                                                u476 = u476 + u444 * u446;
                                                u447 = u476;
                                                *(float *)((t442 + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t442 = (t442 + (((int)stk + 8) + 0x28));
                                                t480 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x70);
                                                u446 = (*(float *)((t480 + 0x0)));
                                                t482 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = 0xC;
                                                u447 = (*(float *)((t482 + 0x0)));
                                                u444 = (*(float *)((((int)stk + 8) + t441)));
                                                u485 = u447;
                                                u485 = u485 + u444 * u446;
                                                u447 = u485;
                                                *(float *)((t442 + 0x0)) = u447;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 << 2);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x70);
                                                t442 = (t442 + (((int)stk + 8) + 0x1C));
                                                t489 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = ((int)stk + 8);
                                                t441 = (t441 + 0x64);
                                                u445 = (*(float *)((t489 + 0x0)));
                                                t491 = (((*(int *)(((int)stk + 16))) << 2) + t441);
                                                t441 = 0xC;
                                                u446 = (*(float *)((t491 + 0x0)));
                                                u447 = (*(float *)((((int)stk + 8) + t441)));
                                                u446 = (u446 * u447);
                                                u445 = (u445 - u446);
                                                *(float *)((t442 + 0x0)) = u445;
                                                t442 = (*(int *)(((int)stk + 16)));
                                                t442 = (t442 + 0x1);
                                            }
                                            t496 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            *(int *)((int)stk + 4) = t496;
                                            FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t496);
                                            u498 = *(float *)(((int)stk + 20));
                                            *(float *)(((int)stk + 20)) = (u498 * 0.399999976f);
                                            *(float *)(((int)stk + 8)) = 1.39999998f;
                                            t499 = 0x8C01CAA8;
                                            t500 = 0x0;
                                            u504 = 1.39999998f;
                                            u505 = (u498 * 0.399999976f);
                                            u506 = 0.399999976f;
                                            u507 = u448;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t500;
                                                if ((int)t500 < (int)0x3) {
                                                    t500 = ((int)stk + 8);
                                                    t499 = ((int)stk + 8);
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t500 = (t500 + 0x40);
                                                    t499 = (t499 + 0x64);
                                                    t511 = (((*(int *)(((int)stk + 16))) << 2) + t500);
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t512 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t499 = (t499 + 0x28);
                                                    t500 = (t500 << 2);
                                                    t500 = (t500 + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t501 = (t501 + 0x1C);
                                                    u505 = (*(float *)((t500 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t499 = (t499 + t501);
                                                    u506 = (*(float *)((t499 + 0x0)));
                                                    t499 = 0x4;
                                                    u503 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t499 = (t499 + 0x10);
                                                    u518 = u506;
                                                    u518 = u518 + u503 * u505;
                                                    u506 = u518;
                                                    u505 = (*(float *)((t512 + 0x0)));
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    t500 = (t500 << 2);
                                                    u521 = u506;
                                                    u521 = u521 + u503 * u505;
                                                    u506 = u521;
                                                    t500 = (t500 + t499);
                                                    t499 = 0xC;
                                                    u504 = (*(float *)((t500 + 0x0)));
                                                    u507 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t499 = (t499 + 0x10);
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    u507 = (u507 * u504);
                                                    t501 = (t501 + 0x28);
                                                    t502 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t502 = (t502 + 0x1C);
                                                    u506 = (u506 - u507);
                                                    *(float *)((t511 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    t527 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x34));
                                                    t499 = (t499 << 2);
                                                    t499 = (t499 + (((int)stk + 8) + 0x64));
                                                    u504 = (*(float *)((t499 + 0x0)));
                                                    t531 = (((*(int *)(((int)stk + 16))) << 2) + t501);
                                                    t501 = (*(int *)(((int)stk + 16)));
                                                    t501 = (t501 << 2);
                                                    t499 = 0x4;
                                                    u505 = (*(float *)((t531 + 0x0)));
                                                    t501 = (t501 + t502);
                                                    u503 = (*(float *)((((int)stk + 8) + t499)));
                                                    u506 = (*(float *)((t501 + 0x0)));
                                                    t499 = 0xC;
                                                    u535 = u506;
                                                    u535 = u535 + u503 * u505;
                                                    u506 = u535;
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    u505 = (*(float *)((((int)stk + 8) + t499)));
                                                    t499 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t499 = (t499 + 0x10);
                                                    t501 = ((int)stk + 8);
                                                    u538 = u506;
                                                    u538 = u538 + u503 * u504;
                                                    u506 = u538;
                                                    u503 = (*(float *)((t527 + 0x0)));
                                                    u540 = u506;
                                                    u540 = u540 + u503 * u505;
                                                    u506 = u540;
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    t544 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x28));
                                                    u504 = (*(float *)((t544 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    t499 = (t499 + (((int)stk + 8) + 0x64));
                                                    t501 = (t501 + 0x70);
                                                    u505 = (*(float *)((t499 + 0x0)));
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    u506 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t501) + 0x0)));
                                                    t499 = 0xC;
                                                    u550 = u506;
                                                    u550 = u550 + u503 * u505;
                                                    u506 = u550;
                                                    u505 = (*(float *)((((int)stk + 8) + t499)));
                                                    u503 = u504;
                                                    t499 = ((int)stk + 8);
                                                    t499 = (t499 + 0x64);
                                                    u552 = u506;
                                                    u552 = u552 + u503 * u505;
                                                    u506 = u552;
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 << 2);
                                                    u503 = (*(float *)(((int)stk + 8)));
                                                    t500 = (t500 + (((int)stk + 8) + 0x1C));
                                                    t557 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = ((int)stk + 8);
                                                    t499 = (t499 + 0x70);
                                                    u505 = (*(float *)((t557 + 0x0)));
                                                    t560 = (((*(int *)(((int)stk + 16))) << 2) + t499);
                                                    t499 = (*(int *)(((int)stk + 16)));
                                                    u506 = (*(float *)((t560 + 0x0)));
                                                    t499 = (t499 << 2);
                                                    u562 = u506;
                                                    u562 = u562 + u503 * u505;
                                                    u506 = u562;
                                                    t501 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t501 = (t501 + 0x10);
                                                    t499 = (t499 + t501);
                                                    u504 = (*(float *)((t499 + 0x0)));
                                                    t499 = 0xC;
                                                    u507 = (*(float *)((((int)stk + 8) + t499)));
                                                    u507 = (u507 * u504);
                                                    u506 = (u506 - u507);
                                                    *(float *)((t500 + 0x0)) = u506;
                                                    t500 = (*(int *)(((int)stk + 16)));
                                                    t500 = (t500 + 0x1);
                                                    continue;
                                                }
                                                break;
                                            }
                                            t567 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            *(int *)((int)stk + 4) = t567;
                                            t569 = FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t567);
                                            *(unsigned int *)(((int)stk + 16)) = 0x0;
                                            t571 = t501;
                                            t572 = t502;
                                            u577 = u507;
                                            for (;;) {
                                                if ((int)(*(int *)(((int)stk + 16))) < (int)0x3) {
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t570 = ((int)stk + 8);
                                                    t571 = ((int)stk + 8);
                                                    t569 = (t569 + 0x28);
                                                    u574 = (*(float *)(((int)stk + 8)));
                                                    t584 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    u575 = (*(float *)((t584 + 0x0)));
                                                    t570 = (t570 + 0x40);
                                                    t586 = (((*(int *)(((int)stk + 16))) << 2) + t570);
                                                    t570 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t570 = (t570 + 0x1C);
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + t570);
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t571 = (t571 + 0x64);
                                                    u576 = (*(float *)((t569 + 0x0)));
                                                    t570 = (t570 << 2);
                                                    t569 = 0x4;
                                                    t570 = (t570 + t571);
                                                    u573 = (*(float *)((((int)stk + 8) + t569)));
                                                    u577 = (*(float *)((t570 + 0x0)));
                                                    u591 = u576;
                                                    u591 = u591 + u573 * u575;
                                                    u576 = u591;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    u577 = (u577 * u574);
                                                    t570 = (t570 << 2);
                                                    u576 = (u576 - u577);
                                                    t571 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t569 = 0xC;
                                                    t570 = (t570 + (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x10));
                                                    u574 = (*(float *)((((int)stk + 8) + t569)));
                                                    u575 = (*(float *)((t570 + 0x0)));
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t569 = (t569 + 0x10);
                                                    u574 = (u574 * u575);
                                                    t571 = (t571 + 0x1C);
                                                    u576 = (u576 - u574);
                                                    *(float *)((t586 + 0x0)) = u576;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t598 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    t570 = (t570 + (((int)stk + 8) + 0x34));
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x28));
                                                    u576 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t571) + 0x0)));
                                                    t571 = (*(int *)(((int)stk + 16)));
                                                    t572 = ((int)stk + 8);
                                                    t572 = (t572 + 0x64);
                                                    u574 = (*(float *)(((int)stk + 8)));
                                                    t571 = (t571 << 2);
                                                    u573 = ((((struct o4_float *)(((int)stk + 8)))->v));
                                                    t571 = (t571 + t572);
                                                    u575 = (*(float *)((t569 + 0x0)));
                                                    u577 = (*(float *)((t571 + 0x0)));
                                                    t569 = 0xC;
                                                    u608 = u576;
                                                    u608 = u608 + u573 * u575;
                                                    u576 = u608;
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    u577 = (u577 * u574);
                                                    u573 = ((*(float *)((t598 + 0x0))));
                                                    t569 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t569 = (t569 + 0x10);
                                                    u576 = (u576 - u577);
                                                    u610 = u576;
                                                    u610 = u610 + u573 * u575;
                                                    u576 = u610;
                                                    *(float *)((t570 + 0x0)) = u576;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    t614 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 + (((int)stk + 8) + 0x28));
                                                    t569 = (t569 << 2);
                                                    t569 = (t569 + (((int)stk + 8) + 0x70));
                                                    t571 = ((int)stk + 8);
                                                    t571 = (t571 + 0x64);
                                                    u576 = (*(float *)(((int)stk + 8)));
                                                    u574 = (*(float *)((t569 + 0x0)));
                                                    u573 = (*(float *)((t614 + 0x0)));
                                                    u575 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t571) + 0x0)));
                                                    t569 = 0xC;
                                                    u575 = (u575 * u576);
                                                    u574 = (u574 - u575);
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    t569 = ((int)stk + 8);
                                                    t569 = (t569 + 0x70);
                                                    u621 = u574;
                                                    u621 = u621 + u573 * u575;
                                                    u574 = u621;
                                                    *(float *)((t570 + 0x0)) = u574;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 << 2);
                                                    u576 = (*(float *)(((int)stk + 8)));
                                                    t570 = (t570 + (((int)stk + 8) + 0x1C));
                                                    t626 = (((*(int *)(((int)stk + 16))) << 2) + t569);
                                                    t569 = ((int)stk + 8);
                                                    t569 = (t569 + 0x64);
                                                    u575 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t569) + 0x0)));
                                                    u575 = (u575 * u576);
                                                    u574 = (*(float *)((t626 + 0x0)));
                                                    t569 = 0xC;
                                                    u574 = (u574 - u575);
                                                    u575 = (*(float *)((((int)stk + 8) + t569)));
                                                    u576 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x10)) + 0x0)));
                                                    u575 = (u575 * u576);
                                                    u574 = (u574 - u575);
                                                    *(float *)((t570 + 0x0)) = u574;
                                                    t570 = (*(int *)(((int)stk + 16)));
                                                    t570 = (t570 + 0x1);
                                                    *(unsigned int *)(((int)stk + 16)) = t570;
                                                    continue;
                                                }
                                                break;
                                            }
                                            t634 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                            *(int *)((int)stk + 4) = t634;
                                            FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t634);
                                            *(float *)(((int)stk + 28)) = 0.0f;
                                            t636 = 0x0;
                                            u640 = 0.0f;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t636;
                                                if ((int)t636 >= (int)0x3) {
                                                    break;
                                                }
                                                u640 = (*(float *)(((int)stk + 12)));
                                                u639 = ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                                t636 = ((int)stk + 8);
                                                t636 = (t636 + 0x70);
                                                u639 = (u639 * u640);
                                                t645 = (((*(int *)(((int)stk + 16))) << 2) + t636);
                                                t636 = ((int)stk + 8);
                                                u638 = (*(float *)((t645 + 0x0)));
                                                t636 = (t636 + 0x64);
                                                u638 = (u638 - u639);
                                                *(float *)((t645 + 0x0)) = u638;
                                                t650 = (((*(int *)(((int)stk + 16))) << 2) + t636);
                                                t636 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                t636 = (t636 + 0x10);
                                                u639 = (*(float *)((t650 + 0x0)));
                                                u640 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + t636) + 0x0)));
                                                u639 = (u639 + u640);
                                                *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)) = u639;
                                                t636 = (*(int *)(((int)stk + 16)));
                                                t636 = (t636 << 2);
                                                u639 = (*(float *)(((int)stk + 28)));
                                                t636 = (t636 + (((int)stk + 8) + 0x58));
                                                u637 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)));
                                                u640 = (*(float *)((t636 + 0x0)));
                                                u658 = u639;
                                                u658 = u658 + u637 * u640;
                                                u639 = u658;
                                                *(float *)(((int)stk + 28)) = u639;
                                                t636 = (*(int *)(((int)stk + 16)));
                                                t636 = (t636 + 0x1);
                                            }
                                            u660 = *(float *)(((int)stk + 28));
                                            if (u660 > 9.99999975e-06f) {
                                                u661 = iaFsrra(u660);
                                                *(float *)(((int)stk + 28)) = u661;
                                                t662 = 0x14;
                                                t663 = 0x0;
                                                u664 = u637;
                                                u665 = u638;
                                                u666 = u661;
                                                u667 = 9.99999975e-06f;
                                                for (;;) {
                                                    *(unsigned int *)(((int)stk + 16)) = t663;
                                                    if ((int)t663 >= (int)0x3) {
                                                        break;
                                                    }
                                                    t668 = *(int *)(((int)stk + 16));
                                                    t663 = ((int)stk + 8);
                                                    t663 = (t663 + 0x58);
                                                    t662 = 0x14;
                                                    u667 = (*(float *)((((int)stk + 8) + t662)));
                                                    u666 = (*(float *)((((t668 << 2) + t663) + 0x0)));
                                                    t671 = ((t668 << 2) + t663);
                                                    t663 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t663 = (t663 + 0x1C);
                                                    u666 = (u666 * u667);
                                                    *(float *)((t671 + 0x0)) = u666;
                                                    t662 = (*(int *)(((int)stk + 16)));
                                                    t662 = (t662 << 2);
                                                    t662 = (t662 + t663);
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    u665 = (*(float *)((t662 + 0x0)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x58));
                                                    u666 = (*(float *)((t663 + 0x0)));
                                                    u667 = ((((struct oC_float *)(((int)stk + 8)))->v));
                                                    u666 = (u666 * u667);
                                                    u665 = (u665 - u666);
                                                    *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u665;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t662 = ((int)stk + 8);
                                                    t663 = (t663 << 2);
                                                    t662 = (t662 + 0x58);
                                                    t663 = (t663 + (((int)stk + 8) + 0x34));
                                                    t681 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t662 = (t662 + 0x1C);
                                                    u666 = (*(float *)((t681 + 0x0)));
                                                    t683 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u667 = (*(float *)((t683 + 0x0)));
                                                    u664 = (*(float *)((((int)stk + 8) + t662)));
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x58);
                                                    u686 = u667;
                                                    u686 = u686 + u664 * u666;
                                                    u667 = u686;
                                                    *(float *)((t663 + 0x0)) = u667;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x28));
                                                    t690 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x70);
                                                    u666 = (*(float *)((t690 + 0x0)));
                                                    t692 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u667 = (*(float *)((t692 + 0x0)));
                                                    u664 = (*(float *)((((int)stk + 8) + t662)));
                                                    t662 = ((int)stk + 8);
                                                    u695 = u667;
                                                    u695 = u695 + u664 * u666;
                                                    u667 = u695;
                                                    t662 = (t662 + 0x70);
                                                    *(float *)((t663 + 0x0)) = u667;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 << 2);
                                                    t663 = (t663 + (((int)stk + 8) + 0x1C));
                                                    t699 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = ((int)stk + 8);
                                                    t662 = (t662 + 0x58);
                                                    u665 = (*(float *)((t699 + 0x0)));
                                                    t701 = (((*(int *)(((int)stk + 16))) << 2) + t662);
                                                    t662 = 0xC;
                                                    u666 = (*(float *)((t701 + 0x0)));
                                                    u667 = (*(float *)((((int)stk + 8) + t662)));
                                                    u666 = (u666 * u667);
                                                    u665 = (u665 - u666);
                                                    *(float *)((t663 + 0x0)) = u665;
                                                    t663 = (*(int *)(((int)stk + 16)));
                                                    t663 = (t663 + 0x1);
                                                }
                                                t706 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                                *(int *)((int)stk + 4) = t706;
                                                FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t706);
                                            } else {
                                                u712 = u638;
                                                u713 = u660;
                                            }
                                            *(float *)(((int)stk + 28)) = 0.0f;
                                            t715 = 0x0;
                                            u717 = u713;
                                            u718 = 0.0f;
                                            for (;;) {
                                                *(unsigned int *)(((int)stk + 16)) = t715;
                                                if ((int)t715 >= (int)0x3) {
                                                    break;
                                                }
                                                t715 = ((int)stk + 8);
                                                t715 = (t715 + 0x58);
                                                t723 = (((*(int *)(((int)stk + 16))) << 2) + t715);
                                                t715 = (*(int *)(((int)stk + 16)));
                                                u717 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x64)) + 0x0)));
                                                t715 = (t715 << 2);
                                                t715 = (t715 + (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x10));
                                                u718 = (*(float *)((t715 + 0x0)));
                                                u717 = (u717 - u718);
                                                *(float *)((t723 + 0x0)) = u717;
                                                t715 = (*(int *)(((int)stk + 16)));
                                                u717 = (*(float *)(((int)stk + 28)));
                                                t715 = (t715 << 2);
                                                t715 = (t715 + (((int)stk + 8) + 0x58));
                                                u716 = (*(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x58)) + 0x0)));
                                                u718 = (*(float *)((t715 + 0x0)));
                                                u731 = u717;
                                                u731 = u731 + u716 * u718;
                                                u717 = u731;
                                                *(float *)(((int)stk + 28)) = u717;
                                                t715 = (*(int *)(((int)stk + 16)));
                                                t715 = (t715 + 0x1);
                                            }
                                            u733 = *(float *)(((int)stk + 28));
                                            if (!(u733 > 9.99999975e-06f)) {
                                            } else {
                                                u734 = iaFsrra(u733);
                                                *(float *)(((int)stk + 28)) = u734;
                                                t735 = 0x14;
                                                t736 = 0x0;
                                                u737 = u716;
                                                u738 = u712;
                                                u739 = u734;
                                                u740 = 9.99999975e-06f;
                                                for (;;) {
                                                    *(unsigned int *)(((int)stk + 16)) = t736;
                                                    if ((int)t736 >= (int)0x3) {
                                                        break;
                                                    }
                                                    t741 = *(int *)(((int)stk + 16));
                                                    t736 = ((int)stk + 8);
                                                    t736 = (t736 + 0x58);
                                                    t735 = 0x14;
                                                    u740 = (*(float *)((((int)stk + 8) + t735)));
                                                    u739 = (*(float *)((((t741 << 2) + t736) + 0x0)));
                                                    t744 = ((t741 << 2) + t736);
                                                    t736 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t736 = (t736 + 0x1C);
                                                    u739 = (u739 * u740);
                                                    *(float *)((t744 + 0x0)) = u739;
                                                    t735 = (*(int *)(((int)stk + 16)));
                                                    t735 = (t735 << 2);
                                                    t735 = (t735 + t736);
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    u738 = (*(float *)((t735 + 0x0)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x58));
                                                    u739 = (*(float *)((t736 + 0x0)));
                                                    u740 = ((((struct oC_float *)(((int)stk + 8)))->v));
                                                    u739 = (u739 * u740);
                                                    u738 = (u738 - u739);
                                                    *(float *)(((((*(int *)(((int)stk + 16))) << 2) + (((int)stk + 8) + 0x40)) + 0x0)) = u738;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t735 = ((int)stk + 8);
                                                    t736 = (t736 << 2);
                                                    t735 = (t735 + 0x58);
                                                    t736 = (t736 + (((int)stk + 8) + 0x34));
                                                    t754 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4);
                                                    t735 = (t735 + 0x1C);
                                                    u739 = (*(float *)((t754 + 0x0)));
                                                    t756 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u740 = (*(float *)((t756 + 0x0)));
                                                    u737 = (*(float *)((((int)stk + 8) + t735)));
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x58);
                                                    u759 = u740;
                                                    u759 = u759 + u737 * u739;
                                                    u740 = u759;
                                                    *(float *)((t736 + 0x0)) = u740;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x28));
                                                    t763 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x70);
                                                    u739 = (*(float *)((t763 + 0x0)));
                                                    t765 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u740 = (*(float *)((t765 + 0x0)));
                                                    u737 = (*(float *)((((int)stk + 8) + t735)));
                                                    t735 = ((int)stk + 8);
                                                    u768 = u740;
                                                    u768 = u768 + u737 * u739;
                                                    u740 = u768;
                                                    t735 = (t735 + 0x70);
                                                    *(float *)((t736 + 0x0)) = u740;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 << 2);
                                                    t736 = (t736 + (((int)stk + 8) + 0x1C));
                                                    t772 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = ((int)stk + 8);
                                                    t735 = (t735 + 0x58);
                                                    u738 = (*(float *)((t772 + 0x0)));
                                                    t774 = (((*(int *)(((int)stk + 16))) << 2) + t735);
                                                    t735 = 0xC;
                                                    u739 = (*(float *)((t774 + 0x0)));
                                                    u740 = (*(float *)((((int)stk + 8) + t735)));
                                                    u739 = (u739 * u740);
                                                    u738 = (u738 - u739);
                                                    *(float *)((t736 + 0x0)) = u738;
                                                    t736 = (*(int *)(((int)stk + 16)));
                                                    t736 = (t736 + 0x1);
                                                }
                                                t779 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                                *(int *)((int)stk + 4) = t779;
                                                FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x2C), (((int)stk + 4) + 0x20), (((int)stk + 4) + 0x44), t779);
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(float *)(((int)stk + 100)) = 0.314159244f;
                                *(float *)(((int)stk + 116)) = ((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                *(float *)(((int)stk + 108)) = (((((struct o30_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) / 20.0f);
                                *(float *)(((int)stk + 104)) = 0.299999982f;
                                *(float *)(((int)stk + 124)) = 0.0f;
                                u828 = 0.299999982f;
                                for (;;) {
                                    if (!(((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) > ((*(float *)(((int)stk + 124))) + (*(float *)(((int)stk + 100)))))) {
                                        break;
                                    }
                                    *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) + (*(float *)(((int)stk + 100))));
                                    u828 = (*(float *)(((int)stk + 108)));
                                    u827 = (*(float *)(((int)stk + 116)));
                                    u827 = (u827 + u828);
                                    *(float *)(((int)stk + 116)) = u827;
                                }
                                *(float *)(((int)stk + 120)) = ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                *(float *)(((int)stk + 96)) = ((*(float *)(((int)stk + 120))) / 40.0f);
                                *(float *)(((int)stk + 112)) = ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u843 = ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u843 = u843 + (FUN_8c03aeda((*(float *)(((int)stk + 124))))) * (*(float *)(((int)stk + 112)));
                                *(float *)(((int)stk + 60)) = u843;
                                *(float *)(((int)stk + 36)) = u843;
                                u848 = ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u848 = u848 + (FUN_8c03aeda(((*(float *)(((int)stk + 124))) + -1.57079625f))) * (*(float *)(((int)stk + 112)));
                                *(float *)(((int)stk + 64)) = u848;
                                *(float *)(((int)stk + 40)) = u848;
                                *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
                                *(float *)(((int)stk + 44)) = ((*(float *)(((int)stk + 116))) - (((*(float *)(((int)stk + 104))) * 0.5f)));
                                *(unsigned int *)(((int)stk + 128)) = 0x28;
                                for (;;) {
                                    if (!(0.0f > ((*(float *)(((int)stk + 124))) - (*(float *)(((int)stk + 100))))) && (t856 = *(int *)(((int)stk + 128)), t853 = t856, t853 != 0)) {
                                        *(float *)(((int)stk + 84)) = (*(float *)(((int)stk + 60)));
                                        *(float *)(((int)stk + 88)) = (*(float *)(((int)stk + 64)));
                                        *(float *)(((int)stk + 92)) = (*(float *)(((int)stk + 68)));
                                        *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) - (*(float *)(((int)stk + 100))));
                                        *(float *)(((int)stk + 116)) = ((*(float *)(((int)stk + 116))) - (*(float *)(((int)stk + 108))));
                                        u868 = ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        u868 = u868 + (FUN_8c03aeda((*(float *)(((int)stk + 124))))) * (*(float *)(((int)stk + 112)));
                                        *(float *)(((int)stk + 60)) = u868;
                                        u873 = ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        u873 = u873 + (FUN_8c03aeda(((*(float *)(((int)stk + 124))) + -1.57079625f))) * (*(float *)(((int)stk + 112)));
                                        *(float *)(((int)stk + 64)) = u873;
                                        *(float *)(((int)stk + 68)) = (*(float *)(((int)stk + 116)));
                                        *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 84)));
                                        *(float *)(((int)stk + 76)) = (*(float *)(((int)stk + 88)));
                                        *(float *)(((int)stk + 80)) = ((*(float *)(((int)stk + 92))) - (*(float *)(((int)stk + 104))));
                                        *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 60)));
                                        *(float *)(((int)stk + 52)) = (*(float *)(((int)stk + 64)));
                                        *(float *)(((int)stk + 56)) = ((*(float *)(((int)stk + 68))) - (*(float *)(((int)stk + 104))));
                                        FUN_8c0388c0((*(float *)(((int)stk + 120))));
                                        *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) - (*(float *)(((int)stk + 96))));
                                        t888 = ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                        *(int *)((int)stk + 4) = t888;
                                        FUN_8c080400((((int)stk + 4) + 0x38), (((int)stk + 4) + 0x50), (((int)stk + 4) + 0x44), (((int)stk + 4) + 0x2C), t888);
                                        t853 = (*(int *)(((int)stk + 128)));
                                        t853 = (t853 - 1);
                                        *(unsigned int *)(((int)stk + 128)) = t853;
                                        continue;
                                    }
                                    break;
                                }
                                u893 = (((float)(FUN_8c0686d0()) * (((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) + -0.0f)) / 32767.0f);
                                FUN_8c0388c0((u893 + 0.0f));
                                u895 = (((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v);
                                FUN_8c080120((((int)stk + 8) + 0x1C), ((((struct o54_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), 0x1, u895, u895);
                                *(float *)(((int)stk + 24)) = (((*(float *)(((int)stk + 36))) - ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))) * 3.0f);
                                *(float *)(((int)stk + 28)) = (((*(float *)(((int)stk + 40))) - ((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))) * 3.0f);
                                *(float *)(((int)stk + 32)) = (1.0f + 1.0f);
                                FUN_8c01a7e0(0x4001, (((int)stk + 8) + 0x1C), (((int)stk + 8) + 0x10), ((((struct o54_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), 0.0f, 0.0149999997f, 0.0149999997f);
                                u907 = ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u907 = u907 + ((((struct o8_float *)0x8C0C467C)->v)) * ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u907;
                                u910 = ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u910 = u910 + 0.5f * ((((struct o8_float *)0x8C0C467C)->v));
                                (((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u910;
                                u913 = ((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                                u913 = u913 + 3.0f * ((((struct o8_float *)0x8C0C467C)->v));
                                (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u913;
                            }
                        } else {
                            t927 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8));
                            u930 = (float)t927;
                            if ((int)t927 < 0) {
                                u930 = ((float)t927 + 4.2949673e+09f);
                            }
                            u933 = (((struct o0_float *)0x8C0C467C)->v);
                            u934 = (((struct o8_float *)0x8C0C467C)->v);
                            *(unsigned int *)(((int)stk + 116)) = (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C);
                            u938 = ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                            u938 = u938 + 1.21339989f * ((u933 - ((((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v))));
                            u941 = (u938 - ((((struct o4_float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C)))->v)));
                            u941 = u941 + 0.00999999978f * ((((struct o8_float *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C)))->v));
                            *(float *)(((int)stk + 112)) = u941;
                            u942 = (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v);
                            u943 = (u934 * 70.0f);
                            (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (u942 - u943);
                            if (!((u942 - u943) > 0.0f)) {
                                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                                (((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = 0.0f;
                            }
                            u948 = (((struct oC_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v);
                            u949 = (((struct o0_float *)0x8C0C467C)->v);
                            *(float *)(((int)stk + 120)) = (u930 * (FUN_8c03aeda(((u949 - u948) + (*(float *)(((int)stk + 112)))))));
                            *(float *)(((int)stk + 124)) = (u930 * (FUN_8c03aeda((((u949 - u948) - (*(float *)(((int)stk + 112)))) + -1.57079625f))));
                            u955 = *(float *)(((int)stk + 112));
                            u956 = (FUN_8c03aeda((u949 - u948)));
                            u956 = u956 + u955 * u930;
                            *(float *)(((int)stk + 128)) = _builtin_fabsf(((-(FUN_8c03aeda((u956 + -1.57079625f)))) + (1.0f + 1.0f)));
                            t959 = (*(int *)(((int)stk + 116)));
                            *(int *)((int)stk + 4) = t959;
                            *(float *)(((int)stk + 0)) = (u934 * u930);
                            u962 = (*(float *)(((int)stk + 112)));
                            u962 = u962 + 3.19999981f * ((u949 - u948));
                            u964 = (u934 * u930);
                            u965 = *(float *)((t959 + 0x0));
                            u966 = (u964 * (FUN_8c03aeda(u962)));
                            u967 = u965;
                            u967 = u967 + 2.5999999f * u966;
                            *(float *)((t959 + 0x0)) = u967;
                            t968 = *(int *)(((int)stk + 116));
                            *(int *)((int)stk + 4) = (0x4 + t968);
                            *(float *)(((int)stk + 0)) = (u934 * u930);
                            u971 = (*(float *)(((int)stk + 112)));
                            u971 = u971 + 3.24299979f * ((u949 - u948));
                            u973 = (u934 * u930);
                            u974 = (((struct o4_float *)(t968))->v);
                            u975 = (u973 * (FUN_8c03aeda((u971 + -1.24667525f))));
                            u976 = u974;
                            u976 = u976 + 2.5f * u975;
                            (((struct o4_float *)(t968))->v) = u976;
                            t977 = *(int *)(((int)stk + 116));
                            *(int *)((int)stk + 4) = (0x8 + t977);
                            u980 = -1.57079625f;
                            u980 = u980 + u930 * (((u949 - u948) + (*(float *)(((int)stk + 112)))));
                            u982 = -3.5f;
                            u982 = u982 + 4.5f * (FUN_8c03aeda(u980));
                            u984 = ((((struct o8_float *)(t977))->v));
                            u984 = u984 + u982 * u934;
                            (((struct o8_float *)(t977))->v) = u984;
                            u985 = *(float *)(((int)stk + 124));
                            u986 = *(float *)(((int)stk + 120));
                            u987 = (u985 * u985);
                            u987 = u987 + u986 * u986;
                            u988 = *(float *)(((int)stk + 128));
                            u989 = u987;
                            u989 = u989 + u988 * u988;
                            if (u989 == 0.0f) {
                            } else {
                                u990 = iaFsrra(u989);
                                *(float *)(((int)stk + 120)) = ((*(float *)(((int)stk + 120))) * u990);
                                *(float *)(((int)stk + 124)) = ((*(float *)(((int)stk + 124))) * u990);
                                *(float *)(((int)stk + 128)) = ((*(float *)(((int)stk + 128))) * u990);
                                FUN_8c02520a((((int)stk + 8) + 0x70), (((int)stk + 8) + 0x5C), (((int)stk + 8) + 0x50));
                                *(int *)((int)stk + 4) = (((int)stk + 8) + 0x50);
                                FUN_8c0805a0((*(int *)(((int)stk + 116))), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), 0x1, (((int)stk + 4) + 0x60), (((int)stk + 8) + 0x50), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                            }
                        }
                    } else {
                        *(float *)(((int)stk + 108)) = (-((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                        *(float *)(((int)stk + 112)) = (-((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                        *(float *)(((int)stk + 116)) = 0.0f;
                        u1023 = *(float *)(((int)stk + 112));
                        u1024 = *(float *)(((int)stk + 108));
                        u1025 = (u1023 * u1023);
                        u1025 = u1025 + u1024 * u1024;
                        *(float *)(((int)stk + 104)) = _builtin_sqrtf(u1025);
                        if (!(0.00999999978f > _builtin_sqrtf(u1025))) {
                            u1026 = *(float *)(((int)stk + 104));
                            *(float *)(((int)stk + 104)) = (1.0f / u1026);
                            *(float *)(((int)stk + 120)) = (-(((((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * (1.0f / u1026)));
                            u1028 = *(float *)(((int)stk + 104));
                            *(float *)(((int)stk + 124)) = (((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) * u1028);
                            *(float *)(((int)stk + 128)) = 0.0f;
                            *(float *)(((int)stk + 108)) = ((*(float *)(((int)stk + 108))) * u1028);
                            *(float *)(((int)stk + 112)) = ((*(float *)(((int)stk + 112))) * (*(float *)(((int)stk + 104))));
                            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x64);
                            t1037 = FUN_8c0805a0((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), ((((struct o50_int *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), (*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x8))), (((int)stk + 4) + 0x74), (((int)stk + 8) + 0x64), ((((struct o40_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), ((((struct o44_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)));
                            if (t1037 == 0) {
                            } else {
                                *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                            }
                        } else {
                            *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                            _builtin_sqrtf(u1025);
                        }
                    }
                } else {
                    if (((*(signed char *)0x8C0C52DC) != 0) && ((u1066 = (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u1066 != 0.0f) || ((u1067 = (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u1067 != 0.0f) || ((u1068 = (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u1068 != 100.0f) || (u1069 = (((struct o2C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v), u1069 != 100.0f))))) {
                        u1071 = ((*(float *)0x8C0C52E4) * 100.0f);
                        *(float *)(((int)stk + 128)) = ((100.0f - u1071) * 0.5f);
                        u1074 = ((100.0f - u1071) * 0.5f);
                        u1074 = u1074 + (*(float *)0x8C0C52E4) * ((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                        (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u1074;
                        u1078 = (*(float *)(((int)stk + 128)));
                        u1078 = u1078 + (*(float *)0x8C0C52E4) * ((((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v));
                        (((struct o28_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = u1078;
                    }
                    (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = 4.0f;
                    FUN_8c07ff20((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x1C), (((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x28), ((((struct o58_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)), 255.0f);
                    *(unsigned int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)) = ((*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) | 0x1000000);
                }
            }
            if (((unsigned char)(*(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0))) != 7) && (t1114 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0)), (unsigned char)t1114 != 11)) {
            } else {
                (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - (*(float *)(((int)stk + 140))));
                (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - (*(float *)(((int)stk + 136))));
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - ((*(float *)(((int)stk + 140))) + (*(float *)(((int)stk + 136)))));
            }
            t1126 = *(int *)((((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4) + 0x0));
            t1137 = (unsigned char)t1126;
            if ((unsigned char)t1126 == 8) {
                (((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o1C_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - (*(float *)(((int)stk + 140))));
                (((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o20_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - (*(float *)(((int)stk + 136))));
                (((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v) = (((((struct o24_float *)(((((((t0 << 1) + t0) << 2) << 2) << 1) + 0x8C129AF4)))->v)) - (*(float *)(((int)stk + 132))));
                t1137 = 0x24;
            }
        }
        t1151 = t1137;
    }
    return t1151;
}

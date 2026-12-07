struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o10_float { char p[0x10]; float v; };
struct oC_float { char p[0xC]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct o0_int { int v; };
struct o50_int { char p[0x50]; int v; };

int FUN_8c044d22(int);
int FUN_8c04523a(void);
int FUN_8c04cb28(void);
int FUN_8c04cb80(void);
int FUN_8c04dbc0(void);
int FUN_8c04dd80(int);
int FUN_8c04de00(int);
int FUN_8c04dfcc(int);
int FUN_8c04e180(int);
int FUN_8c05a3fa(int);
int FUN_8c05a40e(int);
int FUN_8c05bcb8(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e964(int, int);
float FUN_8c05e9c0(float, float);
float FUN_8c0686fc(float);
int FUN_8c06d5ba(int, int, int, int);
int FUN_8c06d5ea(int, int, int, int);
int FUN_8c06d606(int, int);
float FUN_8c071e08(int, int);
float FUN_8c071f80(int, int, int);
float FUN_8c0720a4(int);
float FUN_8c072104(float, float);
int FUN_8c0721b8(int);
float FUN_8c072220(float, float, float);
int FUN_8c072474(int, int);
int FUN_8c072ff8(int);
int FUN_8c073d76(int, int);
float FUN_8c09d94e(int);
int FUN_8c09d954(int, int);
int GLI_lGetCurrentAnimatedTextureNumber(int);
int GLI_lGetMaterialNumberOfAnimatedTexture(int);
int GLI_xGetMaterialAmbientCoef(int, int);
int GLI_xGetMaterialColor(int, int);
int GLI_xGetMaterialDiffuseCoef(int, int);
int GLI_xGetMaterialSpecularCoef(int, int, int);
int GLI_xGetMaterialTextureScrollingCoef(int, int, int, int, int);
int GMT_fn_b_ulIsValid(int);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vQuatToMat(int, float, float, float, float);
int POS_fn_vSetIdentityMatrix(int);
int POS_fn_vSetTranslationVector(int, int);
int SAI_fn_bInitAllWhen(int);
extern float _builtin_sqrtf(float);
float cos(float);
int fn_p_stAllocateAlways(int, int, int, int, int);
int fn_p_stColorFunction(int a4, int a5, int a6, int a7);
int fn_p_stGameMaterialFunction(int a4, int a5, int a6);
int fn_p_stGlobalToLocal(int a4, int a5, int a6);
int fn_p_stHitPointsAndHitPointsMaxFunction(int a4, int a5, int a6, int a7);
int fn_p_stInputFunction(int a4, int a5, int a6, int a7);
int fn_p_stListFunction(int a4, int a5, int a6, int a7);
int fn_p_stLocalToGlobal(int a4, int a5, int a6);
int fn_p_stMathAbsoluteValue(int a4, int a5, int a6, int a7);
int fn_p_stMathFunctionInt(int a4, int a5, int a6, int a7);
int fn_p_stMathFunctionReal(int a4, int a5, int a6, int a7);
int fn_p_stMathTernarReal(int a4, int a5, int a6, int a7);
int fn_p_stMiscFunction(int a4, int a5, int a6, int a7);
int fn_p_stRealFunction(int a4, int a5, int a6, int a7);
int fn_p_stSaveGameFunction(int a4, int a5, int a6, int a7);
int fn_p_stTimeFunction(int a4, int a5, int a6, int a7);
int fn_p_stVectorFunction(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int fn_p_stVisualGameMaterialFunction(int a4, int a5, int a6, int a7, float f4);
int fn_p_st_SPO_GetDrawFlag(int a4, int a5, int a6, int a7);
int fn_ucGetHitPoints(int);
int fn_ucGetHitPointsMax(int);
int fn_ucIsAnAlwaysModel(int);
int fn_ucSubHitPoints(int, int);
int fn_ucSubHitPointsMax(int, int);
int fn_vAddHitPoints(int, int);
int fn_vAddHitPointsMax(int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int fn_p_stDistanceToPerso(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t4;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u21;
    float s1;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(float *)((a6 + 0x0))) == 0.0f) {
        *(float *)((a6 + 0x0)) = (*(float *)0x8C06BF48);
        u21 = 0.0f;
    } else {
        FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)(((*(int *)(((*(int *)(((*(int *)((a6 + 0x0))) + 0x4))) + 0xC))) + 0x24))) + 0x58), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58));
        u14 = *(float *)(((int)stk + 4));
        u15 = *(float *)(((int)stk + 8));
        u16 = *(float *)(((int)stk + 12));
        u17 = (u15 * u15);
        u17 = u17 + u14 * u14;
        u18 = u17;
        u18 = u18 + u16 * u16;
        s1 = _builtin_sqrtf(u18);
        *(float *)((a6 + 0x0)) = s1;
        u21 = s1;
    }
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return t4;
}

int fn_p_stGetPersoAbsolutePosition(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    FUN_8c05e6ea((*(int *)(((int)stk + 4))), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stGetMyAbsolutePosition(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    FUN_8c05e6ea(p_stValue, ((*(int *)((p_SuperObjPerso + 0x24))) + 0x58));
    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
    return p_stTree;
}

int fn_p_stGetWpAbsolutePosition(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    t2 = *(int *)((a6 + 0x0));
    if (t2 != 0) {
        if ((*(int *)((t2 + 0x10))) != 0) {
            FUN_8c09d954(t2, a6);
        } else {
            FUN_8c05e6ea(a6, t2);
        }
        *(unsigned int *)((a6 + 0xC)) = 0x15;
    } else {
        *(float *)((a6 + 0x0)) = 0.0f;
        (((struct o4_float *)(a6))->v) = 0.0f;
        (((struct o8_float *)(a6))->v) = 0.0f;
        *(unsigned int *)((a6 + 0xC)) = 0x15;
    }
    return t1;
}

int fn_p_stDistanceFunction(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t8;
    register int t12;
    register float t36;
    register float t37;
    register float t45;
    register float t46;
    register int t60;
    register float u54;
    register float u27;
    register float u20;
    register int t10;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    if (t1 != 0) {
        if (t1 != 2) {
            if (t1 != 17) {
                if (t1 != 19) {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    t8 = *(int *)(((*(int *)(((*(int *)((a6 + 0x0))) + 0x4))) + 0xC));
                    t12 = 0x0;
                    if ((unsigned int)(t1 - 4) < (unsigned int)0xD) {
                        switch (((t1 - 4) << 1)) {
                            case 0:
                            {
                                t10 = 0x1;
                            }
                                break;
                            case 2:
                            {
                                t10 = 0x2;
                            }
                                break;
                            case 4:
                            {
                                t10 = 0x4;
                            }
                                break;
                            case 6:
                            {
                                t10 = 0x3;
                            }
                                break;
                            case 8:
                            {
                                t10 = 0x5;
                            }
                                break;
                            case 10:
                            {
                                t10 = 0x6;
                            }
                                break;
                            case 12:
                            {
                                t10 = 0x0;
                            }
                                break;
                            case 14:
                            {
                                t10 = 0x81;
                            }
                                break;
                            case 16:
                            {
                                t10 = 0x82;
                            }
                                break;
                            case 18:
                            {
                                t10 = 0x84;
                            }
                                break;
                            case 20:
                            {
                                t10 = 0x83;
                            }
                                break;
                            case 22:
                            {
                                t10 = 0x85;
                            }
                                break;
                            default:
                            {
                                t10 = 0x86;
                            }
                                break;
                        }
                        t12 = t10;
                    }
                    u20 = (FUN_8c071f80((*(int *)(((int)stk + 0))), t8, t12));
                } else {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    u20 = (FUN_8c09d94e((*(int *)((a6 + 0x0)))));
                }
                u27 = u20;
            } else {
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                u27 = (FUN_8c071e08((*(int *)(((int)stk + 0))), (*(int *)((a6 + 0x0)))));
            }
            u54 = u27;
        } else {
            *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)(((*(int *)((a6 + 0x0))) + 0x4))) + 0xC)));
            *(float *)(((int)stk + 24)) = 0.0f;
            *(float *)(((int)stk + 28)) = -1.0f;
            *(float *)(((int)stk + 32)) = 0.0f;
            POS_fn_vMulMatrixVector((((int)stk + 0) + 0x18), (*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x18));
            t36 = FUN_8c0720a4((((int)stk + 0) + 0x18));
            t37 = FUN_8c072220(0.0f, 6.28318501f, t36);
            POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x18));
            POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 8))) + 0x24))), (((int)stk + 0) + 0xC));
            FUN_8c05e612((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
            t45 = FUN_8c0720a4((((int)stk + 0) + 0xC));
            t46 = FUN_8c072220(0.0f, 6.28318501f, t45);
            u54 = ((FUN_8c072104(t37, t46)) * 57.2957764f);
        }
        *(float *)((a6 + 0x0)) = u54;
        *(unsigned int *)((a6 + 0xC)) = 0x8;
        t60 = (*(int *)(((int)stk + 4)));
    } else {
        POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x18));
        FUN_8c05e6ea(a6, (((int)stk + 0) + 0x18));
        *(unsigned int *)((a6 + 0xC)) = 0x15;
        t60 = a5;
    }
    return t60;
}

int fn_p_stMathTernarReal(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if (t0 == 42) {
        t2 = t1;
        t3 = (*(int *)((a6 + 0x0)));
    } else {
        if ((*(int *)((a6 + 0xC))) == 8) {
            u0 = (*(float *)((a6 + 0x0)));
        } else {
            u0 = (float)(*(int *)((a6 + 0x0)));
        }
        t2 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
        if ((*(int *)((a6 + 0xC))) == 8) {
            u1 = (*(float *)((a6 + 0x0)));
        } else {
            u1 = (float)(*(int *)((a6 + 0x0)));
        }
        t1 = (((u1 > u0)) ? 1 : 0);
        if (t0 != 37) {
            t1 = (((u0 > u1)) ? 1 : 0);
            if (t0 != 38) {
                t1 = (-((((u0 > u1)) ? 1 : 0) - 1));
                if (t0 != 40) {
                    t1 = (-((((u1 > u0)) ? 1 : 0) - 1));
                    if (t0 != 41) {
                        t1 = (((u0 == u1)) ? 1 : 0);
                        if (t0 != 39) {
                            t1 = 0x0;
                        }
                    }
                }
            }
        }
        t3 = t1;
        u0 = u1;
    }
    if ((unsigned char)t3 != 0) {
        t0 = ((int (*)(int, int, int, int, float))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, u0);
        if ((*(int *)((a6 + 0xC))) == 8) {
            u0 = (*(float *)((a6 + 0x0)));
        } else {
            u0 = (float)(*(int *)((a6 + 0x0)));
        }
        t1 = (FUN_8c072ff8(t0));
        u1 = u0;
    } else {
        t0 = FUN_8c072ff8(t2);
        t2 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, a6, a7);
        if ((*(int *)((a6 + 0xC))) == 8) {
            u0 = (*(float *)((a6 + 0x0)));
        } else {
            u0 = (float)(*(int *)((a6 + 0x0)));
        }
        t1 = t2;
        u1 = u0;
    }
    *(float *)((a6 + 0x0)) = u1;
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return t1;
}

int fn_p_stMathFunctionInt(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        t2 = (int)(*(float *)((a6 + 0x0)));
    } else {
        t2 = (*(int *)((a6 + 0x0)));
    }
    t3 = t2;
    t4 = t1;
    if ((t0 != 20) && (t0 == 21)) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
        if ((*(int *)((a6 + 0xC))) == 8) {
            t1 = (int)(*(float *)((a6 + 0x0)));
        } else {
            t1 = (*(int *)((a6 + 0x0)));
        }
        t3 = (FUN_8c05e964(t2, t1));
        t4 = t0;
    }
    *(unsigned int *)((a6 + 0x0)) = t3;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t4;
}

int fn_p_stMathAbsoluteValue(int a4, int a5, int a6, int a7)
{
    register int t1;
    register float u9;
    register float u7;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u7 = (*(float *)((a6 + 0x0)));
    } else {
        u7 = (float)(*(int *)((a6 + 0x0)));
    }
    u9 = (-u7);
    if (u7 > 0.0f) {
        u9 = u7;
    }
    *(float *)((a6 + 0x0)) = u9;
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return t1;
}

int fn_p_stMathFunctionReal(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u0 = (*(float *)((a6 + 0x0)));
    } else {
        u0 = (float)(*(int *)((a6 + 0x0)));
    }
    t2 = t1;
    u1 = u0;
    if ((unsigned int)(t0 - 22) < (unsigned int)0xF) {
        switch (((t0 - 22) << 1)) {
            case 0:
            {
                t0 = t1;
                u2 = u0;
            }
                break;
            case 2:
            {
                t0 = t1;
                u2 = (FUN_8c0686fc((u0 * 0.0174532924f)));
            }
                break;
            case 4:
            {
                t0 = t1;
                u2 = (cos((u0 * 0.0174532924f)));
            }
                break;
            case 6:
            {
                t0 = t1;
                u2 = (u0 * u0);
            }
                break;
            case 8:
            {
                t0 = t1;
                u2 = _builtin_sqrtf(u0);
            }
                break;
            case 10:
            {
                t3 = ((int (*)(int, int, int, int, float, float))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, (u0 * 0.0174532924f), (u0 * u0));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u3 = (*(float *)((a6 + 0x0)));
                } else {
                    u3 = (float)(*(int *)((a6 + 0x0)));
                }
                t0 = t3;
                u2 = (FUN_8c05e9c0(u0, u3));
            }
                break;
            case 12:
            {
                t3 = ((int (*)(int, int, int, int, float, float))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, (u0 * 0.0174532924f), (u0 * u0));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u3 = (*(float *)((a6 + 0x0)));
                } else {
                    u3 = (float)(*(int *)((a6 + 0x0)));
                }
                u4 = u0;
                if (!(u3 > u0)) {
                    u4 = u3;
                }
                t0 = t3;
                u2 = u4;
            }
                break;
            case 14:
            {
                t3 = ((int (*)(int, int, int, int, float, float))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, (u0 * 0.0174532924f), (u0 * u0));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u3 = (*(float *)((a6 + 0x0)));
                } else {
                    u3 = (float)(*(int *)((a6 + 0x0)));
                }
                u4 = u0;
                if (!(u0 > u3)) {
                    u4 = u3;
                }
                t0 = t3;
                u2 = u4;
            }
                break;
            case 16:
            {
                t0 = t1;
                u2 = (u0 * 0.0174532924f);
            }
                break;
            case 18:
            {
                t0 = t1;
                u2 = (u0 * 57.2957764f);
            }
                break;
            case 20:
            {
                t0 = t1;
                u2 = u0;
            }
                break;
            case 22:
            {
                t3 = ((int (*)(int, int, int, int, float, float))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, (u0 * 0.0174532924f), (u0 * u0));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u3 = (*(float *)((a6 + 0x0)));
                } else {
                    u3 = (float)(*(int *)((a6 + 0x0)));
                }
                if (u3 > u0) {
                    t0 = (FUN_8c072ff8(t3));
                    u4 = u3;
                } else {
                    t0 = ((int (*)(int, int, int, int, float))((*(int *)((t3 + 0x4)))))(a4, t3, a6, a7, u3);
                    if ((*(int *)((a6 + 0xC))) == 8) {
                        u3 = (*(float *)((a6 + 0x0)));
                    } else {
                        u3 = (float)(*(int *)((a6 + 0x0)));
                    }
                    u5 = u0;
                    if (u0 > u3) {
                        u5 = u3;
                    }
                    u4 = u5;
                }
                u2 = u4;
            }
                break;
            case 24:
            {
                u3 = -1.0f;
                if (0.0f > u0) {
                } else {
                    u4 = 0.0f;
                    if (u0 > 0.0f) {
                        u4 = 1.0f;
                    }
                    u3 = u4;
                }
                t0 = t1;
                u2 = u3;
            }
                break;
            case 26:
            {
                u3 = (u0 * u0);
                t0 = t1;
                u2 = (u3 * u0);
            }
                break;
            default:
            {
                t3 = ((int (*)(int, int, int, int, float, float))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7, (u0 * 0.0174532924f), (u0 * u0));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u3 = (*(float *)((a6 + 0x0)));
                } else {
                    u3 = (float)(*(int *)((a6 + 0x0)));
                }
                t1 = ((int (*)(int, int, int, int))((*(int *)((t3 + 0x4)))))(a4, t3, a6, a7);
                if ((*(int *)((a6 + 0xC))) == 8) {
                    u4 = (*(float *)((a6 + 0x0)));
                } else {
                    u4 = (float)(*(int *)((a6 + 0x0)));
                }
                u5 = u0;
                if (!(u4 > u0)) {
                    u6 = u0;
                    for (;;) {
                        u6 = (u6 - (u4 - u3));
                        if (u4 > u6) {
                            break;
                        }
                    }
                    u5 = u6;
                }
                u0 = u5;
                if (u3 > u5) {
                    u6 = u5;
                    for (;;) {
                        u6 = (u6 + (u4 - u3));
                        if (!(u3 > u6)) {
                            break;
                        }
                    }
                    u0 = u6;
                }
                t0 = t1;
                u2 = u0;
            }
                break;
        }
        t2 = t0;
        u1 = u2;
    }
    *(float *)((a6 + 0x0)) = u1;
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return t2;
}

int fn_p_stLocalToGlobal(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[8];
    register int t0;
    register int t8;
    register float u12;
    register float u15;
    register int t18;
    register float u22;
    register float u25;
    register int t28;
    register float u32;
    register float u35;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), p_stValue);
    t8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
    u12 = (((((struct o10_float *)(t8))->v)) * (*(float *)(((int)stk + 12))));
    u12 = u12 + (*(float *)(((int)stk + 8))) * ((((struct o4_float *)(t8))->v));
    u15 = u12;
    u15 = u15 + (*(float *)(((int)stk + 16))) * ((((struct o1C_float *)(t8))->v));
    *(float *)((p_stValue + 0x0)) = u15;
    t18 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
    u22 = (((((struct o14_float *)(t18))->v)) * (*(float *)(((int)stk + 12))));
    u22 = u22 + (*(float *)(((int)stk + 8))) * ((((struct o8_float *)(t18))->v));
    u25 = u22;
    u25 = u25 + (*(float *)(((int)stk + 16))) * ((((struct o20_float *)(t18))->v));
    (((struct o4_float *)(p_stValue))->v) = u25;
    t28 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
    u32 = (((((struct o18_float *)(t28))->v)) * (*(float *)(((int)stk + 12))));
    u32 = u32 + (*(float *)(((int)stk + 8))) * ((((struct oC_float *)(t28))->v));
    u35 = u32;
    u35 = u35 + (*(float *)(((int)stk + 16))) * ((((struct o24_float *)(t28))->v));
    (((struct o8_float *)(p_stValue))->v) = u35;
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stGlobalToLocal(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[14];
    register int t0;
    register float u37;
    register float u40;
    register float u45;
    register float u48;
    register float u53;
    register float u56;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(float *)(((int)stk + 20)) = ((((struct o4_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 28)) = ((((struct o1C_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 32)) = ((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 36)) = ((((struct o14_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 40)) = ((((struct o20_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 44)) = ((((struct oC_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 48)) = ((((struct o18_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    *(float *)(((int)stk + 52)) = ((((struct o24_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x24)))))->v));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), p_stValue);
    u37 = ((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 12))));
    u37 = u37 + (*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 20)));
    u40 = u37;
    u40 = u40 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 44)));
    *(float *)((p_stValue + 0x0)) = u40;
    u45 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 12))));
    u45 = u45 + (*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 24)));
    u48 = u45;
    u48 = u48 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 48)));
    (((struct o4_float *)(p_stValue))->v) = u48;
    u53 = ((*(float *)(((int)stk + 40))) * (*(float *)(((int)stk + 12))));
    u53 = u53 + (*(float *)(((int)stk + 8))) * (*(float *)(((int)stk + 28)));
    u56 = u53;
    u56 = u56 + (*(float *)(((int)stk + 16))) * (*(float *)(((int)stk + 52)));
    (((struct o8_float *)(p_stValue))->v) = u56;
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stVectorFunction(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[16];

    register int R1;
    register int R2;
    register int R3;
    register float F1;
    register float F2;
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
    register float w0_6;
    v0_4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f6;
    w0_3 = f7;
    w0_4 = f10;
    v0_7 = *(int *)(((v0_1 - 12) + 0x0));
    v0_6 = (v0_7);
    v0_3 = (v0_4);
    v0_2 = (v0_0);
    v0_5 = (v0_7);
    v0_8 = (0x8C05E6EA);
    v0_1 = ((((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_4, v0_1, v0_0, a7, w0_0, w0_1, w0_2, w0_3, f8, f9, w0_4)));
    v0_0 = (v0_0);
    if ((v0_7 == 0xBF)) goto L_8C06C8C6;
    if ((v0_6 != 0xBC)) goto L_8C06C89A;
    L_8C06CA6E:;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    v0_1 = ((((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4)));
    v0_4 = (*(int *)((v0_2 + 0xC))) != 8;
    if (v0_4) goto L_8C06CAC0;
    w0_0 = ((*(float *)((v0_2 + 0x0))));
    L_8C06CAC8:;
    if ((v0_5 == 0xBB)) goto L_8C06CB1E;
    if ((w0_0 == 0.0f)) goto L_8C06CB1E;
    v0_5 = *(int *)0x8C123BBC;
    v0_4 = (0x8C123B08);
    w0_6 = ((float)v0_5);
    FPUL_ = (v0_5);
    if (((int)v0_5 >= 0)) goto L_8C06CAEA;
    w0_6 = ((w0_6 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C06CAEA:;
    w0_6 = (w0_6 / (((((struct oBC_float *)(v0_4))->v)) * 1000.0f));
    v0_6 = ((int)(w0_6 + 0.5f));
    v0_4 = ((int)(w0_6 + 0.5f));
    w0_5 = ((w0_0 * w0_0));
    FPUL_ = ((int)(w0_6 + 0.5f));
    if (((int)(w0_6 + 0.5f) == 1)) goto L_8C06CB1E;
    if ((v0_6 == 2)) goto L_8C06CB22;
    if ((v0_6 == 3)) goto L_8C06CB60;
    if ((v0_6 == 4)) goto L_8C06CB64;
    if ((v0_6 == 5)) goto L_8C06CB6A;
    w0_6 = (w0_5 * w0_0);
    w0_5 = (w0_5 * w0_0);
    w0_5 = ((w0_6 * w0_5));
    L_8C06CB7C:;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4));
    FUN_8c05e612((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x34), v0_0);
    *(float *)(((int)stk + 52)) = (w0_5 * (*(float *)(((int)stk + 52))));
    *(float *)(((int)stk + 56)) = (w0_5 * (*(float *)(((int)stk + 56))));
    *(float *)(((int)stk + 60)) = (w0_5 * (*(float *)(((int)stk + 60))));
    FUN_8c05e5f4(v0_0, (((int)stk + 0) + 0x34), v0_0);
    L_8C06CCC8:;
    v0_6 = ((*(int *)(((int)stk + 0))));
    L_8C06CD20:;
    return v0_6;
    L_8C06CB6A:;
    w0_5 = ((w0_5 * w0_5));
    L_8C06CB70:;
    w0_5 = ((w0_5 * w0_0));
    goto L_8C06CB7C;
    L_8C06CB64:;
    w0_5 = ((w0_5 * w0_5));
    goto L_8C06CB7C;
    L_8C06CB60:;
    w0_5 = (w0_5);
    goto L_8C06CB70;
    L_8C06CB22:;
    w0_5 = (w0_5);
    goto L_8C06CB7C;
    L_8C06CB1E:;
    w0_5 = (w0_0);
    goto L_8C06CB7C;
    L_8C06CAC0:;
    v0_4 = *(int *)((v0_2 + 0x0));
    w0_0 = ((float)v0_4);
    FPUL_ = (v0_4);
    goto L_8C06CAC8;
    L_8C06C89A:;
    if ((v0_6 != 0xBB)) goto L_8C06C8A4;
    goto L_8C06CA6E;
    L_8C06C8A4:;
    if ((v0_6 != 0xBA)) goto L_8C06C8AE;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4));
    w0_6 = (0.0f);
    if (((*(float *)((v0_0 + 0x0))) != 0.0f)) goto L_8C06CBFE;
    if ((((((struct o4_float *)(v0_0))->v)) != w0_6)) goto L_8C06CBFE;
    if (!((((((struct o8_float *)(v0_0))->v)) == 0.0f))) goto L_8C06CBFE;
    v0_1 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)((v0_0 + 0x4)) = v0_1;
    *(unsigned int *)((v0_0 + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    goto L_8C06CCC8;
    L_8C06CBFE:;
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_2 = w0_2;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = iaFsrra(w0_2);
    *(float *)((v0_0 + 0x0)) = (w0_1 * w0_0);
    (((struct o4_float *)(v0_0))->v) = (w0_1 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_1 * ((((struct o8_float *)(v0_0))->v)));
    w0_0 = FUN_8c05e55c(v0_0, (((int)stk + 0) + 0x34));
    *(float *)((v0_0 + 0x0)) = (w0_0 * (*(float *)((v0_0 + 0x0))));
    (((struct o4_float *)(v0_0))->v) = (w0_0 * ((((struct o4_float *)(v0_0))->v)));
    (((struct o8_float *)(v0_0))->v) = (w0_0 * ((((struct o8_float *)(v0_0))->v)));
    w0_5 = (w0_0);
    goto L_8C06CCC8;
    L_8C06C8AE:;
    if ((v0_6 != 0xBD)) goto L_8C06C8B8;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4));
    if (((*(int *)((v0_2 + 0xC))) != 8)) goto L_8C06CC92;
    w0_0 = ((*(float *)((v0_2 + 0x0))));
    L_8C06CC9A:;
    *(float *)(((int)stk + 52)) = (w0_0 * (*(float *)(((int)stk + 52))));
    *(float *)(((int)stk + 56)) = (w0_0 * (*(float *)(((int)stk + 56))));
    *(float *)(((int)stk + 60)) = (w0_0 * (*(float *)(((int)stk + 60))));
    FUN_8c05e6ea(v0_2, (((int)stk + 0) + 0x34));
    *(unsigned int *)((v0_2 + 0xC)) = 0x15;
    goto L_8C06CCC8;
    L_8C06CC92:;
    v0_0 = *(int *)((v0_2 + 0x0));
    w0_0 = ((float)v0_0);
    FPUL_ = (v0_0);
    goto L_8C06CC9A;
    L_8C06C8B8:;
    if ((v0_6 != 0xBE)) goto L_8C06C8C2;
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_2 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_0))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_0 = w0_2;
    w0_0 = w0_0 + w0_1 * w0_1;
    *(float *)((v0_2 + 0x0)) = _builtin_sqrtf(w0_0);
    *(unsigned int *)((v0_2 + 0xC)) = 0x8;
    w0_5 = (w0_1);
    L_8C06CD1E:;
    v0_6 = (v0_1);
    goto L_8C06CD20;
    L_8C06C8C2:;
    goto L_8C06CD1E;
    L_8C06C8C6:;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    v0_1 = ((((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4)));
    v0_4 = (*(int *)((v0_2 + 0xC))) != 8;
    if (v0_4) goto L_8C06C920;
    w0_5 = ((*(float *)((v0_2 + 0x0))));
    L_8C06C928:;
    if ((w0_5 != 0.0f)) goto L_8C06C932;
    v0_0 = FUN_8c072ff8(v0_1);
    FUN_8c05e6ea(v0_2, (((int)stk + 0) + 0x34));
    *(unsigned int *)((v0_2 + 0xC)) = 0x15;
    v0_1 = (v0_0);
    goto L_8C06CD1E;
    L_8C06C932:;
    v0_1 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, v0_2, a7, w0_0, w0_1, w0_2, w0_3, 0.0f, 0.0f, w0_4);
    w0_0 = FUN_8c0686fc((-(w0_5 * 0.00872664619f)));
    *(float *)((v0_0 + 0x0)) = (w0_0 * (*(float *)((v0_0 + 0x0))));
    w0_0 = FUN_8c0686fc((-(w0_5 * 0.00872664619f)));
    (((struct o4_float *)(v0_0))->v) = (w0_0 * ((((struct o4_float *)(v0_0))->v)));
    w0_0 = FUN_8c0686fc((-(w0_5 * 0.00872664619f)));
    (((struct o8_float *)(v0_0))->v) = (w0_0 * ((((struct o8_float *)(v0_0))->v)));
    w0_0 = cos((-(w0_5 * 0.00872664619f)));
    POS_fn_vQuatToMat((((int)stk + 0) + 0x10), (*(float *)((v0_0 + 0x0))), ((((struct o4_float *)(v0_0))->v)), ((((struct o8_float *)(v0_0))->v)), w0_0);
    v0_1 = (v0_1);
    if (((((int)stk + 0) + 0x34) != v0_0)) goto L_8C06C9F2;
    FUN_8c05e6ea((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x34));
    w0_0 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 8))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 16)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 40)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 8))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 20)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 12))) * (*(float *)(((int)stk + 44)));
    (((struct o4_float *)(v0_0))->v) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 8))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 4))) * (*(float *)(((int)stk + 24)));
    w0_5 = ((*(float *)(((int)stk + 12))));
    w0_6 = (w0_0);
    L_8C06CA4C:;
    w0_0 = w0_6;
    w0_0 = w0_0 + w0_5 * (*(float *)(((int)stk + 48)));
    (((struct o8_float *)(v0_0))->v) = w0_0;
    goto L_8C06CD1E;
    L_8C06C9F2:;
    w0_0 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 56))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 16)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 40)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 56))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 20)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 44)));
    (((struct o4_float *)(v0_0))->v) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 56))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 24)));
    w0_5 = ((*(float *)(((int)stk + 60))));
    w0_6 = (w0_0);
    goto L_8C06CA4C;
    L_8C06C920:;
    v0_4 = *(int *)((v0_2 + 0x0));
    w0_5 = ((float)v0_4);
    FPUL_ = (v0_4);
    goto L_8C06C928;
}

int fn_p_stRealFunction(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u0 = (*(float *)((a6 + 0x0)));
    } else {
        u0 = (float)(*(int *)((a6 + 0x0)));
    }
    t1 = ((int (*)(int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u1 = (*(float *)((a6 + 0x0)));
    } else {
        u1 = (float)(*(int *)((a6 + 0x0)));
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
    if ((*(int *)((a6 + 0xC))) == 8) {
        u2 = (*(float *)((a6 + 0x0)));
    } else {
        u2 = (float)(*(int *)((a6 + 0x0)));
    }
    t1 = (((struct o0_int *)0x8C123BBC)->v);
    u3 = (float)t1;
    if ((int)t1 < 0) {
        u3 = ((float)t1 + 4.2949673e+09f);
    }
    u4 = (u3 / (((((struct o8_float *)0x8C123BBC)->v)) * 1000.0f));
    u3 = u1;
    if ((int)(u4 + 0.5f) != 1) {
        u5 = (u1 * u1);
        if ((int)(u4 + 0.5f) != 2) {
            if ((int)(u4 + 0.5f) != 3) {
                if ((int)(u4 + 0.5f) != 4) {
                    if ((int)(u4 + 0.5f) != 5) {
                        u4 = (u1 * u1);
                        u6 = (u4 * u1);
                        u7 = (u4 * u1);
                        u4 = (u6 * u7);
                    } else {
                        u6 = (u1 * u1);
                        u7 = (u1 * u6);
                        u6 = (u1 * u1);
                        u4 = (u7 * u6);
                    }
                    u6 = u4;
                } else {
                    u4 = (u1 * u1);
                    u7 = (u1 * u1);
                    u6 = (u4 * u7);
                }
                u4 = u6;
            } else {
                u6 = (u1 * u1);
                u4 = (u6 * u1);
            }
            u5 = u4;
        }
        u3 = u5;
    }
    *(float *)((a6 + 0x0)) = (u2 + (((u0 - u2) * u3)));
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return t0;
}

int fn_p_stHitPointsAndHitPointsMaxFunction(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    t2 = *(int *)((a6 + 0x0));
    if (t0 != 44) {
        if (t0 != 45) {
            if (t0 != 46) {
                if (t0 != 47) {
                    if (t0 != 48) {
                        t3 = t1;
                        t4 = 0x0;
                        if (t0 != 49) {
                        } else {
                            t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
                            if ((*(int *)((a6 + 0xC))) == 8) {
                                t5 = (int)(*(float *)((a6 + 0x0)));
                            } else {
                                t5 = (*(int *)((a6 + 0x0)));
                            }
                            t3 = t0;
                            t4 = (unsigned char)(fn_ucSubHitPointsMax(t2, t5));
                        }
                        t0 = t3;
                        t3 = t4;
                    } else {
                        t4 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
                        if ((*(int *)((a6 + 0xC))) == 8) {
                            t5 = (int)(*(float *)((a6 + 0x0)));
                        } else {
                            t5 = (*(int *)((a6 + 0x0)));
                        }
                        fn_vAddHitPointsMax(t2, t5);
                        t0 = t4;
                        t3 = (unsigned char)(fn_ucGetHitPointsMax(t2));
                    }
                    t4 = t0;
                    t0 = t3;
                } else {
                    t4 = t1;
                    t0 = (unsigned char)(fn_ucGetHitPointsMax(t2));
                }
                t3 = t4;
                t4 = t0;
            } else {
                t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
                if ((*(int *)((a6 + 0xC))) == 8) {
                    t5 = (int)(*(float *)((a6 + 0x0)));
                } else {
                    t5 = (*(int *)((a6 + 0x0)));
                }
                t3 = t0;
                t4 = (unsigned char)(fn_ucSubHitPoints(t2, t5));
            }
            t0 = t3;
            t3 = t4;
        } else {
            t4 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
            if ((*(int *)((a6 + 0xC))) == 8) {
                t5 = (int)(*(float *)((a6 + 0x0)));
            } else {
                t5 = (*(int *)((a6 + 0x0)));
            }
            fn_vAddHitPoints(t2, t5);
            t0 = t4;
            t3 = (unsigned char)(fn_ucGetHitPoints(t2));
        }
        t4 = t0;
        t0 = t3;
    } else {
        t4 = t1;
        t0 = (unsigned char)(fn_ucGetHitPoints(t2));
    }
    *(unsigned int *)((a6 + 0x0)) = t0;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t4;
}

int fn_p_stTimeFunction(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = *(int *)0x8C123B74;
    t2 = a5;
    t3 = t1;
    if ((t0 != 61) && (t0 == 62)) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
        t4 = *(int *)((a6 + 0x0));
        t3 = (-(t1 - t4));
        if ((unsigned int)t1 >= (unsigned int)t4) {
            t3 = (t1 - t4);
        }
        t2 = t0;
    }
    *(unsigned int *)((a6 + 0x0)) = t3;
    *(unsigned int *)((a6 + 0xC)) = 0x7;
    return t2;
}

int fn_p_stListFunction(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    t2 = *(int *)((a6 + 0x0));
    if (t0 != 51) {
        if (t0 != 50) {
        } else {
            *(unsigned int *)((a6 + 0x0)) = (unsigned char)(*(signed char *)((t2 + 0x0)));
            *(unsigned int *)((a6 + 0xC)) = 0x6;
        }
        t0 = t1;
    } else {
        t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
        t1 = FUN_8c073d76(t2, (*(int *)((a6 + 0x0))));
        t4 = 0x0;
        if (t1 != 0) {
            t1 = *(int *)(((FUN_8c073d76(t2, (*(int *)((a6 + 0x0))))) + 0x0));
            t4 = 0x0;
            if (t1 != 2) {
            } else {
                t4 = (*(int *)(((FUN_8c073d76(t2, (*(int *)((a6 + 0x0))))) + 0x4)));
            }
        }
        *(unsigned int *)((a6 + 0x0)) = t4;
        *(unsigned int *)((a6 + 0xC)) = 0xB;
    }
    return t0;
}

int fn_p_stInputFunction(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c05bcb8((*(int *)((a6 + 0x0)))));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t1;
}

int fn_p_stMiscFunction(int a4, int a5, int a6, int a7)
{
    int stk[30];
    register int t0;
    register int t2;
    register int t4;
    register int t19;
    register int t6;
    register int t24;
    register int t76;
    register int t77;
    register int t79;
    int t21;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 70) {
        if (t0 != 69) {
            if (t0 != 68) {
                if (t0 != 0xDC) {
                    t79 = a5;
                    if (t0 != 67) {
                    } else {
                        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                        t4 = *(int *)((a6 + 0x0));
                        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                        *(unsigned int *)(((int)stk + 12)) = a6;
                        t19 = 0x0;
                        if (t4 != 0) {
                            t6 = fn_ucIsAnAlwaysModel(t4);
                            t19 = 0x0;
                            if ((unsigned char)t6 != 0) {
                                *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)((t4 + 0x4))) + 0x4)));
                                POS_fn_vSetIdentityMatrix((((int)stk + 4) + 0xC));
                                POS_fn_vSetTranslationVector((((int)stk + 4) + 0xC), (*(int *)(((int)stk + 12))));
                                *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
                                t19 = (fn_p_stAllocateAlways((*(int *)(((int)stk + 8))), (*(int *)0x8C2D03B0), a4, 0x0, (((int)stk + 4) + 0xC)));
                            }
                        }
                        t24 = 0x0;
                        if ((t19 != 0) && (t21 = *(int *)((t19 + 0x0)), t21 == 2)) {
                            t24 = (*(int *)((t19 + 0x4)));
                        }
                        *(unsigned int *)((a6 + 0x0)) = t24;
                        *(unsigned int *)((a6 + 0xC)) = 0xB;
                        t79 = (*(int *)(((int)stk + 4)));
                    }
                } else {
                    t79 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    *(unsigned int *)((a6 + 0xC)) = 0x16;
                }
            } else {
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c044d22((*(int *)(((*(int *)(((*(int *)((a6 + 0x0))) + 0x4))) + 0xC)))));
                *(unsigned int *)((a6 + 0xC)) = 0x6;
                t79 = (*(int *)(((int)stk + 4)));
            }
        } else {
            *(unsigned int *)((a6 + 0x0)) = (unsigned char)(*(signed char *)0x8C12473A);
            *(unsigned int *)((a6 + 0xC)) = 0x6;
            t79 = a5;
        }
    } else {
        t76 = FUN_8c04523a();
        t77 = (~((unsigned int)(~(t76 & 0xFFFF0000)) >> 16));
        if ((int)(t76 & 0xFFFF0000) >= 0) {
            t77 = ((unsigned int)(t76 & 0xFFFF0000) >> 16);
        }
        *(unsigned int *)((a6 + 0x0)) = t77;
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        t79 = a5;
    }
    return t79;
}

int fn_p_stGameMaterialFunction(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[2];
    register int t0;
    int t1;
    register int t11;
    register int t4;
    register int t18;
    register int t20;
    register int t21;
    register int t22;
    register int t26;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if ((t1 != 0xD0) && (t1 != 0xD1)) {
        t11 = 0xCDCDCDCD;
        if (t1 != 0xD2) {
        } else {
            t4 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
            t11 = 0xCDCDCDCD;
            if (t4 != 0) {
                t11 = ((((struct o50_int *)(t4))->v));
            }
        }
        *(unsigned int *)((p_stValue + 0x0)) = t11;
        *(unsigned int *)((p_stValue + 0xC)) = 0x26;
    } else {
        t18 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC));
        *(unsigned int *)(((int)stk + 4)) = t18;
        if (t18 != 0) {
            t20 = *(int *)(((*(int *)(((int)stk + 4))) + 0x4));
            t21 = GMT_fn_b_ulIsValid(t20);
            if (t21 != 0) {
                if (t1 == 0xD0) {
                    t22 = FUN_8c05a40e(t20);
                    t26 = 0x0;
                    if (t22 != -1) {
                        t26 = (GMT_fn_hGetCollideMaterialIdentifier(t22));
                    }
                    *(unsigned int *)((p_stValue + 0x0)) = (unsigned short)t26;
                    *(unsigned int *)((p_stValue + 0xC)) = 0x1A;
                } else {
                    *(unsigned int *)((p_stValue + 0xC)) = 0x1A;
                }
            } else {
                *(unsigned int *)((p_stValue + 0x0)) = 0x0;
                *(unsigned int *)((p_stValue + 0xC)) = 0x1A;
            }
        }
    }
    return p_stTree;
}

int fn_p_stVisualGameMaterialFunction(int a4, int a5, int a6, int a7, float f4)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = a6;
    v0_3 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((v0_2 - 12) + 0x0)));
    v0_4 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, v0_1, v0_3, w0_0);
    v0_2 = *(int *)((v0_1 + 0x0));
    v0_0 = (GMT_fn_b_ulIsValid(v0_2)) != 0;
    v0_3 = (v0_2);
    v0_2 = (0x6);
    v0_4 = (v0_4);
    v0_1 = (v0_1);
    if (v0_0) goto L_8C06D37C;
    L_8C06D4BA:;
    *(unsigned int *)((v0_1 + 0x0)) = 0x0;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    L_8C06D4C0:;
    return v0_4;
    L_8C06D37C:;
    v0_3 = FUN_8c05a3fa(v0_3);
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C06D38C;
    goto L_8C06D4BA;
    L_8C06D38C:;
    v0_5 = *(int *)(((int)stk + 16));
    v0_6 = (v0_5);
    v0_3 = (0x8C072474);
    if ((v0_5 == 82)) goto L_8C06D3C0;
    if ((v0_6 == 83)) goto L_8C06D3CC;
    if ((v0_6 == 84)) goto L_8C06D3DA;
    if ((v0_6 == 85)) goto L_8C06D3EC;
    if ((v0_6 == 86)) goto L_8C06D400;
    if ((v0_6 == 87)) goto L_8C06D414;
    if ((v0_6 == 88)) goto L_8C06D480;
    if ((v0_6 != 89)) goto L_8C06D3B4;
    *(unsigned int *)((v0_1 + 0x0)) = (GLI_lGetCurrentAnimatedTextureNumber(v0_0));
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    goto L_8C06D4C0;
    L_8C06D3B4:;
    if ((v0_6 != 90)) goto L_8C06D3BC;
    *(unsigned int *)((v0_1 + 0x0)) = (GLI_lGetMaterialNumberOfAnimatedTexture(v0_0));
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    goto L_8C06D4C0;
    L_8C06D3BC:;
    goto L_8C06D4BA;
    L_8C06D480:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    GLI_xGetMaterialTextureScrollingCoef(v0_0, 0x0, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8));
    *(float *)((v0_1 + 0x0)) = (*(float *)(((int)stk + 12)));
    *(unsigned int *)((v0_1 + 0xC)) = 0x8;
    goto L_8C06D4C0;
    L_8C06D414:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    GLI_xGetMaterialTextureScrollingCoef(v0_0, 0x0, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8));
    *(float *)((v0_1 + 0x0)) = (*(float *)(((int)stk + 8)));
    *(unsigned int *)((v0_1 + 0xC)) = 0x8;
    goto L_8C06D4C0;
    L_8C06D400:;
    GLI_xGetMaterialAmbientCoef(v0_0, (((int)stk + 4) + 0x10));
    FUN_8c072474((((int)stk + 4) + 0x10), v0_1);
    goto L_8C06D4C0;
    L_8C06D3EC:;
    GLI_xGetMaterialDiffuseCoef(v0_0, (((int)stk + 4) + 0x10));
    L_8C06D3F4:;
    FUN_8c072474((((int)stk + 4) + 0x10), v0_1);
    goto L_8C06D4C0;
    L_8C06D3DA:;
    GLI_xGetMaterialSpecularCoef(v0_0, ((int)stk + 4), (((int)stk + 4) + 0x10));
    *(unsigned int *)((v0_1 + 0x0)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    goto L_8C06D4C0;
    L_8C06D3CC:;
    GLI_xGetMaterialSpecularCoef(v0_0, ((int)stk + 4), (((int)stk + 4) + 0x10));
    goto L_8C06D3F4;
    L_8C06D3C0:;
    GLI_xGetMaterialColor(v0_0, (((int)stk + 4) + 0x10));
    goto L_8C06D3F4;
}

int fn_p_stColorFunction(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t3;
    register int t8;
    register int t17;
    register int t32;
    register int t47;
    register int t62;
    register int t80;
    register int t83;
    register int t88;
    register int t91;
    register int t96;
    register int t99;
    register int t104;
    register int t107;
    register int t115;
    register int t110;
    register int t24;
    register int t39;
    register int t54;
    register int t69;

    t0 = *(int *)(((a5 - 12) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = 0x0;
    if ((unsigned int)(t0 - 71) >= (unsigned int)0xB) {
        t3 = 0x0;
        if ((int)0x0 < 0) {
        } else {
            t3 = 0x0;
            if ((int)0x0 > (int)0x64) {
                t3 = 0x64;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = t3;
        *(unsigned int *)((a6 + 0xC)) = 0x6;
        t115 = a5;
    } else {
        switch (((t0 - 71) << 1)) {
            case 0:
            {
                t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c06d606((*(int *)(((int)stk + 4))), (*(int *)((a6 + 0x0)))));
                *(unsigned int *)((a6 + 0xC)) = 0x27;
                t110 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 2:
            {
                t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t17 + 0x4)))))(a4, t17, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    t24 = (int)(*(float *)((a6 + 0x0)));
                } else {
                    t24 = (*(int *)((a6 + 0x0)));
                }
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = t24;
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c06d606((*(int *)(((int)stk + 4))), (*(int *)(((((int)stk + 0) + 0x8) + 0x0)))));
                *(unsigned int *)((a6 + 0xC)) = 0x27;
                t110 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 4:
            {
                t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t32 + 0x4)))))(a4, t32, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    t39 = (int)(*(float *)((a6 + 0x0)));
                } else {
                    t39 = (*(int *)((a6 + 0x0)));
                }
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = t39;
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c06d606((*(int *)(((int)stk + 4))), (*(int *)(((((int)stk + 0) + 0x8) + 0x0)))));
                *(unsigned int *)((a6 + 0xC)) = 0x27;
                t110 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 6:
            {
                t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t47 + 0x4)))))(a4, t47, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    t54 = (int)(*(float *)((a6 + 0x0)));
                } else {
                    t54 = (*(int *)((a6 + 0x0)));
                }
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = t54;
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c06d606((*(int *)(((int)stk + 4))), (*(int *)(((((int)stk + 0) + 0x8) + 0x0)))));
                *(unsigned int *)((a6 + 0xC)) = 0x27;
                t110 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 8:
            {
                t62 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t62 + 0x4)))))(a4, t62, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                if ((*(int *)((a6 + 0xC))) == 8) {
                    t69 = (int)(*(float *)((a6 + 0x0)));
                } else {
                    t69 = (*(int *)((a6 + 0x0)));
                }
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = t69;
                *(unsigned int *)((a6 + 0x0)) = (FUN_8c06d606((*(int *)(((int)stk + 4))), (*(int *)(((((int)stk + 0) + 0x8) + 0x0)))));
                *(unsigned int *)((a6 + 0xC)) = 0x27;
                t110 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 10:
            {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                t110 = (FUN_8c06d5ea(a4, a5, a6, a7));
            }
                break;
            case 12:
            {
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                t110 = (FUN_8c06d5ba(a4, a5, a6, a7));
            }
                break;
            case 14:
            {
                t110 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t80 = *(signed char *)((a6 + 0x0));
                t83 = 0x0;
                if ((int)(unsigned char)t80 < 0) {
                } else {
                    t83 = (unsigned char)t80;
                    if ((int)(unsigned char)t80 > (int)0x64) {
                        t83 = 0x64;
                    }
                }
                *(unsigned int *)((a6 + 0x0)) = t83;
                *(unsigned int *)((a6 + 0xC)) = 0x6;
            }
                break;
            case 16:
            {
                t110 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t88 = *(signed char *)((a6 + 0x1));
                t91 = 0x0;
                if ((int)(unsigned char)t88 < 0) {
                } else {
                    t91 = (unsigned char)t88;
                    if ((int)(unsigned char)t88 > (int)0x64) {
                        t91 = 0x64;
                    }
                }
                *(unsigned int *)((a6 + 0x0)) = t91;
                *(unsigned int *)((a6 + 0xC)) = 0x6;
            }
                break;
            case 18:
            {
                t110 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t96 = *(signed char *)((a6 + 0x2));
                t99 = 0x0;
                if ((int)(unsigned char)t96 < 0) {
                } else {
                    t99 = (unsigned char)t96;
                    if ((int)(unsigned char)t96 > (int)0x64) {
                        t99 = 0x64;
                    }
                }
                *(unsigned int *)((a6 + 0x0)) = t99;
                *(unsigned int *)((a6 + 0xC)) = 0x6;
            }
                break;
            default:
            {
                t110 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t104 = *(signed char *)((a6 + 0x3));
                t107 = 0x0;
                if ((int)(unsigned char)t104 < 0) {
                } else {
                    t107 = (unsigned char)t104;
                    if ((int)(unsigned char)t104 > (int)0x64) {
                        t107 = 0x64;
                    }
                }
                *(unsigned int *)((a6 + 0x0)) = t107;
                *(unsigned int *)((a6 + 0xC)) = 0x6;
            }
                break;
        }
        t115 = t110;
    }
    return t115;
}

int fn_p_st_SPO_GetDrawFlag(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t4;
    register int t6;
    register int t8;
    register int t9;
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((int)stk + 8))) + 0x4)))))((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 12));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))((*(int *)(((int)stk + 0))), t4, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 12));
    t13 = 0xFFFFFFFF;
    if ((t6 != 0) && (((int)t9 >= 0) && ((int)t9 <= (int)0x1F))) {
        t13 = 0x0;
        if ((((int)0x1 << (int)t9) & (*(int *)((t6 + 0x2C)))) != 0) {
            t13 = 0x1;
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t13;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return t8;
}

int fn_p_stSaveGameFunction(int a4, int a5, int a6, int a7)
{
    int stk[11];
    int t0;
    register int t7;
    register int t33;
    register int t40;
    register int t52;
    register int t54;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(int *)(((a5 - 12) + 0x0));
    if ((t0 != 91) && ((t0 != 92) && ((t0 != 93) && (t0 != 94)))) {
        t54 = 0x0;
        if (t0 == 95) {
            t54 = (*(int *)0x8C2D0F3C);
        }
        t52 = a5;
    } else {
        t52 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t7 = *(int *)(((int)stk + 4));
        if (t0 != 91) {
            if (t0 != 92) {
                if (t0 != 93) {
                    t54 = 0x0;
                    if (t0 != 94) {
                    } else {
                        t54 = 0x0;
                        if (t7 != 3) {
                            t54 = (FUN_8c04dd80(t7));
                        }
                        if (t7 != 0) {
                            *(unsigned int *)0x8C0C7630 = 0x1;
                        }
                        if (t7 != 3) {
                            FUN_8c04dbc0();
                        }
                    }
                } else {
                    t54 = FUN_8c04e180(t7);
                    FUN_8c04dbc0();
                }
            } else {
                t54 = FUN_8c04de00(t7);
                t33 = FUN_8c04cb80();
                if (((unsigned char)t33 != 0) && ((int)t54 > 0)) {
                    SAI_fn_bInitAllWhen(0x4);
                }
            }
        } else {
            t40 = FUN_8c04cb28();
            t54 = (unsigned char)t40;
            if ((unsigned char)t40 != 0) {
                t54 = FUN_8c04dfcc(t7);
                FUN_8c04dbc0();
            }
        }
    }
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = t54;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = 0x6;
    return t52;
}

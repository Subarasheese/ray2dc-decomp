/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o10F_uchar { char p[0x10F]; unsigned char v; };

struct o110_ushort { char p[0x110]; unsigned short v; };

struct o112_uchar { char p[0x112]; unsigned char v; };

struct o114_float { char p[0x114]; float v; };

struct o120_float { char p[0x120]; float v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1B0_float { char p[0x1B0]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o2_short { char p[0x2]; short v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o20_float { char p[0x20]; float v; };

struct o24_float { char p[0x24]; float v; };

struct o24_short { char p[0x24]; short v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o30_float { char p[0x30]; float v; };

struct o34_float { char p[0x34]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_float { char p[0x5C]; float v; };

struct o6_short { char p[0x6]; short v; };

struct o68_int { char p[0x68]; int v; };

struct o6C_uint { char p[0x6C]; unsigned int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_short { char p[0x8]; short v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o84_short { char p[0x84]; short v; };

struct o92_ushort { char p[0x92]; unsigned short v; };

struct o94_uint { char p[0x94]; unsigned int v; };

struct o98_uint { char p[0x98]; unsigned int v; };

struct o9C_ushort { char p[0x9C]; unsigned short v; };

struct o9E_uchar { char p[0x9E]; unsigned char v; };

struct o9F_uchar { char p[0x9F]; unsigned char v; };

struct oAC_uint { char p[0xAC]; unsigned int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC8_int { char p[0xC8]; int v; };

struct oC8_uint { char p[0xC8]; unsigned int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oD0_uint { char p[0xD0]; unsigned int v; };

struct oD8_ushort { char p[0xD8]; unsigned short v; };

struct oDA_uchar { char p[0xDA]; unsigned char v; };

struct oDB_uchar { char p[0xDB]; unsigned char v; };

struct oDC_uint { char p[0xDC]; unsigned int v; };

struct oE_short { char p[0xE]; short v; };

struct oE0_int { char p[0xE0]; int v; };

struct oE0_uint { char p[0xE0]; unsigned int v; };

struct oE4_float { char p[0xE4]; float v; };

struct oE4_int { char p[0xE4]; int v; };

struct oE8_float { char p[0xE8]; float v; };

struct oEC_ushort { char p[0xEC]; unsigned short v; };

struct oEE_ushort { char p[0xEE]; unsigned short v; };

struct oF0_uchar { char p[0xF0]; unsigned char v; };

struct oF1_uchar { char p[0xF1]; unsigned char v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

struct oF8_uint { char p[0xF8]; unsigned int v; };

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vSetIdentityMatrix(int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int FUN_8c0199c4(int);

int FUN_8c0388c0(float);

float FUN_8c0388ea(void);

int FUN_8c0388f8(int);

int FUN_8c0389f8(void);

int fn_ul3dDataSizeOf(void);

int fn_v3dDataSetBrainComputationFrequency(int, int);

int FUN_8c046e40(int);

int FUN_8c046ec0(int);

int FUN_8c046ee0(int);

int fn_hMSLightGetLightNodeInSector(int);

int FUN_8c050bae(int, int);

int FUN_8c050bb6(int, int);

int GAM_fn_hGetCurrentSector(int);

int MOR_fn_vCleanMorphTask(int);

int MOR_fn_bRemoveMorphedObjectFromHierarchy(int, int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e964(int, int);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int SND_fn_vDisplayError(void);

int FUN_8c063d46(int, int);

int HIE_fn_vComputeNewRelativeMatrix(int, int, int, int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int FUN_8c072ff8(int);

int FUN_8c07a340(int, int, float);

int FUN_8c07a540(int, float);

int FUN_8c07ca40(int, int, int, int);

int FUN_8c07f76c(int, int, int, int);

int FUN_8c080050(int);

int FUN_8c08262e(int, int);

int FUN_8c082d38(int, int);

int fn_hMorphListIndex(int, int);

int FUN_8c09488e(int);

int FUN_8c0948da(int, int);

int FUN_8c09d048(int, int, int, int);

int MTH_p_stRotationComputeRotationWith2Vectors(void);

int MTH_p_stRotationMulVector(int, int, int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kmyRegisterBGPlane(int);

int kmytex_FBAllocEntry(void);

int kmytex_FBDeQueueEntry(int, int, int);

int kmytex_FBEnQueueTop(int, int, int);

int thunk_FUN_8c097244(int);

int vmsfb_create(int, int, int);

int vmsfb_init(void);

int kmyQueryFinishDMA(int a4, int a5, int a6, int a7);

int FUN_8c080400(int a4, int a5, int a6, int a7, int a8);

int fn_h_3dDataRealAlloc(void);

int FUN_8c07b29a(int a4);

int FUN_8c07ff20(int a4, int a5, float f4, float f5);

int kmytex_TXalloc(int a4, int a5, int a6, int a7);

float FUN_8c038abe(int a4, int a5, float f4);

int FUN_8c0aa780(int a4, int a5, int a6, float f4);

int FUN_8c021300(int a4);

int FUN_8c05d0ca(int a4, int a5);

int DNM_fn_vDynamicsTakeCareOfLastMove(int a4, int a5, float f4, float f5, float f6);

int FUN_8c0e1e2e(int a4, int a5, int a6, int a7);

int FUN_8c0e2360(int a4, int a5, int a6, int a7);

int vmsfs_c_init(int a4);

int SND_fn_lCreateMicroSound(void);

int FUN_8c098dc0(int a4, int a5, int a6, int a7, int a8);

int fn_p_stMathTernarReal(int a4, int a5, int a6, int a7);

int CAM_fn_p_stChangeSecondTgtPerso(int a4, int a5, int a6, int a7);

int TMR_fn_wSetTimerValue(int a4, int a5);

int fn_p_stCode4PointsDeMagie(int a4, int a5, int a6, int a7);

int kmytex_GetSmallVQprofile(int a4, int a5);

int HIE_fn_vChangeFather(int a4, int a5, int a6);

int fn_p_stSetLocalLight(int a4, int a5, int a6, int a7);

int SND_fn_lAddVolumeLineSound(void);

int FUN_8c055214(int a4, int a5, int a6, float f4);

float FUN_8c0763c6(int a4, int a5, int a6);

int FUN_8c080400(int a4, int a5, int a6, int a7, int a8)
{
    int stk[38];
    register float u0;
    register int t1;
    register int t39;

    u0 = *(float *)((a4 + 0x0));
    t1 = *(int *)(((int)_builtin_get_gbr() + 88));
    (((struct o5C_float *)(((int)stk + 0)))->v) = u0;
    *(unsigned int *)(((int)stk + 20)) = (a4 + 0x4);
    (((struct o4_float *)((((int)stk + 0) + 0x5C)))->v) = ((((struct o4_float *)(a4))->v));
    *(unsigned int *)(((int)stk + 28)) = (a4 + 0x8);
    (((struct o8_float *)((((int)stk + 0) + 0x5C)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)((((int)stk + 0) + 0x5C)))->v) = (*(float *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = (a5 + 0x4);
    (((struct o4_float *)(((((int)stk + 0) + 0x5C) + 0xC)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)(((int)stk + 0)) = (a5 + 0x8);
    (((struct o8_float *)(((((int)stk + 0) + 0x5C) + 0xC)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o18_float *)((((int)stk + 0) + 0x5C)))->v) = (*(float *)((a6 + 0x0)));
    *(unsigned int *)(((int)stk + 16)) = (a6 + 0x4);
    (((struct o4_float *)(((((int)stk + 0) + 0x5C) + 0x18)))->v) = ((((struct o4_float *)(a6))->v));
    *(unsigned int *)(((int)stk + 4)) = (a6 + 0x8);
    (((struct o8_float *)(((((int)stk + 0) + 0x5C) + 0x18)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o24_float *)((((int)stk + 0) + 0x5C)))->v) = (*(float *)((a7 + 0x0)));
    *(unsigned int *)(((int)stk + 12)) = (a7 + 0x4);
    (((struct o4_float *)(((((int)stk + 0) + 0x5C) + 0x24)))->v) = ((((struct o4_float *)(a7))->v));
    *(unsigned int *)(((int)stk + 8)) = (a7 + 0x8);
    (((struct o8_float *)(((((int)stk + 0) + 0x5C) + 0x24)))->v) = ((((struct o8_float *)(a7))->v));
    (((struct o30_float *)((((int)stk + 0) + 0x5C)))->v) = (((((*(float *)((a4 + 0x0))) + (*(float *)((a5 + 0x0)))) + (*(float *)((a6 + 0x0)))) + (*(float *)((a7 + 0x0)))) * 0.25f);
    (((struct o4_float *)(((((int)stk + 0) + 0x5C) + 0x30)))->v) = (((((*(float *)(((*(int *)(((int)stk + 20))) + 0x0))) + (*(float *)(((*(int *)(((int)stk + 24))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 16))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)))) * 0.25f);
    (((struct o8_float *)(((((int)stk + 0) + 0x5C) + 0x30)))->v) = (((((*(float *)(((*(int *)(((int)stk + 28))) + 0x0))) + (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)))) * 0.25f);
    FUN_8c07ca40(0x5, (((int)stk + 0) + 0x5C), (*(int *)(((int)_builtin_get_gbr() + 44))), (t1 + 0x10));
    FUN_8c07f76c(t1, 0x5, (*(int *)(((int)_builtin_get_gbr() + 44))), (((int)stk + 0) + 0x20));
    (((struct o1_uchar *)0x8C0BDEA0)->v) = 0x1;
    *(float *)0x8C11EEA8 = 1.0f;
    (((struct o2_uchar *)0x8C0BDEA0)->v) = 0x1;
    (((struct o0_uchar *)0x8C0BDEA0)->v) = 0x0;
    FUN_8c080050(a8);
    *(unsigned char *)0x8C0C8139 = 0x1;
    t39 = FUN_8c07a340((((int)stk + 0) + 0x20), 0x1, ((((struct o38_float *)((((int)stk + 0) + 0x20)))->v)));
    *(unsigned char *)0x8C0C8139 = 0x0;
    (((struct o1_uchar *)0x8C0BDEA0)->v) = 0x0;
    (((struct o2_uchar *)0x8C0BDEA0)->v) = 0x0;
    return t39;
}

int FUN_8c07b29a(int a4)
{
    int stk[4];
    register float u0;
    register float u1;
    register int t2;
    register float u5;
    register float u3;
    register float u4;
    register int t8;
    register int t9;
    register int t12;
    register int t14;
    register int t15;
    register float u17;
    register float u18;
    register int t64;
    register float u66;
    register float u67;
    register float u22;
    register float u23;
    register float u60;
    register float u61;
    register float u62;
    register float u26;
    register float t27;
    register float u50;
    register float u51;
    register float t37;
    register float u6;
    register int t13;
    register float u16;
    register float u65;
    register float u55;
    register float u56;
    register float u57;
    register float u34;
    register float u35;
    register float u52;
    register float u46;
    register float u47;

    u0 = (((struct oC_float *)(a4))->v);
    u1 = (((struct o8_float *)(a4))->v);
    t2 = *(int *)(((int)_builtin_get_gbr() + 16));
    u5 = 1.0f;
    if ((u0 * u0) != (u1 * u1)) {
        u3 = (u1 * u1);
        u4 = (u0 * u0);
        u5 = (1.0f / (u3 - u4));
        u6 = (u3 - u4);
    }
    t8 = (((struct o2C_short *)(t2))->v);
    t9 = *(int *)((t2 + 0x0));
    t12 = 0x2C;
    t14 = (*(int *)((t2 + 0x4)));
    t15 = t9;
    u17 = u6;
    u18 = u1;
    for (;;) {
        if ((unsigned int)t15 >= (unsigned int)((((t8 << 1) + t8) << 2) + t9)) {
            break;
        }
        t12 = (FUN_8c05e612((((int)stk + 0) + 0x4), t15, 0x8C2DDAA4));
        t12 = 0x4;
        u18 = (*(float *)((((int)stk + 0) + t12)));
        u17 = u18;
        u17 = (u17 * u18);
        *(float *)(((int)stk + 0)) = u17;
        t64 = t12;
        u66 = u17;
        u67 = u18;
        if ((u1 * u1) > u17) {
            t12 = 0x8;
            u16 = (*(float *)(((int)stk + 0)));
            u22 = *(float *)((((int)stk + 0) + t12));
            u17 = u22;
            u23 = u16;
            u23 = u23 + u22 * u17;
            u16 = u23;
            *(float *)(((int)stk + 0)) = u16;
            t64 = t12;
            u60 = u16;
            u61 = u17;
            u62 = u18;
            if ((u1 * u1) > u16) {
                t12 = 0xC;
                u17 = (*(float *)(((int)stk + 0)));
                u18 = (*(float *)((((int)stk + 0) + t12)));
                u26 = u17;
                u26 = u26 + u18 * u18;
                u17 = u26;
                *(float *)(((int)stk + 0)) = u17;
                if ((u0 * u0) > u17) {
                    t27 = FUN_8c05e55c((((int)stk + 0) + 0x4), t14);
                    u16 = t27;
                    u17 = 0.0f;
                    (((struct o4_float *)0x8C2DDA94)->v) = t27;
                    if (u17 > u16) {
                        u17 = (*(float *)(((int)stk + 0)));
                        u17 = (iaFsrra(u17));
                        u17 = (-u17);
                        u16 = ((((struct o4_float *)0x8C2DDA94)->v));
                        u16 = (u16 * u17);
                        (((struct o4_float *)0x8C2DDA94)->v) = u16;
                        t12 = (((int (*)(void))(((((struct o0_int *)0x8C2DDA94)->v))))());
                        t64 = t12;
                    } else {
                        u34 = u16;
                        u35 = u17;
                    }
                    u55 = u34;
                    u56 = u35;
                } else {
                    t64 = t12;
                    u50 = u16;
                    u51 = u17;
                    if ((u1 * u1) > u17) {
                        t37 = FUN_8c05e55c((((int)stk + 0) + 0x4), t14);
                        u16 = t37;
                        u17 = 0.0f;
                        (((struct o4_float *)0x8C2DDA94)->v) = t37;
                        if (u17 > u16) {
                            u17 = (*(float *)(((int)stk + 0)));
                            u16 = (*(float *)(((int)stk + 0)));
                            u17 = (u17 - ((u1 * u1)));
                            u16 = (iaFsrra(u16));
                            u17 = (u17 * u5);
                            u17 = (u17 * u16);
                            u16 = ((((struct o4_float *)0x8C2DDA94)->v));
                            u16 = (u16 * u17);
                            (((struct o4_float *)0x8C2DDA94)->v) = u16;
                            t12 = (((int (*)(void))(((((struct o0_int *)0x8C2DDA94)->v))))());
                            t64 = t12;
                        } else {
                            u46 = u16;
                            u47 = u17;
                        }
                        u50 = u46;
                        u51 = u47;
                    } else {
                        u52 = u18;
                    }
                    u55 = u50;
                    u56 = u51;
                    u57 = u52;
                }
                u60 = u55;
                u61 = u56;
                u62 = u57;
            }
            u65 = u60;
            u66 = u61;
            u67 = u62;
        }
        u16 = u65;
        u17 = u66;
        u18 = u67;
        t12 = t64;
        t13 = ((((struct oC_int *)0x8C2DDA94)->v));
        t14 = (t14 + 0xC);
        t15 = (t15 + 0xC);
        t13 = (t13 + 0x10);
        (((struct oC_uint *)0x8C2DDA94)->v) = t13;
    }
    return t12;
}

int FUN_8c07ff20(int a4, int a5, float f4, float f5)
{
    int stk[15];
    register int t0;
    register float t1;
    register float u4;
    register int t5;
    register int t6;
    register float u9;
    register float u11;
    register int t12;
    register float u13;
    register int t15;
    register float u16;
    register float u19;
    register float u23;
    register float u24;
    register float u25;
    register int t26;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(float *)(((int)stk + 8)) = f4;
    *(float *)(((int)stk + 4)) = f5;
    t0 = *(int *)(((int)_builtin_get_gbr() + 12));
    t1 = FUN_8c0388ea();
    FUN_8c0388c0((*(float *)(((int)stk + 8))));
    u4 = *(float *)(((int)stk + 4));
    t5 = *(int *)0x8C143AB8;
    (((struct o10_float *)(t5))->v) = u4;
    (((struct oC_float *)(t5))->v) = u4;
    (((struct o8_float *)(t5))->v) = u4;
    t6 = *(int *)((t0 + 0x4));
    u9 = (float)t6;
    if (0.0f > (float)t6) {
        u9 = ((float)t6 + 4.2949673e+09f);
    }
    u11 = *(float *)((a4 + 0x0));
    t12 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t12 + 0x4);
    u13 = (u11 * u9);
    t15 = *(int *)((t0 + 0x0));
    u16 = ((*(float *)((((t12 + 0x4) - 4) + 0x0))) * u9);
    u19 = (float)t15;
    if (0.0f > (float)t15) {
        u19 = ((float)t15 + 4.2949673e+09f);
    }
    u23 = (((((struct o4_float *)(a4))->v)) * u19);
    u24 = *(float *)(((*(int *)(((int)stk + 0))) + 0x0));
    (((struct oC_float *)(((int)stk + 0)))->v) = (u13 * 0.00999999978f);
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (u23 * 0.00999999978f);
    (((struct oC_float *)((((int)stk + 0) + 0xC)))->v) = (u13 * 0.00999999978f);
    u25 = (u24 * u19);
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0xC)))->v) = (u25 * 0.00999999978f);
    (((struct o18_float *)((((int)stk + 0) + 0xC)))->v) = (u16 * 0.00999999978f);
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x18)))->v) = (u23 * 0.00999999978f);
    (((struct o24_float *)((((int)stk + 0) + 0xC)))->v) = (u16 * 0.00999999978f);
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x24)))->v) = (u25 * 0.00999999978f);
    t26 = *(int *)0x8C143AB8;
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t26;
    *(unsigned int *)((t26 + 0x0)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
    *(unsigned int *)0x8C0C4698 = 0x0;
    FUN_8c0388f8(0x8C143AB8);
    FUN_8c0389f8();
    FUN_8c07a540((((int)stk + 0) + 0xC), ((((struct o4_float *)((a4 + 0x4)))->v)));
    return (FUN_8c0388c0(t1));
}

float FUN_8c038abe(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register float u12;
    register float u6;
    register float u9;
    register int t17;
    register float u56;
    register float u57;
    register float u60;
    register float u61;
    register float u62;
    register float u63;
    register float u64;
    register float u65;
    register int t19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register int t27;
    register float u28;
    register float u31;
    register float u32;
    register float u34;
    register float u45;
    register float u47;
    register float u48;
    register float u38;
    register float u40;
    register float u41;
    register float u36;
    register float u66;
    register float u67;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u69;
    register int t80;
    register int t18;
    register float u55;

    t0 = *(int *)(((int)_builtin_get_gbr() + 28));
    t1 = *(int *)0x8C143AB0;
    u12 = 1.0f;
    if ((0x8 & t0) != 0) {
    } else {
        u6 = (((struct o0_float *)0x8C038C80)->v);
        u9 = u6;
        if ((*(float *)((t1 + 0x0))) > ((((struct o4_float *)0x8C038C80)->v))) {
        } else {
            u9 = ((*(float *)((t1 + 0x0))) * u6);
        }
        u12 = u9;
    }
    t17 = *(int *)(((int)_builtin_get_gbr() + 80));
    u56 = 0.0f;
    u57 = 0.0f;
    u60 = u12;
    u61 = u12;
    u62 = u12;
    u63 = u12;
    u64 = 0.0f;
    u65 = 0.0f;
    if ((t17 != 0) && ((t18 = *(int *)((t17 + 0x4)), (t18 & 32) != 0) && ((0x4000000 & t0) != 0))) {
    } else {
        t19 = *(int *)(((int)_builtin_get_gbr() + 84));
        u20 = (((struct o14_float *)(t19))->v);
        u21 = *(float *)((((t19 + 0x14) - 4) + 0x0));
        u22 = *(float *)(((((t19 + 0x14) - 4) - 4) + 0x0));
        u23 = *(float *)((((((t19 + 0x14) - 4) - 4) - 4) + 0x0));
        u24 = (((struct o24_float *)(t19))->v);
        u25 = *(float *)((((t19 + 0x24) - 4) + 0x0));
        u26 = *(float *)(((((t19 + 0x24) - 4) - 4) + 0x0));
        t27 = *(int *)(((int)_builtin_get_gbr() + 64));
        u28 = *(float *)((((((t19 + 0x24) - 4) - 4) - 4) + 0x0));
        u31 = u21;
        u31 = u31 + u25 * ((((struct o8_float *)(t27))->v));
        u32 = u22;
        u32 = u32 + u26 * (*(float *)((((t27 + 0x8) - 4) + 0x0)));
        u34 = u23;
        u34 = u34 + u28 * (*(float *)(((((t27 + 0x8) - 4) - 4) + 0x0)));
        u45 = u28;
        u47 = 1.0f;
        u48 = 0.0f;
        if ((0x8 & t0) != 0) {
        } else {
            u38 = u28;
            u40 = u12;
            u41 = 0.0f;
            if ((t0 & 0x4000000) != 0) {
            } else {
                u36 = u20;
                u36 = u36 + u24 * ((((struct oC_float *)(t27))->v));
                u38 = u24;
                u40 = u36;
                u41 = u24;
            }
            u45 = u38;
            u47 = u40;
            u48 = u41;
        }
        u55 = u45;
        u56 = u25;
        u57 = u26;
        u60 = u34;
        u61 = u47;
        u62 = u32;
        u63 = u31;
        u64 = u28;
        u65 = u48;
    }
    u66 = (((struct oC_float *)0x8C038C80)->v);
    u67 = *(float *)0x8C0C7FE4;
    u71 = (u56 + (u67 + u66));
    u72 = (u57 + (u67 + u66));
    u73 = u60;
    u74 = u61;
    u75 = u62;
    u76 = u63;
    u77 = (u64 + (u67 + u66));
    u78 = u65;
    if ((*(signed char *)0x8C0C5454) == 1) {
        u69 = (((struct o18_float *)0x8C038C80)->v);
        u71 = 0.0f;
        u72 = 0.0f;
        u73 = u69;
        u74 = u69;
        u75 = u69;
        u76 = u69;
        u77 = 0.0f;
        u78 = 0.0f;
    }
    (((struct o20_float *)(t1))->v) = u74;
    *(float *)((((t1 + 0x20) - 0x4) + 0x0)) = u76;
    *(float *)(((((t1 + 0x20) - 0x4) - 0x4) + 0x0)) = u75;
    *(float *)((((((t1 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u73;
    t80 = *(int *)0x8C143AB0;
    (((struct o30_float *)(t80))->v) = u78;
    *(float *)((((t80 + 0x30) - 0x4) + 0x0)) = u71;
    *(float *)(((((t80 + 0x30) - 0x4) - 0x4) + 0x0)) = u72;
    *(float *)((((((t80 + 0x30) - 0x4) - 0x4) - 0x4) + 0x0)) = u77;
    return u55;
}

int FUN_8c0aa780(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t18;
    register int t19;
    register float u5;
    register float u6;
    register float u7;
    register float u58;
    register float u59;
    register float u60;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 8)) = (f4 * ((((struct o1B0_float *)(a4))->v)));
    *(float *)(((int)stk + 12)) = (f4 * ((((struct o4_float *)((0x1B0 + a4)))->v)));
    *(float *)(((int)stk + 16)) = (f4 * ((((struct o8_float *)((0x1B0 + a4)))->v)));
    FUN_8c05e612((((int)stk + 0) + 0x14), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    if ((((*(int *)((a4 + 0x8))) & 0x10000) == 0) && ((u5 = *(float *)(((int)stk + 20)), u5 != 0.0f) || ((u6 = *(float *)(((int)stk + 24)), u6 != 0.0f) || (u7 = *(float *)(((int)stk + 28)), u7 != 0.0f)))) {
        t18 = *(int *)(((int)stk + 4));
        t19 = *(int *)(((int)stk + 0));
        if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
            POS_fn_vInvertMatrix(t19, t18);
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
        }
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    }
    if (((*(int *)((a4 + 0x8))) & 0x800000) != 0) {
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + (*(float *)(((int)stk + 8))));
    }
    if (((*(int *)((a4 + 0x8))) & 0x1000000) != 0) {
        *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + (*(float *)(((int)stk + 12))));
    }
    if (((*(int *)((a4 + 0x8))) & 0x2000000) != 0) {
        *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) + (*(float *)(((int)stk + 16))));
    }
    if ((((*(int *)((a4 + 0x8))) & 0x10000) == 0) && ((u58 = *(float *)(((int)stk + 20)), u58 != 0.0f) || ((u59 = *(float *)(((int)stk + 24)), u59 != 0.0f) || (u60 = *(float *)(((int)stk + 28)), u60 != 0.0f)))) {
        POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
    }
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}

int FUN_8c021300(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = (((struct o0_float *)0x8C0214E4)->v);
    u1 = (((struct o8_float *)0x8C0214E4)->v);
    u2 = (((struct oC_float *)0x8C0214E4)->v);
    u3 = (((struct o10_float *)0x8C0214E4)->v);
    u4 = (((struct oC_float *)0x8C130BD4)->v);
    u5 = (((float)(FUN_8c0686d0()) * ((((struct o4_float *)0x8C0214E4)->v))) / u0);
    u6 = ((((struct o0_float *)0x8C130BD4)->v));
    u6 = u6 + ((u5 + u1)) * u4;
    (((struct o1C_float *)(a4))->v) = ((u6 + ((((float)(FUN_8c0686d0()) * u3) / u0))) + u2);
    u4 = ((((struct o4_float *)0x8C130BD4)->v));
    u4 = u4 + ((u5 + u1)) * ((((struct o10_float *)0x8C130BD4)->v));
    (((struct o20_float *)(a4))->v) = ((u4 + ((((float)(FUN_8c0686d0()) * u3) / u0))) + u2);
    u2 = ((((struct o8_float *)0x8C130BD4)->v));
    u2 = u2 + ((u5 + u1)) * ((((struct o14_float *)0x8C130BD4)->v));
    (((struct o24_float *)(a4))->v) = ((u2 + ((((float)(FUN_8c0686d0()) * 1.0f) / u0))) + ((((struct o1C_float *)0x8C0214E4)->v)));
    u1 = (((struct o20_float *)0x8C0214E4)->v);
    u2 = (((struct o24_float *)0x8C0214E4)->v);
    (((struct o28_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u2) / u0)) + u1);
    (((struct o2C_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u2) / u0)) + u1);
    (((struct o30_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u2) / u0)) + ((((struct o28_float *)0x8C0214E4)->v)));
    *(unsigned int *)((a4 + 0x0)) = 0x90003003;
    u1 = (((struct o30_float *)0x8C0214E4)->v);
    (((struct o10_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u1) / u0)) + ((((struct o34_float *)0x8C0214E4)->v)));
    (((struct o18_float *)(a4))->v) = (((((float)(FUN_8c0686d0()) * u1) / u0)) + 1.0f);
    (((struct o58_float *)(a4))->v) = ((((struct o38_float *)0x8C0214E4)->v));
    (((struct oC_float *)(a4))->v) = (*(float *)0x8C0C467C);
    return 0xC;
}

int FUN_8c05d0ca(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t5 = (((struct oC8_int *)(t4))->v);
    t6 = fn_hMorphListIndex(t5, a5);
    t7 = 0xFFFFFFFF;
    if (((short)t6 != -1) && (t0 = (int)(((unsigned int)(short)t6) >> 31), t1 = *(signed char *)(((((((short)t6 << 1) + (short)t6) << 2) << 2) + 0x8C2D36F4)), t1 != 0)) {
        t0 = *(int *)0x8C0C6B7C;
        if ((int)t0 >= 0) {
            t1 = (((((short)t6 << 1) + (short)t6) << 2) << 2);
            t6 = 0x0;
            t8 = 0x8C2D36F4;
            for (;;) {
                if (((*(signed char *)((t8 + 0x0))) != 0) && ((t2 = *(int *)((t8 + 0x4)), t2 == a4) && (t3 = (((struct o24_short *)(t8))->v), t3 == (short)a5))) {
                    break;
                }
                t6 = (t6 + 0x1);
                t1 = (short)t6;
                t8 = (t8 + 0x30);
                if ((int)t1 > (int)t0) {
                    break;
                }
            }
            t0 = t6;
            t1 = t8;
        } else {
            t0 = 0x0;
            t1 = 0x8C2D36F4;
        }
        MOR_fn_bRemoveMorphedObjectFromHierarchy((*(int *)((t1 + 0x4))), (*(int *)((t1 + 0x2C))), (*(int *)((((*(int *)(((*(int *)((t4 + 0x10))) + 0x0))) + (((*(short *)((t1 + 0xA))) << 2) << 2)) + 0x4))));
        t2 = 0x8C2D2160;
        t3 = 0x8C2D20E4;
        t4 = 0x0;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == (*(int *)((t1 + 0x2C)))) {
                break;
            }
            t4 = (t4 + 0x1);
            t2 = (t2 + 0x4);
            t3 = (t3 + 0x4);
            if ((int)(short)t4 >= (int)0x1E) {
                *(unsigned int *)((t1 + 0x2C)) = 0x0;
                t2 = t1;
                MOR_fn_vCleanMorphTask(t2);
                t3 = a5;
                if ((short)t0 == (*(int *)0x8C0C6B7C)) {
                    *(unsigned int *)0x8C0C6B7C = ((*(int *)0x8C0C6B7C) - 1);
                }
                t2 = t5;
                FUN_8c082d38(t2, t3);
                return 0x0;
            }
        }
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        *(unsigned int *)((t1 + 0x2C)) = 0x0;
        MOR_fn_vCleanMorphTask(t1);
        if ((short)t0 == (*(int *)0x8C0C6B7C)) {
            *(unsigned int *)0x8C0C6B7C = ((*(int *)0x8C0C6B7C) - 1);
        }
        FUN_8c082d38(t5, a5);
        t7 = 0x0;
    }
    return t7;
}

int FUN_8c098dc0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];
    register int t0;
    register int t4;
    register int t5;
    register int t63;
    register int t64;
    register int t56;
    int t68;
    int t71;
    int t78;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)(((((int)stk + 0) + 0x8) + (t0 << 2))) = t0;
        t0 = (t0 + 0x1);
        *(unsigned int *)(((((int)stk + 0) + 0x8) + (t0 << 2))) = t0;
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            break;
        }
    }
    FUN_8c09d048((((int)stk + 0) + 0x8), 0x8, 0x4, 0x8C098CD6);
    t4 = *(int *)(((((int)stk + 0) + 0x8) + 0x0));
    t5 = *(int *)((((t4 << 8) + 0x8C2E2CD8) + 0x4));
    if (t5 == 0) {
        return t4;
    }
    if (t5 == 4) {
        return t4;
    }
    if ((int)((((struct oE4_int *)(((t4 << 8) + 0x8C2E2CD8)))->v)) <= (int)(*(int *)(((int)stk + 0)))) {
        if ((int)((((struct oE4_int *)(((t4 << 8) + 0x8C2E2CD8)))->v)) >= (int)(*(int *)(((int)stk + 0)))) {
            if ((*(int *)((((((struct oE0_int *)(((t4 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 1) {
                t63 = t4;
                t64 = ((t4 << 8) + 0x8C2E2CD8);
                if ((int)((unsigned short)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((a8 + 0xC)))) > (int)(*(int *)0x8C0C947C)) {
                    if ((*(int *)((((((struct oE0_int *)((((*(int *)((((((int)stk + 0) + 0x8) + 0x4) + 0x0))) << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 0) {
                        t56 = (*(int *)((((((int)stk + 0) + 0x8) + 0x4) + 0x0)));
                    } else {
                        t56 = t4;
                        if ((*(int *)((((((struct oE0_int *)((((*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0))) << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 0) {
                            t56 = (*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0)));
                        }
                    }
                    t63 = t56;
                    t64 = ((t56 << 8) + 0x8C2E2CD8);
                }
                if (((*(int *)((((((struct oE0_int *)(t64))->v)) + 0x2C))) == 1) && (t68 = *(int *)((a8 + 0x2C)), t68 == 0)) {
                    return t63;
                }
                if (((*(int *)((((((struct oE0_int *)(t64))->v)) + 0x2C))) == 0) && (t71 = *(int *)((a8 + 0x2C)), t71 == 1)) {
                    return 0xFFFFFFFF;
                }
                if ((int)((unsigned short)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((a8 + 0xC)))) >= (int)(unsigned char)(*(signed char *)((t64 + 0x8)))) {
                    return t63;
                }
                return 0xFFFFFFFF;
            }
            if (((*(int *)((((((struct oE0_int *)(((t4 << 8) + 0x8C2E2CD8)))->v)) + 0x2C))) == 0) && (t78 = *(int *)((a8 + 0x2C)), t78 == 1)) {
                return 0xFFFFFFFF;
            }
            if ((int)((unsigned short)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((a8 + 0xC)))) >= (int)(unsigned char)(*(signed char *)((((t4 << 8) + 0x8C2E2CD8) + 0x8)))) {
                return t4;
            }
            return 0xFFFFFFFF;
        }
        return t4;
    }
    return 0xFFFFFFFF;
}

int FUN_8c055214(int a4, int a5, int a6, float f4)
{
    int stk[1];
    register int t1;
    register int t3;
    register int t41;
    register int t5;
    register int t14;
    register int t25;
    register int t16;
    register int t17;
    register int t18;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t3 = *(int *)(((*(int *)((t1 + 0x4))) + 0x0));
    t41 = 0x0;
    if (t3 != 0) {
        t5 = FUN_8c08262e(t3, ((((struct o84_short *)(t1))->v)));
        if (t5 != 0) {
            FUN_8c05e6ea(0x8C2D14F4, t5);
        } else {
            (((struct o0_float *)0x8C2D14F4)->v) = 0.0f;
            (((struct o4_float *)0x8C2D14F4)->v) = 0.0f;
            (((struct o8_float *)0x8C2D14F4)->v) = 0.0f;
        }
        t14 = *(short *)(((int)stk + 0));
        t25 = 0x1;
        if ((int)(t14 + 0x1) < (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
            t16 = 0x1;
            t17 = (t14 + 0x1);
            for (;;) {
                t18 = FUN_8c08262e(t3, t17);
                if (t18 != 0) {
                    FUN_8c05e5f4(0x8C2D14F4, 0x8C2D14F4, t18);
                }
                t17 = (t17 + 0x1);
                t16 = (t16 + 0x1);
                if ((int)t17 >= (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
                    break;
                }
            }
            t25 = t16;
        }
        (((struct o0_float *)0x8C2D14F4)->v) = ((1.0f / (float)t25) * ((((struct o0_float *)0x8C2D14F4)->v)));
        (((struct o4_float *)0x8C2D14F4)->v) = ((1.0f / (float)t25) * ((((struct o4_float *)0x8C2D14F4)->v)));
        (((struct o8_float *)0x8C2D14F4)->v) = ((1.0f / (float)t25) * ((((struct o8_float *)0x8C2D14F4)->v)));
        (((struct o0_float *)0x8C2D14F4)->v) = ((float)(unsigned char)(*(signed char *)((t1 + 0xF0))) * ((((struct o0_float *)0x8C2D14F4)->v)));
        (((struct o4_float *)0x8C2D14F4)->v) = ((float)(unsigned char)(*(signed char *)((t1 + 0xF0))) * ((((struct o4_float *)0x8C2D14F4)->v)));
        (((struct o8_float *)0x8C2D14F4)->v) = ((float)(unsigned char)(*(signed char *)((t1 + 0xF0))) * ((((struct o8_float *)0x8C2D14F4)->v)));
        t41 = 0x8C2D14F4;
    }
    return t41;
}

float FUN_8c0763c6(int a4, int a5, int a6)
{
    int stk[12];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u60;
    register float t7;
    register int t58;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u17;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u27;
    register float u28;
    register float u31;
    register float u32;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u46;
    register float u49;
    register float u50;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    float s1;
    float s2;
    float s3;

    FUN_8c05e612((((int)stk + 0) + 0x18), a4, a5);
    FUN_8c05e612((((int)stk + 0) + 0x24), a6, a5);
    u2 = *(float *)(((int)stk + 36));
    u3 = *(float *)(((int)stk + 40));
    u4 = *(float *)(((int)stk + 44));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    u60 = 3.40282184e+38f;
    if (u6 == 0.0f) {
    } else {
        t7 = FUN_8c05e55c((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18));
        t58 = 0;
        if (0.0f > (t7 / u6)) {
            u8 = *(float *)((a5 + 0x0));
            u9 = (((struct o4_float *)(a4))->v);
            u10 = (((struct o4_float *)(a5))->v);
            u11 = *(float *)((a4 + 0x0));
            u12 = (((struct o8_float *)(a4))->v);
            u13 = (((struct o8_float *)(a5))->v);
            u14 = *(float *)((a6 + 0x0));
            u17 = ((u10 - u9) * (u10 - u9));
            u17 = u17 + ((u8 - u11)) * ((u8 - u11));
            u20 = u17;
            u20 = u20 + ((u13 - u12)) * ((u13 - u12));
            u21 = (((struct o4_float *)(a4))->v);
            u22 = (((struct o4_float *)(a6))->v);
            u23 = (((struct o8_float *)(a4))->v);
            u24 = *(float *)((a4 + 0x0));
            u27 = ((u22 - u21) * (u22 - u21));
            u27 = u27 + ((u14 - u24)) * ((u14 - u24));
            u28 = (((struct o8_float *)(a6))->v);
            u31 = u27;
            u31 = u31 + ((u28 - u23)) * ((u28 - u23));
            s1 = _builtin_sqrtf(u20);
            u32 = s1;
            s2 = _builtin_sqrtf(u31);
            if (s1 > s2) {
                u32 = s2;
            }
            u50 = u32;
            u52 = s2;
            u53 = 0.0f;
            u54 = s1;
            u55 = s2;
            t58 = ((s1 > s2));
        } else {
            *(float *)(((int)stk + 12)) = ((t7 / u6) * (*(float *)(((int)stk + 36))));
            *(float *)(((int)stk + 16)) = ((t7 / u6) * (*(float *)(((int)stk + 40))));
            *(float *)(((int)stk + 20)) = ((t7 / u6) * (*(float *)(((int)stk + 44))));
            FUN_8c05e5f4(((int)stk + 0), (((int)stk + 0) + 0xC), a5);
            u38 = *(float *)((a4 + 0x0));
            u39 = (((struct o4_float *)(a4))->v);
            u40 = *(float *)(((int)stk + 4));
            u41 = *(float *)(((int)stk + 0));
            u42 = (((struct o8_float *)(a4))->v);
            u43 = *(float *)(((int)stk + 8));
            u46 = ((u40 - u39) * (u40 - u39));
            u46 = u46 + ((u41 - u38)) * ((u41 - u38));
            u49 = u46;
            u49 = u49 + ((u43 - u42)) * ((u43 - u42));
            s3 = _builtin_sqrtf(u49);
            u50 = s3;
            u52 = u42;
            u53 = s3;
            u54 = (u43 - u42);
            u55 = (u41 - u38);
            t58 = (0);
        }
        u60 = u50;
    }
    return u60;
}

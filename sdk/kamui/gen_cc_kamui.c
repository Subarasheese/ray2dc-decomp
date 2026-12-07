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

int kmyQueryFinishDMA(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x101;
    if ((int)a4 >= 0) {
        t1 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t2 = (((struct o0_short *)0x8C0ECC2E)->v);
        t3 = (((struct o2_short *)0x8C0ECC2E)->v);
        if ((unsigned int)0x0 < (unsigned int)t3) {
            t4 = t2;
            t2 = 0x0;
            for (;;) {
                t5 = *(int *)((((((t4 << 2) << 2) << 2) + 0x8C0ECC40) + 0x0));
                t4 = (t4 + 0x1);
                if (t5 == a4) {
                    break;
                }
                t2 = (t2 + 0x1);
                t4 = (t4 & 0x1F);
                if ((unsigned int)t2 >= (unsigned int)t3) {
                    t2 = ((((struct o6_short *)0x8C0ECC2E)->v));
                    t5 = (((struct o8_short *)0x8C0ECC2E)->v);
                    t4 = 0x0;
                    if ((unsigned int)0x0 < (unsigned int)t5) {
                        for (;;) {
                            t6 = *(int *)((((((t2 << 2) << 2) << 2) + 0x8C0ED440) + 0x0));
                            t2 = (t2 + 0x1);
                            if (t6 == a4) {
                                break;
                            }
                            t4 = (t4 + 0x1);
                            t2 = (t2 & 0x1F);
                            if ((unsigned int)t4 >= (unsigned int)t5) {
                                t4 = ((((struct oC_short *)0x8C0ECC2E)->v));
                                t6 = (((struct oE_short *)0x8C0ECC2E)->v);
                                t2 = 0x0;
                                if ((unsigned int)0x0 < (unsigned int)t6) {
                                    for (;;) {
                                        t7 = *(int *)((((((t4 << 2) << 2) << 2) + 0x8C0EDC40) + 0x0));
                                        t4 = (t4 + 0x1);
                                        if (t7 == a4) {
                                            break;
                                        }
                                        t2 = (t2 + 0x1);
                                        t4 = (t4 & 0x1F);
                                        if ((unsigned int)t2 >= (unsigned int)t6) {
                                            _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                                            return 0x101;
                                        }
                                    }
                                    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                                    return 0x100;
                                }
                                _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                                return 0x101;
                            }
                        }
                        _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                        return 0x100;
                    }
                    t4 = ((((struct oC_short *)0x8C0ECC2E)->v));
                    t5 = (((struct oE_short *)0x8C0ECC2E)->v);
                    t2 = 0x0;
                    if ((unsigned int)0x0 < (unsigned int)t5) {
                        for (;;) {
                            t6 = *(int *)((((((t4 << 2) << 2) << 2) + 0x8C0EDC40) + 0x0));
                            t4 = (t4 + 0x1);
                            if (t6 == a4) {
                                break;
                            }
                            t2 = (t2 + 0x1);
                            t4 = (t4 & 0x1F);
                            if ((unsigned int)t2 >= (unsigned int)t5) {
                                _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                                return 0x101;
                            }
                        }
                        _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                        return 0x100;
                    }
                    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                    return 0x101;
                }
            }
            _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
            t2 = 0x100;
        } else {
            t3 = (((struct o6_short *)0x8C0ECC2E)->v);
            t4 = (((struct o8_short *)0x8C0ECC2E)->v);
            if ((unsigned int)0x0 < (unsigned int)t4) {
                t5 = 0x0;
                t6 = t3;
                for (;;) {
                    t3 = *(int *)((((((t6 << 2) << 2) << 2) + 0x8C0ED440) + 0x0));
                    t6 = (t6 + 0x1);
                    if (t3 == a4) {
                        break;
                    }
                    t5 = (t5 + 0x1);
                    t6 = (t6 & 0x1F);
                    if ((unsigned int)t5 >= (unsigned int)t4) {
                        t5 = ((((struct oC_short *)0x8C0ECC2E)->v));
                        t3 = (((struct oE_short *)0x8C0ECC2E)->v);
                        t6 = 0x0;
                        if ((unsigned int)0x0 < (unsigned int)t3) {
                            for (;;) {
                                t7 = *(int *)((((((t5 << 2) << 2) << 2) + 0x8C0EDC40) + 0x0));
                                t5 = (t5 + 0x1);
                                if (t7 == a4) {
                                    break;
                                }
                                t6 = (t6 + 0x1);
                                t5 = (t5 & 0x1F);
                                if ((unsigned int)t6 >= (unsigned int)t3) {
                                    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                                    return 0x101;
                                }
                            }
                            _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                            return 0x100;
                        }
                        _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                        return 0x101;
                    }
                }
                _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                t3 = 0x100;
            } else {
                t4 = (((struct oC_short *)0x8C0ECC2E)->v);
                t5 = (((struct oE_short *)0x8C0ECC2E)->v);
                if ((unsigned int)0x0 < (unsigned int)t5) {
                    t6 = t4;
                    t4 = 0x0;
                    for (;;) {
                        t7 = *(int *)((((((t6 << 2) << 2) << 2) + 0x8C0EDC40) + 0x0));
                        t6 = (t6 + 0x1);
                        if (t7 == a4) {
                            break;
                        }
                        t4 = (t4 + 0x1);
                        t6 = (t6 & 0x1F);
                        if ((unsigned int)t4 >= (unsigned int)t5) {
                            _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                            return 0x101;
                        }
                    }
                    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                    t4 = 0x100;
                } else {
                    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
                    t4 = 0x101;
                }
                t3 = t4;
            }
            t2 = t3;
        }
        t0 = t2;
    }
    return t0;
}


int kmytex_TXalloc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((0x1F & a5) == 0) {
        t0 = a5;
    }
    t1 = *(int *)(((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x8));
    t2 = 0x0;
    if (t1 != 0) {
        t3 = t1;
        t1 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t3 + 0x10))) >= (unsigned int)t0) {
                t1 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t1;
    }
    t1 = 0x3;
    if (t2 != 0) {
        if ((*(int *)((t2 + 0x10))) == t0) {
            kmytex_FBDeQueueEntry(((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x8), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0xC), t2);
            kmytex_FBEnQueueTop((0x8C0F4400 + (((short)a7 << 2) << 2)), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x4), t2);
            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t2 + 0xC)));
            *(unsigned int *)((t2 + 0x14)) = a6;
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a7 == 0) {
                t3 = ((*(short *)((t2 + 0x0))) | 0x10);
            } else {
                t3 = ((*(short *)((t2 + 0x0))) | 0x20);
            }
            *(unsigned short *)((t2 + 0x0)) = t3;
            *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | a4);
            t3 = 0x0;
        } else {
            t4 = kmytex_FBAllocEntry();
            t3 = 0x3;
            if (t4 == 0) {
            } else {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t0;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t0);
                *(unsigned int *)((t2 + 0xC)) = ((*(int *)((t2 + 0xC))) + t0);
                kmytex_FBEnQueueTop((0x8C0F4400 + (((short)a7 << 2) << 2)), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x4), t4);
                *(unsigned int *)((a6 + 0x0)) = (*(int *)((t4 + 0xC)));
                *(unsigned int *)((t4 + 0x14)) = a6;
                if ((short)a7 == 0) {
                    t0 = ((*(short *)((t4 + 0x0))) | 0x10);
                } else {
                    t0 = ((*(short *)((t4 + 0x0))) | 0x20);
                }
                *(unsigned short *)((t4 + 0x0)) = t0;
                *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | a4);
                t3 = 0x0;
            }
        }
        t1 = t3;
    }
    return t1;
}


int FUN_8c0e1e2e(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t5;
    register int t6;
    register int t33;
    register int t37;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x28) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0xC)) = (*(int *)(((*(int *)((t5 + 0x0))) + 0x10)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF5A3);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A2) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A1) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        t33 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A0) * ((((struct o1C_float *)(t33))->v)));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0x14)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x0)));
        t37 = ((((int)stk + 0) + 0x28) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned int *)((t37 + 0x18)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x18)));
}

int FUN_8c0e2360(int a4, int a5, int a6, int a7)
{
    int stk[31];
    register int t5;
    register int t6;
    register int t33;
    register int t37;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((a4 + 0xC)));
    t5 = (*(int *)(((int)stk + 0)));
    t6 = 0x0;
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x28) + t6) + 0x0)) = ((((struct o4_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct o8_float *)((*(int *)((t5 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + t6)))->v) = ((((struct oC_float *)((*(int *)((t5 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0xC)) = (*(int *)(((*(int *)((t5 + 0x0))) + 0x10)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)0x8C2EF59F);
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59E) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59D) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF59C) * ((((struct o18_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2EF5A3);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A2) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A1) * ((((struct o1C_float *)((*(int *)((t5 + 0x0)))))->v)));
        t33 = *(int *)((t5 + 0x0));
        t5 = (t5 + 0x4);
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (int)((float)(unsigned char)(*(signed char *)0x8C2EF5A0) * ((((struct o1C_float *)(t33))->v)));
        *(unsigned int *)((((((int)stk + 0) + 0x28) + t6) + 0x14)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x0)));
        t37 = ((((int)stk + 0) + 0x28) + t6);
        t6 = (t6 + 0x1C);
        *(unsigned int *)((t37 + 0x18)) = (*(int *)(((((int)stk + 0) + 0x4) + 0x0)));
        if ((unsigned int)t6 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x18)));
}


int kmytex_GetSmallVQprofile(int a4, int a5)
{
    switch (a5) {
    case 1:
        *(unsigned int *)((a4 + 0x0)) = 0x1000;
        *(unsigned int *)((a4 + 0x4)) = 0x80;
        *(unsigned int *)((a4 + 0x8)) = 0x20;
        *(unsigned int *)((a4 + 0xC)) = 0xF90;
        break;
    case 2:
        *(unsigned int *)((a4 + 0x0)) = 0x2000;
        *(unsigned int *)((a4 + 0x4)) = 0x80;
        *(unsigned int *)((a4 + 0x8)) = 0x20;
        *(unsigned int *)((a4 + 0xC)) = 0xFA0;
        break;
    case 3:
        *(unsigned int *)((a4 + 0x0)) = 0x3000;
        *(unsigned int *)((a4 + 0x4)) = 0x80;
        *(unsigned int *)((a4 + 0x8)) = 0x40;
        *(unsigned int *)((a4 + 0xC)) = 0xFC0;
        break;
    case 4:
        *(unsigned int *)((a4 + 0x0)) = 0x4000;
        *(unsigned int *)((a4 + 0x4)) = 0x80;
        *(unsigned int *)((a4 + 0x8)) = 0x60;
        *(unsigned int *)((a4 + 0xC)) = 0xFE0;
        break;
    case 5:
        *(unsigned int *)((a4 + 0x0)) = 0x5000;
        *(unsigned int *)((a4 + 0x4)) = 0x100;
        *(unsigned int *)((a4 + 0x8)) = 0x100;
        *(unsigned int *)((a4 + 0xC)) = 0x1000;
        break;
    case 6:
        *(unsigned int *)((a4 + 0x0)) = 0x6000;
        *(unsigned int *)((a4 + 0x4)) = 0x200;
        *(unsigned int *)((a4 + 0x8)) = 0x160;
        *(unsigned int *)((a4 + 0xC)) = 0xF60;
        break;
    case 7:
        *(unsigned int *)((a4 + 0x0)) = 0x7000;
        *(unsigned int *)((a4 + 0x4)) = 0x400;
        *(unsigned int *)((a4 + 0x8)) = 0x400;
        *(unsigned int *)((a4 + 0xC)) = 0x1000;
        break;
    default:
        if (a5 == 8) {
            *(unsigned int *)((a4 + 0x0)) = 0x8000;
            *(unsigned int *)((a4 + 0x4)) = 0x800;
            *(unsigned int *)((a4 + 0x8)) = 0x560;
            *(unsigned int *)((a4 + 0xC)) = 0xD60;
            *(unsigned int *)((a4 + 0x10)) = ((int)((unsigned int)0x800 / (unsigned int)(*(int *)((a4 + 0x4)))));
            return 0x1;
        }
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x10)) = ((int)((unsigned int)0x800 / (unsigned int)(*(int *)((a4 + 0x4)))));
    return 0x1;
}



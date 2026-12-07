/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_int { char p[0x10]; int v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18C_int { char p[0x18C]; int v; };

struct o18C_uint { char p[0x18C]; unsigned int v; };

struct o190_uint { char p[0x190]; unsigned int v; };

struct o194_int { char p[0x194]; int v; };

struct o194_uint { char p[0x194]; unsigned int v; };

struct o198_uint { char p[0x198]; unsigned int v; };

struct o19C_uint { char p[0x19C]; unsigned int v; };

struct o1A0_uint { char p[0x1A0]; unsigned int v; };

struct o1A4_uint { char p[0x1A4]; unsigned int v; };

struct o1A8_int { char p[0x1A8]; int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1D6_uchar { char p[0x1D6]; unsigned char v; };

struct o1D7_uchar { char p[0x1D7]; unsigned char v; };

struct o28_float { char p[0x28]; float v; };

struct o2A8_int { char p[0x2A8]; int v; };

struct o3_uchar { char p[0x3]; unsigned char v; };

struct o30_float { char p[0x30]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uchar { char p[0x4]; unsigned char v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_float { char p[0x40]; float v; };

struct o44_float { char p[0x44]; float v; };

struct o5_uchar { char p[0x5]; unsigned char v; };

struct o60_int { char p[0x60]; int v; };

struct o64_float { char p[0x64]; float v; };

struct o68_int { char p[0x68]; int v; };

struct o72_short { char p[0x72]; short v; };

struct o75_uchar { char p[0x75]; unsigned char v; };

struct o76_uchar { char p[0x76]; unsigned char v; };

struct o8_float { char p[0x8]; float v; };

struct o8_uchar { char p[0x8]; unsigned char v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o8C_float { char p[0x8C]; float v; };

struct o9_uchar { char p[0x9]; unsigned char v; };

struct o90_float { char p[0x90]; float v; };

struct o94_float { char p[0x94]; float v; };

struct o98_float { char p[0x98]; float v; };

struct oA_uchar { char p[0xA]; unsigned char v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA0_uint { char p[0xA0]; unsigned int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oA8_uint { char p[0xA8]; unsigned int v; };

struct oAC_uint { char p[0xAC]; unsigned int v; };

struct oB_uchar { char p[0xB]; unsigned char v; };

struct oC_float { char p[0xC]; float v; };

struct oC_short { char p[0xC]; short v; };

struct oC_uchar { char p[0xC]; unsigned char v; };

struct oD_uchar { char p[0xD]; unsigned char v; };

int FUN_8c011382(int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012840(int, int);

int FUN_8c012acc(int);

int FUN_8c01315c(int, int, int, int, int, int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

int POS_fn_vInvertIsoMatrix(int, int);

int POS_fn_vGetTranslationVector(int, int);

int SND_fn_lGetVolumeLineSound(int);

int FUN_8c0199c4(int);

int FUN_8c01a7e0(int, int, int, int, float, float, float);

int fn_bPerso1Point1IntersectPerso2Point2(int, int, int, int);

int FUN_8c038230(void);

int FUN_8c038238(void);

int FUN_8c03aa7a(int);

int FUN_8c03aa80(void);

int FUN_8c03aa92(void);

int FUN_8c043a80(int, int);

int FUN_8c044212(int);

int FUN_8c046e40(int, int, int, int);

int FUN_8c04a0a0(void);

int FUN_8c04a8b8(int);

int FUN_8c04b38c(int);

int fn_hMSLightGetLightNodeInSector(int);

int FUN_8c050ba6(int);

extern int fn_vKillEngineObjectOrAlwaysByPointer();

int PLA_fn_bTestIfEndOfAction(int);

int FUN_8c055ae2(int, int);

int FUN_8c0585d0(int);

int FUN_8c05a40e(int);

int FUN_8c05b560(int);

int FUN_8c05bcb8(int);

int FUN_8c05c4ba(void);

int FUN_8c05c88c(void);

int FUN_8c05cddc(int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_rDivRealRealSnd(int, int);

int SND_fn_vDisplayError(void);

int FUN_8c064160(int, int, int, int);

int HIE_fn_bInitCameraMatrixStack(int);

int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);

int HIE_fn_bPopOnCameraMatrixStack(void);

int HIE_fn_hGetChildNumber(int, int);

int FUN_8c064e90(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0686d0(void);

int fn_ucIsRuleInActionTable(int, int);

int fn_vInitActionTableEntry(int, int, int, int, int);

int fn_p_stGetTableAction(int, int);

int FUN_8c071d06(int, int);

float FUN_8c071ed2(int, int);

int FUN_8c0721b8(int);

int fn_p_stIntelligenceEvalTreeEngine(int, int, int);

int FUN_8c0735a0(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c07621a(int, int, int, int, int, int);

int FUN_8c076800(int, int);

int FUN_8c0827c0(int, int);

int FUN_8c0833c0(int, int);

int FUN_8c085660(int, int, int);

int GEO_xGetElementType(int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int FUN_8c087f80(void);

int FUN_8c088400(void);

int FUN_8c0887dc(int);

int FUN_8c088bc0(void);

int FUN_8c094480(int, int);

int FUN_8c0944fa(int, int);

int FUN_8c09458c(int, int);

int FUN_8c094dfa(int, int, int, int);

int FUN_8c095544(int);

int FUN_8c095e90(int);

int SND_fn_rPseudoNormeVectorSnd(int);

int SND_fn_rScalaireVectorSnd(int, int);

int FUN_8c096f6a(int, int, int, int);

int HIE_fn_vSendSPOToFixViewport(int, int, int);

int FUN_8c09d1a0(int, int);

int FUN_8c09d894(int);

int FUN_8c09dd40(int, int);

int FUN_8c09e064(int);

int FUN_8c09e160(int);

int FUN_8c09e53e(int);

int FUN_8c09ea62(int);

int FUN_8c09f000(int);

int FUN_8c09f2f2(int);

int FUN_8c0a0ac0(int, int, int);

int FUN_8c0a0b96(int);

int FUN_8c0a0c20(int);

int FUN_8c0a12a0(int, int);

int FUN_8c0a131c(int, int);

int ANI_fn_vFreeze(int);

int ANI_fn_vUnFreeze(int);

int FUN_8c0ab4c6(int, int);

int FUN_8c0cede4(int);

int FUN_8c0d6fc8(int, int);

int FUN_8c0e95c2(int);

int FUN_8c0efa20(int, int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

int direntry(int, int);

int get_fat(int, int);

int read_dir(int);

int read_fat(int);

int sdMemBlkDmaTransfer(int, int);

int sdMemBlkExecuteCallback(int, int, int, int);

int sdMemBlkQueGetPushNum(int);

int sdMemBlkQuePop(int, int);

int sdSetHostCmd(int);

int search_dir(int, int, int);

int strncpy(int, int, int);

extern int vmsfs_isformat();

int fn_p_stFreezeAnim(int a4, int a5);

int FUN_8c0a1100(int a4);

int FUN_8c076c00(int a4, int a5, int a6, int a7);

int check_file_correct(int a4, int a5);

int FUN_8c03994a(void);

int FUN_8c060974(int a4, int a5, int a6, int a7);

int FUN_8c09a15c(int a4, int a5, int a6, int a7);

void FUN_8c0f2814(int a4, int a5, int a6, int a7);

int HIE_fn_bSendSPOToFixViewport(int a4);

int FUN_8c044ea0(void);

int fn_p_st_SPO_SetDrawFlag(int a4, int a5, int a6, int a7);

int SND_fn_vResolveFileName(int a4, int a5);

float FUN_8c071f80(int a4, int a5, int a6);

int fn_ucIntelligenceScheduleEngine(int a4, int a5, int a6);

int FUN_8c0735cc(int a4, int a5, int a6);

int SND_fn_rDopplerPitch(int a4, int a5, int a6, int a7);

int FUN_8c0a11c0(int a4, int a5);

int fn_p_stTractionFactorFunction(int a4, int a5, int a6);

int kmytex_FBAllocEntry(void);

int fn_vResetVolumeForObject(int a4, int a5);

int FUN_8c0554a0(int a4);

int fn_vSectInfoInitForSingleCharacter(int a4, int a5);

int fn_vInitMorphList(int a4);

int FUN_8c089380(int a4);

int FUN_8c092de0(int a4);

int FUN_8c092f20(int a4, int a5);

int FUN_8c098a42(void);

void FUN_8c09d6ae(int a4, int a5, int a6);

int FUN_8c0f0044(int a4, int a5);

int FUN_8c011de0(int a4);

int FUN_8c013240(int a4);

int FUN_8c01f560(int a4, int a5, int a6, float f4);

int fn_p_stSectorCondition(int a4, int a5, int a6);

int FUN_8c05ce20(void);

int FUN_8c071bb8(int a4);

int FUN_8c073abc(int a4, int a5, int a6);

int FUN_8c0793de(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c07bdbc(int a4);

int FUN_8c09f4a0(int a4);

int FUN_8c0a291a(int a4);

int AI_fn_p_stIsOfFamilyOrModel(int a4, int a5, int a6, int a7);

int check_cache(int a4);

int fn_h_DynamRealAlloc(void);

int FUN_8c04f0e0(int a4);

int fn_p_stOptionRecupererFunc(int a4, int a5, int a6);

int sdMemBlkQueInit(int a4, int a5);

int fn_p_stResetLastCollisionActor(int a4, int a5);

int fn_p_stSetCenterPosition(int a4, int a5);

int FUN_8c0a1100(int a4)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t80;
    register int t31;
    register int t45;
    register int t57;
    register int t59;
    int t52;
    register int t53;

    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t0;
    t1 = (((struct o60_int *)(t0))->v);
    t80 = t1;
    if ((t1 == 0) || (t1 == 1)) {
        t31 = (((struct o72_short *)((*(int *)((a4 + 0xC)))))->v);
        t80 = 0x72;
        if (((0x1000 & (unsigned short)t31) == 0) && ((0x2000 & (unsigned short)t31) == 0)) {
            t45 = *(signed char *)((0x74 + (*(int *)((a4 + 0x8)))));
            t80 = (unsigned char)t45;
            if (((unsigned char)t45 & 2) == 0) {
                t80 = 0x168;
                if ((((*(signed char *)(((*(int *)((a4 + 0x0))) + 0x168))) & 0x1) != 0) && ((0x1 != 0) && (t52 = *(int *)((a4 + 0x0)), t53 = *(signed char *)((t52 + 0x168)), (t53 & 0x2) != 0))) {
                    (((struct o64_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
                    t57 = 0x3;
                    if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
                        t57 = 0x2;
                    }
                    t59 = FUN_8c0a0ac0(a4, (((int)stk + 0) + 0x4), t57);
                    if ((signed char)t59 == 0) {
                        t80 = (FUN_8c0a0b96(a4));
                    } else {
                        t80 = (FUN_8c0a12a0(a4, (((int)stk + 0) + 0x4)));
                    }
                }
            }
        }
    }
    return t80;
}

int FUN_8c076c00(int a4, int a5, int a6, int a7)
{
    int stk[53];
    register int t7;
    register int t11;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c046e40((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))), a5, a6, a7);
    FUN_8c076800((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    t7 = 0x0;
    if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 16)))))->v)) & 0x4000) != 0) {
        t7 = 0x1;
    }
    (((struct o0_uchar *)0x8C2E7628)->v) = t7;
    t11 = 0x0;
    if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 16)))))->v)) & 32) != 0) {
        t11 = 0x1;
    }
    (((struct o1_uchar *)0x8C2E7628)->v) = t11;
    *(unsigned char *)0x8C0CBA6E = 0x1;
    FUN_8c09e064((((int)stk + 0) + 0x4));
    FUN_8c09e160((((int)stk + 0) + 0x4));
    FUN_8c09e53e((((int)stk + 0) + 0x4));
    FUN_8c09ea62((((int)stk + 0) + 0x4));
    t21 = 0x68;
    if (((((struct o68_int *)((*(int *)(((int)stk + 20)))))->v)) != 0) {
        FUN_8c0a0b96((((int)stk + 0) + 0x4));
        t21 = (FUN_8c0a0c20((((int)stk + 0) + 0x4)));
    }
    return t21;
}

int FUN_8c03994a(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = *(int *)0x8C0C54E4;
    t1 = *(int *)0x8C0FA894;
    t2 = *(int *)(((*(int *)((t1 + (t0 << 2)))) + 0x1C));
    t3 = *(int *)0x8C0BDBF4;
    t4 = *(int *)(((*(int *)((t1 + ((0x1 ^ t0) << 2)))) + 0x1C));
    t0 = 0x1E0;
    if (t3 == 2) {
        t0 = 0x22E;
    }
    if ((*(signed char *)0x8C0C42A4) != 0) {
        t1 = t3;
        if (t0 != 0) {
            t5 = (t2 | 0xA5000000);
            t6 = (t4 | 0xA5000000);
            t7 = t0;
            for (;;) {
                t8 = 0x140;
                for (;;) {
                    t8 = (t8 - 0x1);
                    *(unsigned int *)((t6 + 0x0)) = 0x0;
                    *(unsigned int *)((t5 + 0x0)) = 0x0;
                    t5 = (t5 + 0x4);
                    t6 = (t6 + 0x4);
                    if (t8 == 0) {
                        break;
                    }
                }
                t7 = (t7 - 0x1);
                if (t7 == 0) {
                    break;
                }
            }
            t1 = t8;
        }
        t5 = t1;
    } else {
        if (t0 != 0) {
            t1 = (t2 | 0xA5000000);
            t2 = (t4 | 0xA5000000);
            t4 = t0;
            for (;;) {
                t0 = 0x140;
                for (;;) {
                    t6 = *(int *)((t1 + 0x0));
                    t1 = (t1 + 0x4);
                    t0 = (t0 - 0x1);
                    *(unsigned int *)((t2 + 0x0)) = t6;
                    t2 = (t2 + 0x4);
                    if (t0 == 0) {
                        break;
                    }
                }
                t4 = (t4 - 0x1);
                if (t4 == 0) {
                    break;
                }
            }
        }
        t5 = t3;
    }
    return t5;
}

int FUN_8c060974(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                if (t0 != 4) {
                    if (t0 != 11) {
                        if (t0 != 8) {
                            if (t0 != 10) {
                                
                                return SND_fn_vDisplayError();
                            }
                            return FUN_8c094dfa((*(int *)((a4 + 0x0))), a5, a6, a7);
                        }
                        return FUN_8c095e90((*(int *)((a4 + 0x0))));
                    }
                    t0 = *(int *)((a4 + 0x0));
                    return ((int (*)(int, int, int, int))(0x8C096816))(t0, a5, a6, a7);
                }
                return FUN_8c095544((*(int *)((a4 + 0x0))));
            }
            t0 = *(int *)((a4 + 0x0));
            return ((int (*)(int, int, int, int))(0x8C097DB0))(t0, a5, a6, a7);
        }
        t0 = *(int *)((a4 + 0x0));
        return ((int (*)(int, int, int, int))(0x8C097FB0))(t0, a5, a6, a7);
    }
    return FUN_8c096f6a((*(int *)((a4 + 0x0))), a5, a6, a7);
}

int FUN_8c09a15c(int a4, int a5, int a6, int a7)
{
    int stk[4];
    int t0;
    int t3;
    register int t10;
    register int t11;
    register int t12;
    register int t14;
    int t4;
    register int t16;
    register int t17;

    t0 = *(int *)((a4 + 0x30));
    if ((unsigned char)(0x20 & t0) == 0) {
        HIE_fn_bPushOnCameraMatrixStack((*(int *)((a4 + 0x20))), a4, a6, a7);
        t3 = *(int *)((a4 + 0x2C));
        if (((0x800000 & (a5 & t3)) != 0) && (t4 = *(int *)((a4 + 0x30)), (t4 & 2) == 0)) {
            FUN_8c0ab4c6(a4, (a5 & t3));
        } else {
            t10 = t3;
            t11 = 0x800000;
        }
        t12 = *(int *)((a4 + 0x8));
        if (t12 != 0) {
            for (;;) {
                if ((*(int *)((t12 + 0x0))) != 2) {
                    t14 = ((int (*)(int, int, int, int, int, int, int))(FUN_8c09a15c))(t12, (a5 & t3), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                } else {
                    t16 = t10;
                    t17 = t11;
                }
                t12 = (*(int *)((t12 + 0x14)));
                t10 = t16;
                t11 = t17;
                if (t12 == 0) {
                    break;
                }
            }
        }
        return HIE_fn_bPopOnCameraMatrixStack();
    }
    return t0;
}

int HIE_fn_bSendSPOToFixViewport(int a4)
{
    int stk[2];
    register int t0;
    register int t3;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(signed char *)0x8C0C5374;
    *(unsigned char *)0x8C0C5374 = 0x0;
    FUN_8c038238();
    *(unsigned char *)(((int)stk + 4)) = (FUN_8c03aa80());
    t3 = FUN_8c03aa92();
    if ((signed char)t3 == 0) {
        FUN_8c03aa7a(0x0);
    }
    HIE_fn_bInitCameraMatrixStack((*(int *)(((int)_builtin_get_gbr() + 88))));
    if ((int)(*(short *)0x8C0C94D4) > 0) {
        t10 = 0x0;
        t11 = 0x8C2E70A8;
        for (;;) {
            t12 = *(int *)((t11 + 0x0));
            t11 = (t11 + 0x4);
            HIE_fn_vSendSPOToFixViewport(t12, ((*(int *)((t12 + 0x2C))) & (*(int *)(((int)stk + 0)))), 0x0);
            t10 = (t10 + 0x1);
            if ((int)(short)t10 >= (int)(*(short *)0x8C0C94D4)) {
                break;
            }
        }
    }
    FUN_8c03aa7a((*(signed char *)(((int)stk + 4))));
    *(unsigned char *)0x8C0C5374 = t0;
    if ((signed char)t0 != 0) {
        FUN_8c038230();
    }
    return 0x1;
}

int FUN_8c044ea0(void)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t60;
    register int t61;
    register int t65;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t58;

    t0 = (((struct o0_int *)0x8C0C423C)->v);
    t1 = (((struct o18_int *)0x8C0C423C)->v);
    t8 = (((struct o10_int *)0x8C0C423C)->v);
    if ((unsigned int)t1 < (unsigned int)((t0 << 2) + t1)) {
        t7 = 0x8C0C423C;
        t9 = t1;
        for (;;) {
            t10 = *(int *)((t8 + 0x4));
            t11 = *(int *)((t10 + 0x4));
            t60 = t6;
            t61 = t7;
            if (t11 != 0) {
                t3 = 0x10;
                t3 = (*(signed char *)((t11 + t3)));
                t3 = (unsigned char)t3;
                if (t3 == 7) {
                    t3 = (*(int *)((t9 + 0x0)));
                    t4 = 0x25;
                    t3 = (*(int *)((t3 + 0x4)));
                    t3 = (*(int *)((t3 + 0x4)));
                    t3 = (*(signed char *)((t4 + t3)));
                    t3 = (unsigned char)t3;
                    if ((t3 & 4) != 0) {
                        t3 = 0x1;
                    } else {
                        t3 = 0x0;
                    }
                    t3 = (unsigned char)t3;
                    if (t3 == 1) {
                        t5 = (*(int *)((t11 + 0x20)));
                        t6 = 0x20000;
                        if ((t5 & t6) != 0) {
                            t5 = 0x8C055420;
                            t7 = t8;
                            t3 = (PLA_fn_bTestIfEndOfAction(t7));
                            if (t3 != 0) {
                                t7 = t10;
                                t3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int, int))(fn_vKillEngineObjectOrAlwaysByPointer))(t7, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
                            }
                        } else {
                            t58 = t4;
                            t60 = t6;
                            t61 = t7;
                        }
                    } else {
                        t7 = t10;
                        t3 = (((int (*)(int))(fn_vKillEngineObjectOrAlwaysByPointer))(t7));
                    }
                } else {
                    t5 = (*(int *)((t11 + 0x20)));
                    t6 = 0x20000;
                    if ((t5 & t6) != 0) {
                        t7 = t8;
                        t3 = (PLA_fn_bTestIfEndOfAction(t7));
                        if (t3 != 0) {
                            t7 = t10;
                            t3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int, int))(fn_vKillEngineObjectOrAlwaysByPointer))(t7, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
                        }
                    } else {
                        t58 = t4;
                        t60 = t6;
                        t61 = t7;
                    }
                }
            } else {
                t58 = t4;
            }
            t4 = t58;
            t5 = (*(int *)((t9 + 0x0)));
            t6 = t60;
            t7 = t61;
            if (t5 == 0) {
                *(unsigned int *)((t8 + 0x14)) = 0x0;
            }
            t9 = (t9 + 0x4);
            t8 = (t8 + 0x48);
            if ((unsigned int)t9 >= (unsigned int)((t0 << 2) + t1)) {
                break;
            }
        }
        t65 = t3;
    }
    return t65;
}

float FUN_8c071f80(int a4, int a5, int a6)
{
    int stk[33];

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (((unsigned char)a6 & 128) != 0) {
        FUN_8c071d06((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x78));
        FUN_8c071d06(a5, (((int)stk + 0) + 0x6C));
    } else {
        POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x78));
        POS_fn_vGetTranslationVector((*(int *)((a5 + 0x24))), (((int)stk + 0) + 0x6C));
    }
    FUN_8c05e612((((int)stk + 0) + 0x78), (((int)stk + 0) + 0x78), (((int)stk + 0) + 0x6C));
    if ((unsigned char)(a6 & 0x7) != 7) {
        POS_fn_vInvertIsoMatrix((((int)stk + 0) + 0x4), (*(int *)((a5 + 0x24))));
        POS_fn_vMulMatrixVector((((int)stk + 0) + 0x78), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x78));
    }
    return (FUN_8c071ed2((((int)stk + 0) + 0x78), (a6 & 0x7)));
}

int FUN_8c0735cc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(signed char *)((a4 + 0x0));
    t1 = ((unsigned char)t0 + 0x1);
    if ((int)((unsigned char)t0 + 0x1) > (int)(unsigned char)a6) {
        t1 = (unsigned char)a6;
    }
    t2 = *(signed char *)((a4 + 0x1));
    if ((int)(unsigned char)t0 < (int)(unsigned char)t2) {
        t0 = *(signed char *)((a4 + 0x0));
        if ((int)(unsigned char)t0 > (int)(unsigned char)t1) {
            t3 = t0;
            t4 = ((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x4);
            t5 = ((a4 + 0x4) + (((unsigned char)t0 - 1) << 2));
            for (;;) {
                t3 = (t3 - 1);
                *(unsigned int *)(((t4 - 0x4) + 0x0)) = (*(int *)((t5 + 0x0)));
                t4 = (t4 - 0x4);
                t5 = (t5 - 4);
                if ((int)(unsigned char)t3 <= (int)(unsigned char)t1) {
                    break;
                }
            }
        }
        *(unsigned int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)) = a5;
        *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) + 0x1);
        return (unsigned char)t2;
    }
    return fn_vOnAIErm_M_UpdateLastError(0xE, 0x0);
}

int FUN_8c0a11c0(int a4, int a5)
{
    int stk[11];
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float s1;

    *(unsigned int *)(((int)stk + 16)) = a5;
    FUN_8c09dd40(a4, (((int)stk + 8) + 0x18));
    FUN_8c05e612((((int)stk + 8) + 0xC), (*(int *)(((int)stk + 16))), (a4 + 0x50));
    u3 = *(float *)(((int)stk + 20));
    u4 = *(float *)(((int)stk + 24));
    u5 = *(float *)(((int)stk + 28));
    *(int *)((int)stk + 4) = (0xB8 + a4);
    u6 = (u4 * u4);
    u6 = u6 + u3 * u3;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    u7 = u6;
    u7 = u7 + u5 * u5;
    FUN_8c07621a((*(int *)((a4 + 0xC))), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), (0xB8 + a4));
    s1 = _builtin_sqrtf(u7);
    (((struct o18_float *)((*(int *)((a4 + 0xC)))))->v) = s1;
    (((struct o1C_float *)((*(int *)((a4 + 0xC)))))->v) = s1;
    (((struct o28_float *)((*(int *)((a4 + 0xC)))))->v) = (*(float *)(((int)stk + 8)));
    (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = (*(float *)(((int)stk + 12)));
    return 0x30;
}

int FUN_8c0554a0(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t6;
    register int t38;
    register int t30;
    register int t31;
    register int t32;
    register int t41;
    register int t34;

    t30 = *(int *)((a4 + 0x0));
    if (t30 == 2) {
        t2 = FUN_8c0585d0(a4);
        t41 = t2;
        if (t2 == 0) {
            t4 = FUN_8c044212((*(int *)((a4 + 0x4))));
            t41 = t4;
            if (t4 == 0) {
                t6 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
                *(unsigned int *)(((int)stk + 0)) = ((((struct oA0_int *)(t6))->v));
                if (((((struct oA4_int *)(t6))->v)) != 0) {
                    FUN_8c0827c0(((int)stk + 0), ((((struct oA4_int *)(t6))->v)));
                    (((struct oA0_uint *)(t6))->v) = (*(int *)(((int)stk + 0)));
                    (((struct oA8_uint *)(t6))->v) = 0x0;
                    t41 = (FUN_8c043a80(t6, 0x78));
                } else {
                    (((struct oA0_uint *)(t6))->v) = 0x0;
                    (((struct oA8_uint *)(t6))->v) = 0x0;
                    (((struct oAC_uint *)(t6))->v) = 0x0;
                    t41 = 0xAC;
                }
            }
        }
    } else {
        t32 = *(int *)((a4 + 0x8));
        t38 = t30;
        if (t32 != 0) {
            t31 = a4;
            for (;;) {
                if (t32 != 0) {
                    t31 = t32;
                    t30 = (((int (*)(int))(FUN_8c0554a0))(t31));
                } else {
                    t34 = t31;
                }
                t32 = (*(int *)((t32 + 0x14)));
                t31 = t34;
                if (t32 == 0) {
                    break;
                }
            }
            t38 = t30;
        }
        t41 = t38;
    }
    return t41;
}

int FUN_8c089380(int a4)
{
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C2E2540 = 0x1002;
            return 0x7FFF;
        }
        if ((0x1 & (*(int *)(((*(int *)((((short)a4 << 2) + 0x8C2E2574))) + 0x0)))) != 0) {
            return 0x7FFE;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C2E2540 = 0x1005;
    return 0x7FFF;
}

int FUN_8c092de0(int a4)
{

    register int R2;
    register int R3;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    v0_1 = a4;
    v0_0 = (0x3C);
    w0_0 = (0.0f);
    if ((((((struct o3C_float *)(v0_1))->v)) != 0.0f)) goto L_8C092E5C;
    v0_0 = (0x40);
    if ((((((struct o40_float *)(v0_1))->v)) != w0_0)) goto L_8C092E5C;
    v0_0 = (0x44);
    if ((((((struct o44_float *)(v0_1))->v)) != 0.0f)) goto L_8C092E5C;
    v0_2 = (0x4);
    if ((((*(int *)((v0_1 + 0x8))) & 0x4) != 0)) goto L_8C092E5C;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_0 = (v0_3);
    if (((v0_3 & 1) != 0)) goto L_8C092E5C;
    if ((((*(int *)((v0_1 + 0x8))) & 0xE0000) != 0)) goto L_8C092E5C;
    v0_3 = (0x20000000);
    if ((((*(int *)((v0_1 + 0x8))) & 0x20000000) != 0)) goto L_8C092E5C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x700000) != 0)) goto L_8C092E5C;
    v0_4 = *(int *)((v0_1 + 0xC));
    v0_0 = (v0_4);
    if (((v0_4 & 2) == 0)) goto L_8C092E46;
    if ((((*(int *)((v0_1 + 0x8))) & 0x400) != 0)) goto L_8C092E5C;
    if (((v0_3 & (*(int *)((v0_1 + 0x8)))) != 0)) goto L_8C092E5C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x800) != 0)) goto L_8C092E5C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x3800000) != 0)) goto L_8C092E5C;
    L_8C092E46:;
    if (((v0_2 & (*(int *)((v0_1 + 0xC)))) == 0)) goto L_8C092E60;
    v0_1 = (((struct o2A8_int *)(v0_1))->v);
    v0_0 = ((unsigned char)((((v0_1 == 0)) ? 1 : 0) ^ 0x1));
    if (((unsigned char)((((v0_1 == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C092E60;
    L_8C092E5C:;
    return 0x0;
    L_8C092E60:;
    return 0x1;
}

int FUN_8c092f20(int a4, int a5)
{
    int stk[3];

    FUN_8c05e612(((int)stk + 0), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    *(float *)(((int)stk + 0)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 0))));
    *(float *)(((int)stk + 4)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 8)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 8))));
    FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), ((int)stk + 0));
    (((struct o3C_float *)(a4))->v) = ((1.0f / (float)a5) * ((((struct o3C_float *)(a4))->v)));
    (((struct o4_float *)((a4 + 0x3C)))->v) = ((1.0f / (float)a5) * ((((struct o4_float *)((a4 + 0x3C)))->v)));
    (((struct o8_float *)((a4 + 0x3C)))->v) = ((1.0f / (float)a5) * ((((struct o8_float *)((a4 + 0x3C)))->v)));
    return 0x8;
}

int FUN_8c098a42(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t2 = 0x0;
    for (;;) {
        if ((*(int *)((((t2 << 8) + 0x8C2E2CD8) + 0x4))) == 0) {
            break;
        }
        t3 = ((t2 << 8) + 0x8C2E2CD8);
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x8) {
            t2 = 0x0;
            t4 = t3;
            t3 = 0x0;
            t5 = ((*(int *)0x8C0BD020) + 0x1);
            t6 = 0xFFFFFFFF;
            for (;;) {
                if ((int)t2 >= (int)0x8) {
                    break;
                }
                t3 = t2;
                t3 = (t3 << 8);
                t3 = (t3 + 0x8C2E2CD8);
                t7 = (*(int *)((t3 + 0x4)));
                if ((t7 == 4) && (t0 = (t7 == 4), t7 = 0xF4, t1 = *(int *)((t3 + t7)), t4 = t1, (int)t4 < (int)t5)) {
                    t5 = (*(int *)((t3 + t7)));
                    t6 = t2;
                }
                t2 = (t2 + 0x1);
            }
            return t6;
        }
    }
    return t2;
}

void FUN_8c09d6ae(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x0));
        t1 = 0x0;
        if (t0 != 0) {
            t1 = (*(int *)((t0 + 0x0)));
        }
        if (t0 != 0) {
            t2 = t1;
            t1 = t0;
            for (;;) {
                if ((*(int *)((t1 + 0xC))) == a5) {
                    break;
                }
                t1 = t2;
                if (t1 != 0) {
                    t2 = (*(int *)((t1 + 0x0)));
                } else {
                    t2 = 0x0;
                }
                if (t1 == 0) {
                    return;
                }
            }
            if ((*(int *)((t1 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                t0 = *(int *)((t1 + 0x8));
                *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
            }
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            *(unsigned int *)((t1 + 0x4)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
            FUN_8c09d894(t1);
        }
    }
}

int FUN_8c011de0(int a4)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0xC));
    } else {
        t3 = (FUN_8c0199c4(0xC));
    }
    *(unsigned int *)((a4 + 0x0)) = t3;
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B7800, 0x143);
    }
    FUN_8c0686b8((*(int *)((a4 + 0x0))), 0x0, 0xC);
    *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x0)) = 0x0;
    (((struct o4_float *)((*(int *)((a4 + 0x0)))))->v) = 0.0f;
    *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x8)) = 0x0;
    return 0x4;
}


int FUN_8c01f560(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register float u9;
    register float u10;
    register int t11;
    register float u12;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(float *)(((int)stk + 0)) = f4;
    (((struct o14_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x14) + 0x4)))->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x4)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = 1.0f;
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = 0.0f;
    u9 = (((struct o8_float *)0x8C01F784)->v);
    u10 = *(float *)(((int)stk + 0));
    t11 = *(int *)(((int)stk + 4));
    u12 = (((float)(FUN_8c0686d0()) * ((((struct o0_float *)0x8C01F784)->v))) / ((((struct o4_float *)0x8C01F784)->v)));
    return (FUN_8c01a7e0(0xC, (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), t11, (u10 * ((((struct oC_float *)0x8C01F784)->v))), (u12 + u9), (u12 + u9)));
}

int FUN_8c05ce20(void)
{
    register int t0;
    register int t1;

    FUN_8c087f80();
    t0 = FUN_8c05b560(0x2);
    if ((short)t0 != 0x7FFF) {
        (((struct o0_uchar *)0x8C2D1E44)->v) = 0x1;
        FUN_8c088400();
        t0 = FUN_8c088bc0();
        if ((int)t0 > 0) {
            t0 = 0x0;
            for (;;) {
                t1 = FUN_8c0887dc(t0);
                if ((short)t1 != 0x7FFF) {
                    *(unsigned char *)(((0x8C2D1E45 + (t0 + 0x2)) + 0x0)) = 0x1;
                }
                t0 = (t0 + 0x1);
                t1 = FUN_8c088bc0();
                if ((int)t0 >= (int)t1) {
                    break;
                }
            }
        }
        FUN_8c05c4ba();
        FUN_8c05c88c();
        return FUN_8c05cddc(0xFFFFFFFF);
    }
    (((struct o3_uchar *)0x8C2D1E44)->v) = 0x0;
    return 0x0;
}

int FUN_8c071bb8(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t3 = 0x0;
    if (((*(signed char *)(((*(int *)((a4 + 0x10))) + 0x5))) != 0) || (0x0 != 0)) {
        t4 = *(int *)((a4 + 0x10));
        t5 = *(signed char *)((t4 + 0x4));
        t6 = *(int *)((t4 + 0x0));
        t7 = t5;
        t8 = 0x0;
        if ((int)(unsigned char)t5 > 0) {
            t9 = t4;
            t4 = 0x0;
            t10 = t5;
            t5 = 0x0;
            t11 = t6;
            for (;;) {
                if (((*(signed char *)((t11 + 0x64))) != 0) && (t0 = *(signed char *)((t11 + 0x65)), t0 == 0)) {
                    if ((t5 == 0) || (t1 = (((struct o60_int *)(t11))->v), t2 = t1, (unsigned int)t2 < (unsigned int)t5)) {
                        t5 = ((((struct o60_int *)(t11))->v));
                    }
                    t9 = a4;
                    fn_vInitActionTableEntry(t9, t4, 0x0, 0x0, 0x0);
                    t10 = (t10 - 1);
                } else {
                    t6 = t2;
                    t12 = t9;
                }
                t4 = (t4 + 0x1);
                t2 = t6;
                t9 = t12;
                t2 = (unsigned char)t4;
                t11 = (t11 + 0x68);
                if ((int)t2 >= (int)(unsigned char)t10) {
                    break;
                }
            }
            t7 = t10;
            t8 = t5;
        }
        *(unsigned char *)(((*(int *)((a4 + 0x10))) + 0x5)) = t7;
        t3 = t8;
    }
    return t3;
}

int FUN_8c073abc(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) {
        t3 = a6;
        t4 = 0x0;
        for (;;) {
            t6 = *(int *)(((((unsigned char)t4 << 2) + (a5 + 0x4)) + 0x0));
            t7 = 0x0;
            if (((int)(unsigned char)(*(signed char *)((a6 + 0x0))) > 0) && (t0 = *(int *)((a6 + 0x4)), t0 != t6)) {
                t8 = 0x0;
                for (;;) {
                    t8 = (t8 + 0x1);
                    if (((int)(unsigned char)t8 < (int)(unsigned char)(*(signed char *)((a6 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t8 << 2) + (a6 + 0x4)) + 0x0)), t2 = t1, t2 != t6)) continue;
                    break;
                }
                t7 = t8;
            }
            if ((*(int *)(((((unsigned char)t7 << 2) + (a6 + 0x4)) + 0x0))) != t6) {
                t5 = (FUN_8c0735a0(a4, t6));
            } else {
                t6 = t2;
                t7 = t3;
            }
            t2 = t6;
            t3 = t7;
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) {
                break;
            }
        }
        t0 = t5;
    }
    return t0;
}

int FUN_8c0793de(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];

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
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    *(unsigned short *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_0 = (short)(GEO_xGetElementType((*(int *)(((int)stk + 4))), ((short)(a8 >> 0)))) != 1;
    v0_2 = (v0_1);
    v0_3 = (((short)(a8 >> 0)));
    if (v0_0) goto L_8C079410;
    FUN_8c085660((*(int *)(((int)stk + 4))), v0_3, ((int)stk + 0));
    L_8C079410:;
    if (((*(int *)(((int)stk + 0))) == 0)) goto L_8C079430;
    v0_1 = FUN_8c05a40e((*(int *)(((int)stk + 0))));
    v0_0 = (v0_1);
    if ((v0_1 == -1)) goto L_8C079430;
    v0_0 = GMT_fn_hGetCollideMaterialIdentifier(v0_0);
    v0_4 = ((unsigned short)v0_0);
    if ((((unsigned short)v0_0 & 0xE000) != 0)) goto L_8C079458;
    L_8C079430:;
    v0_5 = *(short *)(((int)stk + 12));
    v0_6 = *(short *)((v0_2 + 0x0));
    v0_4 = (v0_5);
    v0_0 = (v0_6);
    v0_1 = (v0_5);
    if (((int)(short)v0_6 >= (int)v0_5)) goto L_8C079458;
    v0_4 = *(int *)(((int)stk + 8));
    *(unsigned short *)(((((short)v0_0 << 2) + v0_4) + 0x0)) = v0_3;
    *(unsigned short *)(((((short)v0_0 << 2) + v0_4) + 0x2)) = ((short)(a9 >> 0));
    v0_4 = (((short)(a9 >> 0)));
    if (((int)(*(short *)((v0_2 + 0x0))) >= (int)v0_1)) goto L_8C079458;
    *(unsigned short *)((v0_2 + 0x0)) = ((*(short *)((v0_2 + 0x0))) + 0x1);
    L_8C079458:;
    return v0_4;
}

int FUN_8c07bdbc(int a4)
{
    register int t0;
    register int t18;

    t0 = *(int *)(((int)_builtin_get_gbr() + 64));
    if ((unsigned char)(*(signed char *)((a4 + 0x9F))) == 1) {
        (((struct oC_float *)(t0))->v) = (((((struct oC_float *)(t0))->v)) + ((((struct o98_float *)(a4))->v)));
        t18 = 0xC;
    } else {
        *(float *)((t0 + 0x0)) = ((*(float *)((t0 + 0x0))) + ((((struct o8C_float *)(a4))->v)));
        (((struct o4_float *)(t0))->v) = (((((struct o4_float *)(t0))->v)) + ((((struct o90_float *)(a4))->v)));
        (((struct o8_float *)(t0))->v) = (((((struct o8_float *)(t0))->v)) + ((((struct o94_float *)(a4))->v)));
        t18 = 0x9F;
        if ((*(signed char *)((a4 + 0x9F))) == 0) {
            (((struct oC_float *)(t0))->v) = (((((struct oC_float *)(t0))->v)) + ((((struct o98_float *)(a4))->v)));
            t18 = 0xC;
        }
    }
    return t18;
}

int FUN_8c09f4a0(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t2 = *(signed char *)((0x74 + (*(int *)((a4 + 0x8)))));
    if (((unsigned char)t2 & 2) == 0) {
        if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 0x2000) == 0) {
            if (((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
                t3 = FUN_8c0a131c(a4, (a4 + 0x2C));
                if ((signed char)t3 != 0) {
                    t3 = *(int *)((a4 + 0x8));
                    (((struct o75_uchar *)(t3))->v) = ((*(signed char *)((t3 + 0x75))) & 0xF7);
                }
                if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 8) != 0) {
                    return FUN_8c09f000(a4);
                }
                if (((*(signed char *)((a4 + 0x74))) != 0) && (t0 = *(int *)((a4 + 0xC)), t1 = (((struct o72_short *)(t0))->v), ((unsigned short)t1 & 4) == 0)) {
                    return FUN_8c09f2f2(a4);
                }
                (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                return 0x76;
            }
            return 0x68;
        }
        return 0x72;
    }
    return (unsigned char)t2;
}

int FUN_8c0a291a(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0x8));
    } else {
        t0 = (FUN_8c0199c4(0x8));
    }
    *(unsigned short *)((t0 + 0x0)) = a4;
    if ((*(int *)0x8C0C758C) != 0) {
        t1 = (FUN_8c064e90((((short)a4 << 2) << 1)));
    } else {
        t1 = (FUN_8c0199c4((((short)a4 << 2) << 1)));
    }
    *(unsigned int *)((t0 + 0x4)) = t1;
    if ((int)(short)a4 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t2 = (t2 + 0x1);
            *(unsigned short *)((((*(int *)((t0 + 0x4))) + t1) + 0x0)) = 0x0;
            *(unsigned int *)((((*(int *)((t0 + 0x4))) + t1) + 0x4)) = 0x0;
            t1 = (t1 + 0x8);
            if ((int)(short)t2 >= (int)(short)a4) {
                break;
            }
        }
    }
    return t0;
}

int FUN_8c04f0e0(int a4)
{
    int stk[5];
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
        t5 = FUN_8c04a8b8((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8))));
        *(unsigned int *)(((int)stk + 4)) = t5;
        if (t5 == 0) {
            return 0x0;
        }
        FUN_8c05e6ea((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 4))) + 0x3C));
        return (int)((*(float *)(((int)stk + 16))) * (*(float *)0x8C04F1C8));
    }
    return 0x0;
}

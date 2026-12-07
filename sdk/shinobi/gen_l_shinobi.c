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
int FUN_8c071ed2(int, int);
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
int FUN_8c071f80(int a4, int a5, int a6);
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


int check_file_correct(int a4, int a5)
{
    int stk[11];
    register int t0;
    register int t20;
    register int t5;
    register int t6;
    register int t8;
    int t12;
    register int t13;

    t0 = search_dir(a4, a5, ((int)stk + 0));
    t20 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        direntry(a4, t0);
        t5 = *(int *)(((int)stk + 12));
        if ((int)t5 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))) + 0x30)))) {
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)(*(int *)(((int)stk + 40)))) {
                    return 0x0;
                }
                t8 = get_fat(a4, t5);
                if (t6 == ((*(int *)(((int)stk + 40))) - 1)) {
                    if ((unsigned short)t8 != 0xFFFA) {
                        break;
                    }
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                if (((unsigned short)t8 != t5) && (((unsigned short)t8 != 0xFFFA) && (((unsigned short)t8 != 0xFFFC) && (((unsigned short)t8 != 0xFFFF) && (t12 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C)), t13 = *(int *)((t12 + 0x30)), (int)(unsigned short)t8 < (int)t13))))) {
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                return 0xFFFFFF41;
            }
        }
        t20 = 0xFFFFFF41;
    }
    return t20;
}


void FUN_8c0f2814(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t3;
    register int t9;

    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    sdMemBlkExecuteCallback(a4, a5, a6, a7);
    (((struct o190_uint *)((*(int *)0x8C0F4334)))->v) = 0x0;
    t3 = *(int *)0x8C0F4334;
    (((struct o18C_uint *)(t3))->v) = (((((struct o18C_int *)(t3))->v)) + 0x1);
    sdMemBlkQueGetPushNum((((int)stk + 0) + 0x8));
    if ((int)(*(int *)(((int)stk + 8))) > 0) {
        sdMemBlkQuePop(((int)stk + 0), (((int)stk + 0) + 0x4));
        t9 = (((struct o1A8_int *)((*(int *)0x8C0F4334)))->v);
        if (t9 != 0) {
            if (t9 != 1) {
            } else {
                sdMemBlkDmaTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
            }
        } else {
            FUN_8c0efa20((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        }
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
}


int check_cache(int a4)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_2 = a4;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 << 2);
    *(unsigned int *)(((v0_2 << 2) + 0x8C2F387C)) = 0x0;
    v0_0 = (0x1);
    v0_3 = (v0_2);
    v0_1 = (((v0_2 * 0x148) + 0x8C2F2E3C));
    if (((*(signed char *)((((v0_2 * 0x148) + 0x8C2F2E3C) + 0xA))) != 0)) goto L_8C0E99B4;
    v0_4 = FUN_8c0e95c2(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C0E99EA;
    L_8C0E99B4:;
    v0_2 = (int)(((int (*)(int))(vmsfs_isformat))(v0_3)) < 0;
    if (v0_2) goto L_8C0E99F6;
    if (((*(signed char *)((v0_1 + 0xB))) != 0)) goto L_8C0E99CC;
    v0_4 = read_fat(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C0E99DC;
    L_8C0E99CC:;
    if (((*(signed char *)((v0_1 + 0xC))) != 0)) goto L_8C0E99EE;
    v0_3 = read_dir(v0_3);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C0E99EE;
    L_8C0E99DC:;
    if ((v0_2 != 0xFFFF0000)) goto L_8C0E99EA;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8C2F387C)) = v0_0;
    L_8C0E99F6:;
    v0_0 = (0x0);
    L_8C0E99F8:;
    return v0_0;
    L_8C0E99EA:;
    v0_0 = (v0_2);
    goto L_8C0E99F8;
    L_8C0E99EE:;
    *(unsigned char *)((v0_1 + 0xA)) = v0_0;
    *(unsigned char *)((v0_1 + 0xB)) = v0_0;
    *(unsigned char *)((v0_1 + 0xC)) = v0_0;
    goto L_8C0E99F6;
}


int sdMemBlkQueInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C0F4334;
    t1 = 0xD000001;
    if (t0 != 0) {
        (((struct o194_uint *)(t0))->v) = a4;
        (((struct o198_uint *)((*(int *)0x8C0F4334)))->v) = a5;
        (((struct o19C_uint *)((*(int *)0x8C0F4334)))->v) = 0x0;
        (((struct o1A0_uint *)((*(int *)0x8C0F4334)))->v) = 0x0;
        (((struct o1A4_uint *)((*(int *)0x8C0F4334)))->v) = 0x0;
        (((struct o8_uint *)0x8C2FF1DC)->v) = (0x194 + (*(int *)0x8C0F4334));
        (((struct o0_uint *)0x8C2FF1DC)->v) = a4;
        (((struct o4_uint *)0x8C2FF1DC)->v) = a5;
        if ((int)a5 > 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((((struct o194_int *)((*(int *)0x8C0F4334)))->v)) + t0)) = *(struct mv2 *)(0x8C0F4674); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x8);
                if ((int)t2 >= (int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c0d6fc8(0x8C0F2964, t1);
    }
    return t1;
}



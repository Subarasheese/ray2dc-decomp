typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_bp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o10_float { char p[0x10]; float v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o10E8_uint { char p[0x10E8]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_uint { char p[0x1C]; unsigned int v; };

struct o20_float { char p[0x20]; float v; };

struct o20_uint { char p[0x20]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_int { char p[0x24]; int v; };

struct o24_uint { char p[0x24]; unsigned int v; };

struct o25_uchar { char p[0x25]; unsigned char v; };

struct o26_short { char p[0x26]; short v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o28_uint { char p[0x28]; unsigned int v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o30_float { char p[0x30]; float v; };

struct o30_int { char p[0x30]; int v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_int { char p[0x34]; int v; };

struct o34_uint { char p[0x34]; unsigned int v; };

struct o38_float { char p[0x38]; float v; };

struct o38_int { char p[0x38]; int v; };

struct o38_uint { char p[0x38]; unsigned int v; };

struct o3C_float { char p[0x3C]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_float { char p[0x40]; float v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o48_float { char p[0x48]; float v; };

struct o4C_float { char p[0x4C]; float v; };

struct o4C_int { char p[0x4C]; int v; };

struct o50_float { char p[0x50]; float v; };

struct o58_float { char p[0x58]; float v; };

struct o5C_float { char p[0x5C]; float v; };

struct o60_float { char p[0x60]; float v; };

struct o64_float { char p[0x64]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o88_int { char p[0x88]; int v; };

struct oAC_int { char p[0xAC]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

struct oC0_uint { char p[0xC0]; unsigned int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oD4_uint { char p[0xD4]; unsigned int v; };

struct oE0_int { char p[0xE0]; int v; };

struct oF4_int { char p[0xF4]; int v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

struct oF8_int { char p[0xF8]; int v; };

struct oFBC_int { char p[0xFBC]; int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c010a60(void);

int FUN_8c010e86(int, int, int);

int GLI_xSetMaterialTextureScrollingCoef(int, int, int, float, float);

int GLI_xSetMaterialTextureDecalage(int, int, int, float, float);

int GLI_xSetMaterialTextureScrollingOnOff(int, int);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vRotateVector(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int POS_fn_vGetTranslationVector(int, int);

int POS_fn_vQuatToMat(int, float, float, float, float);

int GetMicroParam(int, int, int, int);

int erase_association(int);

int fill_pre_filled_param(int, int, int, int, int, int, int, int, int, int, int, int);

int get_param_objet2(int, int, int, int, int, int);

int FUN_8c0199a0(int);

int FUN_8c0199c4(int);

int FUN_8c019a40(void);

int FUN_8c019e40(int);

int FUN_8c04a8b8(int);

int fn_vReputCharacterSuperObjectAtTheWorld(int);

int fn_vSectInfoInitForSingleCharacter(int, int);

int FUN_8c0568e8(int);

int FUN_8c056980(int, int, float);

int TFMT_pszReadNextChar2(int, int, int, int, int, int, int, int, int, int, int);

int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);

int FUN_8c05a3fa(int);

int FUN_8c05a7fe(int, int, int, int);

int FUN_8c05e502(int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e698(int, int);

int FUN_8c05e6ea(int, int);

int FUN_8c05e8c4(int, int, int);

int SND_fn_bSetParamSnd(int, int);

extern int SND_fn_bTestIsPlayingSnd();

int SND_fn_vSynchroSnd(void);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int SND_fn_vDisplayError(void);

int HIE_fn_vChangeFather(int, int, int);

int FUN_8c06501e(int, int);

int FUN_8c0650ea(int);

int FUN_8c065166(int);

int FUN_8c0652e0(int, int, int, int);

int FUN_8c065440(int, int, int, int);

int FUN_8c0659e0(int);

int FUN_8c065c20(int);

float FUN_8c0686fc(float);

int FUN_8c0735a0(int, int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c08202c(int, int);

int FUN_8c082068(int);

int FUN_8c0835ba(int);

int fn_vPlayEvent(int, int, int);

int FUN_8c084190(int);

int fn_scGetSpeedInState(int);

int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);

int GEO_vGetPointOfObject(int, int, int);

int FUN_8c08ebae(int);

int MEC_fn_vForcePlatformLink(int, int, int);

int MEC_fn_vFreePlatformLink(int, int);

int FUN_8c09850a(void);

int FUN_8c0986fc(int);

int FUN_8c098740(void);

int FUN_8c098bc0(int);

int FUN_8c099a7c(int, int);

int FUN_8c099e9a(void);

float FUN_8c09cf34(float);

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int FUN_8c0d8c06(int);

int buGetFileInfo(int, int, int);

int FUN_8c0e49dc(void);

int FUN_8c0f04fc(int, int);

int VQAllocEntry(void);

int VQEnQueueTop(int, int);

extern void _builtin_ftrv(float *, float *);

extern int _builtin_get_imask(void);

extern void _builtin_ld_ext(float (*)[4]);

extern void _builtin_set_imask(int);

extern void _builtin_st_ext(float (*)[4]);

int buSaveFile(int, int, int, int, int, int);

int buSetFileAttr(int, int, int, int);

int copy_device(void);

float cos(float);

int gdFsClose(int);

int gdFsOpen(void);

int gdFsRead(int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int kdGetDevice(int);

int kmSetBorderColor(Stk1);

int kmSetSystemConfiguration(int);

int kmytex_GetfreememEx(int, int);

int kmytex_TXalloc(int, int, int, int);

int kmytex_TXalloc2(int, int, int, int);

int kmytex_VQFreeEntry(int);

int mpdrv_frame_recv_main(void);

int mpdrv_frame_recv_post(void);

int mpdrv_frame_recv_pre(int, int, int, int);

int syCfgExit(void);

int syCfgGetLanguage(int);

int syCfgGetSoundMode(int, int);

int syCfgInit(int);

int syMallocStat(int, int);

int thunk_FUN_8c09736a(int, int);

int thunk_FUN_8c0ab34a(int);

int thunk_FUN_8c0e48c4(int, int);

int trigger(void);

int SND_fn_vSynchroSound(void);

int FUN_8c042ea0(int a4);

int FUN_8c010b66(void);

int kdRecvFrame(int a4, int a5, int a6, int a7);

int FUN_8c0994e6(void);

int FUN_8c063a20(void);

int fn_p_HierFatherLink(int a4, int a5, int a6, int a7);

int POS_fn_vRotatePositionAroundAxisNoTranslation(int a4, int a5, float f4);

int fn_vForceActiveAnObject(int a4);

int FUN_8c0dba64(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

float POS_fn_vGetScaleMatrix(int a4, int a5, int a6, int a7);

int fn_p_stCode4LitCentreZDx(int a4, int a5, int a6, int a7, float f4);

int fn_p_stSetScrollSpeed(int a4, int a5, int a6, int a7);

int MTH_p_stRotationComputeRotationWith2Vectors(int a4, int a5, int a6);

int FUN_8c0655e0(int a4, int a5, int a6);

int FUN_8c0aac40(int a4, int a5, int a6, float f4);

int FUN_8c057960(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);

int FUN_8c083d40(int a4);

int FUN_8c010b66(void)
{
    int stk[4099];
    register int t0;
    register int t9;
    register int t25;

    t0 = FUN_8c010a60();
    FUN_8c010e86(t0, 0x0, 0x1);
    FUN_8c019a40();
    FUN_8c0199a0(0x200000);
    (((struct o0_uint *)0x8C0F4824)->v) = 0x8C0FA84C;
    (((struct o4_uint *)0x8C0F4824)->v) = 0x8C0FA86C;
    *(unsigned int *)(((int)stk + 16392)) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    { Stk1 w_; w_.w[0] = 0x0; kmSetBorderColor(w_); }   /* manual: the stack words by value, in their place on the stack */
    (((struct o0_uint *)0x8C0FA88C)->v) = 0x1F8;
    (((struct o4_uint *)0x8C0FA88C)->v) = 0x31;
    (((struct o8_uint *)0x8C0FA88C)->v) = 0x8C0F4824;
    (((struct oC_uint *)0x8C0FA88C)->v) = 0x2;
    (((struct o14_uint *)0x8C0FA88C)->v) = 0x580000;
    (((struct o18_uint *)0x8C0FA88C)->v) = 0x400;
    (((struct o1C_uint *)0x8C0FA88C)->v) = 0x0;
    (((struct o20_uint *)0x8C0FA88C)->v) = 0x8C0F482C;
    (((struct o24_uint *)0x8C0FA88C)->v) = 0x8C0FA82C;
    (((struct o28_uint *)0x8C0FA88C)->v) = 0x2;
    (((struct o2C_uint *)0x8C0FA88C)->v) = ((((FUN_8c0199c4(0xEA600)) & 0x3FFFFFE0) | 0xA0000000) + 0x20);
    (((struct o30_uint *)0x8C0FA88C)->v) = 0xEA5E0;
    (((struct o34_uint *)0x8C0FA88C)->v) = 0x1;
    (((struct o38_uint *)0x8C0FA88C)->v) = 0x0;
    (((struct o0_uint *)0x8C0FA8D0)->v) = 0x0;
    (((struct o4_float *)0x8C0FA8D0)->v) = 0.0f;
    (((struct o8_float *)0x8C0FA8D0)->v) = 10.0f;
    (((struct oC_float *)0x8C0FA8D0)->v) = 80.0f;
    (((struct o10_float *)0x8C0FA8D0)->v) = 10.0f;
    (((struct o14_float *)0x8C0FA8D0)->v) = 0.0f;
    kmSetSystemConfiguration(0x8C0FA88C);
    syCfgInit((((int)stk + 4) + 0x4));
    syCfgGetLanguage(((int)stk + 4));
    t9 = *(int *)(((int)stk + 4));
    switch (t9) {
    case 1:
        *(unsigned char *)0x8C12473C = 0x0;
        break;
    case 3:
        *(unsigned char *)0x8C12473C = 0x1;
        break;
    case 4:
        *(unsigned char *)0x8C12473C = 0x2;
        break;
    case 5:
        *(unsigned char *)0x8C12473C = 0x3;
        break;
    case 2:
        *(unsigned char *)0x8C12473C = 0x4;
        break;
    default:
        *(unsigned char *)0x8C12473C = 0x0;
        break;
    }
    t25 = syCfgGetSoundMode(((int)stk + 4), 0x0);
    if (t25 == 0) {
        thunk_FUN_8c0ab34a(((((*(int *)(((int)stk + 4))) == 0)) ? 1 : 0));
    }
    return (syCfgExit());
}

int FUN_8c0994e6(void)
{
    int stk[8];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    FUN_8c09850a();
    v0_0 = (0x8C0C9460);
    v0_1 = (0x8C0C9458);
    R12 = (0x1);
    v0_2 = (0x0);
    v0_3 = (0x4);
    v0_4 = (0x0);
    L_8C099508:;
    v0_5 = *(int *)((((v0_4 << 8) + 0x8C2E2CD8) + 0x4));
    v0_6 = (v0_5);
    v0_7 = (((v0_4 << 8) + 0x8C2E2CD8));
    v0_8 = ((*(int *)((((v0_4 << 8) + 0x8C2E2CD8) + 0x0))));
    if (!((v0_5 != 0))) goto L_8C09965A;
    if ((v0_6 == 5)) goto L_8C099534;
    if ((v0_6 == 2)) goto L_8C099580;
    if ((v0_6 == 3)) goto L_8C0995DA;
    if ((v0_6 != 4)) goto L_8C099530;
    v0_6 = (0xF4);
    if (((int)((((struct oF4_int *)(v0_7))->v)) >= 0)) goto L_8C09965A;
    *(unsigned int *)((v0_7 + 0x4)) = v0_2;
    *(unsigned int *)((v0_7 + v0_6)) = v0_2;
    goto L_8C09965A;
    L_8C09965A:;
    v0_5 = (int)(v0_4 + 0x1) >= (int)0x8;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C099666;
    goto L_8C099508;
    L_8C099666:;
    FUN_8c09850a();
    v0_6 = ((FUN_8c098740()));
    if (((*(int *)(((int)stk + 0))) == 0)) goto L_8C099682;
    if (((*(int *)0x8C0C9470) == 0)) goto L_8C099682;
    v0_6 = ((FUN_8c099e9a()));
    L_8C099682:;
    return v0_6;
    L_8C099530:;
    goto L_8C09965A;
    L_8C0995DA:;
    *(unsigned int *)0x8C2E7098 = (FUN_8c0f04fc(v0_8, (((int)stk + 0) + 0x4)));
    if ((((*(int *)(((int)stk + 28))) & R12) != 0)) goto L_8C09965A;
    if (((*(int *)((((((struct oE0_int *)(v0_7))->v)) + 0x2C))) != 1)) goto L_8C099620;
    FUN_8c098bc0(v0_4);
    goto L_8C09965A;
    L_8C099620:;
    *(unsigned int *)((v0_7 + 0x4)) = v0_3;
    (((struct oF4_uint *)(v0_7))->v) = v0_3;
    FUN_8c0986fc(((((struct oF8_int *)(v0_7))->v)));
    *(unsigned int *)(((int)stk + 0)) = R12;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) - 1);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) - 1);
    FUN_8c09850a();
    FUN_8c099a7c(v0_7, 0x0);
    FUN_8c09850a();
    goto L_8C09965A;
    L_8C099580:;
    *(unsigned int *)0x8C2E7098 = (FUN_8c0f04fc(v0_8, (((int)stk + 0) + 0x4)));
    if ((((*(int *)(((int)stk + 28))) & R12) == 0)) goto L_8C09959C;
    *(unsigned int *)((v0_7 + 0x4)) = 0x3;
    (((struct oF4_uint *)(v0_7))->v) = v0_2;
    goto L_8C09965A;
    L_8C09959C:;
    v0_6 = (0xF4);
    if (((int)((((struct oF4_int *)(v0_7))->v)) <= (int)(*(int *)0x8C0BD024))) goto L_8C09965A;
    *(unsigned int *)((v0_7 + 0x4)) = v0_2;
    *(unsigned int *)((v0_7 + v0_6)) = v0_2;
    *(unsigned int *)(((((*(int *)((v0_7 + (v0_6 + 0x4)))) << 2) << 2) + 0x8C2E6CD8)) = v0_2;
    *(unsigned int *)(((int)stk + 0)) = R12;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) - 1);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) - 1);
    FUN_8c09850a();
    FUN_8c099a7c(v0_7, 0x3);
    FUN_8c09850a();
    goto L_8C09965A;
    L_8C099534:;
    if (((int)((((struct oF4_int *)(v0_7))->v)) < 0)) goto L_8C099540;
    goto L_8C09965A;
    L_8C099540:;
    FUN_8c098bc0(v0_4);
    goto L_8C09965A;
}

int FUN_8c063a20(void)
{
    register int t0;
    register int t1;

    syMallocStat(0x8C2DB2E0, 0x8C2DB2E4);
    t0 = (((struct o0_int *)0x8C0BB648)->v);
    (((struct o30_uint *)0x8C2DB2A8)->v) = (FUN_8c05a7fe(t0, t0, 0x0, 0x4));
    if (((((struct o30_int *)0x8C2DB2A8)->v)) == 0) {
        SND_fn_vDisplayError();
    }
    syMallocStat(0x8C2DB2E0, 0x8C2DB2E4);
    t0 = (((struct o4_int *)0x8C0BB648)->v);
    (((struct o34_uint *)0x8C2DB2A8)->v) = (FUN_8c05a7fe(t0, t0, 0x0, 0x4));
    if (((((struct o34_int *)0x8C2DB2A8)->v)) == 0) {
        SND_fn_vDisplayError();
    }
    t0 = (syMallocStat(0x8C2DB2E0, 0x8C2DB2E4));
    if ((unsigned int)0x8C2D7248 < (unsigned int)0x8C2D8CD8) {
        t1 = 0x8C2D7248;
        for (;;) {
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            if ((unsigned int)t1 >= (unsigned int)0x8C2D8CD8) {
                break;
            }
        }
        t0 = 0x40;
    }
    if ((unsigned int)0x8C2D8CD8 < (unsigned int)0x8C2D9958) {
        t1 = 0x8C2D8CD8;
        for (;;) {
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            if ((unsigned int)t1 >= (unsigned int)0x8C2D9958) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2D9958 < (unsigned int)0x8C2DA768) {
        t1 = 0x8C2D9958;
        for (;;) {
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DA768) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2DA768 < (unsigned int)0x8C2DADA8) {
        t1 = 0x8C2DA768;
        for (;;) {
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DADA8) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C2DADA8 < (unsigned int)0x8C2DAFD8) {
        t1 = 0x8C2DADA8;
        for (;;) {
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            if ((unsigned int)t1 >= (unsigned int)0x8C2DAFD8) {
                break;
            }
        }
    }
    t1 = t0;
    if ((unsigned int)0x8C2DAFD8 < (unsigned int)0x8C2DB2A8) {
        t0 = 0x8C2DAFD8;
        for (;;) {
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            if ((unsigned int)t0 >= (unsigned int)0x8C2DB2A8) {
                break;
            }
        }
        t1 = 0x44;
    }
    (((struct o4_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o0_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct oC_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o8_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o14_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o10_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o1C_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o18_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o24_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o20_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o2C_uint *)0x8C2DB2A8)->v) = 0x0;
    (((struct o28_uint *)0x8C2DB2A8)->v) = 0x0;
    return t1;
}

float POS_fn_vGetScaleMatrix(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;

    *(float *)((a5 + 0x0)) = 1.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    *(float *)((a6 + 0x0)) = 0.0f;
    (((struct o4_float *)(a6))->v) = 1.0f;
    (((struct o8_float *)(a6))->v) = 0.0f;
    *(float *)((a7 + 0x0)) = 0.0f;
    (((struct o4_float *)(a7))->v) = 0.0f;
    (((struct o8_float *)(a7))->v) = 1.0f;
    if ((int)(*(int *)((a4 + 0x0))) <= (int)0x3) {
    } else {
        u0 = (((((struct o8_float *)(a4))->v)) * ((((struct o2C_float *)(a4))->v)));
        u0 = u0 + ((((struct o28_float *)(a4))->v)) * ((((struct o4_float *)(a4))->v));
        u1 = u0;
        u1 = u1 + ((((struct o30_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v));
        u0 = (((((struct o14_float *)(a4))->v)) * ((((struct o2C_float *)(a4))->v)));
        u0 = u0 + ((((struct o28_float *)(a4))->v)) * ((((struct o10_float *)(a4))->v));
        u2 = u0;
        u2 = u2 + ((((struct o30_float *)(a4))->v)) * ((((struct o18_float *)(a4))->v));
        u0 = (((((struct o20_float *)(a4))->v)) * ((((struct o2C_float *)(a4))->v)));
        u0 = u0 + ((((struct o28_float *)(a4))->v)) * ((((struct o1C_float *)(a4))->v));
        u3 = u0;
        u3 = u3 + ((((struct o30_float *)(a4))->v)) * ((((struct o24_float *)(a4))->v));
        u0 = (((((struct o8_float *)(a4))->v)) * ((((struct o3C_float *)(a4))->v)));
        u0 = u0 + ((((struct o38_float *)(a4))->v)) * ((((struct o4_float *)(a4))->v));
        u4 = u0;
        u4 = u4 + ((((struct o40_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v));
        u0 = (((((struct o14_float *)(a4))->v)) * ((((struct o3C_float *)(a4))->v)));
        u0 = u0 + ((((struct o38_float *)(a4))->v)) * ((((struct o10_float *)(a4))->v));
        u5 = u0;
        u5 = u5 + ((((struct o40_float *)(a4))->v)) * ((((struct o18_float *)(a4))->v));
        u0 = (((((struct o20_float *)(a4))->v)) * ((((struct o3C_float *)(a4))->v)));
        u0 = u0 + ((((struct o38_float *)(a4))->v)) * ((((struct o1C_float *)(a4))->v));
        u6 = u0;
        u6 = u6 + ((((struct o40_float *)(a4))->v)) * ((((struct o24_float *)(a4))->v));
        u0 = (((((struct o8_float *)(a4))->v)) * ((((struct o4C_float *)(a4))->v)));
        u0 = u0 + ((((struct o48_float *)(a4))->v)) * ((((struct o4_float *)(a4))->v));
        u7 = u0;
        u7 = u7 + ((((struct o50_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v));
        u0 = (((((struct o14_float *)(a4))->v)) * ((((struct o4C_float *)(a4))->v)));
        u0 = u0 + ((((struct o48_float *)(a4))->v)) * ((((struct o10_float *)(a4))->v));
        u8 = u0;
        u8 = u8 + ((((struct o50_float *)(a4))->v)) * ((((struct o18_float *)(a4))->v));
        u0 = (((((struct o20_float *)(a4))->v)) * ((((struct o4C_float *)(a4))->v)));
        u0 = u0 + ((((struct o48_float *)(a4))->v)) * ((((struct o1C_float *)(a4))->v));
        u9 = (((struct o50_float *)(a4))->v);
        u10 = u0;
        u10 = u10 + u9 * ((((struct o24_float *)(a4))->v));
        *(float *)((a5 + 0x0)) = u1;
        (((struct o4_float *)(a5))->v) = u2;
        (((struct o8_float *)(a5))->v) = u3;
        *(float *)((a6 + 0x0)) = u4;
        (((struct o4_float *)(a6))->v) = u5;
        (((struct o8_float *)(a6))->v) = u6;
        *(float *)((a7 + 0x0)) = u7;
        (((struct o4_float *)(a7))->v) = u8;
        (((struct o8_float *)(a7))->v) = u10;
        u0 = u9;
    }
    return u0;
}

int FUN_8c0655e0(int a4, int a5, int a6)
{
    int stk[14];
    register int t87;
    register int t5;
    register int t24;
    register int t25;

    t87 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 1) {
    } else {
        FUN_8c065166(a6);
        t87 = buGetFileInfo(a6, a4, (((int)stk + 8) + 0x1C));
        if (t87 != 0) {
            FUN_8c0659e0(t87);
        } else {
            FUN_8c065166(a6);
            t5 = *(short *)(((int)stk + 40));
            *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((int)stk + 43)));
            *(unsigned short *)(((int)stk + 8)) = (*(short *)(((int)stk + 44)));
            *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((int)stk + 42)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x0)) = ((((struct o26_short *)(((int)stk + 8)))->v));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x2)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x2)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x4)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x4)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x6)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x6)));
            FUN_8c06501e((((unsigned short)t5 << 8) << 1), (((int)stk + 8) + 0xC));
            t87 = 0x0;
            if ((*(int *)(((int)stk + 24))) == 0) {
            } else {
                FUN_8c065166(a6);
                t87 = FUN_8c0652e0(a6, a4, (*(int *)(((int)stk + 24))), (unsigned short)t5);
                if (t87 != 0) {
                    FUN_8c0650ea((((int)stk + 8) + 0xC));
                    FUN_8c0659e0(t87);
                    FUN_8c065c20(t87);
                } else {
                    FUN_8c065166(a6);
                    FUN_8c065166(a5);
                    t24 = *(signed char *)(((int)stk + 16));
                    t25 = *(int *)(((int)stk + 24));
                    if ((unsigned char)t24 != 1) {
                        t87 = 0x0;
                        if ((unsigned char)t24 != 0) {
                        } else {
                            *(int *)((int)stk + 4) = 0x80000000;
                            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x18);
                            t87 = buSaveFile(a5, a4, t25, (unsigned short)t5, (((int)stk + 4) + 0x18), 0x80000000);
                            if (t87 != 0) {
                                FUN_8c0650ea((((int)stk + 8) + 0xC));
                                FUN_8c0659e0(t87);
                                FUN_8c065c20(t87);
                            } else {
                                FUN_8c065166(a5);
                                t87 = buSetFileAttr(a5, a4, (*(short *)(((int)stk + 8))), (*(signed char *)(((int)stk + 12))));
                                if (t87 != 0) {
                                    FUN_8c0650ea((((int)stk + 8) + 0xC));
                                    FUN_8c0659e0(t87);
                                    FUN_8c065c20(t87);
                                } else {
                                    FUN_8c065166(a5);
                                    FUN_8c0650ea((((int)stk + 8) + 0xC));
                                    t87 = 0x0;
                                }
                            }
                        }
                    } else {
                        t87 = FUN_8c065440(a5, a4, t25, (unsigned short)t5);
                        if (t87 != 0) {
                            FUN_8c0650ea((((int)stk + 8) + 0xC));
                            FUN_8c0659e0(t87);
                            FUN_8c065c20(t87);
                        } else {
                            FUN_8c065166(a5);
                            t87 = buSetFileAttr(a5, a4, (*(short *)(((int)stk + 8))), (*(signed char *)(((int)stk + 12))));
                            if (t87 != 0) {
                                FUN_8c0650ea((((int)stk + 8) + 0xC));
                                FUN_8c0659e0(t87);
                                FUN_8c065c20(t87);
                            } else {
                                FUN_8c065166(a5);
                                FUN_8c0650ea((((int)stk + 8) + 0xC));
                                t87 = 0x0;
                            }
                        }
                    }
                }
            }
        }
    }
    return t87;
}

int FUN_8c0aac40(int a4, int a5, int a6, float f4)
{
    int stk[11];
    register int t2;
    register int t3;
    register float u19;
    register float u20;
    register float u24;
    register float u27;
    register float u25;
    register float u35;
    register float u36;
    register float u40;
    register float u43;
    register float u41;
    register float u51;
    register float u52;
    register float u56;
    register float u59;
    register float u57;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_8c05e612((((int)stk + 0) + 0x20), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    t2 = *(int *)(((int)stk + 0));
    t3 = *(int *)(((int)stk + 4));
    if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
        POS_fn_vInvertMatrix(t3, t2);
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
    }
    POS_fn_vRotateVector((((int)stk + 0) + 0x20), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x20));
    FUN_8c05e6ea((((int)stk + 0) + 0x8), (0x198 + a4));
    *(float *)(((int)stk + 8)) = (f4 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (f4 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (f4 * (*(float *)(((int)stk + 16))));
    FUN_8c05e6ea((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x20));
    u19 = *(float *)(((int)stk + 32));
    u20 = (-u19);
    if (u19 > 0.0f) {
        u20 = u19;
    }
    if (u20 > (*(float *)(((int)stk + 8)))) {
        u24 = *(float *)(((int)stk + 32));
        u27 = 1.0f;
        if (u24 > 0.0f) {
        } else {
            u25 = 0.0f;
            if (0.0f > u24) {
                u25 = -1.0f;
            }
            u27 = u25;
        }
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 8))) * u27);
    }
    u35 = *(float *)(((int)stk + 36));
    u36 = (-u35);
    if (u35 > 0.0f) {
        u36 = u35;
    }
    if (u36 > (*(float *)(((int)stk + 12)))) {
        u40 = *(float *)(((int)stk + 36));
        u43 = 1.0f;
        if (u40 > 0.0f) {
        } else {
            u41 = 0.0f;
            if (0.0f > u40) {
                u41 = -1.0f;
            }
            u43 = u41;
        }
        *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 12))) * u43);
    }
    u51 = *(float *)(((int)stk + 40));
    u52 = (-u51);
    if (u51 > 0.0f) {
        u52 = u51;
    }
    if (u52 > (*(float *)(((int)stk + 16)))) {
        u56 = *(float *)(((int)stk + 40));
        u59 = 1.0f;
        if (u56 > 0.0f) {
        } else {
            u57 = 0.0f;
            if (0.0f > u56) {
                u57 = -1.0f;
            }
            u59 = u57;
        }
        *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 16))) * u59);
    }
    POS_fn_vRotateVector((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
    return (FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x14)));
}

int FUN_8c057960(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[16];
    register int t7;
    register int t20;
    register int t22;
    register int t26;
    register int t29;
    register int t31;
    int t33;
    register int t35;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    int t27;
    register int t28;
    register int t30;
    register int t32;
    register int t34;
    register int t69;
    register int t70;
    register int t71;
    register int t67;

    stk[15] = a11;
    *(unsigned int *)(((int)stk + 52)) = a5;
    *(unsigned int *)(((int)stk + 48)) = a7;
    *(unsigned short *)(((int)stk + 28)) = 0x0;
    *(unsigned short *)(((int)stk + 36)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    t7 = a8;
    if ((int)a8 >= 0) {
    } else {
        t7 = (FUN_8c019e40(a6));
    }
    if ((unsigned char)(*(signed char *)((a9 + 0x0))) == 1) {
        FUN_8c019e40(a6);
        *(unsigned char *)((a9 + 0x0)) = 0x0;
    }
    *(unsigned short *)(((int)stk + 28)) = (*(short *)((a10 + 0x0)));
    t20 = 0x0;
    if ((*(short *)(((int)stk + 28))) == -1) {
        *(unsigned short *)(((int)stk + 28)) = 0x0;
        t20 = 0x1;
    }
    t22 = *(int *)(((int)stk + 48));
    *(unsigned short *)(((int)stk + 44)) = (*(short *)(((int)stk + 48)));
    t26 = (FUN_8c056980(a4, (*(int *)(((int)stk + 52))), 0.0f));
    t29 = t28;
    t31 = t30;
    t33 = t32;
    t35 = (a6 + t22);
    for (;;) {
        if (((unsigned int)t35 < (unsigned int)(t7 + a6)) && (t37 = *(signed char *)((t35 + 0x0)), t37 != 0)) {
            for (;;) {
                if ((unsigned int)t35 >= (unsigned int)(t7 + a6)) {
                    break;
                }
                t27 = ((int)stk + 28);
                t27 = (t27 + 0x10);
                t38 = t27;
                *(int *)((int)stk + 24) = t38;
                t33 = t35;
                t37 = ((int)stk + 24);
                t37 = (t37 + 0xC);
                t39 = t37;
                *(int *)((int)stk + 20) = t39;
                t40 = ((int)stk + 60); /* manual: &a11 (ulDelay) */
                *(int *)((int)stk + 16) = t40;
                t37 = ((int)stk + 16);
                t37 = (t37 + 0x10);
                t41 = t37;
                *(int *)((int)stk + 12) = t41;
                t27 = ((int)stk + 12);
                t27 = (t27 + 0x10);
                t42 = t27;
                *(int *)((int)stk + 8) = t42;
                t43 = t20;
                *(int *)((int)stk + 4) = t43;
                t37 = ((int)stk + 4);
                t37 = (t37 + 0x34);
                t44 = t37;
                *(int *)((int)stk + 0) = t44;
                t31 = (*(int *)(((int)stk + 52)));
                t29 = a4;
                t26 = (TFMT_pszReadNextChar2(t29, t31, t33, (((int)stk + 0) + 0x28), t44, t43, t42, t41, t40, t39, t38));
                t34 = 0x8C0835BA;
                t35 = t26;
                t29 = (*(int *)((a4 + 0x28)));
                t26 = (FUN_8c0835ba(t29));
                t33 = t26;
                t26 = (*(signed char *)(((int)stk + 40)));
                t31 = 0x20;
                t29 = t26;
                t29 = (unsigned char)t29;
                if ((int)t29 < (int)t31) {
                    t31 = 0xFFFFFFFF;
                    t29 = t31;
                    t69 = 0x8C0835BA;
                } else {
                    t31 = 0x61;
                    if (((int)t29 >= (int)t31) && (t27 = 0x7A, (int)t29 <= (int)t27)) {
                        t29 = (t29 - 64);
                        t67 = t27;
                    } else {
                        t31 = 0x41;
                        if (((int)t29 >= (int)t31) && (t27 = 0x5A, (int)t29 <= (int)t27)) {
                            t29 = (t29 - 32);
                            t67 = t27;
                        } else {
                            t31 = 0xA0;
                            if ((int)t29 >= (int)t31) {
                                t29 = (t29 - 64);
                            } else {
                                t29 = (t29 - 32);
                            }
                        }
                    }
                    t27 = t67;
                    t31 = 0x8C0C6484;
                    t34 = t29;
                    t29 = (unsigned char)t34;
                    t37 = (*(int *)((t31 + 0x0)));
                    t29 = (t29 + t37);
                    t69 = t34;
                    t70 = t27;
                    t71 = t37;
                }
                t34 = t69;
                t27 = t70;
                t37 = t71;
                t31 = (short)t29;
                if (((int)t31 >= 0) && (t33 = (short)t33, (int)t31 < (int)t33)) {
                    t26 = (*(short *)(((int)stk + 36)));
                    t26 = (t26 + 0x1);
                    *(unsigned short *)(((int)stk + 36)) = t26;
                    t37 = (*(short *)(((int)stk + 28)));
                    t37 = (t37 + 0x1);
                    *(unsigned short *)(((int)stk + 28)) = t37;
                    *(unsigned short *)((a10 + 0x0)) = t37;
                    continue;
                }
                t27 = (*(short *)(((int)stk + 28)));
                *(unsigned short *)((a10 + 0x0)) = t27;
                t26 = (*(int *)(((int)stk + 32)));
                return t26;
            }
            continue;
        }
        t26 = (*(int *)(((int)stk + 32)));
        return t26;
    }
}

int FUN_8c083d40(int a4)
{
    int stk[2];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = a4;
    v0_0 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x0));
    v0_3 = *(int *)((v0_0 + 0x4));
    v0_2 = (v0_3);
    v0_0 = (v0_0);
    v0_1 = (v0_5);
    if ((v0_3 != 0)) goto L_8C083D62;
    L_8C083EC4:;
    return R0;
    L_8C083D62:;
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c084190(v0_2));
    *(volatile short *)((v0_0 + 0x84));
    *(volatile int *)((v0_0 + 0x10));
    v0_4 = FUN_8c082068((*(int *)(((int)stk + 4))));
    R0 = (v0_4);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C083D84;
    goto L_8C083EC4;
    L_8C083D84:;
    v0_2 = (int)(signed char)(fn_scGetSpeedInState(v0_2)) <= 0;
    v0_4 = (0xFF);
    v0_5 = (0x8C08202C);
    if (v0_2) goto L_8C083E2A;
    v0_2 = ((*(signed char *)((v0_0 + 0x87))));
    L_8C083E16:;
    if (((int)(signed char)v0_2 < (int)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x1A))))) goto L_8C083DC0;
    R0 = (0x87);
    v0_5 = (0x0);
    L_8C083EC2:;
    *(unsigned char *)((v0_0 + R0)) = v0_5;
    goto L_8C083EC4;
    L_8C083DC0:;
    v0_6 = *(signed char *)(((signed char)v0_2 + ((((struct o88_int *)(v0_0))->v))));
    v0_5 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 != 0)) goto L_8C083DF8;
    fn_vPlayEvent(((((signed char)v0_2 << 1) + ((signed char)v0_2 << 2)) + v0_3), 0x0, v0_1);
    *(unsigned char *)(((signed char)v0_2 + ((((struct o88_int *)(v0_0))->v)))) = (*(signed char *)(((FUN_8c08202c(v0_0, ((((signed char)v0_2 << 1) + ((signed char)v0_2 << 2)) + v0_3))) + 0x7)));
    L_8C083E14:;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C083E16;
    L_8C083DF8:;
    if (((unsigned char)(*(signed char *)(((signed char)v0_2 + ((((struct o88_int *)(v0_0))->v))))) == v0_4)) goto L_8C083E14;
    v0_5 = (((struct o88_int *)(v0_0))->v);
    *(unsigned char *)(((v0_5 + (signed char)v0_2) + 0x0)) = ((*(signed char *)(((v0_5 + (signed char)v0_2) + 0x0))) + v0_4);
    goto L_8C083E14;
    L_8C083E2A:;
    R0 = (0x87);
    if (((unsigned char)(*(signed char *)((v0_0 + 0x87))) == v0_4)) goto L_8C083EB8;
    v0_5 = ((*(signed char *)((v0_0 + R0))));
    L_8C083EB2:;
    if (!(((int)(signed char)v0_5 >= 0))) goto L_8C083EB8;
    v0_2 = ((signed char)v0_5);
    if (((unsigned char)(*(signed char *)(((signed char)v0_5 + ((((struct o88_int *)(v0_0))->v))))) != 0)) goto L_8C083E98;
    *(unsigned int *)(((int)stk + 0)) = ((((signed char)v0_5 << 1) + ((signed char)v0_5 << 2)) + v0_3);
    fn_vPlayEvent(((((signed char)v0_5 << 1) + ((signed char)v0_5 << 2)) + v0_3), 0x1, v0_1);
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((FUN_8c08202c(v0_0, (*(int *)(((int)stk + 0))))) + 0x7)));
    *(unsigned char *)((v0_2 + ((((struct o88_int *)(v0_0))->v)))) = (*(signed char *)(((int)stk + 0)));
    goto L_8C083EB0;
    L_8C083EB8:;
    R0 = (0x87);
    v0_5 = (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x1A))) + v0_4));
    goto L_8C083EC2;
    L_8C083EB0:;
    v0_5 = ((v0_5 - 1));
    goto L_8C083EB2;
    L_8C083E98:;
    if (((unsigned char)(*(signed char *)((v0_2 + ((((struct o88_int *)(v0_0))->v))))) == v0_4)) goto L_8C083EB0;
    v0_6 = (((struct o88_int *)(v0_0))->v);
    *(unsigned char *)(((v0_6 + v0_2) + 0x0)) = ((*(signed char *)(((v0_6 + v0_2) + 0x0))) + v0_4);
    goto L_8C083EB0;
}

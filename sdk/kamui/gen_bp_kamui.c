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
int FUN_8c057960(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c083d40(int a4);


int FUN_8c0dba64(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[25];
    register int t20;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t32;
    register int t71;
    register int t33;
    register int t38;
    register int t19;
    register int t1;
    register int t5;
    int t9;
    register int t80;
    register int t57;

    stk[12] = a8;
    stk[13] = a9;
    stk[14] = a10;
    stk[15] = a11;
    stk[16] = a12;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t2 = *(int *)0x8C0F4420;
    t20 = 0x0;
    if (t2 != 0) {
        t3 = a5;
        t4 = a6;
        t6 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t2 + 0x0))) & 0xF000) == (*(int *)(((((int)stk + 4) + 0x2C) + 0x0)))) && (t9 = *(int *)(((((int)stk + 4) + 0x2C) + 0x10)), t4 = t9, t3 = 0x0, (unsigned int)0x0 < (unsigned int)t4)) {
                for (;;) {
                    t1 = t3;
                    t1 = (t1 << 2);
                    t1 = (t1 + (t2 + 0xC));
                    if ((*(int *)((t1 + 0x0))) == 0) {
                        t5 = t3;
                        t6 = t2;
                        t2 = 0x0;
                        t3 = t4;
                    }
                    t3 = (t3 + 0x1);
                    if ((unsigned int)t3 >= (unsigned int)t4) {
                        break;
                    }
                }
            }
            if (t6 == 0) {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t19 = t5;
        t20 = t6;
    }
    if (t20 != 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((t19 * ((unsigned int)(*(int *)(((((int)stk + 4) + 0x2C) + 0x4))) >> 2)) << 2) + (*(int *)((t20 + 0x8))));
        *(unsigned int *)((((t19 << 2) + (t20 + 0xC)) + 0x0)) = (*(int *)(((int)stk + 12)));
        *(unsigned short *)((t20 + 0x0)) = ((*(short *)((t20 + 0x0))) | 0x2);
        t80 = 0x0;
    } else {
        t32 = VQAllocEntry();
        t71 = 0x3;
        if (t32 == 0) {
        } else {
            t33 = (t32 + 0xC);
            for (;;) {
                *(unsigned int *)((t33 + 0x0)) = 0x0;
                t33 = (t33 + 0x4);
                if ((unsigned int)t33 >= (unsigned int)(t32 + 0x4C)) {
                    break;
                }
            }
            VQEnQueueTop(0x8C0F4420, t32);
            *(unsigned short *)((t32 + 0x0)) = ((*(short *)((t32 + 0x0))) | (*(int *)(((((int)stk + 4) + 0x2C) + 0x0))));
            t38 = *(int *)(((((int)stk + 4) + 0x2C) + 0xC));
            if ((*(int *)0x8C0F43DC) == 1) {
                if (a4 != 0) {
                    t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x0));
                } else {
                    t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x0));
                }
            } else {
                kmytex_GetfreememEx(((int)stk + 4), (((int)stk + 4) + 0x4));
                if ((unsigned int)(*(int *)(((int)stk + 4))) < (unsigned int)(*(int *)(((int)stk + 8)))) {
                    if (a4 != 0) {
                        t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x1));
                    } else {
                        t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x1));
                    }
                } else {
                    if (a4 != 0) {
                        t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x0));
                    } else {
                        t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x0));
                    }
                }
            }
            if (t57 != 0) {
                kmytex_VQFreeEntry(t32);
                t71 = 0x3;
            } else {
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((0x0 * ((unsigned int)(*(int *)(((((int)stk + 4) + 0x2C) + 0x4))) >> 2)) << 2) + (*(int *)((t32 + 0x8))));
                *(unsigned int *)(((0x0 + (t32 + 0xC)) + 0x0)) = (*(int *)(((int)stk + 12)));
                *(unsigned short *)((t32 + 0x0)) = ((*(short *)((t32 + 0x0))) | 0x2);
                t71 = 0x0;
            }
        }
        t80 = t71;
    }
    return t80;
}



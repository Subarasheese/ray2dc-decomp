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


int kdRecvFrame(int a4, int a5, int a6, int a7)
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

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = mpdrv_frame_recv_pre(a4, a5, a6, a7);
    if (t2 == -2) {
        (((struct o10E8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    } else {
        if ((int)t2 < 0) {
            t3 = (((struct o34_int *)0x8C2EEA88)->v);
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(t3))(0x2, 0xFFFFFFF8, ((((struct o4_int *)0x8C2EEA88)->v)), t2);
            }
        } else {
            mpdrv_frame_recv_main();
            t3 = (((struct o0_int *)0x8C2EED08)->v);
            t4 = *(volatile int *)0xA05F810C;
            t5 = *(volatile int *)0xA05F80DC;
            *(unsigned short *)(((0x8C2EEAB4 + (t3 << 1)) + 0x0)) = ((t4 & 0x3FF) + ((unsigned short)(*(short *)(((0x8C2EEAB8 + (t3 << 1)) + 0x0))) * (unsigned short)(t5 & 0x3FF)));
            copy_device();
            mpdrv_frame_recv_post();
            t3 = FUN_8c0e49dc();
            t4 = t3;
            if (t3 != 0) {
                t3 = (((struct o38_int *)0x8C2EEA88)->v);
                if (t3 != 0) {
                    t5 = ((int (*)(void))(t3))();
                    if (t5 != 0) {
                        (((struct oC_uint *)0x8C2EED08)->v) = (trigger());
                        t3 = 0x8C2EED14;
                    }
                    t5 = t3;
                } else {
                    (((struct oC_uint *)0x8C2EED08)->v) = (trigger());
                    t5 = 0x8C2EED14;
                }
                t3 = (((struct oFBC_int *)((*(int *)0x8C2F09FC)))->v);
                t6 = 0xFBC;
                t7 = t5;
                t5 = t3;
                if ((t3 != 0) && (t0 = (((struct oC_int *)0x8C2EED08)->v), t0 != 0)) {
                    t0 = *(volatile int *)0xA05F8040;
                    (((struct o4_uint *)0x8C2EED08)->v) = t0;
                    *(volatile unsigned int *)0xA05F8040 = ((((struct oFBC_int *)((*(int *)0x8C2F09FC)))->v));
                    t0 = *(volatile int *)0xA05F80E8;
                    *(volatile unsigned int *)0xA05F80E8 = (t0 | 0x8);
                    (((struct o8_uint *)0x8C2EED08)->v) = 0x1;
                    (((struct o28_uint *)0x8C2EED08)->v) = (((((struct o28_int *)0x8C2EED08)->v)) + 0x1);
                    t6 = (t0 | 0x8);
                    t7 = 0x8C2EED10;
                    t5 = 0x8C2EED0C;
                    t0 = 0x8C2EED30;
                }
                t4 = t6;
                t3 = t7;
                t6 = t5;
                t5 = t0;
            }
            t0 = t4;
            t4 = t3;
            t3 = t6;
            t6 = t5;
            t5 = 0x0;
            t7 = 0x8C2EEAC4;
            for (;;) {
                if ((int)t5 >= (int)0x30) {
                    break;
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    t6 = (*(int *)((t7 + 0x0)));
                    t0 = (thunk_FUN_8c0e48c4(t6, (*(int *)((t7 + 0x4)))));
                    if (t0 != 0) {
                        t8 = *(int *)((t7 + 0x8));
                        *(unsigned int *)((t7 + 0x8)) = 0x0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (FUN_8c0d8c06(t6));
                        t9 = t0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDevice(t6));
                        t4 = (t8);
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (((int (*)(int, int, int, int))(t4))(t6, (*(int *)((t7 + 0x4))), t0, t9));
                    }
                } else {
                    t8 = t4;
                    t9 = t3;
                    t10 = t6;
                }
                t4 = t8;
                t7 = (t7 + 0xC);
                t3 = t9;
                t6 = t10;
                t5 = (t5 + 0x1);
            }
            (((struct o10E8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
            (((struct o0_uint *)0x8C2EED08)->v) = (((((struct o0_int *)0x8C2EED08)->v)) ^ 0x1);
            (((struct o0_uint *)0x8C2EEA88)->v) = (((((struct o0_int *)0x8C2EEA88)->v)) + 0x1);
        }
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return t2;
}



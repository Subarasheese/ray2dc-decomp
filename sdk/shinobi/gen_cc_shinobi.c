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


int vmsfs_c_init(int a4)
{
    register int t9;
    register int t42;

    (((struct o0_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o4_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o8_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct oC_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o10_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o14_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o18_uint *)0x8C2F0A04)->v) = 0x0;
    (((struct o1C_uint *)0x8C2F0A04)->v) = 0x0;
    FUN_8c0686b8(0x8C2F0A24, 0x0, 0x400);
    FUN_8c0686b8(0x8C2F0E24, 0x30, 0x400);
    FUN_8c0686b8(0x8C2F1224, 0x31, 0x400);
    FUN_8c0686b8(0x8C2F1624, 0x32, 0x400);
    FUN_8c0686b8(0x8C2F1A24, 0x33, 0x400);
    FUN_8c0686b8(0x8C2F1E24, 0x34, 0x400);
    FUN_8c0686b8(0x8C2F2224, 0x35, 0x400);
    FUN_8c0686b8(0x8C2F2624, 0x36, 0x400);
    FUN_8c0686b8(0x8C2F2A24, 0x37, 0x400);
    t9 = vmsfb_init();
    t42 = 0xFFFFFFFF;
    if (t9 == 0) {
    } else {
        if ((0x1 & a4) != 0) {
            vmsfb_create(0x8C0E60A0, 0x8C2F0E24, 0x400);
        }
        if ((0x2 & a4) != 0) {
            vmsfb_create(0x8C0E60A4, 0x8C2F1224, 0x400);
        }
        if ((0x4 & a4) != 0) {
            vmsfb_create(0x8C0E60A8, 0x8C2F1624, 0x400);
        }
        if ((0x8 & a4) != 0) {
            vmsfb_create(0x8C0E60AC, 0x8C2F1A24, 0x400);
        }
        if ((0x10 & a4) != 0) {
            vmsfb_create(0x8C0E60B0, 0x8C2F1E24, 0x400);
        }
        if ((0x20 & a4) != 0) {
            vmsfb_create(0x8C0E60B4, 0x8C2F2224, 0x400);
        }
        if ((0x40 & a4) != 0) {
            vmsfb_create(0x8C0E60B8, 0x8C2F2624, 0x400);
        }
        if ((a4 & 0x80) != 0) {
            vmsfb_create(0x8C0E6110, 0x8C2F2A24, 0x400);
        }
        t42 = 0x0;
    }
    return t42;
}



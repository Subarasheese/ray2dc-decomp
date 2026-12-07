/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_short { char p[0xEC]; short v; };
extern int FUN_0c187a88();
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c01a5d4(void);
int FUN_8c036180(float, float, float, float, float);
int FUN_8c05689e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SHW_fn_vSentToViewPort(int, int, int, int);
float FUN_8c05f8ac(int, int, float, float, float);
int SND_fn_rMulRealRealSnd(int, int);
int SND_fn_rDivRealRealSnd(int, int);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
float FUN_8c084808(void);
int GEO_vSetFaceOfIndexedTriangles(int, int, int, int, int, int);
int GEO_vSetIndexedUVOfFaceOfIndexedTriangles(int, int, int, int, int, int);
int GEO_vSetUVOfIndexedTriangles(int, int, int, int);
int GEO_vSetPointOfObject(int, int, int);
int MEC_fn_bCeilObstacle(int, int);
int MEC_fn_vComputeSpeed(int, float);
int MEC_fn_vDeleteGiBackFace(int, int, int, int, float);
int HIE_bIntersectSegmentWithFirstSuperObject(int, int, int, int, int, int);
int MEC_fn_vWallObstacleManagement(int, int, int, int, int, int);
int MEC_fn_bCollision(int, int, int, int, int, int, int);
int MEC_fn_vReportCollision(int, int, int, int, int, float, float);
int MEC_fn_vComputeAdjustVector(int, int, int, int, int);
int FUN_8c0e2a7c(void);
extern float _builtin_sqrtf(float);
int sd2ndHostCmdSendList(int, int);
float SHW_fn_vDrawShadow(int a4, int a5, int a6);
int SND_fn_vSetDistanceForVolume(int a4, int a5);
int SND_fn_vProduitVectorSnd(int a4, int a5, int a6);
float MEC_fn_vGiObstacleManagement(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0d6fdc(int a4, int a5, int a6);


int FUN_8c0d6fdc(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;

    t2 = (((struct o0_int *)0x8C0F4334)->v);
    if ((t2 != 0) && ((t0 = (((struct o4_int *)0x8C0F4334)->v), t0 == 1) && (t1 = (((struct o16C_int *)(t2))->v), (int)t1 > 0))) {
        sd2ndHostCmdSendList(t2, a5);
    } else {
        t0 = t2;
    }
    FUN_8c0e2a7c();
    return 0x0;
}

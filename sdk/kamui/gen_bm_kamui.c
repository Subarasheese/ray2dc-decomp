/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vInvertMatrix(int, int);
int FUN_8c0199ec(int);
int FUN_8c03bea8(int, int, int);
int FUN_8c047f20(int);
int FUN_8c052c80(int);
int PLA_fn_vStopCurrentMorphAnim(int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int FUN_8c055c1a(int);
int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int, int, int, int);
float FUN_8c05e55c(int, int);
int SND_fn_pStGetBankDescriptor(int);
int SND_fn_vDisplayError(void);
int SND_fn_vResolveFileName(int, int);
int FUN_8c0639a0(int);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c07237c(int, float);
int fn_vSetProcedureActionReturn(int);
int INT_fn_bGetInclusionPointInBox(int, int, int);
int INT_fn_bIntersectSegmentWithTriangle(int, int, int, int, int, int, int, int, float);
int INT_fn_bGetInclusionPointInSphere(int, int, float);
int fn_vPutMorphElementInChannel(int, int, int);
int fn_hMorphListIndex(int, int);
int fn_scGetSpeedInState(int);
int fn_hGetStateToGoInTransition(int);
int fn_ucGetLinkingTypeInTransition(int);
int fn_hIfExistTransitionalWithTargetState(int, int);
int fn_hIfExistProhibitedState(int, int);
int FUN_8c09794e(int);
int FUN_8c0979c0(int, int);
int FUN_8c097c80(int, int, int, int);
float FUN_8c09cf34(float);
int FUN_8c0e2910(int);
int FUN_8c0e2af4(int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kmytex_ABSalloc(int, int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int sdBankDownload(int, int, int);
int sdMemBlkDestroy(int, int, int, int);
int sprintf(int, int, int, int, int, int);
int strncpy(int, int, int);
int thunk_FUN_8c012acc(int);
int FUN_8c0976c0(int a4);
int fn_p_stEngineGotoKeyWord(int a4, int a5, int a6, int a7);
int fn_p_stTurnToPosition(int a4, int a5, int a6, int a7);
int FUN_8c07dfae(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c07f0d8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
void syIntInit(int a4, int a5);
int PLA_fn_bSetNewState(int a4, int a5, int a6, int a7, int a8);
int MOR_fn_xMorphing(int a4, int a5, int a6, int a7, int a8);
int FUN_8c088400(int a4);
int FUN_8c07e840(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c025780(int a4, int a5, int a6, int a7, float f4);
int fn_vGetAllCharacterInContactWithThisGeoObj(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int kmytex_TXalloc2(int a4, int a5, int a6, int a7);
int INT_fn_bGetInclusionPointInGeometricObject(int a4, int a5, int a6, int a7);
int FUN_8c07708a(int a4, int a5, int a6, int a7, int a8);


int kmytex_TXalloc2(int a4, int a5, int a6, int a7)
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
    register int t9;
    register int t10;
    register int t11;
    register int t13;

    t1 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((0x1F & a5) == 0) {
        t1 = a5;
    }
    t2 = *(int *)((((((short)a7 << 2) << 2) + 0x8C0F4400) + 0x8));
    t3 = 0x0;
    t4 = 0x0;
    t5 = a5;
    t6 = 0x0;
    if (t2 != 0) {
        t7 = t2;
        t2 = a5;
        t8 = 0x0;
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t7 + 0x10))) >= (unsigned int)t1) {
                if (t9 == 0) {
                    t9 = t7;
                }
                t11 = (*(int *)((t7 + 0xC)));
                if ((t11 & 0x7FF) != 0) {
                    t2 = (*(int *)((t7 + 0xC)));
                    t11 = 0x800;
                    t13 = t2;
                    t2 = (t2 + t11);
                    t2 = (t2 & (0xFFFFF800));
                    t13 = (t13 + (*(int *)((t7 + 0x10))));
                    if (((unsigned int)t2 < (unsigned int)t13) && (t0 = *(int *)((t7 + 0xC)), t11 = t2, t11 = (t11 - t0), (unsigned int)t11 < (unsigned int)t1)) {
                        if ((unsigned int)(t13 - t2) >= (unsigned int)t1) {
                            t8 = 0x2;
                            t10 = t7;
                            t7 = 0x0;
                        } else {
                            t7 = (*(int *)((t7 + 0x8)));
                        }
                    } else {
                        t8 = 0x1;
                        t10 = t7;
                        t7 = 0x0;
                    }
                } else {
                    t2 = (*(int *)((t7 + 0xC)));
                    t8 = 0x1;
                    t10 = t7;
                    t7 = 0x0;
                }
            } else {
                t7 = (*(int *)((t7 + 0x8)));
            }
            if (t7 == 0) {
                break;
            }
        }
        t3 = t9;
        t4 = t10;
        t5 = t2;
        t6 = t8;
    }
    t0 = t4;
    t2 = t6;
    if ((t6 == 0) && (t3 != 0)) {
        t0 = t3;
        t2 = 0x1;
    }
    t3 = 0x3;
    if (t0 != 0) {
        if (t2 == 2) {
            *(unsigned int *)((a6 + 0x0)) = t5;
            t2 = (kmytex_ABSalloc(0x0, t1, a6, a7));
        } else {
            if ((*(int *)((t0 + 0x10))) == t1) {
                kmytex_FBDeQueueEntry(((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x8), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0xC), t0);
                kmytex_FBEnQueueTop((0x8C0F4400 + (((short)a7 << 2) << 2)), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x4), t0);
                *(unsigned int *)((a6 + 0x0)) = (*(int *)((t0 + 0xC)));
                *(unsigned int *)((t0 + 0x14)) = a6;
                *(unsigned short *)((t0 + 0x0)) = 0x1;
                if ((short)a7 == 0) {
                    t4 = ((*(short *)((t0 + 0x0))) | 0x10);
                } else {
                    t4 = ((*(short *)((t0 + 0x0))) | 0x20);
                }
                *(unsigned short *)((t0 + 0x0)) = t4;
                *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) | a4);
                t4 = 0x0;
            } else {
                t5 = kmytex_FBAllocEntry();
                t6 = 0x3;
                if (t5 == 0) {
                } else {
                    *(unsigned int *)((t5 + 0xC)) = (*(int *)((t0 + 0xC)));
                    *(unsigned int *)((t5 + 0x10)) = t1;
                    *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - t1);
                    *(unsigned int *)((t0 + 0xC)) = ((*(int *)((t0 + 0xC))) + t1);
                    kmytex_FBEnQueueTop((0x8C0F4400 + (((short)a7 << 2) << 2)), ((0x8C0F4400 + (((short)a7 << 2) << 2)) + 0x4), t5);
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t5 + 0xC)));
                    *(unsigned int *)((t5 + 0x14)) = a6;
                    if ((short)a7 == 0) {
                        t0 = ((*(short *)((t5 + 0x0))) | 0x10);
                    } else {
                        t0 = ((*(short *)((t5 + 0x0))) | 0x20);
                    }
                    *(unsigned short *)((t5 + 0x0)) = t0;
                    *(unsigned short *)((t5 + 0x0)) = ((*(short *)((t5 + 0x0))) | a4);
                    t6 = 0x0;
                }
                t4 = t6;
            }
            t2 = t4;
        }
        t3 = t2;
    }
    return t3;
}



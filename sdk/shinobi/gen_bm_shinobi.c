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
#pragma inline_asm(iaOcbp)
static void iaOcbp(void *p)
{
    .DATA.W H'04A3
}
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


void syIntInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = (t1 | 0x800);
    if (a4 == 0x80000000) {
        *(unsigned int *)0x8C0E3914 = 0x8C0E3B0C;
        *(unsigned int *)0x8C0E3970 = 0x8C0E3B0C;
        (((struct o8_uint *)0x8C0E3CAC)->v) = 0x0;
        (((struct o0_uint *)0x8C0E3CAC)->v) = a5;
    } else {
        *(unsigned int *)0x8C0E3914 = 0x8C0E39A4;
        *(unsigned int *)0x8C0E3970 = 0x8C0E39A4;
        (((struct o8_uint *)0x8C0E3CAC)->v) = 0x0;
        (((struct o0_uint *)0x8C0E3CAC)->v) = 0x0;
    }
    t1 = 0x8C0E3CB4;
    t2 = 0x8C0E3974;
    t3 = ((int)_builtin_get_vbr());
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C0E39A4) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = ((int)_builtin_get_vbr());
    t5 = (((unsigned int)((unsigned int)((unsigned int)(t3 - t2) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C0E38E0;
    t3 = (((int)_builtin_get_vbr()) + 0x100);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C0E3918) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x400);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFF00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t1 = t2;
    t2 = 0x8C0E38E0;
    t3 = (((int)_builtin_get_vbr()) + 0x400);
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C0E3918) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x1000);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFC00 + (t3 - t2)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C0E3918;
    t3 = (((int)_builtin_get_vbr()) + 0x600);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C0E3974) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t2 = (((int)_builtin_get_vbr()) + 0x1800);
    t4 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFA00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t2);
        t4 = (t4 - 0x1);
        t2 = (t2 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    t0 = 0xFFFFFE40;
    for (;;) {
        t1 = (((int)_builtin_get_vbr()) + (((t0 >> 1) >> 1) >> 1));
        t0 = (t0 + 0x20);
        (((struct o200_uint *)(t1))->v) = 0x8C0D7AA4;
        if ((int)t0 >= (int)0x620) {
            break;
        }
    }
    _builtin_set_cr((_builtin_get_cr() & 0xEFFFFFFF));
}



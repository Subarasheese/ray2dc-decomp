/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o29_uchar { char p[0x29]; unsigned char v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c036f00(int, int, float, float, float);
int FUN_8c04a8b8(int);
int FUN_8c055ae2(int, int, int, int, int, int, int);
int FUN_8c055bea(int);
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int fn_hMakeOneObjectFromManyZdx(int, int);
int FUN_8c05a40e(int);
int FUN_8c05beea(int);
int FUN_8c05bf24(int);
int FUN_8c05bf56(void);
int FUN_8c05bfc0(int, int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int HIE_fn_bPopMatrix(void);
int HIE_fn_SO_vSetSuperimposedFlag(int, int, int);
int HIE_fn_SO_vClearSuperimposedFlag(int, int, int, int);
int HIE_fn_SO_SwitchSuperImposedTab(int);
int HIE_fn_vPushMatrix(int, int, int, int);
int HIE_fn_vComputeNewRelativeMatrix(int);
int FUN_8c0686d0(void);
int FUN_8c071592(int);
int FUN_8c071596(int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
int fn_hGetObjectsTableOfFamilyByIndex(int, int);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int FUN_8c088fa0(int, int);
int FUN_8c089300(int);
int MEC_vInitTranslation(int, int, int);
int FUN_8c093320(int);
int FUN_8c093416(int);
int FUN_8c09341a(int);
int fn_bDetectIntersectSegmentWithBoundingSphere(int, int, int, int);
int HIE_bDetectIntersectSegmentWithSuperObject(int, int, int);
int FUN_8c09cfe0(int);
int FUN_8c09d954(int, int);
int FUN_8c0a2880(int);
int FUN_8c0aafa0(int, int, int, int);
int FUN_8c0dc560(int);
int FUN_8c0dc5a0(int);
int FUN_8c0dc6c0(int);
int FUN_8c0dc700(int);
extern float _builtin_sqrtf(float);
int kmyAllocateNativeCommandBuffer(int, int, int);
int kmyCreateRegionArray(int);
int kmyGeneratePassInfo(int, int, int, int, int, int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmyInitializeBGPlane(int);
int kmyRegisterNativeBuffer(int, int, int, int, int);
int kmySetPassDepth(int, int, int, int);
int kmySetPassInfo(int, int, int);
int kmySetRegionArrayCallback(int, int);
int kmySetVirticalFilterMode(int, int);
int kmyUseAnotherList(int, int);
int memmove(int, int, int);
int COL_fn_vAddInStaticCollisionTable(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4, float f5);
int fn_p_stCloserWPInGraph(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c020240(int a4, int a5, int a6);
int fn_xIntersectSegmentWithRepositioningSuperObject(int a4, int a5, int a6, int a7, int a8);
int FUN_8c05c4ba(void);
int FUN_8c06e9b0(int a4, int a5, int a6, int a7);
int TFMT_pszReadNextChar(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0d5aa0(int a4);


int FUN_8c0d5aa0(int a4)
{
    int stk[21];
    register int t0;
    register int t1;
    register int t4;
    register int t144;
    register int t6;
    register int t7;
    register int t31;
    int t32;
    register int t34;
    register int t57;
    register int t60;
    register int t83;
    register int t124;
    register int t135;
    register int t16;
    register int t17;
    register int t33;
    int t41;
    int t95;
    register int t96;
    int t103;
    register int t104;

    t0 = 0x0;
    for (;;) {
        t1 = (0x8C2ED6E0 + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0x8) {
            break;
        }
    }
    t4 = kmyAllocateNativeCommandBuffer(((unsigned int)((((struct o2C_int *)0x8C2ED6DC)->v)) >> 1), (((int)stk + 8) + 0x44), (((int)stk + 8) + 0x48));
    t144 = t4;
    if (t4 != 0) {
    } else {
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = 0x0;
        *(unsigned int *)(((int)stk + 32)) = 0x0;
        *(unsigned int *)(((int)stk + 44)) = 0x0;
        *(unsigned int *)(((int)stk + 16)) = ((((int)stk + 8) + 0x30) + 0x10);
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 8) + 0x30) + 0xC);
        *(unsigned int *)(((int)stk + 52)) = ((((int)stk + 8) + 0x30) + 0x8);
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 8) + 0x30) + 0x4);
        *(unsigned int *)(((int)stk + 48)) = (((int)stk + 8) + 0x30);
        for (;;) {
            t6 = ((((struct o8_int *)0x8C2ECF14)->v));
            *(int *)((int)stk + 4) = t6;
            t7 = *(int *)(((int)stk + 12));
            kmyRegisterNativeBuffer(((((struct o0_int *)0x8C2ED6DC)->v)), (0x8C2ED6E0 + (t7 << 2)), (*(int *)((((((int)stk + 4) + 0x48) + (t7 << 2)) + 0x0))), ((unsigned int)((((struct o2C_int *)0x8C2ED6DC)->v)) >> 1), t6);
            if (((*(int *)((a4 + 0x4))) & 0x2) == 0) {
                t16 = (((*(int *)(((int)stk + 12))) << 2) + 0x8C2ED6E0);
                t17 = 0x8C0E0300;
            } else {
                t16 = (((*(int *)(((int)stk + 12))) << 2) + 0x8C2ED6E0);
                t17 = 0x8C0E0280;
            }
            kmySetRegionArrayCallback((*(int *)((t16 + 0x0))), t17);
            kmyGetDisplayRegionSize(((((struct o0_int *)0x8C2ECF14)->v)), (((int)stk + 8) + 0x1C), (((int)stk + 8) + 0x20), ((((struct o8_int *)0x8C2ECF14)->v)));
            kmySetPassDepth((*(int *)(((0x8C2ED6E0 + (*(int *)(((int)stk + 44)))) + 0x0))), (*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 40))), (*(int *)((a4 + 0x34))));
            if ((unsigned int)0x0 >= (unsigned int)(*(int *)((a4 + 0x34)))) {
            } else {
                t31 = 0x0;
                for (;;) {
                    t32 = 0x0;
                    t34 = t33;
                    for (;;) {
                        if ((*(float *)((((t32 << 2) + (((a4 + 0x38) + (t31 * 0x38)) + 0x10)) + 0x0))) == 0.0f) {
                            if ((((*(int *)((a4 + 0x4))) & 16) != 0) && (t41 = *(int *)((((a4 + 0x38) + (t31 * 0x38)) + 0xC)), t41 == t32)) {
                                *(unsigned int *)(((((int)stk + 8) + 0x30) + (t32 << 2))) = 0x3;
                            } else {
                                *(unsigned int *)(((((int)stk + 8) + 0x30) + (t32 << 2))) = 0x0;
                            }
                        } else {
                            t34 = t32;
                            t34 = (t34 << 2);
                            if ((t32 != 0) && ((t32 != 4) && (t32 != 2))) {
                                *(unsigned int *)(((((int)stk + 8) + 0x30) + t34)) = 0x1;
                            } else {
                                if ((*(float *)((((((a4 + 0x38) + (t31 * 0x38)) + 0x10) + t34) + 0x0))) > 50.0f) {
                                    *(unsigned int *)(((((int)stk + 8) + 0x30) + t34)) = 0x3;
                                } else {
                                    *(unsigned int *)(((((int)stk + 8) + 0x30) + t34)) = 0x2;
                                }
                            }
                        }
                        t32 = (t32 + 0x1);
                        if ((unsigned int)t32 >= (unsigned int)0x5) {
                            break;
                        }
                    }
                    t57 = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
                    *(int *)((int)stk + 4) = t57;
                    t60 = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
                    *(int *)((int)stk + 0) = t60;
                    kmyGeneratePassInfo((((int)stk + 0) + 0x8), (*(int *)(((*(int *)(((int)stk + 48))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 24))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 52))) + 0x0))), t60, t57);
                    if (t31 != 0) {
                        FUN_8c0dc5a0(((int)stk + 8));
                    } else {
                        FUN_8c0dc700(((int)stk + 8));
                    }
                    if (((*(int *)(((t31 * 0x38) + (a4 + 0x38)))) & 1) != 0) {
                        FUN_8c0dc6c0(((int)stk + 8));
                    } else {
                        FUN_8c0dc560(((int)stk + 8));
                    }
                    if (((*(int *)(((t31 * 0x38) + (a4 + 0x38)))) & 128) != 0) {
                        t83 = *(int *)(((t31 * 0x38) + (a4 + 0x38)));
                        if ((t83 & 16) != 0) {
                            if ((*(int *)(((*(int *)(((int)stk + 20))) + 0x0))) != 0) {
                                kmyUseAnotherList(((int)stk + 8), 0x1);
                            }
                        } else {
                            if (((t83 & 32) != 0) && (t95 = *(int *)(((int)stk + 24)), t96 = *(int *)((t95 + 0x0)), t96 != 0)) {
                                kmyUseAnotherList(((int)stk + 8), 0x3);
                            }
                        }
                        if ((((*(int *)(((t31 * 0x38) + (a4 + 0x38)))) & 64) != 0) && (t103 = *(int *)(((int)stk + 16)), t104 = *(int *)((t103 + 0x0)), t104 != 0)) {
                            kmyUseAnotherList(((int)stk + 8), 0x4);
                        }
                    }
                    kmySetPassInfo((*(int *)(((0x8C2ED6E0 + (*(int *)(((int)stk + 32)))) + 0x0))), t31, (*(int *)(((int)stk + 8))));
                    t31 = (t31 + 0x1);
                    if ((unsigned int)t31 < (unsigned int)(*(int *)((a4 + 0x34)))) continue;
                    break;
                }
            }
            t124 = *(int *)(((int)stk + 28));
            kmyCreateRegionArray((*(int *)(((0x8C2ED6E0 + t124) + 0x0))));
            kmyInitializeBGPlane((*(int *)(((0x8C2ED6E0 + t124) + 0x0))));
            *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
            *(unsigned int *)(((int)stk + 28)) = (t124 + 0x4);
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x4);
            *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + 0x4);
            if ((unsigned int)(*(int *)(((int)stk + 12))) < (unsigned int)0x2) continue;
            break;
        }
        if (((((struct o20_int *)0x8C2ECF14)->v)) != 0) {
            t135 = 0x0;
            for (;;) {
                kmySetVirticalFilterMode((*(int *)(((0x8C2ED6E0 + t135) + 0x0))), 0x0);
                t135 = (t135 + 0x4);
                if ((unsigned int)t135 >= (unsigned int)0x8) {
                    break;
                }
            }
        }
        t144 = 0x0;
    }
    return t144;
}

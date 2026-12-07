typedef struct { int w[1]; } Stk1;
/* Straight-line functions with calls and guards (batch gen_bl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o32_short { char p[0x32]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c011040(int);
extern int POS_fn_vMulMatrixVertex();
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
int FUN_8c0199c4(int);
int FUN_8c0199ec(int);
int FUN_8c035f40(float, float);
int FUN_8c037d0e(int, int, int, int);
int FUN_8c037d80(void);
float FUN_8c037e60(int);
int fn_ulDetermineUsefulDT(int, int);
int fn_vSaveEngineClock(void);
int fn_vLoadEngineClock(void);
int FUN_8c05ae4a(int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SND_fn_vDisplayError(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c076180(int, int, float);
int FUN_8c0762fa(int, int, int);
int FUN_8c07b29a(int);
int FUN_8c080740(void);
int fn_vPutMorphElementInChannel(int, int, int);
int fn_hMorphListIndex(int, int);
int FUN_8c0930c0(int);
int TMR_fn_wStartTimer(int);
int TMR_fn_wSetTimerValue(int);
int FUN_8c09ba08(int, int);
int COL_fn_vComputeBoundingBoxOfSphere(int, int, int, float);
int COL_fn_vComputeBoundingBoxOfSphereAndBox(int, int, int, int, int, float);
int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int, int, int, int);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int FUN_8c0d8dc0(int, int, int, int, int);
int buCalcBackupFileSize(int, int, int);
int buMakeBackupFileImage(int, int);
int kdGetDevice(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmQueryFinishLastTextureDMA(void);
int kmiFLWCTRLGetRenderPacket(int, int);
int kmiQueryFinishAllPacket(void);
int kmyCreateRegionArray(int);
int kmyEnableHolizontalScaler(int, int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmySetBGPlane(int);
int kmySetPassDepth(int, int, int, int);
int kmySetVirticalFilterMode(int, int);
int syMallocStat(int, int);
int thunk_FUN_8c0e48c4(int, int);
int thunk_FUN_8c0e48de(int);
int vmsfb_sleep(void);
int vmsio_ismount(int);
int FUN_8c047640(void);
int COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(int a4, int a5, int a6);
int FUN_8c07b400(int a4, float f4);
float FUN_8c07ddaa(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c037e92(void);
int FUN_8c073e6c(int a4, int a5, int a6, int a7);
int FUN_8c05cee0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int kmBeginScene(int a4, int a5);
int vmsio_block_write(int a4, int a5, int a6);
int FUN_8c07a340(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c088600(void);
int FUN_8c064160(int a4, int a5, int a6);
int FUN_8c09dd40(int a4, int a5);
int FUN_8c0110d0(int a4, int a5);
int FUN_8c0663a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);


int kmBeginScene(int a4, int a5)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t16;
    register int t90;
    register int t23;
    register int t26;
    register int t44;
    register int t46;
    register int t66;
    register int t72;

    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        if (((((struct o0_int *)0x8C2ED6D8)->v)) == 0) {
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)(((0x8C2ED578 + t3) + 0x0));
                t6 = (0x8C2ED078 + t3);
                t3 = (t3 + 0x4);
                *(unsigned int *)((t6 + 0x0)) = t4;
                if ((unsigned int)t3 >= (unsigned int)0x14) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 8)) = 0x8C2ED078;
            t7 = (((struct o44_int *)(a4))->v);
            *(unsigned int *)(((0x8C2ED08C + (t7 << 2)) + 0x0)) = (*(int *)(((0x8C2ED078 + (t7 << 2)) + 0x0)));
            *(unsigned int *)((((((((struct o44_int *)(a4))->v)) << 2) + 0x8C2ED078) + 0x0)) = 0x10000000;
        }
        for (;;) {
            t16 = kmQueryFinishLastTextureDMA();
            if (t16 == 0) {
                break;
            }
        }
    }
    t90 = 0xEEEE;
    if (((*(int *)0x8C2ECF54) & 3) != 0) {
    } else {
        *(unsigned int *)0x8C2ECF54 = (((*(int *)0x8C2ECF54) & 0xFFFFFFFC) | 0x1);
        if (((((struct o10_int *)0x8C2ECF14)->v)) != 0) {
            for (;;) {
                t23 = kmiQueryFinishAllPacket();
                if (t23 == 0) {
                    break;
                }
            }
            if ((((((struct o10_int *)0x8C2ECF14)->v)) & 0x1) != 0) {
                t26 = 0x0;
                for (;;) {
                    kmyGetDisplayRegionSize(((((struct o0_int *)0x8C2ECF14)->v)), ((int)stk + 0), (((int)stk + 0) + 0x4), ((((struct o8_int *)0x8C2ECF14)->v)));
                    kmySetPassDepth((*(int *)(((0x8C2ED6E0 + t26) + 0x0))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)((a4 + 0x34))));
                    kmyCreateRegionArray((*(int *)(((0x8C2ED6E0 + t26) + 0x0))));
                    kmySetBGPlane((*(int *)(((0x8C2ED6E0 + t26) + 0x0))));
                    t26 = (t26 + 0x4);
                    if ((unsigned int)t26 >= (unsigned int)0x8) {
                        break;
                    }
                }
            }
            if ((((((struct o10_int *)0x8C2ECF14)->v)) & 2) != 0) {
                t44 = 0x0;
                for (;;) {
                    t46 = *(int *)(((0x8C2ED6E0 + t44) + 0x0));
                    kmyEnableHolizontalScaler(t46, ((((struct o8_int *)0x8C2ECF14)->v)));
                    kmySetVirticalFilterMode(t46, ((((struct o14_int *)0x8C2ECF14)->v)));
                    t44 = (t44 + 0x4);
                    if ((unsigned int)t44 >= (unsigned int)0x8) {
                        break;
                    }
                }
            }
            (((struct o10_uint *)0x8C2ECF14)->v) = 0x0;
        }
        (((struct o28_uint *)0x8C2ECF14)->v) = 0x0;
        (((struct o38_uint *)0x8C2ECF14)->v) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x24))) + 0x18)) = (a4 + 0x38);
        (((struct o20_uint *)0x8C2ED6D8)->v) = 0x0;
        if (((*(int *)((a4 + 0x4))) & 16) != 0) {
            (((struct o20_uint *)0x8C2ED6D8)->v) = 0x1;
            if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
                t66 = *(int *)(((*(int *)((a4 + 0x24))) + 0x8));
                *(unsigned int *)((t66 + 0x18)) = ((*(int *)((t66 + 0x18))) | 0x4);
            }
        } else {
            t72 = *(int *)(((*(int *)((a4 + 0x24))) + 0x8));
            *(unsigned int *)((t72 + 0x18)) = ((*(int *)((t72 + 0x18))) & 0xFFFFFFFB);
        }
        if (a4 != 0) {
            if (((*(int *)((a4 + 0x4))) & 32) == 0) {
                *(unsigned int *)0x8C2ED85C = 0x1;
            } else {
                *(unsigned int *)0x8C2ED85C = 0x0;
            }
        }
        t90 = (kmiFLWCTRLGetRenderPacket((*(int *)((a4 + 0x24))), ((((struct o20_int *)0x8C2ED6D8)->v))));
    }
    return t90;
}



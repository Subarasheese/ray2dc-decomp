/* Straight-line functions with calls and guards (batch gen_bo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int POS_fn_vGetScaleMatrix(int, int, int, int);
int POS_fn_vGetTransformMatrix(int, int, int, int);
int erase_association(int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c02059e(int);
int FUN_8c0205d8(int);
int FUN_8c0337f4(int, int);
int FUN_8c0388c0(float);
int FUN_8c0388f8(void);
int FUN_8c0389f8(void);
int FUN_8c0423c0(int, int);
int FUN_8c04297e(int, int);
int FUN_8c043074(int, int);
int FUN_8c0430b6(int);
int FUN_8c0454fe(int, int, int, int, int, int, int, int, int, int);
int FUN_8c04991e(int);
int FUN_8c04ce12(int);
int FUN_8c04cfa4(int, int);
int FUN_8c04d40c(int, int, int, int);
int FUN_8c04d8da(int);
int FUN_8c04d960(int);
int FUN_8c051d00(int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int TFMT_wPositionModulesAccordingToText(int, int, int, int, int, int, int, float);
int FUN_8c05b2c8(int, int, int);
int FUN_8c05b4e0(int, int);
int FUN_8c05cad6(void);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e698(int, int);
int SND_fn_lPlaySnd(int, ...);
int SND_fn_vDisplayError(void);
int SND_fn_vDisplayErrorEx(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c066280(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c071ce0(int);
int FUN_8c07a340(int, int, float);
int fn_vActivateChannel(int, int, int);
int FUN_8c08358a(int, int, int, int);
int FUN_8c0835ba(int);
int FUN_8c090d60(int, int);
int FUN_8c094f60(void);
int FUN_8c0a11c0(int, int);
float FUN_8c0ac154(float, float);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
int gdFsChangeDir(int);
int gdFsSetDir(int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmyMemCopy(int, int, int);
int FUN_8c07f4b4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c021e00(int a4, int a5, int a6);
int FUN_8c04de00(int a4);
int FUN_8c0429d2(int a4, int a5);
int FUN_8c091338(int a4, int a5, int a6);
int CAM_fn_vCineinfoFree(int a4);
int FUN_8c07fd18(int a4, int a5);
int FUN_8c043f54(int a4, int a5, int a6);
int FUN_8c07ef20(int a4, int a5, float f4, float f5, float f6, float f7);
float FUN_8c0a0394(int a4, int a5);
int FUN_8c035f40(float f4, float f5);
int fn_p_stChangeScreen(int a4, int a5, int a6, int a7);
int FUN_8c04924a(int a4, int a5, int a6);
int POS_fn_vSetRotationMatrix(int a4, int a5, int a6, int a7);
int fn_p_stBuildObjectTableFromTableAndStringProcedure(int a4, int a5, int a6, int a7);
int associe_sound(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int SND_fn_lPlaySeq(int a4, int a5, int a6, int a7, int a8, int a9);
int kmyGetDisplayParametersInfo(int a4, int a5, int a6);


int kmyGetDisplayParametersInfo(int a4, int a5, int a6)
{
    int stk[8];
    register int t0;
    register int t2;
    register int t4;
    register int t35;
    register int t73;
    register int t74;
    register int t34;
    register int t64;
    register int t80;

    t0 = (((struct o4_int *)0x8C0F3B7C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o0_int *)0x8C0F3B7C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C0F3B7C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = ((((struct o8_int *)0x8C0F3B7C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C0F3B7C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x10)) = ((((struct o10_int *)0x8C0F3B7C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x14)) = t4;
    if ((unsigned int)a4 >= (unsigned int)0xC) {
    } else {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o0_int *)0x8C2EF138)->v));
            }
                break;
            case 2:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C2EF138)->v));
            }
                break;
            case 4:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C2EF0C8)->v));
            }
                break;
            case 6:
            {
                *(unsigned int *)((a6 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C2EF0C8)->v)) << 2))));
            }
                break;
            case 8:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C2EF0C8)->v)), a6, 0x0, a5);
            }
                break;
            case 10:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C2EF0C8)->v)), 0x0, a6, a5);
            }
                break;
            case 12:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C2EF0C8)->v)), ((int)stk + 0), (((int)stk + 0) + 0x4), a5);
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 0))) * (*(int *)(((int)stk + 4))));
            }
                break;
            case 14:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0xC)));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = ((((struct o0_int *)0x8C2EF138)->v));
                }
            }
                break;
            case 16:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0x10)));
                } else {
                    if (((((struct o0_int *)0x8C2EF180)->v)) == 0) {
                        if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t34 = (((struct o0_int *)0x8C2EF0C8)->v), (t34 & 0x2C) == 32) && (0x1 != 0))) {
                            t35 = (((struct o4_int *)0x8C2EF138)->v);
                            *(unsigned int *)((a6 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t35 + (unsigned int)0x0)) + ((((int)0x0 > (int)t35)) ? 1u : 0u))) >> 1);
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C2EF138)->v));
                        }
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C2EF180)->v));
                    }
                }
            }
                break;
            case 18:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0x8)));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C2EF0C8)->v));
                }
            }
                break;
            case 20:
            {
                if (a5 != 0) {
                    t64 = (*(int *)((a5 + 0x4)));
                } else {
                    t64 = (*(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C2EF0C8)->v)) << 2))));
                }
                *(unsigned int *)((a6 + 0x0)) = t64;
            }
                break;
            default:
            {
                if (a5 != 0) {
                    t80 = (((*(int *)((a5 + 0x2C))) << 2) << 1);
                } else {
                    t73 = *(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C2EF0C8)->v)) << 2)));
                    t74 = t73;
                    if ((int)t73 < 0) {
                        t74 = (t73 + 0x7);
                    }
                    t80 = (((((struct o0_int *)0x8C2EF138)->v)) * (((t74 >> 1) >> 1) >> 1));
                }
                *(unsigned int *)((a6 + 0x0)) = t80;
            }
                break;
        }
    }
    return 0x0;
}

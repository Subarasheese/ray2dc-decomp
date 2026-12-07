/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_short { char p[0x34]; short v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationMatrixCol2(int, int);
int POS_fn_vGetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
int POS_fn_vQuatToMat(int, float, float, float, float);
int FUN_8c027f00(int, int, float, float, float, float, float);
int FUN_8c037e92(int);
int FUN_8c03d500(void);
int FUN_8c0423c0(int, int);
int FUN_8c04a8b8(int);
int fn_vTreatCharactersInSector(int);
int FUN_8c05689e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e698(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05e8c4(int, int, int);
int FUN_8c0630a0(int, int, int, int, int);
int HIE_fn_bPopMatrix(void);
int HIE_fn_bPushOnCameraMatrixStack(int, int, int, int);
int HIE_fn_bPopOnCameraMatrixStack(void);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
extern int HIE_fn_vPushMatrix();
int FUN_8c068580(int, int, int);
float FUN_8c0686fc(float);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_xTrinomeResolution(int, int, float, float, float);
int FUN_8c076fc6(int, int, int);
int FUN_8c076ff2(int, int, int);
int FUN_8c077020(int, int, int);
int INT_fn_bFastRejectIntersectSegmentWithSphere(int, int, int, float);
int FUN_8c0807c0(void);
int FUN_8c080a20(int);
int FUN_8c081040(int, int);
int fn_hGetNextStateInState(int);
int GEO_lMainCullingSphere(int, int, int, int, float);
int FUN_8c098000(int);
int FUN_8c0980f4(int);
int FUN_8c09cf34(float);
int FUN_8c0ab4c0(int);
int FUN_8c0ab4c6(int, int);
float _app_atans(float);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _in_fmods(int, float, float);
float _in_ldexps(int, float);
float cos(float);
int gdFsChangeDir(int);
int gdFsCreateDirhn(int, int);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int kmyGenerateRegionArray(int, int, int);
int kmyZeroMemory(int, int);
int kmyiCheckNativeHandle(int);
int HIE_fn_vSendSPOToFixViewport(int a4, int a5, int a6, int a7);
int FUN_8c0427c0(void);
float FUN_8c07b6e0(int a4);
int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int GEO_vTurnLookAt(int a4, int a5);
int FUN_8c09815c(int a4, int a5, int a6, int a7);
int fn_p_stVectorOperations(int a4, int a5, int a6, int a7);
int FUN_8c075fb2(int a4, int a5, int a6);
int FUN_8c077280(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int fn_vTreatDynamicHierarchyOfPlatForms(int a4, int a5, int a6, int a7);
int PLA_fn_vComputeNextFrame(int a4, int a5, int a6, int a7);
int fn_p_ComputeJumpImpulsion(int a4, int a5, int a6, int a7);
int fn_vInsertActorInDynamicHierarchy(int a4, int a5);
float _in_atans(float f4);
int kmyGetDMAHANDLE(int a4);
int FUN_8c052ce0(int a4);
int INT_fn_bIntersectSegmentWithSphere(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int kmyCreateRegionArray(int a4);
int POS_fn_vRotatePositionAroundAxis(int a4, int a5, float f4);


int kmyGetDMAHANDLE(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (((((struct o4_int *)0x8C0ECC04)->v)) == 0) {
        (((struct o8_uint *)0x8C0ECC04)->v) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    (((struct o4_uint *)0x8C0ECC04)->v) = (((((struct o4_int *)0x8C0ECC04)->v)) + 0x1);
    if (a4 != 0) {
        if (a4 != 1) {
            t0 = 0x0;
            if (a4 != 2) {
            } else {
                t1 = 0x0;
                if ((int)((((struct o38_short *)0x8C0ECC04)->v)) < (int)0x20) {
                    (((struct o38_ushort *)0x8C0ECC04)->v) = (((((struct o38_short *)0x8C0ECC04)->v)) + 0x1);
                    t2 = (((struct o34_short *)0x8C0ECC04)->v);
                    (((struct o34_ushort *)0x8C0ECC04)->v) = (t2 + 0x1);
                    (((struct o34_ushort *)0x8C0ECC04)->v) = (((((struct o34_short *)0x8C0ECC04)->v)) & 0x1F);
                    t1 = (((((short)((t2 + 0x1) - 1) << 2) << 2) << 2) + 0x8C0EDC40);
                }
                t0 = t1;
            }
            t1 = t0;
        } else {
            t0 = 0x0;
            if ((int)((((struct o32_short *)0x8C0ECC04)->v)) < (int)0x20) {
                (((struct o32_ushort *)0x8C0ECC04)->v) = (((((struct o32_short *)0x8C0ECC04)->v)) + 0x1);
                t2 = (((struct o2E_short *)0x8C0ECC04)->v);
                (((struct o2E_ushort *)0x8C0ECC04)->v) = (t2 + 0x1);
                (((struct o2E_ushort *)0x8C0ECC04)->v) = (((((struct o2E_short *)0x8C0ECC04)->v)) & 0x1F);
                t0 = (((((short)((t2 + 0x1) - 1) << 2) << 2) << 2) + 0x8C0ED440);
            }
            t1 = t0;
        }
        t0 = t1;
    } else {
        t1 = 0x0;
        if ((int)((((struct o2C_short *)0x8C0ECC04)->v)) < (int)0x20) {
            (((struct o2C_ushort *)0x8C0ECC04)->v) = (((((struct o2C_short *)0x8C0ECC04)->v)) + 0x1);
            t2 = (((struct o28_short *)0x8C0ECC04)->v);
            (((struct o28_ushort *)0x8C0ECC04)->v) = (t2 + 0x1);
            (((struct o28_ushort *)0x8C0ECC04)->v) = (((((struct o28_short *)0x8C0ECC04)->v)) & 0x1F);
            t1 = (((((short)((t2 + 0x1) - 1) << 2) << 2) << 2) + 0x8C0ECC40);
        }
        t0 = t1;
    }
    if (t0 == 0) {
        t1 = (((struct o4_int *)0x8C0ECC04)->v);
        (((struct o4_uint *)0x8C0ECC04)->v) = (t1 - 1);
        if ((t1 - 1) == 0) {
            _builtin_set_imask(((unsigned int)(((((((struct o8_int *)0x8C0ECC04)->v)) & 0xF) << 2) << 2) >> 4));
        }
        t1 = 0x0;
    } else {
        kmyZeroMemory(t0, 0x40);
        *(unsigned int *)((t0 + 0x28)) = 0x1;
        *(unsigned int *)((t0 + 0x20)) = a4;
        t2 = (((struct o0_int *)0x8C0ECC04)->v);
        (((struct o0_uint *)0x8C0ECC04)->v) = (t2 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = ((t2 + 0x1) - 1);
        if ((unsigned int)((((struct o0_int *)0x8C0ECC04)->v)) >= (unsigned int)0x80000000) {
            (((struct o0_uint *)0x8C0ECC04)->v) = 0x1;
        }
        t1 = t0;
    }
    return t1;
}


int kmyCreateRegionArray(int a4)
{
    int stk[9];
    register int t0;
    register int t65;
    register int t2;
    register int t3;
    register int t4;
    register int t22;
    register int t8;
    register int t9;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t57;
    register int t29;
    register int t35;
    register int t55;
    register int t41;
    register int t42;
    register int t46;
    register int t1;

    t0 = kmyiCheckNativeHandle(a4);
    t65 = 0xEEEE;
    if ((t0 != 0) && ((t1 = *(int *)((a4 + 0xC)), t1 != 0) && ((unsigned int)t1 <= (unsigned int)0x8))) {
        t2 = *(int *)((a4 + 0x8));
        t3 = *(int *)((a4 + 0x4));
        t4 = *(int *)((a4 + 0xC));
        *(unsigned int *)(((int)stk + 0)) = ((t3 * t2) << 2);
        t22 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0xC)))) {
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                t11 = *(int *)(((((t9 << 2) << 1) + (a4 + 0x48)) + 0x0));
                t12 = *(int *)((0x8C0F3B6C + ((((unsigned int)((unsigned int)t11 >> 2) >> 2) & 0x3) << 2)));
                t13 = *(int *)((0x8C0F3B6C + ((((unsigned int)t11 >> 8) & 0x3) << 2)));
                t14 = *(int *)((0x8C0F3B6C + ((((unsigned int)((unsigned int)((unsigned int)t11 >> 8) >> 2) >> 2) & 0x3) << 2)));
                t15 = *(int *)((0x8C0F3B6C + ((((unsigned int)t11 >> 16) & 0x3) << 2)));
                t16 = *(int *)((0x8C0F3B6C + ((t11 & 0x3) << 2)));
                t17 = *(int *)(((int)stk + 0));
                t18 = t9;
                t9 = (t9 + 0x1);
                *(unsigned int *)(((((int)stk + 0) + 0x4) + (t18 << 2))) = (((((t12 + t13) + t14) + t15) + t16) * t17);
                t8 = (t8 + (((((t12 + t13) + t14) + t15) + t16) * t17));
                if ((unsigned int)t9 >= (unsigned int)(*(int *)((a4 + 0xC)))) {
                    break;
                }
            }
            t22 = t8;
        }
        t57 = 0xEEEE;
        if ((unsigned int)(t22 + ((((((t3 * t2) * t4) << 1) + ((t3 * t2) * t4)) << 2) << 1)) > (unsigned int)(*(int *)(((a4 + 0x18) + 0x4)))) {
        } else {
            t29 = *(int *)(((a4 + 0x18) + 0x4));
            *(unsigned int *)(((a4 + 0x18) + 0x10)) = ((((*(int *)(((a4 + 0x18) + 0xC))) - t22) - 256) & 0xFFFFFF80);
            *(unsigned int *)(((a4 + 0x18) + 0x18)) = ((((((unsigned int)((t29 - t22) - ((((((t3 * t2) * t4) << 1) + ((t3 * t2) * t4)) << 2) << 1)) >> 2) << 1) + ((unsigned int)((t29 - t22) - ((((((t3 * t2) * t4) << 1) + ((t3 * t2) * t4)) << 2) << 1)) >> 2)) + (*(int *)(((a4 + 0x18) + 0x0)))) & 0xFFFFFFE0);
            *(unsigned int *)(((a4 + 0x18) + 0x1C)) = (*(int *)(((a4 + 0x18) + 0x10)));
            *(unsigned int *)(((a4 + 0x18) + 0x14)) = (0xFFFFFF00 + (*(int *)(((a4 + 0x18) + 0x18))));
            t35 = (((struct o88_int *)(a4))->v);
            *(unsigned int *)((t35 + 0x8)) = (((*(int *)((t35 + 0x8))) & 0xFF000000) | (((*(int *)(((a4 + 0x18) + 0x24))) - (*(int *)(((a4 + 0x18) + 0x8)))) << 1));
            t55 = 0x0;
            if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0xC)))) {
                t41 = 0x0;
                t42 = 0x0;
                for (;;) {
                    *(unsigned int *)(((((t41 << 2) << 1) + ((a4 + 0x18) + 0x30)) + 0x4)) = ((*(int *)(((a4 + 0x18) + 0x10))) + t42);
                    t46 = (t41 << 2);
                    t41 = (t41 + 0x1);
                    t42 = (t42 + (*(int *)(((((int)stk + 0) + 0x4) + t46))));
                    if ((unsigned int)t41 >= (unsigned int)(*(int *)((a4 + 0xC)))) {
                        break;
                    }
                }
                t55 = t42;
            }
            kmyGenerateRegionArray(a4, (a4 + 0x18), a4);
            t57 = 0x0;
        }
        t65 = t57;
    }
    return t65;
}


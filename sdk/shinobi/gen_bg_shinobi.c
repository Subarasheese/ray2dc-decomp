/* Straight-line functions with calls and guards (batch gen_bg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10BC_uint { char p[0x10BC]; unsigned int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D4_uint { char p[0x10D4]; unsigned int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o10EC_uint { char p[0x10EC]; unsigned int v; };
struct o10F0_uint { char p[0x10F0]; unsigned int v; };
struct o10F8_uint { char p[0x10F8]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o448_uint { char p[0x448]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oF8C_uint { char p[0xF8C]; unsigned int v; };
struct oFA8_uint { char p[0xFA8]; unsigned int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
struct oFE0_uint { char p[0xFE0]; unsigned int v; };
struct oFE4_uint { char p[0xFE4]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010b08(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vInvertMatrix(int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c0337f4(int, int);
int FUN_8c042ea0(int);
int FUN_8c0430b6(int);
int FUN_8c04d8da(int);
int FUN_8c051860(int);
int FUN_8c051888(int, int, int);
int FUN_8c054420(int);
int fn_hIsTypeExistsInGeoObj(int, int);
int fn_p_stGetCurrentZoneSetOfType2(int, int);
int FUN_8c058c66(int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int, int, int, int);
int fn_hMakeOneObjectFromManyZdx(int, int);
int fn_eGetPrivilegedActivationZoneOfCharacter(int, int, int);
int fn_bIsAllDefaultPrivilegedActivationZoneOfCharacter(int, int);
int fn_lGetZdxListNumberOfElements(int, int);
int FUN_8c05b4e0(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c065208(int);
int FUN_8c0659e0(int);
int FUN_8c067480(int, int, int, int, int, int, int, int, int);
int FUN_8c0676b6(int, int, int, int);
int FUN_8c0677e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c070d20(int, int, int, int);
int FUN_8c0711a0(int, int);
int FUN_8c071592(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int INT_fn_ulGetPositionPointWithBox(int, int, int);
int FUN_8c076fc6(int, int, int);
int FUN_8c076ff2(int, int, int);
int FUN_8c077020(int, int, int);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
int INT_fn_bDetectIntersectSegmentWithFaceOfGeometricObject(int, int, int, int, int, int, int, int, int);
int FUN_8c07a9c0(void);
int FUN_8c0932dc(int);
int FUN_8c093416(int);
int FUN_8c09341a(int);
int fn_bDetectIntersectSegmentWithBoundingSphere(int, int, int, int);
int FUN_8c0a1746(int);
int FUN_8c0a2880(int);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int FUN_8c0d6700(int, int);
int buGetFileSize(int, int);
int FUN_8c0e0860(int, int);
int buAnalyzeBackupFileImage(int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int gdFsChangeDir(int);
int gdFsLoadDir(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_init_memory(void);
int mpdrv_memset_l(int, int, int);
int mpdrv_swapmode(int);
int FUN_8c0424b8(void);
int FUN_8c07ecc0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
float FUN_8c07e5e0(int a4, int a5, float f4, float f5, float f6, float f7);
int mpdrv_init_globals(void);
int FUN_8c0af4fa(int a4, int a5, int a6, int a7);
int FUN_8c04c3fe(int a4);
int fn_bThisTypeFromOneVsThisTypeFromTwo(int a4, int a5, int a6, int a7);
int FUN_8c066708(int a4, int a5, int a6, int a7);
int fn_p_stTransparenceProcedure(int a4, int a5, int a6, int a7, float f4, float f5);
int HIE_bDetectIntersectSegmentWithSuperObject(int a4, int a5, int a6);
int FUN_8c037700(void);
int INT_fn_bIntersectSegmentWithBox(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);


int mpdrv_init_globals(void)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t21;
    register int t24;
    register int t26;
    register int t31;
    register int t32;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;

    (((struct o10B4_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10B8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    t2 = 0x0;
    t3 = 0x6000;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)0x8C2F09FC;
        *(unsigned int *)((((0xFE8 + t5) + t2) + 0x0)) = (((((struct oFC8_int *)(t5))->v)) + t4);
        t7 = *(int *)0x8C2F09FC;
        t9 = ((0xFE8 + t7) + t2);
        t2 = (t2 + 0x4);
        (((struct o60_uint *)(t9))->v) = (((((struct oFC8_int *)(t7))->v)) + t3);
        t3 = (t3 + 0x400);
        t4 = (t4 + 0x400);
        if ((unsigned int)t2 >= (unsigned int)0x60) {
            break;
        }
    }
    t11 = *(int *)0x8C2F09FC;
    (((struct o10A8_uint *)(t11))->v) = ((((struct oFC4_int *)(t11))->v));
    t13 = *(int *)0x8C2F09FC;
    (((struct o10AC_uint *)(t13))->v) = (((((struct oFC4_int *)(t13))->v)) + 0x3000);
    t15 = *(int *)0x8C2F09FC;
    (((struct oFCC_uint *)(t15))->v) = ((((struct o10A8_int *)(t15))->v));
    mpdrv_memset_l(((*(int *)0x8C2F09FC) + 0x4), 0x0, 0x8);
    mpdrv_memset_l(((*(int *)0x8C2F09FC) + 0x28), 0x0, 0x108);
    t21 = 0x0;
    for (;;) {
        mpdrv_clear_deviceinfo((((*(int *)0x8C2F09FC) + 0x44C) + t21));
        t21 = (t21 + 0x78);
        if ((unsigned int)t21 >= (unsigned int)0xB40) {
            break;
        }
    }
    t24 = 0x0;
    for (;;) {
        t26 = ((0xF90 + (*(int *)0x8C2F09FC)) + t24);
        t24 = (t24 + 0x1);
        *(unsigned char *)((t26 + 0x0)) = 0x0;
        if ((int)t24 >= (int)0x18) {
            break;
        }
    }
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(signed char *)0x8C0F3FEC);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (*(signed char *)0x8C0F3FED);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (*(signed char *)0x8C0F3FEE);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C0F3FEF);
    t31 = *(volatile int *)0xA05F689C;
    t32 = 0xF;
    if ((int)(unsigned char)t31 <= (int)0x1) {
        t32 = 0x7;
    }
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x4) + 0x4);
    t34 = 0xA05F689C;
    t35 = ((((int)stk + 0) + 0x4) + 0x4);
    t36 = (((int)stk + 0) + 0x4);
    t37 = 0x0;
    t38 = 0x0;
    t39 = t21;
    for (;;) {
        if (((*(signed char *)((t36 + 0x0))) & (signed char)t32) != 0) {
            t35 = t38;
            t34 = (*(int *)0x8C2F09FC);
            t35 = (t35 + 0x1);
            t39 = 0x0;
            *(unsigned char *)((((0xF90 + t34) + t37) + 0x0)) = 0x52;
            for (;;) {
                t39 = (t39 + 0x1);
                t34 = (*(int *)0x8C2F09FC);
                *(unsigned char *)((((0xF90 + t34) + t35) + 0x0)) = 0x45;
                t35 = (t35 + 0x1);
                if ((int)t39 >= (int)0x5) {
                    break;
                }
            }
        }
        t36 = (t36 + 0x1);
        t38 = (t38 + 0x6);
        t37 = (t37 + 0x6);
        if ((unsigned int)t36 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
            break;
        }
    }
    (((struct o10C0_uint *)((*(int *)0x8C2F09FC)))->v) = 0xC3500000;
    (((struct oFDC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct oFD8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct oFE0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    (((struct o10C8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10EC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10E8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10CC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x5;
    (((struct o10D0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10D8_uint *)((*(int *)0x8C2F09FC)))->v) = 0xA;
    (((struct o10DC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x5;
    (((struct o10E0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct o10E4_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct oFAC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct oFB0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    (((struct oFBC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2F09FC) + 0x0)) = 0x54524F50;
    *(unsigned int *)(((*(int *)0x8C2F09FC) + 0x24)) = 0x20564544;
    (((struct o448_uint *)((*(int *)0x8C2F09FC)))->v) = 0x4F464E49;
    (((struct oF8C_uint *)((*(int *)0x8C2F09FC)))->v) = 0x4C424E45;
    (((struct oFA8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x54415453;
    (((struct oFE4_uint *)((*(int *)0x8C2F09FC)))->v) = 0x52444152;
    (((struct o10BC_uint *)((*(int *)0x8C2F09FC)))->v) = 0x54554F54;
    (((struct o10D4_uint *)((*(int *)0x8C2F09FC)))->v) = 0x43515244;
    (((struct o10F0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x434E5546;
    (((struct o10F8_uint *)((*(int *)0x8C2F09FC)))->v) = 0x20444E45;
    mpdrv_swapmode(0x0);
    return (mpdrv_init_memory());
}



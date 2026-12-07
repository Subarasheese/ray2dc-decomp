/* Straight-line functions with calls and guards (batch gen_bt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_uchar { unsigned char v; };

struct o0_uint { unsigned int v; };

struct o1_uchar { char p[0x1]; unsigned char v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_int { char p[0x14]; int v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o18_int { char p[0x18]; int v; };

struct o18_uint { char p[0x18]; unsigned int v; };

struct o1C0_int { char p[0x1C0]; int v; };

struct o2_uchar { char p[0x2]; unsigned char v; };

struct o24_float { char p[0x24]; float v; };

struct o24_short { char p[0x24]; short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o30_float { char p[0x30]; float v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o40_int { char p[0x40]; int v; };

struct o44_float { char p[0x44]; float v; };

struct o78_float { char p[0x78]; float v; };

struct o7C_float { char p[0x7C]; float v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o80_float { char p[0x80]; float v; };

struct o830_int { char p[0x830]; int v; };

struct o84_float { char p[0x84]; float v; };

struct o8C_int { char p[0x8C]; int v; };

struct o90_int { char p[0x90]; int v; };

struct oB4_int { char p[0xB4]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC8_int { char p[0xC8]; int v; };

struct oE0_int { char p[0xE0]; int v; };

struct oEC_float { char p[0xEC]; float v; };

struct oF0_uint { char p[0xF0]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int FUN_8c012acc(int);

int FUN_8c01342a(void);

int FUN_8c013b52(void);

int FUN_8c0148e0(void);

int FUN_8c0199c4(int);

int FUN_8c019e40(int);

int FUN_8c025562(int, int, int);

int FUN_8c025780(int, int, float);

int FUN_8c02594c(int, int, int);

int FUN_8c0337f4(int, int);

int FUN_8c035228(int);

int FUN_8c03525e(int, int);

int FUN_8c0352d6(int);

int TexLoad_LoadPvrTexture(int, int, int);

int FUN_8c03a8e0(int, int);

int FUN_8c0423c0(int, int);

int FUN_8c04297e(int, int);

int FUN_8c043074(int, int);

int FUN_8c0430b6(int);

int FUN_8c043d00(int, int, int);

int FUN_8c044212(int);

int fn_vChangeEngineMode(int);

int fn_vFreeNextLevelName(void);

extern int FUN_8c045700();

int fn_vStartEngineClock(void);

int fn_v_DynamicAlloc(int, int, int, int);

int fn_v_DynamicFree(int, int);

int FUN_8c04c300(void);

int fn_vInitGameLoop(void);

int fn_vInitDeadLoop(int);

int fn_hMSLightGetLightNodeInSector(int);

int FUN_8c050ba6(int);

int fn_vSectInfoInitForSingleCharacter(int, int);

int FUN_8c055ae2(int, int, int, int, int, int, int);

int FUN_8c05688a(int, int, int);

int FUN_8c05b2c0(void);

int FUN_8c05b4bc(int, int);

int FUN_8c05b4d4(int);

int MOR_fn_vMorphTo(int);

int MOR_fn_vCleanMorphTask(int);

int MOR_fn_bRemoveMorphedObjectFromHierarchy(int, int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int HIE_fn_p_stCreateSuperObjectTab(int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065166(int);

int FUN_8c0659e0(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c070b80(int, int, int, int, int);

int FUN_8c070bd6(int, int, int, int);

int FUN_8c070c2a(int, int, int, int);

int FUN_8c070c80(int, int, int, int);

int FUN_8c071ce0(int);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int FUN_8c07a340(int, int, float);

int FUN_8c07ca40(int, int, int, int);

int FUN_8c07f76c(int, int, int, int);

int FUN_8c080050(int);

int FUN_8c082d38(int, int);

int FUN_8c087fe0(int, int);

int FUN_8c0881cc(int);

int FUN_8c088280(int);

int FUN_8c089280(int);

int DNM_fn_vDynamicsCopyClone(int, int);

int FUN_8c090d60(int, int);

int FUN_8c090dac(int, int);

int FUN_8c0931fe(int);

int FUN_8c094480(int, int);

int FUN_8c0944fa(int, int);

int FUN_8c09cf24(int);

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int FUN_8c0d4c00(int);

int FUN_8c0e0a40(int, int);

int FUN_8c0f2acc(int, int);

extern void _builtin_prefetch(void *);

int buGetLastError(int);

int buLoadFile(int, int, int, int);

int gdFsChangeDir(int);

int gdFsGetNumRd(int);

int gdFsSetDir(void);

int kmyEnableASyncCopy(int);

int kmyMemCopy(int, int, int);

int TexLoad_ReadTexArchive(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

int GAM_fn_vChooseTheGoodInit(int a4, int a5, int a6, int a7);

int FUN_8c0399d8(void);

int FUN_8c043d5c(void);

int GEO_fn_vMorphAddInMainLoop(int a4, int a5, int a6);

int kmyGetFreeSize(int a4, int a5);

int FUN_8c042b96(int a4);

int fn_p_stJFFTXTProcedure(int a4, int a5, int a6, int a7);

int FUN_8c0805a0(int a4, int a5, int a6, int a7, int a8, float f4, float f5);

int kmEndPass(int a4);

int FUN_8c035780(int a4, int a5, int a6);

int fn_vDynamCopyClone(int a4, int a5);

int fn_p_stGraphFunction(int a4, int a5, int a6, int a7);

int FUN_8c0672c0(int a4, int a5, int a6);

int FUN_8c088d2e(int a4, int a5);

int FUN_8c0917d0(int a4, int a5, int a6, int a7, int a8);

int FUN_8c036cee(int a4, int a5);

int sdSndMemAllocateBank(int a4, int a5, int a6, int a7);

int fn_vSectInfoInit(int a4, int a5);

int TexLoad_ReadTexArchive(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[24];
    register int t0;
    register int t2;
    register int t4;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t66;
    register int t16;
    register int t17;
    int t18;
    register int t19;
    register int t21;
    register int t23;
    register int t26;
    register int t28;
    register int t29;
    register int t61;
    register int t63;
    register int t75;
    register int t76;
    register int t93;
    register int t72;
    register int t20;
    register int t22;
    register int t25;
    register int t27;
    register int t45;
    register int t46;
    register int t48;
    register int t49;
    register int t50;

    stk[15] = a8;
    *(unsigned int *)(((int)stk + 24)) = a7;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)(((int)stk + 24));
    t2 = ((t0 + 0x20) & 0xFFFFFFE0);
    if (((t0 + 0x20) & 0x1F) != 0) {
    } else {
        t2 = (*(int *)(((int)stk + 24)));
    }
    t4 = a8;
    if (((a8 + 0x20) & 0x1F) != 0) {
        t4 = (((a8 + 0x3F) & 0xFFFFFFE0) - 32);
    }
    gdFsGetNumRd(((((struct o830_int *)((*(int *)(((int)stk + 4)))))->v)));
    t16 = FUN_8c012acc((*(int *)(((int)stk + 4))));
    t11 = *(signed char *)(((t2 + 0x4) + 0x0));
    t12 = *(signed char *)((((t2 + 0x4) + 0x1) + 0x0));
    t13 = *(signed char *)(((((t2 + 0x4) + 0x1) + 0x1) + 0x0));
    t14 = *(signed char *)((((((t2 + 0x4) + 0x1) + 0x1) + 0x1) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
    t66 = 0x0;
    if ((unsigned int)0x0 >= (unsigned int)(*(int *)(((int)stk + 8)))) {
        t72 = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
    } else {
        t17 = 0x0;
        t18 = ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8));
        t19 = ((t2 + 0x4) + ((((unsigned char)t11 | ((unsigned char)t12 << 8)) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)));
        t21 = 0x0;
        t23 = (((((t2 + 0x4) + 0x1) + 0x1) + 0x1) + 0x1);
        for (;;) {
            t26 = *(int *)(((int)stk + 4));
            if ((unsigned int)t23 < (unsigned int)t26) {
                t28 = t27;
                t29 = t4;
                for (;;) {
                    t16 = (*(signed char *)((t23 + 0x0)));
                    t16 = (unsigned char)t16;
                    if ((t16 & 1) == 0) {
                        t18 = *(signed char *)((t23 + 0x0));
                        t23 = (t23 + 0x1);
                        t17 = (unsigned char)t18;
                        if (t17 != 0) {
                            t18 = (unsigned char)t18;
                            t18 = ((unsigned int)t18 >> 2);
                            t17 = 0x0;
                            t28 = (unsigned char)t18;
                            t19 = 0x0;
                            if ((unsigned int)t17 < (unsigned int)t28) {
                                for (;;) {
                                    t25 = (*(signed char *)((t23 + 0x0)));
                                    t23 = (t23 + 0x1);
                                    t19 = (t19 + 0x1);
                                    *(unsigned char *)((t29 + 0x0)) = t25;
                                    t29 = (t29 + 0x1);
                                    if ((unsigned int)t19 >= (unsigned int)t28) {
                                        break;
                                    }
                                }
                            }
                        } else {
                            t26 = *(signed char *)((t23 + 0x0));
                            t23 = (t23 + 0x1);
                            *(unsigned char *)((t29 + 0x0)) = t26;
                            t29 = (t29 + 0x1);
                            t17 = *(signed char *)((t23 + 0x0));
                            t23 = (t23 + 0x1);
                            *(unsigned char *)((t29 + 0x0)) = t17;
                            t29 = (t29 + 0x1);
                            t26 = *(signed char *)((t23 + 0x0));
                            t23 = (t23 + 0x1);
                            *(unsigned char *)((t29 + 0x0)) = t26;
                            t29 = (t29 + 0x1);
                            t17 = *(signed char *)((t23 + 0x0));
                            t23 = (t23 + 0x1);
                            *(unsigned char *)((t29 + 0x0)) = t17;
                            t29 = (t29 + 0x1);
                        }
                        t45 = t25;
                        t46 = t17;
                        t48 = t18;
                        t49 = t19;
                        t50 = t28;
                    } else {
                        t18 = *(signed char *)((t23 + 0x0));
                        t23 = (t23 + 0x1);
                        t19 = t29;
                        t22 = 0xFF000000;
                        t17 = *(signed char *)((t23 + 0x0));
                        t23 = (t23 + 0x1);
                        t18 = (unsigned char)t18;
                        t20 = 0xFFFFFE;
                        t17 = (unsigned char)t17;
                        t26 = *(signed char *)((t23 + 0x0));
                        t23 = (t23 + 0x1);
                        t17 = (t17 << 8);
                        t18 = (t18 | t17);
                        t17 = *(signed char *)((t23 + 0x0));
                        t23 = (t23 + 0x1);
                        t26 = (unsigned char)t26;
                        t17 = (unsigned char)t17;
                        t17 = (t17 << 16);
                        t26 = (t26 << 16);
                        t17 = (t17 << 8);
                        t18 = (t18 | t26);
                        t18 = (t18 | t17);
                        t17 = 0x8C0685B4;
                        t22 = (t22 & t18);
                        t22 = ((unsigned int)t22 >> 16);
                        t20 = (t20 & t18);
                        t20 = ((unsigned int)t20 >> 1);
                        t22 = ((unsigned int)t22 >> 8);
                        t28 = t22;
                        t19 = (t19 - t20);
                        t18 = t29;
                        t16 = (FUN_0c187a88(t18, t19, t28));
                        t29 = (t29 + t22);
                    }
                    t25 = t45;
                    t17 = t46;
                    t26 = (*(int *)(((int)stk + 4)));
                    t18 = t48;
                    t19 = t49;
                    t28 = t50;
                    if ((unsigned int)t23 >= (unsigned int)t26) {
                        break;
                    }
                }
            }
            t19 = t21;
            t16 = (*(int *)(((int)stk + 12)));
            t19 = (t19 << 2);
            t19 = (*(int *)((t19 + t16)));
            t18 = t4;
            t16 = (TexLoad_LoadPvrTexture(t18, t19, ((((t21 << 2) << 2) << 1) + a9)));
            t19 = t23;
            t18 = *(signed char *)((t23 + 0x0));
            t23 = (t23 + 0x1);
            t21 = (t21 + 0x1);
            t61 = *(signed char *)((t23 + 0x0));
            t23 = (t23 + 0x1);
            t18 = (unsigned char)t18;
            t17 = *(signed char *)((t23 + 0x0));
            t23 = (t23 + 0x1);
            t18 = (t18 | ((unsigned char)t61 << 8));
            t63 = *(signed char *)((t23 + 0x0));
            t23 = (t23 + 0x1);
            t17 = (unsigned char)t17;
            t17 = (t17 << 16);
            t18 = (t18 | t17);
            t18 = (t18 | (((unsigned char)t63 << 16) << 8));
            t19 = (t19 + t18);
            *(unsigned int *)(((int)stk + 4)) = t19;
            if ((unsigned int)t21 >= (unsigned int)(*(int *)(((int)stk + 8)))) {
                break;
            }
        }
        t66 = t21;
        t72 = t19;
    }
    if (a12 != 0) {
        t75 = ((int (*)(int, int))(FUN_8c0d0770))((*(int *)(((int)stk + 24))), t72);
        *(unsigned int *)0x8C0C5530 = 0x0;
        t76 = ((int (*)(int))(FUN_8c0d0770))(a8);
    } else {
        FUN_8c064eb8((((int)stk + 4) + 0x14));
        *(unsigned int *)0x8C0C5530 = 0x0;
        FUN_8c064eb8((((int)stk + 4) + 0x38));
    }
    t93 = 0x0;
    if (t66 == (*(int *)(((int)stk + 8)))) {
        FUN_8c0e0a40((((int)stk + 4) + 0xC), (((int)stk + 4) + 0x10));
        if ((*(signed char *)0x8C0C5534) != 0) {
            FUN_8c03a8e0(((((struct o90_int *)((*(int *)0x8C0C55F0)))->v)), ((((struct o8C_int *)((*(int *)0x8C0C55F0)))->v)));
        }
        t93 = 0x1;
    }
    return t93;
}

int FUN_8c0399d8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)0x8C0C54E4;
    t1 = *(int *)0x8C0FA894;
    t2 = *(int *)(((*(int *)((t1 + (t0 << 2)))) + 0x1C));
    t3 = *(int *)(((*(int *)((t1 + ((0x1 ^ t0) << 2)))) + 0x1C));
    t0 = 0x737BC;
    if ((*(int *)0x8C0BDBF4) == 2) {
        t0 = 0x81DBC;
    }
    t1 = 0x8C0BDBF4;
    t4 = 0x8C0C54E4;
    t5 = ((t2 | 0xA5000000) + t0);
    t2 = ((t3 | 0xA5000000) + t0);
    t0 = 0x0;
    t3 = 0x8C1598C4;
    for (;;) {
        t7 = 0xF0;
        for (;;) {
            t8 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            if ((unsigned char)t8 != 0) {
                t9 = (unsigned char)t8;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t4 = t9;
                t1 = t9;
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 << 8);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t4 = (t4 | t1);
                t9 = t4;
                t9 = (t9 | ((unsigned int)((unsigned int)(unsigned char)t8 >> 2) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t8 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t8 != 0) {
                t9 = (unsigned char)t8;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t4 = t9;
                t1 = t9;
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 << 8);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t4 = (t4 | t1);
                t9 = t4;
                t9 = (t9 | ((unsigned int)((unsigned int)(unsigned char)t8 >> 2) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t9 = (*(signed char *)((t3 + 0x0)));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t9 != 0) {
                t8 = (unsigned char)t9;
                t9 = (unsigned char)t9;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t1 = t9;
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t9 = (((((((t9 >> 1) >> 1) >> 1) << 8) << 2) << 1) | t1);
                t9 = (t9 | (((t8 >> 1) >> 1) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t9 = (*(signed char *)((t3 + 0x0)));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t9 != 0) {
                t8 = (unsigned char)t9;
                t9 = (unsigned char)t9;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t1 = t9;
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t9 = (((((((t9 >> 1) >> 1) >> 1) << 8) << 2) << 1) | t1);
                t9 = (t9 | (((t8 >> 1) >> 1) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
                t6 = (((t8 >> 1) >> 1) >> 1);
            } else {
                t6 = (unsigned char)t9;
            }
            t7 = (t7 - 0x1);
            t5 = (t5 + 0x2);
            t2 = (t2 + 0x2);
            if (t7 != 0) continue;
            break;
        }
        t0 = (t0 + 0x1);
        t5 = (t5 + 0x320);
        t2 = (t2 + 0x320);
        if ((int)t0 < (int)0x1E) continue;
        break;
    }
    return t6;
}

int FUN_8c043d5c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C0C423C)->v);
    if (t0 != 0) {
        (((struct o10_uint *)0x8C0C423C)->v) = (HIE_fn_p_stCreateSuperObjectTab(t0));
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90((((((struct o0_int *)0x8C0C423C)->v)) * 0x2C)));
        } else {
            t0 = (FUN_8c0199c4((((((struct o0_int *)0x8C0C423C)->v)) * 0x2C)));
        }
        (((struct o14_uint *)0x8C0C423C)->v) = t0;
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90((((((struct o0_int *)0x8C0C423C)->v)) << 2)));
        } else {
            t0 = (FUN_8c0199c4((((((struct o0_int *)0x8C0C423C)->v)) << 2)));
        }
        (((struct o18_uint *)0x8C0C423C)->v) = t0;
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
                break;
            }
            t1 = ((((struct o18_int *)0x8C0C423C)->v));
            *(unsigned int *)(((t0 << 2) + t1)) = 0x0;
            t1 = (FUN_8c043d00(0xFFFFFFFF, 0xFFFFFFFF, 0x10000));
            t2 = (((struct o10_int *)0x8C0C423C)->v);
            t3 = t1;
            t4 = 0x1;
            if (t3 != 0) {
                t4 = 0x2;
            }
            *(unsigned int *)((((((((t0 << 2) << 1) + t0) << 2) << 1) + t2) + 0x0)) = t4;
            t1 = t0;
            t1 = (t1 << 2);
            t1 = (t1 << 1);
            t1 = (t1 + t0);
            *(unsigned int *)((((((((t0 << 2) << 1) + t0) << 2) << 1) + ((((struct o10_int *)0x8C0C423C)->v))) + 0x4)) = t3;
            t1 = (t1 << 2);
            t1 = (t1 << 1);
            t2 = (*(int *)((t3 + 0x0)));
            t1 = (t1 + ((((struct o10_int *)0x8C0C423C)->v)));
            t2 = (t2 + 0x18);
            *(unsigned int *)((t1 + 0x20)) = t2;
            t4 = (((struct o10_int *)0x8C0C423C)->v);
            t2 = 0x8C05688A;
            t1 = (FUN_8c05688a((*(int *)((t3 + 0x4))), ((((((t0 << 2) << 1) + t0) << 2) << 1) + t4), t4));
            t2 = 0x8C0685B4;
            t1 = (FUN_0c187a88(((t0 * 0x2C) + ((((struct o14_int *)0x8C0C423C)->v))), t3, 0x2C));
            t2 = 0x8C0686B8;
            t1 = (FUN_8c0686b8(t3, 0x0, 0x2C));
            t0 = (t0 + 0x1);
        }
        t0 = t1;
    }
    return t0;
}


int FUN_8c0805a0(int a4, int a5, int a6, int a7, int a8, float f4, float f5)
{
    int stk[32];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u9;
    register float u12;
    register float u15;
    register float u18;
    register float u21;
    register float u24;
    register float u27;
    register float u30;
    register float u33;
    register float u36;
    register float u39;
    register float u42;
    register int t50;
    register float u53;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u1 = *(float *)((a7 + 0x0));
    u2 = (((struct o4_float *)(a7))->v);
    u3 = (((struct o8_float *)(a7))->v);
    u4 = *(float *)((a8 + 0x0));
    u5 = (((struct o4_float *)(a8))->v);
    u6 = (((struct o8_float *)(a8))->v);
    u9 = (f5 * u4);
    (((struct o44_float *)(((int)stk + 0)))->v) = (((*(float *)((a4 + 0x0))) - ((f4 * u1))) + u9);
    u12 = (f5 * u5);
    (((struct o4_float *)((((int)stk + 0) + 0x44)))->v) = ((((((struct o4_float *)(a4))->v)) - ((f4 * u2))) + u12);
    u15 = (f5 * u6);
    (((struct o8_float *)((((int)stk + 0) + 0x44)))->v) = ((((((struct o8_float *)(a4))->v)) - ((f4 * u3))) + u15);
    u18 = (f5 * u4);
    (((struct oC_float *)((((int)stk + 0) + 0x44)))->v) = (((*(float *)((a4 + 0x0))) + ((f4 * u1))) + u18);
    u21 = (f5 * u5);
    (((struct o4_float *)(((((int)stk + 0) + 0x44) + 0xC)))->v) = ((((((struct o4_float *)(a4))->v)) + ((f4 * u2))) + u21);
    u24 = (f5 * u6);
    (((struct o8_float *)(((((int)stk + 0) + 0x44) + 0xC)))->v) = ((((((struct o8_float *)(a4))->v)) + ((f4 * u3))) + u24);
    u27 = (f5 * u4);
    (((struct o18_float *)((((int)stk + 0) + 0x44)))->v) = (((*(float *)((a4 + 0x0))) + ((f4 * u1))) - u27);
    u30 = (f5 * u5);
    (((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x18)))->v) = ((((((struct o4_float *)(a4))->v)) + ((f4 * u2))) - u30);
    u33 = (f5 * u6);
    (((struct o8_float *)(((((int)stk + 0) + 0x44) + 0x18)))->v) = ((((((struct o8_float *)(a4))->v)) + ((f4 * u3))) - u33);
    u36 = (f5 * u4);
    (((struct o24_float *)((((int)stk + 0) + 0x44)))->v) = (((*(float *)((a4 + 0x0))) - ((f4 * u1))) - u36);
    u39 = (f5 * u5);
    (((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x24)))->v) = ((((((struct o4_float *)(a4))->v)) - ((f4 * u2))) - u39);
    u42 = (f5 * u6);
    (((struct o8_float *)(((((int)stk + 0) + 0x44) + 0x24)))->v) = ((((((struct o8_float *)(a4))->v)) - ((f4 * u3))) - u42);
    (((struct o30_float *)((((int)stk + 0) + 0x44)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x30)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(((((int)stk + 0) + 0x44) + 0x30)))->v) = ((((struct o8_float *)(a4))->v));
    FUN_8c07ca40(0x5, (((int)stk + 0) + 0x44), (*(int *)(((int)_builtin_get_gbr() + 44))), (t0 + 0x10));
    FUN_8c07f76c(t0, 0x5, (*(int *)(((int)_builtin_get_gbr() + 44))), (((int)stk + 0) + 0x8));
    (((struct o1_uchar *)0x8C0BDEA0)->v) = 0x1;
    t50 = *(int *)(((int)stk + 0));
    u53 = (float)t50;
    if (0.0f > (float)t50) {
        u53 = ((float)t50 + 4.2949673e+09f);
    }
    *(float *)0x8C11EEA8 = u53;
    (((struct o2_uchar *)0x8C0BDEA0)->v) = 0x1;
    (((struct o0_uchar *)0x8C0BDEA0)->v) = 0x0;
    FUN_8c080050((*(int *)(((int)stk + 4))));
    FUN_8c07a340((((int)stk + 0) + 0x8), 0x1, ((((struct o38_float *)((((int)stk + 0) + 0x8)))->v)));
    (((struct o1_uchar *)0x8C0BDEA0)->v) = 0x0;
    (((struct o2_uchar *)0x8C0BDEA0)->v) = 0x0;
    return (unsigned char)(*(signed char *)0x8C0BDEA0);
}

int FUN_8c035780(int a4, int a5, int a6)
{
    int stk[2];
    int t4;

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_4 = a4;
    v0_3 = a5;
    v0_2 = a6;
    v0_0 = *(int *)(((int)_builtin_get_gbr() + 84));
    v0_1 = (((struct oE0_int *)(v0_0))->v);
    *(unsigned int *)((((((struct o8_int *)0x8C0FA82C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8));
    v0_5 = (((struct o0_int *)0x8C0FA82C)->v);
    t4 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_5) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((0x3FFFFFF & t4) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    v0_0 = kmyMemCopy(((0x3FFFFFF & t4) | 0xE0000000), (0xE0 + v0_0), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    *(unsigned int *)(((int)stk + 0)) = 0x8C140D00;
    v0_0 = (v0_0);
    v0_1 = ((((0x7 & ((unsigned int)((unsigned int)v0_1 >> 16) >> 8)) << 2) + v0_5));
    v0_2 = (v0_2);
    v0_3 = (v0_3);
    v0_4 = (v0_4);
    v0_7 = ((((0x3FFFFFF & t4) | 0xE0000000) + 0x20));
    v0_5 = (0x8C140CFC);
    v0_6 = (0x8C140D04);
    L_8C0358D8:;
    if ((v0_2 != 0)) goto L_8C035820;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + (v0_7 - (*(int *)(((int)stk + 4)))));
    return v0_0;
    L_8C035820:;
    v0_0 = ((FUN_8c035228(v0_4)));
    if ((((((*(int *)(((*(int *)((v0_5 + 0x0))) + 0x0))) & (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0)))) & (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x0)))) & 0x80000000) != 0)) goto L_8C0358D2;
    if (((int)(*(int *)(((*(int *)((v0_5 + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C03585C;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 4))))) goto L_8C03585C;
    v0_8 = *(int *)((v0_6 + 0x0));
    v0_9 = *(int *)(((int)_builtin_get_gbr() + 4));
    v0_0 = (v0_9);
    if (((int)(*(int *)((v0_8 + 0x0))) > (int)v0_9)) goto L_8C0358D2;
    L_8C03585C:;
    v0_8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_0 = ((v0_8 + 0x4));
    if ((((((*(int *)(((*(int *)((v0_5 + 0x0))) + 0x4))) & (*(int *)(((v0_8 + 0x4) + 0x0)))) & (*(int *)(((*(int *)((v0_6 + 0x0))) + 0x4)))) & 0x80000000) != 0)) goto L_8C0358D2;
    if (((int)(*(int *)(((*(int *)((v0_5 + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C03589C;
    if (((int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x4))) <= (int)(*(int *)(((int)_builtin_get_gbr() + 8))))) goto L_8C03589C;
    v0_8 = *(int *)((v0_6 + 0x0));
    v0_9 = *(int *)(((int)_builtin_get_gbr() + 8));
    v0_0 = (v0_9);
    if (((int)(*(int *)((v0_8 + 0x4))) > (int)v0_9)) goto L_8C0358D2;
    L_8C03589C:;
    v0_8 = *(int *)((v0_5 + 0x0));
    v0_0 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    v0_9 = *(int *)((v0_6 + 0x0));
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_1 = (((struct o4_float *)(v0_0))->v);
    w0_3 = *(float *)((v0_9 + 0x0));
    w0_4 = (((struct o4_float *)(v0_8))->v);
    w0_2 = ((w0_3 - w0_0) * (w0_4 - w0_1));
    v0_0 = (0x4);
    w0_3 = (((w0_3 - w0_0) * (w0_4 - w0_1)));
    if ((0.0f > ((((((((struct o4_float *)(v0_9))->v)) - w0_1) * ((*(float *)((v0_8 + 0x0))) - w0_0))) - w0_2))) goto L_8C0358D2;
    FUN_8c03525e(v0_4, v0_3);
    v0_7 = FUN_8c0352d6(v0_7);
    v0_0 = (v0_7);
    v0_7 = (v0_7);
    L_8C0358D2:;
    v0_2 = ((v0_2 - 1));
    v0_3 = ((v0_3 + 0x6));
    v0_4 = ((v0_4 + 0x6));
    goto L_8C0358D8;
}

int fn_vDynamCopyClone(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t10;
    register int t55;
    register int t23;
    register int t28;
    register int t33;
    register int t38;
    register int t41;
    register int t64;
    register int t65;
    register int t83;
    register int t84;
    register int t85;
    register int t86;
    register int t91;
    register int t88;

    t0 = *(int *)((a5 + 0x8));
    t1 = *(int *)((a4 + 0x8));
    t2 = *(int *)((t0 + 0x0));
    t3 = *(int *)((t1 + 0x0));
    if (t2 == 0) {
    } else {
        *(unsigned char *)(((int)stk + 0)) = (FUN_8c044212(a4));
        t10 = 0x2;
        if (((*(int *)((t2 + 0xC))) & 0x4) != 0) {
        } else {
            t10 = 0x0;
            if (((*(int *)((t2 + 0xC))) & 0x2) != 0) {
                t10 = 0x1;
            }
        }
        t55 = 0x1;
        if (t3 != 0) {
            if (t10 != 2) {
                if (t10 != 1) {
                    t55 = 0x1;
                    if (t10 != 0) {
                    } else {
                        t23 = 0x0;
                        if (((*(int *)((t3 + 0xC))) & 0x1) != 0) {
                            t23 = 0x1;
                        }
                        t55 = (((t23 == 0)) ? 1 : 0);
                    }
                } else {
                    t28 = 0x0;
                    if (((*(int *)((t3 + 0xC))) & 0x2) != 0) {
                        t28 = 0x1;
                    }
                    t55 = (((t28 == 0)) ? 1 : 0);
                }
            } else {
                t33 = 0x1;
                if (((*(int *)((t3 + 0xC))) & 0x4) == 0) {
                    t33 = 0x0;
                }
                t55 = (((t33 == 0)) ? 1 : 0);
            }
            t38 = 0x0;
            if (((*(int *)((t2 + 0xC))) & 0x4000) != 0) {
                t38 = 0x1;
            }
            t41 = 0x0;
            if (((*(int *)((t3 + 0xC))) & 0x4000) != 0) {
                t41 = 0x1;
            }
            if (t38 != t41) {
                t55 = 0x1;
            }
            if ((unsigned char)t55 != 0) {
                fn_v_DynamicFree(t1, 0x4);
            }
        }
        if ((unsigned char)t55 != 0) {
            t64 = *(signed char *)(((int)stk + 0));
            t65 = 0x0;
            if (((*(int *)((t2 + 0xC))) & 0x4000) != 0) {
                t65 = 0x1;
            }
            fn_v_DynamicAlloc(t1, t10, t65, t64);
        }
        DNM_fn_vDynamicsCopyClone((*(int *)((t1 + 0x0))), (*(int *)((t0 + 0x0))));
        t91 = FUN_0c187a88((*(int *)((t1 + 0x4))), (*(int *)((t0 + 0x4))), 0x1C);
        *(unsigned int *)((t1 + 0x8)) = (*(int *)((t0 + 0x8)));
        t83 = *(int *)((t1 + 0x0));
        if ((*(signed char *)(((int)stk + 0))) != 0) {
            t84 = *(int *)((t83 + 0xC));
            *(unsigned int *)((t83 + 0xC)) = (t84 | 0x40000);
            t88 = (t84 | 0x40000);
        } else {
            t85 = *(int *)((t1 + 0x0));
            t86 = *(int *)((t85 + 0xC));
            *(unsigned int *)((t85 + 0xC)) = (t86 & 0xFFFBFFFF);
            t88 = (t86 & 0xFFFBFFFF);
        }
        *(unsigned int *)((t83 + 0xC)) = t88;
    }
    return t91;
}

int FUN_8c088d2e(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((*(short *)0x8C0C879C) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        t0 = 0x7FFF;
    } else {
        if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
            if ((*(int *)((0x8C2E2544 + ((short)a4 << 2)))) == 0) {
                *(unsigned int *)0x8C2E2540 = 0x100C;
                t1 = 0x7FFD;
            } else {
                t0 = FUN_8c0881cc(a4);
                if ((short)t0 == 0x7FFF) {
                    *(unsigned int *)0x8C2E2540 = 0x100D;
                    *(unsigned short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0)) = 0x1;
                    t1 = 0x7FFF;
                } else {
                    if ((short)t0 == 0x7FFD) {
                        *(unsigned short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0)) = 0x1;
                    } else {
                        *(unsigned short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0)) = (FUN_8c088280((short)a4));
                    }
                    if ((unsigned short)(*(short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0))) == 0x7FFF) {
                        *(unsigned short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0)) = 0x1;
                    } else {
                        if (((unsigned short)(*(short *)(((0xA + (*(int *)((0x8C2E2544 + ((short)a4 << 2))))) + 0x0))) & 0x6) != 0) {
                            FUN_8c089280(a4);
                        }
                    }
                    t0 = FUN_8c087fe0(a4, (*(int *)((0x8C2E2544 + ((short)a4 << 2)))));
                    t1 = 0x7FFE;
                    if ((short)t0 == 0x7FFF) {
                        *(unsigned int *)0x8C2E2540 = 0x100D;
                        t1 = 0x7FFF;
                    }
                }
            }
            t0 = t1;
        } else {
            *(unsigned int *)0x8C2E2540 = 0x1005;
            t0 = 0x7FFF;
        }
    }
    return t0;
}

int FUN_8c0917d0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[8];

    register int R2;
    register float F2;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    v0_4 = a4;
    v0_0 = a5;
    v0_2 = a6;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned char *)(((int)stk + 12)) = 0x0;
    *(unsigned char *)(((int)stk + 16)) = 0x0;
    v0_3 = (((struct o2E_short *)(v0_1))->v);
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (0x0);
    v0_4 = (v0_3);
    if ((v0_3 == 7)) goto L_8C09180A;
    if ((v0_4 == 8)) goto L_8C09180A;
    v0_3 = (0x0);
    L_8C09180C:;
    if (((unsigned char)v0_3 != 0)) goto L_8C091816;
    v0_0 = (0x0);
    L_8C091934:;
    return v0_0;
    L_8C091816:;
    v0_3 = (v0_2);
    L_8C091928:;
    if (((int)v0_3 >= (int)(*(int *)(((int)stk + 4))))) goto L_8C091932;
    v0_4 = *(int *)(((int)stk + 8));
    v0_6 = (((struct o2E_short *)(((v0_3 * 0x68) + v0_4)))->v);
    v0_5 = (((v0_3 * 0x68) + v0_4));
    v0_4 = ((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)));
    if (!(((unsigned char)(-((((v0_6 == 99)) ? 1 : 0) - 1)) != 0))) goto L_8C091926;
    v0_4 = (0x1);
    if ((v0_5 != v0_1)) goto L_8C091880;
    *(unsigned char *)(((int)stk + 16)) = v0_4;
    goto L_8C091926;
    L_8C091926:;
    v0_3 = ((v0_3 + 0x1));
    goto L_8C091928;
    L_8C091880:;
    v0_6 = (unsigned char)(FUN_8c090d60((*(int *)(((int)stk + 0))), (v0_5 + 0x4))) == 0;
    v0_7 = (0x8C05E612);
    if (v0_6) goto L_8C0918D2;
    FUN_8c05e612((((int)stk + 0) + 0x14), (v0_1 + 0x10), (v0_5 + 0x10));
    w0_0 = (0.0f);
    if (((*(float *)(((int)stk + 20))) != 0.0f)) goto L_8C091926;
    if (((*(float *)(((int)stk + 24))) != w0_0)) goto L_8C091926;
    if (((*(float *)(((int)stk + 28))) != 0.0f)) goto L_8C091926;
    w0_0 = FUN_8c05e55c((v0_5 + 0x4), a8);
    w0_1 = (w0_0);
    if ((!(0.0f > w0_0))) goto L_8C091926;
    v0_0 = (v0_4);
    goto L_8C091926;
    L_8C0918D2:;
    v0_6 = (unsigned char)(FUN_8c090dac((*(int *)(((int)stk + 0))), (v0_5 + 0x4))) == 0;
    if (v0_6) goto L_8C091926;
    FUN_8c05e612((((int)stk + 0) + 0x14), (v0_1 + 0x10), (v0_5 + 0x10));
    w0_0 = *(float *)(((int)stk + 28));
    w0_1 = (w0_0);
    if ((!(0.449999988f > w0_0))) goto L_8C091926;
    w0_0 = (0.0f);
    if (((*(float *)(((int)stk + 20))) != 0.0f)) goto L_8C091912;
    if (((*(float *)(((int)stk + 24))) != w0_0)) goto L_8C091912;
    if ((w0_1 == 0.0f)) goto L_8C091926;
    L_8C091912:;
    if (((unsigned char)v0_0 == 0)) goto L_8C091926;
    if (((*(signed char *)(((int)stk + 16))) == 0)) goto L_8C091926;
    *(unsigned char *)(((int)stk + 12)) = v0_4;
    v0_0 = (v0_2);
    goto L_8C091926;
    L_8C091932:;
    v0_0 = ((*(signed char *)(((int)stk + 12))));
    goto L_8C091934;
    L_8C09180A:;
    v0_3 = (0x1);
    goto L_8C09180C;
}

int FUN_8c036cee(int a4, int a5)
{
    int t0;
    register int t1;
    register float u0;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0xF4));
    } else {
        t0 = (FUN_8c0199c4(0xF4));
    }
    *(unsigned int *)((a4 + 0x0)) = t0;
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9778, 0x71);
    }
    t0 = *(int *)((a4 + 0x0));
    t1 = (FUN_8c0686b8((*(int *)((a4 + 0x0))), 0x0, 0xF4));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x8)) = a5;
        (((struct oF0_uint *)((*(int *)((a4 + 0x0)))))->v) = (unsigned char)(*(signed char *)0x8C0C52DC);
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((t0 != 100) && (t0 != 101)) {
            if ((t0 == 102) || (t0 == 103)) {
                u0 = (((struct o0_float *)0x8C036EC8)->v);
                (((struct o78_float *)((*(int *)((a4 + 0x0)))))->v) = ((*(float *)0x8C0C52E0) * u0);
                (((struct o7C_float *)((*(int *)((a4 + 0x0)))))->v) = u0;
            }
        } else {
            (((struct o78_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
            (((struct o7C_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
        }
        (((struct o80_float *)((*(int *)((a4 + 0x0)))))->v) = ((((struct o8_float *)0x8C036EC8)->v));
        (((struct o84_float *)((*(int *)((a4 + 0x0)))))->v) = ((((struct oC_float *)0x8C036EC8)->v));
        t0 = *(int *)((a4 + 0x0));
        (((struct oEC_float *)(t0))->v) = (((((struct o7C_float *)(t0))->v)) / ((((struct o78_float *)(t0))->v)));
        t1 = 0xEC;
    }
    return t1;
}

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
int gdFsSetDir(int);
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


int kmyGetFreeSize(int a4, int a5)
{
    int stk[3];
    register int t12;
    register int t1;
    register int t2;
    register int t6;
    register int t7;
    register int t22;
    register int t25;
    register int t14;
    register int t15;
    register int t17;
    register int t20;
    register int t27;
    register int t28;
    register int t29;
    register int t58;
    register int t59;
    register int t61;
    register int t62;
    register int t83;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t1 = (((struct o0_int *)0x8C0F4408)->v);
    t12 = 0x0;
    if (t1 != 0) {
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((t1 + 0x10))) > (unsigned int)t2) {
                t2 = (*(int *)((t1 + 0x10)));
            }
            t6 = *(int *)(((int)stk + 8));
            t7 = *(int *)((t1 + 0x10));
            *(unsigned int *)(((int)stk + 8)) = (t6 + t7);
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                break;
            }
        }
        t22 = (t6 + t7);
        t12 = t2;
    }
    t14 = (((struct o10_int *)0x8C0F4408)->v);
    t25 = 0x0;
    if (t14 != 0) {
        t15 = 0x0;
        for (;;) {
            t17 = *(int *)((t14 + 0x10));
            if ((unsigned int)(*(int *)((t14 + 0x10))) > (unsigned int)t15) {
                t15 = (*(int *)((t14 + 0x10)));
            }
            t20 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t20 + t17);
            t14 = (*(int *)((t14 + 0x8)));
            if (t14 == 0) {
                break;
            }
        }
        t22 = (t20 + t17);
        t25 = t15;
    }
    t28 = (((struct o18_int *)0x8C0F4408)->v);
    if (t28 != 0) {
        t27 = t22;
        for (;;) {
            t29 = *(short *)((t28 + 0x0));
            t58 = 0x10;
            t59 = 0x90;
            if (((unsigned short)t29 & 0xF000) != 0x1000) {
                t58 = 0x10;
                t59 = 0xA0;
                if (((unsigned short)t29 & 0xF000) != 0x2000) {
                    t58 = 0x10;
                    t59 = 0xC0;
                    if (((unsigned short)t29 & 0xF000) != 0x3000) {
                        t58 = 0x10;
                        t59 = 0xE0;
                        if (((unsigned short)t29 & 0xF000) != 0x4000) {
                            t58 = 0x8;
                            t59 = 0x200;
                            if (((unsigned short)t29 & 0xF000) != 0x5000) {
                                t58 = 0x4;
                                t59 = 0x360;
                                if (((unsigned short)t29 & 0xF000) != 0x6000) {
                                    t58 = 0x2;
                                    t59 = 0x800;
                                    if (((unsigned short)t29 & 0xF000) != 0x7000) {
                                        t58 = 0x1;
                                        t59 = 0xD60;
                                        if (((unsigned short)t29 & 0xF000) != 0x8000) {
                                            t58 = 0x0;
                                            t59 = 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((unsigned int)0x0 < (unsigned int)t58) {
                t61 = 0x0;
                t62 = (t28 + 0xC);
                for (;;) {
                    t61 = (t61 + 0x1);
                    if ((*(int *)((t62 + 0x0))) == 0) {
                        t27 = (*(int *)(((int)stk + 0)));
                        t27 = (t27 + t59);
                        *(unsigned int *)(((int)stk + 0)) = t27;
                    }
                    t62 = (t62 + 0x4);
                    if ((unsigned int)t61 >= (unsigned int)t58) {
                        break;
                    }
                }
            }
            t28 = (*(int *)((t28 + 0x4)));
            if (t28 == 0) {
                break;
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = (((*(int *)(((int)stk + 8))) + (*(int *)(((int)stk + 4)))) + (*(int *)(((int)stk + 0))));
    t83 = t12;
    if ((unsigned int)t12 < (unsigned int)t25) {
        t83 = t25;
    }
    *(unsigned int *)((a5 + 0x0)) = t83;
    return 0x0;
}


int kmEndPass(int a4)
{
    int stk[3];

    register int R1;
    register int R2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_0 = a4;
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c0d4c00(v0_0));
    v0_1 = *(int *)((v0_0 + 0x8));
    v0_2 = *(int *)((v0_1 + 0x10));
    *(unsigned int *)((v0_1 + 0x10)) = (v0_2 + 0x1);
    *(unsigned int *)((v0_0 + 0x18)) = ((*(int *)((v0_0 + 0x18))) + 0x38);
    v0_3 = (*(int *)(((*(int *)((v0_0 + 0x8))) + 0x10)));
    v0_1 = (v0_0);
    v0_0 = (0x8C2ECF08);
    v0_9 = (v0_2);
    v0_2 = v0_3;
    if (((*(int *)0x8C2ED6D8) == 0)) goto L_8C0E00BA;
    L_8C0E01DA:;
    if ((((*(int *)(((*(int *)((v0_1 + 0x8))) + 0x18))) & 4) == 0)) goto L_8C0E01E8;
    kmyEnableASyncCopy(0x1);
    L_8C0E01E8:;
    return (*(int *)(((int)stk + 8)));
    L_8C0E00BA:;
    if (((unsigned int)v0_2 < (unsigned int)(*(int *)(((*(int *)((v0_1 + 0x8))) + 0x14))))) goto L_8C0E00C6;
    goto L_8C0E01DA;
    L_8C0E00C6:;
    *(unsigned int *)(((int)stk + 4)) = (v0_2 << 2);
    v0_3 = ((((v0_9 << 2) + v0_9) << 2));
    v0_4 = ((((v0_2 << 2) + v0_2) << 2));
    v0_5 = (0x0);
    v0_6 = (((((v0_2 + 0x1) << 2) + (v0_2 + 0x1)) << 2));
    v0_7 = ((v0_9 << 2));
    L_8C0E00F2:;
    v0_9 = (((struct o40_int *)(v0_0))->v);
    v0_8 = ((v0_5 << 2));
    v0_9 = (((((((v0_9 << 2) + v0_9) << 2) << 2) << 1) + (0x170 + v0_0)));
    if (((*(int *)0x8C2EE6C8) != 1)) goto L_8C0E01C0;
    if ((v0_5 != (*(int *)((((0x710 + v0_0) + (*(int *)(((int)stk + 4)))) + 0x0))))) goto L_8C0E01A0;
    if (((unsigned int)v0_2 >= (unsigned int)0x7)) goto L_8C0E015A;
    if ((v0_5 == (*(int *)((((0x710 + v0_0) + v0_7) + 0x0))))) goto L_8C0E0146;
    v0_10 = ((v0_9 + v0_6));
    v0_9 = ((*(int *)(((((0xB0 + v0_0) + v0_3) + v0_8) + 0x0))));
    L_8C0E0158:;
    *(unsigned int *)((v0_8 + v0_10)) = v0_9;
    L_8C0E015A:;
    v0_9 = (((struct o40_int *)(v0_0))->v);
    *(unsigned int *)((v0_8 + (((((((v0_9 << 2) + v0_9) << 2) << 2) << 1) + (0x170 + v0_0)) + v0_4))) = 0x10000000;
    L_8C0E01D2:;
    v0_8 = (unsigned int)(v0_5 + 0x1) < (unsigned int)0x5;
    v0_5 = ((v0_5 + 0x1));
    if (v0_8) goto L_8C0E00F2;
    goto L_8C0E01DA;
    L_8C0E0146:;
    *(unsigned int *)(((int)stk + 0)) = v0_9;
    v0_10 = ((v0_9 + v0_6));
    v0_9 = ((*(int *)((((v0_9 + v0_4) + v0_8) + 0x0))));
    goto L_8C0E0158;
    L_8C0E01A0:;
    if ((v0_5 == (*(int *)((((0x710 + v0_0) + v0_7) + 0x0))))) goto L_8C0E01D2;
    *(unsigned int *)((v0_8 + (v0_9 + v0_4))) = (*(int *)(((((0xB0 + v0_0) + v0_3) + v0_8) + 0x0)));
    goto L_8C0E01D2;
    L_8C0E01C0:;
    *(unsigned int *)((v0_8 + (v0_9 + v0_4))) = (*(int *)(((((0xB0 + v0_0) + v0_3) + v0_8) + 0x0)));
    goto L_8C0E01D2;
}



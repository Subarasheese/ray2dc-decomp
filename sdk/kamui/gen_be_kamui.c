/* Straight-line functions with calls and guards (batch gen_be): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10D_uchar { char p[0x10D]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_float { char p[0x200]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_short { char p[0x30]; short v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_short { char p[0xD8]; short v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oEE_short { char p[0xEE]; short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int GLI_xCreateMaterial(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0199c4(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c038242(void);
int FUN_8c038620(void);
int FUN_8c03867c(void);
int FUN_8c03a960(void);
int CAM_fn_hCineinfoRealAlloc(void);
int CAM_fn_hCineinfoInternalRealAlloc(void);
int FUN_8c04a8b8(int);
int fn_vTransferSpeedInformationPLA_DNM(int, int);
float FUN_8c050c32(int);
int FUN_8c05bc94(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
float FUN_8c071e08(int, int);
float FUN_8c071f80(int, int, int);
float FUN_8c0720a4(int);
float FUN_8c072104(float, float);
float FUN_8c072220(float, float, float);
int FUN_8c07a740(void);
int FUN_8c07a74e(void);
int FUN_8c07a75c(void);
int FUN_8c0810a0(int);
int FUN_8c0819c0(int, int, int, int, int, float);
int FUN_8c082160(int, int, int, int);
int FUN_8c08262e(int, int);
int fn_hGetNextStateInState(int);
int FUN_8c084492(int, float);
int DNM_fn_vSetHangingLimit(int, float);
float FUN_8c09cff8(float, float);
float FUN_8c09d2dc(float);
float FUN_8c09d94e(int);
int kmSetCheapShadowMode(int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyGetDMAHANDLE(int);
int kmyRequestCallback(int);
int kmyRequestDMA(int);
int kmySetDMACallback(int, int);
int kmySetDMAValue(int, int);
int kmySetTADMA(int, int, int, int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int FUN_8c07ca80(void);
int FUN_8c0823c0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0382dc(void);
int FUN_8c01e0a0(int a4, int a5, int a6, float f4);
int kmytex_ABSalloc(int a4, int a5, int a6, int a7);
int CAM_fn_vCineinfoAlloc(int a4);
int fn_p_SetMechanicRealParameter(int a4, int a5, int a6, int a7);
int FUN_8c04a9e0(int a4);
int kmiFLWCTRLLaunchPacket(int a4, int a5, int a6, int a7);
int fn_p_stDistanceFunction(int a4, int a5, int a6, int a7);
int kmyRegisterBGPlane(int a4);
int PLA_fn_bSkipCurrentFrame(int a4);
int fn_p_SetMechanicSpeedVector(int a4, int a5, int a6, int a7);


int kmytex_ABSalloc(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t1;
    register int t4;
    register int t7;
    register int t17;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t133;
    register int t30;
    register int t33;
    register int t47;
    register int t51;
    register int t68;
    register int t70;
    register int t85;
    register int t86;
    register int t89;
    register int t90;
    register int t97;
    register int t9;
    register int t14;
    int t15;
    register int t40;
    register int t58;
    register int t77;
    register int t106;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a7;
    t0 = *(int *)((a6 + 0x0));
    t1 = ((t0 + 0x20) & 0xFFFFFFE0);
    if ((t0 & 0x1F) == 0) {
        t1 = t0;
    }
    t4 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((a5 & 0x1F) == 0) {
        t4 = a5;
    }
    t7 = *(short *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 4)) = ((t7 << 2) << 2);
    t11 = *(int *)(((((t7 << 2) << 2) + 0x8C0F4400) + 0x8));
    t17 = 0x0;
    if (t11 != 0) {
        t10 = 0x8C0F4400;
        t12 = 0x0;
        for (;;) {
            t13 = *(int *)((t11 + 0xC));
            if (((unsigned int)t13 <= (unsigned int)t1) && ((t14 = *(int *)((t11 + 0x10)), t9 = t14, t9 = (t9 + t13), (unsigned int)t9 > (unsigned int)t1) && (((unsigned int)t13 <= (unsigned int)(t4 + t1)) && (t15 = *(int *)((t11 + 0x10)), t10 = t15, t10 = (t10 + t13), (unsigned int)t10 >= (unsigned int)(t4 + t1))))) {
                t12 = t11;
                t11 = 0x0;
            } else {
                t11 = (*(int *)((t11 + 0x8)));
            }
            if (t11 == 0) {
                break;
            }
        }
        t17 = t12;
    }
    t133 = 0x3;
    if (t17 == 0) {
    } else {
        if ((*(int *)((t17 + 0x10))) == t4) {
            t30 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + t30);
            kmytex_FBDeQueueEntry(((*(int *)(((int)stk + 0))) + 0x8), ((0x8C0F4400 + t30) + 0xC), t17);
            t33 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + t33);
            kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C0F4400 + t33) + 0x4), t17);
            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t17 + 0xC)));
            *(unsigned int *)((t17 + 0x14)) = a6;
            *(unsigned short *)((t17 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 8))) == 0) {
                t40 = ((*(short *)((t17 + 0x0))) | 0x40);
            } else {
                t40 = ((*(short *)((t17 + 0x0))) | 0x80);
            }
            *(unsigned short *)((t17 + 0x0)) = t40;
            *(unsigned short *)((t17 + 0x0)) = ((*(short *)((t17 + 0x0))) | (*(int *)(((int)stk + 12))));
            t133 = 0x0;
        } else {
            if ((*(int *)((t17 + 0xC))) == t1) {
                t47 = kmytex_FBAllocEntry();
                t133 = 0x3;
                if (t47 == 0) {
                } else {
                    *(unsigned int *)((t47 + 0xC)) = (*(int *)((t17 + 0xC)));
                    *(unsigned int *)((t47 + 0x10)) = t4;
                    *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) - t4);
                    *(unsigned int *)((t17 + 0xC)) = ((*(int *)((t17 + 0xC))) + t4);
                    t51 = *(int *)(((int)stk + 4));
                    *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + t51);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C0F4400 + t51) + 0x4), t47);
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t47 + 0xC)));
                    *(unsigned int *)((t47 + 0x14)) = a6;
                    *(unsigned short *)((t47 + 0x0)) = 0x1;
                    if ((*(short *)(((int)stk + 8))) == 0) {
                        t58 = ((*(short *)((t47 + 0x0))) | 0x40);
                    } else {
                        t58 = ((*(short *)((t47 + 0x0))) | 0x80);
                    }
                    *(unsigned short *)((t47 + 0x0)) = t58;
                    *(unsigned short *)((t47 + 0x0)) = ((*(short *)((t47 + 0x0))) | (*(int *)(((int)stk + 12))));
                    t133 = 0x0;
                }
            } else {
                if (((*(int *)((t17 + 0xC))) + (*(int *)((t17 + 0x10)))) == (t4 + t1)) {
                    t68 = kmytex_FBAllocEntry();
                    t133 = 0x3;
                    if (t68 != 0) {
                        *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) - t4);
                        *(unsigned int *)((t68 + 0xC)) = t1;
                        *(unsigned int *)((t68 + 0x10)) = t4;
                        t70 = *(int *)(((int)stk + 4));
                        *(unsigned int *)(((int)stk + 0)) = (0x8C0F4400 + t70);
                        kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C0F4400 + t70) + 0x4), t68);
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t68 + 0xC)));
                        *(unsigned int *)((t68 + 0x14)) = a6;
                        *(unsigned short *)((t68 + 0x0)) = 0x1;
                        if ((*(short *)(((int)stk + 8))) == 0) {
                            t77 = ((*(short *)((t68 + 0x0))) | 0x40);
                        } else {
                            t77 = ((*(short *)((t68 + 0x0))) | 0x80);
                        }
                        *(unsigned short *)((t68 + 0x0)) = t77;
                        *(unsigned short *)((t68 + 0x0)) = ((*(short *)((t68 + 0x0))) | (*(int *)(((int)stk + 12))));
                        t133 = 0x0;
                    }
                } else {
                    t85 = kmytex_FBAllocEntry();
                    t133 = 0x3;
                    if (t85 != 0) {
                        t86 = kmytex_FBAllocEntry();
                        *(unsigned int *)(((int)stk + 0)) = t86;
                        if (t86 == 0) {
                            kmytex_FBFreeEntry(t85);
                            t133 = 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 20)) = (*(int *)((t17 + 0x10)));
                            t89 = *(int *)((t17 + 0xC));
                            *(unsigned int *)(((int)stk + 16)) = (t1 - t89);
                            *(unsigned int *)((t17 + 0x10)) = (t1 - t89);
                            *(unsigned int *)((t85 + 0xC)) = t1;
                            *(unsigned int *)((t85 + 0x10)) = t4;
                            t90 = *(int *)(((int)stk + 4));
                            *(unsigned int *)(((int)stk + 24)) = (0x8C0F4400 + t90);
                            kmytex_FBEnQueueTop((*(int *)(((int)stk + 24))), ((0x8C0F4400 + t90) + 0x4), t85);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (t4 + t1);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 20))) - t4) - (*(int *)(((int)stk + 16))));
                            t97 = *(int *)(((int)stk + 4));
                            *(unsigned int *)(((int)stk + 16)) = (0x8C0F4400 + t97);
                            kmytex_FBEnQueueEntry(((*(int *)(((int)stk + 16))) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)(((0x8C0F4400 + t97) + 0xC))));
                            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t85 + 0xC)));
                            *(unsigned int *)((t85 + 0x14)) = a6;
                            *(unsigned short *)((t85 + 0x0)) = 0x1;
                            if ((*(short *)(((int)stk + 8))) == 0) {
                                t106 = ((*(short *)((t85 + 0x0))) | 0x40);
                            } else {
                                t106 = ((*(short *)((t85 + 0x0))) | 0x80);
                            }
                            *(unsigned short *)((t85 + 0x0)) = t106;
                            *(unsigned short *)((t85 + 0x0)) = ((*(short *)((t85 + 0x0))) | (*(int *)(((int)stk + 12))));
                            t133 = 0x0;
                        }
                    }
                }
            }
        }
    }
    return t133;
}


int kmiFLWCTRLLaunchPacket(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t11;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register int t48;
    register int t50;
    register int t53;
    register int t35;
    register int t72;
    register int t73;
    register int t74;
    register int t75;

    t0 = (((struct o2C_int *)0x8C2EE6C8)->v);
    if ((((((struct o0_int *)0x8C2ED85C)->v)) != 0) && (a5 != 0)) {
        *(unsigned int *)((t0 + 0x38)) = 0x1;
    } else {
        *(unsigned int *)((t0 + 0x38)) = 0x0;
    }
    *(unsigned int *)((t0 + 0x30)) = a6;
    *(unsigned int *)((t0 + 0x8)) = a4;
    (((struct o1A4_uint *)(t0))->v) = ((((struct o14_int *)0x8C2ED6FC)->v));
    (((struct o1AC_uint *)(t0))->v) = ((((struct o1C_int *)0x8C2ED6FC)->v));
    (((struct o1A8_uint *)(t0))->v) = ((((struct o18_int *)0x8C2ED6FC)->v));
    (((struct o1B0_uint *)(t0))->v) = ((((struct o20_int *)0x8C2ED6FC)->v));
    (((struct o1B4_uint *)(t0))->v) = ((((struct o24_int *)0x8C2ED6FC)->v));
    (((struct o1BC_uint *)(t0))->v) = ((((struct o2C_int *)0x8C2ED6FC)->v));
    (((struct o1B8_uint *)(t0))->v) = ((((struct o28_int *)0x8C2ED6FC)->v));
    (((struct o1C0_uint *)(t0))->v) = ((((struct o30_int *)0x8C2ED6FC)->v));
    t11 = a5;
    if (a4 == 0) {
        (((struct o40_uint *)(t0))->v) = a7;
        t11 = 0x0;
    }
    *(unsigned int *)((t0 + 0x28)) = ((((struct o4_int *)0x8C2EE714)->v));
    if (t11 != 0) {
        *(unsigned int *)((t0 + 0x18)) = 0x8;
        (((struct o4_uint *)0x8C2EE714)->v) = (((((struct o4_int *)0x8C2EE714)->v)) + 0x1);
        if ((unsigned int)((((struct o4_int *)0x8C2EE714)->v)) >= (unsigned int)((((struct o24_int *)0x8C2ED85C)->v))) {
            (((struct o4_uint *)0x8C2EE714)->v) = 0x0;
        }
        if (((((struct o18_int *)0x8C2EE714)->v)) != 0) {
            (((struct o4_uint *)0x8C2EE714)->v) = (((((struct o4_int *)0x8C2EE714)->v)) & 0x1);
        }
    } else {
        *(unsigned int *)((t0 + 0x18)) = 0x6;
    }
    *(unsigned int *)((t0 + 0x2C)) = ((((struct o0_int *)0x8C2ED6FC)->v));
    if (((((struct o0_int *)0x8C2EE6C8)->v)) == 0) {
        *(unsigned int *)((t0 + 0x14)) = 0x2;
    } else {
        t31 = *(int *)0x8C2ECF50;
        t32 = *(int *)(((0x8C2ED618 + ((t31 - 1) << 2)) + 0x0));
        t33 = t32;
        t34 = 0x5;
        for (;;) {
            if ((((int)0x1 << (int)t33) & (*(int *)((((0x184 + t0) + ((t31 - 1) << 2)) + 0x0)))) != 0) {
                t35 = t33;
            }
            t34 = (t34 - 0x1);
            t33 = ((int)((unsigned int)(t33 + 0x1) % (unsigned int)0x5));
            if (t34 == 0) {
                break;
            }
        }
        t40 = t32;
        t41 = ((t31 - 1) << 2);
        t42 = t33;
        t43 = t34;
        t44 = 0x5;
        t45 = t32;
        for (;;) {
            if ((((int)0x1 << (int)t45) & (*(int *)(((((((((struct o0_int *)0x8C2EE714)->v)) - 1) << 2) + (0x184 + t0)) + 0x0)))) != 0) {
                for (;;) {
                    t40 = 0x0;
                    t48 = kmyGetDMAHANDLE(t40);
                    *(unsigned int *)(((int)stk + 8)) = t48;
                    if (t48 != 0) {
                        break;
                    }
                    t40 = 0x7;
                    kmyRequestCallback(t40);
                }
                *(int *)((int)stk + 4) = ((int)0x1 << (int)t45);
                *(int *)((int)stk + 0) = 0x0;
                t50 = (((struct o0_int *)0x8C2EE714)->v);
                t43 = t45;
                t43 = (t43 << 2);
                *(unsigned int *)(((int)stk + 12)) = t43;
                t43 = (*(int *)((t43 + (((((t50 - 1) << 2) + (t50 - 1)) << 2) + (0xE4 + t0)))));
                t42 = ((((struct o0_int *)0x8C2EE714)->v));
                t42 = (t42 - 1);
                t53 = t42;
                t42 = (t42 << 2);
                t42 = (t42 + t53);
                t41 = (*(int *)((t0 + 0x3C)));
                t42 = (t42 << 2);
                t42 = (t42 + (t0 + 0x44));
                t42 = (*(int *)((t42 + (*(int *)(((int)stk + 12))))));
                t40 = (*(int *)(((int)stk + 8)));
                kmySetTADMA(t40, t41, t42, t43, 0x0, ((int)0x1 << (int)t45));
                if (t45 == t35) {
                    t41 = 0x8C0D476E;
                    t40 = (*(int *)(((int)stk + 8)));
                    kmySetDMACallback(t40, 0x8C0D476E);
                    t41 = ((((struct o0_int *)0x8C2EE714)->v));
                    t40 = (*(int *)(((int)stk + 8)));
                    kmySetDMAValue(t40, t41);
                }
                t40 = (*(int *)(((int)stk + 8)));
                (((struct o8_uint *)0x8C2EE714)->v) = (kmyRequestDMA(t40));
            } else {
                t72 = t40;
                t73 = t41;
                t74 = t42;
                t75 = t43;
            }
            t40 = t72;
            t41 = t73;
            t42 = t74;
            t43 = t75;
            t44 = (t44 - 0x1);
            t45 = ((int)((unsigned int)(t45 + 0x1) % (unsigned int)0x5));
            if (t44 == 0) {
                break;
            }
        }
    }
    kmiFLWCTRLRotateReadyQueue(0x0);
    return (*(int *)((t0 + 0x4)));
}


int kmyRegisterBGPlane(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C2F9398)->v) = ((t1 & 0xFFC30000) | ((t0 & 0xF) << 22));
    (((struct o8_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0xC)));
    (((struct o10_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x10)));
    (((struct o14_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x14)));
    (((struct o18_uint *)0x8C2F9398)->v) = (*(int *)(((a4 + 0x18) + 0x0)));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        (((struct o1C_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x1C)));
        t2 = 0x7;
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            (((struct o20_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x20)));
            t2 = 0x8;
        }
        *(unsigned int *)((((t2 << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x24)));
        t3 = (t2 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x28)));
            t3 = ((t2 + 0x1) + 0x1);
        }
        t2 = t3;
    } else {
        (((struct o1C_uint *)0x8C2F9398)->v) = (*(int *)((a4 + 0x24)));
        t2 = 0x7;
    }
    *(unsigned int *)((((t2 << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x30)));
    *(unsigned int *)((((((t2 + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = (*(int *)(((a4 + 0x34) + 0x0)));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        *(unsigned int *)(((((((t2 + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x38)));
        t3 = ((((t2 + 0x1) + 0x1) + 0x1) + 0x1);
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            *(unsigned int *)((((((((t2 + 0x1) + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = (*(int *)((a4 + 0x3C)));
            t3 = (((((t2 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1);
        }
        *(unsigned int *)((((t3 << 2) + 0x8C2F939C) + 0x0)) = ((((struct o40_int *)(a4))->v));
        t4 = (t3 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t3 + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o44_int *)(a4))->v));
            t4 = ((t3 + 0x1) + 0x1);
        }
        t3 = t4;
    } else {
        *(unsigned int *)(((((((t2 + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o40_int *)(a4))->v));
        t3 = ((((t2 + 0x1) + 0x1) + 0x1) + 0x1);
    }
    *(unsigned int *)((((t3 << 2) + 0x8C2F939C) + 0x0)) = ((((struct o48_int *)(a4))->v));
    *(unsigned int *)(((((t3 + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o4C_int *)(a4))->v));
    *(unsigned int *)((((((t3 + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o50_int *)(a4))->v));
    if ((((unsigned int)((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) >> 1) & 0x1) != 0) {
        *(unsigned int *)(((((((t3 + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o54_int *)(a4))->v));
        t2 = ((((t3 + 0x1) + 0x1) + 0x1) + 0x1);
        if ((((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 22) & 0x1) == 0) {
            *(unsigned int *)((((((((t3 + 0x1) + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o58_int *)(a4))->v));
            t2 = (((((t3 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1);
        }
        *(unsigned int *)((((t2 << 2) + 0x8C2F939C) + 0x0)) = ((((struct o5C_int *)(a4))->v));
        t4 = (t2 + 0x1);
        if ((((unsigned int)((unsigned int)((t1 & 0xFFC30000) | ((t0 & 0xF) << 22)) >> 16) >> 8) & 0x1) != 0) {
            *(unsigned int *)(((((t2 + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o60_int *)(a4))->v));
            t4 = ((t2 + 0x1) + 0x1);
        }
        t0 = t4;
    } else {
        *(unsigned int *)(((((((t3 + 0x1) + 0x1) + 0x1) << 2) + 0x8C2F939C) + 0x0)) = ((((struct o5C_int *)(a4))->v));
        t0 = ((((t3 + 0x1) + 0x1) + 0x1) + 0x1);
    }
    (((struct o0_uint *)0x8C2F9398)->v) = (t0 << 2);
    return 0x0;
}



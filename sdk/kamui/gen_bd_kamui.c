/* Straight-line functions with calls and guards (batch gen_bd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o56_ushort { char p[0x56]; unsigned short v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c0199ec(int);
int FUN_8c033b80(int);
int FUN_8c034e40(int);
int FUN_8c035228(int);
int FUN_8c03525e(int, int);
int FUN_8c0352d6(int);
int FUN_8c04a8b8(int);
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c065208(int);
int FUN_8c0659e0(int);
extern int fn_p_stOperatorGetPerso();
int FUN_8c0723e0(int, int);
int fn_ucSetDsgVar(int, int, int, int);
int INT_fn_ulGetPositionPointWithBox(int, int, int);
int ucPlaneCrossingdetect(int, int, int, int, float);
int FUN_8c087fe0(int, int);
int FUN_8c0881cc(int);
int FUN_8c088280(int);
int FUN_8c09850a(void);
int FUN_8c0989c0(void);
int FUN_8c098a20(void);
int FUN_8c098bc0(int);
int FUN_8c098dc0(int, int, int, int, int);
int FUN_8c099d66(int, int, int, int, int, int, int, int);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int buGetFileSize(int, int);
int FUN_8c0e0720(int, int);
extern void _builtin_prefetch(void *);
int buAnalyzeBackupFileImage(int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int kmiFLWCTRLCheckVBufOverflow(int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyContinueTA(int);
int kmyGetDMAHANDLE(int);
int kmyMemCopy(int, int, int);
int kmyRequestCallback(int);
int kmyRequestDMA(int);
int kmySetTADMA(int, int, int, int, int, int);
int kmySetupTA(int);
int FUN_8c033d00(int a4, int a5, int a6, int a7);
int FUN_8c0d4c00(int a4);
int FUN_8c098f20(int a4, int a5, int a6, int a7, int a8);
int fn_p_stFogProcedure(int a4, int a5, int a6, int a7, float f4);
int FUN_8c066960(int a4, int a5, int a6, int a7);
int fn_p_stSetAnalogJoystickAxes(int a4, int a5, int a6, int a7);
int FUN_8c076980(int a4, int a5, float f4);
int kmiLaunchQ(int a4);
int FUN_8c0d35c0(int a4);
int INT_fn_bDetectIntersectSegmentWithBox(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0887dc(int a4);


int FUN_8c0d4c00(int a4)
{
    int stk[5];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t12;
    int t13;
    register int t17;
    register int t20;
    register int t77;
    register int t31;
    register int t33;
    register int t34;
    register int t37;
    register int t39;
    register int t41;
    register int t43;
    register int t45;
    register int t51;
    register int t54;
    register int t80;
    register int t27;
    register int t72;

    t12 = *(int *)((a4 + 0x8));
    t2 = *(int *)((t12 + 0x10));
    t3 = *(int *)(((*(int *)((a4 + 0x18))) + 0xC));
    t4 = (((struct o2C_int *)0x8C2EE6C8)->v);
    *(unsigned int *)(((int)stk + 8)) = (t2 << 2);
    *(unsigned int *)((((t2 << 2) + (0x184 + t4)) + 0x0)) = 0x0;
    t13 = 0x0;
    if (((((struct o0_int *)0x8C2EE6C8)->v)) == 0) {
    } else {
        t6 = *(volatile int *)0xFFD8000C;
        *(unsigned int *)0x8C2ED83C = t6;
        t13 = t3;
    }
    *(unsigned int *)(((int)stk + 16)) = 0x5;
    for (;;) {
        *(int *)((int)stk + 4) = (((0xE4 + t4) + (((t2 << 2) + t2) << 2)) + (t13 << 2));
        t17 = *(int *)(((t13 << 2) + (*(int *)((a4 + 0x0)))));
        t20 = *(int *)(((t13 << 2) + ((*(int *)((((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) << 2) + (*(int *)((a4 + 0xC)))))) + (((t2 << 2) + t2) << 2))));
        *(unsigned int *)(((((t4 + 0x44) + (((t2 << 2) + t2) << 2)) + (t13 << 2)) + 0x0)) = t20;
        *(unsigned int *)(((((0xE4 + t4) + (((t2 << 2) + t2) << 2)) + (t13 << 2)) + 0x0)) = (t17 - t20);
        if ((((((struct o0_int *)0x8C2EE6C8)->v)) != 0) && (t13 == t3)) {
            t27 = t12;
        } else {
            t12 = a4;
            kmiFLWCTRLCheckVBufOverflow(t12, t4, t2, t13);
        }
        t12 = t27;
        t77 = t12;
        if ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) != 0) {
            if (((((struct o0_int *)0x8C2EE6C8)->v)) == 0) {
                t31 = *(int *)((a4 + 0x0));
                t12 = (*(int *)(((t13 << 2) + t31)));
                t33 = *(int *)(((t13 << 2) + t31));
                t12 = (t12 & 0x3FFFFFF);
                t12 = (t12 | 0xE0000000);
                *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t33 >> 16) >> 8);
                *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t33 >> 16) >> 8);
                *(unsigned int *)((t12 + 0x0)) = 0x0;
                _builtin_prefetch((void *)t12);
                t34 = *(int *)((a4 + 0x0));
                *(unsigned int *)(((t13 << 2) + t34)) = ((*(int *)(((t13 << 2) + t34))) + 0x20);
                *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) + 0x20);
                t37 = *(int *)(((int)stk + 8));
                *(unsigned int *)((((0x184 + t4) + t37) + 0x0)) = ((*(int *)((((0x184 + t4) + t37) + 0x0))) | ((int)0x1 << (int)t13));
                t72 = t12;
            } else {
                if (t13 != t3) {
                    t39 = *(int *)((a4 + 0x0));
                    t12 = (*(int *)(((t13 << 2) + t39)));
                    t41 = *(int *)(((t13 << 2) + t39));
                    t12 = (t12 & 0x3FFFFFF);
                    t12 = (t12 | 0xE0000000);
                    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t41 >> 16) >> 8);
                    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t41 >> 16) >> 8);
                    *(unsigned int *)((t12 + 0x0)) = 0x0;
                    _builtin_prefetch((void *)t12);
                    *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) + 0x20);
                    t43 = *(int *)(((int)stk + 8));
                    *(unsigned int *)((((0x184 + t4) + t43) + 0x0)) = ((*(int *)((((0x184 + t4) + t43) + 0x0))) | ((int)0x1 << (int)t13));
                } else {
                    t45 = *(int *)(((int)stk + 8));
                    *(unsigned int *)((((0x184 + t4) + t45) + 0x0)) = ((*(int *)((((0x184 + t4) + t45) + 0x0))) | ((int)0x1 << (int)t13));
                    *(unsigned int *)(((t13 << 2) + ((t4 + 0x44) + (((t2 << 2) + t2) << 2)))) = 0x8C0DFCA0;
                    *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = 0x20;
                }
                t51 = *(int *)((a4 + 0x0));
                *(unsigned int *)(((t13 << 2) + t51)) = ((*(int *)(((t13 << 2) + t51))) + 0x20);
                if (t2 != (((((struct o0_int *)0x8C2EE714)->v)) - 1)) {
                    for (;;) {
                        t12 = 0x0;
                        t54 = kmyGetDMAHANDLE(t12);
                        *(unsigned int *)(((int)stk + 12)) = t54;
                        if (t54 != 0) {
                            break;
                        }
                        t12 = 0x7;
                        kmyRequestCallback(t12);
                    }
                    *(int *)((int)stk + 4) = ((int)0x1 << (int)t13);
                    *(int *)((int)stk + 0) = 0x0;
                    t12 = (*(int *)(((int)stk + 12)));
                    kmySetTADMA(t12, (*(int *)((t4 + 0x3C))), (*(int *)(((t13 << 2) + ((t4 + 0x44) + (((t2 << 2) + t2) << 2))))), (*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))), 0x0, ((int)0x1 << (int)t13));
                    t12 = (*(int *)(((int)stk + 12)));
                    (((struct o8_uint *)0x8C2EE714)->v) = (kmyRequestDMA(t12));
                } else {
                    t72 = t12;
                }
            }
            t77 = t72;
        }
        t12 = t77;
        t13 = (t13 + 0x1);
        if ((unsigned int)t13 >= (unsigned int)0x5) {
            t13 = 0x0;
        }
        t80 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t80 - 1);
        if ((t80 - 1) != 0) continue;
        break;
    }
    return 0x0;
}


int kmiLaunchQ(int a4)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t13;
    register int t25;
    register int t89;
    register int t114;
    register int t130;
    register int t120;

    t0 = *(int *)((a4 + 0x8));
    if (t0 != 0) {
        if (t0 != 4) {
            if (t0 == 1) {
                kmySetupTA((*(int *)((a4 + 0x30))));
                t5 = *(volatile int *)0xFFA0002C;
                *(volatile unsigned int *)0xFFA0002C = 0x0;
                *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                *(volatile unsigned int *)0xFFA00040 = 0x8201;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                t120 = *(int *)((a4 + 0xC));
                *(volatile unsigned int *)0xA05F6804 = t120;
                *(volatile unsigned int *)0xA05F6808 = 0x1;
            } else {
                if (t0 == 2) {
                    kmyContinueTA((*(int *)((a4 + 0x30))));
                    t13 = *(volatile int *)0xFFA0002C;
                    *(volatile unsigned int *)0xFFA0002C = 0x0;
                    *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                    *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                    *(volatile unsigned int *)0xFFA00040 = 0x8201;
                    *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                    t120 = *(int *)((a4 + 0xC));
                    *(volatile unsigned int *)0xA05F6804 = t120;
                    *(volatile unsigned int *)0xA05F6808 = 0x1;
                } else {
                    if (t0 == 3) {
                        kmiWriteRegister(0x8, 0x1);
                        kmiWriteRegister(0x8, 0x0);
                        kmiWriteRegister(0x14C, (*(int *)((a4 + 0x34))));
                        kmiWriteRegister(0x148, (*(int *)((a4 + 0x30))));
                        t25 = *(volatile int *)0xFFA0002C;
                        *(volatile unsigned int *)0xFFA0002C = 0x0;
                        *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                        *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                        *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                        *(volatile unsigned int *)0xFFA00040 = 0x8201;
                        *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                        *(volatile unsigned int *)0xA05F6804 = (*(int *)((a4 + 0xC)));
                        *(volatile unsigned int *)0xA05F6808 = 0x1;
                        t120 = 0xA05F6808;
                    } else {
                        if (t0 == 5) {
                            *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                            *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                            *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                            *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                            *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                            *(volatile unsigned int *)0xA05F7C10 = 0x0;
                            *(volatile unsigned int *)0xA05F7C14 = 0x1;
                            *(volatile unsigned int *)0xA05F7C18 = 0x1;
                            t120 = 0xA05F7C04;
                        } else {
                            if (t0 == 7) {
                                *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                                *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                                *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                                *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                                *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                                *(volatile unsigned int *)0xA05F7C10 = 0x0;
                                *(volatile unsigned int *)0xA05F7C14 = 0x1;
                                *(volatile unsigned int *)0xA05F7C18 = 0x1;
                                t120 = 0xA05F7C04;
                            } else {
                                t120 = t0;
                                if (t0 == 6) {
                                    *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                                    *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                                    *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                                    *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                                    *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                                    *(volatile unsigned int *)0xA05F7C10 = 0x0;
                                    *(volatile unsigned int *)0xA05F7C14 = 0x1;
                                    *(volatile unsigned int *)0xA05F7C18 = 0x1;
                                    t120 = 0xA05F7C04;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (((*(int *)((a4 + 0x4))) & 8) != 0) {
                t89 = *(volatile int *)0xFFA0002C;
                *(volatile unsigned int *)0xFFA0002C = 0x0;
                *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                *(volatile unsigned int *)0xFFA00040 = 0x8201;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                t120 = *(int *)((a4 + 0xC));
                *(volatile unsigned int *)0xA05F6804 = t120;
                *(volatile unsigned int *)0xA05F6808 = 0x1;
            } else {
                *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x3C)));
                *(volatile unsigned int *)0xA05F7C10 = 0x0;
                *(volatile unsigned int *)0xA05F7C14 = 0x1;
                *(volatile unsigned int *)0xA05F7C18 = 0x1;
                t120 = 0xA05F7C04;
            }
        }
    } else {
        t114 = *(volatile int *)0xFFA0002C;
        *(volatile unsigned int *)0xFFA0002C = 0x0;
        *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
        *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
        *(volatile unsigned int *)0xFFA0002C = 0x12C1;
        *(volatile unsigned int *)0xFFA00040 = 0x8201;
        *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
        t120 = *(int *)((a4 + 0xC));
        *(volatile unsigned int *)0xA05F6804 = t120;
        *(volatile unsigned int *)0xA05F6808 = 0x1;
    }
    t130 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)((a4 + 0x24)) = t130;
    *(unsigned int *)((a4 + 0x28)) = 0x3;
    return t120;
}

int FUN_8c0d35c0(int a4)
{
    int t45;

    (((struct o0_uint *)0x8C2EF140)->v) = 0x0;
    (((struct o4_uint *)0x8C2EF140)->v) = 0x0;
    (((struct o10_uint *)0x8C2EF140)->v) = ((((struct oF8_int *)(a4))->v));
    (((struct o14_uint *)0x8C2EF140)->v) = ((((struct oF0_int *)(a4))->v));
    (((struct o18_uint *)0x8C2EF140)->v) = ((((struct oF4_int *)(a4))->v));
    (((struct o0_uint *)0x8C2EF100)->v) = ((((((((((((((struct o54_int *)(a4))->v)) << 1) | ((((struct o50_int *)(a4))->v))) | (((((struct o5C_int *)(a4))->v)) << 2)) | ((((((struct o68_int *)(a4))->v)) << 2) << 1)) | (((*(int *)((a4 + 0x30))) << 2) << 2)) | (((((((struct o60_int *)(a4))->v)) << 2) << 2) << 1)) | ((((*(int *)((a4 + 0x28))) << 2) << 2) << 2)) | ((*(int *)((a4 + 0x2C))) << 7)) | (((((struct o48_int *)(a4))->v)) << 8)) | ((((((struct o4C_int *)(a4))->v)) << 8) << 1));
    (((struct oC_uint *)0x8C2EF100)->v) = (((*(int *)((a4 + 0x4))) & 0x7FF) | (((*(int *)((a4 + 0x0))) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C2EF100)->v) = (((*(int *)((a4 + 0x4))) & 0x7FF) << 16);
    (((struct o10_uint *)0x8C2EF100)->v) = (((*(int *)((a4 + 0x8))) & 0x7FF) | (((*(int *)((a4 + 0x14))) & 0x7FF) << 16));
    (((struct o14_uint *)0x8C2EF100)->v) = (((*(int *)((a4 + 0x10))) & 0x7FF) | (((*(int *)((a4 + 0xC))) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C2EF100)->v) = ((((((struct o74_int *)(a4))->v)) & 0x7FF) | ((((((struct o78_int *)(a4))->v)) & 0x7FF) << 16));
    (((struct o18_uint *)0x8C2EF100)->v) = (((((*(int *)((a4 + 0x18))) & 0x7F) | (((*(int *)((a4 + 0x1C))) & 0xF) << 8)) | (((((*(int *)((a4 + 0x20))) & 0x3FF) << 8) << 2) << 2)) | (((*(int *)((a4 + 0x24))) & 0x7F) << 22));
    (((struct o24_uint *)0x8C2EF100)->v) = ((((((((*(int *)((a4 + 0x34))) & 0x1) | (((*(int *)((a4 + 0x38))) & 0x1) << 1)) | (((*(int *)((a4 + 0x3C))) & 0x1) << 2)) | (((((((struct o40_int *)(a4))->v)) & 0x1) << 2) << 1)) | (((0xF & ((((struct o44_int *)(a4))->v))) << 2) << 2)) | ((((((struct o6C_int *)(a4))->v)) & 0x1) << 8)) | ((((((struct o70_int *)(a4))->v)) & 0x3F) << 16));
    (((struct o28_uint *)0x8C2EF100)->v) = (((((struct o10_int *)0x8C2EF140)->v)) + ((((struct o0_int *)0x8C2EF140)->v)));
    (((struct o2C_uint *)0x8C2EF100)->v) = ((((((struct o14_int *)0x8C2EF140)->v)) + ((((struct o4_int *)0x8C2EF140)->v))) | ((((((struct o18_int *)0x8C2EF140)->v)) + ((((struct o4_int *)0x8C2EF140)->v))) << 16));
    t45 = kmiReadRegister(0x44);
    kmiWriteRegister(0x44, (0x800000 & t45));
    kmiWriteRegister(0x5C, 0x0);
    kmiWriteRegister(0xCC, ((((struct o8_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xD0, ((((struct o0_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xD4, ((((struct oC_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xD8, ((((struct o10_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xDC, ((((struct o14_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xE0, ((((struct o18_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xEC, ((((struct o28_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xF0, ((((struct o2C_int *)0x8C2EF100)->v)));
    kmiWriteRegister(0xE8, (((((struct o24_int *)0x8C2EF100)->v)) | 0x8));
    return (kmiWriteRegister(0xC8, ((((struct o4_int *)0x8C2EF100)->v))));
}



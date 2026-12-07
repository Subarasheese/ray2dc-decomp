/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_short { char p[0x7C]; short v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_0c18e9a0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01315c(void);
int FUN_8c013240(int);
int FUN_8c0132c4(int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int SND_fn_vKillAllObjectTypeSound(int);
int FUN_8c0199c4(int);
int FUN_8c01a5d4(void);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int fn_vChangeEngineMode(int);
int FUN_8c046dea(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int FUN_8c06269e(int);
int FUN_8c06289c(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c075c60(int, int);
int FUN_8c075ca0(int, int, int);
int fn_ucGetHitPoints(int);
int fn_vAddHitPoints(int, int);
int fn_ucSubHitPoints(int, int);
int fn_ucGetHitPointsMax(int);
int fn_vAddHitPointsMax(int, int);
int fn_ucSubHitPointsMax(int, int);
int FUN_8c09850a(void);
int FUN_8c0986fc(int);
int FUN_8c098a20(void);
int FUN_8c099a7c(int, int);
int FUN_8c099d0c(int, int);
int fn_vAddTimerValues(int, int);
int fn_vSubTimerValues(int, int);
int fn_vTimerGetCounter(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db78(int, int);
int FUN_8c0b0d60(int, int, int, int, int, int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(void);
int FUN_8c0d06a2(int, int);
int FUN_8c0d0770(void);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d6fdc(int, int);
int FUN_8c0e29f8(int, int);
int FUN_8c0f08e4(int);
int FUN_8c0f16d6(void);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsGetStat(int);
extern int gdFsGetSysHn();
int gdFsGetTransStat(int);
int make_header(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int mpdrv_swaplong(int, int);
int sdMemBlkCpuTransfer(int, int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkQuePop(int, int);
int sdMemBlkQuePush(int, int);
int sdPstmSetPan(int, int, int, int);
int sdPstmSetVol(int, int, int, int);
int thunk_FUN_8c0f0e06(int, int, int, int, float, float, float, float, float, float, float, float);
int vmsfs_c_execcallback(int, int, int);
int vmsfs_isready(void);
int FUN_8c01f3c0(int a4, int a5, int a6, float f4);
int FUN_8c0b1426(int a4);
int FUN_8c0527e0(int a4, int a5);
int CAM_fn_p_stChangeConstants(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0efa20(int a4, int a5);
int FUN_8c0218a6(int a4, int a5, int a6);
int fn_p_stGlobalToLocal(int a4, int a5, int a6);
int fn_p_stHitPointsAndHitPointsMaxFunction(int a4, int a5, int a6, int a7);
int FUN_8c099d66(int a4, int a5, int a6, int a7);
int FUN_8c09b77a(int a4);
int GLI_xCreateMaterial(int a4);
int FUN_8c0132f8(void);
int TMR_fn_wCreateTimer(int a4);
int FUN_8c0b12f4(int a4);
int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8);
int fn_p_stDynamProcedure(int a4, int a5);
int FUN_8c066576(int a4, int a5, int a6, int a7, int a8);
int FUN_8c091000(int a4);
float MEC_fn_vComputeCollisionTranslation(int a4, int a5, int a6, int a7);
int buExecServer(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int POS_fn_vRotateVector(int a4, int a5, int a6);
int FUN_8c033b80(int a4, float f4, float f5);
int GLI_xCreateCamera(int a4, int a5);
int FUN_8c062742(int a4);


int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8)
{
    int stk[1];
    register int t2;
    register int t16;
    int t68;
    register int t62;
    int t63;
    register int t64;

    *(unsigned char *)(((int)stk + 0)) = a4;
    make_header(a7, a8);
    *(unsigned char *)((a7 + 0x2)) = 0x0;
    *(unsigned char *)((a7 + 0x3)) = 0x0;
    t2 = *(signed char *)(((int)stk + 0));
    if (((unsigned char)(*(signed char *)((a5 + 0x2))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x1;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x3))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x4;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned char *)((a7 + 0x3)) = 0x1;
        *(unsigned int *)((a7 + 0x24)) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x0))) & (unsigned char)t2) != 0) {
        t16 = *(signed char *)((a7 + 0x7));
        if (t16 == 0) {
            if ((*(signed char *)((a7 + 0x0))) == 0) {
            } else {
                *(unsigned char *)((a7 + 0x4)) = 0x0;
            }
        } else {
            if ((unsigned char)t16 == 1) {
                if ((unsigned char)(*(signed char *)((a7 + 0x8))) == 5) {
                    *(unsigned char *)((a7 + 0x2)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x1;
                    *(unsigned char *)((a7 + 0x4)) = 0x0;
                } else {
                    *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
                    if ((unsigned int)(*(int *)((a7 + 0x24))) <= (unsigned int)((((struct o10D8_int *)((*(int *)0x8C2F09FC)))->v))) {
                        *(unsigned char *)((a7 + 0x4)) = 0x1;
                    } else {
                        *(unsigned char *)((a7 + 0x0)) = 0x0;
                        *(unsigned char *)((a7 + 0x4)) = 0xFF;
                        *(unsigned int *)((a7 + 0x24)) = 0x0;
                    }
                }
            } else {
                if ((unsigned char)(*(signed char *)((a7 + 0x7))) == 4) {
                    *(unsigned char *)((a7 + 0x3)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x0;
                    *(unsigned char *)((a7 + 0x4)) = 0xFF;
                    *(unsigned int *)((a7 + 0x24)) = 0x0;
                } else {
                    if ((*(signed char *)((a7 + 0x7))) != 0) {
                        *(unsigned char *)((a7 + 0x4)) = 0x0;
                    }
                }
            }
        }
    } else {
        *(unsigned char *)((a7 + 0x4)) = 0xFF;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
    }
    if (((*(signed char *)((a7 + 0x0))) != 0) && ((t62 = *(signed char *)((a7 + 0x7)), t62 != 0) && (t63 = *(int *)0x8C2F09FC, t64 = (((struct o10C4_int *)(t63))->v), t64 == 1))) {
        t68 = *(int *)((a8 + 0x0));
        if ((t68 != -1) && (t68 != 0xFFFFFF00)) {
            mpdrv_swaplong(a8, ((unsigned char)(*(int *)((a8 + 0x0))) + 0x1));
        }
    }
    if ((*(signed char *)((a7 + 0x2))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_make_deviceinfo(a6, a7, a8);
    }
    if ((*(signed char *)((a7 + 0x3))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_clear_deviceinfo(a6);
    }
    return 0x0;
}


int buExecServer(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t3;
    register int t7;
    int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    int t16;
    register int t17;
    register int t18;
    register int t19;
    int t20;
    register int t21;
    int t22;
    register int t38;
    int t39;
    register int t40;
    register int t41;
    int t42;
    register int t43;
    register int t44;
    int t45;
    register int t53;
    register int t55;
    register int t65;
    register int t29;
    int t32;
    register int t35;
    int t57;
    register int t60;
    register int t62;

    if ((*(int *)0x8C0F434C) == 0) {
    } else {
        t3 = 0x8C0D9BB2;
        if (((((struct o10_int *)0x8C2EED84)->v)) != 0) {
            t3 = 0x8C0D9B76;
        }
        thunk_FUN_8c0f0e06(a4, a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
        (((struct o0_uint *)0x8C2EED84)->v) = ((((struct o4_int *)0x8C2EED84)->v));
        t7 = vmsfs_isready();
        (((struct o4_uint *)0x8C2EED84)->v) = t7;
        (((struct o4_uint *)0x8C2EED84)->v) = (t7 & ((((struct o14_int *)0x8C2EED84)->v)));
        t9 = 0x0;
        t10 = 0x1;
        t11 = 0x0;
        for (;;) {
            t12 = FUN_0c18e9a0(t11);
            t13 = 0x0;
            if (t12 == 0) {
                t13 = t10;
            }
            t11 = (t11 + 0x1);
            t10 = (t10 << 1);
            t9 = (t9 | t13);
            if ((int)t11 >= (int)0x8) {
                break;
            }
        }
        t16 = (((struct o4_int *)0x8C2EED84)->v);
        t17 = (((struct o0_int *)0x8C2EED84)->v);
        t18 = t16;
        t19 = 0x8C2EED84;
        t20 = ((t17 ^ t16) & t16);
        t21 = 0x0;
        t22 = 0x1;
        for (;;) {
            if ((((t17 ^ t16) & t16) & t22) != 0) {
                t19 = t22;
                if ((t19 & t9) != 0) {
                    t18 = (((int (*)(int, int, int, int))(t3))(t21, a5, a6, a7));
                    t20 = (~t22);
                    (((struct o8_uint *)0x8C2EED84)->v) = (((((struct o8_int *)0x8C2EED84)->v)) & t20);
                } else {
                    t19 = ((((struct o8_int *)0x8C2EED84)->v));
                    t19 = (t19 | t22);
                    (((struct o8_uint *)0x8C2EED84)->v) = t19;
                    t29 = t19;
                }
            } else {
                t29 = t19;
            }
            t19 = t29;
            if (((t22 & t9) != 0) && (t32 = (((struct o8_int *)0x8C2EED84)->v), t19 = t32, (t19 & t22) != 0)) {
                t18 = (((int (*)(int, int, int, int))(t3))(t21, a5, a6, a7));
                t20 = (~t22);
                (((struct o8_uint *)0x8C2EED84)->v) = (((((struct o8_int *)0x8C2EED84)->v)) & t20);
            } else {
                t35 = t19;
            }
            t19 = t35;
            t21 = (t21 + 0x1);
            t22 = (t22 << 1);
            if ((int)t21 >= (int)0x8) {
                break;
            }
        }
        t38 = (((struct o4_int *)0x8C2EED84)->v);
        t39 = (((struct o0_int *)0x8C2EED84)->v);
        t40 = t18;
        t41 = t19;
        t42 = ((t38 ^ t39) & t39);
        t43 = t39;
        t44 = 0x0;
        t45 = 0x1;
        for (;;) {
            t53 = t41;
            t55 = t43;
            if ((((t38 ^ t39) & t39) & t45) != 0) {
                if ((t45 & t9) != 0) {
                    t43 = t44;
                    t40 = (vmsfs_c_execcallback(t43, 0x2, 0x0));
                    t42 = ((((struct oC_int *)0x8C2EED84)->v));
                    t42 = (t42 & (~t45));
                    (((struct oC_uint *)0x8C2EED84)->v) = t42;
                } else {
                    t41 = ((((struct oC_int *)0x8C2EED84)->v));
                    t41 = (t41 | t45);
                    (((struct oC_uint *)0x8C2EED84)->v) = t41;
                    t53 = t41;
                    t55 = t43;
                }
            }
            t41 = t53;
            t43 = t55;
            if (((t45 & t9) != 0) && (t57 = (((struct oC_int *)0x8C2EED84)->v), t42 = t57, (t42 & t45) != 0)) {
                t43 = t44;
                t40 = (vmsfs_c_execcallback(t43, 0x2, 0x0));
                t42 = (~t45);
                (((struct oC_uint *)0x8C2EED84)->v) = (((((struct oC_int *)0x8C2EED84)->v)) & t42);
            } else {
                t60 = t41;
                t62 = t43;
            }
            t41 = t60;
            t44 = (t44 + 0x1);
            t43 = t62;
            t45 = (t45 << 1);
            if ((int)t44 >= (int)0x8) {
                break;
            }
        }
        t65 = t40;
    }
    return t65;
}



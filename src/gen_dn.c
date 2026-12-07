/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o0_ushort { unsigned short v; };

struct o10_float { char p[0x10]; float v; };

struct o10_int { char p[0x10]; int v; };

struct o10_uint { char p[0x10]; unsigned int v; };

struct o14_float { char p[0x14]; float v; };

struct o14_uint { char p[0x14]; unsigned int v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o1C_int { char p[0x1C]; int v; };

struct o2_short { char p[0x2]; short v; };

struct o2_ushort { char p[0x2]; unsigned short v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o22_short { char p[0x22]; short v; };

struct o24_float { char p[0x24]; float v; };

struct o28_float { char p[0x28]; float v; };

struct o28_int { char p[0x28]; int v; };

struct o28_short { char p[0x28]; short v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_uint { char p[0x2C]; unsigned int v; };

struct o30_float { char p[0x30]; float v; };

struct o30_uint { char p[0x30]; unsigned int v; };

struct o34_float { char p[0x34]; float v; };

struct o34_uchar { char p[0x34]; unsigned char v; };

struct o38_float { char p[0x38]; float v; };

struct o3C_float { char p[0x3C]; float v; };

struct o3C_ushort { char p[0x3C]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_short { char p[0x4]; short v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o4_ushort { char p[0x4]; unsigned short v; };

struct o40_short { char p[0x40]; short v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct o42_short { char p[0x42]; short v; };

struct o44_int { char p[0x44]; int v; };

struct o44_uint { char p[0x44]; unsigned int v; };

struct o48_int { char p[0x48]; int v; };

struct o48_uint { char p[0x48]; unsigned int v; };

struct o4C_uint { char p[0x4C]; unsigned int v; };

struct o50_ushort { char p[0x50]; unsigned short v; };

struct o52_ushort { char p[0x52]; unsigned short v; };

struct o54_int { char p[0x54]; int v; };

struct o54_uint { char p[0x54]; unsigned int v; };

struct o58_int { char p[0x58]; int v; };

struct o5C_int { char p[0x5C]; int v; };

struct o6_ushort { char p[0x6]; unsigned short v; };

struct o60_int { char p[0x60]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o8_ushort { char p[0x8]; unsigned short v; };

struct o838_int { char p[0x838]; int v; };

struct oA_ushort { char p[0xA]; unsigned short v; };

struct oC_float { char p[0xC]; float v; };

struct oC_int { char p[0xC]; int v; };

struct oC_uint { char p[0xC]; unsigned int v; };

int FUN_0c1828fe(int);

int FUN_0c187a88(int, int, int);

int FUN_0c2b16a0(int);

int FUN_0c2b176e(void);

int FUN_8c0114c0(int, int, int);

int FUN_8c011602(int, int);

int FUN_8c011920(int, int);

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int SND_fn_lAddVolumeLineSound(void);

int FUN_8c018a40(int);

int SND_fn_lAddObjectTypeSound2(int, int);

int SND_fn_vSetInfoForTypeSound(int, int);

int SND_fn_vSetRollOffFunctionForTypeSound(int, int);

int FUN_8c0199c4(int);

int FUN_8c019e94(void);

int FUN_8c036cee(int, int);

int FUN_8c0388f8(void);

int FUN_8c039180(float, float);

int FUN_8c03bdd6(int);

int FUN_8c042b96(int);

int fn_ulDetermineUsefulDT(int, int);

int fn_vSaveEngineClock(void);

int fn_vLoadEngineClock(void);

int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);

int fn_vMakeCharacterThink(int, int, int, int);

extern int fn_vMakeCharacterMechanicallyReact();

int FUN_8c058840(void);

int FUN_8c05cdf8(void);

int MOR_fn_xMorphing(int, int, int, int, int);

int SND_fn_bLoadResBinarySnd(int, int, int);

int SND_fn_rMulRealRealSnd(int, int);

int SND_fn_rDivRealRealSnd(int, int);

int SND_pc_fn_bLinkBinRefField(int);

int SND_fn_vResolveFileName(int, int);

int FUN_8c0639a0(int);

int FUN_8c0639a8(int, int, int);

int FUN_8c063d46(int, int);

int FUN_8c064e90(int);

int FUN_8c064eb8(int);

int FUN_8c064ed8(void);

int FUN_8c065e30(int, int);

int FUN_8c065e84(int, int);

int FUN_8c066960(int, int, int, int);

int FUN_8c068580(int, int, int);

int FUN_8c0686b8(int, int, int);

int FUN_8c079ea0(int, float, float);

int FUN_8c079f00(int, int, int);

int FUN_8c07a222(int);

int MEC_fn_lComputeCall(int, int, float, float);

int FUN_8c092f20(int, int);

int FUN_8c092fa6(int, int);

int FUN_8c093060(int);

int FUN_8c096456(int);

int FUN_8c0976c0(int);

int TMR_fn_wStartTimer(int);

int TMR_fn_wSetTimerValue(int, int);

int FUN_8c09ba08(int, int);

int MEC_fn_vBaseObstacleManagement(int, int, float);

extern int MEC_fn_vGroundObstacleManagement();

int FUN_8c0d06a2(int, int);

int FUN_8c0d0770(void);

int fmMngWrite(int, int);

int SND_fn_vDisplayError(void);

int strncpy(int, int, int);

int thunk_FUN_8c012acc(int);

int FUN_8c047640(void);

int SND_fn_bEndInitBank(int a4);

int FUN_8c0394be(int a4);

int FUN_8c06756a(int a4);

int SND_pc_fn_bLoadBankBnmFile(int a4);

int fn_lInitSoundForAnim(void);

int fn_p_stMorphing(int a4, int a5, int a6, int a7);

int FUN_8c045a20(void);

int FUN_8c04d4d4(int a4, int a5, int a6, int a7);

int FUN_8c046360(void);

int FUN_8c0677e0(int a4);

int FUN_8c062ca0(int a4, int a5);

int fn_vMakeCharacterReact(int a4, int a5, int a6, int a7);

int SND_pc_fn_stAddAxisCombinationToBase(Stk16 s);

int SND_fn_ucDistanceToVolumeEx(int a4, int a5);

int MEC_fn_vWalkManager(int a4, int a5, int a6, int a7, float f4);

int MEC_fn_vBaseManager(int a4, int a5, float f4);

int FUN_0c18294e(int a4);

int SND_fn_ucDistanceToVolume(int a4);

int FUN_8c047640(void)
{
    int stk[5];
    register int t2;
    register int t24;
    register int t26;
    register int t30;
    register int t34;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t8;

    if ((*(int *)0x8C0C5A6C) != 0) {
        fn_vLoadEngineClock();
        t2 = (((struct oC_int *)0x8C123BBC)->v);
        *(unsigned int *)(((int)stk + 0)) = t2;
        if ((unsigned int)((-t2) - 1) < (unsigned int)0x30D0) {
            *(unsigned int *)(((int)stk + 4)) = (0x30D0 - ((-t2) - 1));
            t8 = (((((struct o10_int *)0x8C123BBC)->v)) + 0x1);
        } else {
            *(unsigned int *)(((int)stk + 4)) = (0x30D0 + (*(int *)(((int)stk + 0))));
            t8 = ((((struct o10_int *)0x8C123BBC)->v));
        }
        *(unsigned int *)(((int)stk + 8)) = t8;
        TMR_fn_wSetTimerValue(((((struct o4_short *)0x8C123B6C)->v)), (((int)stk + 0) + 0x4));
        TMR_fn_wStartTimer(((((struct o4_short *)0x8C123B6C)->v)));
        fn_vSaveEngineClock();
    }
    (((struct o0_uint *)0x8C123B6C)->v) = (((((struct o0_int *)0x8C123B6C)->v)) + 0x1);
    FUN_8c09ba08(((((struct o4_short *)0x8C123B6C)->v)), (((int)stk + 0) + 0xC));
    *(volatile int *)(((int)stk + 16));
    t24 = (((struct oC_int *)0x8C123BBC)->v);
    *(volatile int *)0x8C123BCC;
    t26 = *(int *)(((int)stk + 12));
    
    t30 = (t26 - t24);
    if ((*(int *)0x8C0C5920) != 0) {
        t30 = ((t26 - t24) << 1);
    }
    (((struct oC_uint *)0x8C123B6C)->v) = ((int)((unsigned int)t30 / (unsigned int)((((struct o1C_int *)0x8C123BBC)->v))));
    t34 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oC_uint *)0x8C123BBC)->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    (((struct o10_uint *)0x8C123BBC)->v) = t34;
    (((struct o8_uint *)0x8C123B6C)->v) = (((((struct o8_int *)0x8C123B6C)->v)) + ((((struct oC_int *)0x8C123B6C)->v)));
    (((struct o0_uint *)0x8C123BBC)->v) = (fn_ulDetermineUsefulDT(t30, t26));
    t39 = 0x8;
    t40 = 0x8;
    t41 = 0x1;
    t42 = 0x2;
    for (;;) {
        t43 = *(int *)((((t42 << 2) + 0x8C123B7C) + 0x0));
        t42 = (t42 + 0x1);
        if (t43 == t41) {
            *(unsigned int *)(((0x8C123B7C + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C123B7C + t39) + 0x0)) = ((*(int *)(((0x8C123B7C + t39) + 0x0))) + 0x1);
        }
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C123B7C) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C123B7C + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C123B7C + t39) + 0x0)) = ((*(int *)(((0x8C123B7C + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C123B7C) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C123B7C + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C123B7C + t39) + 0x0)) = ((*(int *)(((0x8C123B7C + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t41 = (t41 + 0x1);
        t39 = (t39 + 0x4);
        t40 = (t40 + 0x4);
        if ((*(int *)((((t42 << 2) + 0x8C123B7C) + 0x0))) == t41) {
            *(unsigned int *)(((0x8C123B7C + t40) + 0x0)) = 0x0;
        } else {
            *(unsigned int *)(((0x8C123B7C + t39) + 0x0)) = ((*(int *)(((0x8C123B7C + t39) + 0x0))) + 0x1);
        }
        t42 = (t42 + 0x1);
        t40 = (t40 + 0x4);
        t39 = (t39 + 0x4);
        t41 = (t41 + 0x1);
        if ((unsigned int)t42 >= (unsigned int)0xC) {
            break;
        }
    }
    if ((unsigned int)t42 < (unsigned int)0x10) {
        t67 = t39;
        t68 = t40;
        t69 = t41;
        t70 = t42;
        for (;;) {
            t71 = *(int *)((((t70 << 2) + 0x8C123B7C) + 0x0));
            t70 = (t70 + 0x1);
            if (t71 == t69) {
                *(unsigned int *)(((0x8C123B7C + t68) + 0x0)) = 0x0;
            } else {
                *(unsigned int *)(((0x8C123B7C + t67) + 0x0)) = ((*(int *)(((0x8C123B7C + t67) + 0x0))) + 0x1);
            }
            t68 = (t68 + 0x4);
            t67 = (t67 + 0x4);
            t69 = (t69 + 0x1);
            if ((unsigned int)t70 >= (unsigned int)0x10) {
                break;
            }
        }
    }
    return 0x10;
}

int FUN_8c0394be(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;

    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xF7FFFBFF;
    *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = 0x0;
    *(unsigned int *)(((int)_builtin_get_gbr() + 16)) = (*(int *)0x8C0C5458);
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = 0x0;
    (((struct o4C_uint *)((*(int *)0x8C143AB8)))->v) = 0x0;
    FUN_8c0388f8();
    t0 = (int)((unsigned int)(*(int *)((a4 + 0x4))) / (unsigned int)0x5);
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)((a4 + 0x30));
    t3 = 0x8C0395B4;
    t4 = (*(int *)(((int)_builtin_get_gbr() + 48)));
    t5 = t2;
    t2 = 0x5;
    for (;;) {
        t6 = (*(int *)((a4 + 0x38)));
        t7 = 0x0;
        for (;;) {
            u1 = (float)t6;
            if (0.0f > (float)t6) {
                t3 = 0x8C0395B8;
                u1 = ((float)t6 + (*(float *)((t3 + 0x0))));
            }
            *(float *)((t4 + 0x0)) = u1;
            u1 = (float)t5;
            if (0.0f > (float)t5) {
                t3 = 0x8C0395B8;
                u2 = (*(float *)((t3 + 0x0)));
                u1 = ((float)t5 + u2);
            }
            t6 = (t6 + t0);
            t3 = 0x4;
            *(float *)((t4 + t3)) = u1;
            t3 = 0x8;
            t7 = (t7 + 0x1);
            *(float *)((t4 + t3)) = 9.99999975e-05f;
            t4 = (t4 + 0xC);
            u1 = (float)t6;
            if (0.0f > (float)t6) {
                t3 = 0x8C0395B8;
                u1 = ((float)t6 + (*(float *)((t3 + 0x0))));
            }
            *(float *)((t4 + 0x0)) = u1;
            u1 = (float)t5;
            if (0.0f > (float)t5) {
                t3 = 0x8C0395B8;
                u2 = (*(float *)((t3 + 0x0)));
                u1 = ((float)t5 + u2);
            }
            t6 = (t6 + t0);
            t3 = 0x4;
            *(float *)((t4 + t3)) = u1;
            t3 = 0x8;
            t7 = (t7 + 0x1);
            *(float *)((t4 + t3)) = 9.99999975e-05f;
            t4 = (t4 + 0xC);
            u1 = (float)t6;
            if (0.0f > (float)t6) {
                t3 = 0x8C0395B8;
                u1 = ((float)t6 + (*(float *)((t3 + 0x0))));
            }
            *(float *)((t4 + 0x0)) = u1;
            u1 = (float)t5;
            if (0.0f > (float)t5) {
                t3 = 0x8C039620;
                u2 = (*(float *)((t3 + 0x0)));
                u1 = ((float)t5 + u2);
            }
            t3 = 0x4;
            *(float *)((t4 + t3)) = u1;
            t7 = (t7 + 0x1);
            t3 = 0x8;
            *(float *)((t4 + t3)) = 9.99999975e-05f;
            u0 = (float)t6;
            t6 = (t6 + t0);
            t4 = (t4 + 0xC);
            if ((int)t7 >= (int)0x6) {
                break;
            }
        }
        t2 = (t2 - 0x1);
        t5 = (t5 + ((unsigned int)t1 >> 2));
        if (t2 == 0) {
            break;
        }
    }
    FUN_8c039180(9.99999975e-05f, u0);
    return FUN_8c07a222((*(int *)(((*(int *)(((*(int *)0x8C0C5458) + 0x14))) + 0x0))));
}


int FUN_8c045a20(void)
{
    register int t0;

    (((struct o2C_uint *)0x8C123BDC)->v) = 0x64;
    (((struct o30_uint *)0x8C123BDC)->v) = 0x64;
    (((struct o0_uint *)0x8C123C20)->v) = 0x0;
    (((struct o4_uint *)0x8C123C20)->v) = 0x64;
    (((struct o8_uint *)0x8C123C20)->v) = 0x0;
    (((struct oC_uint *)0x8C123C20)->v) = 0x64;
    (((struct o10_uint *)0x8C123C20)->v) = 0x0;
    (((struct o14_uint *)0x8C123C20)->v) = 0x0;
    t0 = FUN_8c0114c0(((((struct o0_short *)0x8C123BDC)->v)), 0x8C123BE0, 0x8C123BDE);
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x28, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D34, 0x211);
    }
    t0 = FUN_8c011920(((((struct o2_short *)0x8C123BDC)->v)), 0x8C2CFF14);
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x28, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9D34, 0x214);
    }
    FUN_8c011602(((((struct o2_short *)0x8C123BDC)->v)), 0x8C123BE0);
    FUN_8c036cee(0x8C123C48, 0x67);
    FUN_8c079ea0(((((struct o28_int *)0x8C123C20)->v)), 1.5f, 0.75f);
    return FUN_8c079f00(((((struct o0_short *)0x8C123BDC)->v)), ((((struct o2_short *)0x8C123BDC)->v)), ((((struct o28_int *)0x8C123C20)->v)));
}


int FUN_8c046360(void)
{
    register float u0;
    register float u1;

    u0 = (((struct o0_float *)0x8C046444)->v);
    (((struct o0_float *)0x8C2CFF2C)->v) = u0;
    (((struct o4_float *)0x8C2CFF2C)->v) = u0;
    u0 = (((struct o8_float *)0x8C046444)->v);
    (((struct o8_float *)0x8C2CFF2C)->v) = u0;
    (((struct oC_float *)0x8C2CFF2C)->v) = u0;
    u0 = (((struct oC_float *)0x8C046444)->v);
    (((struct o10_float *)0x8C2CFF2C)->v) = u0;
    (((struct o14_float *)0x8C2CFF2C)->v) = u0;
    (((struct o30_float *)0x8C2CFF6C)->v) = ((((struct o10_float *)0x8C046444)->v));
    u1 = (((struct o14_float *)0x8C046444)->v);
    (((struct o18_float *)0x8C2CFF2C)->v) = u1;
    (((struct o1C_float *)0x8C2CFF2C)->v) = u1;
    (((struct o20_float *)0x8C2CFF2C)->v) = ((((struct o18_float *)0x8C046444)->v));
    u1 = (((struct o1C_float *)0x8C046444)->v);
    (((struct o24_float *)0x8C2CFF2C)->v) = u1;
    (((struct o28_float *)0x8C2CFF2C)->v) = u1;
    (((struct o2C_float *)0x8C2CFF2C)->v) = u0;
    (((struct o30_float *)0x8C2CFF2C)->v) = ((((struct o20_float *)0x8C046444)->v));
    (((struct o34_float *)0x8C2CFF2C)->v) = ((((struct o24_float *)0x8C046444)->v));
    (((struct o38_float *)0x8C2CFF2C)->v) = ((((struct o28_float *)0x8C046444)->v));
    (((struct o3C_float *)0x8C2CFF2C)->v) = ((((struct o2C_float *)0x8C046444)->v));
    (((struct o0_ushort *)0x8C2CFF6C)->v) = 0x3;
    (((struct o2_ushort *)0x8C2CFF6C)->v) = 0x1;
    (((struct o4_ushort *)0x8C2CFF6C)->v) = 0x4;
    (((struct o6_ushort *)0x8C2CFF6C)->v) = 0x14;
    (((struct o8_ushort *)0x8C2CFF6C)->v) = 0x3C;
    (((struct oA_ushort *)0x8C2CFF6C)->v) = 0x3C;
    u0 = (((struct o30_float *)0x8C046444)->v);
    (((struct oC_float *)0x8C2CFF6C)->v) = u0;
    u1 = (((struct o34_float *)0x8C046444)->v);
    (((struct o10_float *)0x8C2CFF6C)->v) = u1;
    (((struct o14_float *)0x8C2CFF6C)->v) = ((((struct o38_float *)0x8C046444)->v));
    (((struct o18_float *)0x8C2CFF6C)->v) = u0;
    (((struct o1C_float *)0x8C2CFF6C)->v) = u0;
    (((struct o20_float *)0x8C2CFF6C)->v) = 0.0f;
    (((struct o24_float *)0x8C2CFF6C)->v) = ((((struct o3C_float *)0x8C046444)->v));
    (((struct o28_float *)0x8C2CFF6C)->v) = u1;
    (((struct o2C_float *)0x8C2CFF6C)->v) = 1.0f;
    (((struct o34_float *)0x8C2CFF6C)->v) = 1.0f;
    (((struct o38_float *)0x8C2CFF6C)->v) = 1.0f;
    (((struct o3C_ushort *)0x8C2CFF6C)->v) = 0x0;
    return 0x7C;
}


int FUN_8c062ca0(int a4, int a5)
{
    int stk[64];
    register int t18;
    register int t29;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned char *)((a5 + 0xC)) = (*(signed char *)((a4 + 0x14)));
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a5 + 0x2C)) = (*(int *)((a4 + 0x30)));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o52_ushort *)(a5))->v) = ((((struct o42_short *)(a4))->v));
    (((struct o50_ushort *)(a5))->v) = ((((struct o40_short *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o54_uint *)(a5))->v) = ((((struct o44_int *)(a4))->v));
    if ((*(int *)((a4 + 0x8))) == 0) {
        SND_fn_vResolveFileName((a4 + 0x48), ((int)stk + 0));
        t18 = FUN_8c042b96(((int)stk + 0));
        *(unsigned int *)((a5 + 0x30)) = t18;
        t29 = 0x0;
        if (t18 == 0) {
        } else {
            *(unsigned int *)((a5 + 0x34)) = (*(int *)((a4 + 0x10)));
            *(unsigned int *)((a5 + 0x3C)) = (*(int *)((a4 + 0xC)));
            t29 = 0x1;
        }
    } else {
        strncpy((a5 + 0x30), (a4 + 0x48), 0xD);
        (((struct o40_uint *)(a5))->v) = ((((struct o58_int *)(a4))->v));
        (((struct o44_uint *)(a5))->v) = ((((struct o5C_int *)(a4))->v));
        (((struct o48_uint *)(a5))->v) = ((((struct o60_int *)(a4))->v));
        t29 = 0x1;
    }
    return t29;
}

int fn_vMakeCharacterReact(int a4, int a5, int a6, int a7)
{
    int stk[3];

    register int R0;
    register int R3;
    int R14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_2 = a4;
    v0_1 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x4));
    v0_0 = (v0_2);
    R14 = ((*(int *)((v0_1 + 0x20))));
    v0_2 = (v0_1);
    if (((*(signed char *)0x8C0C608E) == 0)) goto L_8C04E5F2;
    v0_1 = (0x1800);
    if (((R14 & 0x1800) == 0x1800)) goto L_8C04E5F2;
    if (((0x10000 & R14) != 0)) goto L_8C04E590;
    if (((0x80000 & R14) == 0)) goto L_8C04E582;
    v0_3 = *(signed char *)((v0_2 + 0x25));
    R0 = ((unsigned char)v0_3);
    if ((((unsigned char)v0_3 & 128) == 0)) goto L_8C04E57A;
    v0_3 = (0x1);
    L_8C04E57C:;
    if (((unsigned char)v0_3 != 0)) goto L_8C04E590;
    L_8C04E582:;
    R0 = ((fn_vMakeCharacterThink(v0_0, v0_1, a6, a7)));
    v0_3 = *(int *)(((*(int *)((v0_0 + 0x4))) + 0x4));   /* manual: read after the call, as the original does (the call may write it) */
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04E5F2;
    R14 = ((*(int *)((v0_2 + 0x20))));
    L_8C04E590:;
    if ((v0_2 == 0)) goto L_8C04E5F2;
    if (((0x8000 & R14) != 0)) goto L_8C04E5F2;
    if (((0x400000 & R14) == 0)) goto L_8C04E5E8;
    v0_2 = *(signed char *)((v0_2 + 0x25));
    R0 = ((unsigned char)v0_2);
    if ((((unsigned char)v0_2 & 128) == 0)) goto L_8C04E5E0;
    v0_2 = (0x1);
    L_8C04E5E2:;
    if (((unsigned char)v0_2 != 0)) goto L_8C04E5F2;
    L_8C04E5E8:;
    return ((int (*)(int, int))(fn_vMakeCharacterMechanicallyReact))(v0_0, v0_1);
    L_8C04E5F2:;
    return R0;
    L_8C04E5E0:;
    v0_2 = (0x0);
    goto L_8C04E5E2;
    L_8C04E57A:;
    v0_3 = (0x0);
    goto L_8C04E57C;
}


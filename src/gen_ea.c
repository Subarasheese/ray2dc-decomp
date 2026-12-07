/* Straight-line functions with calls and guards (batch gen_ea): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int DCLoad_ApplyTmpFixups(int);
int DCLoad_LoadLevelDat(int, int, int);
int FUN_8c011372(void);
int FUN_8c011956(int);
int FUN_8c0337f4(int, int);
int FUN_8c0382c0(int, int, int);
int FUN_8c0385d8(void);
int FUN_8c0388c0(float);
int FUN_8c039cf8(void);
int FUN_8c039e00(int, int, int, int, int, int, int, int);
int FUN_8c03b5a0(int, int, int);
int FUN_8c03b6a6(int);
int FUN_8c03b6e0(int);
int FUN_8c03bb60(int, int, int);
int FUN_8c03bdd6(int);
int FUN_8c03be60(void);
int fn_p_szGetLevelName(void);
int FUN_8c048820(int);
int FUN_8c04c31e(int);
int FUN_8c04ee76(void);
int FUN_8c058840(void);
int FUN_8c064e60(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0d6c20(int);
int TexLoad_ReadTexArchive(int, int, int, int, int, int, int, int, int);
int sprintf(int, int, int, int, int);
int syMallocStat(int, int);
int syTmrGetCount(void);
int thunk_FUN_8c012b60(int);
int FUN_8c014460(int a4, int a5, int a6);

int FUN_8c014460(int a4, int a5, int a6)
{
    int stk[1676];
    register int t2;
    register int t5;
    register int t13;
    register int t14;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t33;
    register int t34;
    register int t36;
    register int t37;
    register int t43;
    register int t38;
    register int t39;
    register int t48;
    register int t49;
    register int t57;
    register int t63;
    register int t70;
    register int t79;
    register int t82;
    register int t89;
    register int t95;
    register int t101;
    register int t103;
    register int t105;
    register int t112;
    register int t116;
    int t50;

    *(unsigned int *)(((int)stk + 56)) = 0x1;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    FUN_8c0382c0(a4, a5, a6);
    FUN_8c0686b8((0x134 + ((int)stk + 20)), 0x0, 0x28);
    *(int *)((int)stk + 16) = (((int)stk + 20) + 0x1C);
    t2 = fn_p_szGetLevelName();
    (((struct o0_uint *)0x8C2CBD90)->v) = (FUN_8c03bb60(t2, (0x138 + ((int)stk + 16)), (((int)stk + 20) + 0x1C)));
    FUN_8c039cf8();
    *(int *)((int)stk + 16) = (((int)stk + 20) + 0x30);
    *(int *)((int)stk + 12) = (0x11E0 + ((int)stk + 16));
    t5 = fn_p_szGetLevelName();
    DCLoad_LoadLevelDat(t5, (0x11E0 + ((int)stk + 16)), (((int)stk + 20) + 0x30));
    if ((*(signed char *)0x8C0C42A5) != 0) {
        FUN_8c04c31e(0x1);
        (((struct o1_uchar *)0x8C0C42A4)->v) = 0x0;
    }
    if ((*(signed char *)0x8C0C52DC) != 0) {
        t13 = fn_p_szGetLevelName();
        t14 = FUN_8c0337f4(t13, 0x8C0B8DF4);
        if (t14 == 0) {
            FUN_8c04c31e(0x0);
            (((struct o1_uchar *)0x8C0C42A4)->v) = 0x1;
        } else {
            (((struct o1_uchar *)0x8C0C42A4)->v) = 0x0;
        }
    } else {
        (((struct o1_uchar *)0x8C0C42A4)->v) = 0x0;
    }
    t22 = fn_p_szGetLevelName();
    t23 = FUN_8c0337f4(t22, 0x8C0B8DFC);
    if (t23 != 0) {
        t24 = fn_p_szGetLevelName();
        t25 = FUN_8c0337f4(t24, 0x8C0B8E08);
        if (t25 == 0) {
            (((struct o8_uchar *)0x8C0C42A4)->v) = 0x1;
        } else {
            (((struct o8_uchar *)0x8C0C42A4)->v) = 0x0;
        }
    } else {
        (((struct o8_uchar *)0x8C0C42A4)->v) = 0x1;
    }
    *(unsigned int *)0x8C0C3E44 = 0x1;
    t33 = fn_p_szGetLevelName();
    t34 = FUN_8c0337f4(t33, 0x8C0B8E10);
    if (t34 == 0) {
        (((struct o0_uchar *)0x8C0C42A4)->v) = 0x1;
        FUN_8c0d6c20(0x2);
    } else {
        (((struct o0_uchar *)0x8C0C42A4)->v) = 0x0;
        t36 = fn_p_szGetLevelName();
        t37 = FUN_8c0337f4(t36, 0x8C0B8E18);
        t43 = 0x2;
        if (t37 != 0) {
            t38 = fn_p_szGetLevelName();
            t39 = FUN_8c0337f4(t38, 0x8C0B8E20);
            t43 = 0x1;
            if (t39 == 0) {
                t43 = 0x2;
            }
        }
        FUN_8c0d6c20(t43);
    }
    t48 = fn_p_szGetLevelName();
    t49 = FUN_8c0337f4(t48, 0x8C0B8E2C);
    if ((t49 != 0) && (t50 = *(short *)0x8C0C59CC, (unsigned short)t50 != 4)) {
        *(unsigned int *)0x8C0C6824 = 0x0;
    } else {
        *(unsigned int *)0x8C0C6824 = 0x1;
        *(unsigned int *)0x8C2D1050 = (syTmrGetCount());
    }
    syMallocStat((((int)stk + 20) + 0x2C), (((int)stk + 20) + 0x18));
    t57 = *(int *)(((int)stk + 44));
    *(unsigned int *)(((int)stk + 36)) = t57;
    FUN_8c064e60((t57 - 20480));
    FUN_8c0385d8();
    FUN_8c0388c0(255.0f);
    FUN_8c011956(0x0);
    FUN_8c011372();
    (((struct oC_uint *)0x8C2CBD90)->v) = 0x1;
    *(unsigned int *)(((int)stk + 52)) = (0x134 + ((int)stk + 20));
    *(unsigned int *)(((int)stk + 36)) = (0x138 + ((int)stk + 20));
    t63 = 0x0;
    for (;;) {
        *(volatile int *)0x8C2CBD8C;
        FUN_8c058840();
        if ((*(int *)(((int)stk + 56))) != 0) {
            FUN_8c03bdd6((0x11DC + ((int)stk + 20)));
            FUN_8c03b6a6((0x11DC + ((int)stk + 20)));
            t70 = thunk_FUN_8c012b60((0x11DC + ((int)stk + 20)));
            if (t70 != 0) {
                (((struct o4_uint *)0x8C2CBD90)->v) = (((((struct o4_int *)0x8C2CBD90)->v)) + (*(int *)(((*(int *)(((int)stk + 52))) + 0x0))));
                FUN_8c03b6e0((0x11DC + ((int)stk + 20)));
                *(unsigned int *)(((int)stk + 56)) = 0x0;
                *(unsigned int *)(((int)stk + 60)) = 0x1;
            }
            continue;
        }
        if ((*(int *)(((int)stk + 60))) != 0) {
            FUN_8c03be60();
            *(int *)((int)stk + 16) = (((int)stk + 20) + 0x14);
            *(int *)((int)stk + 12) = (0x160 + ((int)stk + 16));
            t79 = fn_p_szGetLevelName();
            FUN_8c03b5a0(t79, (0x160 + ((int)stk + 16)), (((int)stk + 20) + 0x14));
            *(unsigned int *)(((int)stk + 60)) = 0x0;
            t63 = 0x1;
            continue;
        }
        if (t63 != 0) {
            FUN_8c03bdd6((0x15C + ((int)stk + 20)));
            t82 = thunk_FUN_8c012b60((0x15C + ((int)stk + 20)));
            if (t82 != 0) {
                (((struct o4_uint *)0x8C2CBD90)->v) = (((((struct o4_int *)0x8C2CBD90)->v)) + (*(int *)(((*(int *)(((int)stk + 36))) + 0x0))));
                DCLoad_ApplyTmpFixups((0x15C + ((int)stk + 20)));
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = (((int)stk + 16) + 0x10);
                *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
                t89 = ((((struct o8C_int *)((*(int *)0x8C0C55F0)))->v));
                *(int *)((int)stk + 4) = t89;
                FUN_8c039e00(0x8C2CBD40, (0x9AC + ((int)stk + 4)), (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x14), t89, (((int)stk + 12) + 0x10), (((int)stk + 16) + 0x10), 0x0);
                t63 = 0x0;
            }
            continue;
        }
        FUN_8c03bdd6((0x99C + ((int)stk + 20)));
        FUN_8c03b6a6((0x99C + ((int)stk + 20)));
        t95 = thunk_FUN_8c012b60((0x99C + ((int)stk + 20)));
        if (t95 == 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C2CBD90)->v) = (((((struct o4_int *)0x8C2CBD90)->v)) + (*(int *)(((int)stk + 336))));
    FUN_8c0385d8();
    FUN_8c04ee76();
    *(int *)((int)stk + 16) = 0x0;
    t101 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 8) = t101;
    t103 = (*(int *)(((int)stk + 32)));
    *(int *)((int)stk + 4) = t103;
    t105 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 0) = t105;
    TexLoad_ReadTexArchive((0x9B0 + ((int)stk + 0)), ((((struct o90_int *)((*(int *)0x8C0C55F0)))->v)), ((((struct o8C_int *)((*(int *)0x8C0C55F0)))->v)), (*(int *)(((int)stk + 20))), t105, t103, t101, ((int)stk + 16), 0x0);
    t112 = *(short *)0x8C0C59CC;
    t116 = (unsigned short)t112;
    if ((unsigned short)t112 == 4) {
        *(int *)((int)stk + 16) = (0x8C123DD6 + ((unsigned short)(unsigned char)(*(signed char *)0x8C124737) * (unsigned short)0x1E));
        *(int *)((int)stk + 12) = 0x8C0B8E38;
        ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 12) + 0x3C), 0x0, 0x0, 0x0, 0x8C0B8E38, (*(int *)((int)stk + 16)));
        t116 = (FUN_8c048820((((int)stk + 20) + 0x34)));
    }
    *(unsigned int *)0x8C0C6518 = 0x0;
    return t116;
}

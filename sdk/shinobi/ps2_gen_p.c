/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_p): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o38_int { char p[0x38]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_short { char p[0x90]; short v; };
struct o90_uchar { char p[0x90]; unsigned char v; };
struct o9A_short { char p[0x9A]; short v; };
struct oB2_short { char p[0xB2]; short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_0c0ffdba(void);
int FUN_0c185600(void);
int FUN_0c187990(int);
int FUN_0c187a88(int, int, int);
int FUN_0c18da58(void);
int FUN_0c18dae8(int, int, int);
int FUN_0c18dcf2(int, int);
int FUN_0c18dd02(int);
int FUN_0c18dd06(int, int);
int FUN_0c18df08(int);
int FUN_0c18df2c(int, int, int);
int FUN_0c18f014(int, int, int, int, int, int);
int FUN_0c18fbaa(int);
int FUN_0c18fd0c(void);
int FUN_0c18fd60(int);
int FUN_0c18fe5c(void);
int FUN_0c18fea6(int);
int FUN_0c193da4(void);
int FUN_0c193dae(void);
int FUN_0c194178(int, int, int);
int FUN_0c1948e0(int, int, int);
int FUN_0c198c42(int, int, int);
int FUN_0c19c678(int, int, int);
int FUN_0c19c9fc(int);
int FUN_0c19d2b4(int, int, int, int);
int FUN_0c1a02cc(int, int, int);
int FUN_0c1a03b2(int, int);
int FUN_0c1a14c0(int);
int FUN_0c1a14dc(int, int, int);
int FUN_0c1a1574(int, int);
int FUN_0c1a29ec(int, int);
extern int FUN_0c2bc7e4();
int FUN_0c2cc320(void);
int FUN_0c2cf554(int);
int FUN_0c2cf6f6(int);
int FUN_0c2cf7e0(void);
int FUN_0c2cfd24(Stk1, Stk1);
int FUN_0c2d16b8(int, int);
int FUN_0c2d5918(int, int, int);
int FUN_0c2d6428(int);
int FUN_0c2d65ae(int);
int FUN_0c2d663a(int);
int FUN_0c2e5952(int);
int FUN_0c2e5ea0(int);
int FUN_0c2e6310(void);
int FUN_0c2e638e(void);
int FUN_0c2e7200(int);
int FUN_0c2e732c(void);
int FUN_0c2e76c8(int, int);
int FUN_0c2e81dc(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2ec8f4(void);
extern int FUN_0c2f344a();
int FUN_0c2f35d6(void);
int FUN_0c2f37ce(int, int);
int FUN_0c2f3bc8(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiFLWCTRLFindFreeNBuf(void);
int kmiFLWCTRLFindVacantQueue(void);
int kmiFLWCTRLLockNBuf(int);
int kmyRequestCallback(int);
int kmySetupTA(int);
int memset(int, int, int);
extern int mpdrv_frame_send();
int mpdrv_insertnop(int);
int mpdrv_v2p(int);
int strlen(int);
int thunk_FUN_0c2e3f7c(void);
int FUN_0c2d0c0c(int a4);
int FUN_0c19ca94(int a4, int a5, int a6);
int kmiFLWCTRLGetRenderPacket(int a4, int a5);
int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c2e55e8(void);
int FUN_0c18f9a8(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c2f4812(int a4, int a5, int a6, int a7);
int FUN_0c1868e0(int a4, int a5, int a6);
int FUN_0c2eba86(void);
int FUN_0c2bc534(int a4, int a5, int a6, int a7);
int FUN_0c2d079c(int a4);
int FUN_0c2f3268(void);
int FUN_0c198134(int a4, int a5, int a6, int a7);
int FUN_0c2cf374(int a4);
int FUN_0c18dd2a(int a4, int a5, int a6, int a7);



int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[7];
    register int t2;
    register int t3;
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t30;
    register int t42;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t53;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t68;
    register int t69;
    register int t70;
    register int t81;
    register int t82;
    register int t83;
    register int t84;
    register int t99;
    register int t5;
    int t6;
    register int t7;
    register int t61;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
    *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((*(int *)(((int)stk + 4))) + 0x8C0F4018)));
    t2 = *(signed char *)(((((int)stk + 4) + 0xC) + 0x0));
    t3 = *(int *)0x8C2F09FC;
    if (((int)((((struct o10CC_int *)(t3))->v)) > 0) && ((t5 = (((struct oFD8_int *)(t3))->v), (int)t5 > 0) && (t6 = (((struct oFCC_int *)(t3))->v), t7 = *(int *)((t6 + 0x0)), (((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) == ((short)((unsigned int)t7 >> 16) & 0x3)))) {
        mpdrv_insertnop(((((struct o10CC_int *)(t3))->v)));
    }
    t17 = *(int *)0x8C2F09FC;
    (((struct oFCC_uint *)(t17))->v) = (((((struct oFCC_int *)(t17))->v)) + (((((struct oFD8_int *)(t17))->v)) << 2));
    t21 = (((struct oFCC_int *)((*(int *)0x8C2F09FC)))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
    *(unsigned int *)((t21 + 0x0)) = (((((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) << 16) | (unsigned char)(a7 + a9));
    *(int *)((int)stk + 0) = (t21 + 0x4);
    t22 = *(int *)0x8C2F09FC;
    t23 = (((struct o10B4_int *)(t22))->v);
    *(unsigned int *)(((t21 + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)((((*(int *)(((int)stk + 4))) << 2) + ((t22 + 0xFE8) + (((((t23 << 1) + t23) << 2) << 2) << 1)))))));
    t30 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(*(signed char *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 16)));
    if (((((struct o10C4_int *)((*(int *)0x8C2F09FC)))->v)) == 1) {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = (((((((*(int *)(((int)stk + 8))) << 16) << 8) & 0xFF000000) | (((*(int *)(((int)stk + 4))) << 16) & 0xFF0000)) | (((unsigned char)(t2 & 0xC0) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
        t42 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t37 = t30;
            t38 = 0x0;
            t39 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t40 = *(int *)((t37 + 0x0));
                t37 = (t37 + 0x4);
                t38 = (t38 + 0x1);
                *(unsigned int *)((t39 + 0x0)) = t40;
                t39 = (t39 + 0x4);
                if ((int)t38 >= (int)a7) {
                    break;
                }
            }
            t42 = t39;
        }
        t61 = t42;
    } else {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = ((((((unsigned char)(t2 & 0xC0) << 16) & 0xFF0000) | (((*(int *)(((int)stk + 4))) << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 8))));
        t53 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t47 = t30;
            t48 = 0x0;
            t49 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t50 = *(int *)((t47 + 0x0));
                t47 = (t47 + 0x4);
                t48 = (t48 + 0x1);
                *(unsigned int *)((t49 + 0x0)) = ((((((t50 << 16) << 8) & 0xFF000000) | ((t50 << 8) & 0xFF0000)) | (((int)t50 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t50 >> 16) >> 8));
                t49 = (t49 + 0x4);
                if ((int)t48 >= (int)a7) {
                    break;
                }
            }
            t53 = t49;
        }
        t61 = t53;
    }
    if (((((struct o10C4_int *)((*(int *)0x8C2F09FC)))->v)) == 1) {
        if ((int)a9 > 0) {
            t68 = a8;
            t69 = 0x0;
            t70 = t61;
            for (;;) {
                t69 = (t69 + 0x1);
                *(unsigned int *)((t70 + 0x0)) = ((((((*(signed char *)((t68 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t68 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t68 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t68 + 0x3))));
                t70 = (t70 + 0x4);
                t68 = (t68 + 0x4);
                if ((int)t69 >= (int)a9) {
                    break;
                }
            }
        }
    } else {
        if ((int)a9 > 0) {
            t81 = 0x0;
            t82 = a8;
            t83 = t61;
            for (;;) {
                t84 = *(int *)((t82 + 0x0));
                t82 = (t82 + 0x4);
                t81 = (t81 + 0x1);
                *(unsigned int *)((t83 + 0x0)) = t84;
                t83 = (t83 + 0x4);
                if ((int)t81 >= (int)a9) {
                    break;
                }
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C2F09FC)))->v) = (*(int *)(((int)stk + 12)));
    t99 = *(int *)0x8C2F09FC;
    (((struct oFDC_uint *)(t99))->v) = (((((struct oFDC_int *)(t99))->v)) + ((*(int *)(((int)stk + 12))) << 2));
    return 0x0;
}

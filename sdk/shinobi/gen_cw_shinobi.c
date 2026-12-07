/* Straight-line functions with calls and guards (batch gen_cw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010d60(void);
int FUN_8c011f80(int, int, int, int);
int GLI_vLockAnimatedTexture(int);
int SND_fn_vSetVolumeLineSound(int, int);
int fn_vKillAllAlways(int, int, int, int);
int FUN_8c04ee88(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_vSAIUseFixMemory(void);
int FUN_8c060974(int, int, int, int);
int SND_fn_bSetParamTransitionSnd(void);
int FUN_8c062aa0(void);
int FUN_8c06334c(void);
int FUN_8c07a7a8(int, int, int);
int GLI_xSetLightState(int, int);
int FUN_8c0964f6(int, int);
int FUN_8c099a28(void);
int FUN_8c09d194(int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0ab19e(void);
int FUN_8c0ab2d2(void);
int FUN_8c0d14e4(void);
int FUN_8c0d1542(void);
int sprintf(int, int, int, int, int, int, int);
int syTmrGetCount(void);
int thunk_FUN_8c098776(void);
int syIntAdrChk_init(void);
int FUN_8c0a0b96(int a4);
int SND_fn_bSetParamTheme(int a4, int a5);
int FUN_8c0971e0(int a4);
int FUN_8c07a7d0(int a4, int a5);
int FUN_8c03bf40(int a4, int a5, int a6, int a7);
int FUN_8c05a498(int a4, int a5);
int fn_vLastDesinitAlwaysStructure(int a4, int a5, int a6, int a7);
int FUN_8c02fb60(int a4, int a5);
int FUN_8c04c336(int a4);
int FUN_8c04c34e(int a4);
void FUN_8c094dfa(int a4, int a5, int a6, int a7);
int FUN_8c05096c(int a4, int a5);
int FUN_8c05e920(void);
int thunk_FUN_8c0d1542(void);
int thunk_FUN_8c0d14e4(void);
int thunk_SAI_fn_vSAIUseFixMemory(void);
int thunk_FUN_8c0ab19e(void);
int thunk_FUN_8c0ab2d2(void);
int thunk_FUN_8c099a28(void);

int syIntAdrChk_init(void)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t16;
    register int t24;
    register int t2;

    t0 = *(volatile signed char *)0xFFC00004;
    *(volatile unsigned char *)0xFFC00004 = (t0 & 0xFE);
    t1 = *(volatile signed char *)0xFFC00004;
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)t1;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)0x50000) {
            break;
        }
        t2 = (*(int *)(((int)stk + 0)));
        t2 = (t2 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t2;
    }
    if (((unsigned char)(*(signed char *)(((((((struct o0_int *)0x8C2FA908)->v)) + 0x1C) + 0x0))) & 4) != 0) {
        (((struct o8_uint *)0x8C2FA908)->v) = 0x0;
    } else {
        (((struct o8_uint *)0x8C2FA908)->v) = 0x1;
    }
    if (((((struct o8_int *)0x8C2FA908)->v)) != 0) {
        
        (((struct o0_uint *)0x8C2FA908)->v) = 0xFFE00000;
        *(volatile unsigned char *)0xFFE00008 = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C2FA908)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned char *)((((((struct o0_int *)0x8C2FA908)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C2FA908)->v)) + 0x4) + 0x0)) = 0x28;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t16 = 0xFFE00008;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 4))) >= (int)0x80000) {
                break;
            }
            t16 = (*(int *)(((int)stk + 4)));
            t16 = (t16 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = t16;
        }
        *(unsigned char *)(((((((struct o0_int *)0x8C2FA908)->v)) + 0x8) + 0x0)) = 0x30;
    } else {
        (((struct o4_uint *)0x8C2FA908)->v) = 0xFFE80000;
        *(volatile unsigned short *)0xFFE80008 = 0x0;
        *(unsigned short *)(((((((struct o4_int *)0x8C2FA908)->v)) + 0x18) + 0x0)) = 0x6;
        *(unsigned short *)(((((((struct o4_int *)0x8C2FA908)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)((((((struct o4_int *)0x8C2FA908)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o4_int *)0x8C2FA908)->v)) + 0x4) + 0x0)) = 0x28;
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t24 = 0xFFE80008;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 8))) >= (int)0x80000) {
                break;
            }
            t24 = (*(int *)(((int)stk + 8)));
            t24 = (t24 + 0x1);
            *(unsigned int *)(((int)stk + 8)) = t24;
        }
        *(unsigned short *)(((((((struct o4_int *)0x8C2FA908)->v)) + 0x18) + 0x0)) = 0x308;
        *(unsigned short *)(((((((struct o4_int *)0x8C2FA908)->v)) + 0x8) + 0x0)) = 0x30;
    }
    return ((((struct o8_int *)0x8C2FA908)->v));
}



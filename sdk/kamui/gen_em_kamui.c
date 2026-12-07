/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o134_int { char p[0x134]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c038086(int, float, float, float, float, float);
int FUN_8c038230(void);
int FUN_8c038238(void);
int FUN_8c0388f8(void);
int FUN_8c0389f8(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
int GLI_vFogGetColor(int, int);
int GLI_lGetLightType(int);
float FUN_8c07b0cc(int);
float FUN_8c07b0d8(int);
float FUN_8c07b120(int);
float FUN_8c07b12c(int);
float FUN_8c07b138(int);
int kmiExCallBackFunc(int, int, int, int, float, float, float, float, float, float, float, float);
int fn_p_stComparisonCondition(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int SECT_fn_vSendFogToViewport(int a4);
int FUN_8c0dd020(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c080050(int a4);
int FUN_8c0116ce(int a4);
int FUN_8c075f24(int a4, int a5, int a6);


int FUN_8c0dd020(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t7;
    int t11;
    register int t12;
    register int t13;
    register int t17;
    register int t18;
    register int t22;

    t0 = (((struct o0_int *)0x8C2EF308)->v);
    (((struct o0_uint *)0x8C2EF308)->v) = 0xF;
    t1 = (((struct o18_int *)0x8C2EF308)->v);
    t2 = *(volatile int *)0xA05F6908;
    if ((t2 & t1) != 0) {
        t3 = 0x0;
        for (;;) {
            if (((t2 & t1) & ((int)0x1 << (int)t3)) != 0) {
                break;
            }
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)0x4) {
                (((struct o0_uint *)0x8C2EF308)->v) = t0;
                return 0x0;
            }
        }
        t7 = *(int *)((0x8C0F43CC + (t3 << 2)));
        (((struct o0_uint *)0x8C2EF308)->v) = t7;
        *(volatile unsigned int *)0xA05F6908 = ((int)0x1 << (int)t3);
        *(unsigned int *)0x8C2EF554 = t7;
        kmiExCallBackFunc((*(int *)(((((t7 << 2) << 2) + 0x8C2EF334) + 0x0))), 0x8C2EF554, (*(int *)(((((t7 << 2) << 2) + 0x8C2EF334) + 0xC))), 0xA05F6908, f4, f5, f6, f7, f8, f9, f10, f11);
    } else {
        t11 = (((struct o14_int *)0x8C2EF308)->v);
        t12 = *(volatile int *)0xA05F6900;
        if ((t12 & t11) != 0) {
            t13 = 0x0;
            for (;;) {
                if (((t12 & t11) & ((int)0x1 << (int)t13)) != 0) {
                    break;
                }
                t13 = (t13 + 0x1);
                if ((int)t13 >= (int)0x16) {
                    (((struct o0_uint *)0x8C2EF308)->v) = t0;
                    return 0x0;
                }
            }
            t17 = *(int *)(((t13 << 2) + 0x8C0F4374));
            (((struct o0_uint *)0x8C2EF308)->v) = t17;
            if (t17 == 18) {
                t18 = *(volatile int *)0xFFA0002C;
                *(volatile unsigned int *)0xFFA0002C = (t18 & 0xFFFFFFFC);
                t22 = ((int)0x1 << (int)t13);
            } else {
                if (t17 == 20) {
                    t22 = (((int)0x1 << (int)t13) | 0x3);
                } else {
                    t22 = ((int)0x1 << (int)t13);
                }
            }
            *(volatile unsigned int *)0xA05F6900 = t22;
            *(unsigned int *)0x8C2EF554 = t17;
            kmiExCallBackFunc((*(int *)(((((t17 << 2) << 2) + 0x8C2EF334) + 0x0))), 0x8C2EF554, (*(int *)(((((t17 << 2) << 2) + 0x8C2EF334) + 0xC))), 0xFFA0002C, f4, f5, f6, f7, f8, f9, f10, f11);
        }
    }
    (((struct o0_uint *)0x8C2EF308)->v) = t0;
    return 0x0;
}



/* Straight-line functions with calls and guards (batch gen_fy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c0686d0(void);
int kmyRequestCallback(int);
int FUN_8c021ca0(int a4);
int FUN_8c0dcf40(void);
int FUN_8c099c32(int a4, int a5);
int FUN_8c098cd6(int a4, int a5);
int CompareFirstU32Descending(int a4, int a5);
int CompareFloatAtOffset12Ascending(int a4, int a5);
int FUN_8c0d3920(int a4, int a5, int a6, int a7);


int FUN_8c0dcf40(void)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t7;
    register int t10;
    int t11;
    register int t12;
    register int t13;
    register int t17;
    register int t18;
    register int t26;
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
        t10 = ((int (*)(int, int, int, int))((*(int *)(((((t7 << 2) << 2) + 0x8C2EF334) + 0x0)))))(0x8C2EF554, (*(int *)(((((t7 << 2) << 2) + 0x8C2EF334) + 0xC))), ((int)0x1 << (int)t3), 0xA05F6908);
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
            t17 = *(int *)((0x8C0F4374 + (t13 << 2)));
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
            t26 = ((int (*)(int, int, int, int))((*(int *)(((((t17 << 2) << 2) + 0x8C2EF334) + 0x0)))))(0x8C2EF554, (*(int *)(((((t17 << 2) << 2) + 0x8C2EF334) + 0xC))), t22, 0xFFA0002C);
        }
    }
    (((struct o0_uint *)0x8C2EF308)->v) = t0;
    return 0x0;
}


int FUN_8c0d3920(int a4, int a5, int a6, int a7)
{
    kmyRequestCallback(0x2);
    return 0x1;
}

/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o12_ushort { char p[0x12]; unsigned short v; };
struct o13A_short { char p[0x13A]; short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o16_ushort { char p[0x16]; unsigned short v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o50_uchar { char p[0x50]; unsigned char v; };
struct o58_uchar { char p[0x58]; unsigned char v; };
struct o5C_uchar { char p[0x5C]; unsigned char v; };
struct o6_short { char p[0x6]; short v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_short { char p[0xB8]; short v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uchar { char p[0xC4]; unsigned char v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_0c0e3510(void);
int FUN_0c187a88(int, int, int);
int FUN_0c18d3d0(int, int, int, int);
int FUN_0c18dae8(int, int, int);
int FUN_0c18dd06(int, int);
int FUN_0c1904d8(int);
int FUN_0c2b372a(int);
int FUN_0c2b37f4(int);
int kmyiSetScreenSize(int, int, int);
int FUN_0c2d0e80(int, int);
int FUN_0c2d3b3c(void);
int FUN_0c2d3b5a(void);
extern int FUN_0c2d49c0();
extern int FUN_0c2d4a24();
int FUN_0c2d54a0(int);
int FUN_0c2d54ce(void);
int FUN_0c2d550a(int);
int FUN_0c2d5514(void);
int FUN_0c2d6272(void);
int FUN_0c2d62c8(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c2d6446(int);
int FUN_0c2d65ae(int);
int FUN_0c2d693c(int, int, int, int);
extern int FUN_0c2d6962();
int FUN_0c2d7750(void);
int FUN_0c2d779a(int);
int FUN_0c2d77bc(int);
int FUN_0c2d7800(int);
int FUN_0c2e8122(void);
int FUN_0c2e8150(void);
int FUN_0c2e8218(void);
int FUN_0c2e8702(void);
int FUN_0c2ec410(int, int);
int FUN_0c2ec430(int);
int FUN_0c2ef3c8(void);
int FUN_0c2f8b40(int);
int FUN_0c2fa4f4(int);
int FUN_0c2fa79a(int, int);
int FUN_0c2fac60(void);
int FUN_0c2faeee(int, int);
int FUN_0c2fb0b8(int, int);
int FUN_0c2fb486(void);
int FUN_0c2fb572(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int math_atan_angle16(float);
float math_cos_angle16(int);
float math_sin_angle16(int);
float math_tan_angle16(int);
int nlMultiMatrix(int);
int nl_requset_PixelClipping(float, float, float, float);
int FUN_0c2e8714(void);
int kmyInitializeJAMMA15KHz(int a4, int a5, int a6);
int FUN_0c17c970(int a4, float f4, float f5, float f6);
int FUN_0c17c6f0(int a4, float f4, float f5, float f6);
int FUN_0c19bdaa(int a4, int a5, int a6, int a7);
int FUN_0c2ef0ee(void);
int FUN_0c2e4c98(int a4);
int FUN_0c2eb6fe(int a4, int a5, int a6, int a7, int a8);
int nlSetPixelClipping(float f4, float f5, float f6, float f7);
void syCacheOCBI(int a4, int a5, int a6, int a7);
void FUN_0c2bad7a(int a4, int a5, int a6, int a7);
int FUN_0c2b3456(int a4, int a5);
int FUN_0c2d116e(int a4);
int FUN_0c2f397e(void);


int kmyInitializeJAMMA15KHz(int a4, int a5, int a6)
{
    int stk[63];
    register int t14;
    register int t55;
    register int t63;
    register int t2;
    register int t8;
    register int t17;
    register int t23;
    register int t29;

    (((struct o0_uint *)0x8C2EF0C8)->v) = a4;
    kmyiSetScreenSize(a4, a5, a6);
    *(unsigned int *)(((int)stk + 8)) = 0x353;
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t2 = (((struct o0_int *)0x8C2EF0C8)->v), (t2 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 20)) = 0x218;
    } else {
        *(unsigned int *)(((int)stk + 20)) = 0x10C;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x8C;
    *(unsigned int *)(((int)stk + 4)) = 0x334;
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t8 = (((struct o0_int *)0x8C2EF0C8)->v), (t8 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 12)) = 0x24;
        *(unsigned int *)(((int)stk + 16)) = 0x214;
    } else {
        *(unsigned int *)(((int)stk + 12)) = 0x12;
        *(unsigned int *)(((int)stk + 16)) = 0x10A;
    }
    *(unsigned int *)(((int)stk + 24)) = 0x57;
    t14 = 0x102;
    if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 32) != 0) {
        t14 = 0x104;
    }
    *(unsigned int *)(((int)stk + 116)) = t14;
    *(unsigned int *)(((int)stk + 120)) = 0x15;
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t17 = (((struct o0_int *)0x8C2EF0C8)->v), (t17 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 28)) = 0xC;
    } else {
        *(unsigned int *)(((int)stk + 28)) = 0x6;
    }
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t23 = (((struct o0_int *)0x8C2EF0C8)->v), (t23 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 32)) = 0x16C;
    } else {
        *(unsigned int *)(((int)stk + 32)) = 0x319;
    }
    if (((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) != 1) && ((t29 = (((struct o0_int *)0x8C2EF0C8)->v), (t29 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 36)) = 0x1F;
    } else {
        *(unsigned int *)(((int)stk + 36)) = 0xF;
    }
    *(unsigned int *)(((int)stk + 40)) = 0x1;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)(((int)stk + 48)) = 0x1;
        } else {
            *(unsigned int *)(((int)stk + 48)) = 0x0;
        }
    } else {
        if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)(((int)stk + 48)) = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 48)) = 0x0;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)(((int)stk + 48)) = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 48)) = 0x0;
            }
        }
    }
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 64)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = 0x0;
    *(unsigned int *)(((int)stk + 112)) = 0x16;
    if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 16) != 0) {
        *(unsigned int *)(((int)stk + 108)) = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 108)) = 0x1;
    }
    *(unsigned int *)(((int)stk + 72)) = 0x1;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(unsigned int *)(((int)stk + 80)) = 0x0;
    *(unsigned int *)(((int)stk + 84)) = 0x0;
    *(unsigned int *)(((int)stk + 88)) = 0x0;
    *(unsigned int *)(((int)stk + 92)) = 0x0;
    *(unsigned int *)(((int)stk + 104)) = 0x0;
    *(unsigned int *)(((int)stk + 248)) = 0xA0;
    *(unsigned int *)(((int)stk + 100)) = 0x1E0;
    *(unsigned int *)(((int)stk + 96)) = 0x0;
    if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)(((int)stk + 240)) = 0x17;
        } else {
            *(unsigned int *)(((int)stk + 240)) = 0x16;
        }
    } else {
        if ((((((struct o0_int *)0x8C2EF0C8)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)(((int)stk + 240)) = 0x17;
            } else {
                *(unsigned int *)(((int)stk + 240)) = 0x16;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)(((int)stk + 240)) = 0x17;
            } else {
                *(unsigned int *)(((int)stk + 240)) = 0x16;
            }
        }
    }
    *(unsigned int *)(((int)stk + 244)) = 0x17;
    (((struct o8_uint *)0x8C2EF174)->v) = 0xF0;
    t55 = *(int *)(((int)stk + 12));
    (((struct o0_uint *)0x8C2EF174)->v) = ((((int)((unsigned int)((int)((unsigned int)t55 + (unsigned int)0x0)) + ((((int)0x0 > (int)t55)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C2EF174)->v)));
    (((struct o4_uint *)0x8C2EF174)->v) = (*(int *)(((int)stk + 12)));
    t63 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o8_int *)0x8C2EF0C8)->v))))(((int)stk + 0), 0x0, 0x17, 0x16, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x0;
}

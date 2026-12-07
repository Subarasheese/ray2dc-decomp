/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o404_float { char p[0x404]; float v; };
struct o414_int { char p[0x414]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int GLI_pGetVisualMaterialForLetter(int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int get_RollOff(int, int, int, int);
int set_SwitchParam(int, int, int);
int SND_pc_fn_stAddAxisCombinationToBase(int, ...);
int FUN_8c0199c4(int);
int FUN_8c025ee6(int);
int FUN_8c025f20(int, int);
int FUN_8c025fa0(int, int, int, int, float);
int FUN_8c0388c0(float);
float FUN_8c03aeda(float);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c070840(void);
int FUN_8c070906(int, int, int);
int FUN_8c070a9a(int, int, int, int, int);
int FUN_8c070bd6(int, int, int, int);
int FUN_8c070c80(int, int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c07ca00(int, int, int, int);
int FUN_8c07fc1a(int, int, float, float, float, float, float);
int FUN_8c08202c(int, int);
int FUN_8c082068(int);
int fn_vPlayEvent(int, int, int);
int FUN_8c084190(int);
extern float _builtin_sqrtf(float);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyMemCopy(int, int, int);
int kmyiWaitScanline0(void);
int memmove(int, int, int);
int FUN_8c026320(int a4, float f4);
int FUN_8c027200(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c070d20(int a4, int a5, int a6, int a7);
int fill_pre_filled_param(int a4, int a5, int a6, int a7);
float FUN_8c07ba18(int a4, int a5, int a6, int a7);
int fn_p_stCode4VecteurPointAxe(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_vDesInitAllEvents(int a4, int a5, int a6);
int kmyInitializeHardware(int a4);
int FUN_8c01aea0(float f4);


int kmyInitializeHardware(int a4)
{
    int stk[2];
    register int t1;
    int t19;
    int t46;
    register int t55;
    register int t56;
    register int t75;
    register int t78;
    register int t79;
    register int t16;
    register int t17;
    register int t38;

    (((struct o10_uint *)0x8C2EF570)->v) = (0xFFFF0000 & a4);
    *(unsigned int *)(((int)stk + 4)) = (kmiReadRegister(0x0));
    t1 = kmiReadRegister(0x4);
    (((struct o0_uint *)0x8C2EF570)->v) = 0x5;
    if ((*(int *)(((int)stk + 4))) != 0x17FD11DB) {
        (((struct o0_uint *)0x8C2EF570)->v) = 0x5;
        t16 = 0xDD18957;
        t17 = 0x0;
    } else {
        if (t1 == 1) {
            (((struct o0_uint *)0x8C2EF570)->v) = 0x5;
            t16 = 0xDD18957;
            t17 = 0x0;
        } else {
            t16 = 0xDD18957;
            t17 = 0x0;
            if ((unsigned int)t1 >= (unsigned int)0x11) {
                (((struct o0_uint *)0x8C2EF570)->v) = 0x6;
                t16 = 0x15D1C955;
                if ((0xFFFF0000 & a4) == 0) {
                    t16 = 0x15D1C951;
                }
                t17 = 0x800408;
            }
        }
    }
    t19 = *(volatile int *)0xA05F689C;
    (((struct oC_uint *)0x8C2EF570)->v) = t19;
    if (t19 != 0) {
        if (t19 != 1) {
            if (t19 != 2) {
                if ((t19 != 4) && ((t19 != 5) && (t19 != 6))) {
                    if (t19 != 8) {
                        if (t19 != 9) {
                            (((struct o4_uint *)0x8C2EF570)->v) = 0xEF;
                        } else {
                            (((struct o4_uint *)0x8C2EF570)->v) = 0x6F;
                        }
                    } else {
                        (((struct o4_uint *)0x8C2EF570)->v) = 0x7F;
                    }
                    t38 = 0x101;
                } else {
                    (((struct o4_uint *)0x8C2EF570)->v) = 0x7F;
                    t38 = 0x10101;
                }
            } else {
                (((struct o4_uint *)0x8C2EF570)->v) = 0x3;
                t38 = 0x101;
            }
        } else {
            (((struct o4_uint *)0x8C2EF570)->v) = 0x1;
            t38 = 0x0;
        }
    } else {
        (((struct o4_uint *)0x8C2EF570)->v) = 0x0;
        t38 = 0x0;
    }
    kmiWriteRegister(0xA8, t16);
    kmiWriteRegister(0xA0, 0x20);
    kmiWriteRegister(0x8, 0x0);
    kmiWriteRegister(0xE4, 0x3);
    kmiWriteRegister(0x48, 0x9);
    kmyiWaitScanline0();
    t46 = kmiReadRegister(0x44);
    kmiWriteRegister(0x44, (0x800000 & t46));
    kmiWriteRegister(0x5C, 0x0);
    kmiWriteRegister(0x68, 0x2800000);
    kmiWriteRegister(0x6C, 0x1E00000);
    t55 = 0x110;
    t56 = 0x92039;
    if (((((struct o0_int *)0x8C2EF570)->v)) == 6) {
        kmiWriteRegister(0x110, 0x93F39);
        t55 = 0x98;
        t56 = t17;
    }
    kmiWriteRegister(t55, t56);
    kmiWriteRegister(0x4C, 0xA0);
    kmiWriteRegister(0x74, 0x0);
    kmiWriteRegister(0x78, 0x3F800000);
    kmiWriteRegister(0x84, 0x0);
    kmiWriteRegister(0x30, t38);
    kmiWriteRegister(0xB0, 0x7F7F7F);
    kmiWriteRegister(0xB4, 0x7F7F7F);
    kmiWriteRegister(0xC0, 0x0);
    kmiWriteRegister(0xBC, 0xFFFFFFFF);
    kmiWriteRegister(0x80, 0x7);
    kmiWriteRegister(0x88, 0x3727C5A0);
    kmiWriteRegister(0x8C, 0x1203000);
    kmiWriteRegister(0x74, 0x1);
    if (((((struct o0_int *)0x8C2EF570)->v)) != 6) {
        for (;;) {
        }
    }
    t75 = 0x7DF77;
    if (((((struct o0_int *)0x8C2EF570)->v)) == 6) {
        t75 = 0x27DF77;
    }
    kmiWriteRegister(0x7C, t75);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t78 = 0x0;
    t79 = 0xA5000000;
    for (;;) {
        kmyMemCopy(t79, ((int)stk + 0), 0x4);
        t78 = (t78 + 0x1);
        t79 = (t79 + 0x4);
        if ((int)t78 >= (int)0x200000) {
            break;
        }
    }
    return 0x0;
}


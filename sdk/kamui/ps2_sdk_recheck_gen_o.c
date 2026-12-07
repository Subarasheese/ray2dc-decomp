/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1E_short { char p[0x1E]; short v; };
struct o30_short { char p[0x30]; short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_short { char p[0x54]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_short { char p[0x6]; short v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ADXAMP_SetSfreq(int, int);
int ADXRNA_SetStmHdInfo(int, int);
int ADXSJD_EntryTrapFunc(int, int, int);
int ADXSJD_GetLpEndOfst(int);
int ADXSJD_GetSpsdInfo(int);
int ADXSJD_SetMaxDecSmpl(int, int);
int ADXSJD_SetTrapCnt(int, int);
int ADXSJD_SetTrapDtLen(int, int);
int ADXSJD_SetTrapNumSmpl(int, int);
int ADXSTM_EntryEosFunc(int, int, int);
int ADXSTM_SetEos(int, int);
int ADXT_Stop(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2c30aa(int, ...);
int FUN_0c2c31a4(void);
int FUN_0c2c3394(int);
int FUN_0c2c3892(int);
int FUN_0c2c389e(int);
int FUN_0c2c38aa(int);
int FUN_0c2c38b6(int);
int FUN_0c2c38c2(int);
int FUN_0c2c38da(int);
int FUN_0c2c38f2(int);
int FUN_0c2c3922(int);
int FUN_0c2c4054(int);
int kmyiSetScreenSize(int, int, int);
int FUN_0c2d4768(int, int);
int FUN_0c2eb978(int);
int FUN_0c2f7baa(void);
int FUN_0c2f7c34(void);
int FUN_0c2f7f50(void);
int buCalcCRC(int, int, int, int);
int memset(int, int, int);
int thunk_FUN_0c2c5202(int, int);
int thunk_FUN_0c2c5a3c(int, int);
int thunk_FUN_0c2c5ae2(int, int);
int thunk_FUN_0c2c5b3a(int, int);
int thunk_FUN_0c2c5b74(int, int);
int FUN_0c2f7988(void);
int kmyInitializeNTSC(int a4, int a5, int a6);
int FUN_0c2ed220(int a4, int a5, int a6, int a7, int a8);
int FUN_0c2d28e8(int a4, int a5, int a6);
int FUN_0c18dae8(int a4, int a5, int a6);
int kmSetBackGround(int a4, int a5, int a6, int a7, int a8, float f4);
int adxt_stat_decinfo(int a4);
int buMakeBackupFileImage(int a4, int a5);


int kmyInitializeNTSC(int a4, int a5, int a6)
{
    int stk[63];
    register int t35;
    register int t43;

    (((struct o0_uint *)0x8C2EF0C8)->v) = a4;
    kmyiSetScreenSize(a4, a5, a6);
    *(unsigned int *)(((int)stk + 8)) = 0x359;
    if (((a4 & 0x1) != 1) && (((0x2C & a4) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((int)stk + 20)) = 0x20C;
    } else {
        *(unsigned int *)(((int)stk + 20)) = 0x106;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x7E;
    *(unsigned int *)(((int)stk + 4)) = 0x345;
    if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
        *(unsigned int *)(((int)stk + 12)) = 0x24;
        *(unsigned int *)(((int)stk + 16)) = 0x204;
    } else {
        *(unsigned int *)(((int)stk + 12)) = 0x12;
        *(unsigned int *)(((int)stk + 16)) = 0x102;
    }
    *(unsigned int *)(((int)stk + 24)) = 0x3F;
    if ((0x20 & a4) != 0) {
        *(unsigned int *)(((int)stk + 116)) = 0x104;
    } else {
        *(unsigned int *)(((int)stk + 116)) = 0x102;
    }
    *(unsigned int *)(((int)stk + 120)) = 0x15;
    if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
        *(unsigned int *)(((int)stk + 28)) = 0x6;
    } else {
        *(unsigned int *)(((int)stk + 28)) = 0x3;
    }
    if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
        *(unsigned int *)(((int)stk + 32)) = 0x16C;
    } else {
        *(unsigned int *)(((int)stk + 32)) = 0x319;
    }
    if (((a4 & 0x1) != 1) && ((0x2C & a4) != 0)) {
        *(unsigned int *)(((int)stk + 36)) = 0x1F;
    } else {
        *(unsigned int *)(((int)stk + 36)) = 0xF;
    }
    *(unsigned int *)(((int)stk + 40)) = 0x1;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    if ((a4 & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)(((int)stk + 48)) = 0x1;
        } else {
            *(unsigned int *)(((int)stk + 48)) = 0x0;
        }
    } else {
        if ((0x2C & a4) != 0) {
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
    if ((0x10 & a4) != 0) {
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
    *(unsigned int *)(((int)stk + 248)) = 0xA4;
    *(unsigned int *)(((int)stk + 100)) = 0x1E0;
    *(unsigned int *)(((int)stk + 96)) = 0x0;
    if ((a4 & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)(((int)stk + 240)) = 0x12;
        } else {
            *(unsigned int *)(((int)stk + 240)) = 0x11;
        }
    } else {
        if ((a4 & 0x2C) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)(((int)stk + 240)) = 0x12;
            } else {
                *(unsigned int *)(((int)stk + 240)) = 0x11;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)(((int)stk + 240)) = 0x12;
            } else {
                *(unsigned int *)(((int)stk + 240)) = 0x11;
            }
        }
    }
    *(unsigned int *)(((int)stk + 244)) = 0x12;
    (((struct o8_uint *)0x8C2EF174)->v) = 0xF0;
    t35 = *(int *)(((int)stk + 12));
    (((struct o0_uint *)0x8C2EF174)->v) = ((((int)((unsigned int)((int)((unsigned int)t35 + (unsigned int)0x0)) + ((((int)0x0 > (int)t35)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C2EF174)->v)));
    (((struct o4_uint *)0x8C2EF174)->v) = (*(int *)(((int)stk + 12)));
    t43 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o8_int *)0x8C2EF0C8)->v))))(((int)stk + 0), (a4 & 0x1), 0x1, 0x12, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x0;
}

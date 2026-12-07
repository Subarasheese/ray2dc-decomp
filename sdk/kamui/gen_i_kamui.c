/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c065e5a(int, int);
int FUN_8c065e84(int, int);
int FUN_8c0663a0(int, int, int, int);
int FUN_8c0d6fc8(int, int);
int sdSetHostCmd(int);
int FUN_8c04d36c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
int sdPstmSetVol(int a4, int a5, int a6, int a7);


int sdPstmSetVol(int a4, int a5, int a6, int a7)
{
    register int t16;
    register int t1;

    t16 = 0xD000001;
    if ((*(int *)0x8C0F4334) != 0) {
        t16 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x1));
            (((struct o0_uint *)0x8C2EF5FC)->v) = 0x25;
            (((struct o4_uchar *)0x8C2EF5FC)->v) = ((*(signed char *)(((0x3 & (signed char)a5) + 0x8C0F44A0))) | t1);
            if (((signed char)a5 == 0) || ((signed char)a5 == -1)) {
                (((struct o5_uchar *)0x8C2EF5FC)->v) = ((signed char)a6 + 0x80);
                (((struct o6_uchar *)0x8C2EF5FC)->v) = a7;
                (((struct o7_uchar *)0x8C2EF5FC)->v) = ((int)a7 >> 8);
            }
            if (((signed char)a5 == 1) || ((signed char)a5 == -1)) {
                (((struct o9_uchar *)0x8C2EF5FC)->v) = ((signed char)a6 + 0x80);
                (((struct oA_uchar *)0x8C2EF5FC)->v) = a7;
                (((struct oB_uchar *)0x8C2EF5FC)->v) = ((int)a7 >> 8);
            }
            t16 = (sdSetHostCmd(0x8C2EF5FC));
        }
    }
    if (t16 != 0) {
        FUN_8c0d6fc8(0x8C0E3288, t16);
    }
    return t16;
}

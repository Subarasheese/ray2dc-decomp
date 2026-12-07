/* Straight-line functions with calls and guards (batch gen_bq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(void);
int FUN_0c2b176e(int);
int FUN_8c01315c(void);
int FUN_8c013240(int);
int FUN_8c0132c4(int);
int FUN_8c0199c4(int);
int FUN_8c019e94(void);
int FUN_8c06289c(void);
int FUN_8c068580(int, int, int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(int);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(int);
int fmMngWrite(int, int);
int gdFsClose(int);
int gdFsGetStat(int);
extern int gdFsGetSysHn();
int gdFsGetTransStat(int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int FUN_8c042ea0(int a4);
int FUN_8c0132f8(void);
int FUN_0c18294e(int a4);


int FUN_8c0132f8(void)
{
    int stk[4];
    register int t0;
    int t8;
    register int t24;
    register int t25;
    register int t26;
    register int t30;
    register int t47;
    register int t42;
    register int t32;
    int t33;
    register int t20;
    register int t29;

    t0 = FUN_8c06289c();
    if (t0 == 1) {
        return t0;
    }
    t42 = (((struct o8_int *)0x8C0BDFDC)->v);
    if (t42 != 1) {
        if (t42 != 2) {
            return t42;
        }
        if (((((struct o4_int *)0x8C123AE8)->v)) == 1) {
            t8 = gdFsGetTransStat(((((struct o0_int *)0x8C0BDFDC)->v)));
            (((struct o0_uint *)0x8C123AE8)->v) = t8;
            if ((t8 != 1) && (t8 != 0)) {
                if (t8 != 2) {
                    t20 = t8;
                    if (t8 != 3) {
                    } else {
                        t20 = (FUN_8c01315c());
                    }
                    (((struct o8_uint *)0x8C0BDFDC)->v) = 0x1;
                } else {
                    (((struct o4_uint *)0x8C123AE8)->v) = 0x0;
                    (((struct o0_uint *)0x8C0BDFDC)->v) = 0x0;
                    t20 = t8;
                }
            } else {
                t20 = FUN_8c0132c4(((((struct o0_int *)0x8C0BDFDC)->v)));
                (((struct o8_uint *)0x8C0BDFDC)->v) = 0x1;
            }
            return t20;
        }
        t24 = ((int (*)(void))(gdFsGetSysHn))();
        t25 = gdFsGetStat(t24);
        if (t25 != 4) {
            if (t25 == 5) {
                return FUN_8c013240(t24);
            }
            t26 = FUN_8c0cf070();
            (((struct oC_uint *)0x8C123AE8)->v) = t26;
            if ((t26 != 6) && (t29 = (((struct oC_int *)0x8C123AE8)->v), t29 != 7)) {
            } else {
                t29 = (FUN_8c01315c());
            }
            (((struct o8_uint *)0x8C0BDFDC)->v) = 0x1;
            return t29;
        }
        return t25;
    }
    t30 = (((struct oC_int *)0x8C0BDFDC)->v);
    (((struct oC_uint *)0x8C0BDFDC)->v) = (t30 - 1);
    t47 = t42;
    if ((int)t30 <= 0) {
        (((struct oC_uint *)0x8C0BDFDC)->v) = 0xA;
        if (((((struct o4_int *)0x8C123AE8)->v)) == 0) {
            t32 = ((int (*)(int))(gdFsGetSysHn))(0x8C0BDFE8);
            t33 = gdFsGetStat(t32);
            if ((t33 != 0) && (t33 != 1)) {
                t42 = t33;
                if (t33 != 4) {
                    t42 = t33;
                    if ((t33 != 2) && ((t33 != 3) && (t33 != 5))) {
                    } else {
                        t42 = (FUN_8c013240(t32));
                    }
                }
            } else {
                t42 = (FUN_8c0cf088(t33));
            }
        }
        (((struct o8_uint *)0x8C0BDFDC)->v) = 0x2;
        t47 = t42;
    }
    return t47;
}


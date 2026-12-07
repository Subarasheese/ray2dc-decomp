/* Straight-line functions with calls and guards (batch gen_dw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c043a80(int, int);
int CAM_fn_vCineinfoAlloc(int);
int fn_ulDetermineUsefulDT(void);
int fn_vCollSetAlloc(int);
int fn_vDynamAlloc(int);
int fn_vMicroAlloc(int);
int fn_vLightAlloc(int);
int fn_vMSSoundAlloc(int);
int fn_vMSWayAlloc(int);
int fn_vSectInfoAlloc(int);
int FUN_8c05beea(int);
int FUN_8c05bfc0(int, int, int);
int FUN_8c0827c0(int, int);
int TMR_fn_wStartTimer(int);
int FUN_8c09ba08(int, int);
int TMR_fn_wResetTimer(int);
int FUN_8c043c00(int a4);
int FUN_8c02fbba(int a4, int a5);
int fn_vStartEngineClock(void);
int _lsft(int a4, int a5);
int _add(int a4, int a5, int a6);

int FUN_8c043c00(int a4)
{
    int stk[1];
    register int t1;
    register int t4;
    register int t28;
    register int t0;
    register int t3;
    register int t5;

    t1 = a4;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)((((struct o0_int *)0x8C0C423C)->v))) {
            break;
        }
        t3 = 0x2C;
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t5 = (t4 * t3);
        t1 = (t1 + t5);
        t1 = (*(int *)((t1 + 0x0)));
        t0 = (FUN_8c043a80(t1, 0x78));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C04A0A4;
        t1 = (t1 + t5);
        t0 = (fn_vDynamAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C0464A4;
        t1 = (t1 + t5);
        t0 = (CAM_fn_vCineinfoAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C047924;
        t1 = (t1 + t5);
        t0 = (fn_vCollSetAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C051504;
        t1 = (t1 + t5);
        t0 = (fn_vMSWayAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C050364;
        t1 = (t1 + t5);
        t0 = (fn_vLightAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C055604;
        t1 = (t1 + t5);
        t0 = (fn_vSectInfoAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C04F704;
        t1 = (t1 + t5);
        t0 = (fn_vMicroAlloc(t1));
        t1 = ((((struct o14_int *)0x8C0C423C)->v));
        t3 = 0x8C0510E4;
        t1 = (t1 + t5);
        t0 = (fn_vMSSoundAlloc(t1));
        t0 = 0xA0;
        t5 = (t5 + ((((struct o14_int *)0x8C0C423C)->v)));
        t28 = *(int *)((t5 + 0x0));
        t5 = 0x8C0827C0;
        t1 = (*(int *)((t28 + t0)));
        *(unsigned int *)(((int)stk + 0)) = t1;
        t1 = ((int)stk + 0);
        t0 = (FUN_8c0827c0(t1, 0x64));
        t0 = 0xA0;
        t4 = (t4 + 0x1);
        t1 = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((t28 + t0)) = t1;
        t0 = (t0 + 0x8);
        *(unsigned int *)((t28 + t0)) = 0x0;
        t1 = 0x0;
    }
    *(unsigned int *)0x8C2CFE08 = 0x0;
    return t0;
}

int FUN_8c02fbba(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 4)) = 0x1;
    *(unsigned char *)(((int)stk + 0)) = 0x2;
    FUN_8c05beea(0x2);
    if ((*(int *)0x8C2D20D0) != -1) {
        FUN_8c05bfc0((((int)stk + 0) + 0x4), ((int)stk + 0), 0x1);
        *(unsigned char *)0x8C140958 = 0x1;
    } else {
        *(unsigned int *)0x8C0C6B2C = 0xFFFFFFFF;
    }
    return (*(int *)(((int)stk + 8)));
}

int fn_vStartEngineClock(void)
{
    int stk[2];
    register int t6;
    register int t12;
    register int t15;

    TMR_fn_wResetTimer(((((struct o4_short *)0x8C123B6C)->v)));
    TMR_fn_wStartTimer(((((struct o4_short *)0x8C123B6C)->v)));
    FUN_8c09ba08(((((struct o4_short *)0x8C123B6C)->v)), ((int)stk + 0));
    t6 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oC_uint *)0x8C123BBC)->v) = (*(int *)((((int)stk + 0) + 0x0)));
    (((struct o10_uint *)0x8C123BBC)->v) = t6;
    (((struct o8_uint *)0x8C123B6C)->v) = ((int)((unsigned int)(*(int *)(((int)stk + 0))) / (unsigned int)((((struct o1C_int *)0x8C123BBC)->v))));
    (((struct o0_uint *)0x8C123BBC)->v) = (fn_ulDetermineUsefulDT());
    (((struct o0_uint *)0x8C123B6C)->v) = 0x1;
    (((struct o10_uint *)0x8C123B6C)->v) = 0x1;
    t12 = 0x4;
    for (;;) {
        *(unsigned int *)(((0x8C123B7C + t12) + 0x0)) = 0x0;
        t12 = (t12 + 0x4);
        *(unsigned int *)(((0x8C123B7C + t12) + 0x0)) = 0x0;
        t12 = (t12 + 0x4);
        t15 = (0x8C123B7C + t12);
        t12 = (t12 + 0x4);
        *(unsigned int *)((t15 + 0x0)) = 0x0;
        if ((unsigned int)t12 >= (unsigned int)0x40) {
            break;
        }
    }
    return 0x64;
}

int _lsft(int a4, int a5)
{
    register int t15;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;

    t15 = 0x0;
    if ((unsigned int)((a5 - 1) + a4) >= (unsigned int)a4) {
        t1 = ((a5 - 1) + a4);
        t2 = ((a5 - 1) + a4);
        t3 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t1 + 0x0));
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) << 1);
            if (t3 != 0) {
                t0 = (*(signed char *)((t2 + 0x0)));
                t0 = (t0 | 0x1);
                *(unsigned char *)((t2 + 0x0)) = t0;
            }
            t1 = (t1 - 1);
            t3 = ((unsigned char)t4 & 0x80);
            t2 = (t2 - 1);
            if ((unsigned int)t1 < (unsigned int)a4) {
                break;
            }
        }
        t15 = t3;
    }
    if (t15 != 0) {
        return 0x1;
    }
    return 0x0;
}

int _add(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((unsigned int)((a6 - 1) + a4) >= (unsigned int)a4) {
        t0 = ((a6 - 1) + a4);
        t1 = ((a6 - 1) + a5);
        t2 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t1 + 0x0));
            t5 = *(signed char *)((t0 + 0x0));
            *(unsigned char *)((t0 + 0x0)) = (((unsigned char)t5 + (unsigned char)t4) + t2);
            t3 = (int)((int)(((unsigned char)t5 + (unsigned char)t4) + t2) / (int)0x100);
            t0 = (t0 - 1);
            t2 = t3;
            t1 = (t1 - 1);
            if ((unsigned int)t0 < (unsigned int)a4) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

struct o0_short { short v; };
struct o2_short { char p[0x2]; short v; };
struct o0_ushort { unsigned short v; };
struct o8_float { char p[0x8]; float v; };
/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int TMR_fn_wCreateTimer(int a4);
int TMR_fn_wResetTimer(int a4);
int TMR_fn_wSetTimerValue(int a4, int a5);
int TMR_fn_wStartTimer(int a4);
int TMR_fn_wStopTimer(int a4);
int fn_vTimerGetCounter(int, int);

int TMR_fn_wCreateTimer(int wTimerType)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(signed char *)0x8C0C955C;
    if (((((struct o2_short *)0x8C0C95C0)->v)) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x96);
        t1 = 0x7FFF;
    } else {
        if (((((struct o0_short *)0x8C0C95C0)->v)) == 16) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x9B);
            t2 = 0x7FFF;
        } else {
            if ((int)(short)wTimerType > (int)0x2) {
                ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x3, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xA0);
                t3 = 0x7FFF;
            } else {
                if ((*(int *)((((short)wTimerType << 2) + 0x8C2E7368))) == 0) {
                    ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x4, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xA5);
                    t4 = 0x7FFF;
                } else {
                    t5 = 0x0;
                    for (;;) {
                        if ((*(short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C2E7374) + 0x2))) != 0) {
                            t5 = (t5 + 0x1);
                            if ((int)(short)t5 >= (int)0x10) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    if ((short)t5 == 16) {
                        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xAD);
                        t0 = 0x7FFF;
                    } else {
                        *(unsigned short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C2E7374) + 0x0)) = wTimerType;
                        *(unsigned short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C2E7374) + 0x2)) = 0x1;
                        (((struct o0_ushort *)0x8C0C95C0)->v) = (((((struct o0_short *)0x8C0C95C0)->v)) + 0x1);
                        t0 = t5;
                    }
                    t4 = t0;
                }
                t3 = t4;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int TMR_fn_wStartTimer(int wTimerHandle)
{
    int stk[8];
    register int t1;
    register int t46;

    t1 = *(signed char *)0x8C0C955C;
    if ((*(short *)0x8C0C95C2) == 0) {
        *(int *)((int)stk + 20) = 0xC3;
        *(int *)((int)stk + 16) = 0x8C0BD0B8;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xC3);
        t46 = 0x7FFF;
    } else {
        if ((int)(short)wTimerHandle >= (int)0x10) {
            *(int *)((int)stk + 20) = 0xC8;
            *(int *)((int)stk + 16) = 0x8C0BD0B8;
            *(int *)((int)stk + 12) = 0x0;
            *(int *)((int)stk + 8) = 0xFF;
            *(int *)((int)stk + 4) = 0xFF;
            *(int *)((int)stk + 0) = 0xFFFFFFFF;
            ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xC8);
            t46 = 0x7FFF;
        } else {
            if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) == 0) {
                *(int *)((int)stk + 20) = 0xCD;
                *(int *)((int)stk + 16) = 0x8C0BD0B8;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xCD);
                t46 = 0x7FFF;
            } else {
                if ((int)(*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0))) > (int)0x2) {
                    *(int *)((int)stk + 20) = 0xD2;
                    *(int *)((int)stk + 16) = 0x8C0BD0B8;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0xFF;
                    *(int *)((int)stk + 4) = 0xFF;
                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                    ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x6, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xD2);
                    t46 = 0x7FFF;
                } else {
                    fn_vTimerGetCounter((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0))), ((int)stk + 24));
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x4)) = (*(int *)(((int)stk + 24)));
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x8)) = (*(int *)(((int)stk + 28)));
                    if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) != 4) {
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x14)) = 0x0;
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x18)) = 0x0;
                    }
                    *(unsigned short *)(((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7376)) = 0x2;
                    t46 = 0x0;
                }
            }
        }
    }
    return t46;
}

int TMR_fn_wStopTimer(int wTimerHandle)
{
    int stk[8];
    register int t1;
    register int t25;
    register int t68;

    t1 = *(signed char *)0x8C0C955C;
    if ((*(short *)0x8C0C95C2) == 0) {
        *(int *)((int)stk + 20) = 0xF8;
        *(int *)((int)stk + 16) = 0x8C0BD0B8;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xF8);
        t68 = 0x7FFF;
    } else {
        if ((int)(short)wTimerHandle >= (int)0x10) {
            *(int *)((int)stk + 20) = 0xFD;
            *(int *)((int)stk + 16) = 0x8C0BD0B8;
            *(int *)((int)stk + 12) = 0x0;
            *(int *)((int)stk + 8) = 0xFF;
            *(int *)((int)stk + 4) = 0xFF;
            *(int *)((int)stk + 0) = 0xFFFFFFFF;
            ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0xFD);
            t68 = 0x7FFF;
        } else {
            if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) == 0) {
                *(int *)((int)stk + 20) = 0x102;
                *(int *)((int)stk + 16) = 0x8C0BD0B8;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x102);
                t68 = 0x7FFF;
            } else {
                if ((int)(*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0))) > (int)0x2) {
                    *(int *)((int)stk + 20) = 0x107;
                    *(int *)((int)stk + 16) = 0x8C0BD0B8;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0xFF;
                    *(int *)((int)stk + 4) = 0xFF;
                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                    ERM_fn_vUpdateLastError(0x1, t1, 0x0, 0x6, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x107);
                    t68 = 0x7FFF;
                } else {
                    t25 = *(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0));
                    if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) == 2) {
                        fn_vTimerGetCounter(t25, ((int)stk + 24));
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0xC)) = (*(int *)(((int)stk + 24)));
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x10)) = (*(int *)(((int)stk + 28)));
                    }
                    if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) == 4) {
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0xC)) = (*(int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x14)));
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x10)) = (*(int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x18)));
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x14)) = 0x0;
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x18)) = 0x0;
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x4)) = 0x0;
                        *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x8)) = 0x0;
                    }
                    *(unsigned short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2)) = 0x3;
                    t68 = 0x0;
                }
            }
        }
    }
    return t68;
}

int TMR_fn_wSetTimerValue(int wTimerHandle, int p_stValue)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = *(signed char *)0x8C0C955C;
    if ((*(short *)0x8C0C95C2) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x174);
        t1 = 0x7FFF;
    } else {
        if ((int)(short)wTimerHandle >= (int)0x10) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x179);
            t1 = 0x7FFF;
        } else {
            if ((int)(*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0))) > (int)0x2) {
                ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x6, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x17E);
                t0 = 0x7FFF;
            } else {
                t3 = *(int *)((p_stValue + 0x0));
                t4 = *(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0));
                u0 = (float)t3;
                if ((int)t3 < 0) {
                    u0 = ((float)t3 + 4.2949673e+09f);
                }
                t3 = *(int *)((((short)t4 << 2) + 0x8C2E7368));
                u1 = (float)t3;
                if ((int)t3 < 0) {
                    u1 = ((float)t3 + 4.2949673e+09f);
                }
                u2 = (((struct o0_float *)0x8C09BA6C)->v);
                u3 = (u0 * (u2 / u1));
                if ((u0 * (u2 / u1)) > ((((struct o4_float *)0x8C09BA6C)->v))) {
                    u3 = (((u0 * (u2 / u1))) + ((((struct o8_float *)0x8C09BA6C)->v)));
                }
                *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x14)) = (int)u3;
                *(unsigned short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2)) = 0x4;
                t0 = 0x0;
            }
            t1 = t0;
        }
    }
    return t1;
}

int TMR_fn_wResetTimer(int wTimerHandle)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C0C955C;
    if ((*(short *)0x8C0C95C2) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x20B);
        t1 = 0x7FFF;
    } else {
        if ((int)(short)wTimerHandle >= (int)0x10) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x210);
            t1 = 0x7FFF;
        } else {
            if ((*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2))) == 0) {
                ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x215);
                t1 = 0x7FFF;
            } else {
                if ((int)(*(short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x0))) > (int)0x2) {
                    ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x6, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD0B8, 0x21A);
                    t0 = 0x7FFF;
                } else {
                    *(unsigned short *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x2)) = 0x1;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x4)) = 0x0;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x8)) = 0x0;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0xC)) = 0x0;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x10)) = 0x0;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x14)) = 0x0;
                    *(unsigned int *)((((((((short)wTimerHandle << 2) << 1) + (short)wTimerHandle) << 2) + 0x8C2E7374) + 0x18)) = 0x0;
                    t0 = 0x0;
                }
                t1 = t0;
            }
        }
    }
    return t1;
}

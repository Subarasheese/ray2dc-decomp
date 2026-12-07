struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o4_short { char p[0x4]; short v; };
struct o2_short { char p[0x2]; short v; };
struct o0_ushort { unsigned short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o0_uint { unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };

int Erm_fn_ucInitErrMsg(int, int);
int FUN_8c0686b8(int, int, int);
int TMR_fn_wInitLibrary(void);
int fn_ulTimerTickPerSecond(int);
int fn_vTimerGetCounter(int a4, int a5);
int syTmrGetCount(void);

int TMR_fn_wInitLibrary(void)
{
    if (((((struct o2_short *)0x8C0C95C0)->v)) == 0) {
        FUN_8c0686b8(0x8C2E7374, 0x0, 0x240);
        (((struct o0_ushort *)0x8C0C95C0)->v) = 0x0;
        (((struct o0_uint *)0x8C2E7368)->v) = (fn_ulTimerTickPerSecond(0x0));
        (((struct o4_uint *)0x8C2E7368)->v) = (fn_ulTimerTickPerSecond(0x1));
        (((struct o8_uint *)0x8C2E7368)->v) = (fn_ulTimerTickPerSecond(0x2));
        if (((((struct o4_short *)0x8C0C95C0)->v)) == 0) {
            if ((unsigned char)(*(signed char *)0x8C0C955C) == 0xFF) {
                *(unsigned char *)0x8C0C955C = (Erm_fn_ucInitErrMsg(0x8C0C9560, 0x8C0C9570));
            }
            (((struct o4_ushort *)0x8C0C95C0)->v) = 0x1;
        }
        (((struct o2_ushort *)0x8C0C95C0)->v) = (((((struct o2_short *)0x8C0C95C0)->v)) + 0x1);
    }
    return 0x0;
}

int fn_ulTimerTickPerSecond(int sChannel)
{
    register int t1;

    t1 = 0x3E8;
    if ((short)sChannel != 0) {
        t1 = 0xBEBC2;
        if (((short)sChannel != 1) && ((short)sChannel != 2)) {
            t1 = 0x0;
        }
    }
    return t1;
}

int fn_vTimerGetCounter(int channel, int p_stOut)
{
    register int t7;

    if (((short)channel != 0) && (((short)channel != 1) && ((short)channel != 2))) {
        *(unsigned int *)((p_stOut + 0x0)) = 0x0;
        *(unsigned int *)((p_stOut + 0x4)) = 0x0;
        t7 = (short)channel;
    } else {
        t7 = syTmrGetCount();
        *(unsigned int *)((p_stOut + 0x0)) = t7;
        if ((unsigned int)t7 < (unsigned int)((((struct o0_int *)0x8C0C95C8)->v))) {
            (((struct o4_uint *)0x8C0C95C8)->v) = (((((struct o4_int *)0x8C0C95C8)->v)) + 0x1);
        }
        (((struct o0_uint *)0x8C0C95C8)->v) = (*(int *)((p_stOut + 0x0)));
        *(unsigned int *)((p_stOut + 0x4)) = ((((struct o4_int *)0x8C0C95C8)->v));
    }
    return t7;
}

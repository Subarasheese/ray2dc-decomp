/* Straight-line functions with calls and guards (batch gen_ee): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };

struct o14_short { char p[0x14]; short v; };

struct oC_short { char p[0xC]; short v; };

extern int FUN_0c187a88();

int stop_son_all(void);

int SND_pc_fn_vFreeVolumeLines(void);

int SND_fn_vDestroyAllMicroSound(void);

int SND_fn_vDesInitSnd(void);

int FUN_8c061000(int, int, int, int);

int FUN_8c0614e4(void);

int SND_fn_vDesInitBankSnd(void);

int FUN_8c062696(void);

int FUN_8c062870(int, int);

int SND_fn_vDesInitThreadSnd(void);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vMouchardThreadsnd(void);

int FUN_8c0634c2(void);

int FUN_8c063c20(void);

int FUN_8c064160(int, int);

int GLI_vSetLightType(int, int);

int FUN_8c096e92(int);

int FUN_8c097f2c(void);

int FUN_8c097fd4(void);

int FUN_8c0ab14c(void);

int FUN_8c0ab150(int, int);

int FUN_8c0ab1a6(void);

int thunk_FUN_8c0ab2c4(void);

int FUN_8c08a5b6(int a4, int a5, int a6);

int FUN_8c09736a(int a4, int a5, int a6, int a7);

void SND_fn_vDesInitSound(int a4, int a5, int a6, int a7);

int FUN_8c096f84(int a4, int a5, int a6, int a7);

int FUN_8c096f6a(int a4);

int FUN_8c095ee0(int a4, int a5, int a6, int a7);

int FUN_8c094e2c(int a4, int a5, int a6, int a7);

int SND_fn_vSynchroSnd(void);

int FUN_8c050948(int a4, int a5);

int FUN_8c08a5b6(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    *(unsigned int *)((a6 + 0x0)) = 0x0;
    if (((((struct o0_short *)0x8C0C879C)->v)) == 0) {
        *(unsigned int *)0x8C2E2540 = 0x1001;
        t0 = 0x7FFF;
    } else {
        if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
            if (((unsigned short)((((struct oC_short *)0x8C0C879C)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
                *(unsigned int *)0x8C2E2540 = 0x1002;
                t1 = 0x7FFF;
            } else {
                if ((int)(short)a5 > (int)(unsigned short)(*(short *)(((0xE + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0)))) {
                    *(unsigned int *)0x8C2E2540 = 0x100B;
                    t0 = 0x7FFF;
                } else {
                    t3 = *(short *)(((0xC + (*(int *)((((short)a4 << 2) + 0x8C2E2574)))) + 0x0));
                    t4 = ((unsigned short)t3 - (short)a5);
                    if ((int)((unsigned short)t3 - (short)a5) < 0) {
                        t4 = (((unsigned short)t3 - (short)a5) + ((((struct o14_short *)0x8C0C879C)->v)));
                    }
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C2E25A4))) + (((t4 << 1) + t4) << 2)) + 0x0)));
                    t0 = 0x0;
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            *(unsigned int *)0x8C2E2540 = 0x1005;
            t0 = 0x7FFF;
        }
    }
    return t0;
}

int FUN_8c09736a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2E2C84;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            if (t1 != a4) {
                t1 = (*(int *)((t1 + 0x38)));
                if (t1 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0x30)) = 0x0;
            t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))(t1, a5, 0xC, a7);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0xC), (a5 + 0xC), 0xC);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0x18), (a5 + 0x18), 0xC);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0x24), (a5 + 0x24), 0xC);
        }
    }
    return FUN_8c0ab1a6();
}

void SND_fn_vDesInitSound(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0x8C0C44E8) != 0) {
        *(unsigned int *)0x8C0C44E8 = 0x0;
        SND_fn_vDestroyAllMicroSound();
        SND_fn_vEnterCriticalSectionThreadSnd_();
        SND_fn_vMouchardThreadsnd();
        stop_son_all();
        FUN_8c064160(0x0, (*(int *)0x8C1294D0));
        SND_pc_fn_vFreeVolumeLines();
        SND_fn_vDesInitBankSnd();
        SND_fn_vDesInitSnd();
        SND_fn_vDesInitThreadSnd();
        FUN_8c063c20();
        FUN_8c0634c2();
        FUN_8c0614e4();
    return;
    }
}

int FUN_8c096f84(int a4, int a5, int a6, int a7)
{
    register int t5;

    if ((*(int *)((a4 + 0xC))) != 0) {
        t5 = (FUN_8c062870((*(int *)((a4 + 0x4))), a5));
    } else {
        t5 = (FUN_8c0ab150((*(int *)((a4 + 0x4))), a5));
    }
    if (t5 == 0) {
        FUN_8c096e92(a4);
    }
    return t5;
}

int FUN_8c096f6a(int a4)
{
    if ((*(int *)((a4 + 0xC))) != 0) {
        *(volatile int *)((a4 + 0x4));
        return FUN_8c062696();
    }
    *(volatile int *)((a4 + 0x4));
    return FUN_8c0ab14c();
}

int FUN_8c095ee0(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        return FUN_8c061000((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int FUN_8c094e2c(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        return FUN_8c061000((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int FUN_8c050948(int a4, int a5)
{
    return GLI_vSetLightType((*(int *)((a4 + 0x2C))), a5);
}

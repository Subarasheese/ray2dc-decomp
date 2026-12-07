struct o110_ushort { char p[0x110]; unsigned short v; };
struct o110_short { char p[0x110]; short v; };
struct o170_int { char p[0x170]; int v; };

int DNM_fn_vChangeIdCard(int, int);
int FUN_8c032e90(int);
int FUN_8c032ee0(int);
int FUN_8c04a8b8(int);
int FUN_8c04a8c0(int);
int FUN_8c055214(int, int);
int FUN_8c055360(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c0841c4(int);
int FUN_8c08ebae(int);
int MEC_vImposeRelativeRotation(int, int);
int fn_b3dDataCanComputeBrain(int);
int fn_h_GetCurrentDNMIdCard(int a4);
int fn_v3dDataUpdateBrainCounter(int);
void fn_vMakeCharacterMechanicallyReact(int a4, int a5, int a6, int a7);
int fn_vMakeCharacterThink(int a4, int a5, int a6, int a7);
void fn_vTransferSpeedInformationPLA_DNM(int a4, int a5);

int fn_h_GetCurrentDNMIdCard(int p_SuperObjPerso)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((p_SuperObjPerso + 0x4))) + 0x0))) + 0x4));
    if (t2 == 0) {
        return 0x0;
    }
    return FUN_8c0841c4(t2);
}

void fn_vTransferSpeedInformationPLA_DNM(int p_SuperObjPerso, int sLastFrame)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t4;
    register int t6;

    *(unsigned short *)(((int)stk + 0)) = sLastFrame;
    t1 = *(int *)(((*(int *)((p_SuperObjPerso + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c04a8b8(t1);
        if (t2 != 0) {
            t4 = FUN_8c055214(p_SuperObjPerso, (*(short *)(((int)stk + 0))));
            t6 = FUN_8c055360(p_SuperObjPerso, (*(short *)(((int)stk + 0))));
            if (t4 != 0) {
                FUN_8c05e6ea((t2 + 0x54), t4);
            }
            if (t6 != 0) {
                MEC_vImposeRelativeRotation(t2, t6);
    return;
            }
            return;
        }
        return;
    }
}

int fn_vMakeCharacterThink(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;

    fn_v3dDataUpdateBrainCounter(a4);
    t8 = fn_b3dDataCanComputeBrain(a4);
    if (((unsigned char)t8 != 0) && ((t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0xC)), t1 != 0) && (t2 = *(int *)((t1 + 0x0)), t2 != 0))) {
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        t1 = *(int *)((t2 + 0x0));
        t2 = 0x0;
        if (t0 != 0) {
            (((struct o110_ushort *)(t0))->v) = (((((struct o110_short *)(t0))->v)) + 0x1);
            t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
            t2 = 0x0;
            if (t0 != 0) {
                t2 = (unsigned short)((((struct o110_short *)(t0))->v));
            }
        }
        *(unsigned char *)0x8C0C608C = t2;
        if (((*(signed char *)0x8C0C608D) != 0) && ((t1 != 0) && ((t3 = *(signed char *)((t1 + 0x28)), t3 != 0) && (t4 = *(int *)((t1 + 0x24)), t4 != 0)))) {
            t0 = *(int *)((((*(int *)((t1 + 0x24))) << 2) + 0x8C0C7E80));
            return ((int (*)(int, int, int, int))(t0))(a4, t2, a6, a7);
        }
        t0 = FUN_8c032ee0(a4);
        if (((unsigned char)t0 == 0) && ((t5 = *(int *)((a4 + 0x4)), t6 = *(int *)((t5 + 0xC)), t6 != 0) && (t7 = *(int *)((t6 + 0x0)), t7 != 0))) {
            return FUN_8c032e90(a4);
        }
        return (unsigned char)t0;
    }
    return (unsigned char)t8;
}

void fn_vMakeCharacterMechanicallyReact(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t0 != 0) {
        t1 = FUN_8c04a8b8(t0);
        if (t1 != 0) {
            t2 = fn_h_GetCurrentDNMIdCard(a4);
            if ((*(int *)((t1 + 0x4))) != t2) {
                DNM_fn_vChangeIdCard(t1, t2);
            }
            if (t2 != 0) {
                t3 = *(int *)((0x8C1247DC + ((FUN_8c08ebae(t2)) << 2)));
                t4 = *(int *)0x8C123BBC;
                u0 = (float)t4;
                if ((int)t4 < 0) {
                    u0 = ((float)t4 + 4.2949673e+09f);
                }
                t4 = FUN_8c04a8c0((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
                t5 = ((int (*)(int, int, int, int, float))(t3))(t1, a4, t4, t2, (u0 / 1000.0f));
                if (((*(int *)((t1 + 0xC))) & 0x4000) != 0) {
                    t3 = (((struct o170_int *)(t1))->v);
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t3 + 0x4)));
                }
                t1 = FUN_8c08ebae(t2);
                ((int (*)(int, int, int, int))(0x8C04A8CC))(t0, t1, a6, a7);
    return;
            }
            return;
        }
        return;
    }
}

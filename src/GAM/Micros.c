struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct o0_int { int v; };
struct oC_int { char p[0xC]; int v; };

int FUN_8c018a40(int);
int FUN_8c019e40(int);
int FUN_8c044212(int);
int FUN_8c04a8b8(int);
int FUN_8c0502ce(void);
int FUN_8c055c1a(int);
int FUN_8c05687c(int);
int FUN_8c05e6ea(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c09d1dc(int, int, int);
int GAM_pc_RetObjetInfoAnim(int a4, int a5, int a6);
int GAM_pc_RetObjetInfoMusic(int a4, int a5, int a6);
int POS_fn_vGetTranslationVector(int, int);
float RetObjetSonoreExtraCoefAnim(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int RetObjetSonoreExtraCoefMusic(int a4, int a5, int a6, int a7);
int RetObjetSonoreLinkAnim(int a4, int a5);
int RetObjetSonoreYAnim(int a4);
int RetObjetSonoreZAnim(int a4);
int SND_fn_lAddObjectTypeSound2(int, int);
int SND_fn_lAddVolumeLineSound(void);
int SND_fn_vSetInfoForTypeSound(int, int);
int SND_fn_vSetRollOffFunctionForTypeSound(int, int);
extern float _builtin_sqrtf(float);
int fn_hReturnHandleMicroFromIndex(int);
int fn_lInitSoundForAnim(void);
int strncpy(int, int, int);

int RetObjetSonoreYAnim(int hObj)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = hObj;
    POS_fn_vGetTranslationVector((*(int *)((hObj + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 8))) * (*(float *)0x8C04F124));
}

int RetObjetSonoreZAnim(int hObj)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = hObj;
    POS_fn_vGetTranslationVector((*(int *)((hObj + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 12))) * (*(float *)0x8C04F124));
}

float RetObjetSonoreExtraCoefAnim(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[7];
    register int t0;
    int t1;
    register float u4;
    register float u5;
    register float u6;
    register float u17;
    register float u18;
    register float u41;
    register float u2;
    register float u3;
    register float u29;

    *(unsigned int *)(((int)stk + 12)) = 0x0;
    if (a5 != 0) {
        t0 = 0x8C04F1C8;
        t1 = a4;
        u4 = f4;
        u5 = f5;
        u6 = f6;
        for (;;) {
            if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
                t1 = (*(int *)((a4 + 0x4)));
                t1 = (*(int *)((t1 + 0x8)));
                t0 = (FUN_8c04a8b8(t1));
                *(unsigned int *)(((int)stk + 0)) = t0;
                if (t0 == 0) {
                    break;
                }
                t1 = ((int)stk + 0);
                t1 = (t1 + 0x10);
                t0 = (FUN_8c05e6ea(t1, ((*(int *)(((int)stk + 0))) + 0x3C)));
                t0 = 0x10;
                u4 = (*(float *)((((int)stk + 0) + t0)));
                t0 = 0x14;
                u6 = (*(float *)((((int)stk + 0) + t0)));
                t0 = 0x18;
                u2 = u4;
                u3 = u6;
                u3 = (u3 * u6);
                u5 = (*(float *)((((int)stk + 0) + t0)));
                u17 = u3;
                u17 = u17 + u2 * u4;
                u3 = u17;
                u2 = u5;
                u18 = u3;
                u18 = u18 + u2 * u5;
                u3 = u18;
                u3 = _builtin_sqrtf(u3);
                u3 = (u3 * 65536.0f);
                t1 = (int)u3;
                if ((int)t1 > (int)0xC80000) {
                    t1 = 0xC80000;
                } else {
                    if ((int)t1 < (int)0x1999) {
                        t1 = 0x1999;
                    }
                }
                *(unsigned int *)((a5 + 0x0)) = ((int)t1 >> 7);
                if ((a5 != 0) && (t1 == 0)) continue;
                *(unsigned int *)(((int)stk + 8)) = 0x0;
                if (a7 != 0) {
                    for (;;) {
                        t1 = 0x10000;
                        *(unsigned int *)((a7 + 0x0)) = 0x10000;
                        if ((a7 != 0) && (t1 == 0)) continue;
                        break;
                    }
                }
                *(unsigned int *)(((int)stk + 4)) = 0x0;
                if (a6 != 0) {
                    for (;;) {
                        t1 = 0x10000;
                        *(unsigned int *)((a6 + 0x0)) = 0x10000;
                        if ((a6 != 0) && (t1 == 0)) continue;
                        break;
                    }
                    return u2;
                }
                return u2;
            }
            u29 = u2; break;
        }
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        u41 = u29;
    }
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    if (a7 != 0) {
        for (;;) {
            *(unsigned int *)((a7 + 0x0)) = 0x10000;
            if ((a7 != 0) && (0x10000 == 0)) continue;
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    if (a6 != 0) {
        for (;;) {
            *(unsigned int *)((a6 + 0x0)) = 0x10000;
            if ((a6 != 0) && (0x10000 == 0)) continue;
            break;
        }
    }
    return u41;
}

int RetObjetSonoreLinkAnim(int objet, int micro)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c055c1a((*(int *)(((*(int *)((objet + 0x4))) + 0x20))));
    t1 = *(int *)(((*(int *)(((fn_hReturnHandleMicroFromIndex(micro)) + 0x4))) + 0xC));
    t2 = 0x1;
    if (objet != (*(int *)0x8C123CF0)) {
        t3 = FUN_8c055c1a((*(int *)(((*(int *)((t1 + 0x4))) + 0x20))));
        t1 = 0x1;
        if (t0 != t3) {
            t4 = (*(int *)(((*(int *)((t3 + 0x4))) + 0x3C)));
            t5 = (*(int *)(((*(int *)((t3 + 0x4))) + 0x38)));
            for (;;) {
                if ((unsigned int)t4 <= (unsigned int)0x0) {
                    return 0x1;
                }
                t3 = t5;
                t5 = (*(int *)((t5 + 0x0)));
                if (t5 == t0) {
                    break;
                }
                t5 = t3;
                t5 = (t5 + 0x8);
                t4 = (t4 - 1);
            }
            t1 = (((((*(int *)((t3 + 0x4))) == 0)) ? 1 : 0) ^ 0x1);
        }
        t2 = t1;
    }
    return t2;
}

int GAM_pc_RetObjetInfoAnim(int hObj, int pszBuffer, int iSize)
{
    register int t0;
    register int t1;
    register int t2;

    if (hObj == -1) {
        t0 = (strncpy(pszBuffer, 0x8C0BA0C0, iSize));
    } else {
        t1 = *(int *)((hObj + 0x4));
        strncpy(pszBuffer, 0x8C0BA0D0, iSize);
        t2 = *(int *)((hObj + 0x0));
        t0 = t2;
        if (t2 == 2) {
            t2 = FUN_8c044212(t1);
            if ((unsigned char)t2 == 0) {
                t1 = FUN_8c019e40(pszBuffer);
                t2 = (FUN_8c09d1dc(pszBuffer, 0x8C0BA0D8, (iSize - t1)));
            } else {
                t1 = FUN_8c019e40(pszBuffer);
                t2 = (FUN_8c09d1dc(pszBuffer, 0x8C0BA0E8, (iSize - t1)));
            }
            t0 = t2;
        }
    }
    return t0;
}

int RetObjetSonoreExtraCoefMusic(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t4;
    register int t7;
    int t1;

    if (a7 != 0) {
        t0 = FUN_8c0502ce();
        if ((t0 != 0) && (t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
            *(int *)((int)stk + 0) = ((int)stk + 4);
            t4 = *(int *)(((FUN_8c05687c((*(int *)((t0 + 0x4))))) + 0x24));
            t7 = POS_fn_vGetTranslationVector(t4, ((int)stk + 4));
            *(unsigned int *)((a7 + 0x0)) = 0x10000;
        } else {
            *(unsigned int *)((a7 + 0x0)) = 0x10000;
            t7 = t0;
        }
    }
    return t7;
}

int GAM_pc_RetObjetInfoMusic(int hObj, int pszBuffer, int iSize)
{
    return strncpy(pszBuffer, 0x8C0BA0F0, iSize);
}

int fn_lInitSoundForAnim(void)
{
    int stk[13];
    register int t2;
    register int t3;
    register int t6;
    register int t12;

    FUN_8c018a40(0x3);
    FUN_8c0686b8(((int)stk + 0), 0x0, 0x34);
    *(unsigned int *)(((int)stk + 0)) = 0x8C04EFE0;
    *(unsigned int *)(((int)stk + 4)) = 0x8C04F004;
    *(unsigned int *)(((int)stk + 8)) = 0x8C04F028;
    *(unsigned int *)(((int)stk + 12)) = 0x8C04F04C;
    *(unsigned int *)(((int)stk + 16)) = 0x8C04F096;
    *(unsigned int *)(((int)stk + 20)) = 0x8C04F0E0;
    *(unsigned int *)(((int)stk + 24)) = 0x8C04F162;
    *(unsigned int *)(((int)stk + 28)) = 0x8C04F166;
    *(unsigned int *)(((int)stk + 32)) = 0x8C04F268;
    *(unsigned int *)(((int)stk + 36)) = 0x8C04F348;
    t2 = SND_fn_lAddVolumeLineSound();
    (((struct oC_uint *)0x8C2D105C)->v) = t2;
    t3 = SND_fn_lAddObjectTypeSound2(((int)stk + 0), t2);
    (((struct o0_uint *)0x8C2D105C)->v) = t3;
    SND_fn_vSetInfoForTypeSound(t3, 0x8C04F3BE);
    FUN_8c0686b8(((int)stk + 0), 0x0, 0x34);
    *(unsigned int *)(((int)stk + 0)) = 0x8C04F436;
    *(unsigned int *)(((int)stk + 4)) = 0x8C04F43A;
    *(unsigned int *)(((int)stk + 8)) = 0x8C04F480;
    *(unsigned int *)(((int)stk + 12)) = 0x8C04F484;
    *(unsigned int *)(((int)stk + 16)) = 0x8C04F488;
    *(unsigned int *)(((int)stk + 20)) = 0x8C04F48C;
    *(unsigned int *)(((int)stk + 24)) = 0x8C04F490;
    *(unsigned int *)(((int)stk + 28)) = 0x8C04F494;
    *(unsigned int *)(((int)stk + 32)) = 0x8C04F4DC;
    *(unsigned int *)(((int)stk + 36)) = 0x8C04F4E0;
    t6 = SND_fn_lAddVolumeLineSound();
    (((struct o10_uint *)0x8C2D105C)->v) = t6;
    (((struct o8_uint *)0x8C2D105C)->v) = (SND_fn_lAddObjectTypeSound2(((int)stk + 0), t6));
    SND_fn_vSetInfoForTypeSound(((((struct o8_int *)0x8C2D105C)->v)), 0x8C04F4E4);
    FUN_8c0686b8(((int)stk + 0), 0x0, 0x34);
    *(unsigned int *)(((int)stk + 0)) = 0x8C04F436;
    *(unsigned int *)(((int)stk + 4)) = 0x8C04F43A;
    *(unsigned int *)(((int)stk + 8)) = 0x8C04F480;
    *(unsigned int *)(((int)stk + 12)) = 0x8C04F484;
    *(unsigned int *)(((int)stk + 16)) = 0x8C04F488;
    *(unsigned int *)(((int)stk + 20)) = 0x8C04F48C;
    *(unsigned int *)(((int)stk + 24)) = 0x8C04F490;
    *(unsigned int *)(((int)stk + 28)) = 0x8C04F494;
    *(unsigned int *)(((int)stk + 32)) = 0x8C04F4DC;
    *(unsigned int *)(((int)stk + 36)) = 0x8C04F4E0;
    t12 = SND_fn_lAddObjectTypeSound2(((int)stk + 0), ((((struct oC_int *)0x8C2D105C)->v)));
    (((struct o4_uint *)0x8C2D105C)->v) = t12;
    SND_fn_vSetInfoForTypeSound(t12, 0x8C04F4F4);
    SND_fn_vSetRollOffFunctionForTypeSound(((((struct o0_int *)0x8C2D105C)->v)), 0x8C05146C);
    return (FUN_8c0686b8(0x8C2D1070, 0x0, 0x28));
}

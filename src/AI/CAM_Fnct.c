struct o68_int { char p[0x68]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o0_uchar { unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };

int CAM_fn_hGetActiveCamera(int);
int CAM_fn_p_stComputeCurrentTarget(int a4, int a5, int a6);
int CAM_fn_p_stComputeTargetWithTgtPerso(int a4, int a5, int a6, int a7);
int CAM_fn_p_stGetBestPos(int a4, int a5, int a6, int a7);
int CAM_fn_p_stGetCameraOfViewport(int a4, int a5, int a6, int a7);
int CAM_fn_p_stGetRealParameter(int a4, int a5, int a6);
int CAM_fn_p_stGetSectorCameraType(int a4, int a5, int a6);
int CAM_fn_p_stGetTargetedSuperObject(int a4, int a5, int a6, int a7);
int CAM_fn_p_stGetTypeOfViewport(int a4, int a5, int a6, int a7);
int CAM_fn_p_stGetVectorParameter(int a4, int a5, int a6);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a8c0(int);
int FUN_8c055c1a(int);
int FUN_8c05e6ea(int, int);
int FUN_8c076800(int, int);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c09e53e(int);
int FUN_8c09ea62(int);
int FUN_8c0a0b96(int);
float FUN_8c0b1d80(int, int, int, int, int, int);
int FUN_8c0b1db8(int, int, int, int, int, int);
int fn_cGetSectorCameraType(int);
int fn_vOnAIErm_M_UpdateLastError(int, int);

int CAM_fn_p_stGetVectorParameter(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[14];
    register int t1;
    register int t6;
    register int t9;
    register int t30;
    register int t31;
    register int t32;
    register int t25;
    register int t26;
    register int t27;

    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 8)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 8)) = p_SuperObjPerso;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x10));
    *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, 0x8C0C76FC, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((p_stValue + 0x0)));
    t9 = *(int *)(((int)stk + 20));
    if (t9 != 0x124) {
        t31 = 0x0;
        t25 = 0x0;
        t26 = 0x0;
        t27 = 0x0;
        if (t9 != 0x125) {
        } else {
            t31 = ((*(int *)((t6 + 0x8))) + 0xC);
            t25 = ((*(int *)((t6 + 0x0))) + 0xC);
            t26 = ((*(int *)((t6 + 0xC))) + 0xC);
            t27 = ((*(int *)((t6 + 0x4))) + 0xC);
        }
    } else {
        t31 = (*(int *)((t6 + 0x8)));
        t25 = (*(int *)((t6 + 0x0)));
        t26 = (*(int *)((t6 + 0xC)));
        t27 = (*(int *)((t6 + 0x4)));
    }
    t30 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = t30;
    *(int *)((int)stk + 0) = t31;
    t32 = FUN_8c0b1db8(t6, t25, t27, t26, t31, t30);
    FUN_8c05e6ea(p_stValue, t32);
    *(unsigned int *)((p_stValue + 0xC)) = 0x15;
    return (*(int *)(((int)stk + 12)));
}

int CAM_fn_p_stGetRealParameter(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[13];
    register int t1;
    register int t6;
    register int t8;
    register int t9;
    register int t96;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t91;
    register int t92;
    register int t93;
    register int t94;

    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((p_stTree - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 8)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 8)) = p_SuperObjPerso;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x10));
    *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, p_stValue, 0x8C0C76FC, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
    t8 = *(int *)(((int)stk + 16));
    t9 = *(int *)((p_stValue + 0x0));
    t96 = 0x0;
    t97 = 0x0;
    t98 = 0x0;
    t99 = 0x0;
    if ((unsigned int)(t8 - 0x126) < (unsigned int)0x14) {
        switch (((t8 - 0x126) << 1)) {
            case 0:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x18);
                t92 = ((*(int *)((t6 + 0x4))) + 0x18);
                t93 = ((*(int *)((t6 + 0x8))) + 0x18);
                t94 = ((*(int *)((t6 + 0x0))) + 0x18);
            }
                break;
            case 2:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x1C);
                t92 = ((*(int *)((t6 + 0x4))) + 0x1C);
                t93 = ((*(int *)((t6 + 0x8))) + 0x1C);
                t94 = ((*(int *)((t6 + 0x0))) + 0x1C);
            }
                break;
            case 4:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x20);
                t92 = ((*(int *)((t6 + 0x4))) + 0x20);
                t93 = ((*(int *)((t6 + 0x8))) + 0x20);
                t94 = ((*(int *)((t6 + 0x0))) + 0x20);
            }
                break;
            case 6:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x24);
                t92 = ((*(int *)((t6 + 0x4))) + 0x24);
                t93 = ((*(int *)((t6 + 0x8))) + 0x24);
                t94 = ((*(int *)((t6 + 0x0))) + 0x24);
            }
                break;
            case 8:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x28);
                t92 = ((*(int *)((t6 + 0x4))) + 0x28);
                t93 = ((*(int *)((t6 + 0x8))) + 0x28);
                t94 = ((*(int *)((t6 + 0x0))) + 0x28);
            }
                break;
            case 10:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x2C);
                t92 = ((*(int *)((t6 + 0x4))) + 0x2C);
                t93 = ((*(int *)((t6 + 0x8))) + 0x2C);
                t94 = ((*(int *)((t6 + 0x0))) + 0x2C);
            }
                break;
            case 12:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x30);
                t92 = ((*(int *)((t6 + 0x4))) + 0x30);
                t93 = ((*(int *)((t6 + 0x8))) + 0x30);
                t94 = ((*(int *)((t6 + 0x0))) + 0x30);
            }
                break;
            case 14:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x34);
                t92 = ((*(int *)((t6 + 0x4))) + 0x34);
                t93 = ((*(int *)((t6 + 0x8))) + 0x34);
                t94 = ((*(int *)((t6 + 0x0))) + 0x34);
            }
                break;
            case 16:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x38);
                t92 = ((*(int *)((t6 + 0x4))) + 0x38);
                t93 = ((*(int *)((t6 + 0x8))) + 0x38);
                t94 = ((*(int *)((t6 + 0x0))) + 0x38);
            }
                break;
            case 18:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x3C);
                t92 = ((*(int *)((t6 + 0x4))) + 0x3C);
                t93 = ((*(int *)((t6 + 0x8))) + 0x3C);
                t94 = ((*(int *)((t6 + 0x0))) + 0x3C);
            }
                break;
            case 20:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x40);
                t92 = ((*(int *)((t6 + 0x4))) + 0x40);
                t93 = ((*(int *)((t6 + 0x8))) + 0x40);
                t94 = ((*(int *)((t6 + 0x0))) + 0x40);
            }
                break;
            case 22:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x44);
                t92 = ((*(int *)((t6 + 0x4))) + 0x44);
                t93 = ((*(int *)((t6 + 0x8))) + 0x44);
                t94 = ((*(int *)((t6 + 0x0))) + 0x44);
            }
                break;
            case 24:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x48);
                t92 = ((*(int *)((t6 + 0x4))) + 0x48);
                t93 = ((*(int *)((t6 + 0x8))) + 0x48);
                t94 = ((*(int *)((t6 + 0x0))) + 0x48);
            }
                break;
            case 26:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x4C);
                t92 = ((*(int *)((t6 + 0x4))) + 0x4C);
                t93 = ((*(int *)((t6 + 0x8))) + 0x4C);
                t94 = ((*(int *)((t6 + 0x0))) + 0x4C);
            }
                break;
            case 28:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x50);
                t92 = ((*(int *)((t6 + 0x4))) + 0x50);
                t93 = ((*(int *)((t6 + 0x8))) + 0x50);
                t94 = ((*(int *)((t6 + 0x0))) + 0x50);
            }
                break;
            case 30:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x54);
                t92 = ((*(int *)((t6 + 0x4))) + 0x54);
                t93 = ((*(int *)((t6 + 0x8))) + 0x54);
                t94 = ((*(int *)((t6 + 0x0))) + 0x54);
            }
                break;
            case 32:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x58);
                t92 = ((*(int *)((t6 + 0x4))) + 0x58);
                t93 = ((*(int *)((t6 + 0x8))) + 0x58);
                t94 = ((*(int *)((t6 + 0x0))) + 0x58);
            }
                break;
            case 34:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x5C);
                t92 = ((*(int *)((t6 + 0x4))) + 0x5C);
                t93 = ((*(int *)((t6 + 0x8))) + 0x5C);
                t94 = ((*(int *)((t6 + 0x0))) + 0x5C);
            }
                break;
            case 36:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x60);
                t92 = ((*(int *)((t6 + 0x4))) + 0x60);
                t93 = ((*(int *)((t6 + 0x8))) + 0x60);
                t94 = ((*(int *)((t6 + 0x0))) + 0x60);
            }
                break;
            default:
            {
                t91 = ((*(int *)((t6 + 0xC))) + 0x64);
                t92 = ((*(int *)((t6 + 0x4))) + 0x64);
                t93 = ((*(int *)((t6 + 0x8))) + 0x64);
                t94 = ((*(int *)((t6 + 0x0))) + 0x64);
            }
                break;
        }
        t96 = t91;
        t97 = t92;
        t98 = t93;
        t99 = t94;
    }
    t100 = t9;
    *(int *)((int)stk + 4) = t100;
    t101 = t98;
    *(int *)((int)stk + 0) = t101;
    *(float *)((p_stValue + 0x0)) = (FUN_8c0b1d80(t6, t99, t97, t96, t101, t100));
    *(unsigned int *)((p_stValue + 0xC)) = 0x8;
    return (*(int *)(((int)stk + 12)));
}

int CAM_fn_p_stGetTargetedSuperObject(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t33;
    register int t28;
    register int t14;
    register int t23;
    int t30;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)((a6 + 0x0));
    if (t8 == 1) {
        if (((unsigned char)(*(signed char *)((t6 + 0x74))) & 1) != 0) {
            t14 = (*(int *)((t6 + 0xC)));
        } else {
            t14 = (*(int *)((t6 + 0x4)));
        }
        t28 = ((((struct o68_int *)(t14))->v));
    } else {
        if (t8 == -1) {
            t28 = ((((struct o68_int *)((*(int *)((t6 + 0x0)))))->v));
        } else {
            if (((unsigned char)(*(signed char *)((t6 + 0x75))) & 2) != 0) {
                t23 = (*(int *)((t6 + 0x8)));
            } else {
                t23 = (*(int *)((t6 + 0x4)));
            }
            t28 = ((((struct o68_int *)(t23))->v));
        }
    }
    t33 = 0x0;
    if ((t28 != 0) && (t30 = *(int *)((t28 + 0x0)), t30 == 2)) {
        t33 = (*(int *)((t28 + 0x4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t33;
    *(unsigned int *)((a6 + 0xC)) = 0xB;
    return t7;
}

int CAM_fn_p_stGetTypeOfViewport(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t28;
    register int t14;
    register int t23;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)((a6 + 0x0));
    if (t8 == 1) {
        if (((unsigned char)(*(signed char *)((t6 + 0x74))) & 1) != 0) {
            t14 = (*(int *)((t6 + 0xC)));
        } else {
            t14 = (*(int *)((t6 + 0x4)));
        }
        t28 = ((((struct o74_int *)(t14))->v));
    } else {
        if (t8 == -1) {
            t28 = ((((struct o74_int *)((*(int *)((t6 + 0x0)))))->v));
        } else {
            if (((unsigned char)(*(signed char *)((t6 + 0x75))) & 2) != 0) {
                t23 = (*(int *)((t6 + 0x8)));
            } else {
                t23 = (*(int *)((t6 + 0x4)));
            }
            t28 = ((((struct o74_int *)(t23))->v));
        }
    }
    *(unsigned int *)((a6 + 0x0)) = t28;
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return t7;
}

int CAM_fn_p_stGetSectorCameraType(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t0;
    register int t6;

    *(unsigned int *)(((int)stk + 8)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t6 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x20))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (signed char)(fn_cGetSectorCameraType(t6));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 8)));
}

int CAM_fn_p_stGetCameraOfViewport(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x13C) {
        if (t0 != 0x13D) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            t0 = CAM_fn_hGetActiveCamera(0x1);
            t1 = 0x0;
            if (t0 != 0) {
                t0 = *(int *)(((CAM_fn_hGetActiveCamera(0x1)) + 0x0));
                t2 = 0x0;
                if (t0 != 2) {
                } else {
                    t2 = (*(int *)(((CAM_fn_hGetActiveCamera(0x1)) + 0x4)));
                }
                t1 = t2;
            }
            *(unsigned int *)((a6 + 0x0)) = t1;
            *(unsigned int *)((a6 + 0xC)) = 0xB;
        }
        t0 = a5;
    } else {
        t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
        t2 = CAM_fn_hGetActiveCamera((*(int *)((a6 + 0x0))));
        t3 = 0x0;
        if (t2 != 0) {
            t2 = *(int *)(((CAM_fn_hGetActiveCamera((*(int *)((a6 + 0x0))))) + 0x0));
            t3 = 0x0;
            if (t2 != 2) {
            } else {
                t3 = (*(int *)(((CAM_fn_hGetActiveCamera((*(int *)((a6 + 0x0))))) + 0x4)));
            }
        }
        *(unsigned int *)((a6 + 0x0)) = t3;
        *(unsigned int *)((a6 + 0xC)) = 0xB;
        t0 = t1;
    }
    return t0;
}

int CAM_fn_p_stComputeTargetWithTgtPerso(int a4, int a5, int a6, int a7)
{
    int stk[54];
    register int t0;
    register int t24;
    register int t11;
    register int t14;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    FUN_8c046e40((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10))), t0, 0x8C0C76FC, a7);
    FUN_8c076800((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
    t24 = 0x0;
    if (((((struct o68_int *)((*(int *)(((int)stk + 24)))))->v)) == 0) {
    } else {
        t11 = *(int *)(((int)stk + 20));
        *(unsigned short *)(((int)stk + 4)) = ((((struct o72_short *)(t11))->v));
        (((struct o72_ushort *)(t11))->v) = (((((struct o72_short *)(t11))->v)) | 0x1);
        t14 = *(int *)(((int)stk + 20));
        (((struct o72_ushort *)(t14))->v) = (((((struct o72_short *)(t14))->v)) & 0xEFFF);
        FUN_8c09e064((((int)stk + 0) + 0x8));
        FUN_8c09e160((((int)stk + 0) + 0x8));
        (((struct o72_ushort *)((*(int *)(((int)stk + 20)))))->v) = (*(short *)(((int)stk + 4)));
        t24 = (0xA8 + ((int)stk + 0));
    }
    FUN_8c05e6ea(a6, t24);
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return a5;
}

int CAM_fn_p_stComputeCurrentTarget(int p_SuperObjPerso, int p_stTree, int p_stValue)
{
    int stk[3];
    register int t0;
    register int t4;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = p_stValue;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    t4 = *(int *)(((*(int *)(((int)stk + 0))) + 0x4));
    t5 = *(int *)((t4 + 0x8));
    *(volatile int *)(((0x10 + t4) + 0x0));
    if (t5 != 0) {
        t7 = FUN_8c04a8c0(t5);
        *(unsigned int *)(((int)stk + 8)) = t7;
        if (t7 != 0) {
            FUN_8c05e6ea((*(int *)(((int)stk + 4))), ((*(int *)(((int)stk + 8))) + 0x10));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x15;
        }
    }
    return p_stTree;
}

int CAM_fn_p_stGetBestPos(int a4, int a5, int a6, int a7)
{
    int stk[56];
    register int t0;
    register int t4;
    register int t14;
    register int t18;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    if ((*(signed char *)((t4 + 0x17C))) == 0) {
        FUN_8c05e6ea(a6, ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))) + 0x58));
        *(unsigned int *)((a6 + 0xC)) = 0x15;
    } else {
        FUN_8c046e40(t4, t0, 0x8C0C76FC, a7);
        FUN_8c076800((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
        t14 = 0x0;
        if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 28)))))->v)) & 0x4000) != 0) {
            t14 = 0x1;
        }
        (((struct o0_uchar *)0x8C2E7628)->v) = t14;
        t18 = 0x0;
        if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 28)))))->v)) & 32) != 0) {
            t18 = 0x1;
        }
        (((struct o1_uchar *)0x8C2E7628)->v) = t18;
        *(unsigned char *)0x8C0CBA6E = 0x1;
        FUN_8c09e064((((int)stk + 0) + 0x10));
        FUN_8c09e160((((int)stk + 0) + 0x10));
        FUN_8c09e53e((((int)stk + 0) + 0x10));
        FUN_8c09ea62((((int)stk + 0) + 0x10));
        if (((((struct o68_int *)((*(int *)(((int)stk + 32)))))->v)) != 0) {
            FUN_8c0a0b96((((int)stk + 0) + 0x10));
            if (((((struct o60_int *)((*(int *)(((int)stk + 24)))))->v)) == 2) {
                FUN_8c05e6ea((((int)stk + 0) + 0x4), ((*(int *)(((int)stk + 24))) + 0x1C));
                (((struct o17C_uchar *)(t4))->v) = 0x0;
            } else {
                *(float *)(((int)stk + 4)) = 0.0f;
                *(float *)(((int)stk + 8)) = 0.0f;
                *(float *)(((int)stk + 12)) = 0.0f;
            }
            (((struct o60_uint *)((*(int *)(((int)stk + 24)))))->v) = 0x0;
            FUN_8c05e6ea(a6, (((int)stk + 0) + 0x4));
            *(unsigned int *)((a6 + 0xC)) = 0x15;
        }
    }
    return a5;
}

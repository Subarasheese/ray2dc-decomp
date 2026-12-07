struct o24_ushort { char p[0x24]; unsigned short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct oC8_int { char p[0xC8]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o24_short { char p[0x24]; short v; };
struct oB4_int { char p[0xB4]; int v; };

int FUN_8c0686b8(int, int, int);
int FUN_8c082d38(int, int);
int FUN_8c0931fe(int);
int FUN_8c09cf24(int);
int GEO_fn_vMorphAddInMainLoop(int a4, int a5, int a6);
int GEO_vEndModifyObject2(int);
int MOR_fn_bRemoveMorphedObjectFromHierarchy();
int MOR_fn_hGetMorphedObject(int a4);
int MOR_fn_vCleanMorphTask(int a4);
int MOR_fn_vDoMorph(int a4);
int MOR_fn_vMorphTo(int a4);
int MOR_fn_vRemoveAllMorphedObjects(int a4, int a5, int a6, int a7);
int MOR_fn_xMorphing(int a4, int a5, int a6, int a7, int a8);
int MOR_pc_fn_vCleanAllMorphTasks(void);
int fn_hMorphListIndex(int, int);
int fn_vPutMorphElementInChannel(int, int, int);

int MOR_fn_xMorphing(int _hActorSuperObject, int _xStartIndexInObjectTable, int _xEndIndexInObjectTable, int _iRatio, int _xChannelIndex)
{
    int stk[5];

    register int R2;
    register int R3;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_2 = _hActorSuperObject;
    v0_7 = _xStartIndexInObjectTable;
    v0_8 = _xEndIndexInObjectTable;
    v0_5 = _iRatio;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned short *)(((int)stk + 4)) = v0_7;
    *(unsigned short *)(((int)stk + 0)) = v0_8;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    v0_1 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x0));
    v0_0 = *(int *)((v0_1 + 0x10));
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    v0_0 = *(int *)((v0_0 + 0x0));
    v0_4 = *(int *)((((((*(short *)(((int)stk + 4))) << 2) << 2) + v0_0) + 0x4));
    v0_5 = *(int *)(((v0_0 + (((*(short *)(((int)stk + 0))) << 2) << 2)) + 0x4));
    v0_0 = (((short)(_xChannelIndex >> 0)));
    v0_1 = (v0_1);
    v0_3 = (v0_4);
    v0_2 = (v0_5);
    if ((((((struct o2C_short *)((*(int *)(((*(int *)((v0_4 + 0x0))) + 0x4)))))->v)) == ((((struct o2C_short *)((*(int *)(((*(int *)((v0_5 + 0x0))) + 0x4)))))->v)))) goto L_8C05D280;
    v0_10 = (0xFFFFFFFF);
    L_8C05D3B6:;
    return v0_10;
    L_8C05D280:;
    v0_7 = fn_hMorphListIndex(((((struct oC8_int *)(v0_1))->v)), v0_0);
    v0_6 = (0x0);
    v0_4 = (v0_7);
    v0_2 = (0x8C2D36F4);
    v0_8 = (0x8C2D36F4);
    v0_5 = (0x1);
    if (((short)v0_7 == -1)) goto L_8C05D2AE;
    if (!(((*(signed char *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_2) + 0x0))) != 0))) goto L_8C05D2AE;
    v0_7 = (v0_6);
    goto L_8C05D302;
    L_8C05D2AE:;
    v0_4 = (0xFFFFFFFF);
    v0_2 = (v0_6);
    v0_7 = (0x32);
    L_8C05D2B4:;
    if (((*(signed char *)((((((((short)v0_2 << 1) + (short)v0_2) << 2) << 2) + v0_8) + 0x0))) != 0)) goto L_8C05D2CC;
    v0_4 = (v0_2);
    L_8C05D2D4:;
    v0_7 = (v0_5);
    L_8C05D302:;
    *(unsigned char *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x0)) = v0_5;
    (((struct o24_ushort *)(((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8)))->v) = v0_0;
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x4)) = (*(int *)(((int)stk + 8)));
    *(unsigned short *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x8)) = (*(short *)(((int)stk + 4)));
    *(unsigned short *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0xA)) = (*(short *)(((int)stk + 0)));
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x10)) = 0x64;
    v0_2 = *(int *)(((int)stk + 16));
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x18)) = v0_2;
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x14)) = (v0_2 - 1);
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x20)) = (v0_2 - 1);
    *(unsigned char *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0xC)) = 0x2;
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x1C)) = 0xA;
    *(unsigned int *)((((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8) + 0x28)) = v0_3;
    v0_2 = (((((((short)v0_4 << 1) + (short)v0_4) << 2) << 2) + v0_8));
    if (((unsigned char)v0_7 == 0)) goto L_8C05D3A8;
    v0_7 = v0_6;
    v0_10 = (v0_6);
    v0_9 = (0x8C2D2160);
    v0_6 = (0x1E);
    v0_7 = v0_7;
    v0_8 = (0x8C2D2160);
    L_8C05D350:;
    if (((*(int *)((v0_8 + 0x0))) != 0)) goto L_8C05D360;
    v0_6 = *(int *)((v0_7 + 0x8C2D20E4));
    *(unsigned int *)((v0_9 + v0_7)) = v0_5;
    v0_8 = (v0_6);
    L_8C05D36C:;
    *(unsigned int *)((v0_2 + 0x2C)) = v0_8;
    *(float *)(((*(int *)((v0_8 + 0x0))) + 0x0)) = (*(float *)(((*(int *)((v0_3 + 0x0))) + 0x0)));
    *(unsigned int *)((v0_8 + 0x4)) = (*(int *)((v0_3 + 0x4)));
    *(unsigned int *)((v0_8 + 0x8)) = (*(int *)((v0_3 + 0x8)));
    v0_3 = *(int *)(((*(int *)((v0_8 + 0x0))) + 0x4));
    v0_2 = *(int *)(((*(int *)(((*(int *)((v0_2 + 0x28))) + 0x0))) + 0x4));
    (((struct o2E_ushort *)(v0_3))->v) = ((((struct o2E_short *)(v0_2))->v));
    (((struct o2C_ushort *)(v0_3))->v) = ((((struct o2C_short *)(v0_2))->v));
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_2 + 0x10)));
    *(unsigned int *)((v0_3 + 0x14)) = (*(int *)((v0_2 + 0x14)));
    fn_vPutMorphElementInChannel(((((struct oC8_int *)(v0_1))->v)), v0_0, v0_4);
    L_8C05D3A8:;
    v0_10 = (v0_4);
    v0_2 = ((short)v0_4);
    v0_7 = (0x8C0C6B7C);
    if (((int)(short)v0_4 <= (int)(*(int *)0x8C0C6B7C))) goto L_8C05D3B6;
    *(unsigned int *)((v0_7 + 0x0)) = v0_2;
    goto L_8C05D3B6;
    L_8C05D360:;
    v0_11 = (int)(short)(v0_10 + 0x1) < (int)v0_6;
    v0_10 = ((v0_10 + 0x1));
    v0_7 = ((v0_7 + 0x4));
    v0_8 = ((v0_8 + 0x4));
    if (v0_11) goto L_8C05D350;
    goto L_8C05D36C;
    L_8C05D2CC:;
    v0_9 = (int)(short)(v0_2 + 0x1) < (int)v0_7;
    v0_2 = ((v0_2 + 0x1));
    if (v0_9) goto L_8C05D2B4;
    goto L_8C05D2D4;
}

int MOR_fn_vMorphTo(int mp)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    t0 = *(int *)((mp + 0x20));
    t1 = *(int *)((mp + 0x10));
    u0 = 1.0f;
    if (((float)t0 / (float)t1) > 1.0f) {
    } else {
        u1 = ((float)t0 / (float)t1);
        if (0.0f > ((float)t0 / (float)t1)) {
            u1 = 0.0f;
        }
        u0 = u1;
    }
    t0 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((mp + 0x4))) + 0x4))) + 0x0))) + 0x10))) + 0x0));
    t1 = *(int *)(((*(int *)(((*(int *)((mp + 0x2C))) + 0x0))) + 0x4));
    t2 = (((struct o2C_short *)(t1))->v);
    t3 = *(int *)(((*(int *)(((*(int *)(((*(int *)((((((*(short *)((mp + 0x8))) << 2) << 2) + t0) + 0x4))) + 0x0))) + 0x4))) + 0x0));
    t4 = *(int *)((t1 + 0x0));
    t5 = *(int *)(((*(int *)(((*(int *)(((*(int *)((((((*(short *)((mp + 0xA))) << 2) << 2) + t0) + 0x4))) + 0x0))) + 0x4))) + 0x0));
    if ((int)((((struct o2C_short *)(t1))->v)) > 0) {
        t0 = 0x0;
        t6 = ((t5 + (((t2 << 1) + t2) << 2)) - 12);
        t5 = ((t4 + (((t2 << 1) + t2) << 2)) - 12);
        t4 = ((t3 + (((t2 << 1) + t2) << 2)) - 12);
        for (;;) {
            u1 = *(float *)((t4 + 0x0));
            u2 = *(float *)((t6 + 0x0));
            t0 = (t0 + 0x1);
            u3 = *(float *)((t4 + 0x0));
            t2 = (t6 + 0x4);
            t6 = (t6 - 12);
            t3 = (t4 + 0x4);
            t4 = (t4 - 12);
            u4 = u3;
            u4 = u4 + u0 * ((u2 - u1));
            *(float *)((t5 + 0x0)) = u4;
            u1 = (*(float *)((t3 + 0x0)));
            u1 = u1 + u0 * (((*(float *)((t2 + 0x0))) - (*(float *)((t3 + 0x0)))));
            (((struct o4_float *)(t5))->v) = u1;
            u1 = (((struct o4_float *)(t3))->v);
            u2 = u1;
            u2 = u2 + u0 * ((((((struct o4_float *)(t2))->v)) - u1));
            (((struct o4_float *)((t5 + 0x4)))->v) = u2;
            t5 = (t5 - 12);
            if ((int)(short)t0 >= (int)((((struct o2C_short *)(t1))->v))) {
                break;
            }
        }
    }
    return GEO_vEndModifyObject2(t1);
}

int MOR_fn_vCleanMorphTask(int mp)
{
    register int t2;

    if ((*(signed char *)((mp + 0x0))) != 0) {
        t2 = FUN_8c0686b8(mp, 0x0, 0x30);
        *(unsigned char *)((mp + 0x0)) = 0x0;
    }
    return t2;
}

int GEO_fn_vMorphAddInMainLoop(int a4, int a5, int a6)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a5;
    v0_0 = a6;
    v0_0 = (0x8C123B08);
    v0_1 = (0x8C09CF24);
    v0_1 = (0x0);
    v0_2 = (0x8C0C6B7C);
    v0_3 = (0x8C082D38);
    v0_3 = (0x8C2D36F4);
    if (((int)(*(int *)0x8C0C6B7C) >= 0)) goto L_8C05D548;
    L_8C05D696:;
    return R0;
    L_8C05D548:;
    v0_4 = (((((((short)v0_1 << 1) + (short)v0_1) << 2) << 2) + v0_3));
    if (!(((*(signed char *)((((((((short)v0_1 << 1) + (short)v0_1) << 2) << 2) + v0_3) + 0x0))) != 0))) goto L_8C05D688;
    v0_6 = *(int *)((v0_4 + 0x1C));
    v0_7 = (((struct oB4_int *)(v0_0))->v);
    *(unsigned int *)((v0_4 + 0x20)) = ((*(int *)((v0_4 + 0x20))) + (v0_7 * v0_6));
    v0_5 = *(signed char *)((v0_4 + 0xC));
    R0 = ((unsigned char)v0_5);
    v0_6 = ((v0_7 * v0_6));
    if (((unsigned char)v0_5 == 1)) goto L_8C05D584;
    if ((R0 == 2)) goto L_8C05D608;
    if ((R0 == 3)) goto L_8C05D620;
    goto L_8C05D688;
    L_8C05D688:;
    v0_4 = (int)(short)(v0_1 + 0x1) > (int)(*(int *)((v0_2 + 0x0)));
    v0_1 = ((v0_1 + 0x1));
    if (v0_4) goto L_8C05D696;
    goto L_8C05D548;
    L_8C05D620:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C05D654;
    v0_5 = *(int *)((v0_4 + 0x18));
    if (((int)(*(int *)((v0_4 + 0x20))) >= (int)((v0_5 + v0_5) - (*(int *)((v0_4 + 0x14)))))) goto L_8C05D646;
    v0_5 = *(int *)((v0_4 + 0x18));
    *(unsigned int *)((v0_4 + 0x20)) = ((v0_5 - (*(int *)((v0_4 + 0x20)))) + v0_5);
    L_8C05D64A:;
    *(unsigned int *)((v0_4 + 0x1C)) = (-(FUN_8c09cf24((*(int *)((v0_4 + 0x1C))))));
    L_8C05D684:;
    v0_4 = ((int (*)(int))(MOR_fn_vMorphTo))(v0_4);
    R0 = (v0_4);
    goto L_8C05D688;
    L_8C05D646:;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x18)));
    goto L_8C05D64A;
    L_8C05D654:;
    if (((int)(*(int *)((v0_4 + 0x20))) >= (int)(*(int *)((v0_4 + 0x14))))) goto L_8C05D684;
    v0_5 = *(int *)((v0_4 + 0x14));
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)((v0_5 - (*(int *)((v0_4 + 0x18)))) + v0_5))) goto L_8C05D67A;
    v0_5 = *(int *)((v0_4 + 0x14));
    *(unsigned int *)((v0_4 + 0x20)) = ((v0_5 + v0_5) - (*(int *)((v0_4 + 0x20))));
    L_8C05D67E:;
    *(unsigned int *)((v0_4 + 0x1C)) = (FUN_8c09cf24((*(int *)((v0_4 + 0x1C)))));
    goto L_8C05D684;
    L_8C05D67A:;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x14)));
    goto L_8C05D67E;
    L_8C05D608:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C05D684;
    v0_5 = *(int *)((v0_4 + 0x20));
    R0 = ((v0_5 - v0_6));
    if (((int)(v0_5 - v0_6) >= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C05D688;
    *(unsigned int *)((v0_4 + 0x20)) = (*(int *)((v0_4 + 0x18)));
    goto L_8C05D684;
    L_8C05D584:;
    if (((int)(*(int *)((v0_4 + 0x20))) <= (int)(*(int *)((v0_4 + 0x18))))) goto L_8C05D600;
    v0_5 = *(int *)((v0_4 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    MOR_fn_bRemoveMorphedObjectFromHierarchy((*(int *)(((int)stk + 0))), (*(int *)((v0_4 + 0x2C))), (*(int *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((v0_5 + 0x4))) + 0x0))) + 0x10))) + 0x0))) + (((*(short *)((v0_4 + 0xA))) << 2) << 2)) + 0x4))));
    FUN_8c0931fe((*(int *)((v0_4 + 0x2C))));
    FUN_8c082d38(((((struct oC8_int *)((*(int *)(((*(int *)(((*(int *)((v0_4 + 0x4))) + 0x4))) + 0x0)))))->v)), ((((struct o24_short *)(v0_4))->v)));
    R0 = ((MOR_fn_vCleanMorphTask(v0_4)));
    if (((short)v0_1 == (*(int *)((v0_2 + 0x0))))) goto L_8C05D5CE;
    goto L_8C05D688;
    L_8C05D5CE:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    goto L_8C05D688;
    L_8C05D600:;
    v0_4 = ((int (*)(int))(MOR_fn_vMorphTo))(v0_4);
    R0 = (v0_4);
    goto L_8C05D688;
}

int MOR_pc_fn_vCleanAllMorphTasks(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t1 = *(int *)0x8C0C6B7C;
    if ((int)t1 >= 0) {
        t2 = t1;
        t1 = 0x8C2D36F4;
        t3 = 0x0;
        t4 = 0x8C2D36F4;
        t5 = 0x8C2D36F4;
        for (;;) {
            if ((*(signed char *)((t4 + 0x0))) != 0) {
                t1 = t5;
                t6 = (MOR_fn_vCleanMorphTask(t1));
            } else {
                t7 = t0;
                t8 = t1;
            }
            t0 = t7;
            t2 = (*(int *)0x8C0C6B7C);
            t1 = t8;
            t3 = (t3 + 0x1);
            t0 = (short)t3;
            t5 = (t5 + 0x30);
            t4 = (t4 + 0x30);
            if ((int)t0 > (int)t2) {
                break;
            }
        }
        t0 = t6;
    }
    return t0;
}

int MOR_fn_vRemoveAllMorphedObjects(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((int)(*(int *)0x8C0C6B7C) >= 0) {
        t0 = 0x0;
        t1 = 0x8C2D36F4;
        for (;;) {
            if ((*(signed char *)((t1 + 0x0))) != 0) {
                t2 = (MOR_fn_bRemoveMorphedObjectFromHierarchy((*(int *)((t1 + 0x4))), (*(int *)((t1 + 0x2C))), (*(int *)((t1 + 0x28))), a7));
                t3 = (*(int *)((t1 + 0x4)));
                if ((*(int *)(((*(int *)((t3 + 0x4))) + 0x4))) != 0) {
                    t2 = 0x24;
                    t4 = *(short *)((t1 + t2));
                    t2 = 0xC8;
                    t2 = (FUN_8c082d38((*(int *)(((*(int *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))) + 0x0))) + t2))), t4));
                } else {
                    t4 = t3;
                }
                t3 = t4;
                t2 = (FUN_8c0931fe((*(int *)((t1 + 0x2C)))));
                t2 = (MOR_fn_vCleanMorphTask(t1));
            } else {
                t4 = t3;
            }
            t3 = t4;
            t0 = (t0 + 0x1);
            t3 = (short)t0;
            t1 = (t1 + 0x30);
            if ((int)t3 > (int)(*(int *)0x8C0C6B7C)) {
                break;
            }
        }
        t0 = t2;
    }
    *(unsigned int *)0x8C0C6B7C = 0xFFFFFFFF;
    return t0;
}

int MOR_fn_hGetMorphedObject(int _xIndex)
{
    return (*(int *)((0x8C2D3720 + (((((short)_xIndex << 1) + (short)_xIndex) << 2) << 2))));
}

int MOR_fn_vDoMorph(int _xIndex)
{
    return MOR_fn_vMorphTo(((((((short)_xIndex << 1) + (short)_xIndex) << 2) << 2) + 0x8C2D36F4));
}

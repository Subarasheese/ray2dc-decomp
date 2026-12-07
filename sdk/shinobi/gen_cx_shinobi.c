/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_8c09c344(void);
int FUN_8c0d3818(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e3dcc(void);
int FUN_8c0e4044(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int check_cache(int);
int check_caps(int);
int gdFsCheckMedia(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsGetDirInfoG(int, int);
int gdFsGetLE4(int);
int gdFsLockDir(int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, int, int, int, int);
int gdFsWaitCompleteReq(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int syChainAddHandler(int, int, int, int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int vmsfs_c_progress(int);
int vmsio_block_read(int, int, int);
int vmsio_block_write(int, int, int);
int vmsio_get_media_info(int, int);
int gdFsInitSub(int a4, int a5, int a6, int a7);
int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0cdb86(int a4, int a5);
int FUN_0c2be46c(int a4);
int mpdrv_init(int a4, int a5, int a6);
int kmyInitializeJAMMA31KHz(int a4, int a5, int a6, int a7);
int vmsfs_write_retry(int a4, int a5, int a6);
int vmsfs_read_retry(int a4, int a5, int a6);
int vmsfs_mediainfo_retry(int a4, int a5);
void syMalloc_default_free(int a4, int a5, int a6);
int FUN_8c0e6c00(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int _sub(int a4, int a5, int a6, int a7);
int kmiVRightArray(int a4);
int kmiHolizontalStripBufferArray(int a4);
void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7);
void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7);

int gdFsInitSub(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 4) + 0x18) + 0x4);
    v0_0 = _builtin_get_imask();
    *(unsigned int *)(((int)stk + 20)) = 0x8C2EAFC0;
    *(unsigned int *)(((int)stk + 4)) = 0x8C2EAFC2;
    *(unsigned int *)(((int)stk + 8)) = 0x8C2EAFC3;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    _builtin_set_imask(0xF);
    v0_3 = ((((int)stk + 4) + 0x18));
    v0_2 = (0x8C0F4310);
    v0_1 = (0x8C0D0160);
    v0_0 = (0x8C0F430C);
    v0_4 = (0x8C2EAFC3);
    v0_5 = (0x8C2EAFB4);
    if ((((((struct o0_int *)0x8C0F4310)->v)) != 0)) goto L_8C0CD66A;
    *(unsigned int *)((v0_2 + 0x0)) = (syChainAddHandler(0x900, 0x8C0CD5D4, 0x50, (*(int *)((v0_0 + 0x0)))));
    L_8C0CD66A:;
    v0_2 = (0x8C0F4314);
    if ((((((struct o4_int *)0x8C0F4310)->v)) != 0)) goto L_8C0CD680;
    *(unsigned int *)((v0_2 + 0x0)) = (syChainAddHandler(0xA40, 0x8C0CD5BA, 0x10, (*(int *)((v0_0 + 0x0)))));
    L_8C0CD680:;
    v0_6 = gdFsReopenHn((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x14))), 0x0, 0x0, 0x0);
    v0_2 = (0x8C0CE666);
    v0_1 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0CD702;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC))) + 0x1C)))))(v0_4, R5, R6, R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_4 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0CD702;
    *(unsigned int *)((v0_1 + 0x3C)) = v0_4;
    (((struct o50_ushort *)(v0_1))->v) = 0x4;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_1;
    v0_2 = gdFsWaitCompleteReq(v0_1);
    v0_1 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC))) + 0x20)))))(v0_3, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))) == 0;
    v0_3 = (v0_2);
    v0_6 = (0x4);
    if (v0_1) goto L_8C0CD702;
    if ((v0_3 == 0)) goto L_8C0CD6E2;
    if (!((v0_3 == -29))) goto L_8C0CD8C2;
    if (((*(int *)(((int)stk + 28))) == 6)) goto L_8C0CD6DE;
    goto L_8C0CD8C2;
    L_8C0CD8C2:;
    v0_4 = (v0_3);
    L_8C0CD8EE:;
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 16))) & 0xF) << 2) << 2) >> 4));
    return v0_4;
    L_8C0CD6DE:;
    R5 = (0xFFFFFFE9);
    L_8C0CD8DA:;
    v0_4 = (R5);
    goto L_8C0CD8EE;
    L_8C0CD6E2:;
    if (!(((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) == 0x80))) goto L_8C0CD8D8;
    v0_1 = gdFsReopenHn((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x14))), 0x0, 0x0, 0x0);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0CD734;
    goto L_8C0CD702;
    L_8C0CD8D8:;
    R5 = (0xFFFFFFFB);
    goto L_8C0CD8DA;
    L_8C0CD702:;
    R5 = (0xFFFFFFFE);
    goto L_8C0CD8DA;
    L_8C0CD734:;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x2C)) = 0x0;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o4C_int *)((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC)))))->v))))(v0_5, R5, R6, R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_1 = (0x0);
    v0_4 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0CD790;
    *(unsigned int *)((v0_2 + 0x3C)) = v0_4;
    (((struct o50_ushort *)(v0_2))->v) = v0_6;
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x1C)) = v0_2;
    v0_2 = gdFsWaitCompleteReq(v0_2);
    v0_4 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0CD790;
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | (((*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) - 48) << 16));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - 48) << 8));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | ((*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))) - 48));
    L_8C0CD790:;
    v0_2 = (gdFsReadWG((*(int *)0x8C0F2FC4), 0x1, ((*(int *)((v0_0 + 0x0))) + 0x40))) == 0;
    if (!(v0_2)) goto L_8C0CD8CA;
    v0_2 = (gdFsCheckMedia(((*(int *)((v0_0 + 0x0))) + 0x40))) != 0;
    if (v0_2) goto L_8C0CD7B4;
    goto L_8C0CD8D8;
    L_8C0CD8CA:;
    R5 = (0xFFFFFFFC);
    goto L_8C0CD8DA;
    L_8C0CD7B4:;
    v0_2 = *(int *)((v0_0 + 0x0));
    *(int *)((int)stk + 0) = (0x4 + v0_2);
    *(unsigned int *)(((0x4 + v0_2) + 0x0)) = (gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x8C)));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x4)) = ((*(int *)((v0_2 + 0x4))) + 0x96);
    v0_2 = *(int *)((v0_0 + 0x0));
    *(int *)((int)stk + 0) = (0x8 + v0_2);
    *(unsigned int *)(((0x8 + v0_2) + 0x0)) = (gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x84)));
    (((struct o18_uint *)0x8C2EAFD4)->v) = 0x8C2EAFD4;
    (((struct o0_ushort *)0x8C2EAFD4)->v) = (*(signed char *)0x8C0080FC);
    v0_3 = (0x96);
    v0_2 = (0x8C2EAFEC);
    v0_4 = (0x8C0080F0);
    if (((*(short *)((((((struct o18_int *)0x8C2EAFD4)->v)) + 0x0))) != 1)) goto L_8C0CD828;
    *(unsigned short *)(((*(int *)((v0_2 + 0x0))) + 0x2)) = (*(signed char *)((v0_4 + 0xD)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x4)) = v0_1;
    v0_5 = v0_4;
    v0_4 = (v0_1);
    R5 = v0_5;
    R6 = (((*(int *)((v0_2 + 0x0))) + 0x8));
    L_8C0CD812:;
    if (((*(signed char *)((R5 + 0x0))) == 32)) goto L_8C0CD826;
    *(unsigned char *)((R6 + 0x0)) = (*(signed char *)((R5 + 0x0)));
    v0_5 = (int)(v0_4 + 0x1) < (int)0xC;
    v0_4 = ((v0_4 + 0x1));
    R5 = ((R5 + 0x1));
    R6 = ((R6 + 0x1));
    if (v0_5) goto L_8C0CD812;
    L_8C0CD826:;
    *(unsigned char *)((R6 + 0x0)) = v0_1;
    L_8C0CD828:;
    v0_4 = gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x9E));
    v0_5 = gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0xA6));
    *(unsigned int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x8)) = v0_1;
    v0_4 = gdFsGetDirEnt(((*(int *)((v0_0 + 0x0))) + 0x40), (v0_4 + v0_3), (*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))), v0_5);
    v0_3 = (v0_4);
    if ((v0_4 == -12)) goto L_8C0CD8C2;
    if ((v0_3 != 0)) goto L_8C0CD8CA;
    if (((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x0))) == 0)) goto L_8C0CD8D8;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_3 = (v0_4);
    if (((*(short *)((v0_4 + 0x0))) != 1)) goto L_8C0CD8E4;
    v0_3 = (gdFsGetDirInfoG((v0_3 + 0x8), (((int)stk + 4) + 0x14))) != 0;
    if (v0_3) goto L_8C0CD8CA;
    v0_3 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x4)) = v0_3;
    v0_2 = gdFsGetDirEnt(((*(int *)((v0_0 + 0x0))) + 0x40), v0_3, (*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))), 0x1);
    v0_3 = (v0_2);
    if ((v0_2 != -12)) goto L_8C0CD8C6;
    goto L_8C0CD8C2;
    L_8C0CD8C6:;
    if ((v0_3 == 0)) goto L_8C0CD8CE;
    goto L_8C0CD8CA;
    L_8C0CD8CE:;
    if (((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x0))) != 0)) goto L_8C0CD8DE;
    goto L_8C0CD8D8;
    L_8C0CD8DE:;
    gdFsLockDir((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))));
    L_8C0CD8E4:;
    (((struct o38_ushort *)((*(int *)((v0_0 + 0x0)))))->v) = 0x1;
    v0_4 = (v0_1);
    goto L_8C0CD8EE;
}

int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t4;
    register int t10;
    register int t19;
    register int t24;
    register int t55;
    register int t83;
    register int t84;
    register int t22;
    register int t23;
    register int t27;
    register int t53;
    register int t54;
    register int t58;
    register int t82;
    register int t87;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t4 = 0x0;
    if (a8 != 0) {
        t4 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t4 = 0xFFFFFFFF;
            }
        }
    }
    t10 = 0x0;
    if (a9 != 0) {
        t10 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t10 = 0xFFFFFFFF;
            }
        }
    }
    if (((((struct oD4_int *)((*(int *)0x8C0F44AC)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    syG2DmaSuspendAll();
    FUN_8c0e4044();
    t19 = *(int *)(((int)stk + 4));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = a4;
                *(unsigned int *)(((int)stk + 8)) = (t4 << 2);
                if ((int)a7 > 0) {
                    t24 = 0x0;
                    for (;;) {
                        if ((t24 & 0x7) == 0) {
                            FUN_8c0e4044();
                            FUN_8c0e3dcc();
                        } else {
                            t27 = t22;
                        }
                        t22 = t27;
                        t23 = (*(int *)(((int)stk + 0)));
                        t24 = (t24 + 0x1);
                        t22 = (*(int *)(((int)stk + 4)));
                        *(unsigned int *)((t22 + 0x0)) = (*(int *)((t23 + 0x0)));
                        t22 = (*(int *)(((int)stk + 0)));
                        t23 = (*(int *)(((int)stk + 8)));
                        t22 = (t22 + t23);
                        *(unsigned int *)(((int)stk + 0)) = t22;
                        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (t10 << 2));
                        if ((int)t24 >= (int)a7) {
                            break;
                        }
                    }
                }
            }
        } else {
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((int)stk + 0)) = a4;
            if ((int)a7 > 0) {
                t55 = 0x0;
                for (;;) {
                    if ((t55 & 0x7) == 0) {
                        FUN_8c0e4044();
                        FUN_8c0e3dcc();
                    } else {
                        t58 = t53;
                    }
                    t53 = t58;
                    t54 = (*(int *)(((int)stk + 0)));
                    t55 = (t55 + 0x1);
                    t53 = (*(int *)(((int)stk + 4)));
                    *(unsigned short *)((t53 + 0x0)) = (*(short *)((t54 + 0x0)));
                    t54 = (*(int *)(((int)stk + 0)));
                    t54 = (t54 + (t4 << 1));
                    *(unsigned int *)(((int)stk + 0)) = t54;
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (t10 << 1));
                    if ((int)t55 >= (int)a7) {
                        break;
                    }
                }
            }
        }
    } else {
        t83 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 4)) = t83;
        *(unsigned int *)(((int)stk + 0)) = a4;
        if ((int)a7 > 0) {
            t84 = 0x0;
            for (;;) {
                if ((t84 & 0x7) == 0) {
                    FUN_8c0e4044();
                    FUN_8c0e3dcc();
                } else {
                    t87 = t82;
                }
                t82 = t87;
                t83 = (*(int *)(((int)stk + 0)));
                t84 = (t84 + 0x1);
                t82 = (*(int *)(((int)stk + 4)));
                *(unsigned char *)((t82 + 0x0)) = (*(signed char *)((t83 + 0x0)));
                t83 = (*(int *)(((int)stk + 0)));
                t83 = (t83 + t4);
                *(unsigned int *)(((int)stk + 0)) = t83;
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + t10);
                if ((int)t84 >= (int)a7) {
                    break;
                }
            }
        }
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C0F44AC)))->v)) == 1) {
        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}

int FUN_8c0cdb86(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;

    t4 = *(int *)0x8C0F430C;
    t5 = a5;
    if (a5 == 0) {
        t5 = (*(int *)((t4 + 0x10)));
    }
    t6 = *(signed char *)((a4 + 0x0));
    t7 = *(int *)0x8C2EAFEC;
    if ((t6 != 47) && (t6 != 92)) {
        t6 = gdFsSearchName(a4, (*(int *)((t4 + 0x10))), 0x0);
        t8 = 0xFFFFFFF8;
        if (t6 != 0) {
            t9 = *(int *)(((*(int *)0x8C0F430C) + 0x10));
            t8 = 0xFFFFFFF5;
            if (((unsigned char)(*(signed char *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x8))) & 2) == 0) {
            } else {
                t11 = *(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x0));
                t8 = gdFsGetDirEnt(((*(int *)0x8C0F430C) + 0x40), (t11 + 0x96), t5, (*(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x4))));
                if (((*(short *)(((*(int *)0x8C2EAFEC) + 0x0))) == 1) && ((t0 = *(int *)0x8C2EAFEC, t1 = *(int *)((t0 + 0x4)), t1 == (t11 + 0x96)) && ((t8 == 0) || (t8 == -12)))) {
                    gdFsLockDir(t5);
                }
            }
        }
        t0 = t8;
    } else {
        if ((*(short *)((t7 + 0x0))) == 1) {
            t1 = (gdFsSearchPath_dds(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4, (0x8 + t7)));
        } else {
            t1 = (gdFsSearchPath(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4));
        }
        t4 = 0xFFFFFFF8;
        if (t1 != 0) {
            t6 = gdFsGetDirEnt(((*(int *)0x8C0F430C) + 0x40), (0x96 + t1), t5, 0x800);
            if (((*(short *)(((*(int *)0x8C2EAFEC) + 0x0))) == 1) && ((t2 = *(int *)0x8C2EAFEC, t3 = *(int *)((t2 + 0x4)), t3 == (0x96 + t1)) && ((t6 == 0) || (t6 == -12)))) {
                gdFsLockDir(t5);
            }
            t4 = t6;
        }
        t0 = t4;
    }
    return t0;
}

int FUN_0c2be46c(int a4)
{
    register int t0;
    register int t1;

    if ((*(int *)(((*(int *)0x8C2F2E38) + 0x8))) == 1) {
        return FUN_8c0e6c00(a4);
    }
    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) != 0) {
        *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
        t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
        *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C0F44EC)));
        t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30));
        t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34));
        *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = (t0 + 0x1);
        vmsfs_c_progress(a4);
        t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))));
        if ((int)t0 < 0) {
            *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x9)) = 0x0;
            *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x8)) = 0x0;
            return 0xFFFFFF01;
        }
        t0 = check_caps(((a4 * 0x148) + 0x8C2F2E3C));
        if ((int)t0 < 0) {
            return 0xFFFFFF83;
        }
        t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C));
        *(unsigned int *)((t0 + 0x30)) = (*(int *)((t0 + 0x1C)));
        *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x9)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x8)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0xA)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0xB)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0xC)) = 0x0;
        return check_cache(a4);
    }
    return 0xFFFFFF01;
}

int mpdrv_init(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)0x8C2F09FC = 0x8C2EF900;
    *(unsigned int *)0x8C2F08C4 = a4;
    (((struct oFC8_uint *)((*(int *)0x8C2F09FC)))->v) = a6;
    if ((((((struct oFC4_int *)((*(int *)0x8C2F09FC)))->v)) & 0x1F) != 0) {
        t0 = *(int *)0x8C2F09FC;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C2F09FC;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C2F09FC;
    if ((0x1F & ((((struct oFC8_int *)(t0))->v))) != 0) {
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C2F09FC;
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C2F09FC;
    (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) | 0xA0000000);
    t0 = *(int *)0x8C2F09FC;
    (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) | 0xA0000000);
    mpdrv_init_globals();
    t0 = 0x8C0F4030;
    t1 = 0x8C0F4030;
    t2 = 0x8C0F4030;
    t3 = 0x8C0F4030;
    for (;;) {
        if ((*(signed char *)((((0xF90 + (*(int *)0x8C2F09FC)) + (*(int *)((t3 + 0x0)))) + 0x0))) != 0) {
            t0 = (*(int *)((t2 + 0x0)));
            mpdrv_set_dreq_ns(t0);
        } else {
            t4 = t0;
            t5 = t1;
        }
        t3 = (t3 + 0x4);
        t0 = t4;
        t1 = t5;
        t2 = (t2 + 0x4);
        if ((unsigned int)t3 >= (unsigned int)0x8C0F4040) {
            break;
        }
    }
    mpdrv_set_end_ns();
    (((struct oFC0_uint *)((*(int *)0x8C2F09FC)))->v) = 0x1;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v))))->v) = 0x6155404F;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x10)) = 0x0;
    t0 = *(int *)0x8C2F09FC;
    (((struct o80_uint *)(((((struct o10F4_int *)(t0))->v))))->v) = (((((struct o10C0_int *)(t0))->v)) | ((((struct o10D0_int *)(t0))->v)));
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C2F09FC)))->v)) + 0x14)) = 0x1;
    return 0x0;
}


int vmsfs_write_retry(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C2F0A00);
    for (;;) {
        t2 = vmsio_block_write(a4, a5, a6);
        if (t2 != 0) {
            if (((*(int *)0x8C0F4048) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C2F0A00, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t3 = 0xFFFFFF40;
            if (t2 != 0xFFFFFF40) {
                t3 = 0xFFFF0000;
            }
            t1 = t3;
        }
        t0 = t1;
    }
    return t0;
}

int vmsfs_read_retry(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C2F0A00);
    for (;;) {
        t2 = vmsio_block_read(a4, a5, a6);
        if (t2 != 0) {
            if (((*(int *)0x8C0F4048) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C2F0A00, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        t0 = t1;
    }
    return t0;
}

int vmsfs_mediainfo_retry(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C2F0A00);
    for (;;) {
        t2 = vmsio_get_media_info(a4, a5);
        if (t2 != 0) {
            if (((*(int *)0x8C0F4048) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C2F0A00, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        t0 = t1;
    }
    return t0;
}

void syMalloc_default_free(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t3;
    int t4;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (a4 != 0) {
        t2 = (*(int *)0x8C2EC8D0);
        t3 = a6;
        for (;;) {
            if ((((unsigned int)(a4 - 32) > (unsigned int)t2) && (t4 = *(int *)((t2 + 0x0)), (unsigned int)(a4 - 32) < (unsigned int)t4)) || ((t5 = *(int *)((t2 + 0x0)), t3 = t5, (unsigned int)t2 >= (unsigned int)t3) && (((unsigned int)(a4 - 32) > (unsigned int)t2) || ((unsigned int)(a4 - 32) < (unsigned int)t3)))) {
                break;
            }
            t2 = (*(int *)((t2 + 0x0)));
        }
        if ((((((*(int *)(((a4 - 32) + 0x4))) << 2) << 2) << 1) + (a4 - 32)) == (*(int *)((t2 + 0x0)))) {
            *(unsigned int *)(((a4 - 32) + 0x4)) = ((*(int *)(((a4 - 32) + 0x4))) + (*(int *)(((*(int *)((t2 + 0x0))) + 0x4))));
            *(unsigned int *)(((a4 - 32) + 0x0)) = (*(int *)(((*(int *)((t2 + 0x0))) + 0x0)));
        } else {
            *(unsigned int *)(((a4 - 32) + 0x0)) = (*(int *)((t2 + 0x0)));
        }
        if ((((((*(int *)((t2 + 0x4))) << 2) << 2) << 1) + t2) == (a4 - 32)) {
            *(unsigned int *)((t2 + 0x4)) = ((*(int *)((t2 + 0x4))) + (*(int *)(((a4 - 32) + 0x4))));
            *(unsigned int *)((t2 + 0x0)) = (*(int *)(((a4 - 32) + 0x0)));
        } else {
            *(unsigned int *)((t2 + 0x0)) = (a4 - 32);
        }
        *(unsigned int *)0x8C2EC8D0 = t2;
    }
    _builtin_set_imask(((unsigned int)((((unsigned short)t0 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0e6c00(int a4)
{
    int stk[1];
    register int t1;
    register int t4;
    register int t5;

    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
    t1 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = (*(int *)((((((t1 << 2) + t1) << 2) << 2) + 0x8C0F44EC)));
    *(unsigned int *)(((int)stk + 0)) = (((((a4 << 2) << 2) << 2) << 1) + 0x8C2F0A24);
    t4 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30));
    t5 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = (t4 + 0x1);
    vmsfs_c_progress(a4);
    return check_cache(a4);
}


void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C2EC7F4);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C2EC7EC);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

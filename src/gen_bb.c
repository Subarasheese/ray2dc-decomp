/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o22_short { char p[0x22]; short v; };
struct o28_short { char p[0x28]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
float CAM_fn_xComputeHorizontalAngle(int, int, int);
float CAM_fn_xComputeVerticalAngle(int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c1828fe(int);
int FUN_0c187a88(int, int, int);
int FUN_0c2b16a0(int);
int FUN_0c2b176e(void);
int FUN_8c01315c(void);
int FUN_8c013240(int);
int FUN_8c0132c4(int);
int FUN_8c0199c4(int);
int FUN_8c019e94(void);
int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c05ae4a(int, int);
int FUN_8c05cdf8(void);
int FUN_8c06289c(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c065208(int);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0659e0(int);
int FUN_8c065e30(int, int);
int FUN_8c065e84(int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0761ce(int, int, int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(void);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(int);
int buGetFileSize(int, int);
int SND_fn_vDisplayError(void);
int buAnalyzeBackupFileImage(int, int);
int buCalcBackupFileSize(int, int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int buMakeBackupFileImage(int, int);
int fmMngWrite(int, int);
int gdFsClose(int);
int gdFsGetStat(int);
extern int gdFsGetSysHn();
int gdFsGetTransStat(int);
int gdFsOpen(void);
int gdFsRead(int, int, int);
int syMallocStat(int, int);
int FUN_8c066c00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
int FUN_8c066960(int a4, int a5, int a6, int a7);
int FUN_8c066708(int a4, int a5, int a6, int a7);
int FUN_8c064160(int a4, int a5, int a6);
int FUN_8c0663a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
int FUN_8c042ea0(int a4);
int FUN_8c0672c0(int a4, int a5, int a6);
int FUN_8c06756a(int a4);
int FUN_8c0132f8(void);
int FUN_8c066576(int a4, int a5, int a6, int a7, int a8);
int FUN_8c04d4d4(int a4, int a5, int a6, int a7);
int FUN_8c0677e0(int a4);
int FUN_0c18294e(int a4);
int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);




int FUN_8c064160(int a4, int a5, int a6)
{
    int stk[1];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_0 = ((unsigned char)v0_3);
    v0_1 = (0x8C2DB2D8);
    v0_2 = (0x0);
    v0_4 = (0x8C0BB6A4);
    v0_4 = (0x8C0633E0);
    if (((unsigned char)v0_3 == 0)) goto L_8C0641B4;
    if ((v0_0 == 1)) goto L_8C064200;
    if ((v0_0 == 2)) goto L_8C064236;
    if ((v0_0 == 3)) goto L_8C06424C;
    if ((v0_0 != 4)) goto L_8C064190;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = (v0_3);
    if (((*(int *)((v0_3 + 0x1C))) != 0)) goto L_8C0642CE;
    v0_0 = ((SND_fn_vDisplayError()));
    L_8C0642CE:;
    *(unsigned int *)((v0_1 + 0x1C)) = v0_2;
    v0_3 = (0x8C2DB2B0);
    L_8C064326:;
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) - 1);
    L_8C06432C:;
    return v0_0;
    L_8C064190:;
    if ((v0_0 != 5)) goto L_8C064198;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = (v0_3);
    if (((*(int *)((v0_3 + 0x20))) != 0)) goto L_8C0642E2;
    v0_0 = ((SND_fn_vDisplayError()));
    L_8C0642E2:;
    *(unsigned int *)((v0_1 + 0x20)) = v0_2;
    v0_3 = (0x8C2DB2B8);
    goto L_8C064326;
    L_8C064198:;
    if ((v0_0 != 6)) goto L_8C0641A0;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = (v0_3);
    if (((*(int *)((v0_3 + 0xC))) != 0)) goto L_8C0642F6;
    v0_0 = ((SND_fn_vDisplayError()));
    L_8C0642F6:;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    v0_3 = (0x8C2DB2C0);
    goto L_8C064326;
    L_8C0641A0:;
    if ((v0_0 != 7)) goto L_8C0641A8;
    v0_0 = *(int *)(((int)stk + 0));
    v0_1 = (v0_0);
    if ((((((struct o44_int *)(v0_0))->v)) != 0)) goto L_8C06430C;
    SND_fn_vDisplayError();
    L_8C06430C:;
    (((struct o44_uint *)(v0_1))->v) = v0_2;
    v0_0 = (0x44);
    v0_3 = (0x8C2DB2C8);
    goto L_8C064326;
    L_8C0641A8:;
    if ((v0_0 != 8)) goto L_8C0641B0;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = (v0_3);
    if (((*(int *)((v0_3 + 0x34))) != 0)) goto L_8C064322;
    v0_0 = ((SND_fn_vDisplayError()));
    L_8C064322:;
    *(unsigned int *)((v0_1 + 0x34)) = v0_2;
    v0_3 = (0x8C2DB2D0);
    goto L_8C064326;
    L_8C0641B0:;
    goto L_8C06432C;
    L_8C06424C:;
    v0_0 = *(int *)(((int)stk + 0));
    v0_1 = (v0_0);
    if ((((((struct o40_int *)(v0_0))->v)) != 0)) goto L_8C06425C;
    SND_fn_vDisplayError();
    L_8C06425C:;
    (((struct o40_uint *)(v0_1))->v) = v0_2;
    v0_0 = (0x40);
    v0_3 = (0x8C2DB2A8);
    goto L_8C064326;
    L_8C064236:;
    v0_1 = FUN_8c05ae4a((*(int *)((v0_1 + 0x4))), (*(int *)(((int)stk + 0))));
    v0_0 = (v0_1);
    if ((v0_1 != 0)) goto L_8C06432C;
    v0_0 = ((SND_fn_vDisplayError()));
    goto L_8C06432C;
    L_8C064200:;
    v0_0 = (FUN_8c064ed8()) == 0;
    if (v0_0) goto L_8C064218;
    v0_0 = ((FUN_8c064eb8(((int)stk + 0))));
    goto L_8C06432C;
    L_8C064218:;
    syMallocStat(0x8C2DB2E0, 0x8C2DB2E4);
    FUN_8c0d0770((*(int *)(((int)stk + 0))));
    v0_0 = ((syMallocStat(0x8C2DB2E0, 0x8C2DB2E4)));
    goto L_8C06432C;
    L_8C0641B4:;
    v0_1 = FUN_8c05ae4a((*(int *)((v0_1 + 0x0))), (*(int *)(((int)stk + 0))));
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0641C4;
    goto L_8C06432C;
    L_8C0641C4:;
    v0_0 = ((SND_fn_vDisplayError()));
    goto L_8C06432C;
}







int FUN_8c04d4d4(int a4, int a5, int a6, int a7)
{
    int stk[3];
    int t0;
    register int t3;
    register int t26;
    register int t12;
    register int t15;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c066960((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), a6, a7);
        if ((t3 != 0) && (t0 = (t0 + 0x1), (int)t0 < (int)0x14)) continue;
        break;
    }
    t26 = 0x0;
    if (t3 == 0) {
        FUN_8c065e30((*(int *)((a6 + 0x0))), (*(int *)((a7 + 0x0))));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c065e84((*(int *)((a6 + 0x0))), ((*(int *)((a7 + 0x0))) - 4)));
        t12 = FUN_0c187a88((((int)stk + 0) + 0x4), (((*(int *)((a7 + 0x0))) + (*(int *)((a6 + 0x0)))) - 4), 0x4);
        if ((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4)))) {
            t15 = FUN_8c064ed8();
            if (t15 != 0) {
                FUN_8c064eb8(a6);
            } else {
                FUN_8c0d0770((*(int *)((a6 + 0x0))));
            }
            t26 = 0x0;
        } else {
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) - 4);
            t26 = t12;
        }
    }
    return t26;
}

int FUN_8c0677e0(int a4)
{
    int stk[10];
    register int t0;
    register int t40;
    register int t6;
    register int t9;
    register int t11;
    register int t14;
    register int t16;
    register int t18;
    register int t21;
    register int t24;
    register int t27;
    register int t35;
    register int t36;
    register int t41;

    *(unsigned int *)(((int)stk + 36)) = a4;
    t0 = FUN_8c05cdf8();
    t36 = 0x1;
    if (t0 == -1) {
        t36 = 0x0;
    }
    t40 = t36;
    if (((*(signed char *)((0x34 + (*(int *)(((int)stk + 36)))))) == 119) && (t36 == 1)) {
        t6 = *(int *)(((*(int *)(((int)stk + 36))) + 0x0));
        *(int *)((int)stk + 32) = (t6 + 0x1);
        t9 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x30)));
        *(int *)((int)stk + 28) = t9;
        t11 = (((struct o28_short *)((*(int *)(((int)stk + 36)))))->v);
        *(int *)((int)stk + 24) = (unsigned short)t11;
        t14 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x24)));
        *(int *)((int)stk + 20) = t14;
        t16 = (((struct o22_short *)((*(int *)(((int)stk + 36)))))->v);
        *(int *)((int)stk + 16) = (unsigned short)t16;
        t18 = (((struct o20_short *)((*(int *)(((int)stk + 36)))))->v);
        *(int *)((int)stk + 12) = (unsigned short)t18;
        t21 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x1C)));
        *(int *)((int)stk + 8) = t21;
        t24 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x18)));
        *(int *)((int)stk + 4) = t24;
        t27 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x14)));
        *(int *)((int)stk + 0) = t27;
        t35 = FUN_8c04d36c((*(int *)(((t0 << 2) + 0x8C0BB6E8))), (*(int *)(((*(int *)(((int)stk + 36))) + 0x8))), (*(int *)(((*(int *)(((int)stk + 36))) + 0xC))), (*(int *)(((*(int *)(((int)stk + 36))) + 0x10))), t27, t24, t21, (unsigned short)t18, (unsigned short)t16, t14, (unsigned short)t11, t9, (t6 + 0x1));
        if (t35 == 0) {
            t36 = 0x0;
        }
        t40 = t36;
    }
    t41 = FUN_8c064ed8();
    if (t41 != 0) {
        FUN_8c064eb8(((*(int *)(((int)stk + 36))) + 0x30));
        FUN_8c064eb8(((int)stk + 36));
    } else {
        FUN_8c0d0770((*(int *)(((*(int *)(((int)stk + 36))) + 0x30))));
        FUN_8c0d0770((*(int *)(((int)stk + 36))));
    }
    return t40;
}


int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9)
{
    *(float *)((a7 + 0x0)) = (CAM_fn_xComputeHorizontalAngle(a5, a6, a9));
    *(float *)((a8 + 0x0)) = (CAM_fn_xComputeVerticalAngle(a5, a6, a9));
    return FUN_8c0761ce(a4, a7, a8);
}

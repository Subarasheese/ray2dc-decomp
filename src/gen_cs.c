/* Straight-line functions with calls and guards (batch gen_cs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0128be(int, int, int);
int FUN_8c01297c(int, int);
int FUN_8c012acc(int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b78(int, int, int);
int FUN_8c01342a(void);
int FUN_8c0199c4(int, int, int);
int FUN_8c019e40(int);
int FUN_8c0337f4(int, int);
int FUN_8c03c460(void);
int FUN_8c04297e(int, int);
int FUN_8c042ea0(int);
int FUN_8c043074(int, int);
int FUN_8c0430b6(int);
int FUN_8c04d4d4(int, int, int, int);
int FUN_8c05a9b2(int, int, int);
int FUN_8c05cdf8(void);
int FUN_8c064e90(int, int, int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c065166(int);
int FUN_8c065208(int);
int FUN_8c06536c(int, int, int, int);
int FUN_8c0659e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c082fa0(int);
int FUN_8c0cefa4(void);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int buGetFileSize(int, int);
int SND_fn_vDisplayError(void);
int _ray2_slow_strcmp1(int, int);
int buAnalyzeBackupFileImage(int, int);
int buCalcBackupFileSize(int, int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int buMakeBackupFileImage(int, int);
int gdFsChangeDir(int);
int gdFsLoadDir(int, int);
int gdFsSetDir(int);
int sprintf(int, int, int, int, int);
int syMallocStat(int, int);
int FUN_8c066c00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
int FUN_8c063d46(int a4, int a5, int a6, int a7);
int FUN_8c066960(int a4, int a5, int a6, int a7);
int FUN_8c066708(int a4, int a5, int a6, int a7);
int DCLoad_LoadFix(int a4, int a5, int a6, int a7);
int FUN_8c0663a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
int FUN_8c0429d2(int a4, int a5);
int FUN_8c042b96(int a4);
int FUN_8c0672c0(int a4, int a5, int a6);
int FUN_8c06756a(int a4);
int FUN_8c039e00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c066576(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0423c0(int a4, int a5);
int FUN_8c042d60(int a4);
int FUN_8c06501e(int a4, int a5);
int DCLoad_LoadLanguageTexts(int a4, int a5, int a6, int a7);
int DCLoad_LoadLevelDat(int a4, int a5, int a6, int a7);
int DCLoad_LoadFixTmp(int a4, int a5, int a6, int a7);

int FUN_8c066c00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16)
{
    int stk[28];
    register int t260;
    register int t2;
    register int t3;
    register int t23;
    register int t27;
    register int t34;
    register int t35;
    register int t41;
    register int t54;
    register int t65;
    register int t67;
    register int t74;
    register int t79;
    register int t90;
    register int t101;
    register int t119;
    register int t127;
    register int t132;
    register int t154;
    register int t169;
    register int t178;
    register int t183;
    register int t202;
    register int t203;
    register int t204;
    register int t208;
    register int t205;
    register int t206;
    register int t210;
    register int t211;
    register int t212;
    register int t216;
    register int t213;
    register int t214;
    register int t226;
    register int t10;
    register int t47;
    register int t59;
    register int t71;
    register int t83;
    register int t94;
    register int t109;
    register int t172;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t260 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 1) {
    } else {
        t2 = buGetFileSize(a4, (*(int *)(((int)stk + 8))));
        t260 = 0xFFFFFFFF;
        if ((int)t2 <= 0) {
        } else {
            t3 = FUN_8c064ed8();
            if (t3 != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t10 = (FUN_8c064e90(((t2 << 8) << 1), 0x8C0BB708, 0x741));
                } else {
                    t10 = (FUN_8c0199c4(((t2 << 8) << 1), 0x8C0BB708, 0x741));
                }
                *(unsigned int *)(((int)stk + 4)) = t10;
            } else {
                *(unsigned int *)(((int)stk + 4)) = (FUN_8c0d06a2(((t2 << 8) << 1)));
            }
            t260 = 0xFFFFFFFF;
            if ((*(int *)(((int)stk + 4))) != 0) {
                FUN_8c065166(a4);
                buLoadFile(a4, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), t2);
                FUN_8c065166(a4);
                t23 = buGetLastError(a4);
                *(unsigned int *)(((int)stk + 8)) = t23;
                FUN_8c0659e0(t23);
                FUN_8c065166(a4);
                if ((*(int *)(((int)stk + 8))) != 0) {
                    t27 = FUN_8c064ed8();
                    if (t27 != 0) {
                        FUN_8c064eb8(((int)stk + 4));
                    } else {
                        FUN_8c0d0770((*(int *)(((int)stk + 4))));
                    }
                    *(unsigned int *)(((int)stk + 4)) = 0x0;
                    t260 = 0xFFFFFFFF;
                } else {
                    t34 = buAnalyzeBackupFileImage((((int)stk + 4) + 0xC), (*(int *)(((int)stk + 4))));
                    *(unsigned int *)(((int)stk + 8)) = t34;
                    if (t34 != 0) {
                        t35 = FUN_8c064ed8();
                        if (t35 != 0) {
                            FUN_8c064eb8(((int)stk + 4));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 4))));
                        }
                        *(unsigned int *)(((int)stk + 4)) = 0x0;
                        t260 = 0xFFFFFFFF;
                    } else {
                        t41 = FUN_8c064ed8();
                        if (t41 != 0) {
                            *(int *)((int)stk + 0) = a15;
                            if ((*(int *)0x8C0C758C) != 0) {
                                t47 = (FUN_8c064e90((*(int *)(((int)stk + 108))), 0x8C0BB708, 0x75B));
                            } else {
                                t47 = (FUN_8c0199c4((*(int *)(((int)stk + 108))), 0x8C0BB708, 0x75B));
                            }
                            *(unsigned int *)((a15 + 0x0)) = t47;
                        } else {
                            *(int *)((int)stk + 0) = a15;
                            *(unsigned int *)((a15 + 0x0)) = (FUN_8c0d06a2((*(int *)(((int)stk + 108)))));
                        }
                        t54 = FUN_8c064ed8();
                        if (t54 != 0) {
                            if ((*(int *)0x8C0C758C) != 0) {
                                t59 = (FUN_8c064e90(0x12, 0x8C0BB708, 0x75C));
                            } else {
                                t59 = (FUN_8c0199c4(0x12, 0x8C0BB708, 0x75C));
                            }
                            *(unsigned int *)((a6 + 0x0)) = t59;
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = (FUN_8c0d06a2(0x12));
                        }
                        t65 = FUN_8c064ed8();
                        if (t65 != 0) {
                            t67 = (*(int *)(((int)stk + 12)));
                            *(int *)((int)stk + 0) = t67;
                            if ((*(int *)0x8C0C758C) != 0) {
                                t71 = (FUN_8c064e90(0x22, 0x8C0BB708, 0x75D));
                            } else {
                                t71 = (FUN_8c0199c4(0x22, 0x8C0BB708, 0x75D));
                            }
                            *(unsigned int *)((t67 + 0x0)) = t71;
                        } else {
                            t74 = (*(int *)(((int)stk + 12)));
                            *(int *)((int)stk + 0) = t74;
                            *(unsigned int *)((t74 + 0x0)) = (FUN_8c0d06a2(0x22));
                        }
                        t79 = FUN_8c064ed8();
                        if (t79 != 0) {
                            *(int *)((int)stk + 0) = a8;
                            if ((*(int *)0x8C0C758C) != 0) {
                                t83 = (FUN_8c064e90(0xD, 0x8C0BB708, 0x75E));
                            } else {
                                t83 = (FUN_8c0199c4(0xD, 0x8C0BB708, 0x75E));
                            }
                            *(unsigned int *)((a8 + 0x0)) = t83;
                        } else {
                            *(int *)((int)stk + 0) = a8;
                            *(unsigned int *)((a8 + 0x0)) = (FUN_8c0d06a2(0xD));
                        }
                        t90 = FUN_8c064ed8();
                        if (t90 != 0) {
                            *(int *)((int)stk + 0) = a9;
                            if ((*(int *)0x8C0C758C) != 0) {
                                t94 = (FUN_8c064e90(0x20, 0x8C0BB708, 0x75F));
                            } else {
                                t94 = (FUN_8c0199c4(0x20, 0x8C0BB708, 0x75F));
                            }
                            *(unsigned int *)((a9 + 0x0)) = t94;
                        } else {
                            *(int *)((int)stk + 0) = a9;
                            *(unsigned int *)((a9 + 0x0)) = (FUN_8c0d06a2(0x20));
                        }
                        t101 = FUN_8c064ed8();
                        if (t101 != 0) {
                            *(int *)((int)stk + 0) = a10;
                            if ((*(int *)0x8C0C758C) != 0) {
                                t109 = (FUN_8c064e90((((unsigned short)(*(short *)(((int)stk + 92))) << 8) << 1), 0x8C0BB708, 0x760));
                            } else {
                                t109 = (FUN_8c0199c4((((unsigned short)(*(short *)(((int)stk + 92))) << 8) << 1), 0x8C0BB708, 0x760));
                            }
                            *(unsigned int *)((a10 + 0x0)) = t109;
                        } else {
                            *(int *)((int)stk + 0) = a10;
                            *(unsigned int *)((a10 + 0x0)) = (FUN_8c0d06a2((((unsigned short)(*(short *)(((int)stk + 92))) << 8) << 1)));
                        }
                        if ((*(short *)(((int)stk + 100))) == 0) {
                            *(unsigned int *)((a13 + 0x0)) = 0x0;
                        } else {
                            t119 = FUN_8c064ed8();
                            if (t119 == 0) {
                                t127 = *(short *)(((int)stk + 100));
                                t132 = 0x1F80;
                                if ((unsigned short)t127 == 1) {
                                } else {
                                    t132 = 0x11C0;
                                    if ((unsigned short)t127 == 2) {
                                    } else {
                                        t132 = 0x0;
                                        if ((unsigned short)t127 == 3) {
                                            t132 = 0x800;
                                        }
                                    }
                                }
                                *(unsigned int *)((a13 + 0x0)) = (FUN_8c0d06a2(t132));
                            } else {
                                if ((*(int *)0x8C0C758C) != 0) {
                                    t154 = 0x1F80;
                                    if ((unsigned short)(*(short *)(((int)stk + 100))) == 1) {
                                    } else {
                                        t154 = 0x11C0;
                                        if ((unsigned short)(*(short *)(((int)stk + 100))) == 2) {
                                        } else {
                                            t154 = 0x0;
                                            if ((unsigned short)(*(short *)(((int)stk + 100))) == 3) {
                                                t154 = 0x800;
                                            }
                                        }
                                    }
                                    t172 = (FUN_8c064e90(t154, 0x8C0BB708, 0x765));
                                } else {
                                    t169 = 0x1F80;
                                    if ((unsigned short)(*(short *)(((int)stk + 100))) == 1) {
                                    } else {
                                        t169 = 0x11C0;
                                        if ((unsigned short)(*(short *)(((int)stk + 100))) == 2) {
                                        } else {
                                            t169 = 0x0;
                                            if ((unsigned short)(*(short *)(((int)stk + 100))) == 3) {
                                                t169 = 0x800;
                                            }
                                        }
                                    }
                                    t172 = (FUN_8c0199c4(t169, 0x8C0BB708, 0x765));
                                }
                                *(unsigned int *)((a13 + 0x0)) = t172;
                            }
                            t178 = *(short *)(((int)stk + 100));
                            t183 = 0x1F80;
                            if ((unsigned short)t178 == 1) {
                            } else {
                                t183 = 0x11C0;
                                if ((unsigned short)t178 == 2) {
                                } else {
                                    t183 = 0x0;
                                    if ((unsigned short)t178 == 3) {
                                        t183 = 0x800;
                                    }
                                }
                            }
                            FUN_0c187a88((*(int *)((a13 + 0x0))), (*(int *)(((int)stk + 96))), t183);
                        }
                        *(unsigned int *)((a16 + 0x0)) = (*(int *)(((int)stk + 108)));
                        *(unsigned short *)((a11 + 0x0)) = (*(short *)(((int)stk + 92)));
                        *(unsigned short *)((a12 + 0x0)) = (*(short *)(((int)stk + 94)));
                        *(unsigned short *)((a14 + 0x0)) = (*(short *)(((int)stk + 100)));
                        FUN_0c187a88((*(int *)((a15 + 0x0))), (*(int *)(((int)stk + 104))), (*(int *)(((int)stk + 108))));
                        t202 = *(int *)((a6 + 0x0));
                        {
                        unsigned t203 = t202;
                        unsigned t204 = (((int)stk + 4) + 0xC);
                        t208 = -1;
                        if (((t203 | t204) & 3) == 0) {
                            unsigned t205 = *(unsigned int *)t204;
                            while (((t205 - 0x01010101u) & ~t205 & 0x80808080u) == 0) {
                                unsigned t206 = *(unsigned int *)(t204 + 4);
                                *(unsigned int *)t203 = t205;
                                t205 = t206;
                                t204 += 4;
                                t203 += 4;
                            }
                            t208 = 4;
                        }
                        while (t208 != 0) {
                            unsigned char t207 = *(unsigned char *)t204;
                            *(unsigned char *)t203 = t207;
                            if (t207 == 0) break;
                            t204++;
                            t203++;
                            if (t208 > 0) t208--;
                        }
                        }
                        t210 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
                        {
                        unsigned t211 = t210;
                        unsigned t212 = (((int)stk + 4) + 0x1E);
                        t216 = -1;
                        if (((t211 | t212) & 3) == 0) {
                            unsigned t213 = *(unsigned int *)t212;
                            while (((t213 - 0x01010101u) & ~t213 & 0x80808080u) == 0) {
                                unsigned t214 = *(unsigned int *)(t212 + 4);
                                *(unsigned int *)t211 = t213;
                                t213 = t214;
                                t212 += 4;
                                t211 += 4;
                            }
                            t216 = 4;
                        }
                        while (t216 != 0) {
                            unsigned char t215 = *(unsigned char *)t212;
                            *(unsigned char *)t211 = t215;
                            if (t215 == 0) break;
                            t212++;
                            t211++;
                            if (t216 > 0) t216--;
                        }
                        }
                        FUN_0c187a88(a8, (((int)stk + 4) + 0x40), 0xD);
                        FUN_0c187a88((*(int *)((a9 + 0x0))), (*(int *)(((int)stk + 84))), 0x20);
                        FUN_0c187a88((*(int *)((a10 + 0x0))), (*(int *)(((int)stk + 88))), (((unsigned short)(*(short *)(((int)stk + 92))) << 8) << 1));
                        t226 = FUN_8c064ed8();
                        if (t226 != 0) {
                            FUN_8c064eb8(((int)stk + 4));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 4))));
                        }
                        *(unsigned int *)(((int)stk + 4)) = 0x0;
                        t260 = (*(int *)(((int)stk + 8)));
                    }
                }
            }
        }
    }
    return t260;
}

int FUN_8c063d46(int a4, int a5, int a6, int a7)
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

    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 1) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 == 3) {
                    if (a5 != 64) {
                        SND_fn_vDisplayError();
                    }
                    t0 = 0x8C2D7248;
                    t1 = 0x8C2D7248;
                    t2 = 0x8C2D7248;
                    for (;;) {
                        if ((unsigned int)t0 >= (unsigned int)0x8C2D8CD8) {
                            if (0x0 == 0) {
                                t0 = 0x8C0BB690;
                                SND_fn_vDisplayError();
                                return 0x0;
                            }
                            return 0x0;
                        }
                        if (((((struct o40_int *)(t0))->v)) != 1) {
                            break;
                        }
                        t0 = (t0 + 0x44);
                        t1 = (t1 + 0x44);
                        t2 = (t2 + 0x44);
                    }
                    (((struct o40_uint *)(t1))->v) = 0x1;
                    t0 = (((struct o0_int *)0x8C2DB2A8)->v);
                    (((struct o0_uint *)0x8C2DB2A8)->v) = (t0 + 0x1);
                    if ((int)(t0 + 0x1) <= (int)((((struct o4_int *)0x8C2DB2A8)->v))) {
                    } else {
                        (((struct o4_uint *)0x8C2DB2A8)->v) = (t0 + 0x1);
                    }
                    t0 = t2;
                } else {
                    if ((unsigned char)a4 == 4) {
                        if (a5 != 28) {
                            SND_fn_vDisplayError();
                        }
                        t1 = 0x8C2D8CD8;
                        t2 = 0x8C2D8CD8;
                        t3 = 0x8C2D8CD8;
                        for (;;) {
                            if ((unsigned int)t1 >= (unsigned int)0x8C2D9958) {
                                if (0x0 == 0) {
                                    t1 = 0x8C0BB690;
                                    SND_fn_vDisplayError();
                                    return 0x0;
                                }
                                return 0x0;
                            }
                            if ((*(int *)((t1 + 0x1C))) != 1) {
                                break;
                            }
                            t1 = (t1 + 0x20);
                            t3 = (t3 + 0x20);
                            t2 = (t2 + 0x20);
                        }
                        *(unsigned int *)((t3 + 0x1C)) = 0x1;
                        t1 = (((struct o8_int *)0x8C2DB2A8)->v);
                        (((struct o8_uint *)0x8C2DB2A8)->v) = (t1 + 0x1);
                        if ((int)(t1 + 0x1) <= (int)((((struct oC_int *)0x8C2DB2A8)->v))) {
                        } else {
                            (((struct oC_uint *)0x8C2DB2A8)->v) = (t1 + 0x1);
                        }
                        t1 = t2;
                    } else {
                        if ((unsigned char)a4 == 5) {
                            if (a5 != 32) {
                                SND_fn_vDisplayError();
                            }
                            t2 = 0x8C2D9958;
                            t3 = 0x8C2D9958;
                            t4 = 0x8C2D9958;
                            for (;;) {
                                if ((unsigned int)t2 >= (unsigned int)0x8C2DA768) {
                                    if (0x0 == 0) {
                                        t3 = 0x8C0BB690;
                                        t2 = 0x8;
                                        SND_fn_vDisplayError();
                                        return 0x0;
                                    }
                                    return 0x0;
                                }
                                if ((*(int *)((t2 + 0x20))) != 1) {
                                    break;
                                }
                                t2 = (t2 + 0x24);
                                t4 = (t4 + 0x24);
                                t3 = (t3 + 0x24);
                            }
                            *(unsigned int *)((t4 + 0x20)) = 0x1;
                            t2 = (((struct o10_int *)0x8C2DB2A8)->v);
                            (((struct o10_uint *)0x8C2DB2A8)->v) = (t2 + 0x1);
                            if ((int)(t2 + 0x1) > (int)((((struct o14_int *)0x8C2DB2A8)->v))) {
                                (((struct o14_uint *)0x8C2DB2A8)->v) = (t2 + 0x1);
                            }
                            t2 = t3;
                        } else {
                            if ((unsigned char)a4 == 6) {
                                if (a5 != 12) {
                                    SND_fn_vDisplayError();
                                }
                                t3 = 0x8C2DA768;
                                t4 = 0x8C2DA768;
                                t5 = 0x8C2DA768;
                                for (;;) {
                                    if ((unsigned int)t3 >= (unsigned int)0x8C2DADA8) {
                                        if (0x0 == 0) {
                                            t3 = 0x8C0BB690;
                                            SND_fn_vDisplayError();
                                            return 0x0;
                                        }
                                        return 0x0;
                                    }
                                    if ((*(int *)((t3 + 0xC))) != 1) {
                                        break;
                                    }
                                    t3 = (t3 + 0x10);
                                    t4 = (t4 + 0x10);
                                    t5 = (t5 + 0x10);
                                }
                                *(unsigned int *)((t4 + 0xC)) = 0x1;
                                t3 = (((struct o18_int *)0x8C2DB2A8)->v);
                                (((struct o18_uint *)0x8C2DB2A8)->v) = (t3 + 0x1);
                                if ((int)(t3 + 0x1) > (int)((((struct o1C_int *)0x8C2DB2A8)->v))) {
                                    (((struct o1C_uint *)0x8C2DB2A8)->v) = (t3 + 0x1);
                                }
                                t3 = t5;
                            } else {
                                if ((unsigned char)a4 == 7) {
                                    if (a5 != 68) {
                                        SND_fn_vDisplayError();
                                    }
                                    t4 = 0x8C2DAFD8;
                                    t5 = 0x8C2DAFD8;
                                    t6 = 0x8C2DAFD8;
                                    for (;;) {
                                        if ((unsigned int)t4 >= (unsigned int)0x8C2DB2A8) {
                                            if (0x0 == 0) {
                                                t4 = 0x8;
                                                SND_fn_vDisplayError();
                                                return 0x0;
                                            }
                                            return 0x0;
                                        }
                                        if (((((struct o44_int *)(t4))->v)) != 1) {
                                            break;
                                        }
                                        t4 = (t4 + 0x48);
                                        t5 = (t5 + 0x48);
                                        t6 = (t6 + 0x48);
                                    }
                                    (((struct o44_uint *)(t5))->v) = 0x1;
                                    (((struct o20_uint *)0x8C2DB2A8)->v) = (((((struct o20_int *)0x8C2DB2A8)->v)) + 0x1);
                                    if ((int)((((struct o10_int *)0x8C2DB2A8)->v)) > (int)((((struct o24_int *)0x8C2DB2A8)->v))) {
                                        (((struct o24_uint *)0x8C2DB2A8)->v) = ((((struct o20_int *)0x8C2DB2A8)->v));
                                    }
                                    t4 = t6;
                                } else {
                                    t5 = 0x0;
                                    if ((unsigned char)a4 == 8) {
                                        if (a5 != 52) {
                                            SND_fn_vDisplayError();
                                        }
                                        t6 = 0x8C2DADA8;
                                        t7 = 0x8C2DADA8;
                                        t8 = 0x8C2DADA8;
                                        for (;;) {
                                            if ((unsigned int)t6 >= (unsigned int)0x8C2DAFD8) {
                                                if (0x0 == 0) {
                                                    t6 = 0x8C0BB690;
                                                    SND_fn_vDisplayError();
                                                    return 0x0;
                                                }
                                                return 0x0;
                                            }
                                            if ((*(int *)((t6 + 0x34))) != 1) {
                                                break;
                                            }
                                            t6 = (t6 + 0x38);
                                            t8 = (t8 + 0x38);
                                            t7 = (t7 + 0x38);
                                        }
                                        *(unsigned int *)((t8 + 0x34)) = 0x1;
                                        t6 = (((struct o28_int *)0x8C2DB2A8)->v);
                                        (((struct o28_uint *)0x8C2DB2A8)->v) = (t6 + 0x1);
                                        if ((int)(t6 + 0x1) > (int)((((struct o2C_int *)0x8C2DB2A8)->v))) {
                                            (((struct o2C_uint *)0x8C2DB2A8)->v) = (t6 + 0x1);
                                        }
                                        t5 = t7;
                                    }
                                    t4 = t5;
                                }
                                t3 = t4;
                            }
                            t2 = t3;
                        }
                        t1 = t2;
                    }
                    t0 = t1;
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c05a9b2(((((struct o34_int *)0x8C2DB2A8)->v)), a5, a6));
            }
            t0 = t1;
        } else {
            t1 = FUN_8c064ed8();
            if (t1 != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t1 = (FUN_8c064e90(a5, 0x8C0BB684, 0xBF));
                } else {
                    t1 = (FUN_8c0199c4(a5, 0x8C0BB684, 0xBF));
                }
                t2 = t1;
            } else {
                syMallocStat(0x8C2DB2E0, 0x8C2DB2E4);
                t1 = FUN_8c0d06a2(a5);
                syMallocStat(0x8C2DB2E0, 0x8C2DB2E4);
                t2 = t1;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c05a9b2(((((struct o30_int *)0x8C2DB2A8)->v)), a5, a6));
    }
    if (t1 == 0) {
        SND_fn_vDisplayError();
    }
    return t1;
}

int FUN_8c066960(int a4, int a5, int a6, int a7)
{
    int stk[26];
    register int t98;
    register int t2;
    register int t3;
    register int t23;
    register int t27;
    register int t34;
    register int t35;
    register int t43;
    register int t58;
    register int t68;
    register int t10;
    register int t50;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t98 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 1) {
    } else {
        t2 = buGetFileSize(a4, (*(int *)(((int)stk + 4))));
        t98 = 0xFFFFFFFF;
        if ((int)t2 <= 0) {
        } else {
            t3 = FUN_8c064ed8();
            if (t3 != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t10 = (FUN_8c064e90(((t2 << 8) << 1), 0x8C0BB708, 0x6E8));
                } else {
                    t10 = (FUN_8c0199c4(((t2 << 8) << 1), 0x8C0BB708, 0x6E8));
                }
                *(unsigned int *)(((int)stk + 0)) = t10;
            } else {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t2 << 8) << 1)));
            }
            t98 = 0xFFFFFFFF;
            if ((*(int *)(((int)stk + 0))) == 0) {
            } else {
                FUN_8c065166(a4);
                buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), t2);
                FUN_8c065166(a4);
                t23 = buGetLastError(a4);
                *(unsigned int *)(((int)stk + 4)) = t23;
                FUN_8c0659e0(t23);
                FUN_8c065166(a4);
                if ((*(int *)(((int)stk + 4))) != 0) {
                    t27 = FUN_8c064ed8();
                    if (t27 != 0) {
                        FUN_8c064eb8(((int)stk + 0));
                    } else {
                        FUN_8c0d0770((*(int *)(((int)stk + 0))));
                    }
                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                    t98 = 0xFFFFFFFF;
                } else {
                    t34 = buAnalyzeBackupFileImage((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))));
                    *(unsigned int *)(((int)stk + 4)) = t34;
                    if (t34 != 0) {
                        t35 = FUN_8c064ed8();
                        if (t35 != 0) {
                            FUN_8c064eb8(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t98 = 0xFFFFFFFF;
                    } else {
                        FUN_8c065208((((int)stk + 0) + 0x8));
                        *(unsigned int *)((a7 + 0x0)) = (*(int *)(((int)stk + 100)));
                        t43 = FUN_8c064ed8();
                        if (t43 != 0) {
                            if ((*(int *)0x8C0C758C) != 0) {
                                t50 = (FUN_8c064e90((*(int *)((a7 + 0x0))), 0x8C0BB708, 0x705));
                            } else {
                                t50 = (FUN_8c0199c4((*(int *)((a7 + 0x0))), 0x8C0BB708, 0x705));
                            }
                            *(unsigned int *)((a6 + 0x0)) = t50;
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = (FUN_8c0d06a2((*(int *)((a7 + 0x0)))));
                        }
                        if ((*(int *)((a6 + 0x0))) == 0) {
                            t58 = FUN_8c064ed8();
                            if (t58 != 0) {
                                FUN_8c064eb8(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t98 = 0xFFFFFFFF;
                        } else {
                            FUN_0c187a88((*(int *)((a6 + 0x0))), (*(int *)(((int)stk + 96))), (*(int *)((a7 + 0x0))));
                            t68 = FUN_8c064ed8();
                            if (t68 != 0) {
                                FUN_8c064eb8(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t98 = (*(int *)(((int)stk + 4)));
                        }
                    }
                }
            }
        }
    }
    return t98;
}

int FUN_8c066708(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t95;
    register int t4;
    register int t5;
    register int t25;
    register int t29;
    register int t36;
    register int t37;
    register int t44;
    register int t45;
    register int t50;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t95 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 1) {
    } else {
        t95 = 0xFFFFFFFF;
        if ((*(int *)(((int)stk + 8))) == 0) {
        } else {
            t4 = buGetFileSize(a4, (*(int *)(((int)stk + 4))));
            t95 = 0xFFFFFFFF;
            if ((int)t4 <= 0) {
            } else {
                t5 = FUN_8c064ed8();
                if (t5 != 0) {
                    if ((*(int *)0x8C0C758C) != 0) {
                        t12 = (FUN_8c064e90(((t4 << 8) << 1), 0x8C0BB708, 0x6A7));
                    } else {
                        t12 = (FUN_8c0199c4(((t4 << 8) << 1), 0x8C0BB708, 0x6A7));
                    }
                    *(unsigned int *)(((int)stk + 0)) = t12;
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t4 << 8) << 1)));
                }
                t95 = 0xFFFFFFFF;
                if ((*(int *)(((int)stk + 0))) != 0) {
                    FUN_8c065166(a4);
                    buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), t4);
                    FUN_8c065166(a4);
                    t25 = buGetLastError(a4);
                    *(unsigned int *)(((int)stk + 4)) = t25;
                    FUN_8c0659e0(t25);
                    FUN_8c065166(a4);
                    if ((*(int *)(((int)stk + 4))) != 0) {
                        t29 = FUN_8c064ed8();
                        if (t29 != 0) {
                            FUN_8c064eb8(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t95 = 0xFFFFFFFF;
                    } else {
                        t36 = buAnalyzeBackupFileImage((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 0))));
                        if (t36 != 0) {
                            t37 = FUN_8c064ed8();
                            if (t37 != 0) {
                                FUN_8c064eb8(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t95 = 0xFFFFFFFF;
                        } else {
                            *(unsigned int *)(((int)stk + 4)) = (FUN_8c065208((((int)stk + 0) + 0x10)));
                            t44 = *(int *)(((int)stk + 108));
                            t45 = t44;
                            if (((unsigned int)a7 < (unsigned int)t44) && (a7 != 0)) {
                                t45 = a7;
                            }
                            *(unsigned int *)(((int)stk + 12)) = t45;
                            FUN_0c187a88((*(int *)(((int)stk + 8))), ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))), t45);
                            t50 = FUN_8c064ed8();
                            if (t50 != 0) {
                                FUN_8c064eb8(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t95 = t36;
                        }
                    }
                }
            }
        }
    }
    return t95;
}

int DCLoad_LoadFix(int a4, int a5, int a6, int a7)
{
    int stk[612];
    register int t2;
    register int t52;
    register int t3;
    register int t4;
    register int t31;
    register int t44;

    *(int *)((int)stk + 12) = 0x8C0B9810;
    *(int *)((int)stk + 8) = 0x8C0B980C;
    ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 8) + 0x48), a5, a6, a7, 0x8C0B980C, 0x8C0B9810);
    *(int *)((int)stk + 4) = 0x8C0B9810;
    *(int *)((int)stk + 0) = 0x8C0B9818;
    ((int (*)(int, int, int, int, int, int))(sprintf))(0x8C2CBD40, 0x0, 0x0, 0x0, 0x8C0B9818, 0x8C0B9810);
    t2 = FUN_8c0128be(0x8C0B9824, (((int)stk + 16) + 0x40), (0x140 + ((int)stk + 16)));
    t52 = t2;
    if (t2 != 0) {
    } else {
        t3 = *(int *)(((int)stk + 2440));
        (((struct oC_uint *)0x8C0C55D0)->v) = t3;
        t4 = FUN_8c0d06a2(((t3 + 0x1F) & 0xFFFFFFE0));
        (((struct o0_uint *)0x8C0C55D0)->v) = t4;
        FUN_8c012b78((0x140 + ((int)stk + 16)), ((t3 + 0x1F) & 0xFFFFFFE0), t4);
        (((struct o1C_uint *)0x8C0C55D0)->v) = ((((struct o0_int *)0x8C0C55D0)->v));
        FUN_8c012acc((0x140 + ((int)stk + 16)));
        *(unsigned int *)0x8C129430 = (*(int *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x20)));
        FUN_0c187a88(0x8C2D1E44, (*(int *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x18))), 0x288);
        FUN_0c187a88(0x8C2D0FA4, (*(int *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x1C))), 0xA8);
        (((struct o28_uint *)0x8C0C55D0)->v) = ((((struct o74_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        (((struct o4_uint *)0x8C2D0F94)->v) = (((((struct o1C_int *)0x8C0C55D0)->v)) + 0x24);
        FUN_0c187a88(0x8C123DD6, ((((struct o78_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v)), 0x960);
        (((struct o0_uchar *)0x8C124736)->v) = (*(signed char *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x80)));
        *(unsigned int *)0x8C123CFC = ((((struct o7C_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        (((struct o7_uchar *)0x8C124736)->v) = (*(signed char *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x84)));
        FUN_0c187a88(0x8C2E2470, (*(int *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x14))), 0x10);
        t31 = FUN_8c0199c4(0x8, 0x8C0B982C, 0x12C);
        *(unsigned int *)0x8C2E2478 = t31;
        *(unsigned int *)((t31 + 0x0)) = (*(int *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x0)));
        *(unsigned short *)(((*(int *)0x8C2E2478) + 0x4)) = (*(short *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x8)));
        *(unsigned short *)(((*(int *)0x8C2E2478) + 0x6)) = (*(short *)((((((struct o1C_int *)0x8C0C55D0)->v)) + 0x8)));
        *(unsigned int *)0x8C2CFDF4 = ((((struct o8C_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        (((struct o30_uint *)0x8C0C55D0)->v) = ((((struct oA4_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        for (t44 = 0; ; t44++) { *(unsigned char *)(0x8C123B45 + t44) = *(unsigned char *)(0x8C123DD6 + t44); if (*(unsigned char *)(0x8C123DD6 + t44) == 0) break; }
        (((struct o0_uint *)0x8C2D0F94)->v) = ((((struct oA8_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        *(unsigned int *)0x8C0BDEA4 = ((((struct oAC_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        FUN_8c03c460();
        *(unsigned int *)0x8C0C5458 = ((((struct oBC_int *)(((((struct o1C_int *)0x8C0C55D0)->v))))->v));
        t52 = 0xBC;
    }
    return t52;
}

int FUN_8c0663a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16)
{
    int stk[29];
    register int t82;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t5;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t15;
    register int t12;
    register int t13;
    register int t19;
    register int t20;
    register int t36;
    register int t37;
    register int t47;
    register int t27;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t82 = 0xFFFFFFFF;
    if ((*(int *)0x8C0C75DC) != 1) {
    } else {
        t82 = 0xFFFFFFFF;
        if ((unsigned int)a16 <= (unsigned int)0x0) {
        } else {
            t82 = 0xFFFFFFFF;
            if (a15 == 0) {
            } else {
                FUN_8c0686b8((((int)stk + 0) + 0x14), 0x0, 0x60);
                t2 = *(int *)(((int)stk + 16));
                {
                unsigned t3 = (((int)stk + 0) + 0x14);
                unsigned t4 = t2;
                t8 = -1;
                if (((t3 | t4) & 3) == 0) {
                    unsigned t5 = *(unsigned int *)t4;
                    while (((t5 - 0x01010101u) & ~t5 & 0x80808080u) == 0) {
                        unsigned t6 = *(unsigned int *)(t4 + 4);
                        *(unsigned int *)t3 = t5;
                        t5 = t6;
                        t4 += 4;
                        t3 += 4;
                    }
                    t8 = 4;
                }
                while (t8 != 0) {
                    unsigned char t7 = *(unsigned char *)t4;
                    *(unsigned char *)t3 = t7;
                    if (t7 == 0) break;
                    t4++;
                    t3++;
                    if (t8 > 0) t8--;
                }
                }
                t9 = *(int *)(((int)stk + 4));
                {
                unsigned t10 = (((int)stk + 0) + 0x26);
                unsigned t11 = t9;
                t15 = -1;
                if (((t10 | t11) & 3) == 0) {
                    unsigned t12 = *(unsigned int *)t11;
                    while (((t12 - 0x01010101u) & ~t12 & 0x80808080u) == 0) {
                        unsigned t13 = *(unsigned int *)(t11 + 4);
                        *(unsigned int *)t10 = t12;
                        t12 = t13;
                        t11 += 4;
                        t10 += 4;
                    }
                    t15 = 4;
                }
                while (t15 != 0) {
                    unsigned char t14 = *(unsigned char *)t11;
                    *(unsigned char *)t10 = t14;
                    if (t14 == 0) break;
                    t11++;
                    t10++;
                    if (t15 > 0) t15--;
                }
                }
                FUN_0c187a88((((int)stk + 0) + 0x48), a8, 0x10);
                *(unsigned int *)(((int)stk + 88)) = a9;
                *(unsigned int *)(((int)stk + 92)) = a10;
                *(unsigned short *)(((int)stk + 96)) = ((short)(a11 >> 0));
                *(unsigned short *)(((int)stk + 98)) = ((short)(a12 >> 0));
                *(unsigned int *)(((int)stk + 100)) = a13;
                *(unsigned short *)(((int)stk + 104)) = ((short)(a14 >> 0));
                *(unsigned int *)(((int)stk + 108)) = a15;
                *(unsigned int *)(((int)stk + 112)) = a16;
                t19 = buCalcBackupFileSize((unsigned short)(*(short *)(((int)stk + 96))), (unsigned short)(*(short *)(((int)stk + 104))), a16);
                t20 = FUN_8c064ed8();
                if (t20 != 0) {
                    if ((*(int *)0x8C0C758C) != 0) {
                        t27 = (FUN_8c064e90(((t19 << 8) << 1), 0x8C0BB708, 0x641));
                    } else {
                        t27 = (FUN_8c0199c4(((t19 << 8) << 1), 0x8C0BB708, 0x641));
                    }
                    *(unsigned int *)(((int)stk + 0)) = t27;
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t19 << 8) << 1)));
                }
                t82 = 0xFFFFFFFF;
                if ((*(int *)(((int)stk + 0))) != 0) {
                    t36 = buMakeBackupFileImage((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14));
                    if ((int)t36 < 0) {
                        t37 = FUN_8c064ed8();
                        if (t37 != 0) {
                            FUN_8c064eb8(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t82 = 0xFFFFFFFF;
                    } else {
                        *(unsigned int *)(((int)stk + 4)) = (FUN_8c06536c((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 0))), t36));
                        t47 = FUN_8c064ed8();
                        if (t47 != 0) {
                            FUN_8c064eb8(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t82 = (*(int *)(((int)stk + 4)));
                    }
                }
            }
        }
    }
    return t82;
}

int FUN_8c0429d2(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;
    register int t14;
    register int t16;
    register int t18;
    register int t19;
    register int t23;
    register int t20;
    register int t21;
    register int t27;
    register int t29;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t47;
    register int t48;
    register int t49;
    register int t59;
    register int t60;
    register int t61;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t86;
    register int t87;
    register int t88;
    register int t98;
    register int t99;
    register int t100;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t109;
    register int t111;
    register int t112;
    register int t116;
    register int t113;
    register int t114;
    register int t120;
    register int t122;
    register int t128;
    register int t129;
    register int t130;
    register int t131;
    register int t140;
    register int t141;
    register int t142;
    register int t152;
    register int t153;
    register int t154;
    register int t158;
    register int t159;
    register int t160;
    register int t161;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t179;
    register int t180;
    register int t181;
    register int t191;
    register int t192;
    register int t193;
    register int t197;
    register int t198;
    register int t199;
    register int t201;
    register int t202;
    register int t206;
    register int t203;
    register int t204;
    register int t209;
    register int t210;
    register int t213;
    register int t215;
    register int t217;
    register int t218;
    register int t222;
    register int t219;
    register int t220;
    register int t226;
    register int t228;
    register int t234;
    register int t235;
    register int t236;
    register int t237;
    register int t246;
    register int t247;
    register int t248;
    register int t258;
    register int t259;
    register int t260;
    register int t264;
    register int t265;
    register int t266;
    register int t267;
    register int t273;
    register int t274;
    register int t275;
    register int t276;
    register int t285;
    register int t286;
    register int t287;
    register int t297;
    register int t298;
    register int t299;
    register int t303;
    register int t304;
    register int t305;
    register int t306;
    register int t308;
    register int t310;
    register int t311;
    register int t315;
    register int t312;
    register int t313;
    register int t319;
    register int t321;
    register int t327;
    register int t328;
    register int t329;
    register int t330;
    register int t339;
    register int t340;
    register int t341;
    register int t351;
    register int t352;
    register int t353;
    register int t357;
    register int t358;
    register int t359;
    register int t360;
    register int t366;
    register int t367;
    register int t368;
    register int t369;
    register int t378;
    register int t379;
    register int t380;
    register int t390;
    register int t391;
    register int t392;
    register int t396;
    register int t397;
    register int t398;
    register int t399;
    register int t401;
    register int t403;
    register int t404;
    register int t405;
    register int t406;
    register int t407;
    register int t409;
    register int t411;
    register int t412;
    register int t416;
    register int t413;
    register int t414;
    register int t420;
    register int t422;
    register int t477;
    register int t428;
    register int t429;
    register int t430;
    register int t438;
    register int t439;
    register int t442;
    register int t443;
    register int t444;
    register int t451;
    register int t452;
    register int t455;
    register int t456;
    register int t457;
    register int t464;
    register int t465;
    register int t468;
    register int t469;
    register int t470;
    register int t484;
    register int t539;
    register int t490;
    register int t491;
    register int t492;
    register int t500;
    register int t501;
    register int t504;
    register int t505;
    register int t506;
    register int t513;
    register int t514;
    register int t517;
    register int t518;
    register int t519;
    register int t526;
    register int t527;
    register int t530;
    register int t531;
    register int t532;
    register int t564;
    register int t566;
    register int t568;
    register int t569;
    register int t570;
    register int t571;
    register int t572;
    register int t574;
    register int t576;
    register int t577;
    register int t581;
    register int t578;
    register int t579;
    register int t585;
    register int t587;
    register int t642;
    register int t593;
    register int t594;
    register int t595;
    register int t603;
    register int t604;
    register int t607;
    register int t608;
    register int t609;
    register int t616;
    register int t617;
    register int t620;
    register int t621;
    register int t622;
    register int t629;
    register int t630;
    register int t633;
    register int t634;
    register int t635;
    register int t649;
    register int t704;
    register int t655;
    register int t656;
    register int t657;
    register int t665;
    register int t666;
    register int t669;
    register int t670;
    register int t671;
    register int t678;
    register int t679;
    register int t682;
    register int t683;
    register int t684;
    register int t691;
    register int t692;
    register int t695;
    register int t696;
    register int t697;
    register int t720;
    register int t555;
    register int t546;
    register int t471;
    register int t458;
    register int t533;
    register int t520;
    register int t711;
    register int t636;
    register int t623;
    register int t698;
    register int t685;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o4_int *)0x8C2CFCA8)->v);
    if (a5 != 0) {
        t9 = a5;
        if ((*(signed char *)((a5 + 0x0))) == 92) {
            t9 = (a5 + 0x1);
        }
        t5 = FUN_8c019e40(t9);
        if ((int)t5 > 0) {
            t6 = 0x0;
            t7 = 0x0;
            t8 = t0;
            for (;;) {
                if ((*(signed char *)((t9 + t7))) != 92) {
                    t7 = (t7 + 0x1);
                    t11 = FUN_8c019e40(t9);
                    if ((int)t7 >= (int)t11) {
                        t9 = (*(int *)(((int)stk + 0)));
                        t7 = 0x0;
                        if ((*(signed char *)((t9 + 0x0))) == 92) {
                            t9 = (t9 + 0x1);
                            t14 = FUN_8c019e40(t9);
                            if ((int)t14 > 0) {
                                for (;;) {
                                    if ((*(signed char *)((t9 + t7))) != 92) {
                                        t7 = (t7 + 0x1);
                                        t16 = FUN_8c019e40(t9);
                                        if ((int)t7 >= (int)t16) {
                                            break;
                                        }
                                        continue;
                                    }
                                    *(unsigned int *)(((int)stk + 0)) = (t7 + t9);
                                    *(unsigned char *)(((t7 + t9) + 0x0)) = 0x0;
                                    {
                                    unsigned t18 = (((((signed char)t6 << 2) << 2) << 1) + 0x8C2CFCBC);
                                    unsigned t19 = t9;
                                    t23 = -1;
                                    if (((t18 | t19) & 3) == 0) {
                                        unsigned t20 = *(unsigned int *)t19;
                                        while (((t20 - 0x01010101u) & ~t20 & 0x80808080u) == 0) {
                                            unsigned t21 = *(unsigned int *)(t19 + 4);
                                            *(unsigned int *)t18 = t20;
                                            t20 = t21;
                                            t19 += 4;
                                            t18 += 4;
                                        }
                                        t23 = 4;
                                    }
                                    while (t23 != 0) {
                                        unsigned char t22 = *(unsigned char *)t19;
                                        *(unsigned char *)t18 = t22;
                                        if (t22 == 0) break;
                                        t19++;
                                        t18++;
                                        if (t23 > 0) t23--;
                                    }
                                    }
                                    t6 = (t6 + 0x1);
                                    t8 = (FUN_8c04297e(t8, t9));
                                    if (t8 != 0) {
                                        t7 = (t7 + 0x1);
                                        t9 = (t9 + t7);
                                        t7 = 0x0;
                                        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                                        t27 = FUN_8c019e40(t9);
                                        if ((int)t7 >= (int)t27) {
                                            break;
                                        }
                                        continue;
                                    }
                                    return 0x0;
                                }
                                t29 = FUN_8c019e40(t9);
                                if (t29 != 0) {
                                    if ((*(int *)((t8 + 0x20))) == 0) {
                                        t7 = 0x8C123AF0;
                                        *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                        FUN_8c01342a();
                                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                                        if ((int)(signed char)t6 > 0) {
                                            t35 = (signed char)t6;
                                            t36 = 0x8C2CFCBC;
                                            for (;;) {
                                                t6 = t36;
                                                for (;;) {
                                                    t37 = gdFsChangeDir(t6);
                                                    *(unsigned int *)((t7 + 0x0)) = t37;
                                                    if (t37 != -13) {
                                                        break;
                                                    }
                                                }
                                                if (t37 != -8) {
                                                    t38 = *(int *)(((int)stk + 0));
                                                    *(unsigned int *)(((int)stk + 0)) = (t38 + 0x1);
                                                    t36 = (t36 + 0x20);
                                                    if ((int)(t38 + 0x1) >= (int)t35) {
                                                        break;
                                                    }
                                                    continue;
                                                }
                                                return 0x0;
                                            }
                                            FUN_8c01342a();
                                            FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                            *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                            FUN_8c01342a();
                                            t6 = 0x0;
                                            t7 = (*(int *)((t8 + 0x20)));
                                            t7 = (t7 + 0x10);
                                            for (;;) {
                                                if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                                    return 0x0;
                                                }
                                                t47 = FUN_8c0430b6(t7);
                                                if (t47 != 0) {
                                                    t48 = FUN_8c043074(t7, t9);
                                                    if (t48 != 0) {
                                                        break;
                                                    }
                                                    t7 = (t7 + 0x2C);
                                                    t6 = (t6 + 0x1);
                                                    continue;
                                                }
                                                t49 = FUN_8c0337f4(t9, (t7 + 0xA));
                                                if (t49 == 0) {
                                                    return t7;
                                                }
                                                t7 = (t7 + 0x2C);
                                                t6 = (t6 + 0x1);
                                            }
                                            return t48;
                                        }
                                        FUN_8c01342a();
                                        FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                        *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                        FUN_8c01342a();
                                        t6 = 0x0;
                                        t7 = (*(int *)((t8 + 0x20)));
                                        t7 = (t7 + 0x10);
                                        for (;;) {
                                            if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                                return 0x0;
                                            }
                                            t59 = FUN_8c0430b6(t7);
                                            if (t59 != 0) {
                                                t60 = FUN_8c043074(t7, t9);
                                                if (t60 != 0) {
                                                    break;
                                                }
                                                t7 = (t7 + 0x2C);
                                                t6 = (t6 + 0x1);
                                                continue;
                                            }
                                            t61 = FUN_8c0337f4(t9, (t7 + 0xA));
                                            if (t61 == 0) {
                                                return t7;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                        }
                                        return t60;
                                    }
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t65 = FUN_8c0430b6(t7);
                                        if (t65 != 0) {
                                            t66 = FUN_8c043074(t7, t9);
                                            if (t66 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t67 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t67 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t66;
                                }
                                return 0x0;
                            }
                            t68 = FUN_8c019e40(t9);
                            if (t68 != 0) {
                                if ((*(int *)((t8 + 0x20))) == 0) {
                                    t7 = 0x8C123AF0;
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                                    if ((int)(signed char)t6 > 0) {
                                        t74 = (signed char)t6;
                                        t75 = 0x8C2CFCBC;
                                        for (;;) {
                                            t6 = t75;
                                            for (;;) {
                                                t76 = gdFsChangeDir(t6);
                                                *(unsigned int *)((t7 + 0x0)) = t76;
                                                if (t76 != -13) {
                                                    break;
                                                }
                                            }
                                            if (t76 != -8) {
                                                t77 = *(int *)(((int)stk + 0));
                                                *(unsigned int *)(((int)stk + 0)) = (t77 + 0x1);
                                                t75 = (t75 + 0x20);
                                                if ((int)(t77 + 0x1) >= (int)t74) {
                                                    break;
                                                }
                                                continue;
                                            }
                                            return 0x0;
                                        }
                                        FUN_8c01342a();
                                        FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                        *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                        FUN_8c01342a();
                                        t6 = 0x0;
                                        t7 = (*(int *)((t8 + 0x20)));
                                        t7 = (t7 + 0x10);
                                        for (;;) {
                                            if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                                return 0x0;
                                            }
                                            t86 = FUN_8c0430b6(t7);
                                            if (t86 != 0) {
                                                t87 = FUN_8c043074(t7, t9);
                                                if (t87 != 0) {
                                                    break;
                                                }
                                                t7 = (t7 + 0x2C);
                                                t6 = (t6 + 0x1);
                                                continue;
                                            }
                                            t88 = FUN_8c0337f4(t9, (t7 + 0xA));
                                            if (t88 == 0) {
                                                return t7;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                        }
                                        return t87;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t98 = FUN_8c0430b6(t7);
                                        if (t98 != 0) {
                                            t99 = FUN_8c043074(t7, t9);
                                            if (t99 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t100 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t100 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t99;
                                }
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t104 = FUN_8c0430b6(t7);
                                    if (t104 != 0) {
                                        t105 = FUN_8c043074(t7, t9);
                                        if (t105 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t106 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t106 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t105;
                            }
                            return 0x0;
                        }
                        t107 = FUN_8c019e40(t9);
                        if ((int)t107 > 0) {
                            for (;;) {
                                if ((*(signed char *)((t9 + t7))) != 92) {
                                    t7 = (t7 + 0x1);
                                    t109 = FUN_8c019e40(t9);
                                    if ((int)t7 >= (int)t109) {
                                        break;
                                    }
                                    continue;
                                }
                                *(unsigned int *)(((int)stk + 0)) = (t7 + t9);
                                *(unsigned char *)(((t7 + t9) + 0x0)) = 0x0;
                                {
                                unsigned t111 = (((((signed char)t6 << 2) << 2) << 1) + 0x8C2CFCBC);
                                unsigned t112 = t9;
                                t116 = -1;
                                if (((t111 | t112) & 3) == 0) {
                                    unsigned t113 = *(unsigned int *)t112;
                                    while (((t113 - 0x01010101u) & ~t113 & 0x80808080u) == 0) {
                                        unsigned t114 = *(unsigned int *)(t112 + 4);
                                        *(unsigned int *)t111 = t113;
                                        t113 = t114;
                                        t112 += 4;
                                        t111 += 4;
                                    }
                                    t116 = 4;
                                }
                                while (t116 != 0) {
                                    unsigned char t115 = *(unsigned char *)t112;
                                    *(unsigned char *)t111 = t115;
                                    if (t115 == 0) break;
                                    t112++;
                                    t111++;
                                    if (t116 > 0) t116--;
                                }
                                }
                                t6 = (t6 + 0x1);
                                t8 = (FUN_8c04297e(t8, t9));
                                if (t8 != 0) {
                                    t7 = (t7 + 0x1);
                                    t9 = (t9 + t7);
                                    t7 = 0x0;
                                    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                                    t120 = FUN_8c019e40(t9);
                                    if ((int)t7 >= (int)t120) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                            t122 = FUN_8c019e40(t9);
                            if (t122 != 0) {
                                if ((*(int *)((t8 + 0x20))) == 0) {
                                    t7 = 0x8C123AF0;
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                                    if ((int)(signed char)t6 > 0) {
                                        t128 = (signed char)t6;
                                        t129 = 0x8C2CFCBC;
                                        for (;;) {
                                            t6 = t129;
                                            for (;;) {
                                                t130 = gdFsChangeDir(t6);
                                                *(unsigned int *)((t7 + 0x0)) = t130;
                                                if (t130 != -13) {
                                                    break;
                                                }
                                            }
                                            if (t130 != -8) {
                                                t131 = *(int *)(((int)stk + 0));
                                                *(unsigned int *)(((int)stk + 0)) = (t131 + 0x1);
                                                t129 = (t129 + 0x20);
                                                if ((int)(t131 + 0x1) >= (int)t128) {
                                                    break;
                                                }
                                                continue;
                                            }
                                            return 0x0;
                                        }
                                        FUN_8c01342a();
                                        FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                        *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                        FUN_8c01342a();
                                        t6 = 0x0;
                                        t7 = (*(int *)((t8 + 0x20)));
                                        t7 = (t7 + 0x10);
                                        for (;;) {
                                            if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                                return 0x0;
                                            }
                                            t140 = FUN_8c0430b6(t7);
                                            if (t140 != 0) {
                                                t141 = FUN_8c043074(t7, t9);
                                                if (t141 != 0) {
                                                    break;
                                                }
                                                t7 = (t7 + 0x2C);
                                                t6 = (t6 + 0x1);
                                                continue;
                                            }
                                            t142 = FUN_8c0337f4(t9, (t7 + 0xA));
                                            if (t142 == 0) {
                                                return t7;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                        }
                                        return t141;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t152 = FUN_8c0430b6(t7);
                                        if (t152 != 0) {
                                            t153 = FUN_8c043074(t7, t9);
                                            if (t153 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t154 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t154 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t153;
                                }
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t158 = FUN_8c0430b6(t7);
                                    if (t158 != 0) {
                                        t159 = FUN_8c043074(t7, t9);
                                        if (t159 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t160 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t160 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t159;
                            }
                            return 0x0;
                        }
                        t161 = FUN_8c019e40(t9);
                        if (t161 != 0) {
                            if ((*(int *)((t8 + 0x20))) == 0) {
                                t7 = 0x8C123AF0;
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                *(unsigned int *)(((int)stk + 0)) = 0x0;
                                if ((int)(signed char)t6 > 0) {
                                    t167 = (signed char)t6;
                                    t168 = 0x8C2CFCBC;
                                    for (;;) {
                                        t6 = t168;
                                        for (;;) {
                                            t169 = gdFsChangeDir(t6);
                                            *(unsigned int *)((t7 + 0x0)) = t169;
                                            if (t169 != -13) {
                                                break;
                                            }
                                        }
                                        if (t169 != -8) {
                                            t170 = *(int *)(((int)stk + 0));
                                            *(unsigned int *)(((int)stk + 0)) = (t170 + 0x1);
                                            t168 = (t168 + 0x20);
                                            if ((int)(t170 + 0x1) >= (int)t167) {
                                                break;
                                            }
                                            continue;
                                        }
                                        return 0x0;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t179 = FUN_8c0430b6(t7);
                                        if (t179 != 0) {
                                            t180 = FUN_8c043074(t7, t9);
                                            if (t180 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t181 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t181 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t180;
                                }
                                FUN_8c01342a();
                                FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t191 = FUN_8c0430b6(t7);
                                    if (t191 != 0) {
                                        t192 = FUN_8c043074(t7, t9);
                                        if (t192 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t193 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t193 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t192;
                            }
                            t6 = 0x0;
                            t7 = (*(int *)((t8 + 0x20)));
                            t7 = (t7 + 0x10);
                            for (;;) {
                                if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t197 = FUN_8c0430b6(t7);
                                if (t197 != 0) {
                                    t198 = FUN_8c043074(t7, t9);
                                    if (t198 != 0) {
                                        break;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                    continue;
                                }
                                t199 = FUN_8c0337f4(t9, (t7 + 0xA));
                                if (t199 == 0) {
                                    return t7;
                                }
                                t7 = (t7 + 0x2C);
                                t6 = (t6 + 0x1);
                            }
                            return t198;
                        }
                        return 0x0;
                    }
                    continue;
                }
                *(unsigned char *)((t9 + t7)) = 0x0;
                {
                unsigned t201 = (((((signed char)t6 << 2) << 2) << 1) + 0x8C2CFCBC);
                unsigned t202 = t9;
                t206 = -1;
                if (((t201 | t202) & 3) == 0) {
                    unsigned t203 = *(unsigned int *)t202;
                    while (((t203 - 0x01010101u) & ~t203 & 0x80808080u) == 0) {
                        unsigned t204 = *(unsigned int *)(t202 + 4);
                        *(unsigned int *)t201 = t203;
                        t203 = t204;
                        t202 += 4;
                        t201 += 4;
                    }
                    t206 = 4;
                }
                while (t206 != 0) {
                    unsigned char t205 = *(unsigned char *)t202;
                    *(unsigned char *)t201 = t205;
                    if (t205 == 0) break;
                    t202++;
                    t201++;
                    if (t206 > 0) t206--;
                }
                }
                t6 = (t6 + 0x1);
                t8 = (FUN_8c04297e(t8, t9));
                if (t8 == 0) {
                    break;
                }
                t209 = t7;
                t7 = (t7 + 0x1);
                *(unsigned char *)((t9 + t209)) = 0x5C;
                t9 = (t9 + t7);
                t7 = 0x0;
                t210 = FUN_8c019e40(t9);
                if ((int)t7 >= (int)t210) {
                    t9 = (*(int *)(((int)stk + 0)));
                    t7 = 0x0;
                    if ((*(signed char *)((t9 + 0x0))) == 92) {
                        t9 = (t9 + 0x1);
                        t213 = FUN_8c019e40(t9);
                        if ((int)t213 > 0) {
                            for (;;) {
                                if ((*(signed char *)((t9 + t7))) != 92) {
                                    t7 = (t7 + 0x1);
                                    t215 = FUN_8c019e40(t9);
                                    if ((int)t7 >= (int)t215) {
                                        break;
                                    }
                                    continue;
                                }
                                *(unsigned int *)(((int)stk + 0)) = (t7 + t9);
                                *(unsigned char *)(((t7 + t9) + 0x0)) = 0x0;
                                {
                                unsigned t217 = (((((signed char)t6 << 2) << 2) << 1) + 0x8C2CFCBC);
                                unsigned t218 = t9;
                                t222 = -1;
                                if (((t217 | t218) & 3) == 0) {
                                    unsigned t219 = *(unsigned int *)t218;
                                    while (((t219 - 0x01010101u) & ~t219 & 0x80808080u) == 0) {
                                        unsigned t220 = *(unsigned int *)(t218 + 4);
                                        *(unsigned int *)t217 = t219;
                                        t219 = t220;
                                        t218 += 4;
                                        t217 += 4;
                                    }
                                    t222 = 4;
                                }
                                while (t222 != 0) {
                                    unsigned char t221 = *(unsigned char *)t218;
                                    *(unsigned char *)t217 = t221;
                                    if (t221 == 0) break;
                                    t218++;
                                    t217++;
                                    if (t222 > 0) t222--;
                                }
                                }
                                t6 = (t6 + 0x1);
                                t8 = (FUN_8c04297e(t8, t9));
                                if (t8 != 0) {
                                    t7 = (t7 + 0x1);
                                    t9 = (t9 + t7);
                                    t7 = 0x0;
                                    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                                    t226 = FUN_8c019e40(t9);
                                    if ((int)t7 >= (int)t226) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                            t228 = FUN_8c019e40(t9);
                            if (t228 != 0) {
                                if ((*(int *)((t8 + 0x20))) == 0) {
                                    t7 = 0x8C123AF0;
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                                    if ((int)(signed char)t6 > 0) {
                                        t234 = (signed char)t6;
                                        t235 = 0x8C2CFCBC;
                                        for (;;) {
                                            t6 = t235;
                                            for (;;) {
                                                t236 = gdFsChangeDir(t6);
                                                *(unsigned int *)((t7 + 0x0)) = t236;
                                                if (t236 != -13) {
                                                    break;
                                                }
                                            }
                                            if (t236 != -8) {
                                                t237 = *(int *)(((int)stk + 0));
                                                *(unsigned int *)(((int)stk + 0)) = (t237 + 0x1);
                                                t235 = (t235 + 0x20);
                                                if ((int)(t237 + 0x1) >= (int)t234) {
                                                    break;
                                                }
                                                continue;
                                            }
                                            return 0x0;
                                        }
                                        FUN_8c01342a();
                                        FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                        *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                        FUN_8c01342a();
                                        t6 = 0x0;
                                        t7 = (*(int *)((t8 + 0x20)));
                                        t7 = (t7 + 0x10);
                                        for (;;) {
                                            if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                                return 0x0;
                                            }
                                            t246 = FUN_8c0430b6(t7);
                                            if (t246 != 0) {
                                                t247 = FUN_8c043074(t7, t9);
                                                if (t247 != 0) {
                                                    break;
                                                }
                                                t7 = (t7 + 0x2C);
                                                t6 = (t6 + 0x1);
                                                continue;
                                            }
                                            t248 = FUN_8c0337f4(t9, (t7 + 0xA));
                                            if (t248 == 0) {
                                                return t7;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                        }
                                        return t247;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t258 = FUN_8c0430b6(t7);
                                        if (t258 != 0) {
                                            t259 = FUN_8c043074(t7, t9);
                                            if (t259 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t260 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t260 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t259;
                                }
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t264 = FUN_8c0430b6(t7);
                                    if (t264 != 0) {
                                        t265 = FUN_8c043074(t7, t9);
                                        if (t265 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t266 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t266 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t265;
                            }
                            return 0x0;
                        }
                        t267 = FUN_8c019e40(t9);
                        if (t267 != 0) {
                            if ((*(int *)((t8 + 0x20))) == 0) {
                                t7 = 0x8C123AF0;
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                *(unsigned int *)(((int)stk + 0)) = 0x0;
                                if ((int)(signed char)t6 > 0) {
                                    t273 = (signed char)t6;
                                    t274 = 0x8C2CFCBC;
                                    for (;;) {
                                        t6 = t274;
                                        for (;;) {
                                            t275 = gdFsChangeDir(t6);
                                            *(unsigned int *)((t7 + 0x0)) = t275;
                                            if (t275 != -13) {
                                                break;
                                            }
                                        }
                                        if (t275 != -8) {
                                            t276 = *(int *)(((int)stk + 0));
                                            *(unsigned int *)(((int)stk + 0)) = (t276 + 0x1);
                                            t274 = (t274 + 0x20);
                                            if ((int)(t276 + 0x1) >= (int)t273) {
                                                break;
                                            }
                                            continue;
                                        }
                                        return 0x0;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t285 = FUN_8c0430b6(t7);
                                        if (t285 != 0) {
                                            t286 = FUN_8c043074(t7, t9);
                                            if (t286 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t287 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t287 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t286;
                                }
                                FUN_8c01342a();
                                FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t297 = FUN_8c0430b6(t7);
                                    if (t297 != 0) {
                                        t298 = FUN_8c043074(t7, t9);
                                        if (t298 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t299 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t299 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t298;
                            }
                            t6 = 0x0;
                            t7 = (*(int *)((t8 + 0x20)));
                            t7 = (t7 + 0x10);
                            for (;;) {
                                if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t303 = FUN_8c0430b6(t7);
                                if (t303 != 0) {
                                    t304 = FUN_8c043074(t7, t9);
                                    if (t304 != 0) {
                                        break;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                    continue;
                                }
                                t305 = FUN_8c0337f4(t9, (t7 + 0xA));
                                if (t305 == 0) {
                                    return t7;
                                }
                                t7 = (t7 + 0x2C);
                                t6 = (t6 + 0x1);
                            }
                            return t304;
                        }
                        return 0x0;
                    }
                    t306 = FUN_8c019e40(t9);
                    if ((int)t306 > 0) {
                        for (;;) {
                            if ((*(signed char *)((t9 + t7))) != 92) {
                                t7 = (t7 + 0x1);
                                t308 = FUN_8c019e40(t9);
                                if ((int)t7 >= (int)t308) {
                                    break;
                                }
                                continue;
                            }
                            *(unsigned int *)(((int)stk + 0)) = (t7 + t9);
                            *(unsigned char *)(((t7 + t9) + 0x0)) = 0x0;
                            {
                            unsigned t310 = (((((signed char)t6 << 2) << 2) << 1) + 0x8C2CFCBC);
                            unsigned t311 = t9;
                            t315 = -1;
                            if (((t310 | t311) & 3) == 0) {
                                unsigned t312 = *(unsigned int *)t311;
                                while (((t312 - 0x01010101u) & ~t312 & 0x80808080u) == 0) {
                                    unsigned t313 = *(unsigned int *)(t311 + 4);
                                    *(unsigned int *)t310 = t312;
                                    t312 = t313;
                                    t311 += 4;
                                    t310 += 4;
                                }
                                t315 = 4;
                            }
                            while (t315 != 0) {
                                unsigned char t314 = *(unsigned char *)t311;
                                *(unsigned char *)t310 = t314;
                                if (t314 == 0) break;
                                t311++;
                                t310++;
                                if (t315 > 0) t315--;
                            }
                            }
                            t6 = (t6 + 0x1);
                            t8 = (FUN_8c04297e(t8, t9));
                            if (t8 != 0) {
                                t7 = (t7 + 0x1);
                                t9 = (t9 + t7);
                                t7 = 0x0;
                                *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                                t319 = FUN_8c019e40(t9);
                                if ((int)t7 >= (int)t319) {
                                    break;
                                }
                                continue;
                            }
                            return 0x0;
                        }
                        t321 = FUN_8c019e40(t9);
                        if (t321 != 0) {
                            if ((*(int *)((t8 + 0x20))) == 0) {
                                t7 = 0x8C123AF0;
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                *(unsigned int *)(((int)stk + 0)) = 0x0;
                                if ((int)(signed char)t6 > 0) {
                                    t327 = (signed char)t6;
                                    t328 = 0x8C2CFCBC;
                                    for (;;) {
                                        t6 = t328;
                                        for (;;) {
                                            t329 = gdFsChangeDir(t6);
                                            *(unsigned int *)((t7 + 0x0)) = t329;
                                            if (t329 != -13) {
                                                break;
                                            }
                                        }
                                        if (t329 != -8) {
                                            t330 = *(int *)(((int)stk + 0));
                                            *(unsigned int *)(((int)stk + 0)) = (t330 + 0x1);
                                            t328 = (t328 + 0x20);
                                            if ((int)(t330 + 0x1) >= (int)t327) {
                                                break;
                                            }
                                            continue;
                                        }
                                        return 0x0;
                                    }
                                    FUN_8c01342a();
                                    FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                    *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                    FUN_8c01342a();
                                    t6 = 0x0;
                                    t7 = (*(int *)((t8 + 0x20)));
                                    t7 = (t7 + 0x10);
                                    for (;;) {
                                        if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                            return 0x0;
                                        }
                                        t339 = FUN_8c0430b6(t7);
                                        if (t339 != 0) {
                                            t340 = FUN_8c043074(t7, t9);
                                            if (t340 != 0) {
                                                break;
                                            }
                                            t7 = (t7 + 0x2C);
                                            t6 = (t6 + 0x1);
                                            continue;
                                        }
                                        t341 = FUN_8c0337f4(t9, (t7 + 0xA));
                                        if (t341 == 0) {
                                            return t7;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                    }
                                    return t340;
                                }
                                FUN_8c01342a();
                                FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t351 = FUN_8c0430b6(t7);
                                    if (t351 != 0) {
                                        t352 = FUN_8c043074(t7, t9);
                                        if (t352 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t353 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t353 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t352;
                            }
                            t6 = 0x0;
                            t7 = (*(int *)((t8 + 0x20)));
                            t7 = (t7 + 0x10);
                            for (;;) {
                                if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t357 = FUN_8c0430b6(t7);
                                if (t357 != 0) {
                                    t358 = FUN_8c043074(t7, t9);
                                    if (t358 != 0) {
                                        break;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                    continue;
                                }
                                t359 = FUN_8c0337f4(t9, (t7 + 0xA));
                                if (t359 == 0) {
                                    return t7;
                                }
                                t7 = (t7 + 0x2C);
                                t6 = (t6 + 0x1);
                            }
                            return t358;
                        }
                        return 0x0;
                    }
                    t360 = FUN_8c019e40(t9);
                    if (t360 != 0) {
                        if ((*(int *)((t8 + 0x20))) == 0) {
                            t7 = 0x8C123AF0;
                            *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            if ((int)(signed char)t6 > 0) {
                                t366 = (signed char)t6;
                                t367 = 0x8C2CFCBC;
                                for (;;) {
                                    t6 = t367;
                                    for (;;) {
                                        t368 = gdFsChangeDir(t6);
                                        *(unsigned int *)((t7 + 0x0)) = t368;
                                        if (t368 != -13) {
                                            break;
                                        }
                                    }
                                    if (t368 != -8) {
                                        t369 = *(int *)(((int)stk + 0));
                                        *(unsigned int *)(((int)stk + 0)) = (t369 + 0x1);
                                        t367 = (t367 + 0x20);
                                        if ((int)(t369 + 0x1) >= (int)t366) {
                                            break;
                                        }
                                        continue;
                                    }
                                    return 0x0;
                                }
                                FUN_8c01342a();
                                FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                                *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                                FUN_8c01342a();
                                t6 = 0x0;
                                t7 = (*(int *)((t8 + 0x20)));
                                t7 = (t7 + 0x10);
                                for (;;) {
                                    if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                        return 0x0;
                                    }
                                    t378 = FUN_8c0430b6(t7);
                                    if (t378 != 0) {
                                        t379 = FUN_8c043074(t7, t9);
                                        if (t379 != 0) {
                                            break;
                                        }
                                        t7 = (t7 + 0x2C);
                                        t6 = (t6 + 0x1);
                                        continue;
                                    }
                                    t380 = FUN_8c0337f4(t9, (t7 + 0xA));
                                    if (t380 == 0) {
                                        return t7;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                }
                                return t379;
                            }
                            FUN_8c01342a();
                            FUN_8c0423c0((t8 + 0x20), 0x8C0B9C74);
                            *(unsigned int *)((t7 + 0x0)) = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            t6 = 0x0;
                            t7 = (*(int *)((t8 + 0x20)));
                            t7 = (t7 + 0x10);
                            for (;;) {
                                if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t390 = FUN_8c0430b6(t7);
                                if (t390 != 0) {
                                    t391 = FUN_8c043074(t7, t9);
                                    if (t391 != 0) {
                                        break;
                                    }
                                    t7 = (t7 + 0x2C);
                                    t6 = (t6 + 0x1);
                                    continue;
                                }
                                t392 = FUN_8c0337f4(t9, (t7 + 0xA));
                                if (t392 == 0) {
                                    return t7;
                                }
                                t7 = (t7 + 0x2C);
                                t6 = (t6 + 0x1);
                            }
                            return t391;
                        }
                        t6 = 0x0;
                        t7 = (*(int *)((t8 + 0x20)));
                        t7 = (t7 + 0x10);
                        for (;;) {
                            if ((int)t6 >= (int)(*(int *)(((*(int *)((t8 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t396 = FUN_8c0430b6(t7);
                            if (t396 != 0) {
                                t397 = FUN_8c043074(t7, t9);
                                if (t397 != 0) {
                                    break;
                                }
                                t7 = (t7 + 0x2C);
                                t6 = (t6 + 0x1);
                                continue;
                            }
                            t398 = FUN_8c0337f4(t9, (t7 + 0xA));
                            if (t398 == 0) {
                                return t7;
                            }
                            t7 = (t7 + 0x2C);
                            t6 = (t6 + 0x1);
                        }
                        return t397;
                    }
                    return 0x0;
                }
            }
            t555 = 0x0;
        } else {
            t399 = *(int *)(((int)stk + 0));
            t401 = t399;
            if ((*(signed char *)((t399 + 0x0))) == 92) {
                t401 = (t399 + 0x1);
            }
            t403 = FUN_8c019e40(t401);
            if ((int)t403 > 0) {
                t404 = 0x0;
                t405 = 0x0;
                t406 = t0;
                t407 = t401;
                for (;;) {
                    if ((*(signed char *)((t407 + t405))) != 92) {
                        t405 = (t405 + 0x1);
                        t409 = FUN_8c019e40(t407);
                        if ((int)t405 >= (int)t409) {
                            break;
                        }
                        continue;
                    }
                    *(unsigned int *)(((int)stk + 0)) = (t405 + t407);
                    *(unsigned char *)(((t405 + t407) + 0x0)) = 0x0;
                    {
                    unsigned t411 = (((((signed char)t404 << 2) << 2) << 1) + 0x8C2CFCBC);
                    unsigned t412 = t407;
                    t416 = -1;
                    if (((t411 | t412) & 3) == 0) {
                        unsigned t413 = *(unsigned int *)t412;
                        while (((t413 - 0x01010101u) & ~t413 & 0x80808080u) == 0) {
                            unsigned t414 = *(unsigned int *)(t412 + 4);
                            *(unsigned int *)t411 = t413;
                            t413 = t414;
                            t412 += 4;
                            t411 += 4;
                        }
                        t416 = 4;
                    }
                    while (t416 != 0) {
                        unsigned char t415 = *(unsigned char *)t412;
                        *(unsigned char *)t411 = t415;
                        if (t415 == 0) break;
                        t412++;
                        t411++;
                        if (t416 > 0) t416--;
                    }
                    }
                    t404 = (t404 + 0x1);
                    t406 = (FUN_8c04297e(t406, t407));
                    if (t406 != 0) {
                        t405 = (t405 + 0x1);
                        t407 = (t407 + t405);
                        t405 = 0x0;
                        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                        t420 = FUN_8c019e40(t407);
                        if ((int)t405 >= (int)t420) {
                            break;
                        }
                        continue;
                    }
                    return 0x0;
                }
                t422 = FUN_8c019e40(t407);
                t477 = 0x0;
                if (t422 != 0) {
                    if ((*(int *)((t406 + 0x20))) == 0) {
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        if ((int)(signed char)t404 > 0) {
                            t428 = 0x8C2CFCBC;
                            for (;;) {
                                for (;;) {
                                    t429 = gdFsChangeDir(t428);
                                    *(unsigned int *)0x8C123AF0 = t429;
                                    if (t429 != -13) {
                                        break;
                                    }
                                }
                                if (t429 != -8) {
                                    t430 = *(int *)(((int)stk + 0));
                                    *(unsigned int *)(((int)stk + 0)) = (t430 + 0x1);
                                    t428 = (t428 + 0x20);
                                    if ((int)(t430 + 0x1) >= (int)(signed char)t404) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                            FUN_8c01342a();
                            FUN_8c0423c0((t406 + 0x20), 0x8C0B9C74);
                            *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            t438 = 0x0;
                            t439 = ((*(int *)((t406 + 0x20))) + 0x10);
                            for (;;) {
                                if ((int)t438 >= (int)(*(int *)(((*(int *)((t406 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t442 = FUN_8c0430b6(t439);
                                if (t442 != 0) {
                                    t443 = FUN_8c043074(t439, t407);
                                    if (t443 != 0) {
                                        break;
                                    }
                                    t439 = (t439 + 0x2C);
                                    t438 = (t438 + 0x1);
                                    continue;
                                }
                                t444 = FUN_8c0337f4(t407, (t439 + 0xA));
                                if (t444 == 0) {
                                    return t439;
                                }
                                t439 = (t439 + 0x2C);
                                t438 = (t438 + 0x1);
                            }
                            t458 = t443;
                        } else {
                            FUN_8c01342a();
                            FUN_8c0423c0((t406 + 0x20), 0x8C0B9C74);
                            *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            t451 = 0x0;
                            t452 = ((*(int *)((t406 + 0x20))) + 0x10);
                            for (;;) {
                                if ((int)t451 >= (int)(*(int *)(((*(int *)((t406 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t455 = FUN_8c0430b6(t452);
                                if (t455 != 0) {
                                    t456 = FUN_8c043074(t452, t407);
                                    if (t456 != 0) {
                                        break;
                                    }
                                    t452 = (t452 + 0x2C);
                                    t451 = (t451 + 0x1);
                                    continue;
                                }
                                t457 = FUN_8c0337f4(t407, (t452 + 0xA));
                                if (t457 == 0) {
                                    return t452;
                                }
                                t452 = (t452 + 0x2C);
                                t451 = (t451 + 0x1);
                            }
                            t458 = t456;
                        }
                        t471 = t458;
                    } else {
                        t464 = 0x0;
                        t465 = ((*(int *)((t406 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t464 >= (int)(*(int *)(((*(int *)((t406 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t468 = FUN_8c0430b6(t465);
                            if (t468 != 0) {
                                t469 = FUN_8c043074(t465, t407);
                                if (t469 != 0) {
                                    break;
                                }
                                t465 = (t465 + 0x2C);
                                t464 = (t464 + 0x1);
                                continue;
                            }
                            t470 = FUN_8c0337f4(t407, (t465 + 0xA));
                            if (t470 == 0) {
                                return t465;
                            }
                            t465 = (t465 + 0x2C);
                            t464 = (t464 + 0x1);
                        }
                        t471 = t469;
                    }
                    t477 = t471;
                }
                t546 = t477;
            } else {
                t484 = FUN_8c019e40(t401);
                t539 = 0x0;
                if (t484 != 0) {
                    if ((*(int *)((t0 + 0x20))) == 0) {
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        if ((int)0x0 > 0) {
                            t490 = 0x8C2CFCBC;
                            for (;;) {
                                for (;;) {
                                    t491 = gdFsChangeDir(t490);
                                    *(unsigned int *)0x8C123AF0 = t491;
                                    if (t491 != -13) {
                                        break;
                                    }
                                }
                                if (t491 != -8) {
                                    t492 = *(int *)(((int)stk + 0));
                                    *(unsigned int *)(((int)stk + 0)) = (t492 + 0x1);
                                    t490 = (t490 + 0x20);
                                    if ((int)(t492 + 0x1) >= (int)0x0) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                            FUN_8c01342a();
                            FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
                            *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            t500 = 0x0;
                            t501 = ((*(int *)((t0 + 0x20))) + 0x10);
                            for (;;) {
                                if ((int)t500 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t504 = FUN_8c0430b6(t501);
                                if (t504 != 0) {
                                    t505 = FUN_8c043074(t501, t401);
                                    if (t505 != 0) {
                                        break;
                                    }
                                    t501 = (t501 + 0x2C);
                                    t500 = (t500 + 0x1);
                                    continue;
                                }
                                t506 = FUN_8c0337f4(t401, (t501 + 0xA));
                                if (t506 == 0) {
                                    return t501;
                                }
                                t501 = (t501 + 0x2C);
                                t500 = (t500 + 0x1);
                            }
                            t520 = t505;
                        } else {
                            FUN_8c01342a();
                            FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
                            *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                            FUN_8c01342a();
                            t513 = 0x0;
                            t514 = ((*(int *)((t0 + 0x20))) + 0x10);
                            for (;;) {
                                if ((int)t513 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                                    return 0x0;
                                }
                                t517 = FUN_8c0430b6(t514);
                                if (t517 != 0) {
                                    t518 = FUN_8c043074(t514, t401);
                                    if (t518 != 0) {
                                        break;
                                    }
                                    t514 = (t514 + 0x2C);
                                    t513 = (t513 + 0x1);
                                    continue;
                                }
                                t519 = FUN_8c0337f4(t401, (t514 + 0xA));
                                if (t519 == 0) {
                                    return t514;
                                }
                                t514 = (t514 + 0x2C);
                                t513 = (t513 + 0x1);
                            }
                            t520 = t518;
                        }
                        t533 = t520;
                    } else {
                        t526 = 0x0;
                        t527 = ((*(int *)((t0 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t526 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t530 = FUN_8c0430b6(t527);
                            if (t530 != 0) {
                                t531 = FUN_8c043074(t527, t401);
                                if (t531 != 0) {
                                    break;
                                }
                                t527 = (t527 + 0x2C);
                                t526 = (t526 + 0x1);
                                continue;
                            }
                            t532 = FUN_8c0337f4(t401, (t527 + 0xA));
                            if (t532 == 0) {
                                return t527;
                            }
                            t527 = (t527 + 0x2C);
                            t526 = (t526 + 0x1);
                        }
                        t533 = t531;
                    }
                    t539 = t533;
                }
                t546 = t539;
            }
            t555 = t546;
        }
        t720 = t555;
    } else {
        t564 = *(int *)(((int)stk + 0));
        t566 = t564;
        if ((*(signed char *)((t564 + 0x0))) == 92) {
            t566 = (t564 + 0x1);
        }
        t568 = FUN_8c019e40(t566);
        if ((int)t568 > 0) {
            t569 = 0x0;
            t570 = 0x0;
            t571 = t0;
            t572 = t566;
            for (;;) {
                if ((*(signed char *)((t572 + t570))) != 92) {
                    t570 = (t570 + 0x1);
                    t574 = FUN_8c019e40(t572);
                    if ((int)t570 >= (int)t574) {
                        break;
                    }
                    continue;
                }
                *(unsigned int *)(((int)stk + 0)) = (t570 + t572);
                *(unsigned char *)(((t570 + t572) + 0x0)) = 0x0;
                {
                unsigned t576 = (((((signed char)t569 << 2) << 2) << 1) + 0x8C2CFCBC);
                unsigned t577 = t572;
                t581 = -1;
                if (((t576 | t577) & 3) == 0) {
                    unsigned t578 = *(unsigned int *)t577;
                    while (((t578 - 0x01010101u) & ~t578 & 0x80808080u) == 0) {
                        unsigned t579 = *(unsigned int *)(t577 + 4);
                        *(unsigned int *)t576 = t578;
                        t578 = t579;
                        t577 += 4;
                        t576 += 4;
                    }
                    t581 = 4;
                }
                while (t581 != 0) {
                    unsigned char t580 = *(unsigned char *)t577;
                    *(unsigned char *)t576 = t580;
                    if (t580 == 0) break;
                    t577++;
                    t576++;
                    if (t581 > 0) t581--;
                }
                }
                t569 = (t569 + 0x1);
                t571 = (FUN_8c04297e(t571, t572));
                if (t571 != 0) {
                    t570 = (t570 + 0x1);
                    t572 = (t572 + t570);
                    t570 = 0x0;
                    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                    t585 = FUN_8c019e40(t572);
                    if ((int)t570 >= (int)t585) {
                        break;
                    }
                    continue;
                }
                return 0x0;
            }
            t587 = FUN_8c019e40(t572);
            t642 = 0x0;
            if (t587 != 0) {
                if ((*(int *)((t571 + 0x20))) == 0) {
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                    if ((int)(signed char)t569 > 0) {
                        t593 = 0x8C2CFCBC;
                        for (;;) {
                            for (;;) {
                                t594 = gdFsChangeDir(t593);
                                *(unsigned int *)0x8C123AF0 = t594;
                                if (t594 != -13) {
                                    break;
                                }
                            }
                            if (t594 != -8) {
                                t595 = *(int *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 0)) = (t595 + 0x1);
                                t593 = (t593 + 0x20);
                                if ((int)(t595 + 0x1) >= (int)(signed char)t569) {
                                    break;
                                }
                                continue;
                            }
                            return 0x0;
                        }
                        FUN_8c01342a();
                        FUN_8c0423c0((t571 + 0x20), 0x8C0B9C74);
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        t603 = 0x0;
                        t604 = ((*(int *)((t571 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t603 >= (int)(*(int *)(((*(int *)((t571 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t607 = FUN_8c0430b6(t604);
                            if (t607 != 0) {
                                t608 = FUN_8c043074(t604, t572);
                                if (t608 != 0) {
                                    break;
                                }
                                t604 = (t604 + 0x2C);
                                t603 = (t603 + 0x1);
                                continue;
                            }
                            t609 = FUN_8c0337f4(t572, (t604 + 0xA));
                            if (t609 == 0) {
                                return t604;
                            }
                            t604 = (t604 + 0x2C);
                            t603 = (t603 + 0x1);
                        }
                        t623 = t608;
                    } else {
                        FUN_8c01342a();
                        FUN_8c0423c0((t571 + 0x20), 0x8C0B9C74);
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        t616 = 0x0;
                        t617 = ((*(int *)((t571 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t616 >= (int)(*(int *)(((*(int *)((t571 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t620 = FUN_8c0430b6(t617);
                            if (t620 != 0) {
                                t621 = FUN_8c043074(t617, t572);
                                if (t621 != 0) {
                                    break;
                                }
                                t617 = (t617 + 0x2C);
                                t616 = (t616 + 0x1);
                                continue;
                            }
                            t622 = FUN_8c0337f4(t572, (t617 + 0xA));
                            if (t622 == 0) {
                                return t617;
                            }
                            t617 = (t617 + 0x2C);
                            t616 = (t616 + 0x1);
                        }
                        t623 = t621;
                    }
                    t636 = t623;
                } else {
                    t629 = 0x0;
                    t630 = ((*(int *)((t571 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t629 >= (int)(*(int *)(((*(int *)((t571 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t633 = FUN_8c0430b6(t630);
                        if (t633 != 0) {
                            t634 = FUN_8c043074(t630, t572);
                            if (t634 != 0) {
                                break;
                            }
                            t630 = (t630 + 0x2C);
                            t629 = (t629 + 0x1);
                            continue;
                        }
                        t635 = FUN_8c0337f4(t572, (t630 + 0xA));
                        if (t635 == 0) {
                            return t630;
                        }
                        t630 = (t630 + 0x2C);
                        t629 = (t629 + 0x1);
                    }
                    t636 = t634;
                }
                t642 = t636;
            }
            t711 = t642;
        } else {
            t649 = FUN_8c019e40(t566);
            t704 = 0x0;
            if (t649 != 0) {
                if ((*(int *)((t0 + 0x20))) == 0) {
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                    if ((int)0x0 > 0) {
                        t655 = 0x8C2CFCBC;
                        for (;;) {
                            for (;;) {
                                t656 = gdFsChangeDir(t655);
                                *(unsigned int *)0x8C123AF0 = t656;
                                if (t656 != -13) {
                                    break;
                                }
                            }
                            if (t656 != -8) {
                                t657 = *(int *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 0)) = (t657 + 0x1);
                                t655 = (t655 + 0x20);
                                if ((int)(t657 + 0x1) >= (int)0x0) {
                                    break;
                                }
                                continue;
                            }
                            return 0x0;
                        }
                        FUN_8c01342a();
                        FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        t665 = 0x0;
                        t666 = ((*(int *)((t0 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t665 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t669 = FUN_8c0430b6(t666);
                            if (t669 != 0) {
                                t670 = FUN_8c043074(t666, t566);
                                if (t670 != 0) {
                                    break;
                                }
                                t666 = (t666 + 0x2C);
                                t665 = (t665 + 0x1);
                                continue;
                            }
                            t671 = FUN_8c0337f4(t566, (t666 + 0xA));
                            if (t671 == 0) {
                                return t666;
                            }
                            t666 = (t666 + 0x2C);
                            t665 = (t665 + 0x1);
                        }
                        t685 = t670;
                    } else {
                        FUN_8c01342a();
                        FUN_8c0423c0((t0 + 0x20), 0x8C0B9C74);
                        *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                        FUN_8c01342a();
                        t678 = 0x0;
                        t679 = ((*(int *)((t0 + 0x20))) + 0x10);
                        for (;;) {
                            if ((int)t678 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                                return 0x0;
                            }
                            t682 = FUN_8c0430b6(t679);
                            if (t682 != 0) {
                                t683 = FUN_8c043074(t679, t566);
                                if (t683 != 0) {
                                    break;
                                }
                                t679 = (t679 + 0x2C);
                                t678 = (t678 + 0x1);
                                continue;
                            }
                            t684 = FUN_8c0337f4(t566, (t679 + 0xA));
                            if (t684 == 0) {
                                return t679;
                            }
                            t679 = (t679 + 0x2C);
                            t678 = (t678 + 0x1);
                        }
                        t685 = t683;
                    }
                    t698 = t685;
                } else {
                    t691 = 0x0;
                    t692 = ((*(int *)((t0 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t691 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t695 = FUN_8c0430b6(t692);
                        if (t695 != 0) {
                            t696 = FUN_8c043074(t692, t566);
                            if (t696 != 0) {
                                break;
                            }
                            t692 = (t692 + 0x2C);
                            t691 = (t691 + 0x1);
                            continue;
                        }
                        t697 = FUN_8c0337f4(t566, (t692 + 0xA));
                        if (t697 == 0) {
                            return t692;
                        }
                        t692 = (t692 + 0x2C);
                        t691 = (t691 + 0x1);
                    }
                    t698 = t696;
                }
                t704 = t698;
            }
            t711 = t704;
        }
        t720 = t711;
    }
    return t720;
}

int FUN_8c042b96(int a4)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t12;
    register int t13;
    register int t17;
    register int t14;
    register int t15;
    register int t21;
    register int t23;
    register int t84;
    register int t29;
    register int t30;
    register int t31;
    register int t44;
    register int t45;
    register int t48;
    register int t49;
    register int t50;
    register int t57;
    register int t58;
    register int t61;
    register int t62;
    register int t63;
    register int t71;
    register int t72;
    register int t75;
    register int t76;
    register int t77;
    register int t91;
    register int t152;
    register int t97;
    register int t98;
    register int t99;
    register int t112;
    register int t113;
    register int t116;
    register int t117;
    register int t118;
    register int t125;
    register int t126;
    register int t129;
    register int t130;
    register int t131;
    register int t139;
    register int t140;
    register int t143;
    register int t144;
    register int t145;
    register int t159;
    register int t78;
    register int t64;
    register int t146;
    register int t132;

    t1 = (((struct o4_int *)0x8C2CFCA8)->v);
    t2 = a4;
    if ((*(signed char *)((a4 + 0x0))) == 92) {
        t2 = (a4 + 0x1);
    }
    t4 = FUN_8c019e40(t2);
    if ((int)t4 > 0) {
        t5 = 0x0;
        t6 = 0x0;
        t7 = t1;
        t8 = t2;
        for (;;) {
            if ((*(signed char *)((t8 + t6))) != 92) {
                t6 = (t6 + 0x1);
                t10 = FUN_8c019e40(t8);
                if ((int)t6 >= (int)t10) {
                    break;
                }
                continue;
            }
            *(unsigned int *)(((int)stk + 0)) = (t6 + t8);
            *(unsigned char *)(((t6 + t8) + 0x0)) = 0x0;
            {
            unsigned t12 = (((((signed char)t5 << 2) << 2) << 1) + 0x8C2CFCBC);
            unsigned t13 = t8;
            t17 = -1;
            if (((t12 | t13) & 3) == 0) {
                unsigned t14 = *(unsigned int *)t13;
                while (((t14 - 0x01010101u) & ~t14 & 0x80808080u) == 0) {
                    unsigned t15 = *(unsigned int *)(t13 + 4);
                    *(unsigned int *)t12 = t14;
                    t14 = t15;
                    t13 += 4;
                    t12 += 4;
                }
                t17 = 4;
            }
            while (t17 != 0) {
                unsigned char t16 = *(unsigned char *)t13;
                *(unsigned char *)t12 = t16;
                if (t16 == 0) break;
                t13++;
                t12++;
                if (t17 > 0) t17--;
            }
            }
            t5 = (t5 + 0x1);
            t7 = (FUN_8c04297e(t7, t8));
            if (t7 != 0) {
                t6 = (t6 + 0x1);
                t8 = (t8 + t6);
                t6 = 0x0;
                *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                t21 = FUN_8c019e40(t8);
                if ((int)t6 >= (int)t21) {
                    break;
                }
                continue;
            }
            return 0x0;
        }
        t23 = FUN_8c019e40(t8);
        t84 = 0x0;
        if (t23 != 0) {
            if ((*(int *)((t7 + 0x20))) == 0) {
                *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                FUN_8c01342a();
                *(unsigned int *)(((int)stk + 0)) = (signed char)t5;
                if ((int)(signed char)t5 > 0) {
                    t29 = 0x0;
                    t30 = 0x8C2CFCBC;
                    for (;;) {
                        for (;;) {
                            t31 = gdFsChangeDir(t30);
                            *(unsigned int *)0x8C123AF0 = t31;
                            if (t31 != -13) {
                                break;
                            }
                        }
                        if (t31 != -8) {
                            t29 = (t29 + 0x1);
                            t30 = (t30 + 0x20);
                            if ((int)t29 >= (int)(*(int *)(((int)stk + 0)))) {
                                break;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    FUN_8c01342a();
                    FUN_8c0423c0((t7 + 0x20), 0x8C0B9C74);
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    t44 = 0x0;
                    t45 = ((*(int *)((t7 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t44 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t48 = FUN_8c0430b6(t45);
                        if (t48 != 0) {
                            t49 = FUN_8c043074(t45, t8);
                            if (t49 != 0) {
                                break;
                            }
                            t45 = (t45 + 0x2C);
                            t44 = (t44 + 0x1);
                            continue;
                        }
                        t50 = FUN_8c0337f4(t8, (t45 + 0xA));
                        if (t50 == 0) {
                            return t45;
                        }
                        t45 = (t45 + 0x2C);
                        t44 = (t44 + 0x1);
                    }
                    t64 = t49;
                } else {
                    FUN_8c01342a();
                    FUN_8c0423c0((t7 + 0x20), 0x8C0B9C74);
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    t57 = 0x0;
                    t58 = ((*(int *)((t7 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t57 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t61 = FUN_8c0430b6(t58);
                        if (t61 != 0) {
                            t62 = FUN_8c043074(t58, t8);
                            if (t62 != 0) {
                                break;
                            }
                            t58 = (t58 + 0x2C);
                            t57 = (t57 + 0x1);
                            continue;
                        }
                        t63 = FUN_8c0337f4(t8, (t58 + 0xA));
                        if (t63 == 0) {
                            return t58;
                        }
                        t58 = (t58 + 0x2C);
                        t57 = (t57 + 0x1);
                    }
                    t64 = t62;
                }
                t78 = t64;
            } else {
                t71 = 0x0;
                t72 = ((*(int *)((t7 + 0x20))) + 0x10);
                for (;;) {
                    if ((int)t71 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                        return 0x0;
                    }
                    t75 = FUN_8c0430b6(t72);
                    if (t75 != 0) {
                        t76 = FUN_8c043074(t72, t8);
                        if (t76 != 0) {
                            break;
                        }
                        t72 = (t72 + 0x2C);
                        t71 = (t71 + 0x1);
                        continue;
                    }
                    t77 = FUN_8c0337f4(t8, (t72 + 0xA));
                    if (t77 == 0) {
                        return t72;
                    }
                    t72 = (t72 + 0x2C);
                    t71 = (t71 + 0x1);
                }
                t78 = t76;
            }
            t84 = t78;
        }
        t159 = t84;
    } else {
        t91 = FUN_8c019e40(t2);
        t152 = 0x0;
        if (t91 != 0) {
            if ((*(int *)((t1 + 0x20))) == 0) {
                *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                FUN_8c01342a();
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                if ((int)0x0 > 0) {
                    t97 = 0x0;
                    t98 = 0x8C2CFCBC;
                    for (;;) {
                        for (;;) {
                            t99 = gdFsChangeDir(t98);
                            *(unsigned int *)0x8C123AF0 = t99;
                            if (t99 != -13) {
                                break;
                            }
                        }
                        if (t99 != -8) {
                            t97 = (t97 + 0x1);
                            t98 = (t98 + 0x20);
                            if ((int)t97 >= (int)(*(int *)(((int)stk + 0)))) {
                                break;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    FUN_8c01342a();
                    FUN_8c0423c0((t1 + 0x20), 0x8C0B9C74);
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    t112 = 0x0;
                    t113 = ((*(int *)((t1 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t112 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t116 = FUN_8c0430b6(t113);
                        if (t116 != 0) {
                            t117 = FUN_8c043074(t113, t2);
                            if (t117 != 0) {
                                break;
                            }
                            t113 = (t113 + 0x2C);
                            t112 = (t112 + 0x1);
                            continue;
                        }
                        t118 = FUN_8c0337f4(t2, (t113 + 0xA));
                        if (t118 == 0) {
                            return t113;
                        }
                        t113 = (t113 + 0x2C);
                        t112 = (t112 + 0x1);
                    }
                    t132 = t117;
                } else {
                    FUN_8c01342a();
                    FUN_8c0423c0((t1 + 0x20), 0x8C0B9C74);
                    *(unsigned int *)0x8C123AF0 = (gdFsSetDir(((((struct o0_int *)0x8C2CFCA8)->v))));
                    FUN_8c01342a();
                    t125 = 0x0;
                    t126 = ((*(int *)((t1 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t125 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t129 = FUN_8c0430b6(t126);
                        if (t129 != 0) {
                            t130 = FUN_8c043074(t126, t2);
                            if (t130 != 0) {
                                break;
                            }
                            t126 = (t126 + 0x2C);
                            t125 = (t125 + 0x1);
                            continue;
                        }
                        t131 = FUN_8c0337f4(t2, (t126 + 0xA));
                        if (t131 == 0) {
                            return t126;
                        }
                        t126 = (t126 + 0x2C);
                        t125 = (t125 + 0x1);
                    }
                    t132 = t130;
                }
                t146 = t132;
            } else {
                t139 = 0x0;
                t140 = ((*(int *)((t1 + 0x20))) + 0x10);
                for (;;) {
                    if ((int)t139 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                        return 0x0;
                    }
                    t143 = FUN_8c0430b6(t140);
                    if (t143 != 0) {
                        t144 = FUN_8c043074(t140, t2);
                        if (t144 != 0) {
                            break;
                        }
                        t140 = (t140 + 0x2C);
                        t139 = (t139 + 0x1);
                        continue;
                    }
                    t145 = FUN_8c0337f4(t2, (t140 + 0xA));
                    if (t145 == 0) {
                        return t140;
                    }
                    t140 = (t140 + 0x2C);
                    t139 = (t139 + 0x1);
                }
                t146 = t144;
            }
            t152 = t146;
        }
        t159 = t152;
    }
    return t159;
}

int FUN_8c0672c0(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t38;
    register int t18;
    register int t21;
    register int t30;
    register int t5;
    int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = FUN_8c064ed8();
    if (t0 != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t5 = (FUN_8c064e90(0x200, 0x8C0BB708, 0x792));
        } else {
            t5 = (FUN_8c0199c4(0x200, 0x8C0BB708, 0x792));
        }
        *(unsigned int *)(((int)stk + 0)) = t5;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x200));
    }
    t38 = 0xFFFFFFFF;
    if (((*(int *)0x8C0C75DC) == 1) && (t12 = *(int *)(((int)stk + 0)), t12 != 0)) {
        FUN_8c065166(a4);
        buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), 0x1);
        FUN_8c065166(a4);
        t18 = buGetLastError(a4);
        FUN_8c0659e0(t18);
        FUN_8c065166(a4);
        if (t18 != 0) {
            t21 = FUN_8c064ed8();
            if (t21 != 0) {
                FUN_8c064eb8(((int)stk + 0));
            } else {
                FUN_8c0d0770((*(int *)(((int)stk + 0))));
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t38 = 0xFFFFFFFF;
        } else {
            FUN_0c187a88((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), 0x10);
            t30 = FUN_8c064ed8();
            if (t30 != 0) {
                FUN_8c064eb8(((int)stk + 0));
            } else {
                FUN_8c0d0770((*(int *)(((int)stk + 0))));
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t38 = t18;
        }
    }
    return t38;
}

int FUN_8c06756a(int a4)
{
    int stk[2];
    register int t0;
    register int t54;
    register int t1;
    register int t24;
    register int t27;
    register int t35;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = FUN_8c05cdf8();
    t54 = 0x0;
    if (t0 == -1) {
    } else {
        t1 = FUN_8c064ed8();
        if (t1 != 0) {
            if ((*(int *)0x8C0C758C) != 0) {
                t6 = (FUN_8c064e90(0x38, 0x8C0BB708, 0x81D));
            } else {
                t6 = (FUN_8c0199c4(0x38, 0x8C0BB708, 0x81D));
            }
            *(unsigned int *)(((int)stk + 0)) = t6;
        } else {
            *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x38));
        }
        FUN_8c0686b8((*(int *)(((int)stk + 0))), 0x0, 0x38);
        t54 = 0x0;
        if ((*(int *)(((int)stk + 0))) != 0) {
            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8)) = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x0;
            (((struct o34_uchar *)((*(int *)(((int)stk + 0)))))->v) = 0x72;
            t24 = FUN_8c04d4d4((*(int *)(((t0 << 2) + 0x8C0BB6E8))), (*(int *)(((*(int *)(((int)stk + 0))) + 0x8))), ((*(int *)(((int)stk + 0))) + 0x30), ((*(int *)(((int)stk + 0))) + 0x4));
            if (t24 == 0) {
                t27 = FUN_8c064ed8();
                if (t27 != 0) {
                    FUN_8c064eb8(((int)stk + 0));
                } else {
                    FUN_8c0d0770((*(int *)(((int)stk + 0))));
                }
                t54 = 0x0;
            } else {
                if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))) == 0) {
                    t35 = FUN_8c064ed8();
                    if (t35 != 0) {
                        FUN_8c064eb8(((int)stk + 0));
                    } else {
                        FUN_8c0d0770((*(int *)(((int)stk + 0))));
                    }
                    t54 = 0x0;
                } else {
                    t54 = (*(int *)(((int)stk + 0)));
                }
            }
        }
    }
    return t54;
}

int FUN_8c039e00(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    register int t0;
    register int t1;

    FUN_8c01297c(a4, a5);
    *(unsigned int *)((a7 + 0x0)) = ((((((struct o838_int *)(a5))->v)) + 0x7FF) & 0xFFFFF800);
    if (a11 != 0) {
        *(unsigned int *)((a10 + 0x0)) = (FUN_8c0d06a2((((a8 << 2) << 2) << 1)));
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c0d06a2(((*(int *)((a7 + 0x0))) + 0x1F)));
        *(unsigned int *)((a9 + 0x0)) = (FUN_8c0d06a2(0x40000));
    } else {
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90((((a8 << 2) << 2) << 1), 0x8C0B97C4, 0x9C));
        } else {
            t0 = (FUN_8c0199c4((((a8 << 2) << 2) << 1), 0x8C0B97C4, 0x9C));
        }
        *(unsigned int *)((a10 + 0x0)) = t0;
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90(((*(int *)((a7 + 0x0))) + 0x1F), 0x8C0B97C4, 0x9E));
        } else {
            t0 = (FUN_8c0199c4(((*(int *)((a7 + 0x0))) + 0x1F), 0x8C0B97C4, 0x9E));
        }
        *(unsigned int *)((a6 + 0x0)) = t0;
        if ((*(int *)0x8C0C758C) != 0) {
            t0 = (FUN_8c064e90(0x40000, 0x8C0B97C4, 0xA0));
        } else {
            t0 = (FUN_8c0199c4(0x40000, 0x8C0B97C4, 0xA0));
        }
        *(unsigned int *)((a9 + 0x0)) = t0;
    }
    t0 = *(int *)((a7 + 0x0));
    if ((((*(int *)((a6 + 0x0))) + 0x20) & 31) != 0) {
        t1 = (((*(int *)((a6 + 0x0))) + 0x20) & 0xFFFFFFE0);
    } else {
        t1 = (*(int *)((a6 + 0x0)));
    }
    return FUN_8c012b02(a5, t0, t1);
}

int FUN_8c066576(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t0;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t20;
    register int t17;
    register int t18;
    register int t36;
    register int t5;
    int t12;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t0 = FUN_8c064ed8();
    if (t0 != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t5 = (FUN_8c064e90(0x400, 0x8C0BB708, 0x66D));
        } else {
            t5 = (FUN_8c0199c4(0x400, 0x8C0BB708, 0x66D));
        }
        *(unsigned int *)(((int)stk + 0)) = t5;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x400));
    }
    if (((*(int *)0x8C0C75DC) == 1) && (t12 = *(int *)(((int)stk + 0)), t12 != 0)) {
        t13 = *(int *)(((int)stk + 8));
        t14 = *(int *)(((int)stk + 0));
        {
        unsigned t15 = t14;
        unsigned t16 = t13;
        t20 = -1;
        if (((t15 | t16) & 3) == 0) {
            unsigned t17 = *(unsigned int *)t16;
            while (((t17 - 0x01010101u) & ~t17 & 0x80808080u) == 0) {
                unsigned t18 = *(unsigned int *)(t16 + 4);
                *(unsigned int *)t15 = t17;
                t17 = t18;
                t16 += 4;
                t15 += 4;
            }
            t20 = 4;
        }
        while (t20 != 0) {
            unsigned char t19 = *(unsigned char *)t16;
            *(unsigned char *)t15 = t19;
            if (t19 == 0) break;
            t16++;
            t15++;
            if (t20 > 0) t20--;
        }
        }
        *(unsigned int *)(((int)stk + 4)) = 0x20;
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x10), (((int)stk + 0) + 0x4), 0x4);
        *(unsigned int *)(((int)stk + 4)) = 0xA0;
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x14), (((int)stk + 0) + 0x4), 0x4);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x20), (*(int *)(((int)stk + 16))), 0x80);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0xA0), (*(int *)(((int)stk + 12))), 0x20);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0xC0), a8, 0x200);
        *(unsigned int *)(((int)stk + 8)) = (FUN_8c06536c((*(int *)(((int)stk + 20))), 0x8C0BB9B8, (*(int *)(((int)stk + 0))), 0x2));
        t36 = FUN_8c064ed8();
        if (t36 != 0) {
            FUN_8c064eb8(((int)stk + 0));
        } else {
            FUN_8c0d0770((*(int *)(((int)stk + 0))));
        }
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        return (*(int *)(((int)stk + 8)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c0423c0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    for (;;) {
        t0 = gdFsLoadDir(a5, (*(int *)0x8C2CFCA4));
        *(unsigned int *)0x8C123AF0 = t0;
        if (t0 != -13) {
            break;
        }
    }
    t0 = *(int *)(((*(int *)0x8C2CFCA4) + 0x0));
    t1 = FUN_8c0199c4((((t0 - 1) * 0x2C) + 0x3C), 0x8C0B98F0, 0x112);
    *(unsigned int *)((a4 + 0x0)) = t1;
    t2 = *(int *)((a4 + 0x0));
    t3 = (FUN_0c187a88(t1, (*(int *)0x8C2CFCA4), (((t0 - 1) * 0x2C) + 0x3C)));
    t1 = 0x0;
    t4 = (t2 + 0x10);
    for (;;) {
        if ((int)t1 >= (int)t0) {
            break;
        }
        t3 = (*(signed char *)((t4 + 0x8)));
        if (t3 == 0) {
            t3 = (FUN_8c0430b6(t4));
            if (t3 != 0) {
                t3 = (FUN_8c042ea0(t4));
            }
        } else {
            t3 = (FUN_8c0337f4((t4 + 0xA), 0x8C0B9C74));
            if (t3 != 0) {
                t3 = (FUN_8c0337f4((t4 + 0xA), 0x8C0B9C78));
                if (t3 != 0) {
                    t3 = (FUN_8c01342a());
                }
            }
        }
        t4 = (t4 + 0x2C);
        t1 = (t1 + 0x1);
    }
    return t3;
}

int FUN_8c042d60(int a4)
{
    register int t0;
    int t1;
    register int t2;

    FUN_8c01342a();
    t0 = gdFsSetDir((*(int *)0x8C2CFCA8));
    if (t0 != 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x2C4);
    }
    if ((*(signed char *)((a4 + 0x0))) != 0) {
        t0 = FUN_8c019e40(a4);
        if ((int)t0 > 0) {
            t0 = a4;
            t1 = 0x0;
            for (;;) {
                if (((*(signed char *)((a4 + t1))) == 92) && (t1 != 0)) {
                    *(unsigned char *)(((t1 + a4) + 0x0)) = 0x0;
                    FUN_8c01342a();
                    for (;;) {
                        t2 = gdFsChangeDir(t0);
                        *(unsigned int *)0x8C123AF0 = t2;
                        if (t2 != -13) {
                            break;
                        }
                    }
                    if (t2 != 0) {
                        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0BDF60), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B98F0, 0x2D3);
                    }
                    FUN_8c0cefa4();
                    t0 = t1;
                    t0 = (t0 + 0x1);
                    t0 = (t0 + a4);
                    *(unsigned char *)(((t1 + a4) + 0x0)) = 0x5C;
                }
                t1 = (t1 + 0x1);
                t2 = FUN_8c019e40(a4);
                if ((int)t1 >= (int)t2) {
                    break;
                }
            }
        }
    }
    return 0x1;
}

int FUN_8c06501e(int a4, int a5)
{
    register int t0;
    int t9;
    register int t12;

    t0 = FUN_8c064ed8();
    if (t0 != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t9 = (FUN_8c064e90((a4 + 0x4), 0x8C0BB708, 0xA4));
        } else {
            t9 = (FUN_8c0199c4((a4 + 0x4), 0x8C0BB708, 0xA4));
        }
    } else {
        t9 = (FUN_8c0d06a2((a4 + 0x4)));
    }
    if (t9 == 0) {
        *(unsigned int *)((a5 + 0x4)) = 0x0;
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        t12 = 0xFFFFFFFF;
    } else {
        FUN_8c0686b8(((0xFFFFFFFC & t9) + 0x4), 0x0, a4);
        *(unsigned int *)((a5 + 0x4)) = ((0xFFFFFFFC & t9) + 0x4);
        *(unsigned int *)((a5 + 0x0)) = t9;
        t12 = 0x0;
    }
    return t12;
}

int DCLoad_LoadLanguageTexts(int a4, int a5, int a6, int a7)
{
    int stk[660];
    register int t2;
    register int t26;
    register int t22;
    register int t23;
    register int t24;
    register int t25;

    *(int *)((int)stk + 12) = a4;
    *(int *)((int)stk + 8) = 0x8C0B9840;
    ((int (*)(int, int, int, int, int, int))(sprintf))((0x108 + ((int)stk + 8)), a5, a6, a7, 0x8C0B9840, a4);
    *(int *)((int)stk + 4) = 0x8C0B9810;
    *(int *)((int)stk + 0) = 0x8C0B9848;
    ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 0) + 0x10), 0x0, 0x0, 0x0, 0x8C0B9848, 0x8C0B9810);
    t2 = FUN_8c0128be((0x100 + ((int)stk + 16)), ((int)stk + 16), (0x200 + ((int)stk + 16)));
    if (t2 == 0) {
        if ((*(signed char *)0x8C0C55FC) == 0) {
            *(unsigned int *)((((((struct o0_int *)0x8C2E2478)->v)) + 0x0)) = (FUN_8c0d06a2((*(int *)((((((struct o0_int *)0x8C0C55EC)->v)) + 0x4)))));
            (((struct o10_uchar *)0x8C0C55EC)->v) = 0x1;
        }
        FUN_8c012b78((0x200 + ((int)stk + 16)), (*(int *)(((int)stk + 2632))), (*(int *)((((((struct o0_int *)0x8C2E2478)->v)) + 0x0))));
        FUN_8c012acc((0x200 + ((int)stk + 16)));
    }
    (((struct o8_uint *)0x8C2E2478)->v) = 0x0;
    t22 = FUN_8c082fa0(0x0);
    t26 = t22;
    if (t22 != 0) {
        t23 = 0x0;
        for (;;) {
            t24 = _ray2_slow_strcmp1(t22, 0x8C0B9854);
            if (t24 == 0) {
                break;
            }
            t23 = (t23 + 0x1);
            t22 = t23;
            t25 = FUN_8c082fa0(t22);
            t22 = t25;
            if (t22 == 0) {
                return t25;
            }
        }
        (((struct o8_uint *)0x8C2E2478)->v) = t23;
        (((struct oC_uint *)0x8C2E2478)->v) = (t23 + 0x1);
        t26 = t24;
    }
    return t26;
}

int DCLoad_LoadLevelDat(int a4, int a5, int a6, int a7)
{
    int stk[137];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t9;
    register int t4;
    register int t5;

    *(int *)((int)stk + 32) = a4;
    *(int *)((int)stk + 28) = 0x8C0B9860;
    t0 = ((int (*)(int, int, int, int, int, int))(sprintf))((0x108 + ((int)stk + 28)), a5, a6, a7, 0x8C0B9860, a4);
    *(int *)((int)stk + 24) = a4;
    *(int *)((int)stk + 20) = 0x8C0B9810;
    *(int *)((int)stk + 16) = 0x8C0B9868;
    t1 = ((int (*)(int, int, int, int, int, int, int))(sprintf))((((int)stk + 16) + 0x14), 0x0, 0x0, 0x0, 0x8C0B9868, 0x8C0B9810, a4);
    *(int *)((int)stk + 12) = a4;
    *(int *)((int)stk + 8) = a4;
    *(int *)((int)stk + 4) = 0x8C0B9810;
    *(int *)((int)stk + 0) = 0x8C0B9870;
    t2 = ((int (*)(int, int, int, int, int, int, int, int))(sprintf))(0x8C2CBD40, 0x0, 0x0, 0x0, 0x8C0B9870, 0x8C0B9810, a4, a4);
    t3 = FUN_8c0128be((0x100 + ((int)stk + 36)), ((int)stk + 36), a5);
    t9 = 0xFFFFFFFF;
    if (t3 == 0) {
        t4 = (((struct o838_int *)(a5))->v);
        *(unsigned int *)((a6 + 0x0)) = ((t4 + 0x7FF) & 0xFFFFF800);
        t5 = FUN_8c0d06a2(((t4 + 0x7FF) & 0xFFFFF800));
        (((struct o0_uint *)0x8C0C55D8)->v) = t5;
        (((struct o18_uint *)0x8C0C55D8)->v) = t5;
        FUN_8c012b02(a5, (*(int *)((a6 + 0x0))), ((((struct o0_int *)0x8C0C55D8)->v)));
        t9 = 0x0;
    }
    return t9;
}

int DCLoad_LoadFixTmp(int a4, int a5, int a6, int a7)
{
    int stk[130];
    register int t1;
    register int t7;
    register int t3;
    register int t4;

    *(int *)((int)stk + 4) = 0x8C0B9810;
    *(int *)((int)stk + 0) = 0x8C0B980C;
    ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 0) + 0x8), a5, a6, a7, 0x8C0B980C, 0x8C0B9810);
    t1 = FUN_8c0128be(0x8C0B9838, ((int)stk + 8), a4);
    t7 = 0xFFFFFFFF;
    if (t1 == 0) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o838_int *)(a4))->v));
        t3 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = ((t3 + 0x7FF) & 0xFFFFF800);
        t4 = FUN_8c0d06a2(((t3 + 0x7FF) & 0xFFFFF800));
        *(unsigned int *)0x8C0C55E8 = t4;
        FUN_8c012b02(a4, (*(int *)((a5 + 0x0))), t4);
        t7 = 0x0;
    }
    return t7;
}

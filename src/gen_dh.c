typedef struct { int w[2]; } Stk2;
/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int COL_fn_vExploreOctreeWithSegment(int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0480b8(int);
int FUN_8c04c3fe(void);
int FUN_8c04d8da(int);
int FUN_8c05a40e(int);
int FUN_8c05b4e0(int, int);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c062742(int);
int FUN_8c0630a0(int, int, int, int, int);
int FUN_8c067440(int, int);
int FUN_8c067480(int, int, int, int, int, int, int, int, int, int);
int FUN_8c06756a(int);
int FUN_8c0676b6(int, int, int, int);
int FUN_8c06777e(int, int, int, int);
int FUN_8c0677e0(int);
int FUN_8c0807c0(void);
int FUN_8c0808ba(void);
int FUN_8c080a20(int);
int FUN_8c080b60(int);
int FUN_8c080b96(int, int, int);
int FUN_8c085660(int, int, int);
int FUN_8c0932dc(int);
int FUN_8c09341a(int);
int FUN_8c0e2c70(int);
int FUN_8c0e2e84(int, int, Stk2);
int GMT_fn_hGetCollideMaterialIdentifier(int);
int INT_fn_bIntersectSegmentWithBox(int, int, int, int, int, int, int, int);
int INT_fn_bIntersectSegmentWithSphere(int, int, int, int, int, int, float);
int INT_fn_bIntersectSegmentWithTriangle(int, int, int, int, int, int, int, int, float);
int INT_fn_vViewAndAddFaceElementInList(int, int, int, int, int, int, int, int, float);
int MEC_fn_bCollision(int, int, int, int, int, int, int);
int MEC_fn_vCollideBaseMechanic(int, int, int, int, float);
int MEC_fn_vEdgeAnalysis(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
extern int _builtin_tas(char *);
int fn_vGetAllCharacterInContactWithThisGeoObj(int, int, int, int, int, int, int);
int fn_vInternGetZDxCenter(int, int, int, int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int sdPstmSetPan(int, int, int, int);
int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c04c84a(int a4);
int FUN_8c062084(int a4, int a5, int a6, int a7);
int MEC_fn_vBaseObstacleManagement(int a4, int a5, float f4);
int fn_p_stGetZDxCenter(int a4, int a5, int a6, int a7);
int fn_vGetAllCharactersInContactWithThisModuleZde(int a4, int a5, int a6, int a7, int a8, int a9);
int kdSetBlockWriteEx(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c0d93dc(int a4, int a5, int a6, int a7);
int FUN_8c0d958c(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0d9670(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0d9380(int a4, int a5, int a6, int a7);
int FUN_8c0d9324(int a4, int a5, int a6, int a7);
int FUN_8c0d945a(int a4, int a5, int a6, int a7);
int FUN_8c0d94b6(int a4, int a5, int a6, int a7);
int FUN_8c0d96d0(int a4, int a5, int a6, int a7);
int kdSetFT4ControlEx(int a4, int a5, int a6, int a7);
int FUN_8c05eb80(int a4, int a5);
int FUN_8c05eb10(int a4, int a5);
int FUN_8c05eba4(int a4, int a5);

int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[228];

    register int R1;
    register int R2;
    register int R3;
    register float F0;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_4 = a7;
    *(unsigned int *)(((int)stk + 48)) = v0_0;
    *(unsigned int *)(((int)stk + 24)) = v0_1;
    *(unsigned char *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    *(unsigned short *)((a9 + 0x0)) = 0x0;
    v0_0 = (v0_7);
    v0_1 = (v0_4);
    v0_2 = (a9);
    v0_3 = (0x0);
    if (((*(int *)((v0_4 + 0x18))) == 0)) goto L_8C078714;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x30);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x4C);
    COL_fn_vExploreOctreeWithSegment((*(int *)((v0_1 + 0x18))), v0_0, (*(int *)(((int)stk + 24))), (0x1E0 + ((int)stk + 8)), (((int)stk + 12) + 0x4C), (((int)stk + 16) + 0x30));
    (((struct o0_uint *)0x8C140CE0)->v) = (((((struct o0_int *)0x8C140CE0)->v)) + 0x1);
    *(unsigned short *)(((int)stk + 56)) = v0_3;
    if (((int)(*(short *)(((int)stk + 64))) > 0)) goto L_8C078A74;
    L_8C078E1A:;
    return ((((int)(*(short *)((v0_2 + 0x0))) > 0)) ? 1 : 0);
    L_8C078A74:;
    v0_4 = *(int *)(((((*(short *)(((int)stk + 56))) << 2) + (0x1D8 + ((int)stk + 16))) + 0x0));
    *(unsigned int *)(((int)stk + 84)) = v0_4;
    v0_4 = *(int *)((v0_4 + 0x1C));
    v0_5 = *(short *)((v0_4 + 0x0));
    *(unsigned short *)(((int)stk + 52)) = v0_3;
    *(unsigned int *)(((int)stk + 60)) = v0_5;
    v0_4 = ((v0_4 + 0x2));
    if (((int)v0_5 > 0)) goto L_8C078A9E;
    L_8C078E02:;
    v0_4 = *(short *)(((int)stk + 56));
    *(unsigned short *)(((int)stk + 56)) = (v0_4 + 0x1);
    if (((int)(short)(v0_4 + 0x1) >= (int)(*(short *)(((int)stk + 64))))) goto L_8C078E1A;
    goto L_8C078A74;
    L_8C078A9E:;
    if (((int)(unsigned char)(*(signed char *)((v0_4 + 0x0))) >= (int)0x80)) goto L_8C078AAE;
    v0_5 = ((unsigned char)(*(signed char *)((v0_4 + 0x0))));
    v0_4 = ((v0_4 + 0x1));
    L_8C078AC0:;
    if (((int)(unsigned char)(*(signed char *)((v0_4 + 0x0))) >= (int)0x80)) goto L_8C078B00;
    v0_6 = (unsigned char)(*(signed char *)((v0_4 + 0x0)));
    v0_4 = ((v0_4 + 0x1));
    v0_6 = v0_6;
    L_8C078B12:;
    *(unsigned int *)(((int)stk + 20)) = ((short)v0_5 << 1);
    *(unsigned int *)(((int)stk + 44)) = (short)v0_6;
    if (!(((*(int *)(((((unsigned short)(*(short *)(((*(int *)(((int)stk + 20))) + (*(int *)(((*(int *)((v0_1 + 0x18))) + 0x8)))))) + (*(int *)(((int)stk + 44)))) << 2) + ((((struct o4_int *)0x8C140CE0)->v))))) != ((((struct o0_int *)0x8C140CE0)->v))))) goto L_8C078DEC;
    *(unsigned int *)(((int)stk + 16)) = ((short)v0_5 << 2);
    *(unsigned int *)(((int)stk + 40)) = ((((short)v0_6 << 1) + (short)v0_6) << 2);
    v0_8 = *(short *)(((*(int *)(((int)stk + 20))) + (*(int *)((v0_1 + 0x10)))));
    v0_7 = (v0_8);
    if ((v0_8 == 1)) goto L_8C078BA0;
    if ((v0_7 != 7)) goto L_8C078B62;
    v0_7 = *(int *)(((int)stk + 40));
    v0_8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + (*(int *)((v0_1 + 0x14)))))) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = (v0_8 + v0_7);
    v0_7 = *(short *)(((v0_8 + v0_7) + 0x8));
    v0_8 = *(int *)((v0_1 + 0x0));
    *(int *)((int)stk + 12) = (0x374 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (0x36C + ((int)stk + 12));
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithSphere(v0_0, (*(int *)(((int)stk + 24))), (v0_8 + (((v0_7 << 1) + v0_7) << 2)), (((int)stk + 8) + 0x14), (0x36C + ((int)stk + 12)), (0x374 + ((int)stk + 16)), (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))))) == 0;
    if (v0_7) goto L_8C078DD2;
    v0_6 = v0_6;
    *(int *)((int)stk + 12) = v0_6;
    v0_5 = v0_5;
    *(int *)((int)stk + 8) = v0_5;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_7 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_7;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_7, (0x370 + ((int)stk + 8)), v0_5, v0_6, F4);
    goto L_8C078DD2;
    L_8C078DEC:;
    v0_5 = *(short *)(((int)stk + 52));
    *(unsigned short *)(((int)stk + 52)) = (v0_5 + 0x1);
    if (((int)(unsigned short)(v0_5 + 0x1) >= (int)(*(int *)(((int)stk + 60))))) goto L_8C078E02;
    goto L_8C078A9E;
    L_8C078DD2:;
    *(unsigned int *)(((((unsigned short)(*(short *)(((*(int *)(((int)stk + 20))) + (*(int *)(((*(int *)((v0_1 + 0x18))) + 0x8)))))) + (*(int *)(((int)stk + 44)))) << 2) + ((((struct o4_int *)0x8C140CE0)->v)))) = ((((struct o0_int *)0x8C140CE0)->v));
    goto L_8C078DEC;
    L_8C078B62:;
    if ((v0_7 != 8)) goto L_8C078B6A;
    v0_7 = *(int *)((v0_1 + 0x0));
    v0_9 = *(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + (*(int *)((v0_1 + 0x14)))))) + 0x0));
    v0_8 = *(short *)(((v0_9 + (((short)v0_6 << 2) << 1)) + 0x0));
    v0_9 = *(short *)(((v0_9 + (((short)v0_6 << 2) << 1)) + 0x2));
    *(int *)((int)stk + 12) = (0x374 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (0x36C + ((int)stk + 12));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    *(int *)((int)stk + 0) = (v0_7 + (((v0_9 << 1) + v0_9) << 2));
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithBox(v0_0, (*(int *)(((int)stk + 48))), (*(int *)(((int)stk + 24))), ((((v0_8 << 1) + v0_8) << 2) + v0_7), (v0_7 + (((v0_9 << 1) + v0_9) << 2)), (((int)stk + 8) + 0x14), (0x36C + ((int)stk + 12)), (0x374 + ((int)stk + 16)))) == 0;
    if (v0_7) goto L_8C078DD2;
    v0_6 = v0_6;
    *(int *)((int)stk + 12) = v0_6;
    v0_5 = v0_5;
    *(int *)((int)stk + 8) = v0_5;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_7 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_7;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_7, (0x370 + ((int)stk + 8)), v0_5, v0_6, F4);
    goto L_8C078DD2;
    L_8C078B6A:;
    goto L_8C078DD2;
    L_8C078BA0:;
    if (((*(int *)0x8C0C7F08) == 0)) goto L_8C078BE2;
    FUN_8c085660(v0_1, v0_5, (((int)stk + 16) + 0x14));
    if (((*(int *)(((int)stk + 36))) != 0)) goto L_8C078BBE;
    goto L_8C078DD2;
    L_8C078BBE:;
    v0_8 = FUN_8c05a40e((*(int *)(((int)stk + 36))));
    v0_7 = (v0_8);
    if ((v0_8 != -1)) goto L_8C078BCE;
    goto L_8C078DD2;
    L_8C078BCE:;
    v0_7 = ((unsigned short)(GMT_fn_hGetCollideMaterialIdentifier(v0_7)) & (*(int *)0x8C0C7F08)) != 0;
    if (v0_7) goto L_8C078BE2;
    goto L_8C078DD2;
    L_8C078BE2:;
    v0_8 = *(int *)((v0_1 + 0x0));
    v0_7 = *(int *)(((*(int *)(((int)stk + 16))) + (*(int *)((v0_1 + 0x14)))));
    v0_9 = *(int *)((v0_7 + 0x8));
    *(unsigned int *)(((int)stk + 68)) = ((((short)v0_6 << 1) + ((short)v0_6 << 2)) + v0_9);
    v0_10 = *(short *)((((((short)v0_6 << 1) + ((short)v0_6 << 2)) + v0_9) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((((v0_10 << 1) + v0_10) << 2) + v0_8);
    v0_10 = *(short *)((((((short)v0_6 << 1) + ((short)v0_6 << 2)) + v0_9) + 0x2));
    (((struct o40_uint *)(((int)stk + 16)))->v) = ((((v0_10 << 1) + v0_10) << 2) + v0_8);
    v0_9 = *(short *)((((((short)v0_6 << 1) + ((short)v0_6 << 2)) + v0_9) + 0x4));
    *(unsigned int *)(((int)stk + 76)) = (v0_8 + (((v0_9 << 1) + v0_9) << 2));
    v0_8 = *(int *)(((int)stk + 40));
    v0_7 = *(int *)((v0_7 + 0x10));
    *(unsigned int *)(((int)stk + 40)) = (v0_7 + v0_8);
    w0_0 = FUN_8c05e55c((v0_7 + v0_8), (*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 12) = (0x368 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
    v0_7 = (*(int *)(((int)stk + 40)));
    *(int *)((int)stk + 4) = v0_7;
    v0_8 = (*(int *)(((int)stk + 76)));
    *(int *)((int)stk + 0) = v0_8;
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithTriangle(v0_0, (*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 80))), v0_8, v0_7, (((int)stk + 12) + 0x10), (0x368 + ((int)stk + 16)), (-w0_0))) != 0;
    if (v0_7) goto L_8C078C6C;
    goto L_8C078DD2;
    L_8C078C6C:;
    v0_6 = v0_6;
    *(int *)((int)stk + 12) = v0_6;
    v0_5 = v0_5;
    *(int *)((int)stk + 8) = v0_5;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_7 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_7;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_7, (0x370 + ((int)stk + 8)), v0_5, v0_6, F4);
    goto L_8C078DD2;
    L_8C078B00:;
    v0_6 = ((((unsigned char)(*(signed char *)((v0_4 + 0x0))) << 8) + (unsigned char)(*(signed char *)(((v0_4 + 0x1) + 0x0)))) & 0x7FFF);
    v0_4 = ((v0_4 + 0x2));
    v0_6 = v0_6;
    goto L_8C078B12;
    L_8C078AAE:;
    v0_5 = (((((unsigned char)(*(signed char *)((v0_4 + 0x0))) << 8) + (unsigned char)(*(signed char *)(((v0_4 + 0x1) + 0x0)))) & 0x7FFF));
    v0_4 = ((v0_4 + 0x2));
    goto L_8C078AC0;
    L_8C078714:;
    v0_6 = (v0_3);
    if (((int)((((struct o2E_short *)(v0_1))->v)) > 0)) goto L_8C078722;
    goto L_8C078E1A;
    L_8C078722:;
    v0_4 = *(short *)(((*(int *)((v0_1 + 0x10))) + ((short)v0_6 << 1)));
    v0_7 = (v0_4);
    if ((v0_4 == 1)) goto L_8C078780;
    if ((v0_7 != 7)) goto L_8C078736;
    v0_7 = *(int *)((((short)v0_6 << 2) + (*(int *)((v0_1 + 0x14)))));
    v0_5 = (v0_7);
    v0_4 = (v0_3);
    if (((int)(*(short *)((v0_7 + 0x4))) > 0)) goto L_8C0788D4;
    L_8C078A06:;
    v0_4 = (int)(short)(v0_6 + 0x1) >= (int)((((struct o2E_short *)(v0_1))->v));
    v0_6 = ((v0_6 + 0x1));
    if (v0_4) goto L_8C078A16;
    goto L_8C078722;
    L_8C078A16:;
    goto L_8C078E1A;
    L_8C0788D4:;
    v0_7 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 20)) = (((((short)v0_4 << 1) + (short)v0_4) << 2) + v0_7);
    v0_7 = *(short *)(((((((short)v0_4 << 1) + (short)v0_4) << 2) + v0_7) + 0x8));
    v0_8 = *(int *)((v0_1 + 0x0));
    *(int *)((int)stk + 12) = (0x374 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (0x36C + ((int)stk + 12));
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithSphere(v0_0, (*(int *)(((int)stk + 24))), (v0_8 + (((v0_7 << 1) + v0_7) << 2)), (((int)stk + 8) + 0x14), (0x36C + ((int)stk + 12)), (0x374 + ((int)stk + 16)), (*(float *)(((*(int *)(((int)stk + 20))) + 0x0))))) == 0;
    if (v0_7) goto L_8C078938;
    v0_7 = v0_4;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_6;
    *(int *)((int)stk + 8) = v0_8;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_9 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_9;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_9, (0x370 + ((int)stk + 8)), v0_8, v0_7, F4);
    L_8C078938:;
    v0_7 = (int)(short)(v0_4 + 0x1) < (int)(*(short *)((v0_5 + 0x4)));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_8C0788D4;
    goto L_8C078A06;
    L_8C078736:;
    if ((v0_7 != 8)) goto L_8C07873E;
    v0_7 = *(int *)((((short)v0_6 << 2) + (*(int *)((v0_1 + 0x14)))));
    v0_5 = (v0_7);
    v0_4 = (v0_3);
    if (((int)(*(short *)((v0_7 + 0x4))) <= 0)) goto L_8C078A06;
    L_8C078990:;
    v0_9 = *(int *)((v0_5 + 0x0));
    v0_7 = *(int *)((v0_1 + 0x0));
    v0_8 = *(short *)((((((short)v0_4 << 2) << 1) + v0_9) + 0x0));
    v0_9 = *(short *)((((((short)v0_4 << 2) << 1) + v0_9) + 0x2));
    *(int *)((int)stk + 12) = (0x374 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (0x36C + ((int)stk + 12));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x14);
    *(int *)((int)stk + 0) = (v0_7 + (((v0_9 << 1) + v0_9) << 2));
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithBox(v0_0, (*(int *)(((int)stk + 48))), (*(int *)(((int)stk + 24))), ((((v0_8 << 1) + v0_8) << 2) + v0_7), (v0_7 + (((v0_9 << 1) + v0_9) << 2)), (((int)stk + 8) + 0x14), (0x36C + ((int)stk + 12)), (0x374 + ((int)stk + 16)))) == 0;
    if (v0_7) goto L_8C0789FC;
    v0_7 = v0_4;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_6;
    *(int *)((int)stk + 8) = v0_8;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_9 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_9;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_9, (0x370 + ((int)stk + 8)), v0_8, v0_7, F4);
    L_8C0789FC:;
    v0_7 = (int)(short)(v0_4 + 0x1) < (int)(*(short *)((v0_5 + 0x4)));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_8C078990;
    goto L_8C078A06;
    L_8C07873E:;
    goto L_8C078A06;
    L_8C078780:;
    if (((*(int *)0x8C0C7F08) == 0)) goto L_8C0787C2;
    FUN_8c085660(v0_1, v0_6, (((int)stk + 16) + 0x14));
    if (((*(int *)(((int)stk + 36))) != 0)) goto L_8C07879E;
    goto L_8C078A06;
    L_8C07879E:;
    v0_4 = FUN_8c05a40e((*(int *)(((int)stk + 36))));
    v0_7 = (v0_4);
    if ((v0_4 != -1)) goto L_8C0787AE;
    goto L_8C078A06;
    L_8C0787AE:;
    v0_4 = ((unsigned short)(GMT_fn_hGetCollideMaterialIdentifier(v0_7)) & (*(int *)0x8C0C7F08)) != 0;
    if (v0_4) goto L_8C0787C2;
    goto L_8C078A06;
    L_8C0787C2:;
    v0_7 = *(int *)((((short)v0_6 << 2) + (*(int *)((v0_1 + 0x14)))));
    v0_5 = (v0_7);
    v0_4 = (v0_3);
    if (((int)(*(short *)((v0_7 + 0x4))) > 0)) goto L_8C0787D6;
    goto L_8C078A06;
    L_8C0787D6:;
    v0_8 = *(int *)((v0_5 + 0x8));
    v0_7 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 72)) = ((((short)v0_4 << 1) + ((short)v0_4 << 2)) + v0_8);
    v0_9 = *(short *)((((((short)v0_4 << 1) + ((short)v0_4 << 2)) + v0_8) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = ((((v0_9 << 1) + v0_9) << 2) + v0_7);
    v0_9 = *(short *)((((((short)v0_4 << 1) + ((short)v0_4 << 2)) + v0_8) + 0x2));
    *(unsigned int *)(((int)stk + 44)) = ((((v0_9 << 1) + v0_9) << 2) + v0_7);
    v0_8 = *(short *)((((((short)v0_4 << 1) + ((short)v0_4 << 2)) + v0_8) + 0x4));
    *(unsigned int *)(((int)stk + 40)) = (v0_7 + (((v0_8 << 1) + v0_8) << 2));
    v0_7 = *(int *)((v0_5 + 0x10));
    *(unsigned int *)(((int)stk + 16)) = (((((short)v0_4 << 1) + (short)v0_4) << 2) + v0_7);
    w0_0 = FUN_8c05e55c((((((short)v0_4 << 1) + (short)v0_4) << 2) + v0_7), (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = (0x368 + ((int)stk + 16));
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
    v0_7 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = v0_7;
    v0_8 = (*(int *)(((int)stk + 40)));
    *(int *)((int)stk + 0) = v0_8;
    v0_7 = (unsigned char)(INT_fn_bIntersectSegmentWithTriangle(v0_0, (*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 44))), v0_8, v0_7, (((int)stk + 12) + 0x10), (0x368 + ((int)stk + 16)), (-w0_0))) == 0;
    if (v0_7) goto L_8C078876;
    v0_7 = v0_4;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_6;
    *(int *)((int)stk + 8) = v0_8;
    *(int *)((int)stk + 4) = (0x370 + ((int)stk + 8));
    v0_9 = (*(signed char *)(((int)stk + 32)));
    *(int *)((int)stk + 0) = v0_9;
    INT_fn_vViewAndAddFaceElementInList(((short)(a8 >> 0)), v0_2, a10, v0_0, v0_9, (0x370 + ((int)stk + 8)), v0_8, v0_7, F4);
    L_8C078876:;
    v0_7 = (int)(short)(v0_4 + 0x1) < (int)(*(short *)((v0_5 + 0x4)));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_8C0787D6;
    goto L_8C078A06;
}

int FUN_8c04c84a(int a4)
{
    int stk[16];
    register int t78;
    register int t1;
    register int t15;
    register int t17;
    register int t19;
    register int t29;
    register int t30;
    register int t40;
    register int t56;

    t78 = 0x0;
    if ((*(int *)0x8C0C5ACC) == 0) {
        t1 = FUN_8c04d8da(0x0);
        if (t1 == 0) {
            *(unsigned int *)0x8C0C5ACC = 0x1;
            t78 = 0x0;
        } else {
            if ((int)t1 < 0) {
                *(unsigned int *)0x8C0C5ACC = 0x1;
                t78 = 0x2;
            } else {
                (((struct o0_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDC);
                (((struct o1_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDD);
                (((struct o2_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDE);
                (((struct o3_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EDF);
                (((struct o4_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE0);
                (((struct o5_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE1);
                (((struct o6_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE2);
                (((struct o7_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE3);
                (((struct o8_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE4);
                (((struct o9_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE5);
                (((struct oA_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE6);
                (((struct oB_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE7);
                (((struct oC_uchar *)0x8C2D04D8)->v) = (*(signed char *)0x8C0B9EE8);
                t15 = FUN_8c05cdf8();
                *(unsigned int *)(((int)stk + 60)) = t15;
                t17 = FUN_8c067440((*(int *)(((t15 << 2) + 0x8C0BB6E8))), 0x8C2D04D8);
                if (t17 != 0) {
                    t78 = (FUN_8c04c3fe());
                } else {
                    t19 = FUN_8c06756a(0x8C2D04D8);
                    if (t19 == 0) {
                        *(unsigned int *)0x8C0C5ACC = 0x1;
                        t78 = 0x3;
                    } else {
                        FUN_8c06777e((((int)stk + 24) + 0x1C), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x18), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x14), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x10), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0xC), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x8), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x20), 0x1, 0x4, t19);
                        FUN_8c06777e((((int)stk + 24) + 0x4), 0x1, 0x4, t19);
                        FUN_8c06777e(((int)stk + 24), 0x1, 0x4, t19);
                        t29 = FUN_8c0677e0(t19);
                        if (t29 == 0) {
                            *(unsigned int *)0x8C0C5ACC = 0x1;
                            t78 = 0x2;
                        } else {
                            *(int *)((int)stk + 20) = 0x0;
                            *(int *)((int)stk + 16) = 0x0;
                            *(int *)((int)stk + 12) = 0x0;
                            *(int *)((int)stk + 8) = 0x1;
                            *(int *)((int)stk + 4) = 0x8C0C5D14;
                            *(int *)((int)stk + 0) = 0x8C0C5F14;
                            t30 = FUN_8c067480(0x8C2D04D8, 0x8C0B9EEC, 0x8C0B9EFC, 0x8C0B9F18, 0x8C0C5F14, 0x8C0C5D14, 0x1, 0x0, 0x0, 0x0);
                            if (t30 != 0) {
                                FUN_8c0676b6((((int)stk + 24) + 0x1C), 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0x18), 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0x14), 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0x10), 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0xC), 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0x8), 0x1, 0x4, t30);
                                FUN_8c0676b6(0x8C0C5AD0, 0x1, 0x4, t30);
                                FUN_8c0676b6((((int)stk + 24) + 0x4), 0x1, 0x4, t30);
                                FUN_8c0676b6(((int)stk + 24), 0x1, 0x4, t30);
                                t40 = FUN_8c0677e0(t30);
                                t78 = 0x0;
                                if (t40 != 0) {
                                } else {
                                    *(unsigned int *)0x8C0C5ACC = 0x1;
                                    t78 = 0x2;
                                }
                            } else {
                                *(unsigned int *)0x8C0C5ACC = 0x1;
                                t78 = 0x2;
                            }
                        }
                    }
                    t56 = 0x8C0BEC44;
                    if (t78 == 0) {
                        t56 = 0x8C0BE644;
                    }
                    FUN_8c05b4e0(t56, 0xA);
                }
            }
        }
    }
    return t78;
}

int FUN_8c062084(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c0807c0();
    if (t0 == 1) {
        return t0;
    }
    t0 = FUN_8c080a20(((((struct o28_int *)0x8C2D4968)->v)));
    if (t0 == 3) {
        FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
        FUN_8c0e2c70(((((struct o4_int *)0x8C2D4968)->v)));
        t1 = 0x6C;
        if (((((struct o20_int *)0x8C2D49B4)->v)) != 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o20_int *)0x8C2D49B4)->v))))(((((struct o24_int *)0x8C2D49B4)->v)), a5, a6, a7);
            t1 = t2;
        }
        (((struct o0_uint *)0x8C2D4968)->v) = 0x0;
        return t1;
    }
    if (t0 == 0) {
        return t0;
    }
    t0 = FUN_8c0808ba();
    if (t0 != 0) {
        *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
    }
    FUN_8c0630a0(0x8C2D4974, (*(int *)0x8C2E2CCC), 0x0, 0x0, (((((struct o24_int *)0x8C2D4968)->v))));
    t0 = FUN_8c0808ba();
    if (t0 != 0) {
        *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
    }
    t0 = (((struct o18_int *)0x8C2D4968)->v);
    if (t0 != 1) {
        if (t0 != 2) {
        } else {
            { Stk2 w_; w_.w[0] = 0x2; w_.w[1] = 0x0; t0 = (FUN_8c0e2e84(0x8C2D496C, 0x0, w_)); }   /* manual: the stack words by value, in their place on the stack */
        }
        t1 = t0;
    } else {
        { Stk2 w_; w_.w[0] = 0x1; w_.w[1] = 0x0; t1 = (FUN_8c0e2e84(0x8C2D496C, 0x0, w_)); }   /* manual: the stack words by value, in their place on the stack */
    }
    t0 = FUN_8c0808ba();
    if (t0 != 0) {
        *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
    }
    if (t1 != 0) {
        return FUN_8c080b60(((((struct o28_int *)0x8C2D4968)->v)));
    }
    t0 = (((struct o18_int *)0x8C2D4968)->v);
    t1 = (((struct o4_int *)0x8C2D4968)->v);
    if (t0 != 1) {
        if (t0 != 2) {
            t0 = t1;
        } else {
            sdPstmSetPan(t1, ((((struct o4_int *)0x8C2D49B4)->v)), 0xFFFFFF81, 0x0);
            sdPstmSetPan(((((struct o4_int *)0x8C2D4968)->v)), ((*(signed char *)0x8C2D49B8) + 0x1), 0x7F, 0x0);
        }
        t2 = t0;
    } else {
        sdPstmSetPan(t1, ((((struct o4_int *)0x8C2D49B4)->v)), 0x0, 0x0);
    }
    FUN_8c062742(t2);
    t0 = FUN_8c0808ba();
    if (t0 != 0) {
        *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
    }
    (((struct o0_uint *)0x8C2D49B4)->v) = 0x0;
    (((struct o4_uint *)0x8C2D49B4)->v) = 0x0;
    t0 = (((struct o0_int *)0x8C2D49B4)->v);
    t1 = (((struct o10_int *)0x8C2D4968)->v);
    FUN_0c187a88((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10))), ((*(int *)0x8C2E2CCC) + t1), ((-t1) + 0x64));
    t1 = (((struct o10_int *)0x8C2D4968)->v);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4)) = ((-t1) + 0x64);
    (((struct oC_uint *)0x8C2D4968)->v) = (((((struct oC_int *)0x8C2D4968)->v)) - ((-t1) + 0x64));
    t1 = FUN_8c0808ba();
    if (t1 != 0) {
        *(unsigned int *)0x8C0C7030 = ((*(int *)0x8C0C7030) + 0x1);
    }
    t1 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4));
    t2 = (((struct oC_int *)0x8C2D4968)->v);
    t3 = t2;
    if ((unsigned int)((-t1) + 0x4000) < (unsigned int)t2) {
        t3 = ((-t1) + 0x4000);
    }
    t2 = FUN_8c080b96(((((struct o28_int *)0x8C2D4968)->v)), t3, ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x10))) + t1));
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4)) = ((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x4))) + t3);
    (((struct oC_uint *)0x8C2D4968)->v) = (((((struct oC_int *)0x8C2D4968)->v)) - t3);
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0xC)) = 0x0;
    *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C2D49DC) + 0x8)) = 0xFFFFFFFF;
    (((struct o0_uint *)0x8C2D4968)->v) = 0x2;
    return t2;
}

int MEC_fn_vBaseObstacleManagement(int a4, int a5, float f4)
{
    int stk[33];
    register int t0;
    register int t10;
    register int t12;
    register int t13;
    register int t15;
    register int t24;

    *(float *)(((int)stk + 16)) = f4;
    *(unsigned int *)(((int)stk + 20)) = (0xE0 + a4);
    t0 = FUN_8c0480b8(a5);
    t13 = (a4 + 0x78);
    if ((int)(unsigned char)t0 > (int)0x1) {
        FUN_0c187a88((((int)stk + 12) + 0x10), (a4 + 0x78), 0x68);
        *(unsigned int *)(((int)stk + 24)) = a4;
        POS_fn_vSetTranslationVector((((int)stk + 12) + 0x10), (a4 + 0x1C8));
        t13 = (((int)stk + 12) + 0x10);
    }
    t10 = 0x0;
    if (((*(int *)((a4 + 0xC))) & 0x400000) != 0) {
        t10 = 0x1;
    }
    *(int *)((int)stk + 8) = t10;
    t12 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 4) = t12;
    *(int *)((int)stk + 0) = t13;
    t15 = MEC_fn_bCollision((((int)stk + 0) + 0xC), (*(int *)0x8C0CBE00), a4, a5, t13, t12, t10);
    if ((unsigned char)t15 != 0) {
        MEC_fn_vEdgeAnalysis(a4, (*(int *)(((int)stk + 12))), (*(int *)0x8C0CBE00), 0x0);
        t24 = (MEC_fn_vCollideBaseMechanic(a4, a5, (*(int *)(((int)stk + 12))), (*(int *)0x8C0CBE00), (*(float *)(((int)stk + 16)))));
    } else {
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFEFFFF);
        t24 = (unsigned char)t15;
    }
    return t24;
}

int fn_p_stGetZDxCenter(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t1 = ((int (*)(int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, a6, a7);
    t2 = *(int *)(((*(int *)(((*(int *)((a6 + 0x0))) + 0x4))) + 0xC));
    t3 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, a6, a7);
    t1 = *(short *)((a6 + 0x0));
    *(float *)((a6 + 0x0)) = 0.0f;
    (((struct o4_float *)(a6))->v) = 0.0f;
    (((struct o8_float *)(a6))->v) = 0.0f;
    t4 = 0x2;
    if (t0 != 0xA0) {
        t4 = 0x1;
        if (t0 != 0xA1) {
            t4 = 0x3;
            if (t0 != 0xA2) {
                t4 = 0x0;
                if (t0 != 0xA3) {
                    t4 = 0xFF;
                }
            }
        }
    }
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    fn_vInternGetZDxCenter(t2, t1, t4, 0x0, a6);
    return t3;
}

int fn_vGetAllCharactersInContactWithThisModuleZde(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t3;
    register int t16;
    register int t17;
    register int t19;
    register int t32;
    register int t36;
    register int t33;
    register int t39;
    register int t41;
    register int t42;
    register int t44;
    int t8;
    register int t69;

    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 20)) = a7;
    t2 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
    *(unsigned short *)(((int)stk + 12)) = (unsigned char)a5;
    t6 = 0x0;
    if (t2 != 0) {
        t3 = *(short *)(((int)stk + 12));
        t6 = (*(int *)(((((((unsigned short)t3 << 2) + (unsigned short)t3) << 2) + t2) + 0x0)));
    }
    if ((t6 != 0) && (t8 = *(int *)((t6 + 0x0)), t8 == 8)) {
        t16 = FUN_8c09341a((*(int *)((t6 + 0x4))));
        t69 = t16;
        if (t16 != 0) {
            t17 = FUN_8c0932dc(t16);
            t69 = t17;
            if (t17 != 0) {
                *(int *)((int)stk + 8) = a9;
                *(int *)((int)stk + 4) = a8;
                t19 = (*(short *)(((int)stk + 20)));
                *(int *)((int)stk + 0) = t19;
                t69 = (fn_vGetAllCharacterInContactWithThisGeoObj(a4, t17, (*(int *)((t6 + 0x24))), (*(int *)(((int)stk + 16))), t19, a8, a9));
            }
        }
    } else {
        t32 = (((struct oA0_int *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v);
        t36 = 0x0;
        if (t32 != 0) {
            t33 = *(short *)(((int)stk + 12));
            t36 = (*(int *)(((((((unsigned short)t33 << 2) + (unsigned short)t33) << 2) + t32) + 0x4)));
        }
        t69 = 0xA0;
        if (t36 != 0) {
            t39 = *(int *)((t36 + 0x0));
            t69 = t39;
            if (t39 == 8) {
                t41 = FUN_8c09341a((*(int *)((t36 + 0x4))));
                t69 = t41;
                if (t41 != 0) {
                    t42 = FUN_8c0932dc(t41);
                    t69 = t42;
                    if (t42 != 0) {
                        *(int *)((int)stk + 8) = a9;
                        *(int *)((int)stk + 4) = a8;
                        t44 = (*(short *)(((int)stk + 20)));
                        *(int *)((int)stk + 0) = t44;
                        t69 = (fn_vGetAllCharacterInContactWithThisGeoObj(a4, t42, (*(int *)((t36 + 0x24))), (*(int *)(((int)stk + 16))), t44, a8, a9));
                    }
                }
            }
        }
    }
    return t69;
}


int FUN_8c05eb80(int a4, int a5)
{
    int stk[3];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    t1 = (*(short *)(((int)stk + 8)));
    *(int *)((int)stk + 0) = t1;
    return (SAI_fn_bInsertAnElementInList(0x8C2D4074, (*(int *)(((int)stk + 4))), 0x4, 0x3000, t1));
}

int FUN_8c05eb10(int a4, int a5)
{
    int stk[3];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    t1 = (*(short *)(((int)stk + 8)));
    *(int *)((int)stk + 0) = t1;
    return (SAI_fn_bInsertAnElementInList(0x8C2D4074, (*(int *)(((int)stk + 4))), 0x2, 0x2000, t1));
}

int FUN_8c05eba4(int a4, int a5)
{
    int stk[3];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    t1 = (*(short *)(((int)stk + 8)));
    *(int *)((int)stk + 0) = t1;
    return (SAI_fn_bInsertAnElementInList(0x8C2D4074, (*(int *)(((int)stk + 4))), 0x8, 0x4000, t1));
}

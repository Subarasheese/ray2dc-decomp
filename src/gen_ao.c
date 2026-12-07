/* Straight-line functions with calls and guards (batch gen_ao): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o11_uchar { char p[0x11]; unsigned char v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o20_short { char p[0x20]; short v; };

struct o238_int { char p[0x238]; int v; };

struct o24_float { char p[0x24]; float v; };

struct o248_short { char p[0x248]; short v; };

struct o258_int { char p[0x258]; int v; };

struct o264_float { char p[0x264]; float v; };

struct o268_float { char p[0x268]; float v; };

struct o26C_float { char p[0x26C]; float v; };

struct o270_float { char p[0x270]; float v; };

struct o274_float { char p[0x274]; float v; };

struct o278_float { char p[0x278]; float v; };

struct o27C_float { char p[0x27C]; float v; };

struct o28_ushort { char p[0x28]; unsigned short v; };

struct o280_float { char p[0x280]; float v; };

struct o284_float { char p[0x284]; float v; };

struct o288_float { char p[0x288]; float v; };

struct o28C_float { char p[0x28C]; float v; };

struct o290_float { char p[0x290]; float v; };

struct o2B0_float { char p[0x2B0]; float v; };

struct o2B4_float { char p[0x2B4]; float v; };

struct o2B8_uchar { char p[0x2B8]; unsigned char v; };

struct o2E_short { char p[0x2E]; short v; };

struct o38_float { char p[0x38]; float v; };

struct o4_float { char p[0x4]; float v; };

struct o534_int { char p[0x534]; int v; };

struct o538_int { char p[0x538]; int v; };

struct o8_float { char p[0x8]; float v; };

struct o8C_int { char p[0x8C]; int v; };

struct o8C_uint { char p[0x8C]; unsigned int v; };

struct o90_short { char p[0x90]; short v; };

struct o90_ushort { char p[0x90]; unsigned short v; };

struct o94_uchar { char p[0x94]; unsigned char v; };

struct oA0_int { char p[0xA0]; int v; };

struct oA0_uint { char p[0xA0]; unsigned int v; };

struct oA4_int { char p[0xA4]; int v; };

struct oA4_uint { char p[0xA4]; unsigned int v; };

struct oA8_int { char p[0xA8]; int v; };

struct oA8_uint { char p[0xA8]; unsigned int v; };

struct oAC_int { char p[0xAC]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC0_uint { char p[0xC0]; unsigned int v; };

int POS_fn_vSetIdentityMatrix(int, int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vMulMatrixVector(int, int, int);

extern int POS_fn_vInvertMatrix();

int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);

int POS_fn_vSetScaleMatrix(int, int);

int POS_fn_vSetTranslationVector(int, int);

float POS_fn_xGetMaxScale(int);

int FUN_8c019e40(int);

int PLA_fn_hFindNextFreeSupObj(void);

int PLA_fn_vReleaseSuperObjectInHeap(int);

int FUN_8c056980(int, int, float);

int TFMT_pszReadNextChar2(int, int, int, int, int, int, int, int, int, int, int);

int FUN_8c057960(int, int, int, int, int, int, int, int);

float FUN_8c05e55c(int, int);

int FUN_8c05e5f4(int, int, int);

int FUN_8c05e612(int, int, int);

float FUN_8c05e9c0(float, float);

int FUN_8c068506(int);

int FUN_8c068516(int);

extern int INT_fn_bIntersectSphereWithBox();

int INT_fn_bIntersectSphereWithSphere(int, int, float, float);

int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);

int INT_fn_bGetPointInTriangle(int, int, int, int, int);

int INT_fn_bIntersectSegmentWithTriangle2(int, int, int, int, int, int, int, int, float, float);

int INT_fn_bDetectIntersectSegmentWithTriangle(int, int, int, int, int, int, float);

int FUN_8c082160(int, int, int, int);

int FUN_8c0827c0(int, int);

int FUN_8c082854(int);

int FUN_8c0835ba(int);

int FUN_8c09c7bc(int, int, int, int);

int FUN_8c0a1560(int, int, int);

int COL_fn_vAddInStaticCollisionTable(int, int, int, int, int, float, float);

int emit_text(int, int, int, int);

int integer_text(int, int, int, int);

int FUN_8c067b64(int a4, int a5, int a6, int a7, int a8);

int INT_fn_bDetectIntersectGeomObjWithGeomObj(int a4, int a5, int a6, int a7, int a8, int a9);

int COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(int a4);

int PLA_fn_vInitAllChildInHeapNewAnim(int a4, int a5, int a6);

int FUN_8c057b20(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);

int FUN_8c067b64(int a4, int a5, int a6, int a7, int a8)
{
    int stk[70];
    int t9;
    unsigned int argument_cursor;

    int R7;
    int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    argument_cursor = a8;
    v0_6 = a4;
    v0_7 = a5;
    v0_4 = a6;
    R7 = a7;
    (((struct oC0_uint *)(((int)stk + 4)))->v) = 0x0;
    *(unsigned int *)(((0xC0 + ((int)stk + 4)) + 0x4)) = 0x0;
    *(unsigned int *)(((0xC0 + ((int)stk + 4)) + 0x8)) = 0x0;
    (((struct o94_uchar *)(((int)stk + 4)))->v) = 0x0;
    *(unsigned char *)(((0x94 + ((int)stk + 4)) + 0x1)) = 0x0;
    *(unsigned short *)(((0x94 + ((int)stk + 4)) + 0x2)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x4)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x8)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x10)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x14)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x18)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x1C)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x20)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x24)) = 0x0;
    *(unsigned int *)(((0x94 + ((int)stk + 4)) + 0x28)) = 0x0;
    v0_0 = ((0xC0 + ((int)stk + 4)));
    v0_1 = (0x0);
    v0_2 = (R7);
    v0_3 = ((0x94 + ((int)stk + 4)));
    if ((v0_6 != 0)) goto L_8C067BDE;
    if ((v0_4 != 0)) goto L_8C067BB4;
    *(unsigned int *)0x8C129AE4 = 0x452;
    L_8C067BF2:;
    v0_6 = (0xFFFFFFFF);
    L_8C06828C:;
    return v0_6;
    L_8C067BB4:;
    if ((((*(signed char *)((v0_4 + 0x10))) & 7) != 0)) goto L_8C067BC4;
    *(unsigned int *)0x8C129AE4 = 0x514;
    goto L_8C067BF2;
    L_8C067BC4:;
    t9 = *(signed char *)((v0_4 + 0x10));
    R7 = (t9);
    if (((0x4 & t9) != 0)) goto L_8C067BDC;
    if (((0x1 & R7) == 0)) goto L_8C067BDC;
    *(unsigned int *)0x8C129AE4 = 0x516;
    goto L_8C067BF2;
    L_8C067BDC:;
    *(unsigned int *)((v0_0 + 0xC)) = v0_7;
    L_8C067BDE:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_6;
    *(unsigned int *)((v0_0 + 0x4)) = v0_4;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    *(unsigned char *)((v0_3 + 0x0)) = v0_1;
    *(unsigned char *)(((int)stk + 12)) = 0x30;
    v0_4 = (FUN_8c068516(v0_0)) == 0;
    if (v0_4) goto L_8C067BF6;
    goto L_8C067BF2;
    L_8C067BF6:;
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 4) + 0x14);
    R13 = (0x3);
    v0_4 = (0x518);
    v0_5 = ((((int)stk + 4) + 0x14));
    L_8C06826E:;
    if (((*(signed char *)((v0_2 + 0x0))) == 0)) goto L_8C068286;
    v0_6 = (FUN_8c068516(v0_0)) != 0;
    if (v0_6) goto L_8C068286;
    if ((((*(signed char *)((v0_3 + 0x0))) & 1) != 0)) goto L_8C068286;
    if (((*(signed char *)((v0_2 + 0x0))) == 37)) goto L_8C067C0E;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    L_8C068254:;
    v0_7 = *(signed char *)(((*(int *)(((int)stk + 4))) + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C068262;
    if (!((v0_6 != 37))) goto L_8C068262;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    goto L_8C068254;
    L_8C068262:;
    emit_text(v0_2, ((*(int *)(((int)stk + 4))) - v0_2), v0_0, R7);
    v0_2 = ((*(int *)(((int)stk + 4))));
    goto L_8C06826E;
    L_8C067C0E:;
    *(unsigned char *)((v0_3 + 0x0)) = v0_1;
    *(unsigned int *)((v0_3 + 0x10)) = v0_5;
    *(unsigned int *)((v0_3 + 0x14)) = v0_5;
    *(unsigned int *)((v0_3 + 0x18)) = v0_1;
    *(unsigned int *)((v0_3 + 0x1C)) = v0_1;
    *(unsigned int *)((v0_3 + 0x20)) = v0_1;
    *(unsigned int *)((v0_3 + 0x24)) = v0_1;
    *(unsigned int *)((v0_3 + 0x28)) = v0_1;
    v0_2 = ((v0_2 + 0x1));
    L_8C067C6E:;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 45)) goto L_8C067C22;
    if ((v0_6 == 43)) goto L_8C067C22;
    if ((v0_6 == 32)) goto L_8C067C22;
    if ((v0_6 == 35)) goto L_8C067C22;
    *(unsigned char *)((v0_3 + 0x1)) = 0x20;
    if (((*(signed char *)((v0_2 + 0x0))) != 48)) goto L_8C067C98;
    *(unsigned char *)((v0_3 + 0x1)) = 0x30;
    v0_2 = ((v0_2 + 0x1));
    L_8C067C98:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    if (((*(signed char *)((v0_2 + 0x0))) != 42)) goto L_8C067CF6;
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067CB4;
    v0_9 = ((argument_cursor + 0x8));
    L_8C067CB6:;
    v0_7 = v0_9;
    argument_cursor = v0_7;
    v0_7 = ((v0_9 - 4));
    if ((((v0_9 - 4) & R13) == 0)) goto L_8C067CCA;
    v0_8 = ((v0_9 - 8));
    L_8C067CCC:;
    v0_6 = *(int *)((v0_8 + 0x0));
    *(unsigned int *)((v0_3 + 0x4)) = v0_6;
    if (((int)v0_6 >= 0)) goto L_8C067CE2;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x2);
    *(unsigned int *)((v0_3 + 0x4)) = (-(*(int *)((v0_3 + 0x4))));
    L_8C067CE2:;
    v0_2 = ((v0_2 + 0x1));
    if (((int)(*(int *)((v0_3 + 0x4))) <= (int)0x200)) goto L_8C067CF6;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x1);
    *(unsigned int *)0x8C129AE4 = v0_4;
    L_8C067CF6:;
    if ((((unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)(*(signed char *)((v0_2 + 0x0)))))) & 4) == 0)) goto L_8C067D58;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    L_8C067D4A:;
    v0_7 = *(signed char *)((0x8C0BB9C8 + (unsigned char)(*(signed char *)((v0_2 + 0x0)))));
    v0_6 = ((unsigned char)v0_7);
    if (!((((unsigned char)v0_7 & 4) != 0))) goto L_8C067D58;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_2 = ((v0_2 + 0x1));
    v0_6 = ((v0_7 - 48));
    if (((int)((int)((int)(0x200 - (v0_7 - 48)) / (int)0xA)) < (int)(*(int *)((v0_3 + 0x4))))) goto L_8C067D40;
    v0_7 = *(int *)((v0_3 + 0x4));
    *(unsigned int *)((v0_3 + 0x4)) = ((((v0_7 << 2) + v0_7) << 1) + v0_6);
    goto L_8C067D4A;
    L_8C067D58:;
    *(unsigned int *)((v0_3 + 0x8)) = 0xFFFFFFFF;
    if (((*(signed char *)((v0_2 + 0x0))) != 46)) goto L_8C067E18;
    v0_6 = (*(signed char *)(((v0_2 + 0x1) + 0x0))) != 42;
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C067DB8;
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067D7E;
    v0_9 = ((argument_cursor + 0x8));
    L_8C067D80:;
    v0_7 = v0_9;
    argument_cursor = v0_7;
    v0_7 = ((v0_9 - 4));
    if ((((v0_9 - 4) & R13) == 0)) goto L_8C067D94;
    v0_8 = ((v0_9 - 8));
    L_8C067D96:;
    v0_6 = *(int *)((v0_8 + 0x0));
    *(unsigned int *)((v0_3 + 0x8)) = v0_6;
    if (((int)v0_6 >= 0)) goto L_8C067DA4;
    *(unsigned int *)((v0_3 + 0x8)) = 0xFFFFFFFF;
    L_8C067DA4:;
    v0_2 = ((v0_2 + 0x1));
    if (((int)(*(int *)((v0_3 + 0x8))) <= (int)0x200)) goto L_8C067DB8;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x1);
    *(unsigned int *)0x8C129AE4 = v0_4;
    L_8C067DB8:;
    if ((((unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)(*(signed char *)((v0_2 + 0x0)))))) & 4) == 0)) goto L_8C067E18;
    *(unsigned int *)((v0_3 + 0x8)) = v0_1;
    L_8C067E0A:;
    v0_7 = *(signed char *)((0x8C0BB9C8 + (unsigned char)(*(signed char *)((v0_2 + 0x0)))));
    v0_6 = ((unsigned char)v0_7);
    if (!((((unsigned char)v0_7 & 4) != 0))) goto L_8C067E18;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_2 = ((v0_2 + 0x1));
    v0_6 = ((v0_7 - 48));
    if (((int)((int)((int)(0x200 - (v0_7 - 48)) / (int)0xA)) < (int)(*(int *)((v0_3 + 0x8))))) goto L_8C067E00;
    v0_7 = *(int *)((v0_3 + 0x8));
    *(unsigned int *)((v0_3 + 0x8)) = ((((v0_7 << 2) + v0_7) << 1) + v0_6);
    goto L_8C067E0A;
    L_8C067E18:;
    *(unsigned int *)((v0_3 + 0xC)) = 0x20;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 104)) goto L_8C067E30;
    if ((v0_6 == 108)) goto L_8C067E30;
    if ((v0_6 != 76)) goto L_8C067E34;
    L_8C067E30:;
    *(unsigned int *)((v0_3 + 0xC)) = (*(signed char *)((v0_2 + 0x0)));
    v0_2 = ((v0_2 + 0x1));
    L_8C067E34:;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 100)) goto L_8C067EA2;
    if ((v0_6 == 105)) goto L_8C067EA2;
    if ((v0_6 == 111)) goto L_8C067EA2;
    if ((v0_6 == 117)) goto L_8C067EA2;
    if ((v0_6 == 120)) goto L_8C067EA2;
    if ((v0_6 == 88)) goto L_8C067EA2;
    if (!((v0_6 != 102))) goto L_8C067FE0;
    if ((v0_6 != 101)) goto L_8C067E5E;
    goto L_8C067FE0;
    L_8C067FE0:;
    FUN_8c09c7bc((0xF0 + ((int)stk + 4)), v0_5, (*(signed char *)((v0_2 + 0x0))), v0_3);
    v0_6 = _builtin_get_fpscr();
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    _builtin_set_fpscr((v0_6 & 0xFFF7FFFF));
    v0_6 = ((FUN_8c019e40(v0_5)));
    L_8C0680E4:;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    L_8C06813E:;
    if (!(((*(signed char *)((v0_2 + 0x0))) != 110))) goto L_8C068246;
    if ((((*(signed char *)((v0_3 + 0x0))) & 1) != 0)) goto L_8C068246;
    if ((((*(signed char *)((v0_3 + 0x0))) & 2) != 0)) goto L_8C068174;
    if (((int)(*(int *)((v0_3 + 0x28))) <= 0)) goto L_8C068174;
    goto L_8C06816E;
    L_8C068246:;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C06826E;
    L_8C06816E:;
    if (!(((int)(*(int *)((v0_3 + 0x28))) > 0))) goto L_8C068174;
    emit_text((v0_3 + 0x1), 0x1, v0_0, R7);
    *(unsigned int *)((v0_3 + 0x28)) = ((*(int *)((v0_3 + 0x28))) - 1);
    goto L_8C06816E;
    L_8C068174:;
    if (((*(int *)((v0_3 + 0x1C))) != 0)) goto L_8C068192;
    if (((*(int *)((v0_3 + 0x20))) != 0)) goto L_8C068192;
    if (((*(int *)((v0_3 + 0x24))) != 0)) goto L_8C068192;
    emit_text((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 16))), v0_0, R7);
    L_8C068220:;
    if ((((*(signed char *)((v0_3 + 0x0))) & 2) == 0)) goto L_8C068246;
    if (((int)(*(int *)((v0_3 + 0x28))) <= 0)) goto L_8C068246;
    L_8C068240:;
    if (((int)(*(int *)((v0_3 + 0x28))) > 0)) goto L_8C068230;
    goto L_8C068246;
    L_8C068230:;
    emit_text((v0_3 + 0x1), 0x1, v0_0, R7);
    *(unsigned int *)((v0_3 + 0x28)) = ((*(int *)((v0_3 + 0x28))) - 1);
    goto L_8C068240;
    L_8C068192:;
    v0_6 = *(int *)((v0_3 + 0x10));
    v0_9 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 4)) = (v0_6 - v0_9);
    v0_8 = (v0_9);
    v0_7 = ((v0_6 - v0_9));
    if (((int)(v0_6 - v0_9) <= 0)) goto L_8C0681C4;
    emit_text(v0_8, v0_7, v0_0, R7);
    L_8C0681C4:;
    if (((int)(*(int *)((v0_3 + 0x1C))) > 0)) goto L_8C0681B4;
    v0_6 = *(int *)((v0_3 + 0x14));
    v0_8 = *(int *)((v0_3 + 0x10));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (v0_6 - v0_8));
    v0_7 = ((v0_6 - v0_8));
    if (((int)(v0_6 - v0_8) <= 0)) goto L_8C0681F4;
    emit_text((*(int *)((v0_3 + 0x10))), v0_7, v0_0, R7);
    L_8C0681F4:;
    if (((int)(*(int *)((v0_3 + 0x20))) > 0)) goto L_8C0681E4;
    emit_text((*(int *)((v0_3 + 0x14))), ((*(int *)(((int)stk + 16))) - (*(int *)(((int)stk + 4)))), v0_0, R7);
    L_8C06821A:;
    if (((int)(*(int *)((v0_3 + 0x24))) > 0)) goto L_8C06820A;
    goto L_8C068220;
    L_8C06820A:;
    emit_text((((int)stk + 4) + 0x8), 0x1, v0_0, R7);
    *(unsigned int *)((v0_3 + 0x24)) = ((*(int *)((v0_3 + 0x24))) - 1);
    goto L_8C06821A;
    L_8C0681E4:;
    emit_text((((int)stk + 4) + 0x8), 0x1, v0_0, R7);
    *(unsigned int *)((v0_3 + 0x20)) = ((*(int *)((v0_3 + 0x20))) - 1);
    goto L_8C0681F4;
    L_8C0681B4:;
    emit_text((((int)stk + 4) + 0x8), 0x1, v0_0, R7);
    *(unsigned int *)((v0_3 + 0x1C)) = ((*(int *)((v0_3 + 0x1C))) - 1);
    goto L_8C0681C4;
    L_8C067E5E:;
    if ((v0_6 != 69)) goto L_8C067E66;
    goto L_8C067FE0;
    L_8C067E66:;
    if ((v0_6 != 103)) goto L_8C067E6E;
    goto L_8C067FE0;
    L_8C067E6E:;
    if ((v0_6 != 71)) goto L_8C067E76;
    goto L_8C067FE0;
    L_8C067E76:;
    if ((v0_6 != 99)) goto L_8C067E7E;
    v0_9 = ((*(int *)(((int)stk + 20))));
    v0_8 = ((argument_cursor + 0x4));
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C068016;
    v0_8 = ((argument_cursor + 0x8));
    L_8C068016:;
    v0_7 = v0_8;
    argument_cursor = v0_7;
    v0_7 = ((v0_8 - 4));
    if ((((v0_8 - 4) & R13) == 0)) goto L_8C06802A;
    v0_8 = ((v0_8 - 8));
    L_8C06802C:;
    *(unsigned char *)((v0_9 + 0x0)) = (*(int *)((v0_8 + 0x0)));
    L_8C068122:;
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    *(unsigned int *)(((int)stk + 16)) = 0x1;
    *(unsigned int *)((v0_3 + 0x14)) = v0_5;
    *(unsigned int *)((v0_3 + 0x20)) = v0_1;
    *(unsigned int *)((v0_3 + 0x28)) = ((*(int *)((v0_3 + 0x4))) - 1);
    goto L_8C06813E;
    L_8C06802A:;
    v0_8 = (v0_7);
    goto L_8C06802C;
    L_8C067E7E:;
    if ((v0_6 != 115)) goto L_8C067E86;
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C068048;
    v0_8 = ((argument_cursor + 0x8));
    L_8C06804A:;
    v0_7 = v0_8;
    argument_cursor = v0_7;
    v0_7 = ((v0_8 - 4));
    if ((((v0_8 - 4) & R13) == 0)) goto L_8C06805E;
    v0_8 = ((v0_8 - 8));
    L_8C068060:;
    v0_6 = *(int *)((v0_8 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 16)) = (FUN_8c019e40(v0_6));
    v0_7 = *(int *)((v0_3 + 0x8));
    v0_6 = (v0_7);
    if ((v0_7 == -1)) goto L_8C06807E;
    if (((int)v0_6 >= (int)(*(int *)(((int)stk + 16))))) goto L_8C06807E;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((v0_3 + 0x8)));
    L_8C06807E:;
    *(unsigned int *)((v0_3 + 0x14)) = v0_5;
    *(unsigned int *)((v0_3 + 0x20)) = v0_1;
    *(unsigned int *)((v0_3 + 0x28)) = ((*(int *)((v0_3 + 0x4))) - (*(int *)(((int)stk + 16))));
    goto L_8C06813E;
    L_8C06805E:;
    v0_8 = (v0_7);
    goto L_8C068060;
    L_8C068048:;
    v0_8 = (v0_6);
    goto L_8C06804A;
    L_8C067E86:;
    if ((v0_6 != 112)) goto L_8C067E8E;
    v0_7 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C0680B0;
    v0_8 = ((argument_cursor + 0x8));
    L_8C0680B2:;
    v0_7 = v0_8;
    argument_cursor = v0_7;
    v0_6 = ((v0_8 - 4));
    if ((((v0_8 - 4) & R13) == 0)) goto L_8C0680C6;
    v0_8 = ((v0_8 - 8));
    L_8C0680C8:;
    v0_6 = ((*(int *)((v0_8 + 0x0))));
    R7 = (v0_3);
    if (((*(int *)((v0_3 + 0x8))) != -1)) goto L_8C0680D6;
    *(unsigned int *)((v0_3 + 0x8)) = 0x1;
    L_8C0680D6:;
    integer_text(v0_6, v0_5, 0x78, R7);
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    v0_6 = ((FUN_8c019e40(v0_5)));
    goto L_8C0680E4;
    L_8C0680C6:;
    v0_8 = (v0_6);
    goto L_8C0680C8;
    L_8C0680B0:;
    v0_8 = (v0_7);
    goto L_8C0680B2;
    L_8C067E8E:;
    if ((v0_6 != 110)) goto L_8C067E96;
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C0680FC;
    v0_9 = ((argument_cursor + 0x8));
    L_8C0680FE:;
    v0_7 = v0_9;
    argument_cursor = v0_7;
    v0_7 = ((v0_9 - 4));
    if ((((v0_9 - 4) & R13) == 0)) goto L_8C068112;
    v0_8 = ((v0_9 - 8));
    L_8C068114:;
    v0_6 = *(int *)((v0_8 + 0x0));
    *(unsigned int *)((v0_6 + 0x0)) = (*(int *)((v0_0 + 0x8)));
    v0_6 = (v0_6);
    goto L_8C06813E;
    L_8C068112:;
    v0_8 = (v0_7);
    goto L_8C068114;
    L_8C0680FC:;
    v0_9 = (v0_6);
    goto L_8C0680FE;
    L_8C067E96:;
    if ((v0_6 != 37)) goto L_8C067E9E;
    *(unsigned char *)(((*(int *)(((int)stk + 20))) + 0x0)) = 0x25;
    goto L_8C068122;
    L_8C067E9E:;
    *(unsigned int *)0x8C129AE4 = v0_4;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x1);
    goto L_8C06813E;
    L_8C067EA2:;
    v0_7 = *(int *)((v0_3 + 0xC));
    v0_6 = (v0_7);
    if ((v0_7 != 108)) goto L_8C067EDC;
    v0_6 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067EBA;
    v0_6 = ((argument_cursor + 0x8));
    L_8C067EBA:;
    v0_7 = v0_6;
    argument_cursor = v0_7;
    v0_8 = ((v0_6 - 4) & R13) == 0;
    v0_7 = (v0_6 - 4);
    v0_6 = ((v0_6 - 4));
    v0_7 = v0_7;
    if (v0_8) goto L_8C067ECE;
    v0_6 = ((argument_cursor - 8));
    L_8C067ECE:;
    v0_6 = ((*(int *)((v0_6 + 0x0))));
    L_8C067FC2:;
    R7 = (v0_3);
    if (((*(int *)((v0_3 + 0x8))) != -1)) goto L_8C067FCE;
    *(unsigned int *)((v0_3 + 0x8)) = 0x1;
    L_8C067FCE:;
    integer_text(v0_6, v0_5, (*(signed char *)((v0_2 + 0x0))), R7);
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    v0_6 = ((FUN_8c019e40(v0_5)));
    goto L_8C0680E4;
    L_8C067EDC:;
    if ((v0_6 != 104)) goto L_8C067F52;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 117)) goto L_8C067EFA;
    if ((v0_6 == 88)) goto L_8C067EFA;
    if ((v0_6 == 120)) goto L_8C067EFA;
    if (!((v0_6 != 111))) goto L_8C067EFA;
    v0_6 = ((argument_cursor + 0x4));
    v0_7 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067F38;
    v0_6 = ((argument_cursor + 0x8));
    goto L_8C067F38;
    L_8C067EFA:;
    v0_6 = ((argument_cursor + 0x4));
    v0_7 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067F0C;
    v0_6 = ((argument_cursor + 0x8));
    L_8C067F0C:;
    v0_7 = v0_6;
    argument_cursor = v0_7;
    v0_7 = ((v0_6 - 4) & R13) == 0;
    v0_6 = ((v0_6 - 4));
    if (v0_7) goto L_8C067F20;
    v0_6 = ((argument_cursor - 8));
    L_8C067F20:;
    v0_6 = ((unsigned short)(*(int *)((v0_6 + 0x0))));
    goto L_8C067FC2;
    L_8C067F38:;
    v0_7 = v0_6;
    argument_cursor = v0_7;
    v0_7 = ((v0_6 - 4) & R13) == 0;
    v0_6 = ((v0_6 - 4));
    if (v0_7) goto L_8C067F4C;
    v0_6 = ((argument_cursor - 8));
    L_8C067F4C:;
    v0_6 = ((short)(*(int *)((v0_6 + 0x0))));
    goto L_8C067FC2;
    L_8C067F52:;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 117)) goto L_8C067F6C;
    if ((v0_6 == 88)) goto L_8C067F6C;
    if ((v0_6 == 120)) goto L_8C067F6C;
    if (!((v0_6 != 111))) goto L_8C067F6C;
    v0_6 = ((argument_cursor + 0x4));
    v0_7 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067FAC;
    v0_6 = ((argument_cursor + 0x8));
    goto L_8C067FAC;
    L_8C067F6C:;
    v0_6 = ((argument_cursor + 0x4));
    v0_7 = ((argument_cursor + 0x4));
    if ((((argument_cursor + 0x4) & R13) == 0)) goto L_8C067F7E;
    v0_6 = ((argument_cursor + 0x8));
    L_8C067F7E:;
    v0_7 = v0_6;
    argument_cursor = v0_7;
    v0_7 = ((v0_6 - 4) & R13) == 0;
    v0_6 = ((v0_6 - 4));
    if (v0_7) goto L_8C067FC0;
    v0_6 = ((argument_cursor - 8));
    L_8C067FC0:;
    v0_6 = ((*(int *)((v0_6 + 0x0))));
    goto L_8C067FC2;
    L_8C067FAC:;
    v0_7 = v0_6;
    argument_cursor = v0_7;
    v0_7 = ((v0_6 - 4) & R13) == 0;
    v0_6 = ((v0_6 - 4));
    if (v0_7) goto L_8C067FC0;
    v0_6 = ((argument_cursor - 8));
    goto L_8C067FC0;
    L_8C067E00:;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x1);
    *(unsigned int *)0x8C129AE4 = v0_4;
    goto L_8C067E0A;
    L_8C067D94:;
    v0_8 = (v0_7);
    goto L_8C067D96;
    L_8C067D7E:;
    v0_9 = (v0_6);
    goto L_8C067D80;
    L_8C067D40:;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x1);
    *(unsigned int *)0x8C129AE4 = v0_4;
    goto L_8C067D4A;
    L_8C067CCA:;
    v0_8 = (v0_7);
    goto L_8C067CCC;
    L_8C067CB4:;
    v0_9 = (v0_6);
    goto L_8C067CB6;
    L_8C067C22:;
    v0_7 = *(signed char *)((v0_2 + 0x0));
    v0_6 = (v0_7);
    if ((v0_7 == 45)) goto L_8C067C38;
    if ((v0_6 == 43)) goto L_8C067C3E;
    if ((v0_6 == 32)) goto L_8C067C58;
    if (!((v0_6 == 35))) goto L_8C067C6C;
    v0_6 = (((*(signed char *)((v0_3 + 0x0))) | 0x4));
    goto L_8C067C6A;
    L_8C067C6C:;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C067C6E;
    L_8C067C6A:;
    *(unsigned char *)((v0_3 + 0x0)) = v0_6;
    goto L_8C067C6C;
    L_8C067C58:;
    if ((((*(signed char *)((v0_3 + 0x0))) & 8) != 0)) goto L_8C067C6C;
    *(unsigned char *)((v0_3 + 0x0)) = ((*(signed char *)((v0_3 + 0x0))) | 0x10);
    goto L_8C067C6C;
    L_8C067C3E:;
    v0_6 = (((*(signed char *)((v0_3 + 0x0))) | 0x8));
    goto L_8C067C6A;
    L_8C067C38:;
    v0_6 = (((*(signed char *)((v0_3 + 0x0))) | 0x2));
    goto L_8C067C6A;
    L_8C068286:;
    FUN_8c068506(v0_0);
    v0_6 = ((*(int *)((v0_0 + 0x8))));
    goto L_8C06828C;
}

int FUN_8c057b20(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[52];

    register int R1;
    register float F0;
    register float F2;
    register float F12;
    register float F13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_12;
    register int v0_13;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    stk[40] = a8;
    stk[41] = a9;
    stk[42] = a10;
    stk[43] = a11;
    v0_9 = a4;
    v0_3 = a5;
    v0_7 = a6;
    v0_4 = a7;
    v0_0 = (v0_7);
    v0_6 = (a8);
    v0_1 = (v0_9);
    v0_8 = (v0_4);
    v0_2 = (v0_3);
    if (((*(signed char *)0x8C0C76B8) == 0)) goto L_8C057B70;
    *(int *)((int)stk + 28) = a11;
    *(int *)((int)stk + 24) = a10;
    *(int *)((int)stk + 20) = a9;
    v0_3 = v0_6;
    *(int *)((int)stk + 16) = v0_3;
    v0_9 = ((FUN_8c057960(v0_1, v0_2, v0_0, v0_8, v0_3, a9, a10, a11)));
    L_8C058002:;
    return v0_9;
    L_8C057B70:;
    *(unsigned int *)0x8C2D1D50 = 0x0;
    *(unsigned short *)(((int)stk + 36)) = 0x0;
    *(unsigned short *)(((int)stk + 32)) = 0x0;
    *(unsigned short *)(((int)stk + 72)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = 0x0;
    v0_5 = (0x0);
    v0_7 = (0x0);
    w0_0 = (0.0f);
    w0_1 = (0.0f);
    if (((int)v0_6 < 0)) goto L_8C057BC0;
    v0_6 = (v0_6);
    L_8C057BC8:;
    *(unsigned int *)(((int)stk + 56)) = (v0_6 + v0_0);
    if (((unsigned char)(*(signed char *)((a9 + 0x0))) != 1)) goto L_8C057BE4;
    (((struct o28_ushort *)(((int)stk + 32)))->v) = (FUN_8c019e40(v0_0));
    L_8C057BE4:;
    *(unsigned short *)(((int)stk + 36)) = (*(short *)((a10 + 0x0)));
    v0_0 = ((v0_0 + v0_8));
    if (((*(short *)(((int)stk + 36))) != -1)) goto L_8C057BFC;
    *(unsigned int *)(((int)stk + 68)) = 0x1;
    *(unsigned short *)(((int)stk + 36)) = v0_5;
    L_8C057BFC:;
    *(unsigned short *)(((int)stk + 52)) = v0_8;
    FUN_8c056980(v0_1, v0_2, w0_1);
    v0_6 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x0));
    v0_8 = *(int *)((v0_6 + 0x10));
    *(unsigned int *)(((int)stk + 64)) = (*(int *)((v0_8 + 0x0)));
    v0_6 = (v0_6);
    v0_9 = (v0_8);
    L_8C057FEA:;
    if (((unsigned int)v0_0 >= (unsigned int)(*(int *)(((int)stk + 56))))) goto L_8C057FF6;
    if (((*(signed char *)((v0_0 + 0x0))) != 0)) goto L_8C057FE0;
    L_8C057FF6:;
    if (((*(int *)0x8C2D1D50) == 0)) goto L_8C058000;
    *(unsigned int *)((v0_7 + 0x8)) = v0_5;
    L_8C058000:;
    v0_9 = ((*(int *)(((int)stk + 44))));
    goto L_8C058002;
    L_8C057FE0:;
    if (((unsigned int)v0_0 >= (unsigned int)(*(int *)(((int)stk + 56))))) goto L_8C057FEA;
    *(int *)((int)stk + 28) = (((int)stk + 32) + 0x14);
    *(int *)((int)stk + 24) = (((int)stk + 28) + 0x4);
    *(int *)((int)stk + 20) = (0x94 + ((int)stk + 24));
    *(int *)((int)stk + 16) = (((int)stk + 20) + 0x18);
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x14);
    v0_7 = (*(int *)(((int)stk + 68)));
    *(int *)((int)stk + 8) = v0_7;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x34);
    v0_0 = ((TFMT_pszReadNextChar2(v0_1, v0_2, v0_0, (((int)stk + 4) + 0x2C), (((int)stk + 8) + 0x34), v0_7, (((int)stk + 16) + 0x14), (((int)stk + 20) + 0x18), (0x94 + ((int)stk + 24)), (((int)stk + 28) + 0x4), (((int)stk + 32) + 0x14))));
    v0_10 = *(signed char *)(((int)stk + 48));   /* manual: read after the call, as the original does (the call may write it) */
    v0_8 = (0x8C0835BA);
    v0_9 = ((unsigned char)v0_10);
    v0_7 = ((FUN_8c0835ba((*(int *)((v0_1 + 0x28))))));
    if (((int)(unsigned char)v0_10 >= (int)0x20)) goto L_8C057CA0;
    *(unsigned short *)(((int)stk + 40)) = 0xFFFFFFFF;
    L_8C057CD4:;
    v0_8 = *(short *)(((int)stk + 40));
    v0_9 = (v0_8);
    if (((int)v0_8 < 0)) goto L_8C057CE2;
    if (!(((int)v0_9 < (int)(short)v0_7))) goto L_8C057CE2;
    if (((unsigned char)(*(signed char *)((a9 + 0x0))) != 1)) goto L_8C057DA0;
    v0_9 = *(short *)(((int)stk + 72));
    v0_8 = ((unsigned short)v0_9);
    if (((unsigned int)((((struct oA4_int *)(v0_6))->v)) >= (unsigned int)(unsigned short)v0_9)) goto L_8C057D58;
    FUN_8c082854(0x8C2D1D50);
    (((struct oA4_uint *)(v0_6))->v) = v0_8;
    FUN_8c0827c0(0x8C2D1D50, ((((struct oA4_int *)(v0_6))->v)));
    (((struct oA0_uint *)(v0_6))->v) = (*(int *)0x8C2D1D50);
    goto L_8C057D60;
    L_8C057CE2:;
    *(unsigned short *)((a10 + 0x0)) = (*(short *)(((int)stk + 36)));
    goto L_8C058000;
    L_8C057D60:;
    (((struct oA8_uint *)(v0_6))->v) = (*(int *)0x8C2D1D50);
    *(unsigned char *)((a9 + 0x0)) = v0_5;
    L_8C057DA8:;
    v0_10 = PLA_fn_hFindNextFreeSupObj();
    v0_8 = (v0_10);
    v0_9 = (v0_2);
    if (((*(int *)((v0_10 + 0x14))) == 0)) goto L_8C057DBE;
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C057DBE:;
    if (((*(int *)((v0_8 + 0x18))) == 0)) goto L_8C057DCA;
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C057DCA:;
    if (((*(int *)((v0_8 + 0x1C))) == 0)) goto L_8C057DF4;
    v0_10 = *(int *)((v0_8 + 0x1C));
    *(unsigned int *)((v0_10 + 0x10)) = ((*(int *)((v0_10 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C057DE6;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C057DE6:;
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C057DF4;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C057DF4:;
    *(unsigned int *)((v0_8 + 0x14)) = v0_5;
    *(unsigned int *)((v0_8 + 0x18)) = v0_5;
    *(unsigned int *)((v0_8 + 0x1C)) = v0_5;
    *(unsigned int *)((v0_8 + 0x14)) = v0_5;
    *(unsigned int *)((v0_8 + 0x18)) = (*(int *)((v0_9 + 0xC)));
    *(unsigned int *)((v0_8 + 0x1C)) = v0_9;
    if (((*(int *)((v0_9 + 0x8))) != 0)) goto L_8C057E0C;
    *(unsigned int *)((v0_9 + 0x8)) = v0_8;
    L_8C057E10:;
    *(unsigned int *)((v0_9 + 0xC)) = v0_8;
    *(unsigned int *)((v0_9 + 0x10)) = ((*(int *)((v0_9 + 0x10))) + 0x1);
    v0_10 = *(short *)(((int)stk + 32));
    v0_11 = *(int *)0x8C2D1D50;
    (((struct o10_uchar *)(((((v0_10 << 2) + v0_10) << 2) + v0_11)))->v) = 0x1;
    POS_fn_vSetIdentityMatrix((*(int *)((v0_8 + 0x20))), v0_3, v0_7, v0_4);
    *(unsigned int *)((((((v0_10 << 2) + v0_10) << 2) + v0_11) + 0x0)) = v0_8;
    v0_12 = *(short *)(((int)stk + 40));
    v0_13 = *(int *)(((int)stk + 64));
    v0_9 = ((((v0_12 << 2) << 2) + v0_13));
    v0_7 = (((((v0_10 << 2) + v0_10) << 2) + v0_11));
    if (((*(int *)(((((v0_12 << 2) << 2) + v0_13) + 0x4))) == 0)) goto L_8C057E80;
    v0_10 = (0x8);
    L_8C057E82:;
    *(unsigned int *)((v0_8 + 0x0)) = v0_10;
    *(unsigned int *)((v0_8 + 0x4)) = (*(int *)((v0_9 + 0x4)));
    (((struct o38_float *)(v0_8))->v) = 255.0f;
    if (((*(short *)(((int)stk + 32))) == 0)) goto L_8C057EAA;
    v0_8 = *(short *)(((int)stk + 32));
    *(unsigned int *)(((((((v0_8 - 1) << 2) + (v0_8 - 1)) << 2) + (*(int *)0x8C2D1D50)) + 0x8)) = v0_7;
    L_8C057EAA:;
    v0_8 = (((struct oA0_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v);
    *(unsigned int *)(((int)stk + 40)) = v0_8;
    v0_9 = ((*(short *)(((int)stk + 32))));
    if ((v0_8 == 0)) goto L_8C057ECC;
    v0_8 = ((*(int *)(((((((unsigned short)v0_9 << 2) + (unsigned short)v0_9) << 2) + (*(int *)(((int)stk + 40)))) + 0x0))));
    L_8C057ECE:;
    if (!((v0_8 != 0))) goto L_8C057FCE;
    w0_2 = (((struct o4_float *)(v0_1))->v);
    v0_8 = *(int *)((v0_8 + 0x20));
    *(float *)(((int)stk + 28)) = (w0_0 + w0_2);
    w0_4 = (((struct o10_float *)(v0_1))->v);
    w0_3 = (((struct o24_float *)(v0_1))->v);
    w0_2 = ((w0_0 + w0_2) + (FUN_8c05e9c0((-w0_4), w0_4)));
    w0_2 = w0_2 + 0.5f * w0_3;
    *(float *)(((int)stk + 100)) = w0_2;
    *(float *)(((int)stk + 104)) = w0_1;
    w0_2 = (((struct o10_float *)(v0_1))->v);
    *(float *)(((int)stk + 108)) = (((((struct o8_float *)(v0_1))->v)) + (FUN_8c05e9c0((-w0_2), w0_2)));
    POS_fn_vSetTranslationVector(v0_8, (((int)stk + 32) + 0x44));
    w0_3 = (((struct o20_float *)(v0_1))->v);
    v0_9 = (0x20);
    v0_8 = (v0_8);
    w0_4 = (w0_3);
    w0_5 = ((w0_3 + -1.0f));
    w0_2 = (9.99999975e-05f);
    w0_6 = (-1.0f);
    if ((!((w0_3 + -1.0f) > 0.0f))) goto L_8C057F80;
    w0_3 = (w0_5);
    goto L_8C057F8A;
    L_8C057FCE:;
    *(unsigned short *)(((int)stk + 32)) = ((*(short *)(((int)stk + 32))) + 0x1);
    v0_8 = *(short *)(((int)stk + 36));
    *(unsigned short *)(((int)stk + 36)) = (v0_8 + 0x1);
    *(unsigned short *)((a10 + 0x0)) = (v0_8 + 0x1);
    goto L_8C057FE0;
    L_8C057F8A:;
    if ((!(w0_3 > w0_2))) goto L_8C057FCE;
    *(float *)(((int)stk + 100)) = (*(float *)((v0_1 + v0_9)));
    *(float *)(((int)stk + 104)) = w0_1;
    *(float *)(((int)stk + 108)) = w0_1;
    *(float *)(((int)stk + 88)) = w0_1;
    *(float *)(((int)stk + 92)) = ((((struct o20_float *)(v0_1))->v));
    *(float *)(((int)stk + 96)) = w0_1;
    *(float *)(((int)stk + 76)) = w0_1;
    *(float *)(((int)stk + 80)) = w0_1;
    *(float *)(((int)stk + 84)) = ((((struct o20_float *)(v0_1))->v));
    POS_fn_vSetScaleMatrix(v0_8, (((int)stk + 32) + 0x44));
    goto L_8C057FCE;
    L_8C057F80:;
    w0_3 = (1.0f);
    w0_3 = (((-w0_4) + 1.0f));
    goto L_8C057F8A;
    L_8C057ECC:;
    v0_8 = (0x0);
    goto L_8C057ECE;
    L_8C057E80:;
    v0_10 = (0x1);
    goto L_8C057E82;
    L_8C057E0C:;
    *(unsigned int *)(((*(int *)((v0_9 + 0xC))) + 0x14)) = v0_8;
    goto L_8C057E10;
    L_8C057D58:;
    *(unsigned int *)0x8C2D1D50 = ((((struct oA0_int *)(v0_6))->v));
    goto L_8C057D60;
    L_8C057DA0:;
    *(unsigned int *)0x8C2D1D50 = ((((struct oA0_int *)(v0_6))->v));
    goto L_8C057DA8;
    L_8C057CA0:;
    if (((int)v0_9 < (int)0x61)) goto L_8C057CAC;
    if (((int)v0_9 <= (int)0x7A)) goto L_8C057CC2;
    L_8C057CAC:;
    if (((int)v0_9 < (int)0x41)) goto L_8C057CBC;
    if (((int)v0_9 > (int)0x5A)) goto L_8C057CBC;
    v0_9 = ((v0_9 - 32));
    L_8C057CC8:;
    *(unsigned short *)(((int)stk + 40)) = ((unsigned char)v0_9 + (*(int *)0x8C0C6484));
    v0_8 = (v0_9);
    goto L_8C057CD4;
    L_8C057CBC:;
    if (!(((int)v0_9 < (int)0xA0))) goto L_8C057CC2;
    v0_9 = ((v0_9 - 32));
    goto L_8C057CC8;
    L_8C057CC2:;
    v0_9 = ((v0_9 - 64));
    goto L_8C057CC8;
    L_8C057BC0:;
    v0_6 = ((FUN_8c019e40(v0_0)));
    goto L_8C057BC8;
}

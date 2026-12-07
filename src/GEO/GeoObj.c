struct o2E_short { char p[0x2E]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o32_ushort { char p[0x32]; unsigned short v; };
struct o32_short { char p[0x32]; short v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c085b20(int, int, int, int);
int GEO_fn_vUpdateMinMaxBoxWithPoint(int a4, int a5, int a6);
int GEO_hAllocGeometricObject(int a4, int a5);
int GEO_hGetParallelBox(int a4, int a5);
int GEO_vComputeObjectParallelBox(int a4, int a5);
int GEO_vCreateGeometricObject(int a4, int a5, int a6);
int GEO_vGetNormalOfGeometricObjectElement(int a4, int a5, int a6, int a7);
void GEO_vGetPointOfObject(int a4, int a5, int a6);
int GEO_vInitGeometricObject(int a4, int a5, int a6);
void GEO_vSetPointOfObject(int a4, int a5, int a6);
int GEO_xComputeIndexUsedByElements(int a4, int a5, int a6, int a7);
int GEO_xComputeObjectNormals(int);
int GEO_xGetElementType(int a4, int a5);
int GEO_xGetGeometricObjectNumberOfElementsMax(int a4);
int GEO_xGetParallelBoxIndexOfElement(int a4, int a5);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int GEO_xComputeObjectNormals(int a4)
{
    int a5 = 0;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    int stk[11];
    register int t190;
    register int t9;
    register int t13;
    register int t16;
    register int t36;
    register int t44;
    register int t45;
    register int t49;
    register int t47;
    register int t53;
    register int t54;
    register float u62;
    register int t70;
    register int t73;
    register int t77;
    register int t80;
    register int t84;
    register int t87;
    register int t97;
    register int t99;
    register int t103;
    register int t109;
    register int t113;
    register int t115;
    register float u120;
    register int t122;
    register float u124;
    register int t128;
    register float u129;
    register int t161;
    register int t162;
    register int t183;
    register int t164;
    register float u165;
    register float u166;
    register float u167;
    register float u174;
    register float u175;
    register int t19;
    register float u160;
    register int t51;
    register int t52;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register float u60;
    register float u61;
    register float u90;
    register int t91;
    register int t92;
    register float u93;
    register int t138;
    register int t139;
    register float u140;
    register float u169;
    float u170;

    t190 = 0x2C;
    if (((((struct o2C_short *)(a4))->v)) != 0) {
        if ((*(int *)((a4 + 0x4))) == 0) {
            t9 = (((struct o2C_short *)(a4))->v);
            if ((((t9 << 1) + t9) << 2) != 0) {
                if ((*(int *)0x8C0C758C) != 0) {
                    t13 = (((struct o2C_short *)(a4))->v);
                    t19 = (FUN_8c064e90((((t13 << 1) + t13) << 2)));
                } else {
                    t16 = (((struct o2C_short *)(a4))->v);
                    t19 = (FUN_8c0199c4((((t16 << 1) + t16) << 2)));
                }
                *(unsigned int *)((a4 + 0x4)) = t19;
            }
            if ((*(int *)((a4 + 0x4))) == 0) {
                ERM_fn_vClearLastError();
                *(int *)((int)stk + 20) = 0x5C;
                *(int *)((int)stk + 16) = 0x8C0BCC20;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x5C);
            }
            t36 = (((struct o2C_short *)(a4))->v);
            FUN_8c0686b8((*(int *)((a4 + 0x4))), 0x0, (((t36 << 1) + t36) << 2));
        }
        t44 = *(int *)((a4 + 0x4));
        t45 = (((struct o2C_short *)(a4))->v);
        t49 = t44;
        if ((unsigned int)t44 < (unsigned int)((((t45 << 1) + t45) << 2) + t44)) {
            t47 = t44;
            for (;;) {
                *(float *)((t47 + 0x0)) = 0.0f;
                (((struct o4_float *)(t47))->v) = 0.0f;
                (((struct o8_float *)(t47))->v) = 0.0f;
                t47 = (t47 + 0xC);
                if ((unsigned int)t47 >= (unsigned int)((((t45 << 1) + t45) << 2) + t44)) {
                    break;
                }
            }
            t49 = t47;
        }
        *(unsigned short *)(((int)stk + 24)) = 0x0;
        if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
            t53 = t49;
            t54 = ((((t45 << 1) + t45) << 2) + t44);
            u62 = f4;
            for (;;) {
                if ((*(short *)(((*(int *)((a4 + 0x10))) + ((*(short *)(((int)stk + 24))) << 1)))) == 1) {
                    t55 = (*(short *)(((int)stk + 24)));
                    t55 = (t55 << 2);
                    t55 = (*(int *)((t55 + (*(int *)((a4 + 0x14))))));
                    t70 = *(short *)((t55 + 0x4));
                    t56 = (*(int *)((t55 + 0x8)));
                    *(unsigned int *)(((int)stk + 28)) = (((t70 << 1) + (t70 << 2)) + t56);
                    t57 = 0x0;
                    if ((unsigned int)t56 < (unsigned int)(((t70 << 1) + (t70 << 2)) + t56)) {
                        for (;;) {
                            t58 = t56;
                            t73 = *(short *)((t58 + 0x4));
                            t59 = (*(int *)((a4 + 0x0)));
                            t53 = ((int)stk + 24);
                            t54 = (*(short *)((t58 + 0x0)));
                            t77 = *(short *)((t58 + 0x2));
                            t80 = t54;
                            t54 = (t54 << 1);
                            t54 = (t54 + t80);
                            t54 = (t54 << 2);
                            t54 = (t54 + t59);
                            t53 = (t53 + 0x8);
                            FUN_8c085b20(t53, t54, (t59 + (((t77 << 1) + t77) << 2)), (t59 + (((t73 << 1) + t73) << 2)));
                            t51 = (*(int *)((t55 + 0x10)));
                            t52 = (short)t57;
                            t84 = (((short)t57 << 1) + t52);
                            t52 = ((int)stk + 24);
                            t52 = (t52 + 0x8);
                            u61 = 0.0f;
                            t87 = ((t84 << 2) + t51);
                            t51 = (*(int *)((t52 + 0x4)));
                            *(unsigned int *)((t87 + 0x0)) = (*(int *)((t52 + 0x0)));
                            *(unsigned int *)((t87 + 0x4)) = t51;
                            *(unsigned int *)((t87 + 0x8)) = (*(int *)((t52 + 0x8)));
                            u60 = (*(float *)(((int)stk + 32)));
                            if ((u60 != u61) || ((u90 = *(float *)(((int)stk + 36)), t91 = (u60 == u61), u60 = u90, u60 != u61) || (t92 = (u60 == u61), u61 = 0.0f, u93 = *(float *)(((int)stk + 40)), u60 = u93, u60 != u61))) {
                                t59 = (*(short *)((t56 + 0x0)));
                                t52 = (*(int *)((a4 + 0x4)));
                                t97 = t59;
                                t59 = (t59 << 1);
                                t59 = (t59 + t97);
                                t59 = (t59 << 2);
                                t59 = (t59 + t52);
                                t54 = t59;
                                t53 = t59;
                                FUN_8c05e5f4(t53, t54, (((int)stk + 24) + 0x8));
                                t99 = *(short *)((t56 + 0x2));
                                t59 = (*(int *)((a4 + 0x4)));
                                t52 = 0x8C05E5F4;
                                t59 = (t59 + (((t99 << 1) + t99) << 2));
                                t54 = t59;
                                t53 = t59;
                                FUN_8c05e5f4(t53, t54, (((int)stk + 24) + 0x8));
                                t103 = *(short *)((t56 + 0x4));
                                t59 = (*(int *)((a4 + 0x4)));
                                t59 = (t59 + (((t103 << 1) + t103) << 2));
                                t54 = t59;
                                t53 = t59;
                                FUN_8c05e5f4(t53, t54, (((int)stk + 24) + 0x8));
                                t53 = (*(int *)((t55 + 0x10)));
                                t52 = (short)t57;
                                t51 = (short)t57;
                                t109 = (((short)t57 << 1) + t52);
                                t52 = t51;
                                t51 = (t51 << 1);
                                t51 = (t51 + t52);
                                t52 = (short)t57;
                                u60 = (*(float *)((((t109 << 2) + t53) + 0x0)));
                                t113 = (((short)t57 << 1) + t52);
                                t52 = (short)t57;
                                t115 = t52;
                                t52 = (t52 << 1);
                                t52 = (t52 + t115);
                                t52 = (t52 << 2);
                                t52 = (t52 + t53);
                                u61 = ((((struct o4_float *)(((t113 << 2) + t53)))->v));
                                t51 = (t51 << 2);
                                t51 = (t51 + t53);
                                u61 = (u61 * ((((struct o4_float *)(t52))->v)));
                                t52 = (short)t57;
                                u120 = u61;
                                u120 = u120 + (*(float *)((t51 + 0x0))) * u60;
                                u61 = u120;
                                t54 = (*(int *)((t55 + 0x10)));
                                t122 = (((short)t57 << 1) + t52);
                                t52 = (short)t57;
                                t51 = 0x8;
                                u124 = *(float *)((t51 + (((((short)t57 << 1) + t52) << 2) + t53)));
                                u60 = (*(float *)((((t122 << 2) + t53) + t51)));
                                t53 = (short)t57;
                                t128 = t53;
                                t53 = (t53 << 1);
                                u129 = u61;
                                u129 = u129 + u124 * u60;
                                u61 = u129;
                                t53 = (t53 + t128);
                                t53 = (t53 << 2);
                                t54 = (t54 + t53);
                                u61 = (iaFsrra(u61));
                                u62 = u61;
                                u61 = (*(float *)((t54 + 0x0)));
                                u60 = u62;
                                u60 = (u60 * u61);
                                *(float *)((t54 + 0x0)) = u60;
                                t54 = (*(int *)((t55 + 0x10)));
                                u60 = u62;
                                t54 = (t54 + t53);
                                u61 = ((((struct o4_float *)(t54))->v));
                                u60 = (u60 * u61);
                                (((struct o4_float *)(t54))->v) = u60;
                                t54 = (*(int *)((t55 + 0x10)));
                                t54 = (t54 + t53);
                                u61 = (*(float *)((t54 + t51)));
                                u62 = (u62 * u61);
                                *(float *)((t54 + t51)) = u62;
                                t138 = t53;
                                t139 = t54;
                                u140 = u62;
                            }
                            u62 = u140;
                            t53 = t138;
                            t54 = t139;
                            t56 = (t56 + 0x6);
                            t57 = (t57 + 0x1);
                            if ((unsigned int)t56 < (unsigned int)(*(int *)(((int)stk + 28)))) continue;
                            break;
                        }
                    }
                }
                t51 = (*(short *)(((int)stk + 24)));
                t51 = (t51 + 0x1);
                *(unsigned short *)(((int)stk + 24)) = t51;
                t51 = (short)t51;
                if ((int)t51 < (int)((((struct o2E_short *)(a4))->v))) continue;
                break;
            }
            u160 = u62;
        }
        t161 = *(int *)((a4 + 0x4));
        t162 = (((struct o2C_short *)(a4))->v);
        t183 = 0x2C;
        if ((unsigned int)t161 < (unsigned int)((((t162 << 1) + t162) << 2) + t161)) {
            t164 = t161;
            u165 = u160;
            u166 = f5;
            u167 = f6;
            for (;;) {
                if (((*(float *)((t164 + 0x0))) == 0.0f) && ((u169 = (((struct o4_float *)(t164))->v), u169 == 0.0f) && (u170 = (((struct o8_float *)(t164))->v), u170 == 0.0f))) {
                    *(float *)((t164 + 0x0)) = 0.0f;
                    (((struct o4_float *)(t164))->v) = 0.0f;
                    (((struct o8_float *)(t164))->v) = 1.0f;
                } else {
                    u165 = (*(float *)((t164 + 0x0)));
                    u167 = ((((struct o4_float *)(t164))->v));
                    u166 = ((((struct o8_float *)(t164))->v));
                    u174 = (u167 * u167);
                    u174 = u174 + u165 * u165;
                    u175 = u174;
                    u175 = u175 + u166 * u166;
                    u165 = (iaFsrra(u175));
                    *(float *)((t164 + 0x0)) = (u165 * (*(float *)((t164 + 0x0))));
                    (((struct o4_float *)(t164))->v) = (u165 * ((((struct o4_float *)(t164))->v)));
                    u165 = (u165 * ((((struct o8_float *)(t164))->v)));
                    (((struct o8_float *)(t164))->v) = u165;
                }
                t164 = (t164 + 0xC);
                if ((unsigned int)t164 >= (unsigned int)((((t162 << 1) + t162) << 2) + t161)) {
                    break;
                }
            }
            t183 = 0x8;
        }
        t190 = t183;
    }
    return t190;
}

int GEO_xComputeIndexUsedByElements(int a4, int a5, int a6, int a7)
{
    int stk[22];

    register int R1;
    register int R2;
    int R8;
    int R9;
    int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_1 = a7;
    v0_2 = (((struct o2E_short *)(v0_0))->v);
    v0_5 = (v0_2);
    v0_1 = (v0_0);
    if ((v0_2 != 1)) goto L_8C0860A0;
    L_8C086462:;
    return v0_5;
    L_8C0860A0:;
    *(unsigned short *)(((int)stk + 24)) = 0x0;
    R11 = (0x1);
    v0_2 = (0x0);
    v0_3 = ((((int)stk + 24) + 0x4));
    R8 = (0x80);
    R9 = (0x7);
    L_8C086454:;
    v0_5 = (0x2E);
    if (((int)(*(short *)(((int)stk + 24))) >= (int)((((struct o2E_short *)(v0_1))->v)))) goto L_8C086462;
    if (!(((*(short *)(((*(int *)((v0_1 + 0x10))) + ((*(short *)(((int)stk + 24))) << 1)))) == 1))) goto L_8C08644E;
    v0_5 = *(int *)((((*(short *)(((int)stk + 24))) << 2) + (*(int *)((v0_1 + 0x14)))));
    FUN_8c0686b8(v0_3, 0x0, ((((((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 1) >> 1) >> 1));
    v0_4 = (v0_5);
    v0_0 = (v0_2);
    if (((int)(*(short *)((v0_5 + 0x4))) <= 0)) goto L_8C086174;
    goto L_8C086114;
    L_8C08644E:;
    *(unsigned short *)(((int)stk + 24)) = ((*(short *)(((int)stk + 24))) + 0x1);
    goto L_8C086454;
    L_8C086114:;
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x0));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x2));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = *(short *)((((*(int *)((v0_4 + 0x8))) + (((short)v0_0 << 1) + ((short)v0_0 << 2))) + 0x4));
    *(unsigned char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1))) = ((*(signed char *)((v0_3 + ((unsigned int)((unsigned int)v0_5 >> 2) >> 1)))) | ((int)R11 << (int)(v0_5 & R9)));
    v0_5 = (int)(short)(v0_0 + 0x1) < (int)(*(short *)((v0_4 + 0x4)));
    v0_0 = ((v0_0 + 0x1));
    if (v0_5) goto L_8C086114;
    L_8C086174:;
    *(unsigned short *)((v0_4 + 0x1C)) = v0_2;
    v0_0 = (v0_2);
    if (((unsigned int)0x0 >= (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C086226;
    L_8C08618A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R11) == 0)) goto L_8C08619A;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C08619A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x2) == 0)) goto L_8C0861AC;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C0861AC:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x4) == 0)) goto L_8C0861BE;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C0861BE:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x8) == 0)) goto L_8C0861D0;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C0861D0:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x10) == 0)) goto L_8C0861E2;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C0861E2:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x20) == 0)) goto L_8C0861F4;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C0861F4:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x40) == 0)) goto L_8C086206;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C086206:;
    v0_5 = ((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R8) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_5) goto L_8C086218;
    *(unsigned short *)((v0_4 + 0x1C)) = ((*(short *)((v0_4 + 0x1C))) + 0x1);
    L_8C086218:;
    if (((unsigned int)v0_0 < (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C08618A;
    L_8C086226:;
    if (((*(short *)((v0_4 + 0x1C))) != ((((struct o2C_short *)(v0_1))->v)))) goto L_8C086236;
    goto L_8C08644E;
    L_8C086236:;
    if ((((*(short *)((v0_4 + 0x1C))) << 1) == 0)) goto L_8C0862D2;
    if (((*(int *)0x8C0C758C) == 0)) goto L_8C0862C0;
    v0_5 = ((FUN_8c064e90(((*(short *)((v0_4 + 0x1C))) << 1))));
    L_8C0862CE:;
    *(unsigned int *)((v0_4 + 0x18)) = v0_5;
    L_8C0862D2:;
    if (((*(int *)((v0_4 + 0x18))) != 0)) goto L_8C086306;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0xD7;
    *(int *)((int)stk + 16) = 0x8C0BCC20;
    v0_0 = v0_2;
    *(int *)((int)stk + 12) = v0_0;
    *(int *)((int)stk + 8) = 0xFF;
    *(int *)((int)stk + 4) = 0xFF;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, v0_0, 0x8C0BCC20, 0xD7);
    L_8C086306:;
    FUN_8c0686b8((*(int *)((v0_4 + 0x18))), 0x0, ((*(short *)((v0_4 + 0x1C))) << 1));
    v0_0 = (v0_2);
    v0_5 = (v0_2);
    if (((unsigned int)0x0 < (unsigned int)((unsigned int)((unsigned int)(((((struct o2C_short *)(v0_1))->v)) + 0x7) >> 2) >> 1))) goto L_8C08632C;
    goto L_8C08644E;
    L_8C08632C:;
    v0_6 = (v0_0);
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R11) == 0)) goto L_8C086348;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = ((v0_0 << 2) << 1);
    v0_5 = ((v0_5 + 0x1));
    L_8C086348:;
    v0_6 = (((v0_6 << 2) << 1));
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x2) == 0)) goto L_8C086366;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x1);
    v0_5 = ((v0_5 + 0x1));
    L_8C086366:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x4) == 0)) goto L_8C086380;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x2);
    v0_5 = ((v0_5 + 0x1));
    L_8C086380:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x8) == 0)) goto L_8C08639A;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x3);
    v0_5 = ((v0_5 + 0x1));
    L_8C08639A:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x10) == 0)) goto L_8C0863B4;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x4);
    v0_5 = ((v0_5 + 0x1));
    L_8C0863B4:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x20) == 0)) goto L_8C0863CE;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x5);
    v0_5 = ((v0_5 + 0x1));
    L_8C0863CE:;
    if ((((unsigned char)(*(signed char *)((v0_3 + v0_0))) & 0x40) == 0)) goto L_8C0863E8;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x6);
    v0_5 = ((v0_5 + 0x1));
    L_8C0863E8:;
    v0_7 = ((unsigned char)(*(signed char *)((v0_3 + v0_0))) & R8) == 0;
    v0_0 = ((v0_0 + 0x1));
    if (v0_7) goto L_8C086400;
    *(unsigned short *)(((v0_5 << 1) + (*(int *)((v0_4 + 0x18))))) = (v0_6 + 0x7);
    v0_5 = ((v0_5 + 0x1));
    L_8C086400:;
    v0_6 = (((((struct o2C_short *)(v0_1))->v)));
    if (((unsigned int)v0_0 >= (unsigned int)((unsigned int)((unsigned int)(v0_6 + 0x7) >> 2) >> 1))) goto L_8C08644E;
    goto L_8C08632C;
    L_8C0862C0:;
    v0_5 = ((FUN_8c0199c4(((*(short *)((v0_4 + 0x1C))) << 1))));
    goto L_8C0862CE;
}

int GEO_hAllocGeometricObject(int xNbPoints, int xNbElements)
{
    int stk[8];
    register int t13;
    register int t37;
    register int t57;
    register int t3;
    register int t19;
    register int t42;
    register int t63;
    register int t82;

    *(unsigned short *)(((int)stk + 28)) = xNbPoints;
    *(unsigned short *)(((int)stk + 24)) = xNbElements;
    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x44));
    } else {
        t3 = (FUN_8c0199c4(0x44));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x117;
        *(int *)((int)stk + 16) = 0x8C0BCC20;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x117);
    }
    FUN_8c0686b8(t3, 0x0, 0x44);
    (((struct o2E_ushort *)(t3))->v) = (*(short *)(((int)stk + 24)));
    (((struct o2C_ushort *)(t3))->v) = (*(short *)(((int)stk + 28)));
    t13 = *(short *)(((int)stk + 24));
    if ((t13 << 1) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t19 = (FUN_8c064e90((t13 << 1)));
        } else {
            t19 = (FUN_8c0199c4((t13 << 1)));
        }
        *(unsigned int *)((t3 + 0x10)) = t19;
    }
    if ((*(int *)((t3 + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x11E;
        *(int *)((int)stk + 16) = 0x8C0BCC20;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x11E);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x10))), 0x0, (t13 << 1));
    t37 = *(short *)(((int)stk + 24));
    if ((t37 << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t42 = (FUN_8c064e90((t37 << 2)));
        } else {
            t42 = (FUN_8c0199c4((t37 << 2)));
        }
        *(unsigned int *)((t3 + 0x14)) = t42;
    }
    if ((*(int *)((t3 + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x121;
        *(int *)((int)stk + 16) = 0x8C0BCC20;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x121);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x14))), 0x0, (t37 << 2));
    t57 = *(short *)(((int)stk + 28));
    if ((((t57 << 1) + t57) << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t63 = (FUN_8c064e90((((t57 << 1) + t57) << 2)));
        } else {
            t63 = (FUN_8c0199c4((((t57 << 1) + t57) << 2)));
        }
        *(unsigned int *)((t3 + 0x0)) = t63;
    }
    if ((*(int *)((t3 + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x125;
        *(int *)((int)stk + 16) = 0x8C0BCC20;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x125);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x0))), 0x0, (((t57 << 1) + t57) << 2));
    if ((((t57 << 1) + t57) << 2) != 0) {
        if ((*(int *)0x8C0C758C) != 0) {
            t82 = (FUN_8c064e90((((t57 << 1) + t57) << 2)));
        } else {
            t82 = (FUN_8c0199c4((((t57 << 1) + t57) << 2)));
        }
        *(unsigned int *)((t3 + 0x4)) = t82;
    }
    if ((*(int *)((t3 + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x129;
        *(int *)((int)stk + 16) = 0x8C0BCC20;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BCC20, 0x129);
    }
    FUN_8c0686b8((*(int *)((t3 + 0x4))), 0x0, (((t57 << 1) + t57) << 2));
    return t3;
}

int GEO_vInitGeometricObject(int p_stObjectToCreate, int xNbPoints, int xNbElements)
{
    register int t1;
    register int t2;

    t2 = *(int *)((p_stObjectToCreate + 0x10));
    if ((int)(short)xNbElements > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned short *)((t2 + 0x0)) = 0x0;
            t2 = (t2 + 0x2);
            if ((int)(short)t1 >= (int)(short)xNbElements) {
                break;
            }
        }
    }
    *(unsigned int *)((p_stObjectToCreate + 0x18)) = 0x0;
    (((struct o32_ushort *)(p_stObjectToCreate))->v) = 0x0;
    *(unsigned int *)((p_stObjectToCreate + 0x24)) = 0x0;
    *(unsigned int *)((p_stObjectToCreate + 0x28)) = 0x0;
    return 0x32;
}

int GEO_vCreateGeometricObject(int p_hObject, int xNbPoints, int xNbElements)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = p_hObject;
    *(unsigned short *)(((int)stk + 0)) = xNbPoints;
    *(unsigned short *)(((int)stk + 4)) = xNbElements;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (GEO_hAllocGeometricObject((*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4)))));
    return GEO_vInitGeometricObject((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

void GEO_vSetPointOfObject(int hObject, int p_stPoint, int xIndexOfPoint)
{
    register int t0;
    register int t3;

    t0 = *(int *)((hObject + 0x0));
    t3 = *(int *)((p_stPoint + 0x4));
    *(unsigned int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x0)) = (*(int *)((p_stPoint + 0x0)));
    *(unsigned int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x4)) = t3;
    *(unsigned int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x8)) = (*(int *)((p_stPoint + 0x8)));
}

void GEO_vGetPointOfObject(int hObject, int p_stPoint, int xIndexOfPoint)
{
    register int t0;
    register int t3;

    t0 = *(int *)((hObject + 0x0));
    t3 = *(int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x4));
    *(unsigned int *)((p_stPoint + 0x0)) = (*(int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x0)));
    *(unsigned int *)((p_stPoint + 0x4)) = t3;
    *(unsigned int *)((p_stPoint + 0x8)) = (*(int *)(((((((short)xIndexOfPoint << 1) + (short)xIndexOfPoint) << 2) + t0) + 0x8)));
}

int GEO_xGetElementType(int hObject, int xElement)
{
    return (*(short *)(((*(int *)((hObject + 0x10))) + ((short)xElement << 1))));
}

int GEO_xGetGeometricObjectNumberOfElementsMax(int hObject)
{
    return ((((struct o2E_short *)(hObject))->v));
}

int GEO_vGetNormalOfGeometricObjectElement(int hObject, int xElementIndex, int xDataElementIndex, int p_stNormal)
{
    int stk[2];
    register int t2;
    register int t4;
    register int t5;

    *(unsigned short *)(((int)stk + 0)) = xDataElementIndex;
    *(float *)((p_stNormal + 0x0)) = 0.0f;
    (((struct o4_float *)(p_stNormal))->v) = 0.0f;
    (((struct o8_float *)(p_stNormal))->v) = 0.0f;
    t2 = *(short *)(((*(int *)((hObject + 0x10))) + ((short)xElementIndex << 1)));
    if (t2 == 1) {
        t4 = *(int *)((((short)xElementIndex << 2) + (*(int *)((hObject + 0x14)))));
        *(unsigned int *)(((int)stk + 4)) = t4;
        t5 = *(short *)(((int)stk + 0));
        return FUN_8c05e6ea(p_stNormal, ((((t5 << 1) + t5) << 2) + (*(int *)((t4 + 0x10)))));
    }
    return t2;
}

int GEO_hGetParallelBox(int hObject, int xParallelBox)
{
    if ((int)(short)xParallelBox < (int)((((struct o32_short *)(hObject))->v))) {
        return ((((((short)xParallelBox << 1) + (short)xParallelBox) << 2) << 1) + (*(int *)((hObject + 0x24))));
    }
    return 0x0;
}

int GEO_xGetParallelBoxIndexOfElement(int hObject, int xIndexOfElement)
{
    int t2;

    t2 = *(short *)(((*(int *)((hObject + 0x10))) + ((short)xIndexOfElement << 1)));
    if (t2 != 1) {
        if ((t2 != 7) && (t2 != 8)) {
            if (t2 != 3) {
                return 0xFFFFFFFF;
            }
            return (*(short *)(((*(int *)((((short)xIndexOfElement << 2) + (*(int *)((hObject + 0x14)))))) + 0xC)));
        }
        return (*(short *)(((*(int *)((((short)xIndexOfElement << 2) + (*(int *)((hObject + 0x14)))))) + 0x6)));
    }
    return (*(short *)(((*(int *)((((short)xIndexOfElement << 2) + (*(int *)((hObject + 0x14)))))) + 0x1E)));
}

int GEO_fn_vUpdateMinMaxBoxWithPoint(int p_stMinPoint, int p_stMaxPoint, int p_stPoint)
{
    if ((*(float *)((p_stMinPoint + 0x0))) > (*(float *)((p_stPoint + 0x0)))) {
        *(float *)((p_stMinPoint + 0x0)) = (*(float *)((p_stPoint + 0x0)));
    } else {
        if ((*(float *)((p_stPoint + 0x0))) > (*(float *)((p_stMaxPoint + 0x0)))) {
            *(float *)((p_stMaxPoint + 0x0)) = (*(float *)((p_stPoint + 0x0)));
        }
    }
    if (((((struct o4_float *)(p_stMinPoint))->v)) > ((((struct o4_float *)(p_stPoint))->v))) {
        (((struct o4_float *)(p_stMinPoint))->v) = ((((struct o4_float *)(p_stPoint))->v));
    } else {
        if (((((struct o4_float *)(p_stPoint))->v)) > ((((struct o4_float *)(p_stMaxPoint))->v))) {
            (((struct o4_float *)(p_stMaxPoint))->v) = ((((struct o4_float *)(p_stPoint))->v));
        }
    }
    if (((((struct o8_float *)(p_stMinPoint))->v)) > ((((struct o8_float *)(p_stPoint))->v))) {
        (((struct o8_float *)(p_stMinPoint))->v) = ((((struct o8_float *)(p_stPoint))->v));
    } else {
        if (((((struct o8_float *)(p_stPoint))->v)) > ((((struct o8_float *)(p_stMaxPoint))->v))) {
            (((struct o8_float *)(p_stMaxPoint))->v) = ((((struct o8_float *)(p_stPoint))->v));
        }
    }
    return 0x8;
}

int GEO_vComputeObjectParallelBox(int hObject, int xParallelBox)
{
    int stk[4];
    register int t1;
    register int t175;
    register int t169;
    register int t3;
    register int t6;
    register int t16;
    register int t20;
    register int t26;
    register int t30;
    register int t38;
    register int t46;
    register int t51;
    register int t59;
    register int t62;
    register int t66;
    register int t77;
    register int t82;
    register int t89;
    register int t93;
    register int t98;
    register int t102;
    register int t123;
    register int t128;
    register int t135;
    register int t139;
    register int t144;
    register int t150;
    register int t154;
    register int t167;
    register int t4;
    int t44;
    int t74;
    int t120;

    *(unsigned short *)(((int)stk + 12)) = xParallelBox;
    t1 = GEO_hGetParallelBox(hObject, (*(short *)(((int)stk + 12))));
    t175 = t1;
    if (t1 != 0) {
        *(unsigned short *)(((int)stk + 4)) = 0x0;
        t169 = 0x2E;
        if ((int)((((struct o2E_short *)(hObject))->v)) > 0) {
            t3 = 0x0;
            for (;;) {
                t6 = GEO_xGetParallelBoxIndexOfElement(hObject, (*(short *)(((int)stk + 4))));
                if ((short)t6 == (*(short *)(((int)stk + 12)))) {
                    t16 = *(short *)(((int)stk + 4));
                    t20 = *(short *)(((*(int *)((hObject + 0x10))) + ((*(short *)(((int)stk + 4))) << 1)));
                    if (t20 != 1) {
                        if (t20 == 3) {
                            t4 = (*(int *)(((t16 << 2) + (*(int *)((hObject + 0x14))))));
                            if (t3 == 0) {
                                t26 = *(short *)((t4 + 0xE));
                                FUN_8c05e6ea(t1, ((*(int *)((hObject + 0x0))) + (((t26 << 1) + t26) << 2)));
                                t30 = *(short *)((t4 + 0xE));
                                FUN_8c05e6ea((t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t30 << 1) + t30) << 2)));
                                t3 = 0x1;
                            }
                            t38 = *(short *)((t4 + 0xE));
                            GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t38 << 1) + t38) << 2)));
                        } else {
                            if (t20 == 7) {
                                t4 = (*(int *)(((t16 << 2) + (*(int *)((hObject + 0x14))))));
                                if ((t3 == 0) && (t44 = *(short *)((t4 + 0x4)), t44 != 0)) {
                                    t46 = *(short *)(((*(int *)((t4 + 0x0))) + 0x8));
                                    FUN_8c05e6ea(t1, ((*(int *)((hObject + 0x0))) + (((t46 << 1) + t46) << 2)));
                                    t51 = *(short *)(((*(int *)((t4 + 0x0))) + 0x8));
                                    FUN_8c05e6ea((t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t51 << 1) + t51) << 2)));
                                    t3 = 0x1;
                                }
                                *(unsigned short *)(((int)stk + 0)) = 0x0;
                                if ((int)(*(short *)((t4 + 0x4))) > 0) {
                                    for (;;) {
                                        t59 = *(short *)(((int)stk + 0));
                                        t62 = *(short *)((((((t59 << 1) + t59) << 2) + (*(int *)((t4 + 0x0)))) + 0x8));
                                        GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t62 << 1) + t62) << 2)));
                                        t66 = *(short *)(((int)stk + 0));
                                        *(unsigned short *)(((int)stk + 0)) = (t66 + 0x1);
                                        if ((int)(short)(t66 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (t20 == 8) {
                                    t4 = (*(int *)(((t16 << 2) + (*(int *)((hObject + 0x14))))));
                                    if ((t3 == 0) && (t74 = *(short *)((t4 + 0x4)), t74 != 0)) {
                                        t77 = *(short *)(((*(int *)((t4 + 0x0))) + 0x0));
                                        FUN_8c05e6ea(t1, ((((t77 << 1) + t77) << 2) + (*(int *)((hObject + 0x0)))));
                                        t82 = *(short *)(((*(int *)((t4 + 0x0))) + 0x0));
                                        FUN_8c05e6ea((t1 + 0xC), ((((t82 << 1) + t82) << 2) + (*(int *)((hObject + 0x0)))));
                                        t3 = 0x1;
                                    }
                                    *(unsigned short *)(((int)stk + 0)) = 0x0;
                                    if ((int)(*(short *)((t4 + 0x4))) > 0) {
                                        for (;;) {
                                            t89 = *(short *)(((int)stk + 0));
                                            *(unsigned int *)(((int)stk + 8)) = ((t89 << 2) << 1);
                                            t93 = *(short *)(((((t89 << 2) << 1) + (*(int *)((t4 + 0x0)))) + 0x0));
                                            GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((((t93 << 1) + t93) << 2) + (*(int *)((hObject + 0x0)))));
                                            t98 = *(short *)((((*(int *)((t4 + 0x0))) + (*(int *)(((int)stk + 8)))) + 0x2));
                                            GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t98 << 1) + t98) << 2)));
                                            t102 = *(short *)(((int)stk + 0));
                                            *(unsigned short *)(((int)stk + 0)) = (t102 + 0x1);
                                            if ((int)(short)(t102 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        t4 = (*(int *)(((t16 << 2) + (*(int *)((hObject + 0x14))))));
                        if ((t3 == 0) && (t120 = *(short *)((t4 + 0x4)), t120 != 0)) {
                            t123 = *(short *)(((*(int *)((t4 + 0x8))) + 0x0));
                            FUN_8c05e6ea(t1, ((((t123 << 1) + t123) << 2) + (*(int *)((hObject + 0x0)))));
                            t128 = *(short *)(((*(int *)((t4 + 0x8))) + 0x0));
                            FUN_8c05e6ea((t1 + 0xC), ((((t128 << 1) + t128) << 2) + (*(int *)((hObject + 0x0)))));
                            t3 = 0x1;
                        }
                        *(unsigned short *)(((int)stk + 0)) = 0x0;
                        if ((int)(*(short *)((t4 + 0x4))) <= 0) {
                        } else {
                            for (;;) {
                                t135 = *(short *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 8)) = ((t135 << 1) + (t135 << 2));
                                t139 = *(short *)(((((t135 << 1) + (t135 << 2)) + (*(int *)((t4 + 0x8)))) + 0x0));
                                GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((((t139 << 1) + t139) << 2) + (*(int *)((hObject + 0x0)))));
                                t144 = *(short *)((((*(int *)((t4 + 0x8))) + (*(int *)(((int)stk + 8)))) + 0x2));
                                GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t144 << 1) + t144) << 2)));
                                t150 = *(short *)((((*(int *)((t4 + 0x8))) + (*(int *)(((int)stk + 8)))) + 0x4));
                                GEO_fn_vUpdateMinMaxBoxWithPoint(t1, (t1 + 0xC), ((*(int *)((hObject + 0x0))) + (((t150 << 1) + t150) << 2)));
                                t154 = *(short *)(((int)stk + 0));
                                *(unsigned short *)(((int)stk + 0)) = (t154 + 0x1);
                                if ((int)(short)(t154 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                    break;
                                }
                            }
                        }
                    }
                }
                t167 = *(short *)(((int)stk + 4));
                *(unsigned short *)(((int)stk + 4)) = (t167 + 0x1);
                if ((int)(short)(t167 + 0x1) < (int)((((struct o2E_short *)(hObject))->v))) continue;
                break;
            }
            t169 = (short)(t167 + 0x1);
        }
        t175 = t169;
    }
    return t175;
}

/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o13C_int { char p[0x13C]; int v; };

struct o280_short { char p[0x280]; short v; };

struct o284_int { char p[0x284]; int v; };

struct o2E_short { char p[0x2E]; short v; };

struct o32_ushort { char p[0x32]; unsigned short v; };

struct o4_int { char p[0x4]; int v; };

struct o40_uint { char p[0x40]; unsigned int v; };

struct oBC_uint { char p[0xBC]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);

int POS_fn_vInvertIsoMatrix(int, int, int, int);

int POS_fn_vSetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationMatrix(int, int, int, int);

int POS_fn_vGetRotationVector(int, int, int, int);

int POS_fn_vGetTranslationVector(int, int);

int FUN_8c0199c4(int);

int COL_fn_vExploreOctreeWithSegment(int, int, int, int, int, int);

int FUN_8c055c1a(int);

int FUN_8c05a40e(int);

float FUN_8c05e55c(int, int);

int FUN_8c064e90(int);

float FUN_8c0686fc(float);

int fn_vOnAIErm_M_UpdateLastError(int, int);

int INT_fn_bIntersectSegmentWithBox(int, int, int, int, int, int, int, int);

int INT_fn_bIntersectSegmentWithTriangle(int, int, int, int, int, int, int, int, float);

int INT_fn_bIntersectSegmentWithSphere(int, int, int, int, float);

int INT_fn_vViewAndAddFaceElementInList(int, int, int, int, int, int);

int FUN_8c080740(void);

int FUN_8c085660(int, int, int);

int GMT_fn_hGetCollideMaterialIdentifier(int);

int FUN_8c089380(int);

int FUN_8c089406(int);

int FUN_8c08949a(int);

extern int FUN_8c089510();

int FUN_8c089740(int);

int FUN_8c0897fc(int, int, int);

int FUN_8c0898e6(int);

int FUN_8c0899bc(int);

int FUN_8c089aa6(int, int);

int FUN_8c089b34(int, int);

int FUN_8c089c58(int, int);

int FUN_8c089dfc(int, int, int);

int FUN_8c0ae936(int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, float);

float cos(float);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int memmove(int, int, int);

int FUN_8c05d8a0(void);

int INT_fn_bIntersectSegmentWithFaceOfGeometricObject(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int fn_p_stCode4PersoLePlusProche(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c08a840(int a4, int a5, int a6);

int FUN_8c05d8a0(void)
{
    int stk[2];
    register int t0;
    register int t9;
    register int t13;
    register int t23;
    register int t32;
    register int t62;
    register int t66;
    register int t76;
    register int t85;
    register int t115;
    register int t119;
    register int t129;
    register int t138;
    register int t168;
    register int t172;
    register int t182;
    register int t191;
    register int t213;
    register int t222;
    register int t226;
    register int t236;
    register int t245;
    register int t271;
    register int t273;
    register int t274;
    register int t276;
    register int t277;
    register int t278;
    register int t279;
    register int t4;
    register int t17;
    register int t27;
    register int t36;
    register int t57;
    register int t70;
    register int t80;
    register int t89;
    register int t110;
    register int t123;
    register int t133;
    register int t142;
    register int t163;
    register int t176;
    register int t186;
    register int t195;
    register int t217;
    register int t230;
    register int t240;
    register int t249;

    t0 = 0x0;
    for (;;) {
        *(unsigned int *)(((int)stk + 4)) = (t0 + 0x8C2D20E4);
        *(int *)((int)stk + 0) = (t0 + 0x8C2D20E4);
        if ((*(int *)0x8C0C758C) != 0) {
            t4 = (FUN_8c064e90(0xC));
        } else {
            t4 = (FUN_8c0199c4(0xC));
        }
        *(unsigned int *)(((t0 + 0x8C2D20E4) + 0x0)) = t4;
        *(unsigned int *)0x8C2D215C = ((*(int *)0x8C2D215C) + 0x1);
        t9 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        *(int *)((int)stk + 0) = t9;
        *(unsigned int *)((t9 + 0x0)) = (FUN_8c080740());
        *(unsigned int *)((0x8C2D2160 + t0)) = 0x0;
        t13 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0));
        *(int *)((int)stk + 0) = (0x4 + t13);
        if ((*(int *)0x8C0C758C) != 0) {
            t17 = (FUN_8c064e90(0x44));
        } else {
            t17 = (FUN_8c0199c4(0x44));
        }
        *(unsigned int *)(((0x4 + t13) + 0x0)) = t17;
        t23 = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)));
        *(int *)((int)stk + 0) = t23;
        if ((*(int *)0x8C0C758C) != 0) {
            t27 = (FUN_8c064e90(0x1770));
        } else {
            t27 = (FUN_8c0199c4(0x1770));
        }
        *(unsigned int *)((t23 + 0x0)) = t27;
        t32 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4));
        *(int *)((int)stk + 0) = (0x4 + t32);
        if ((*(int *)0x8C0C758C) != 0) {
            t36 = (FUN_8c064e90(0x1770));
        } else {
            t36 = (FUN_8c0199c4(0x1770));
        }
        t0 = (t0 + 0x4);
        *(unsigned int *)(((0x4 + t32) + 0x0)) = t36;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x18)) = 0x0;
        (((struct o32_ushort *)((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x24)) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x28)) = 0x0;
        *(unsigned int *)(((int)stk + 4)) = (t0 + 0x8C2D20E4);
        *(int *)((int)stk + 0) = (t0 + 0x8C2D20E4);
        if ((*(int *)0x8C0C758C) != 0) {
            t57 = (FUN_8c064e90(0xC));
        } else {
            t57 = (FUN_8c0199c4(0xC));
        }
        *(unsigned int *)(((t0 + 0x8C2D20E4) + 0x0)) = t57;
        *(unsigned int *)0x8C2D215C = ((*(int *)0x8C2D215C) + 0x1);
        t62 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        *(int *)((int)stk + 0) = t62;
        *(unsigned int *)((t62 + 0x0)) = (FUN_8c080740());
        *(unsigned int *)((0x8C2D2160 + t0)) = 0x0;
        t66 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0));
        *(int *)((int)stk + 0) = (0x4 + t66);
        if ((*(int *)0x8C0C758C) != 0) {
            t70 = (FUN_8c064e90(0x44));
        } else {
            t70 = (FUN_8c0199c4(0x44));
        }
        *(unsigned int *)(((0x4 + t66) + 0x0)) = t70;
        t76 = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)));
        *(int *)((int)stk + 0) = t76;
        if ((*(int *)0x8C0C758C) != 0) {
            t80 = (FUN_8c064e90(0x1770));
        } else {
            t80 = (FUN_8c0199c4(0x1770));
        }
        *(unsigned int *)((t76 + 0x0)) = t80;
        t85 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4));
        *(int *)((int)stk + 0) = (0x4 + t85);
        if ((*(int *)0x8C0C758C) != 0) {
            t89 = (FUN_8c064e90(0x1770));
        } else {
            t89 = (FUN_8c0199c4(0x1770));
        }
        t0 = (t0 + 0x4);
        *(unsigned int *)(((0x4 + t85) + 0x0)) = t89;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x18)) = 0x0;
        (((struct o32_ushort *)((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x24)) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x28)) = 0x0;
        *(unsigned int *)(((int)stk + 4)) = (t0 + 0x8C2D20E4);
        *(int *)((int)stk + 0) = (t0 + 0x8C2D20E4);
        if ((*(int *)0x8C0C758C) != 0) {
            t110 = (FUN_8c064e90(0xC));
        } else {
            t110 = (FUN_8c0199c4(0xC));
        }
        *(unsigned int *)(((t0 + 0x8C2D20E4) + 0x0)) = t110;
        *(unsigned int *)0x8C2D215C = ((*(int *)0x8C2D215C) + 0x1);
        t115 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        *(int *)((int)stk + 0) = t115;
        *(unsigned int *)((t115 + 0x0)) = (FUN_8c080740());
        *(unsigned int *)((0x8C2D2160 + t0)) = 0x0;
        t119 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0));
        *(int *)((int)stk + 0) = (0x4 + t119);
        if ((*(int *)0x8C0C758C) != 0) {
            t123 = (FUN_8c064e90(0x44));
        } else {
            t123 = (FUN_8c0199c4(0x44));
        }
        *(unsigned int *)(((0x4 + t119) + 0x0)) = t123;
        t129 = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)));
        *(int *)((int)stk + 0) = t129;
        if ((*(int *)0x8C0C758C) != 0) {
            t133 = (FUN_8c064e90(0x1770));
        } else {
            t133 = (FUN_8c0199c4(0x1770));
        }
        *(unsigned int *)((t129 + 0x0)) = t133;
        t138 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4));
        *(int *)((int)stk + 0) = (0x4 + t138);
        if ((*(int *)0x8C0C758C) != 0) {
            t142 = (FUN_8c064e90(0x1770));
        } else {
            t142 = (FUN_8c0199c4(0x1770));
        }
        t0 = (t0 + 0x4);
        *(unsigned int *)(((0x4 + t138) + 0x0)) = t142;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x18)) = 0x0;
        (((struct o32_ushort *)((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x24)) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x28)) = 0x0;
        *(unsigned int *)(((int)stk + 4)) = (t0 + 0x8C2D20E4);
        *(int *)((int)stk + 0) = (t0 + 0x8C2D20E4);
        if ((*(int *)0x8C0C758C) != 0) {
            t163 = (FUN_8c064e90(0xC));
        } else {
            t163 = (FUN_8c0199c4(0xC));
        }
        *(unsigned int *)(((t0 + 0x8C2D20E4) + 0x0)) = t163;
        *(unsigned int *)0x8C2D215C = ((*(int *)0x8C2D215C) + 0x1);
        t168 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        *(int *)((int)stk + 0) = t168;
        *(unsigned int *)((t168 + 0x0)) = (FUN_8c080740());
        *(unsigned int *)((0x8C2D2160 + t0)) = 0x0;
        t172 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0));
        *(int *)((int)stk + 0) = (0x4 + t172);
        if ((*(int *)0x8C0C758C) != 0) {
            t176 = (FUN_8c064e90(0x44));
        } else {
            t176 = (FUN_8c0199c4(0x44));
        }
        *(unsigned int *)(((0x4 + t172) + 0x0)) = t176;
        t182 = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)));
        *(int *)((int)stk + 0) = t182;
        if ((*(int *)0x8C0C758C) != 0) {
            t186 = (FUN_8c064e90(0x1770));
        } else {
            t186 = (FUN_8c0199c4(0x1770));
        }
        *(unsigned int *)((t182 + 0x0)) = t186;
        t191 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4));
        *(int *)((int)stk + 0) = (0x4 + t191);
        if ((*(int *)0x8C0C758C) != 0) {
            t195 = (FUN_8c064e90(0x1770));
        } else {
            t195 = (FUN_8c0199c4(0x1770));
        }
        t0 = (t0 + 0x4);
        *(unsigned int *)(((0x4 + t191) + 0x0)) = t195;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x18)) = 0x0;
        (((struct o32_ushort *)((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x24)) = 0x0;
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x28)) = 0x0;
        if ((unsigned int)t0 < (unsigned int)0x68) continue;
        break;
    }
    if ((unsigned int)t0 < (unsigned int)0x78) {
        t213 = t0;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = (t213 + 0x8C2D20E4);
            *(int *)((int)stk + 0) = (t213 + 0x8C2D20E4);
            if ((*(int *)0x8C0C758C) != 0) {
                t217 = (FUN_8c064e90(0xC));
            } else {
                t217 = (FUN_8c0199c4(0xC));
            }
            *(unsigned int *)(((t213 + 0x8C2D20E4) + 0x0)) = t217;
            *(unsigned int *)0x8C2D215C = ((*(int *)0x8C2D215C) + 0x1);
            t222 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
            *(int *)((int)stk + 0) = t222;
            *(unsigned int *)((t222 + 0x0)) = (FUN_8c080740());
            *(unsigned int *)((0x8C2D2160 + t213)) = 0x0;
            t226 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0));
            *(int *)((int)stk + 0) = (0x4 + t226);
            if ((*(int *)0x8C0C758C) != 0) {
                t230 = (FUN_8c064e90(0x44));
            } else {
                t230 = (FUN_8c0199c4(0x44));
            }
            *(unsigned int *)(((0x4 + t226) + 0x0)) = t230;
            t236 = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)));
            *(int *)((int)stk + 0) = t236;
            if ((*(int *)0x8C0C758C) != 0) {
                t240 = (FUN_8c064e90(0x1770));
            } else {
                t240 = (FUN_8c0199c4(0x1770));
            }
            *(unsigned int *)((t236 + 0x0)) = t240;
            t245 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4));
            *(int *)((int)stk + 0) = (0x4 + t245);
            if ((*(int *)0x8C0C758C) != 0) {
                t249 = (FUN_8c064e90(0x1770));
            } else {
                t249 = (FUN_8c0199c4(0x1770));
            }
            t213 = (t213 + 0x4);
            *(unsigned int *)(((0x4 + t245) + 0x0)) = t249;
            *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x18)) = 0x0;
            (((struct o32_ushort *)((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4)))))->v) = 0x0;
            *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x24)) = 0x0;
            *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x4))) + 0x28)) = 0x0;
            if ((unsigned int)t213 < (unsigned int)0x78) continue;
            break;
        }
    }
    t271 = 0x0;
    for (;;) {
        t273 = (t271 << 1);
        t274 = (t271 + 0x1);
        t271 = (t271 + 0x1);
        *(unsigned short *)((0x8C2D3498 + t273)) = t274;
        t276 = (t271 << 1);
        t277 = (t271 + 0x1);
        t271 = (t271 + 0x1);
        *(unsigned short *)((0x8C2D3498 + t276)) = t277;
        t278 = t271;
        t279 = t271;
        t271 = (t271 + 0x1);
        *(unsigned short *)((0x8C2D3498 + (t278 << 1))) = (t279 + 0x1);
        if ((int)t271 >= (int)0x12C) {
            break;
        }
    }
    *(unsigned short *)((0x8C2D3498 + ((t271 - 1) << 1))) = 0xFFFF;
    *(unsigned short *)0x8C2D36F0 = 0x0;
    return ((t271 - 1) << 1);
}


int FUN_8c08a840(int a4, int a5, int a6)
{
    int stk[7];

    register int R1;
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
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    v0_1 = (0xFF);
    v0_2 = ((((int)stk + 0) + 0x14));
    v0_3 = (0x0);
    v0_4 = (0x8C2D1E44);
    v0_5 = (0x1);
    if (((unsigned char)(*(signed char *)0x8C2D1E44) == 2)) goto L_8C08A86C;
    L_8C08AB4C:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C08AB7E;
    v0_6 = (((struct o280_short *)(v0_4))->v);
    v0_7 = (((struct o284_int *)(v0_4))->v);
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    memmove((v0_7 + 0x6), v0_7, (((v0_6 - 1) << 1) + ((v0_6 - 1) << 2)));
    v0_6 = (((struct o284_int *)(v0_4))->v);
    *(unsigned short *)((v0_6 + 0x0)) = (*(short *)((v0_2 + 0x0)));
    *(unsigned short *)((v0_6 + 0x2)) = (*(short *)((v0_2 + 0x2)));
    *(unsigned short *)((v0_6 + 0x4)) = (*(short *)((v0_2 + 0x4)));
    L_8C08AB7E:;
    v0_10 = (0x280);
    v0_2 = (v0_3);
    if (((int)((((struct o280_short *)(v0_4))->v)) > 0)) goto L_8C08AB8C;
    L_8C08AD7C:;
    return v0_10;
    L_8C08AB8C:;
    v0_7 = (((struct o284_int *)(v0_4))->v);
    v0_6 = *(signed char *)(((((v0_2 << 1) + (v0_2 << 2)) + v0_7) + 0x1));
    v0_8 = ((unsigned char)v0_6);
    v0_9 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_7));
    if (!(((int)(unsigned char)v0_6 >= (int)0x2))) goto L_8C08AD4C;
    if (((int)v0_8 <= (int)0x11)) goto L_8C08ABB4;
    goto L_8C08AD4C;
    L_8C08AD4C:;
    v0_7 = (((struct o284_int *)(v0_4))->v);
    v0_6 = *(signed char *)(((((v0_2 << 1) + (v0_2 << 2)) + v0_7) + 0x0));
    v0_10 = ((unsigned char)v0_6);
    v0_8 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_7));
    if (((unsigned char)v0_6 != 2)) goto L_8C08AD68;
    *(unsigned char *)((v0_8 + 0x0)) = v0_5;
    L_8C08AD6E:;
    v0_6 = (int)(v0_2 + 0x1) >= (int)((((struct o280_short *)(v0_4))->v));
    v0_10 = (0x280);
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C08AD7C;
    goto L_8C08AB8C;
    L_8C08AD68:;
    if ((v0_10 != 1)) goto L_8C08AD6E;
    *(unsigned char *)((v0_8 + 0x0)) = v0_3;
    goto L_8C08AD6E;
    L_8C08ABB4:;
    if (((unsigned char)(*(signed char *)((v0_9 + 0x0))) == 2)) goto L_8C08ABC0;
    goto L_8C08AD4C;
    L_8C08ABC0:;
    v0_7 = (((struct o284_int *)(v0_4))->v);
    *(unsigned int *)(((int)stk + 4)) = (v0_7 + ((v0_2 << 1) + (v0_2 << 2)));
    v0_6 = (((v0_2 << 1) + (v0_2 << 2)));
    v0_7 = (((unsigned char)(*(signed char *)(((v0_7 + ((v0_2 << 1) + (v0_2 << 2))) + 0x1))) - 2));
    if (((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))) != 0)) goto L_8C08ABF4;
    v0_8 = (short)(FUN_8c08949a((unsigned char)v0_7)) != 0x7FFE;
    if (v0_8) goto L_8C08ABF4;
    L_8C08ACA2:;
    v0_7 = (((struct o284_int *)(v0_4))->v);
    v0_6 = *(signed char *)(((((v0_2 << 1) + (v0_2 << 2)) + v0_7) + 0x2));
    v0_8 = (((unsigned char)v0_6 + 0x1));
    v0_9 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_7));
    if (((int)((unsigned char)v0_6 + 0x1) <= (int)v0_1)) goto L_8C08ACC0;
    v0_10 = (v0_1);
    L_8C08ACC2:;
    *(unsigned char *)((v0_9 + 0x2)) = v0_10;
    goto L_8C08AD6E;
    L_8C08ACC0:;
    v0_10 = (v0_8);
    goto L_8C08ACC2;
    L_8C08ABF4:;
    if (((*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) != 1)) goto L_8C08AC0E;
    v0_8 = (short)(((int (*)(int, int, int))(FUN_8c089510))((unsigned char)v0_7, v0_9, v0_0)) == 0x7FFE;
    if (v0_8) goto L_8C08ACA2;
    L_8C08AC0E:;
    if (((*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) != 2)) goto L_8C08AC28;
    v0_8 = (short)(FUN_8c089380((unsigned char)v0_7)) == 0x7FFE;
    if (v0_8) goto L_8C08ACA2;
    L_8C08AC28:;
    if (((*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) != 3)) goto L_8C08AC66;
    v0_10 = ((short)(FUN_8c089406((unsigned char)v0_7)));
    if ((v0_10 == 0x7FFE)) goto L_8C08ACA2;
    L_8C08AC66:;
    if (((int)(*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) < (int)0xA)) goto L_8C08ACC6;
    if (((int)(*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) > (int)0xF)) goto L_8C08ACC6;
    v0_6 = (short)(FUN_8c089aa6((unsigned char)v0_7, (*(int *)(((((*(short *)((((*(int *)0x8C2D20C8) + v0_6) + 0x4))) - 10) << 2) + 0x8C0C694C))))) != 0x7FFE;
    if (v0_6) goto L_8C08ACC6;
    goto L_8C08ACA2;
    L_8C08ACC6:;
    if (((unsigned char)(*(signed char *)((((((struct o284_int *)(v0_4))->v)) + ((v0_2 << 1) + (v0_2 << 2))))) != 2)) goto L_8C08AD20;
    *(unsigned char *)(((((v0_2 << 1) + (v0_2 << 2)) + ((((struct o284_int *)(v0_4))->v))) + 0x0)) = v0_5;
    goto L_8C08AD6E;
    L_8C08AD20:;
    if (((unsigned char)(*(signed char *)((((((struct o284_int *)(v0_4))->v)) + ((v0_2 << 1) + (v0_2 << 2))))) != 1)) goto L_8C08AD6E;
    *(unsigned char *)(((((v0_2 << 1) + (v0_2 << 2)) + ((((struct o284_int *)(v0_4))->v))) + 0x0)) = v0_3;
    goto L_8C08AD6E;
    L_8C08A86C:;
    *(unsigned int *)(((int)stk + 8)) = 0x2;
    v0_6 = (0x7FFE);
    if ((v0_5 != 0)) goto L_8C08A87A;
    goto L_8C08AB4C;
    L_8C08A87A:;
    if ((v0_5 != 0)) goto L_8C08A882;
    goto L_8C08AB4C;
    L_8C08A882:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 8))) - 2);
    v0_7 = *(signed char *)((((v0_4 + 0x1) + (*(int *)(((int)stk + 8)))) + 0x0));
    v0_8 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 == 4)) goto L_8C08A8A4;
    if ((v0_8 == 3)) goto L_8C08A8A4;
    L_8C08AB36:;
    v0_7 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (v0_7 + 0x1);
    v0_10 = ((v0_7 + 0x1));
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C08AB4C;
    if (((int)v0_10 >= (int)0x12)) goto L_8C08AB4C;
    goto L_8C08A882;
    L_8C08A8A4:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_8 = (short)(FUN_8c0898e6((*(int *)(((int)stk + 4))))) != v0_6;
    v0_7 = (((((v0_7 << 2) << 2) + v0_7) << 1));
    if (v0_8) goto L_8C08A8D6;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned char *)((v0_2 + 0x0)) = 0x2;
    *(unsigned char *)((v0_2 + 0x1)) = (*(signed char *)(((int)stk + 8)));
    *(unsigned short *)((v0_2 + 0x4)) = v0_3;
    *(unsigned char *)((v0_2 + 0x2)) = v0_3;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x0)) = v0_3;
    L_8C08A8EC:;
    v0_10 = *(signed char *)((((v0_4 + 0x13) + v0_7) + 0x0));
    v0_8 = (((v0_4 + 0x13) + v0_7));
    v0_9 = (((unsigned char)v0_10 + 0x1));
    if (((int)((unsigned char)v0_10 + 0x1) <= (int)v0_1)) goto L_8C08A920;
    v0_10 = (v0_1);
    L_8C08A922:;
    *(unsigned char *)((v0_8 + 0x0)) = v0_10;
    v0_8 = (short)(FUN_8c0899bc((*(int *)(((int)stk + 4))))) != v0_6;
    if (v0_8) goto L_8C08A94E;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned char *)((v0_2 + 0x0)) = 0x2;
    *(unsigned char *)((v0_2 + 0x1)) = (*(signed char *)(((int)stk + 8)));
    *(unsigned short *)((v0_2 + 0x4)) = v0_5;
    *(unsigned char *)((v0_2 + 0x2)) = v0_3;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x1)) = v0_3;
    L_8C08A966:;
    v0_10 = *(signed char *)(((((v0_4 + 0x13) + v0_7) + 0x1) + 0x0));
    v0_8 = (((unsigned char)v0_10 + 0x1));
    v0_9 = ((((v0_4 + 0x13) + v0_7) + 0x1));
    if (((int)((unsigned char)v0_10 + 0x1) <= (int)v0_1)) goto L_8C08A97C;
    v0_10 = (v0_1);
    L_8C08A97E:;
    *(unsigned char *)((v0_9 + 0x0)) = v0_10;
    v0_8 = (short)(FUN_8c089740((*(int *)(((int)stk + 4))))) != v0_6;
    if (v0_8) goto L_8C08A9AA;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned char *)((v0_2 + 0x0)) = 0x2;
    *(unsigned char *)((v0_2 + 0x1)) = (*(signed char *)(((int)stk + 8)));
    *(unsigned short *)((v0_2 + 0x4)) = 0x2;
    *(unsigned char *)((v0_2 + 0x2)) = v0_3;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x2)) = v0_3;
    L_8C08A9C2:;
    v0_10 = *(signed char *)(((((v0_4 + 0x13) + v0_7) + 0x2) + 0x0));
    v0_8 = (((unsigned char)v0_10 + 0x1));
    v0_9 = ((((v0_4 + 0x13) + v0_7) + 0x2));
    if (((int)((unsigned char)v0_10 + 0x1) <= (int)v0_1)) goto L_8C08A9D8;
    v0_10 = (v0_1);
    L_8C08A9DA:;
    *(unsigned char *)((v0_9 + 0x0)) = v0_10;
    v0_8 = (short)(FUN_8c0897fc((*(int *)(((int)stk + 4))), v0_9, v0_0)) != v0_6;
    if (v0_8) goto L_8C08AA06;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned char *)((v0_2 + 0x0)) = 0x2;
    *(unsigned char *)((v0_2 + 0x1)) = (*(signed char *)(((int)stk + 8)));
    *(unsigned short *)((v0_2 + 0x4)) = 0x3;
    *(unsigned char *)((v0_2 + 0x2)) = v0_3;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x3)) = v0_3;
    L_8C08AA1E:;
    v0_10 = *(signed char *)(((((v0_4 + 0x13) + v0_7) + 0x3) + 0x0));
    v0_8 = (((unsigned char)v0_10 + 0x1));
    v0_9 = ((((v0_4 + 0x13) + v0_7) + 0x3));
    if (((int)((unsigned char)v0_10 + 0x1) <= (int)v0_1)) goto L_8C08AA60;
    v0_10 = (v0_1);
    L_8C08AA62:;
    *(unsigned char *)((v0_9 + 0x0)) = v0_10;
    *(unsigned int *)(((int)stk + 0)) = 0xA;
    *(unsigned short *)(((int)stk + 12)) = (unsigned char)(*(signed char *)(((int)stk + 4)));
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C08AB36;
    L_8C08AA74:;
    v0_8 = (short)(FUN_8c089b34((*(short *)(((int)stk + 12))), (*(int *)(((((*(int *)(((int)stk + 0))) - 10) << 2) + 0x8C0C694C))))) != v0_6;
    if (v0_8) goto L_8C08AAAC;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned char *)((v0_2 + 0x0)) = 0x2;
    *(unsigned char *)((v0_2 + 0x1)) = (*(signed char *)(((int)stk + 8)));
    *(unsigned short *)((v0_2 + 0x4)) = (*(int *)(((int)stk + 0)));
    *(unsigned char *)((v0_2 + 0x2)) = v0_3;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + ((v0_4 + 0x13) + v0_7))) = v0_3;
    L_8C08AACE:;
    v0_9 = *(int *)(((int)stk + 0));
    v0_10 = *(signed char *)(((((v0_4 + 0x13) + v0_7) + v0_9) + 0x0));
    v0_8 = (((unsigned char)v0_10 + 0x1));
    v0_9 = ((((v0_4 + 0x13) + v0_7) + v0_9));
    if (((int)((unsigned char)v0_10 + 0x1) <= (int)v0_1)) goto L_8C08AB20;
    v0_8 = (v0_1);
    L_8C08AB22:;
    *(unsigned char *)((v0_9 + 0x0)) = v0_8;
    v0_8 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_8 + 0x1);
    v0_10 = ((v0_8 + 0x1));
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C08AB36;
    if (((int)v0_10 < (int)0x21)) goto L_8C08AA74;
    goto L_8C08AB36;
    L_8C08AB20:;
    v0_8 = (v0_8);
    goto L_8C08AB22;
    L_8C08AAAC:;
    v0_8 = (short)(FUN_8c089c58((*(short *)(((int)stk + 12))), (*(int *)(((((*(int *)(((int)stk + 0))) - 10) << 2) + 0x8C0C694C))))) != v0_6;
    if (v0_8) goto L_8C08AACE;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + ((v0_4 + 0x13) + v0_7))) = v0_3;
    goto L_8C08AACE;
    L_8C08AA60:;
    v0_10 = (v0_8);
    goto L_8C08AA62;
    L_8C08AA06:;
    v0_8 = (short)(FUN_8c089dfc((*(int *)(((int)stk + 4))), 0x2, v0_0)) != v0_6;
    if (v0_8) goto L_8C08AA1E;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x3)) = v0_3;
    goto L_8C08AA1E;
    L_8C08A9D8:;
    v0_10 = (v0_8);
    goto L_8C08A9DA;
    L_8C08A9AA:;
    v0_8 = (short)(FUN_8c089dfc((*(int *)(((int)stk + 4))), 0x1, v0_0)) != v0_6;
    if (v0_8) goto L_8C08A9C2;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x2)) = v0_3;
    goto L_8C08A9C2;
    L_8C08A97C:;
    v0_10 = (v0_8);
    goto L_8C08A97E;
    L_8C08A94E:;
    v0_8 = (short)(FUN_8c089dfc((*(int *)(((int)stk + 4))), 0x8, v0_0)) != v0_6;
    if (v0_8) goto L_8C08A966;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x1)) = v0_3;
    goto L_8C08A966;
    L_8C08A920:;
    v0_10 = (v0_9);
    goto L_8C08A922;
    L_8C08A8D6:;
    v0_8 = (short)(FUN_8c089dfc((*(int *)(((int)stk + 4))), 0x4, v0_0)) != v0_6;
    if (v0_8) goto L_8C08A8EC;
    *(unsigned char *)((((v0_4 + 0x13) + v0_7) + 0x0)) = v0_3;
    goto L_8C08A8EC;
}

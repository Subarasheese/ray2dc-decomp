/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };

struct o0_int { int v; };

struct o0_short { short v; };

struct o0_uint { unsigned int v; };

struct o10_uchar { char p[0x10]; unsigned char v; };

struct o12_uchar { char p[0x12]; unsigned char v; };

struct o13_uchar { char p[0x13]; unsigned char v; };

struct o14_float { char p[0x14]; float v; };

struct o18_float { char p[0x18]; float v; };

struct o18_uchar { char p[0x18]; unsigned char v; };

struct o1C_float { char p[0x1C]; float v; };

struct o20_float { char p[0x20]; float v; };

struct o200_uint { char p[0x200]; unsigned int v; };

struct o24_float { char p[0x24]; float v; };

struct o24_ushort { char p[0x24]; unsigned short v; };

struct o28_float { char p[0x28]; float v; };

struct o2C_float { char p[0x2C]; float v; };

struct o2C_short { char p[0x2C]; short v; };

struct o2C_ushort { char p[0x2C]; unsigned short v; };

struct o2E_short { char p[0x2E]; short v; };

struct o2E_ushort { char p[0x2E]; unsigned short v; };

struct o4_float { char p[0x4]; float v; };

struct o4_int { char p[0x4]; int v; };

struct o4_ushort { char p[0x4]; unsigned short v; };

struct o8_float { char p[0x8]; float v; };

struct o8_int { char p[0x8]; int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

struct o838_int { char p[0x838]; int v; };

struct o84_short { char p[0x84]; short v; };

struct o84_ushort { char p[0x84]; unsigned short v; };

struct o94_uint { char p[0x94]; unsigned int v; };

struct o98_int { char p[0x98]; int v; };

struct o98_uint { char p[0x98]; unsigned int v; };

struct o9C_short { char p[0x9C]; short v; };

struct o9C_ushort { char p[0x9C]; unsigned short v; };

struct o9F_uchar { char p[0x9F]; unsigned char v; };

struct oA0_int { char p[0xA0]; int v; };

struct oC_float { char p[0xC]; float v; };

struct oC_ushort { char p[0xC]; unsigned short v; };

struct oC8_int { char p[0xC8]; int v; };

struct oCC_int { char p[0xCC]; int v; };

struct oCC_uint { char p[0xCC]; unsigned int v; };

struct oD0_uint { char p[0xD0]; unsigned int v; };

struct oD8_ushort { char p[0xD8]; unsigned short v; };

struct oEE_ushort { char p[0xEE]; unsigned short v; };

struct oF1_uchar { char p[0xF1]; unsigned char v; };

int ERM_fn_vClearLastError(void);

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);

int POS_fn_vMulMatrixVertex(int, int, int);

int POS_fn_vInvertMatrix(int, int);

int FUN_8c0199ec(int);

int FUN_8c03bea8(int, int, int);

int FUN_8c047f20(int);

int FUN_8c052c80(int);

int PLA_fn_vStopCurrentMorphAnim(int);

int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);

int FUN_8c055c1a(int);

int fn_bIsThisZdeInClashWithCharacterZdeOfTypes(int, int, int, int);

float FUN_8c05e55c(int, int);

int SND_fn_pStGetBankDescriptor(int);

int SND_fn_vDisplayError(void);

int SND_fn_vResolveFileName(int, int);

int FUN_8c0639a0(int);

int FUN_8c063d46(int, int);

int FUN_8c064160(int, int);

int FUN_8c07237c(int, float);

int fn_vSetProcedureActionReturn(int);

int INT_fn_bGetInclusionPointInBox(int, int, int);

int INT_fn_bIntersectSegmentWithTriangle(int, int, int, int, int, int, int, int, float);

int INT_fn_bGetInclusionPointInSphere(int, int, float);

int fn_vPutMorphElementInChannel(int, int, int);

int fn_hMorphListIndex(int, int);

int fn_scGetSpeedInState(int);

int fn_hGetStateToGoInTransition(int);

int fn_ucGetLinkingTypeInTransition(int);

int fn_hIfExistTransitionalWithTargetState(int, int);

int fn_hIfExistProhibitedState(int, int);

int FUN_8c09794e(int);

int FUN_8c0979c0(int, int);

int FUN_8c097c80(int, int, int, int);

float FUN_8c09cf34(float);

int FUN_8c0e2910(int);

int FUN_8c0e2af4(int, int, int, int, int);

extern int _builtin_get_imask(void);

extern void _builtin_set_imask(int);

extern float _builtin_sqrtf(float);

int kmytex_ABSalloc(int, int, int, int);

int kmytex_FBAllocEntry(void);

int kmytex_FBDeQueueEntry(int, int, int);

int kmytex_FBEnQueueTop(int, int, int);

int sdBankDownload(int, int, int);

int sdMemBlkDestroy(int, int, int, int);

int sprintf(int, int, int, int, int, int);

int strncpy(int, int, int);

int thunk_FUN_8c012acc(int);

int FUN_8c0976c0(int a4);

int fn_p_stEngineGotoKeyWord(int a4, int a5, int a6, int a7);

int fn_p_stTurnToPosition(int a4, int a5, int a6, int a7);

int FUN_8c07dfae(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c07f0d8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

void syIntInit(int a4, int a5);

int PLA_fn_bSetNewState(int a4, int a5, int a6, int a7, int a8);

int MOR_fn_xMorphing(int a4, int a5, int a6, int a7, int a8);

int FUN_8c088400(int a4);

int FUN_8c07e840(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c025780(int a4, int a5, int a6, int a7, float f4);

int fn_vGetAllCharacterInContactWithThisGeoObj(int a4, int a5, int a6, int a7, int a8, int a9, int a10);

int kmytex_TXalloc2(int a4, int a5, int a6, int a7);

int INT_fn_bGetInclusionPointInGeometricObject(int a4, int a5, int a6, int a7);

int FUN_8c07708a(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0976c0(int a4)
{
    int stk[140];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register float F14;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_2 = a4;
    v0_0 = SND_fn_pStGetBankDescriptor(v0_2);
    v0_1 = FUN_8c09794e((*(int *)((v0_0 + 0x0))));
    v0_3 = (v0_1);
    v0_0 = (v0_0);
    if ((v0_1 != -1)) goto L_8C0976EA;
    L_8C0978C4:;
    v0_0 = (0x1);
    L_8C0978C6:;
    return v0_0;
    L_8C0976EA:;
    v0_1 = (0x0);
    v0_4 = (0x0);
    v0_5 = (0x8C064160);
    if (((int)v0_3 < 0)) goto L_8C097766;
    L_8C0976F4:;
    v0_5 = (FUN_8c0979c0((*(int *)((v0_0 + 0x0))), v0_4)) != 0;
    if (v0_5) goto L_8C097760;
    FUN_8c064160(0x2, (*(int *)((v0_0 + 0x20))));
    *(unsigned int *)((v0_0 + 0x20)) = v0_1;
    v0_0 = (v0_1);
    goto L_8C0978C6;
    L_8C097760:;
    v0_5 = (int)(v0_4 + 0x1) <= (int)v0_3;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0976F4;
    L_8C097766:;
    v0_0 = (FUN_8c097c80(v0_2, R5, R6, R7)) != 1;
    if (v0_0) goto L_8C0977C4;
    v0_3 = (0x8C0BCFF8);
    v0_4 = (0x8C0633E0);
    v0_0 = ((*(int *)0x8C2E2CA4));
    v0_3 = ((0x128 + ((int)stk + 8)));
    L_8C0978BC:;
    if ((v0_0 == 0)) goto L_8C0978C4;
    if (!(((*(int *)((v0_0 + 0x0))) == 0))) goto L_8C0978BA;
    v0_2 = (*(int *)((v0_0 + 0x8)));
    *(int *)((int)stk + 4) = v0_2;
    *(int *)((int)stk + 0) = 0x8C0BCFFC;
    sprintf((((int)stk + 0) + 0x1C), R5, R6, R7, 0x8C0BCFFC, v0_2);
    strncpy((0x114 + ((int)stk + 8)), (((int)stk + 8) + 0x14), 0x14);
    SND_fn_vResolveFileName((0x114 + ((int)stk + 8)), v0_3);
    v0_4 = FUN_8c0639a0(v0_3);
    v0_2 = (v0_4);
    if ((v0_4 != 0)) goto L_8C097820;
    SND_fn_vDisplayError();
    goto L_8C0977C4;
    L_8C0978BA:;
    v0_0 = ((*(int *)((v0_0 + 0x30))));
    goto L_8C0978BC;
    L_8C0977C4:;
    v0_0 = (0x0);
    goto L_8C0978C6;
    L_8C097820:;
    v0_4 = (((struct o838_int *)(v0_2))->v);
    *(unsigned int *)(((int)stk + 24)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = ((v0_4 + 0x7FF) & 0xFFFFF800);
    v0_4 = FUN_8c063d46(0x1, (((v0_4 + 0x7FF) & 0xFFFFF800) + 0x20));
    *(unsigned int *)(((int)stk + 20)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = ((v0_4 + 0x1F) & 0xFFFFFFE0);
    FUN_8c03bea8(v0_2, ((v0_4 + 0x1F) & 0xFFFFFFE0), (((int)stk + 8) + 0x4));
    thunk_FUN_8c012acc(v0_2);
    v0_4 = FUN_8c0e2910(((int)stk + 8));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C09786C;
    SND_fn_vDisplayError();
    L_8C09786C:;
    v0_2 = v0_1;
    *(int *)((int)stk + 4) = v0_2;
    v0_4 = FUN_8c0e2af4((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 24))), 0xFFFFFFFF, v0_2);
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C097888;
    SND_fn_vDisplayError();
    L_8C097888:;
    v0_4 = sdBankDownload((*(int *)(((int)stk + 8))), 0x42534F53, (*(int *)((v0_0 + 0x14))));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C09789E;
    SND_fn_vDisplayError();
    L_8C09789E:;
    v0_4 = sdMemBlkDestroy((*(int *)(((int)stk + 8))), R5, R6, R7);
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0978B0;
    SND_fn_vDisplayError();
    L_8C0978B0:;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1;
    FUN_8c064160(0x1, (*(int *)(((int)stk + 20))));
    goto L_8C0978BA;
}

int FUN_8c07dfae(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[2];
    register int t2;
    register float u6;
    register float u18;
    register int t21;
    register float u23;
    register float u24;
    register float u25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register float u41;
    register float u42;
    register int t45;
    register float u50;
    register float u56;
    register float u59;
    register float u62;
    register int t73;
    register int t74;
    int t4;
    register float u14;
    register float u15;
    register float u16;
    register int t37;
    register float u38;
    register float u39;
    register float u40;

    t36 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t2 = *(signed char *)0x8C0C806E;
    t33 = *(int *)0x8C143AB0;
    if ((t2 == 0) && (t4 = *(signed char *)0x8C0C4654, t4 != 0)) {
        u6 = *(float *)0x8C0C4658;
        t31 = 0x8C0C4658;
        u14 = ((((((struct o14_float *)(t33))->v)) + u6) * 510.0f);
        u15 = (((((struct o1C_float *)(t33))->v)) + u6);
        u16 = ((((((struct o18_float *)(t33))->v)) + u6) * 510.0f);
    } else {
        t31 = t2;
        u14 = (((((struct o14_float *)(t33))->v)) * 510.0f);
        u15 = ((((struct o1C_float *)(t33))->v));
        u16 = (((((struct o18_float *)(t33))->v)) * 510.0f);
    }
    u18 = (((struct o20_float *)(t33))->v);
    t21 = 0xFF;
    if ((int)(int)(u18 * 510.0f) > (int)0xFF) {
    } else {
        t21 = (int)(u18 * 510.0f);
        if ((int)(int)(u18 * 510.0f) < 0) {
            t21 = 0x0;
        }
    }
    u23 = (((struct o24_float *)(t33))->v);
    u24 = (((struct o28_float *)(t33))->v);
    u25 = (((struct o2C_float *)(t33))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t29 = 0x8C07E0EC;
    t30 = 0x8C0C806E;
    t32 = a4;
    t34 = a7;
    t35 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u41 = 510.0f;
    u42 = f11;
    for (;;) {
        t45 = (short)t32 != 0;
        t32 = (t32 - 1);
        if (t45) {
            t31 = 0x8C0C467C;
            t29 = 0x4;
            u40 = (*(float *)((t31 + 0x0)));
            u41 = (*(float *)((t36 + 0x0)));
            u38 = ((((struct o0_float *)0x8C0C80B0)->v));
            u42 = (*(float *)0x8C0C8068);
            u50 = u41;
            u50 = u50 + u38 * u40;
            u41 = u50;
            u40 = (*(float *)((t36 + t29)));
            t29 = 0x8;
            u38 = (u23 * 510.0f);
            u41 = (u41 + u40);
            u40 = (*(float *)((t36 + t29)));
            t29 = 0x8C2CB938;
            u41 = (u41 + u40);
            u40 = (*(float *)((t35 + 0x0)));
            u41 = (u41 * 40.7436638f);
            t30 = (int)u41;
            t30 = (t30 & 0xFF);
            t30 = (t30 << 2);
            u41 = (*(float *)((t30 + t29)));
            t29 = 0x4;
            u42 = (u42 * u41);
            u41 = u14;
            u56 = u41;
            u56 = u56 + u38 * u40;
            u41 = u56;
            u40 = (*(float *)((t35 + t29)));
            u38 = (u24 * 510.0f);
            t33 = (int)u41;
            u41 = u16;
            u59 = u41;
            u59 = u59 + u38 * u40;
            u41 = u59;
            t29 = 0x8;
            u40 = (*(float *)((t35 + t29)));
            t34 = (int)u41;
            u41 = (u15 * 510.0f);
            u38 = (u25 * 510.0f);
            u62 = u41;
            u62 = u62 + u38 * u40;
            u41 = u62;
            t37 = (int)u41;
            if ((int)t33 > (int)0xFF) {
                t33 = 0xFF;
            } else {
                if ((int)t33 < 0) {
                    t33 = 0x0;
                }
            }
            if ((int)t34 > (int)0xFF) {
                t34 = 0xFF;
            } else {
                if ((int)t34 < 0) {
                    t34 = 0x0;
                }
            }
            if ((int)t37 > (int)0xFF) {
                t37 = 0xFF;
            } else {
                if ((int)t37 < 0) {
                    t37 = 0x0;
                }
            }
            u41 = 0.0f;
            if (u41 > u42) {
                u40 = ((((struct o4_float *)0x8C0C80B0)->v));
                u39 = (float)t33;
                u40 = (u40 * u42);
                u42 = u40;
                u40 = u39;
                u42 = (-u42);
                u40 = (u40 * u42);
                u39 = (u39 - u40);
                t33 = (int)u39;
                u39 = (float)t34;
                u40 = u39;
                u40 = (u40 * u42);
                u39 = (u39 - u40);
                t34 = (int)u39;
                u39 = (float)t37;
                u40 = u39;
                u40 = (u40 * u42);
                u38 = u39;
                u39 = (u39 - u40);
                t37 = (int)u39;
            }
            t73 = *(int *)(((int)stk + 4));
            t33 = (t33 << 16);
            t34 = (t34 << 8);
            *(unsigned int *)(((int)stk + 4)) = (t73 + 0x4);
            t33 = (t33 | t34);
            *(unsigned int *)((((t73 + 0x4) - 0x4) + 0x0)) = 0x0;
            t33 = (t33 | t37);
            t74 = *(int *)(((int)stk + 0));
            t33 = (t33 | ((t21 << 16) << 8));
            t36 = (t36 + 0xC);
            *(unsigned int *)(((int)stk + 0)) = (t74 + 0x4);
            t35 = (t35 + 0x10);
            *(unsigned int *)((((t74 + 0x4) - 0x4) + 0x0)) = t33;
            continue;
        }
        break;
    }
    return t29;
}

int FUN_8c07f0d8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[1];
    register int t2;
    register float u6;
    register float u18;
    register int t21;
    register float u23;
    register float u24;
    register float u25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register float u40;
    register float u41;
    register int t44;
    register float u46;
    register float u49;
    register float u52;
    register float u56;
    register int t58;
    int t4;
    register float u14;
    register float u15;
    register float u16;
    register int t37;
    register float u38;
    register float u39;

    t36 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t2 = *(signed char *)0x8C0C806E;
    t32 = *(int *)0x8C143AB0;
    if ((t2 == 0) && (t4 = *(signed char *)0x8C0C4654, t4 != 0)) {
        u6 = (((struct o0_float *)0x8C0C4658)->v);
        t30 = 0x8C0C4658;
        u14 = ((((((struct o14_float *)(t32))->v)) + u6) * 510.0f);
        u15 = (((((struct o1C_float *)(t32))->v)) + u6);
        u16 = ((((((struct o18_float *)(t32))->v)) + u6) * 510.0f);
    } else {
        t30 = t2;
        u14 = (((((struct o14_float *)(t32))->v)) * 510.0f);
        u15 = ((((struct o1C_float *)(t32))->v));
        u16 = (((((struct o18_float *)(t32))->v)) * 510.0f);
    }
    u18 = (((struct o20_float *)(t32))->v);
    t21 = 0xFF;
    if ((int)(int)(u18 * 510.0f) > (int)0xFF) {
    } else {
        t21 = (int)(u18 * 510.0f);
        if ((int)(int)(u18 * 510.0f) < 0) {
            t21 = 0x0;
        }
    }
    u23 = (((struct o24_float *)(t32))->v);
    u24 = (((struct o28_float *)(t32))->v);
    u25 = (((struct o2C_float *)(t32))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    t29 = 0x8C07F250;
    t31 = a4;
    t33 = a7;
    t34 = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t35 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u40 = 510.0f;
    u41 = f10;
    for (;;) {
        t44 = (short)t31 == 0;
        t31 = (t31 - 1);
        if (t44) {
            break;
        }
        u39 = (*(float *)((t35 + 0x0)));
        t29 = 0x4;
        u40 = u14;
        u38 = (u23 * 510.0f);
        u46 = u40;
        u46 = u46 + u38 * u39;
        u40 = u46;
        u39 = (*(float *)((t35 + t29)));
        t29 = 0x8;
        u38 = (u24 * 510.0f);
        t32 = (int)u40;
        u40 = u16;
        u49 = u40;
        u49 = u49 + u38 * u39;
        u40 = u49;
        u39 = (*(float *)((t35 + t29)));
        u38 = (u25 * 510.0f);
        t29 = 0x4;
        t33 = (int)u40;
        u40 = (u15 * 510.0f);
        u52 = u40;
        u52 = u52 + u38 * u39;
        u40 = u52;
        u39 = ((((struct o24_float *)0x8C0C4658)->v));
        u38 = 2.5f;
        t37 = (int)u40;
        u40 = (*(float *)((t36 + 0x0)));
        u56 = u40;
        u56 = u56 + u38 * u39;
        u40 = u56;
        u39 = (*(float *)((t36 + t29)));
        u40 = (u40 + u39);
        u40 = (u40 * 40.7436638f);
        t29 = 0x8C2CB938;
        t58 = (((int)u40 & 0xFF) << 2);
        u40 = 0.0f;
        u41 = (*(float *)((t58 + t29)));
        if (u41 > u40) {
            u41 = (u41 * 50.0f);
            *(unsigned int *)((t34 + 0x0)) = (((unsigned char)(int)u41 << 16) | 0x0);
        } else {
            *(unsigned int *)((t34 + 0x0)) = 0x0;
        }
        t34 = (t34 + 0x4);
        if ((int)t32 > (int)0xFF) {
            t32 = 0xFF;
        } else {
            if ((int)t32 < 0) {
                t32 = 0x0;
            }
        }
        if ((int)t33 > (int)0xFF) {
            t33 = 0xFF;
        } else {
            if ((int)t33 < 0) {
                t33 = 0x0;
            }
        }
        if ((int)t37 > (int)0xFF) {
            t37 = 0xFF;
        } else {
            if ((int)t37 < 0) {
                t37 = 0x0;
            }
        }
        t33 = (t33 << 8);
        t30 = (*(int *)(((int)stk + 0)));
        t32 = (t32 << 16);
        t32 = (t32 | t33);
        t32 = (t32 | t37);
        t30 = (t30 + 0x4);
        t32 = (t32 | ((t21 << 16) << 8));
        *(unsigned int *)(((int)stk + 0)) = t30;
        t36 = (t36 + 0xC);
        *(unsigned int *)(((t30 - 0x4) + 0x0)) = t32;
        t30 = (t30 - 0x4);
        t35 = (t35 + 0x10);
    }
    return t29;
}

int FUN_8c088400(int a4)
{
    int stk[4];
    register int t3;
    register int t4;
    register int t5;
    register int t16;
    register int t35;
    register int t46;
    register int t64;
    register int t94;
    register int t124;
    register int t1;
    register int t2;
    register int t11;
    register int t12;
    register int t14;
    register int t20;
    register int t21;
    register int t23;
    register int t30;
    register int t31;
    register int t33;
    register int t41;
    register int t42;
    register int t44;
    register int t50;
    register int t51;
    register int t53;
    register int t59;
    register int t60;
    register int t62;
    register int t70;
    register int t71;
    register int t73;
    register int t79;
    register int t80;
    register int t82;
    register int t89;
    register int t90;
    register int t92;
    register int t100;
    register int t101;
    register int t103;
    register int t109;
    register int t110;
    register int t112;
    register int t119;
    register int t120;
    register int t122;

    if (((((struct o0_short *)0x8C0C879C)->v)) == 1) {
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        *(unsigned int *)(((int)stk + 8)) = 0x8C2E25A4;
        t3 = 0x8C2E25A4;
        t4 = 0x8C2E25A4;
        t5 = 0x0;
        for (;;) {
            if ((*(int *)((0x8C2E2544 + ((*(int *)(((int)stk + 4))) << 2)))) != 0) {
                t3 = (*(int *)(((int)stk + 4)));
                t3 = (t3 << 2);
                t3 = (t3 + 0x8C2E2544);
                FUN_8c0199ec(t3);
            } else {
                t11 = t1;
                t12 = t2;
                t14 = t3;
            }
            t16 = *(int *)(((int)stk + 4));
            t1 = t11;
            t2 = t12;
            t3 = t14;
            *(unsigned int *)(((int)stk + 0)) = ((t16 << 2) + 0x8C2E2574);
            t2 = (*(int *)((((t16 << 2) + 0x8C2E2574) + 0x0)));
            if (t2 != 0) {
                t3 = ((t16 << 2) + 0x8C2E2574);
                FUN_8c0199ec(t3);
            } else {
                t20 = t1;
                t21 = t2;
                t23 = t3;
            }
            t1 = t20;
            t2 = t21;
            t3 = t23;
            if ((*(int *)((t4 + 0x0))) != 0) {
                t3 = (*(int *)(((int)stk + 8)));
                FUN_8c0199ec(t3);
            } else {
                t30 = t1;
                t31 = t2;
                t33 = t3;
            }
            t1 = t30;
            t2 = t31;
            t3 = t33;
            *(unsigned int *)((0x8C2E2544 + t5)) = 0x0;
            *(unsigned int *)((0x8C2E2574 + t5)) = 0x0;
            *(unsigned int *)((t5 + 0x8C2E25A4)) = 0x0;
            t5 = (t5 + 0x4);
            t35 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x1);
            t2 = (*(int *)(((int)stk + 8)));
            t2 = (t2 + 0x4);
            *(unsigned int *)(((int)stk + 8)) = t2;
            *(unsigned int *)(((int)stk + 0)) = ((t35 + 0x1) << 2);
            t4 = (t4 + 0x4);
            if ((*(int *)((0x8C2E2544 + ((t35 + 0x1) << 2)))) != 0) {
                t3 = (*(int *)(((int)stk + 0)));
                t3 = (t3 + 0x8C2E2544);
                FUN_8c0199ec(t3);
            } else {
                t41 = t1;
                t42 = t2;
                t44 = t3;
            }
            t46 = *(int *)(((int)stk + 0));
            t1 = t41;
            t2 = t42;
            t3 = t44;
            if ((*(int *)((0x8C2E2574 + t46))) != 0) {
                t3 = t46;
                t3 = (t3 + 0x8C2E2574);
                FUN_8c0199ec(t3);
            } else {
                t50 = t1;
                t51 = t2;
                t53 = t3;
            }
            t1 = t50;
            t2 = t51;
            t3 = t53;
            if ((*(int *)((t4 + 0x0))) != 0) {
                t3 = (*(int *)(((int)stk + 8)));
                FUN_8c0199ec(t3);
            } else {
                t59 = t1;
                t60 = t2;
                t62 = t3;
            }
            t1 = t59;
            t2 = t60;
            t3 = t62;
            *(unsigned int *)((0x8C2E2544 + t5)) = 0x0;
            *(unsigned int *)((0x8C2E2574 + t5)) = 0x0;
            *(unsigned int *)((t5 + 0x8C2E25A4)) = 0x0;
            t5 = (t5 + 0x4);
            t64 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t64 + 0x1);
            t2 = (*(int *)(((int)stk + 8)));
            t2 = (t2 + 0x4);
            *(unsigned int *)(((int)stk + 8)) = t2;
            *(unsigned int *)(((int)stk + 0)) = ((t64 + 0x1) << 2);
            t4 = (t4 + 0x4);
            if ((*(int *)((0x8C2E2544 + ((t64 + 0x1) << 2)))) != 0) {
                t3 = (*(int *)(((int)stk + 0)));
                t3 = (t3 + 0x8C2E2544);
                FUN_8c0199ec(t3);
            } else {
                t70 = t1;
                t71 = t2;
                t73 = t3;
            }
            t1 = t70;
            t2 = t71;
            t3 = t73;
            *(unsigned int *)(((int)stk + 12)) = 0x8C2E2574;
            t3 = *(int *)(((int)stk + 0));
            t2 = (*(int *)((0x8C2E2574 + t3)));
            if (t2 != 0) {
                t3 = (t3 + 0x8C2E2574);
                FUN_8c0199ec(t3);
            } else {
                t79 = t1;
                t80 = t2;
                t82 = t3;
            }
            t1 = t79;
            t2 = t80;
            t3 = t82;
            if ((*(int *)((t4 + 0x0))) != 0) {
                t3 = (*(int *)(((int)stk + 8)));
                FUN_8c0199ec(t3);
            } else {
                t89 = t1;
                t90 = t2;
                t92 = t3;
            }
            t1 = t89;
            t2 = t90;
            t3 = t92;
            *(unsigned int *)((0x8C2E2544 + t5)) = 0x0;
            *(unsigned int *)((0x8C2E2574 + t5)) = 0x0;
            *(unsigned int *)((t5 + 0x8C2E25A4)) = 0x0;
            t5 = (t5 + 0x4);
            t94 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t94 + 0x1);
            t2 = (*(int *)(((int)stk + 8)));
            t2 = (t2 + 0x4);
            *(unsigned int *)(((int)stk + 8)) = t2;
            *(unsigned int *)(((int)stk + 0)) = ((t94 + 0x1) << 2);
            t4 = (t4 + 0x4);
            if ((*(int *)((0x8C2E2544 + ((t94 + 0x1) << 2)))) != 0) {
                t3 = (*(int *)(((int)stk + 0)));
                t3 = (t3 + 0x8C2E2544);
                FUN_8c0199ec(t3);
            } else {
                t100 = t1;
                t101 = t2;
                t103 = t3;
            }
            t1 = t100;
            t2 = t101;
            t3 = t103;
            *(unsigned int *)(((int)stk + 12)) = 0x8C2E2574;
            t3 = *(int *)(((int)stk + 0));
            t2 = (*(int *)((0x8C2E2574 + t3)));
            if (t2 != 0) {
                t3 = (t3 + 0x8C2E2574);
                FUN_8c0199ec(t3);
            } else {
                t109 = t1;
                t110 = t2;
                t112 = t3;
            }
            t1 = t109;
            t2 = t110;
            t3 = t112;
            if ((*(int *)((t4 + 0x0))) != 0) {
                t3 = (*(int *)(((int)stk + 8)));
                FUN_8c0199ec(t3);
            } else {
                t119 = t1;
                t120 = t2;
                t122 = t3;
            }
            t1 = t119;
            t2 = t120;
            t3 = t122;
            *(unsigned int *)((0x8C2E2544 + t5)) = 0x0;
            *(unsigned int *)((0x8C2E2574 + t5)) = 0x0;
            t1 = 0xC;
            *(unsigned int *)((t5 + 0x8C2E25A4)) = 0x0;
            t5 = (t5 + 0x4);
            t124 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t124 + 0x1);
            t2 = (*(int *)(((int)stk + 8)));
            t2 = (t2 + 0x4);
            *(unsigned int *)(((int)stk + 8)) = t2;
            t4 = (t4 + 0x4);
            if ((int)(t124 + 0x1) < (int)t1) continue;
            break;
        }
        (((struct oC_ushort *)0x8C0C879C)->v) = 0x0;
        (((struct o4_ushort *)0x8C0C879C)->v) = 0x0;
    }
    return 0x0;
}

int FUN_8c07e840(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int stk[1];
    register int t2;
    register float u6;
    register float u18;
    register int t21;
    register float u23;
    register float u24;
    register float u25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register float u42;
    register int t46;
    register float u49;
    register float u53;
    register float u57;
    register float u60;
    int t4;
    register float u14;
    register float u15;
    register float u16;
    register int t38;
    register float u39;
    register float u40;
    register float u41;
    register float u43;

    t37 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t2 = *(signed char *)0x8C0C806E;
    t33 = *(int *)0x8C143AB0;
    if ((t2 == 0) && (t4 = *(signed char *)0x8C0C4654, t4 != 0)) {
        u6 = (((struct o0_float *)0x8C0C4658)->v);
        t31 = 0x8C0C4658;
        u14 = ((((((struct o14_float *)(t33))->v)) + u6) * 510.0f);
        u15 = (((((struct o1C_float *)(t33))->v)) + u6);
        u16 = ((((((struct o18_float *)(t33))->v)) + u6) * 510.0f);
    } else {
        t31 = t2;
        u14 = (((((struct o14_float *)(t33))->v)) * 510.0f);
        u15 = ((((struct o1C_float *)(t33))->v));
        u16 = (((((struct o18_float *)(t33))->v)) * 510.0f);
    }
    u18 = (((struct o20_float *)(t33))->v);
    t21 = 0xFF;
    if ((int)(int)(u18 * 510.0f) > (int)0xFF) {
    } else {
        t21 = (int)(u18 * 510.0f);
        if ((int)(int)(u18 * 510.0f) < 0) {
            t21 = 0x0;
        }
    }
    u23 = (((struct o24_float *)(t33))->v);
    u24 = (((struct o28_float *)(t33))->v);
    u25 = (((struct o2C_float *)(t33))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    t29 = 0x8C07EA30;
    t30 = 0x8C0C806E;
    t32 = a4;
    t34 = a7;
    t35 = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t36 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u42 = 510.0f;
    for (;;) {
        t46 = (short)t32 == 0;
        t32 = (t32 - 1);
        if (t46) {
            break;
        }
        t29 = 0x4;
        u42 = (*(float *)((t37 + 0x0)));
        u41 = ((((struct o24_float *)0x8C0C4658)->v));
        u39 = 2.5f;
        u49 = u42;
        u49 = u49 + u39 * u41;
        u42 = u49;
        u41 = (*(float *)((t37 + t29)));
        u39 = (u23 * 510.0f);
        t29 = 0x8C2CB938;
        u42 = (u42 + u41);
        u41 = (*(float *)((t36 + 0x0)));
        u42 = (u42 * 40.7436638f);
        t31 = (int)u42;
        u42 = u14;
        u53 = u42;
        u53 = u53 + u39 * u41;
        u42 = u53;
        u39 = (u24 * 510.0f);
        t33 = (int)u42;
        u42 = u16;
        t31 = (t31 & 0xFF);
        t31 = (t31 << 2);
        u43 = (*(float *)((t31 + t29)));
        t29 = 0x4;
        u41 = (*(float *)((t36 + t29)));
        t29 = 0x8;
        u57 = u42;
        u57 = u57 + u39 * u41;
        u42 = u57;
        u41 = (*(float *)((t36 + t29)));
        u39 = (u25 * 510.0f);
        t34 = (int)u42;
        u42 = (u15 * 510.0f);
        u60 = u42;
        u60 = u60 + u39 * u41;
        u42 = u60;
        t38 = (int)u42;
        u42 = 0.0f;
        if (u42 > u43) {
            u43 = (u43 * 0.5f);
            u41 = (float)t33;
            u43 = (-u43);
            u40 = u41;
            u40 = (u40 * u43);
            u41 = (u41 - u40);
            t33 = (int)u41;
            u41 = (float)t34;
            u40 = u41;
            u40 = (u40 * u43);
            u41 = (u41 - u40);
            t34 = (int)u41;
            u41 = (float)t38;
            u40 = u41;
            u40 = (u40 * u43);
            u39 = u41;
            u41 = (u41 - u40);
            t38 = (int)u41;
            *(unsigned int *)((t35 + 0x0)) = 0x0;
        } else {
            u43 = (u43 * 100.0f);
            t30 = (int)u43;
            t30 = (unsigned char)t30;
            t30 = (t30 << 16);
            t30 = (t30 | 0x7F000000);
            *(unsigned int *)((t35 + 0x0)) = t30;
        }
        t35 = (t35 + 0x4);
        if ((int)t33 > (int)0xFF) {
            t33 = 0xFF;
        } else {
            if ((int)t33 < 0) {
                t33 = 0x0;
            }
        }
        if ((int)t34 > (int)0xFF) {
            t34 = 0xFF;
        } else {
            if ((int)t34 < 0) {
                t34 = 0x0;
            }
        }
        if ((int)t38 > (int)0xFF) {
            t38 = 0xFF;
        } else {
            if ((int)t38 < 0) {
                t38 = 0x0;
            }
        }
        t34 = (t34 << 8);
        t31 = (*(int *)(((int)stk + 0)));
        t33 = (t33 << 16);
        t33 = (t33 | t34);
        t33 = (t33 | t38);
        t31 = (t31 + 0x4);
        t33 = (t33 | ((t21 << 16) << 8));
        *(unsigned int *)(((int)stk + 0)) = t31;
        t37 = (t37 + 0xC);
        *(unsigned int *)(((t31 - 0x4) + 0x0)) = t33;
        t31 = (t31 - 0x4);
        t36 = (t36 + 0x10);
    }
    return t29;
}

int FUN_8c025780(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a4 >= (int)0x32) {
    } else {
        if (a5 != 0) {
            if (a5 != 1) {
                if (a5 != 2) {
                    if (a5 != 3) {
                        if (a5 != 4) {
                            if (a5 != 5) {
                                if (a5 != 6) {
                                    t0 = a5;
                                    if (a5 == 7) {
                                        if ((int)f4 != 0) {
                                            if ((int)f4 != 1) {
                                                if ((int)f4 != 2) {
                                                    if ((int)f4 != 3) {
                                                        t1 = (int)f4;
                                                        if ((int)f4 != 4) {
                                                        } else {
                                                            (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x10);
                                                            (((struct o18_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x4;
                                                            t1 = 0x4;
                                                        }
                                                        t2 = t1;
                                                    } else {
                                                        (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x10);
                                                        (((struct o18_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x3;
                                                        t2 = 0x3;
                                                    }
                                                    t1 = t2;
                                                } else {
                                                    (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x10);
                                                    (((struct o18_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x2;
                                                    t1 = 0x2;
                                                }
                                                t2 = t1;
                                            } else {
                                                (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x10);
                                                (((struct o18_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x1;
                                                t2 = 0x18;
                                            }
                                            t1 = t2;
                                        } else {
                                            (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) & 0xEF);
                                            (((struct o18_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x0;
                                            t1 = 0x0;
                                        }
                                        t0 = t1;
                                    }
                                    t1 = t0;
                                } else {
                                    if (f4 == 1.0f) {
                                        (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x8);
                                    } else {
                                        (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) & 0xF7);
                                    }
                                    t1 = 0x13;
                                }
                                t0 = t1;
                            } else {
                                if ((int)f4 == 0) {
                                    (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) & 0xFB);
                                } else {
                                    (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x13))) | 0x4);
                                    *(unsigned int *)((((a4 * 0x1C) + 0x8C13191C) + 0x14)) = (int)f4;
                                }
                                t0 = 0x13;
                            }
                            t1 = t0;
                        } else {
                            (((struct oC_float *)(((a4 * 0x1C) + 0x8C13191C)))->v) = f4;
                            t1 = 0xC;
                        }
                        t0 = t1;
                    } else {
                        (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x2;
                        t0 = 0x13;
                    }
                    t1 = t0;
                } else {
                    (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x1;
                    if ((*(signed char *)((((a4 * 0x1C) + 0x8C13191C) + 0x10))) != 0) {
                    } else {
                        (((struct o10_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = 0x1;
                    }
                    t1 = 0x10;
                }
                t0 = t1;
            } else {
                t1 = 0x0;
                if ((unsigned char)(int)f4 != 0) {
                    t1 = 0x1;
                }
                (((struct o12_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = t1;
                t0 = 0x12;
            }
            t1 = t0;
        } else {
            (((struct o10_uchar *)(((a4 * 0x1C) + 0x8C13191C)))->v) = (int)f4;
            t1 = 0x10;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c07708a(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;

    u0 = *(float *)((a7 + 0x0));
    u1 = *(float *)((a4 + 0x0));
    u2 = (((struct o4_float *)(a7))->v);
    u3 = (((struct o4_float *)(a4))->v);
    u4 = (((struct o8_float *)(a7))->v);
    u5 = (((struct o8_float *)(a4))->v);
    u6 = *(float *)((a8 + 0x0));
    u7 = *(float *)((a4 + 0x0));
    u8 = (((struct o4_float *)(a8))->v);
    u9 = (((struct o4_float *)(a4))->v);
    u10 = (((struct o8_float *)(a8))->v);
    u11 = (((struct o8_float *)(a4))->v);
    u12 = *(float *)((a7 + 0x0));
    u13 = *(float *)((a6 + 0x0));
    u14 = (((struct o4_float *)(a7))->v);
    u15 = (((struct o4_float *)(a6))->v);
    u16 = (((struct o8_float *)(a7))->v);
    u17 = (((struct o8_float *)(a6))->v);
    u18 = *(float *)((a8 + 0x0));
    u19 = *(float *)((a5 + 0x0));
    u20 = (((struct o4_float *)(a8))->v);
    u21 = (((struct o4_float *)(a5))->v);
    u22 = (((struct o8_float *)(a5))->v);
    u23 = (((struct o8_float *)(a8))->v);
    u24 = (u2 * u3);
    u25 = (u12 * u13);
    u26 = (u14 * u15);
    t0 = 0x0;
    if ((((u0 * u1)) + u24) > (u25 + u26)) {
        t0 = 0x1;
    }
    u24 = (u20 * u21);
    u25 = (u0 * u1);
    u26 = (u8 * u9);
    t1 = t0;
    if ((u25 + u26) > (((u12 * u13)) + u24)) {
        t1 = (t0 | 0x2);
    }
    u24 = (u14 * u15);
    u25 = (u6 * u7);
    u26 = (u2 * u3);
    t0 = t1;
    if ((u25 + u26) > (((u18 * u19)) + u24)) {
        t0 = (t1 | 0x4);
    }
    u24 = (u20 * u21);
    u25 = (u6 * u7);
    u26 = (u8 * u9);
    t1 = t0;
    if ((u25 + u26) > (((u18 * u19)) + u24)) {
        t1 = (t0 | 0x8);
    }
    u24 = (u4 * u5);
    u25 = (u12 * u13);
    u26 = (u16 * u17);
    t0 = t1;
    if ((((u0 * u1)) + u24) > (u25 + u26)) {
        t0 = (t1 | 0x10);
    }
    u24 = (u10 * u11);
    u25 = (u12 * u13);
    u12 = (u23 * u22);
    t1 = t0;
    if ((((u0 * u1)) + u24) > (u25 + u12)) {
        t1 = (t0 | 0x20);
    }
    u0 = (u16 * u17);
    u1 = (u6 * u7);
    u12 = (u4 * u5);
    u13 = (u6 * u7);
    u6 = (u10 * u11);
    t0 = t1;
    if ((u1 + u12) > (((u18 * u19)) + u0)) {
        t0 = (t1 | 0x40);
    }
    u0 = (u23 * u22);
    t1 = t0;
    if ((u13 + u6) > (((u18 * u19)) + u0)) {
        t1 = (t0 | 0x80);
    }
    u0 = (u16 * u17);
    u1 = (u2 * u3);
    u6 = (u4 * u5);
    u7 = (u2 * u3);
    u2 = (u10 * u11);
    t0 = t1;
    if ((u1 + u6) > (((u14 * u15)) + u0)) {
        t0 = (t1 | 0x100);
    }
    u0 = (u23 * u22);
    t1 = t0;
    if ((u7 + u2) > (((u14 * u15)) + u0)) {
        t1 = (t0 | 0x200);
    }
    u0 = (u16 * u17);
    u1 = (u8 * u9);
    u2 = (u4 * u5);
    u3 = (u8 * u9);
    u4 = (u10 * u11);
    t0 = t1;
    if ((u1 + u2) > (((u20 * u21)) + u0)) {
        t0 = (t1 | 0x400);
    }
    u0 = (u23 * u22);
    t1 = t0;
    if ((u3 + u4) > (((u20 * u21)) + u0)) {
        t1 = (t0 | 0x800);
    }
    return t1;
}

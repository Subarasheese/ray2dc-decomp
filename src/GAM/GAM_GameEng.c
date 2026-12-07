struct o70_short { char p[0x70]; short v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o0_int { int v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_uint { unsigned int v; };

int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c044a00(int);
int FUN_8c049540(int);
int FUN_8c04a8b8(int);
int FUN_8c050ce0(int);
int FUN_8c052260(int);
int FUN_8c055c1a(int);
int FUN_8c0585d0(int);
int FUN_8c05e612(int, int, int);
int FUN_8c082764(int);
int FUN_8c082782(void);
int FUN_8c082788(int);
int FUN_8c084190(int);
int GAM_fn_lGetNbPersoActivableInSector(int a4, int a5, int a6, int a7);
int GAM_fn_vSectInfoTestChangeSectorForCharacter(int);
int HIE_fn_bPopMatrix(void);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int HIE_fn_hForceGetSuperObjectPrevBrother(int);
int HIE_fn_hGetElementFormFixViewport(int);
int HIE_fn_vChangeFather(int, int, int);
int HIE_fn_vIsolate(int);
extern int HIE_fn_vPushMatrix();
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int PLA_fn_bSkipCurrentFrame(int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int POS_fn_vGetTranslationVector(int, int);
int SND_fn_vKillObjectSound2(int, int);
int fn_vClearDynamicHierarchy(int a4);
int fn_vDesinitInactivePerso(void);
int fn_vDestructAllFatherSonLinks(void);
int fn_vFillDynamicHierarchy(int a4, int a5);
int fn_vInsertActorInDynamicHierarchy(int a4, int a5);
int fn_vKillEngineObjectOrAlwaysByPointer(int a4);
int fn_vMakeCharacterReact(int, int, int, int, int, int);
int fn_vRecurseDestructChildLink(int a4);
int fn_vReputCharacterSuperObjectAtTheWorld(int a4);
int fn_vTreatCameraHierarchy(int a4, int a5, int a6, int a7);
int fn_vTreatCharactersInSector(int a4);
int fn_vTreatDynamicHierarchy(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_vTreatDynamicHierarchyOfPlatForms(int a4, int a5, int a6, int a7);
int fn_vUpdateDynamicHierarchy(void);

int fn_vTreatCharactersInSector(int hCharacter)
{
    int stk[4];

    register int R1;
    register int R2;
    register int R3;
    int R5;
    register int R6;
    int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = hCharacter;
    *(unsigned int *)(((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x4))) + 0x14)) = (*(int *)0x8C123B6C);
    POS_fn_vGetTranslationVector((*(int *)((v0_2 + 0x24))), (((int)stk + 0) + 0x4));
    v0_0 = (0x1);
    v0_1 = (v0_2);
    if (((unsigned short)(*(short *)0x8C0C59CC) != 2)) goto L_8C04AC58;
    FUN_8c049540(v0_1);
    L_8C04ADA6:;
    FUN_8c050ce0(v0_1);
    v0_2 = *(int *)((v0_1 + 0x30));
    *(unsigned char *)(((int)stk + 0)) = (v0_2 & 0x20);
    v0_3 = ((v0_2 & 0x20));
    v0_2 = (v0_1);
    if (((*(signed char *)(((int)stk + 0))) != 0)) goto L_8C04AE18;
    v0_2 = FUN_8c0585d0(v0_1);
    v0_3 = ((unsigned char)v0_2);
    if (((unsigned char)v0_2 == 0)) goto L_8C04ADDE;
    v0_2 = *(signed char *)0x8C124740;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C04ADDE;
    v0_2 = (((struct o70_short *)((*(int *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x10))) + 0xC)))))->v);
    v0_3 = ((unsigned short)v0_2);
    if ((((unsigned short)v0_2 & 64) != 0)) goto L_8C04AE18;
    L_8C04ADDE:;
    v0_4 = *(int *)(((*(int *)((v0_1 + 0x4))) + 0x8));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C04AE0C;
    v0_4 = FUN_8c04a8b8(v0_2);
    v0_3 = (v0_4);
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C04AE0C;
    R5 = (0x2);
    if ((((*(int *)((v0_2 + 0xC))) & 0x2) == 0)) goto L_8C04AE0A;
    if ((((*(int *)((v0_2 + 0x8))) & R5) == 0)) goto L_8C04AE0A;
    v0_3 = (0x1F8);
    v0_0 = (((((*(signed char *)((v0_2 + 0x1F8))) == 0)) ? 1 : 0));
    L_8C04AE0C:;
    if (((unsigned char)v0_0 == 0)) goto L_8C04AE18;
    v0_3 = ((GAM_fn_vSectInfoTestChangeSectorForCharacter(v0_1)));
    L_8C04AE18:;
    return v0_3;
    L_8C04AE0A:;
    v0_0 = (0x1);
    goto L_8C04AE0C;
    L_8C04AC58:;
    v0_2 = *(int *)(((*(int *)((v0_1 + 0x4))) + 0x0));
    v0_3 = (v0_2);
    if ((v0_2 != 0)) goto L_8C04AC64;
    goto L_8C04ADA6;
    L_8C04AC64:;
    v0_2 = *(int *)((v0_3 + 0x4));
    v0_4 = (v0_2);
    R13 = ((*(int *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x4))) + 0x20))));
    if ((v0_2 == 0)) goto L_8C04ACA0;
    v0_2 = ((FUN_8c084190(v0_4)));
    L_8C04ACA2:;
    if ((v0_2 == 0)) goto L_8C04AD20;
    if (((0x2000 & R13) == 0)) goto L_8C04ACB2;
    if (((int)(*(int *)((v0_1 + 0x10))) > 0)) goto L_8C04AD20;
    L_8C04ACB2:;
    if (((0x800 & R13) == 0)) goto L_8C04ACBE;
    if (((0x1001 & R13) != 0)) goto L_8C04AD20;
    L_8C04ACBE:;
    if (((0x40000 & R13) == 0)) goto L_8C04ACE0;
    if (((0x80 & (unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((v0_1 + 0x4))) + 0x4))))))) == 0)) goto L_8C04ACD8;
    v0_4 = (0x1);
    L_8C04ACDA:;
    if (((unsigned char)v0_4 != 0)) goto L_8C04AD20;
    L_8C04ACE0:;
    v0_4 = (0x0);
    L_8C04AD22:;
    if (((unsigned char)v0_4 == 0)) goto L_8C04AD2E;
    if (((R13 & 0x800000) == 0)) goto L_8C04AD58;
    L_8C04AD2E:;
    v0_5 = PLA_fn_bSkipCurrentFrame(v0_1);
    v0_6 = *(signed char *)((v0_3 + 0x10C));
    v0_3 = *(signed char *)((v0_3 + 0x9E));
    v0_2 = ((unsigned char)((v0_5 & ((((unsigned char)v0_6 == 0)) ? 1 : 0)) | v0_3));
    if (((unsigned char)((v0_5 & ((((unsigned char)v0_6 == 0)) ? 1 : 0)) | v0_3) != 0)) goto L_8C04AD58;
    PLA_fn_bDoAnimPlayerForCharacter(v0_1, v0_4, 0x0);
    L_8C04AD58:;
    v0_3 = ((fn_vMakeCharacterReact(v0_1, R5, R6, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4))));
    v0_2 = (*(int *)(((*(int *)((v0_1 + 0x4))) + 0x4))) == 0;   /* manual: read after the call, as the original does (the call may write it) */
    if (v0_2) goto L_8C04AE18;
    goto L_8C04ADA6;
    L_8C04AD20:;
    v0_4 = (0x1);
    goto L_8C04AD22;
    L_8C04ACD8:;
    v0_4 = (0x0);
    goto L_8C04ACDA;
    L_8C04ACA0:;
    v0_2 = (0x0);
    goto L_8C04ACA2;
}

int fn_vTreatDynamicHierarchy(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[4];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_8 = a4;
    v0_4 = a5;
    v0_5 = a6;
    w0_0 = f4;
    w0_1 = f5;
    w0_1 = f6;
    v0_3 = *(int *)((v0_8 + 0x0));
    v0_7 = (v0_3);
    v0_0 = (v0_4);
    v0_1 = (v0_5);
    v0_6 = (0x8C064A66);
    v0_2 = (v0_8);
    v0_8 = (0x8C064B2A);
    if ((v0_3 == 2)) goto L_8C04AE86;
    v0_3 = ((int (*)(int, int, int, int))(HIE_fn_vPushMatrix))(v0_2, v0_4, v0_5, a7);
    v0_4 = *(int *)((v0_2 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_3 = ((HIE_fn_hForceGetSuperObjectNextBrother(v0_4)));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C04B052;
    L_8C04B02C:;
    if (((*(int *)((v0_2 + 0x0))) != 2)) goto L_8C04B046;
    v0_4 = (unsigned char)(FUN_8c0585d0(v0_2)) != 0;
    if (v0_4) goto L_8C04B046;
    v0_2 = ((int (*)(int, int, int))(fn_vTreatDynamicHierarchy))(v0_2, v0_0, v0_1);
    L_8C04B046:;
    v0_4 = v0_3 != 0;
    v0_2 = v0_3;
    v0_3 = ((HIE_fn_hForceGetSuperObjectNextBrother(v0_3)));
    v0_2 = v0_2;
    if (v0_4) goto L_8C04B02C;
    L_8C04B052:;
    v0_7 = ((HIE_fn_bPopMatrix()));
    L_8C04B058:;
    return v0_7;
    L_8C04AE86:;
    v0_8 = *(int *)((v0_2 + 0x4));
    v0_6 = *(int *)((v0_8 + 0x4));
    v0_3 = (v0_6);
    v0_8 = (v0_8);
    if ((v0_6 != 0)) goto L_8C04AE92;
    goto L_8C04B058;
    L_8C04AE92:;
    if (((*(signed char *)((v0_3 + 0x24))) != 0)) goto L_8C04AEC6;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)((v0_8 + 0x4)))))) & 4) == 0)) goto L_8C04AEAA;
    v0_7 = (0x1);
    L_8C04AEAC:;
    v0_6 = (unsigned char)v0_7 == 1;
    v0_7 = ((unsigned char)v0_7);
    if (v0_6) goto L_8C04AEB6;
    goto L_8C04B058;
    L_8C04AEB6:;
    v0_7 = (0x8C123B6C);
    if (((*(int *)(((*(int *)((v0_8 + 0x4))) + 0x14))) != (*(int *)0x8C123B6C))) goto L_8C04AEC6;
    goto L_8C04B058;
    L_8C04AEC6:;
    v0_4 = ((int (*)(int, int, int))(HIE_fn_vPushMatrix))(v0_2, v0_4, v0_5);
    if (((*(signed char *)((v0_3 + 0x24))) == 0)) goto L_8C04AED6;
    v0_4 = *(int *)((v0_2 + 0xC));
    v0_6 = ((HIE_fn_hForceGetSuperObjectPrevBrother(v0_4)));
    v0_3 = (v0_4);
    v0_8 = (0x8C064A74);
    if ((v0_4 == 0)) goto L_8C04B052;
    L_8C04AFEC:;
    if (((*(int *)((v0_3 + 0x0))) != 2)) goto L_8C04B006;
    v0_4 = (unsigned char)(FUN_8c0585d0(v0_2)) != 0;
    if (v0_4) goto L_8C04B006;
    v0_3 = ((int (*)(int, int, int))(fn_vTreatDynamicHierarchy))(v0_3, v0_0, v0_1);
    L_8C04B006:;
    v0_4 = v0_6 != 0;
    v0_3 = v0_6;
    v0_6 = ((HIE_fn_hForceGetSuperObjectPrevBrother(v0_6)));
    v0_3 = v0_3;
    if (v0_4) goto L_8C04AFEC;
    goto L_8C04B052;
    L_8C04AED6:;
    if (((*(signed char *)0x8C12473E) == 0)) goto L_8C04AEE6;
    if ((((*(int *)((v0_3 + 0x20))) & 0x100000) == 0)) goto L_8C04AF90;
    L_8C04AEE6:;
    if ((v0_2 != v0_0)) goto L_8C04AEF6;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) & 0x7F);
    L_8C04AF8C:;
    fn_vTreatCharactersInSector(v0_2);
    L_8C04AF90:;
    HIE_fn_bPopMatrix();
    v0_3 = ((int (*)(int))(HIE_fn_vPushMatrix))(v0_2);
    if ((v0_2 != (*(int *)0x8C123CF0))) goto L_8C04B052;
    v0_4 = *(int *)((v0_2 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_3 = ((HIE_fn_hForceGetSuperObjectNextBrother(v0_4)));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C04B052;
    L_8C04AFB4:;
    if (((*(int *)((v0_2 + 0x0))) != 2)) goto L_8C04AFCE;
    v0_4 = (unsigned char)(FUN_8c0585d0(v0_2)) != 0;
    if (v0_4) goto L_8C04AFCE;
    v0_2 = ((int (*)(int, int, int))(fn_vTreatDynamicHierarchy))(v0_2, v0_0, v0_1);
    L_8C04AFCE:;
    v0_4 = v0_3 != 0;
    v0_2 = v0_3;
    v0_3 = ((HIE_fn_hForceGetSuperObjectNextBrother(v0_3)));
    v0_2 = v0_2;
    if (v0_4) goto L_8C04AFB4;
    goto L_8C04B052;
    L_8C04AEF6:;
    v0_4 = *(int *)((v0_3 + 0x20));
    v0_8 = (v0_4);
    if (((v0_4 & 0x4C0000) == 0)) goto L_8C04AF8C;
    FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)((v0_2 + 0x24))) + 0x58), v0_1);
    w0_1 = *(float *)(((int)stk + 4));
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C04AF1A;
    w0_0 = (w0_0);
    L_8C04AF1E:;
    w0_2 = *(float *)(((int)stk + 8));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C04AF2C;
    w0_1 = (w0_1);
    L_8C04AF30:;
    w0_2 = *(float *)(((int)stk + 12));
    w0_0 = ((w0_0 + w0_1));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C04AF40;
    w0_1 = (w0_1);
    L_8C04AF44:;
    v0_4 = *(signed char *)((v0_3 + 0x2F));
    FPUL_ = ((unsigned char)v0_4);
    if ((!((float)(unsigned char)v0_4 > (w0_0 + w0_1)))) goto L_8C04AF80;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) & 0x7F);
    goto L_8C04AF8C;
    L_8C04AF80:;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) | 0x80);
    goto L_8C04AF8C;
    L_8C04AF40:;
    w0_1 = ((-w0_1));
    goto L_8C04AF44;
    L_8C04AF2C:;
    w0_1 = ((-w0_1));
    goto L_8C04AF30;
    L_8C04AF1A:;
    w0_0 = ((-w0_0));
    goto L_8C04AF1E;
    L_8C04AEAA:;
    v0_7 = (0x0);
    goto L_8C04AEAC;
}

int fn_vTreatDynamicHierarchyOfPlatForms(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t22;
    register float u63;
    register float u64;
    register float u66;
    register float u67;
    register float u69;
    register float u70;
    register int t100;
    register int t7;
    register int t9;
    int t37;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(int *)0x8C123CF0;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((t0 + 0x24))) + 0x58);
    t3 = ((int (*)(int, int, int, int))(HIE_fn_vPushMatrix))((*(int *)(((int)stk + 0))), a5, a6, a7);
    t8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t8;
    t6 = t8;
    for (;;) {
        t10 = HIE_fn_hForceGetSuperObjectNextBrother(t6);
        if (t8 != 0) {
            if ((*(int *)((t8 + 0x0))) != 2) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            t7 = (*(int *)((t8 + 0x4)));
            t9 = (*(int *)((t7 + 0x4)));
            if (t9 == 0) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            t22 = 0x0;
            if (((unsigned char)(*(signed char *)((0x25 + (*(int *)((t7 + 0x4)))))) & 4) != 0) {
                t22 = 0x1;
            }
            if ((unsigned char)t22 != 1) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            if (((*(signed char *)0x8C12473E) != 0) && (t37 = *(int *)((t9 + 0x20)), (t37 ^ 0x100000) != 0)) {
                t6 = t10;
                t8 = t10;
                continue;
            }
            if ((*(signed char *)((t9 + 0x24))) == 0) {
                break;
            }
            if ((*(int *)(((*(int *)((t7 + 0x4))) + 0x14))) != (*(int *)0x8C123B6C)) {
                if (t8 == t0) {
                    (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) & 0x7F);
                } else {
                    t6 = (*(int *)((t9 + 0x20)));
                    if ((t6 & 0x4C0000) != 0) {
                        t6 = ((int)stk + 0);
                        t6 = (t6 + 0x8);
                        FUN_8c05e612(t6, ((*(int *)((t8 + 0x24))) + 0x58), (*(int *)(((int)stk + 4))));
                        u63 = *(float *)(((int)stk + 8));
                        u64 = (-u63);
                        if (u63 > 0.0f) {
                            u64 = u63;
                        }
                        u66 = *(float *)(((int)stk + 12));
                        u67 = (-u66);
                        if (u66 > 0.0f) {
                            u67 = u66;
                        }
                        u69 = *(float *)(((int)stk + 16));
                        u70 = (-u69);
                        if (u69 > 0.0f) {
                            u70 = u69;
                        }
                        if ((float)(unsigned char)(*(signed char *)((t9 + 0x2F))) > ((u64 + u67) + u70)) {
                            (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) & 0x7F);
                        } else {
                            (((struct o25_uchar *)(t9))->v) = ((*(signed char *)((t9 + 0x25))) | 0x80);
                        }
                    }
                }
                t6 = t8;
                t100 = ((int (*)(int))(HIE_fn_vPushMatrix))(t6);
                t6 = t8;
                fn_vTreatCharactersInSector(t6);
                HIE_fn_bPopMatrix();
            }
            t6 = t10;
            t8 = t10;
            continue;
        }
        return (HIE_fn_bPopMatrix());
    }
    return (HIE_fn_bPopMatrix());
}

int fn_vTreatCameraHierarchy(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t105;
    register int t19;
    register int t22;
    register int t24;
    register int t40;
    register int t41;
    register float u46;
    register float u47;
    register float u49;
    register float u50;
    register float u52;
    register float u53;
    register int t96;
    register int t111;
    register int t112;
    int t11;
    register int t12;
    register int t13;
    int t26;
    register int t27;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = ((int (*)(int, int, int, int))(HIE_fn_vPushMatrix))(a4, a5, a6, a7);
    t105 = 0x0;
    if ((*(int *)((a4 + 0x0))) != 2) {
    } else {
        t105 = 0x0;
        if (((*(signed char *)0x8C12473E) != 0) && (t11 = *(int *)((a4 + 0x4)), t12 = *(int *)((t11 + 0x4)), t13 = *(int *)((t12 + 0x20)), (t13 & 0x100000) == 0)) {
        } else {
            t19 = *(int *)((a4 + 0x4));
            t105 = 0x0;
            if ((*(signed char *)(((int)stk + 0))) != 0) {
                t105 = 0x1;
            }
            t22 = *(int *)((t19 + 0x4));
            t24 = 0x0;
            if (((unsigned char)(*(signed char *)((t22 + 0x25))) & 2) != 0) {
                t24 = 0x1;
            }
            if (((unsigned char)t24 == 1) && (t26 = *(int *)((t22 + 0x14)), t27 = *(int *)0x8C123B6C, t26 != t27)) {
                t40 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
                t41 = *(int *)(((*(int *)0x8C123CF0) + 0x24));
                if (t40 != 0) {
                    if (((*(int *)((t40 + 0x20))) & 0x4C0000) != 0) {
                        FUN_8c05e612((((int)stk + 0) + 0x4), ((*(int *)((a4 + 0x24))) + 0x58), (t41 + 0x58));
                        u46 = *(float *)(((int)stk + 4));
                        u47 = (-u46);
                        if (u46 > 0.0f) {
                            u47 = u46;
                        }
                        u49 = *(float *)(((int)stk + 8));
                        u50 = (-u49);
                        if (u49 > 0.0f) {
                            u50 = u49;
                        }
                        u52 = *(float *)(((int)stk + 12));
                        u53 = (-u52);
                        if (u52 > 0.0f) {
                            u53 = u52;
                        }
                        if ((float)(unsigned char)(*(signed char *)((t40 + 0x2F))) > ((u47 + u50) + u53)) {
                            (((struct o25_uchar *)(t40))->v) = ((*(signed char *)((t40 + 0x25))) & 0x7F);
                        } else {
                            (((struct o25_uchar *)(t40))->v) = ((*(signed char *)((t40 + 0x25))) | 0x80);
                        }
                    }
                }
                fn_vTreatCharactersInSector(a4);
                t105 = 0x1;
            }
            HIE_fn_bPopMatrix();
            t96 = ((int (*)(int))(HIE_fn_vPushMatrix))(a4);
        }
    }
    t111 = *(int *)((a4 + 0x8));
    if (t111 != 0) {
        for (;;) {
            t112 = ((int (*)(int, int))(fn_vTreatCameraHierarchy))(t111, t105);
            t111 = (*(int *)((t111 + 0x14)));
            if (t111 == 0) {
                break;
            }
        }
    }
    return (HIE_fn_bPopMatrix());
}

int fn_vReputCharacterSuperObjectAtTheWorld(int h_SupObject)
{
    return HIE_fn_vChangeFather(h_SupObject, (*(int *)0x8C2D03B0), (*(signed char *)(((*(int *)(((*(int *)((h_SupObject + 0x4))) + 0x4))) + 0x24))));
}

int fn_vRecurseDestructChildLink(int _hSuperObjRoot)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((_hSuperObjRoot + 0x8));
    t1 = t0;
    t2 = t0;
    for (;;) {
        t3 = HIE_fn_hForceGetSuperObjectNextBrother(t1);
        if (t2 == 0) {
            t0 = t3; break;
        }
        if ((*(int *)((t2 + 0x0))) == 2) {
            if ((*(signed char *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x4))) + 0x24))) != 0) {
                t1 = t2;
                t4 = (*(int *)((t1 + 0x8)));
                t2 = t4;
                t1 = t4;
                for (;;) {
                    t5 = (HIE_fn_hForceGetSuperObjectNextBrother(t1));
                    if (t2 == 0) {
                        break;
                    }
                    t6 = t4;
                    if ((*(int *)((t2 + 0x0))) == 2) {
                        t4 = 0x8C064BE0;
                        t1 = t2;
                        HIE_fn_vChangeFather(t1, _hSuperObjRoot, 0x0);
                        t6 = 0x8C064BE0;
                    }
                    t1 = t5;
                    t4 = t6;
                    t2 = t5;
                }
                t1 = t3;
                t2 = t3;
                continue;
            }
            t0 = 0x24; break;
        }
        t1 = t3;
        t2 = t3;
    }
    return t0;
}

int fn_vDestructAllFatherSonLinks(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)0x8C123CF0) + 0x8));
    t1 = HIE_fn_hForceGetSuperObjectNextBrother(t0);
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == 2) {
                HIE_fn_vChangeFather(t1, ((((struct o0_int *)0x8C2D03B0)->v)), (*(signed char *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))) + 0x24))));
            }
            t1 = t2;
            t2 = (HIE_fn_hForceGetSuperObjectNextBrother(t2));
            if (t1 == 0) {
                break;
            }
        }
    }
    fn_vRecurseDestructChildLink(((((struct o0_int *)0x8C2D03B0)->v)));
    return fn_vRecurseDestructChildLink(((((struct o8_int *)0x8C2D03B0)->v)));
}

int GAM_fn_lGetNbPersoActivableInSector(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t2;

    t6 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t4 = t6;
    t5 = 0x0;
    t7 = a7;
    for (;;) {
        if (t4 == 0) {
            break;
        }
        t6 = t4;
        t7 = (*(int *)((t6 + 0x0)));
        t2 = (*(int *)((t7 + 0x4)));
        t6 = 0x2;
        t2 = (*(int *)((t2 + 0x4)));
        t2 = (*(signed char *)(((0x25) + t2)));
        t2 = (unsigned char)t2;
        if ((t2 & t6) != 0) {
            t2 = 0x1;
        } else {
            t2 = 0x0;
        }
        t2 = (unsigned char)t2;
        t4 = (*(int *)((t4 + 0x4)));
        if (t2 == 1) {
            t5 = (t5 + 0x1);
        }
    }
    return t5;
}

int fn_vClearDynamicHierarchy(int _hSOCurrentSector)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((((((struct o0_int *)0x8C2D03B0)->v)) + 0x8));
    t1 = HIE_fn_hForceGetSuperObjectNextBrother(t0);
    t2 = t1;
    if (t0 != 0) {
        t3 = t1;
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == 2) {
                t4 = FUN_8c0585d0(t1);
                if ((unsigned char)t4 == 0) {
                    HIE_fn_vIsolate(t1);
                    t4 = ((((struct o8_int *)0x8C2D03B0)->v));
                    if ((*(signed char *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))) + 0x24))) != 0) {
                        if ((*(int *)((t1 + 0x14))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x14))) + 0x18)) = (*(int *)((t1 + 0x18)));
                        }
                        if ((*(int *)((t1 + 0x18))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x18))) + 0x14)) = (*(int *)((t1 + 0x14)));
                        }
                        if ((*(int *)((t1 + 0x1C))) != 0) {
                            t5 = *(int *)((t1 + 0x1C));
                            *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0x8))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0x8)) = (*(int *)((t1 + 0x14)));
                            }
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0xC))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0xC)) = (*(int *)((t1 + 0x18)));
                            }
                        }
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x1C)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x14)) = (*(int *)((t4 + 0x8)));
                        *(unsigned int *)((t1 + 0x1C)) = t4;
                        if ((*(int *)((t4 + 0xC))) == 0) {
                            *(unsigned int *)((t4 + 0xC)) = t1;
                        } else {
                            *(unsigned int *)(((*(int *)((t4 + 0x8))) + 0x18)) = t1;
                        }
                        *(unsigned int *)((t4 + 0x8)) = t1;
                    } else {
                        if ((*(int *)((t1 + 0x14))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x14))) + 0x18)) = (*(int *)((t1 + 0x18)));
                        }
                        if ((*(int *)((t1 + 0x18))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x18))) + 0x14)) = (*(int *)((t1 + 0x14)));
                        }
                        if ((*(int *)((t1 + 0x1C))) != 0) {
                            t5 = *(int *)((t1 + 0x1C));
                            *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0x8))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0x8)) = (*(int *)((t1 + 0x14)));
                            }
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0xC))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0xC)) = (*(int *)((t1 + 0x18)));
                            }
                        }
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x1C)) = 0x0;
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = (*(int *)((t4 + 0xC)));
                        *(unsigned int *)((t1 + 0x1C)) = t4;
                        if ((*(int *)((t4 + 0x8))) == 0) {
                            *(unsigned int *)((t4 + 0x8)) = t1;
                        } else {
                            *(unsigned int *)(((*(int *)((t4 + 0xC))) + 0x14)) = t1;
                        }
                        *(unsigned int *)((t4 + 0xC)) = t1;
                    }
                    *(unsigned int *)((t4 + 0x10)) = ((*(int *)((t4 + 0x10))) + 0x1);
                }
            }
            t1 = t3;
            t0 = HIE_fn_hForceGetSuperObjectNextBrother(t3);
            t3 = t0;
            if (t1 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = t2;
    if (_hSOCurrentSector != 0) {
        t1 = *(int *)0x8C123B6C;
        (((struct o66_uchar *)((*(int *)((_hSOCurrentSector + 0x4)))))->v) = t1;
        t2 = 0x8C123B6C;
        t3 = (*(int *)(((*(int *)((_hSOCurrentSector + 0x4))) + 0x34)));
        t4 = (*(int *)(((*(int *)((_hSOCurrentSector + 0x4))) + 0x30)));
        t5 = 0x0;
        for (;;) {
            if ((int)t3 <= 0) {
                break;
            }
            t5 = (*(int *)((t4 + 0x0)));
            t4 = (t4 + 0x4);
            t2 = (*(int *)((t5 + 0x4)));
            t3 = (t3 - 1);
            (((struct o66_uchar *)(t2))->v) = t1;
        }
        t0 = 0x66;
    }
    return t0;
}

int fn_vDesinitInactivePerso(void)
{
    register int t0;
    register int t52;
    register int t3;
    int t4;
    register int t5;
    register int t10;
    register int t47;
    register int t21;
    register int t26;
    register int t43;
    int t1;
    register int t6;
    register int t49;
    register int t50;
    register int t31;
    register int t32;
    register int t33;

    t0 = *(short *)0x8C0C59CC;
    t52 = (unsigned short)t0;
    if (((unsigned short)t0 != 2) && (t1 = *(int *)0x8C2D03B8, t5 = *(int *)((t1 + 0x8)), t5 != 0)) {
        t3 = 0x8C2D03B8;
        t4 = 0x8C0C59CC;
        for (;;) {
            t10 = 0x0;
            if (((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((t5 + 0x4))) + 0x4)))))) & 0x4) != 0) {
                t10 = 0x1;
            }
            t47 = (unsigned char)t10;
            if ((unsigned char)t10 == 1) {
                t3 = (*(int *)((t5 + 0x4)));
                t4 = (*(int *)((t3 + 0x4)));
                t21 = *(signed char *)((t4 + 0x24));
                if (t21 != 0) {
                    t6 = (*(int *)((t5 + 0x8)));
                    if (t6 != 0) {
                        for (;;) {
                            if ((*(int *)((t6 + 0x0))) == 2) {
                                PLA_fn_vDesInitAllChildOfCharacter(t6, (*(int *)((t6 + 0x4))));
                                t4 = 0xFB;
                                t26 = *(int *)(((*(int *)((t6 + 0x4))) + 0x4));
                                t3 = (*(signed char *)((t26 + 0x25)));
                                t3 = (t3 & t4);
                                (((struct o25_uchar *)(t26))->v) = t3;
                                SND_fn_vKillObjectSound2(t6, (*(int *)0x8C2D105C));
                            } else {
                                t31 = t21;
                                t32 = t3;
                                t33 = t4;
                            }
                            t21 = t31;
                            t6 = (*(int *)((t6 + 0x14)));
                            t3 = t32;
                            t4 = t33;
                            if (t6 == 0) {
                                break;
                            }
                        }
                    }
                }
                PLA_fn_vDesInitAllChildOfCharacter(t5, (*(int *)((t5 + 0x4))));
                t4 = 0xFB;
                t43 = *(int *)(((*(int *)((t5 + 0x4))) + 0x4));
                t3 = (*(signed char *)((t43 + 0x25)));
                t3 = (t3 & t4);
                (((struct o25_uchar *)(t43))->v) = t3;
                t47 = (SND_fn_vKillObjectSound2(t5, (*(int *)0x8C2D105C)));
            } else {
                t49 = t3;
                t50 = t4;
            }
            t5 = (*(int *)((t5 + 0x14)));
            t3 = t49;
            t4 = t50;
            if (t5 == 0) {
                break;
            }
        }
        t52 = t47;
    }
    return t52;
}

int fn_vInsertActorInDynamicHierarchy(int _hCharacter, int _bNewInsert)
{

    register int R2;
    int R6;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = _hCharacter;
    v0_1 = _bNewInsert;
    v0_2 = R13;
    v0_4 = *(int *)((v0_0 + 0x4));
    v0_5 = *(int *)((v0_4 + 0x4));
    v0_3 = *(signed char *)((v0_5 + 0x25));
    R13 = (v0_4);
    R6 = ((unsigned char)v0_3);
    v0_2 = (v0_5);
    if (((0x2 & (unsigned char)v0_3) == 0)) goto L_8C04BF78;
    v0_4 = (0x1);
    L_8C04BF7A:;
    v0_3 = (unsigned char)v0_4 == 1;
    v0_4 = ((unsigned char)v0_4);
    if (v0_3) goto L_8C04BF84;
    L_8C04C0EA:;
    return v0_4;
    L_8C04BF84:;
    if (((unsigned char)v0_1 == 0)) goto L_8C04BFA8;
    if (((0x1 & R6) == 0)) goto L_8C04BF94;
    v0_3 = (0x1);
    L_8C04BF96:;
    if (((unsigned char)v0_3 == 0)) goto L_8C04BFBE;
    v0_2 = (int)(unsigned char)(*(signed char *)((v0_2 + 0x11))) < (int)0x2;
    v0_4 = (0x11);
    if (v0_2) goto L_8C04BFBE;
    L_8C04BFA8:;
    if (((0x1 & R6) == 0)) goto L_8C04BFB2;
    v0_2 = (0x1);
    L_8C04BFB4:;
    if (((unsigned char)v0_2 == 0)) goto L_8C04BFBE;
    goto L_8C04C0EA;
    L_8C04BFBE:;
    v0_2 = (*(int *)((v0_0 + 0x1C))) == ((((struct o8_int *)0x8C2D03B0)->v));
    if (v0_2) goto L_8C04BFCC;
    L_8C04C0CC:;
    v0_2 = *(int *)((R13 + 0x4));
    (((struct o25_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x25))) | 0x4);
    v0_4 = (0x25);
    if (((unsigned char)v0_1 == 0)) goto L_8C04C0EA;
    v0_0 = *(int *)(((*(int *)((v0_0 + 0x4))) + 0x4));
    *(unsigned int *)((v0_0 + 0x20)) = ((*(int *)((v0_0 + 0x20))) | 0x800);
    v0_3 = (v0_0);
    goto L_8C04C0EA;
    L_8C04BFCC:;
    v0_4 = (*(signed char *)(((*(int *)(((*(int *)((v0_0 + 0x4))) + 0x4))) + 0x24))) == 0;
    v0_2 = (((struct o0_int *)0x8C2D03B0)->v);
    v0_3 = (v0_2);
    v0_2 = (0x0);
    if (v0_4) goto L_8C04C042;
    v0_4 = (*(int *)((v0_0 + 0x14))) == 0;
    R6 = (v0_0);
    if (v0_4) goto L_8C04BFEC;
    *(unsigned int *)(((*(int *)((R6 + 0x14))) + 0x18)) = (*(int *)((R6 + 0x18)));
    L_8C04BFEC:;
    v0_4 = (*(int *)((R6 + 0x18))) == 0;
    if (v0_4) goto L_8C04BFF8;
    *(unsigned int *)(((*(int *)((R6 + 0x18))) + 0x14)) = (*(int *)((R6 + 0x14)));
    L_8C04BFF8:;
    v0_4 = (*(int *)((R6 + 0x1C))) == 0;
    if (v0_4) goto L_8C04C022;
    v0_4 = *(int *)((R6 + 0x1C));
    *(unsigned int *)((v0_4 + 0x10)) = ((*(int *)((v0_4 + 0x10))) - 1);
    v0_4 = (*(int *)(((*(int *)((R6 + 0x1C))) + 0x8))) != R6;
    if (v0_4) goto L_8C04C014;
    *(unsigned int *)(((*(int *)((R6 + 0x1C))) + 0x8)) = (*(int *)((R6 + 0x14)));
    L_8C04C014:;
    v0_4 = (*(int *)(((*(int *)((R6 + 0x1C))) + 0xC))) != R6;
    if (v0_4) goto L_8C04C022;
    *(unsigned int *)(((*(int *)((R6 + 0x1C))) + 0xC)) = (*(int *)((R6 + 0x18)));
    L_8C04C022:;
    *(unsigned int *)((R6 + 0x14)) = v0_2;
    *(unsigned int *)((R6 + 0x18)) = v0_2;
    *(unsigned int *)((R6 + 0x1C)) = v0_2;
    *(unsigned int *)((R6 + 0x18)) = v0_2;
    *(unsigned int *)((R6 + 0x14)) = (*(int *)((v0_3 + 0x8)));
    *(unsigned int *)((R6 + 0x1C)) = v0_3;
    v0_2 = (*(int *)((v0_3 + 0xC))) != 0;
    if (v0_2) goto L_8C04C03A;
    *(unsigned int *)((v0_3 + 0xC)) = R6;
    L_8C04C03E:;
    *(unsigned int *)((v0_3 + 0x8)) = R6;
    L_8C04C0C6:;
    *(unsigned int *)((v0_3 + 0x10)) = ((*(int *)((v0_3 + 0x10))) + 0x1);
    goto L_8C04C0CC;
    L_8C04C03A:;
    *(unsigned int *)(((*(int *)((v0_3 + 0x8))) + 0x18)) = R6;
    goto L_8C04C03E;
    L_8C04C042:;
    v0_4 = (*(int *)((v0_0 + 0x14))) == 0;
    R6 = (v0_0);
    if (v0_4) goto L_8C04C050;
    *(unsigned int *)(((*(int *)((R6 + 0x14))) + 0x18)) = (*(int *)((R6 + 0x18)));
    L_8C04C050:;
    v0_4 = (*(int *)((R6 + 0x18))) == 0;
    if (v0_4) goto L_8C04C05C;
    *(unsigned int *)(((*(int *)((R6 + 0x18))) + 0x14)) = (*(int *)((R6 + 0x14)));
    L_8C04C05C:;
    v0_4 = (*(int *)((R6 + 0x1C))) == 0;
    if (v0_4) goto L_8C04C086;
    v0_4 = *(int *)((R6 + 0x1C));
    *(unsigned int *)((v0_4 + 0x10)) = ((*(int *)((v0_4 + 0x10))) - 1);
    v0_4 = (*(int *)(((*(int *)((R6 + 0x1C))) + 0x8))) != R6;
    if (v0_4) goto L_8C04C078;
    *(unsigned int *)(((*(int *)((R6 + 0x1C))) + 0x8)) = (*(int *)((R6 + 0x14)));
    L_8C04C078:;
    v0_4 = (*(int *)(((*(int *)((R6 + 0x1C))) + 0xC))) != R6;
    if (v0_4) goto L_8C04C086;
    *(unsigned int *)(((*(int *)((R6 + 0x1C))) + 0xC)) = (*(int *)((R6 + 0x18)));
    L_8C04C086:;
    *(unsigned int *)((R6 + 0x14)) = v0_2;
    *(unsigned int *)((R6 + 0x18)) = v0_2;
    *(unsigned int *)((R6 + 0x1C)) = v0_2;
    *(unsigned int *)((R6 + 0x14)) = v0_2;
    *(unsigned int *)((R6 + 0x18)) = (*(int *)((v0_3 + 0xC)));
    *(unsigned int *)((R6 + 0x1C)) = v0_3;
    v0_2 = (*(int *)((v0_3 + 0x8))) != 0;
    if (v0_2) goto L_8C04C0C0;
    *(unsigned int *)((v0_3 + 0x8)) = R6;
    L_8C04C0C4:;
    *(unsigned int *)((v0_3 + 0xC)) = R6;
    goto L_8C04C0C6;
    L_8C04C0C0:;
    *(unsigned int *)(((*(int *)((v0_3 + 0xC))) + 0x14)) = R6;
    goto L_8C04C0C4;
    L_8C04BFB2:;
    v0_2 = (0x0);
    goto L_8C04BFB4;
    L_8C04BF94:;
    v0_3 = (0x0);
    goto L_8C04BF96;
    L_8C04BF78:;
    v0_4 = (0x0);
    goto L_8C04BF7A;
}

int fn_vFillDynamicHierarchy(int _hSOCurrentSector, int _bInit)
{
    int stk[1];
    register int t0;
    register int t4;
    register int t5;
    register int t8;
    register int t10;
    register int t14;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t43;
    register int t39;
    register int t40;
    register int t42;
    register int t45;
    register int t46;
    register int t91;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t84;
    register int t66;
    register int t98;
    register int t102;
    register int t99;
    register int t100;
    register int t101;
    int t1;
    register int t2;
    register int t22;
    int t31;
    register int t32;
    register int t89;

    t0 = *(int *)0x8C123B6C;
    t4 = (unsigned char)_bInit;
    t5 = 0x1;
    if (((unsigned char)_bInit == 0) && (t1 = *(int *)((_hSOCurrentSector + 0x4)), t2 = *(signed char *)((t1 + 0x66)), t2 == (signed char)t0)) {
        t8 = 0x66;
        t4 = (signed char)t0;
        t5 = 0x0;
    }
    t10 = (*(int *)(((*(int *)((_hSOCurrentSector + 0x4))) + 0x0)));
    for (;;) {
        if (t10 == 0) {
            break;
        }
        t25 = (*(int *)((t10 + 0x0)));
        t8 = (fn_vInsertActorInDynamicHierarchy(t25, t5));
        t10 = (*(int *)((t10 + 0x4)));
    }
    t14 = *(int *)((_hSOCurrentSector + 0x4));
    t24 = *(int *)((t14 + 0x30));
    t17 = t8;
    t18 = t4;
    t19 = 0x8C123B6C;
    t20 = t24;
    t21 = _hSOCurrentSector;
    t23 = (*(int *)((t14 + 0x34)));
    t26 = t10;
    for (;;) {
        if ((int)t23 <= 0) {
            break;
        }
        t18 = (unsigned char)_bInit;
        t20 = t24;
        t26 = (*(int *)((t20 + 0x0)));
        if ((t18 == 0) && (t31 = *(int *)((t26 + 0x4)), t22 = t31, t17 = 0x66, t19 = (signed char)t0, t32 = *(signed char *)((t22 + t17)), t22 = t32, t22 == t19)) {
            t22 = 0x0;
        } else {
            t22 = 0x1;
        }
        t20 = (*(int *)((t26 + 0x4)));
        t20 = (*(int *)((t20 + 0x0)));
        t26 = t20;
        for (;;) {
            if (t26 == 0) {
                break;
            }
            t20 = t26;
            t25 = (*(int *)((t20 + 0x0)));
            t21 = t22;
            t20 = t25;
            t17 = (fn_vInsertActorInDynamicHierarchy(t20, t21));
            t26 = (*(int *)((t26 + 0x4)));
        }
        t21 = t24;
        t21 = (t21 + 0x4);
        t20 = t24;
        t24 = t21;
        t23 = (t23 - 1);
    }
    t39 = FUN_8c082782();
    t43 = t39;
    if (t39 != 0) {
        for (;;) {
            t40 = FUN_8c082764(t39);
            fn_vInsertActorInDynamicHierarchy(t40, _bInit);
            t42 = FUN_8c082788(t39);
            t39 = t42;
            if (t39 == 0) {
                break;
            }
        }
        t43 = t42;
    }
    t45 = (((struct o0_int *)0x8C0C423C)->v);
    t46 = (((struct o18_int *)0x8C0C423C)->v);
    t51 = (((struct o10_int *)0x8C0C423C)->v);
    t91 = t43;
    if ((unsigned int)t46 < (unsigned int)((t45 << 2) + t46)) {
        t48 = t43;
        t49 = 0x8C0C423C;
        t50 = t46;
        for (;;) {
            if ((*(int *)(((*(int *)((t51 + 0x4))) + 0x4))) != 0) {
                t84 = 0x1;
                if ((unsigned char)_bInit == 0) {
                    t84 = 0x0;
                    if ((*(int *)(((*(int *)((t51 + 0x4))) + 0x20))) != 0) {
                        t49 = (*(int *)((t51 + 0x4)));
                        t49 = (*(int *)((t49 + 0x20)));
                        t48 = (FUN_8c055c1a(t49));
                        t84 = 0x0;
                        if (t48 != 0) {
                            t49 = (*(int *)((t51 + 0x4)));
                            t49 = (*(int *)((t49 + 0x20)));
                            t48 = (FUN_8c055c1a(t49));
                            t66 = *(int *)((t48 + 0x4));
                            t48 = 0x66;
                            t84 = 0x1;
                            if ((*(signed char *)((t66 + t48))) == (signed char)t0) {
                                t84 = 0x0;
                            }
                        }
                    }
                }
                t49 = t51;
                t48 = (fn_vInsertActorInDynamicHierarchy(t49, t84));
            } else {
                t89 = t49;
            }
            t50 = (t50 + 0x4);
            t49 = t89;
            t51 = (t51 + 0x48);
            if ((unsigned int)t50 >= (unsigned int)((t45 << 2) + t46)) {
                break;
            }
        }
        t91 = t48;
    }
    *(unsigned short *)(((int)stk + 0)) = (*(short *)0x8C0C94D4);
    t98 = *(short *)(((int)stk + 0));
    t102 = t91;
    if ((int)t98 > 0) {
        t99 = 0x0;
        for (;;) {
            t100 = HIE_fn_hGetElementFormFixViewport(t99);
            t101 = fn_vInsertActorInDynamicHierarchy(t100, _bInit);
            t99 = (t99 + 0x1);
            if ((int)(short)t99 >= (int)t98) {
                break;
            }
        }
        t102 = t101;
    }
    return t102;
}

int fn_vUpdateDynamicHierarchy(void)
{
    int stk[1];
    register int t3;
    register int t4;

    t3 = FUN_8c055c1a((*(int *)(((*(int *)(((*(int *)0x8C123CF0) + 0x4))) + 0x20))));
    t4 = (((struct o0_int *)0x8C2D03C0)->v);
    if (t3 != t4) {
        *(unsigned char *)(((int)stk + 0)) = (((t4 == 0)) ? 1 : 0);
        (((struct o4_uint *)0x8C2D03C0)->v) = t4;
        (((struct o0_uint *)0x8C2D03C0)->v) = t3;
        fn_vClearDynamicHierarchy(((((struct o4_int *)0x8C2D03C0)->v)));
        fn_vFillDynamicHierarchy(((((struct o0_int *)0x8C2D03C0)->v)), (*(signed char *)(((int)stk + 0))));
        return fn_vDesinitInactivePerso();
    }
    return t3;
}

int fn_vKillEngineObjectOrAlwaysByPointer(int p_stEngObj)
{
    if ((*(int *)(((*(int *)((p_stEngObj + 0x4))) + 0x0))) != -1) {
        if ((int)(*(int *)(((*(int *)((p_stEngObj + 0x4))) + 0x8))) >= (int)0x10000) {
            return FUN_8c044a00((*(int *)(((*(int *)((p_stEngObj + 0x4))) + 0x8))));
        }
        return FUN_8c052260(p_stEngObj);
    }
    return (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x38, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA208, 0x11C));
}

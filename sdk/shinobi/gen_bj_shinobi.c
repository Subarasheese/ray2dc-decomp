/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_int { char p[0x50]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_short { char p[0x70]; short v; };
struct o72_short { char p[0x72]; short v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
extern int FUN_0c187a88();
int FUN_8c0128be(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b78(int, int, int);
int POS_fn_vRotateVector(int, int, int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int FUN_8c0199c4(int);
int FUN_8c03c460(void);
int FUN_8c049540(int);
int FUN_8c04a8b8(int);
int fn_vMakeCharacterReact(int, int, int, int, int, int);
int FUN_8c050ce0(int);
int PLA_fn_bSkipCurrentFrame(int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int GAM_fn_vSectInfoTestChangeSectorForCharacter(int);
int FUN_8c05689e(int);
int FUN_8c0585d0(int);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int HIE_fn_bPopMatrix(void);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int HIE_fn_hForceGetSuperObjectPrevBrother(int);
extern int HIE_fn_vPushMatrix();
int HIE_fn_vComputeNewRelativeMatrix(int);
int HIE_fn_vRefreshHierarchy(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c06d5ba(int, int, int, int);
int FUN_8c06d5ea(int, int, int, int);
int FUN_8c06d606(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c075be0(int, int, int, int, int, int, int);
int FUN_8c084190(int);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);
int GEO_vGetPointOfObject(int, int, int);
int MEC_vImposeRotationVector(int, int, int, int);
int MEC_fn_vRoundVector(int, float);
int FUN_8c0d06a2(int, int);
int buCalcCRC(int, int);
int sprintf(int, int, int, int, int, int);
int fn_vTreatDynamicHierarchy(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c039640(int a4, int a5, int a6, int a7);
int CAM_fn_p_stSetIAFlags(int a4, int a5, int a6, int a7);
int fn_vTreatCharactersInSector(int a4);
int DCLoad_LoadFix(int a4, int a5, int a6, int a7);
int fn_p_stChangePersoHorizSighting(int a4, int a5, int a6, int a7);
int fn_p_stCode4LitAxeZDx(int a4, int a5, int a6, int a7, float f4);
int MEC_fn_vInertiaCoeff(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int buMakeBackupFileImage(int a4, int a5);
int FUN_8c04834a(int a4, int a5);
int FUN_8c0659e0(int a4);
int FUN_8c07f2c0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int fn_p_stColorFunction(int a4, int a5, int a6, int a7);
int FUN_8c09850a(void);


int buMakeBackupFileImage(int a4, int a5)
{
    int stk[3];
    register int t101;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t17;
    register int t18;
    register int t19;
    register int t21;
    register int t23;
    register int t24;
    register int t25;
    register int t27;
    register int t30;
    register int t32;
    register int t33;
    register int t48;
    register int t51;
    register int t63;
    register int t77;
    register int t98;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t37;
    int t43;
    register int t71;

    t101 = 0xFFFFFF00;
    if ((((((struct o4C_short *)(a5))->v)) != 0) && ((t1 = (((struct o4C_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && ((t2 = (((struct o54_short *)(a5))->v), (int)(unsigned short)t2 <= (int)0x3) && ((t3 = (((struct o44_int *)(a5))->v), t3 != 0) && ((t4 = (((struct o48_int *)(a5))->v), t4 != 0) && ((t5 = (((struct o54_short *)(a5))->v), t5 == 0) || (t6 = (((struct o50_int *)(a5))->v), t6 != 0))))))) {
        FUN_8c0686b8(a4, 0x0, 0x60);
        FUN_8c0686b8(a4, 0x20, 0x10);
        FUN_8c0686b8((a4 + 0x10), 0x20, 0x20);
        FUN_8c0686b8((a4 + 0x30), 0x0, 0x10);
        t11 = a5;
        t12 = 0x0;
        t13 = a4;
        for (;;) {
            if ((*(signed char *)((t11 + 0x0))) != 0) {
                t15 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t12 = (t12 + 0x1);
                *(unsigned char *)((t13 + 0x0)) = t15;
                t13 = (t13 + 0x1);
                if ((int)t12 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t17 = (a5 + 0x12);
        t18 = 0x0;
        t19 = (a4 + 0x10);
        for (;;) {
            if ((*(signed char *)((t17 + 0x0))) != 0) {
                t21 = *(signed char *)((t17 + 0x0));
                t17 = (t17 + 0x1);
                t18 = (t18 + 0x1);
                *(unsigned char *)((t19 + 0x0)) = t21;
                t19 = (t19 + 0x1);
                if ((int)t18 >= (int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t23 = 0x0;
        t24 = (a5 + 0x34);
        t25 = (a4 + 0x30);
        for (;;) {
            if ((*(signed char *)((t24 + 0x0))) != 0) {
                t27 = *(signed char *)((t24 + 0x0));
                t24 = (t24 + 0x1);
                t23 = (t23 + 0x1);
                *(unsigned char *)((t25 + 0x0)) = t27;
                t25 = (t25 + 0x1);
                if ((int)t23 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t30 = *(int *)(((((unsigned short)((((struct o4C_short *)(a5))->v)) & 0x3) << 2) + 0x8C0F4350));
        t32 = *(int *)(((((unsigned short)((((struct o54_short *)(a5))->v)) & 0x3) << 2) + 0x8C0F4360));
        t33 = (((struct o5C_int *)(a5))->v);
        (((struct o42_ushort *)(a4))->v) = ((((struct o4E_short *)(a5))->v));
        (((struct o40_ushort *)(a4))->v) = ((((struct o4C_short *)(a5))->v));
        *(unsigned int *)(((int)stk + 0)) = 0x80;
        if ((((((struct o54_short *)(a5))->v)) != 0) && (t37 = (((struct o50_int *)(a5))->v), t37 != 0)) {
            (((struct o44_ushort *)(a4))->v) = ((((struct o54_short *)(a5))->v));
            *(unsigned int *)(((int)stk + 8)) = (t30 + 0x80);
        } else {
            (((struct o44_ushort *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = 0x0;
        }
        if ((((((struct o5C_int *)(a5))->v)) != 0) && (t43 = (((struct o58_int *)(a5))->v), t43 != 0)) {
            (((struct o48_uint *)(a4))->v) = ((((struct o5C_int *)(a5))->v));
            *(unsigned int *)(((int)stk + 4)) = ((t30 + t32) + 0x80);
        } else {
            (((struct o48_uint *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = 0x0;
        }
        if (t30 != 0) {
            t48 = ((int (*)(int, int, int, int))(FUN_0c187a88))((a4 + 0x60), ((((struct o44_int *)(a5))->v)), 0x20, t24);
            t51 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)(((int)stk + 0))) + a4), ((((struct o48_int *)(a5))->v)), t30);
        } else {
            t71 = t24;
        }
        if (t32 != 0) {
            t63 = ((int (*)(int, int, int, int))(FUN_0c187a88))(((*(int *)(((int)stk + 8))) + a4), ((((struct o50_int *)(a5))->v)), t32, t71);
        } else {
        }
        if (((((struct o5C_int *)(a5))->v)) != 0) {
            t77 = ((int (*)(int, int, int, int))(FUN_0c187a88))(((*(int *)(((int)stk + 4))) + a4), ((((struct o58_int *)(a5))->v)), ((((struct o5C_int *)(a5))->v)), t71);
        }
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            FUN_8c0686b8((a4 + ((t33 + (t30 + t32)) + 0x80)), 0x0, (0x200 - (0x1FF & ((t33 + (t30 + t32)) + 0x80))));
        }
        (((struct o46_ushort *)(a4))->v) = (buCalcCRC(a4, ((t33 + (t30 + t32)) + 0x80)));
        t98 = 0x0;
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            t98 = 0x1;
        }
        t101 = (t98 + ((unsigned int)((unsigned int)((t33 + (t30 + t32)) + 0x80) >> 8) >> 1));
    }
    return t101;
}



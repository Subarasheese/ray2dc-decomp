/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
int FUN_0c187a88(int, int, int, int);
int POS_fn_vRotateVector(int, int, int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
float POS_fn_xGetMaxScale(int);
int FUN_8c0199c4(int);
int FUN_8c03ac56(int);
int fn_vChangeEngineMode(int);
int GAM_fn_vAskToChangeLevel(int, int);
int CS_fn_vSetPrivilegedActivationZone(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c055c1a(int);
int fn_bIsCharacterInZdd(int, int, int);
int fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(int, int, int, int);
int fn_bIsCharacterTWODetectedByCharacterOne(int, int);
int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int, int);
int FUN_8c05c036(void);
int FUN_8c05e40c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05ee70(int);
int SCT_fn_lSendSectorToViewportStatic(int, int, int);
int SCT_fn_vSendSectorToViewportDynamic(int, int, int, int, int, int, int, int, int, int, int, int);
int HIE_fn_bInitCameraMatrixStack(int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c0686d0(void);
int fn_vSetProcedureActionReturn(int);
int FUN_8c073cf2(int, int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int FUN_8c075ca0(int, int, int);
int INT_fn_bDetectIntersectSegmentWithSphere(int, int, int, float);
int FUN_8c07ac00(void);
int FUN_8c0812ea(int, int, int);
int GEO_fn_vComputeCameraParametersForCulling(int, int, int, int, float);
int FUN_8c085660(int, int, int);
int FUN_8c0858da(int, int);
int GEO_hGetGameMaterialOfIndexedSphere(int, int, int);
int FUN_8c085aa2(int, int);
int GEO_vGetGameMaterialOfIndexedAlignedBox(int, int, int);
int GEO_xGetElementType(int, int);
int GEO_xGetGeometricObjectNumberOfElementsMax(int);
float FUN_8c09d9fe(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c09db78(int, int);
int FUN_8c0a027a(int, int, int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a0b96(int);
int FUN_8c0a12a0(int, int, int);
int FUN_8c0a1740(int, int);
int FUN_8c0a174c(int, int);
int FUN_8c0a1756(int, int);
int FUN_8c0a1764(int, int, int);
int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);
int FUN_8c0cf070(void);
extern float _builtin_sqrtf(float);
int bcd2bin(int);
int bcdtime2fad(int);
int crcchk(int, int, int, int);
int pdVibMxStop(int);
int fn_p_stSetPrivilegeActivationZDx(int a4, int a5, int a6, int a7);
int SCT_fn_vSendSectorWhereIAmToViewport(int a4, int a5, int a6, int a7);
int FUN_8c090e80(int a4, int a5, int a6, int a7);
int FUN_8c07d2c0(float f4);
int fn_p_stZDDCondition(int a4, int a5, int a6, int a7);
int fn_p_stRealFunction(int a4, int a5, int a6, int a7);
int fn_hIsTypeExistsInGeoObj(int a4, int a5);
int fn_vDetectAllObjectsInThisModule(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c081508(int a4, int a5, int a6);
int FUN_8c089b34(int a4, int a5);
int FUN_8c01f5e4(int a4);
int fn_p_stCapabilityProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0867c0(int a4, int a5);
int FUN_8c0b19d8(int a4);
int FUN_8c089c58(int a4, int a5);
int FUN_8c04ee88(int a4);
float FUN_8c05e2ea(int a4, int a5);
int fn_bDetectIntersectSegmentWithBoundingSphere(int a4, int a5, int a6, int a7);
int FUN_8c0d70d4(int a4, int a5, int a6, int a7);
int FUN_8c0aa620(int a4, int a5, int a6, float f4);
int FUN_8c0aa900(int a4, int a5, int a6, float f4);
float FUN_8c0a0ca0(int a4);
int fn_p_SetMechanic3Real(int a4, int a5, int a6, int a7, float f4);


int FUN_8c0d70d4(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t51;
    register int t37;
    register int t6;
    register int t7;
    register int t10;
    register int t19;
    register int t24;
    register int t25;
    register int t28;
    register int t5;

    t51 = 0xFFFFFFFF;
    if ((*(signed char *)((a4 + 0x0))) == 0) {
        t37 = 0xFFFFFFFE;
        if (((*(signed char *)((a4 + 0x3))) + ((*(signed char *)((a4 + 0x2))) << 8)) == 100) {
            t6 = 0x0;
            t7 = (a4 + 0x4);
            for (;;) {
                if ((int)t6 >= (int)0xC) {
                    t6 = ((unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xA))) << 8);
                    t6 = (t6 | (unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xB))));
                    t10 = crcchk(((((int)stk + 4) + 0x4) + 0xC), t6, 0x40, 0x0);
                    if (t10 != 0) {
                        return 0xFFFFFFFD;
                    }
                    *(unsigned int *)((a5 + 0x0)) = (bcd2bin((*(signed char *)(((((int)stk + 4) + 0x4) + 0xD)))));
                    *(unsigned int *)((a5 + 0x4)) = (bcd2bin((*(signed char *)(((((int)stk + 4) + 0x4) + 0xF)))));
                    *(unsigned int *)((a5 + 0x8)) = (bcd2bin((*(signed char *)(((((int)stk + 4) + 0x4) + 0x10)))));
                    *(unsigned int *)((a5 + 0xC)) = (bcd2bin((*(signed char *)(((((int)stk + 4) + 0x4) + 0x11)))));
                    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 4) + 0x4) + 0xC);
                    t19 = *(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0x0));
                    *(int *)((int)stk + 0) = ((t19 << 16) << 8);
                    *(unsigned int *)((a5 + 0x10)) = ((bcdtime2fad(((*(int *)(((int)stk + 4))) + 0x7))) | ((t19 << 16) << 8));
                    *(unsigned int *)((a5 + 0x14)) = (bcd2bin((*(signed char *)(((((int)stk + 4) + 0x4) + 0xE)))));
                    return 0x0;
                }
                *(unsigned char *)((((((int)stk + 4) + 0x4) + t6) + 0x0)) = 0x0;
                *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = 0x0;
                t24 = 0x7;
                for (;;) {
                    if (t24 == 7) {
                        t25 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = ((*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0))) | ((t25 & 0x40) << 1));
                    } else {
                        t28 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t5 = (*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)));
                        t5 = (t5 | ((int)(t28 & 0x40) << (int)(-(0x6 - t24))));
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = t5;
                    }
                    t24 = (t24 - 1);
                    if ((int)t24 < 0) {
                        break;
                    }
                }
                if (((*(signed char *)(((((int)stk + 4) + 0x4) + 0xC))) & 0xF) != 1) {
                    break;
                }
                t6 = (t6 + 0x1);
            }
            t37 = 0xFFFFFFFB;
        }
        t51 = t37;
    }
    return t51;
}



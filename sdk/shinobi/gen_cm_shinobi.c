/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o36_short { char p[0x36]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int fn_vDesInitLevelLoop(int);
int POS_fn_vRotateVector(int, int, int);
int SND_fn_vKillObjectSound2(int, int);
int SND_fn_lCreateMicroSound(void);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c0337f4(int, int);
int FUN_8c042ea0(int);
int FUN_8c0430b6(int);
int FUN_8c044212(int);
int fn_vChangeEngineMode(int);
int fn_vSetLevelName(int);
int fn_p_szGetNextLevelName(void);
int FUN_8c046a20(int);
int FUN_8c046e08(int);
int FUN_8c046e40(int);
int fn_v_DynamicFree(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int FUN_8c04cb28(void);
int FUN_8c04e640(void);
int fn_vDesInitDeadLoop(int);
int fn_vInitOneObject(int, int);
int PLA_fn_bDoAnimPlayerForCharacter(int, int, int);
int PLA_fn_vDesInitAllChildOfCharacter(int, int);
int FUN_8c055bea(int);
int TFMT_ucClearNumberOfCurrentTextAffiche(int);
int fn_hIsThisZoneActive(int, int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e936(int, int);
int SND_pc_fn_bLoadBankBnmFile(int, int, int, int, int, int);
int SND_fn_bEndInitBank(int);
int SND_fn_bUnLoadBinaryBank(int);
int HIE_fn_SO_vClearSuperimposedFlag(int);
int HIE_fn_vPseudoIsolate(int);
int HIE_fn_hForceGetSuperObjectNextBrother(int);
int FUN_8c064e90(int);
int FUN_8c0654ce(int, int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c07a660(void);
int FUN_8c07ca40(int, int, int, int);
int FUN_8c07f76c(int, int, int, int);
int FUN_8c080050(int);
int fn_vFreeMorphList(int);
int fn_hGetStateToGoInTransition(int);
int fn_hIfExistTransitionalWithTargetState(int, int);
int fn_hIfExistProhibitedState(int, int);
int FUN_8c085b20(int, int, int, int);
int FUN_8c090d60(int, int);
int MEC_fn_bCeilObstacle(int, int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int FUN_8c09d404(int);
int FUN_8c09d9c0(int, int, float);
int FUN_8c09da3c(int, int, int);
int FUN_8c09dab4(int, int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a12a0(int, int);
int FUN_8c0a1400(int);
int FUN_8c0d41e2(void);
int FUN_8c0dde84(int);
int FUN_8c0e772a(int, int, int, int);
int FUN_8c0e9fbc(int, int, int, int, int, int);
int FUN_8c0ea1c0(int, int, int, int, int, int);
extern void _builtin_prefetch(void *);
int _ray2_slow_strcmp1(int, int);
int direntry(int, int);
int gdFsLoadDir(int, int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyGetNativeBufferStatus(int, int);
int kmyMemCopy(int, int, int);
int kmyRequestCallback(int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int buIsFormat(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c09d060(int a4, int a5, int a6, int a7);
int FUN_8c094954(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01ecd4(int a4, int a5, int a6);
int FUN_8c0a143a(int a4);
int FUN_8c0423c0(int a4, int a5);
int CAM_fn_p_stChangeTgtPerso(int a4, int a5, int a6, int a7);
int vmsfs_findfirst(int a4, int a5, int a6, int a7);
int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c013790(int a4);
int FUN_8c0ea0ac(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c07a100(int a4, float f4);
float MEC_fn_vDeleteGiBackFace(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0717e0(int a4, int a5, int a6, int a7);
int FUN_8c0d476e(int a4);
int FUN_8c04dad2(int a4);
int fn_p_stComputeRebondVector(int a4, int a5, int a6, int a7);
int SND_fn_bEndLoadBanks(void);
int FUN_8c08a058(int a4, int a5);
int FUN_8c08a1f8(int a4, int a5);
int FUN_8c09e160(int a4);
int FUN_8c0500cc(int a4);
int fn_vReInitActorsWhenSectorBecomesActive(int a4);
int FUN_8c054e48(int a4, int a5);
int ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(int a4, int a5, int a6, int a7, int a8);
int FUN_8c07a540(int a4, float f4);
int MEC_fn_vDeleteNullTranslationObstacle(int a4, int a5, int a6);
int mpdrv_init(int a4, int a5, int a6);
int FUN_8c067480(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c046ef0(int a4);
int FUN_8c0802e0(int a4, int a5, int a6, float f4, float f5);
int TMR_fn_wResetTimer(int a4);
int fn_p_stCode4PointsDair(int a4, int a5, int a6, int a7);
int FUN_8c044a00(int a4);


int vmsfs_findfirst(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)) = 0x0;
                    t0 = (direntry(a4, 0x0));
                    t5 = 0x0;
                    for (;;) {
                        t6 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x1C))) + 0x30));
                        if ((int)t5 >= (int)t6) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t5 = t0;
                            t0 = a5;
                            t5 = (t5 + 0x4);
                            t7 = t6;
                            t8 = (t0 + 0xC);
                            for (;;) {
                                if ((unsigned int)t0 >= (unsigned int)t8) {
                                    break;
                                }
                                t7 = (*(signed char *)((t5 + 0x0)));
                                t5 = (t5 + 0x1);
                                *(unsigned char *)((t0 + 0x0)) = t7;
                                t0 = (t0 + 0x1);
                            }
                            *(unsigned char *)((t8 + 0x0)) = 0x0;
                            *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18))) + 0x1);
                            return 0x0;
                        }
                        t7 = *(signed char *)((t0 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t0 = (t0 + 0x20);
                            t5 = (t5 + 0x1);
                            *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    t5 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = t6;
                        t6 = a5;
                        t8 = (t0 + 0x4);
                        for (;;) {
                            if ((unsigned int)t6 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t6 + 0x0)) = t7;
                            t6 = (t6 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x18))) + 0x1);
                        t5 = 0x0;
                    }
                    t3 = t5;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t43;
    register int t37;
    register int t6;
    register int t31;
    register int t9;
    register int t11;
    register int t12;
    register int t14;
    register int t32;

    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x0);
    t1 = vmsfs_fgetsize(a4, a5);
    t2 = t0;
    if ((int)t1 > 0) {
        t2 = (t0 + t1);
    }
    t43 = t2;
    if ((int)t2 >= 0) {
        t37 = 0xFFFFFF04;
        if ((unsigned int)t2 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t32 = (FUN_8c0e9fbc(a4, a5, (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t6 = FUN_8c0e772a(a4, a5, a8, ((int)stk + 8));
                t31 = t6;
                if ((int)t6 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
                    t9 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((*(int *)((((((t9 << 2) + t9) << 2) << 2) + 0x8C0F4518))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t12 = 0x0;
                        for (;;) {
                            t14 = vmsfs_fwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t14 >= 0) {
                                t12 = (t12 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t12 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t14;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t31 = 0x0;
                }
                t32 = t31;
            }
            t37 = t32;
        }
        t43 = t37;
    }
    return t43;
}


int FUN_8c0ea0ac(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t0;
    register int t42;
    register int t36;
    register int t5;
    register int t30;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t31;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x1);
    t42 = t0;
    if ((int)t0 >= 0) {
        t36 = 0xFFFFFF04;
        if ((unsigned int)t0 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t31 = (FUN_8c0ea1c0(a4, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t5 = vmsfs_xcreate(a4, (*(int *)(((int)stk + 16))), a8, ((int)stk + 8));
                t30 = t5;
                if ((int)t5 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x30)) = 0x1;
                    t8 = *(int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C2F2E3C) + 0x34)) = ((*(int *)((((((t8 << 2) + t8) << 2) << 2) + 0x8C0F4518))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t10 = 0x0;
                        for (;;) {
                            t13 = vmsfs_xwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t13 >= 0) {
                                t10 = (t10 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t10 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t13;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t30 = 0x0;
                }
                t31 = t30;
            }
            t36 = t31;
        }
        t42 = t36;
    }
    return t42;
}



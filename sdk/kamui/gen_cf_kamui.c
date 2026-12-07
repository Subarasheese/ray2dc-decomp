/* Straight-line functions with calls and guards (batch gen_cf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o198_int { char p[0x198]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3E4_int { char p[0x3E4]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o464_int { char p[0x464]; int v; };
struct o46C_int { char p[0x46C]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010080(void);
int FUN_8c010094(void);
int FUN_8c0100a8(void);
int FUN_8c0102a4(void);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0128be(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b78(int, int, int);
int POS_fn_vInvertIsoMatrix(int, int);
int POS_fn_vRotatePositionAroundAxis(int, int, float);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c036e62(int, int, int);
int FUN_8c0385d8(void);
int FUN_8c03ae80(void);
float FUN_8c03aeda(float);
int FUN_8c046e40(int, int, int, int);
int fn_vStartEngineClock(int);
int FUN_8c04a8b8(int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int fn_vReinitTheMap(int, int);
int FUN_8c04f656(int);
int fn_vInitAllObjectsWhenPlayerDead(void);
int CAM_fn_p_stGetViewPortManagement(int);
int IPT_fn_vActivateAllEntryElements(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int SAI_fn_bInitAllWhen(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
float FUN_8c0686fc(float);
int FUN_8c071ce0(int);
int FUN_8c075be0(int, int, int, int, int, int, int);
int FUN_8c076800(int, int);
int FUN_8c079e62(int, int);
int FUN_8c079ea0(int, float, float);
int FUN_8c079eb6(int, int, int);
int FUN_8c079f00(int, int, int);
float FUN_8c07c3c0(float, float, float, float, float);
int fn_hGetObjectsTableOfFamilyByIndex(int, int);
int FUN_8c0835ba(int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int SND_fn_ucDistanceToVolume(int);
int SND_fn_ucDistanceToVolumeEx(int, int, int, int, int, int, int);
int SND_fn_rPseudoNormeVectorSnd(int);
int fn_vTimerGetCounter(int, int);
float FUN_8c09cff8(float, float);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c09e53e(int);
int FUN_8c09ea62(int);
int FUN_8c0a0b96(int);
int FUN_8c0a0c20(int);
int FUN_8c0ab380(int);
int FUN_8c0ab394(int);
int FUN_8c0ab440(int);
void FUN_8c0dfe80(int);
int FUN_8c0e9a6c(void);
int FUN_8c0f06bc(int, int, int, int);
int FUN_8c0f0750(int, int, int);
int FUN_8c0f07d0(int, int, int);
int FUN_8c0f0878(int, int, int);
int FUN_8c0f08e4(int);
extern float _builtin_sqrtf(float);
int clear_file(int, int);
float cos(float);
int kmyCopyToFrameBuffer(int, int, int);
int memmove(int, int, int);
int sprintf(int, int, int, int, int, int);
int buIsFormat(int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int, int, int);
int write_fat(int);
int CAM_fn_vActualizeAViewport(int a4);
int FUN_8c0914f8(int a4, int a5, int a6, int a7, float f4);
int FUN_8c096c94(int a4, int a5, int a6);
int fn_vInitDeadLoop(int a4);
int fn_vInitOneObject(int a4, int a5, int a6, int a7);
int vmsfs_fdelete_ex(int a4, int a5, int a6);
int CAM_fn_p_stForceBestPos(int a4, int a5, int a6, int a7);
int FUN_8c0221a4(int a4, int a5, int a6, float f4);
int FUN_8c03a960(void);
int FUN_8c03a782(int a4, int a5, int a6, int a7);
float FUN_8c07c3fa(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8);
int MTH_p_stRotationMulVector(int a4, int a5, int a6);
int MEC_fn_vAddTiltSpeed(int a4);
int FUN_8c0efdc4(int a4, int a5, int a6, int a7);
int fn_p_stStringProc(int a4, int a5, int a6, int a7);
int FUN_8c010130(int a4, int a5, int a6, int a7);
int FUN_8c01fc80(int a4, int a5, int a6);
float FUN_8c02520a(int a4, int a5, int a6);
int fn_p_stShadow(int a4, int a5);
int FUN_8c065c20(int a4);
int FUN_8c098bc0(int a4);
int TMR_fn_wStartTimer(int a4);
int TFMT_vChangeLetter(int a4, int a5, int a6);
int FUN_8c085b9a(int a4, int a5, int a6, float f4);
int fn_p_SetMechanicVectorParameter(int a4, int a5, int a6, int a7);


int FUN_8c0efdc4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t5;

    t0 = *(int *)0x8C0F4334;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x3000001;
        if ((a6 != 0) && (a7 != 0)) {
            t1 = 0x8000003;
            if ((int)(signed char)a5 >= 0) {
                if (a4 != 0x42534D53) {
                    if (a4 != 0x42504D53) {
                        if (a4 != 0x42534F53) {
                            if (a4 != 0x52535053) {
                                if (a4 != 0x42504653) {
                                    if (a4 != 0x424F4653) {
                                        if (a4 != 0x57504653) {
                                            if (0x0 != 0) {
                                                t1 = *(volatile int *)0x0;
                                                *(unsigned int *)((a6 + 0x0)) = t1;
                                                t1 = *(volatile int *)0x4;
                                                *(unsigned int *)((a7 + 0x0)) = t1;
                                            } else {
                                                if (a6 != 0) {
                                                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                                                }
                                                if (a7 != 0) {
                                                    *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                                }
                                            }
                                            t1 = 0x9000001;
                                        } else {
                                            t5 = 0x8000003;
                                            if ((signed char)a5 != 0) {
                                            } else {
                                                if ((0x46C + t0) != 0) {
                                                    *(unsigned int *)((a6 + 0x0)) = ((((struct o46C_int *)(t0))->v));
                                                    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((0x46C + t0) + 0x4)));
                                                } else {
                                                    if (a6 != 0) {
                                                        *(unsigned int *)((a6 + 0x0)) = 0x0;
                                                    }
                                                    if (a7 != 0) {
                                                        *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                                    }
                                                }
                                                t5 = 0x0;
                                            }
                                            t1 = t5;
                                        }
                                        t5 = t1;
                                    } else {
                                        t1 = 0x8000003;
                                        if ((signed char)a5 == 0) {
                                            if ((0x464 + t0) != 0) {
                                                *(unsigned int *)((a6 + 0x0)) = ((((struct o464_int *)(t0))->v));
                                                *(unsigned int *)((a7 + 0x0)) = (*(int *)(((0x464 + t0) + 0x4)));
                                            } else {
                                                if (a6 != 0) {
                                                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                                                }
                                                if (a7 != 0) {
                                                    *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                                }
                                            }
                                            t1 = 0x0;
                                        }
                                        t5 = t1;
                                    }
                                    t1 = t5;
                                } else {
                                    t5 = 0x8000003;
                                    if ((signed char)a5 == 0) {
                                        if ((0x3E4 + t0) != 0) {
                                            *(unsigned int *)((a6 + 0x0)) = ((((struct o3E4_int *)(t0))->v));
                                            *(unsigned int *)((a7 + 0x0)) = (*(int *)(((0x3E4 + t0) + 0x4)));
                                        } else {
                                            if (a6 != 0) {
                                                *(unsigned int *)((a6 + 0x0)) = 0x0;
                                            }
                                            if (a7 != 0) {
                                                *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                            }
                                        }
                                        t5 = 0x0;
                                    }
                                    t1 = t5;
                                }
                                t5 = t1;
                            } else {
                                t1 = 0x8000003;
                                if ((int)(signed char)a5 < (int)0x10) {
                                    if (((0x364 + t0) + (((signed char)a5 << 2) << 1)) != 0) {
                                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((((0x364 + t0) + (((signed char)a5 << 2) << 1)) + 0x0)));
                                        *(unsigned int *)((a7 + 0x0)) = (*(int *)((((0x364 + t0) + (((signed char)a5 << 2) << 1)) + 0x4)));
                                    } else {
                                        if (a6 != 0) {
                                            *(unsigned int *)((a6 + 0x0)) = 0x0;
                                        }
                                        if (a7 != 0) {
                                            *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                        }
                                    }
                                    t1 = 0x0;
                                }
                                t5 = t1;
                            }
                            t1 = t5;
                        } else {
                            t5 = 0x8000003;
                            if ((int)(signed char)a5 < (int)0x10) {
                                if (((0x2E4 + t0) + (((signed char)a5 << 2) << 1)) != 0) {
                                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((((0x2E4 + t0) + (((signed char)a5 << 2) << 1)) + 0x0)));
                                    *(unsigned int *)((a7 + 0x0)) = (*(int *)((((0x2E4 + t0) + (((signed char)a5 << 2) << 1)) + 0x4)));
                                } else {
                                    if (a6 != 0) {
                                        *(unsigned int *)((a6 + 0x0)) = 0x0;
                                    }
                                    if (a7 != 0) {
                                        *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                    }
                                }
                                t5 = 0x0;
                            }
                            t1 = t5;
                        }
                        t5 = t1;
                    } else {
                        t1 = 0x8000003;
                        if ((int)(signed char)a5 < (int)0x10) {
                            if (((0x264 + t0) + (((signed char)a5 << 2) << 1)) != 0) {
                                *(unsigned int *)((a6 + 0x0)) = (*(int *)((((0x264 + t0) + (((signed char)a5 << 2) << 1)) + 0x0)));
                                *(unsigned int *)((a7 + 0x0)) = (*(int *)((((0x264 + t0) + (((signed char)a5 << 2) << 1)) + 0x4)));
                            } else {
                                if (a6 != 0) {
                                    *(unsigned int *)((a6 + 0x0)) = 0x0;
                                }
                                if (a7 != 0) {
                                    *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                                }
                            }
                            t1 = 0x0;
                        }
                        t5 = t1;
                    }
                    t1 = t5;
                } else {
                    t5 = 0x8000003;
                    if ((int)(signed char)a5 < (int)0x10) {
                        if (((0x1E4 + t0) + (((signed char)a5 << 2) << 1)) != 0) {
                            *(unsigned int *)((a6 + 0x0)) = (*(int *)((((0x1E4 + t0) + (((signed char)a5 << 2) << 1)) + 0x0)));
                            *(unsigned int *)((a7 + 0x0)) = (*(int *)((((0x1E4 + t0) + (((signed char)a5 << 2) << 1)) + 0x4)));
                        } else {
                            if (a6 != 0) {
                                *(unsigned int *)((a6 + 0x0)) = 0x0;
                            }
                            if (a7 != 0) {
                                *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                            }
                        }
                        t5 = 0x0;
                    }
                    t1 = t5;
                }
            }
        }
    }
    return t1;
}



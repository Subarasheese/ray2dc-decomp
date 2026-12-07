struct oAC_int { char p[0xAC]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o38_float { char p[0x38]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct o10D_uchar { char p[0x10D]; unsigned char v; };
struct oD8_short { char p[0xD8]; short v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oEE_short { char p[0xEE]; short v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct o9C_short { char p[0x9C]; short v; };
struct oD0_int { char p[0xD0]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o90_ushort { char p[0x90]; unsigned short v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct o90_short { char p[0x90]; short v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };

int FUN_8c052e80(int, int, int);
int FUN_8c052f76(int, int, int);
int FUN_8c05689e(int);
int FUN_8c05d0ca(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e936(int, int);
int FUN_8c064eb8(int);
int FUN_8c076d08(int, int);
int FUN_8c08202c(int, int);
int FUN_8c082068(int);
int FUN_8c082160(int, int, int, int);
int FUN_8c0823c0(int, int, int, int, int, int);
int FUN_8c08262e(int, int);
int FUN_8c0836a0(int, int);
int FUN_8c083b20(int);
int FUN_8c083d40(int);
int FUN_8c08402a(int);
int FUN_8c084032(int);
int MOR_fn_hGetMorphedObject(int);
int MOR_fn_vDoMorph(int);
int MOR_fn_xMorphing(int, int, int, int, int);
int PLA_fn_vComputeNextFrame(int);
int PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(int);
int POS_fn_vMulMatrixMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int POS_fn_vSetIdentityMatrix(int, int, int, int);
int POS_fn_vSetScaleMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int fn_hGetMorphedObjectInChannel(int, int);
int fn_hGetNextStateInState(int);
int fn_hGetStateToGoInTransition(int);
int fn_hIfExistProhibitedState(int, int);
int fn_hIfExistTransitionalWithTargetState(int, int);
int fn_scGetSpeedInState(int);
int fn_ucGetLinkingTypeInTransition(int);
int fn_v3dDataSetFrameRate();
int fn_vDesInitAllEvents(int, int, int);
int fn_vTransferSpeedInformationPLA_DNM(int, int);
int fn_vUpdateCurrentActivationForCharacter(int);

int PLA_fn_bDoAnimPlayerForCharacter(int p_stSuperObject, int bNoDisplay, int _bHandleSkippedEventsIfRelevant);
int PLA_fn_bSetNewState(int p_stSuperObject, int h_WantedState, int _bForce, int _bHandleSkippedEventsIfRelevant, int _bPcSkipTransition);
int PLA_fn_bSkipCurrentFrame(int p_stSuperObject);
int PLA_fn_bTestIfEndOfAction(int hSuperObj);
int PLA_fn_bTestNewState(int p_stSuperObject, int h_WantedState);
int PLA_fn_hFindNextFreeSupObj(void);
int PLA_fn_vDesInitAllChildOfCharacter(int p_stSuperObject, int p_stObject);
int PLA_fn_vDoFrame(int p_stCurrentAnim, int uwCurrentFrame, int p_stSuperObject);
int PLA_fn_vInitAllChildInHeapNewAnim(int p_stSuperObject, int p_stCurrentAnim, int _uwFrameNumber);
int PLA_fn_vInitHeaps(int a4, int a5, int a6, int a7);
int PLA_fn_vInitMatrixHeap(int a4, int a5, int a6, int a7);
int PLA_fn_vInitSupObjHeap(void);
int PLA_fn_vRefreshGlobalMatrixUnderCharacter(int _hSprObj);
int PLA_fn_vReleaseSuperObjectInHeap(int _hSupObj);
int PLA_fn_vSetCurrFrame(int p_stSuperObject, int _wFrame);
int PLA_fn_vStopCurrentMorphAnim(int p_stSuperObject);
void fn_vUpdateSPOFlagsOfChannelForActivation(int a4, int a5, int a6);

int PLA_fn_vStopCurrentMorphAnim(int p_stSuperObject)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t5 = *(int *)(((*(int *)((p_stSuperObject + 0x4))) + 0x0));
    t6 = *(int *)(((*(int *)((t5 + 0x4))) + 0x0));
    t7 = (((struct o84_short *)(t5))->v);
    t8 = 0x84;
    if ((t6 != 0) && (t0 = *(int *)((t6 + 0x14)), t0 != 0)) {
        t0 = 0xAC;
        if (((((struct oAC_int *)(t5))->v)) != 0) {
            t9 = *(signed char *)((t6 + 0x3));
            t10 = (unsigned char)t9;
            if ((int)(unsigned char)t9 > 0) {
                t9 = 0x0;
                for (;;) {
                    t12 = FUN_8c052e80(t6, (short)t9, t7);
                    if (((int)(unsigned char)t12 < (int)0x64) && (t1 = *(int *)((p_stSuperObject + 0x4)), t2 = *(int *)((t1 + 0x0)), t3 = (((struct oC8_int *)(t2))->v), t4 = *(int *)((t3 + 0x8)), t4 != 0)) {
                        FUN_8c05d0ca(p_stSuperObject, (unsigned char)(*(signed char *)((((((short)t9 << 1) + ((short)t9 << 2)) + ((((struct oAC_int *)(t5))->v))) + 0x3))));
                    }
                    t11 = *(signed char *)((t6 + 0x3));
                    t9 = (t9 + 0x1);
                    if ((int)(short)t9 >= (int)(unsigned char)t11) {
                        break;
                    }
                }
                t10 = (unsigned char)t11;
            }
            t0 = t10;
        }
        t8 = t0;
    }
    return t8;
}

int PLA_fn_vDoFrame(int p_stCurrentAnim, int uwCurrentFrame, int p_stSuperObject)
{
    int stk[21];

    register int R1;
    register int R7;
    register float F0;
    register float F1;
    register float F2;
    register float F3;
    register float F4;
    register float F14;
    register int T_;
    register int FPUL_;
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
    register float w0_1;
    v0_8 = p_stCurrentAnim;
    v0_9 = uwCurrentFrame;
    v0_4 = p_stSuperObject;
    v0_1 = *(int *)(((*(int *)((v0_4 + 0x4))) + 0x0));
    w0_0 = (((struct o38_float *)(v0_4))->v);
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)((v0_1 + 0x10))) + 0x0)));
    *(unsigned int *)(((int)stk + 40)) = (0xAC + v0_1);
    FUN_8c082160(v0_4, (0xAC + v0_1), v0_8, v0_9);
    v0_0 = *(signed char *)((v0_8 + 0x3));
    v0_3 = *(int *)(((*(int *)(((int)stk + 40))) + 0x0));
    *(unsigned int *)(((int)stk + 44)) = ((((unsigned char)v0_0 << 1) + ((unsigned char)v0_0 << 2)) + v0_3);
    v0_0 = (v0_8);
    v0_1 = (v0_1);
    v0_2 = (v0_4);
    v0_5 = (v0_3);
    v0_3 = (v0_9);
    w0_0 = (w0_0);
    L_8C0538B2:;
    if ((v0_5 == (*(int *)(((int)stk + 44))))) goto L_8C0538BC;
    if (!(((unsigned char)(*(signed char *)((v0_5 + 0x3))) != 0xFF))) goto L_8C0538B0;
    v0_7 = (((struct oA0_int *)(v0_1))->v);
    v0_8 = *(signed char *)((v0_5 + 0x3));
    v0_6 = ((((((unsigned short)(unsigned char)v0_8 << 2) + (unsigned short)(unsigned char)v0_8) << 2) + v0_7));
    v0_7 = ((*(int *)(((((((unsigned short)(unsigned char)v0_8 << 2) + (unsigned short)(unsigned char)v0_8) << 2) + v0_7) + 0x0))));
    if (((*(signed char *)((v0_5 + 0x4))) == 0)) goto L_8C05316E;
    goto L_8C053788;
    L_8C0538B0:;
    v0_5 = ((v0_5 + 0x6));
    goto L_8C0538B2;
    L_8C053788:;
    v0_9 = *(signed char *)((v0_5 + 0x4));
    v0_8 = ((unsigned char)v0_9);
    if (((unsigned char)v0_9 == 2)) goto L_8C0537A4;
    if ((v0_8 == 3)) goto L_8C0537A4;
    if ((v0_8 == 5)) goto L_8C0537A4;
    if (((*(signed char *)((v0_5 + 0x2))) != 0)) goto L_8C05381E;
    L_8C0537A4:;
    if (((*(int *)((v0_6 + 0x4))) == 0)) goto L_8C053816;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x14))) == 0)) goto L_8C0537BA;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C0537BA:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x18))) == 0)) goto L_8C0537CA;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C0537CA:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C))) == 0)) goto L_8C053800;
    v0_8 = *(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) - 1);
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C0537EE;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C0537EE:;
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C053800;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C053800:;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x1C)) = 0x0;
    PLA_fn_vReleaseSuperObjectInHeap((*(int *)((v0_6 + 0x4))));
    *(unsigned int *)((v0_6 + 0x4)) = 0x0;
    L_8C053816:;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    L_8C05381E:;
    if ((((*(int *)((v0_7 + 0x30))) & 0x10000) == 0x10000)) goto L_8C05389A;
    if ((((*(int *)((v0_2 + 0x2C))) & 0x8) != 8)) goto L_8C053896;
    if (((unsigned char)(*(signed char *)((v0_5 + 0x5))) != 0xFF)) goto L_8C053880;
    (((struct o38_float *)(v0_7))->v) = w0_0;
    *(unsigned int *)((v0_7 + 0x2C)) = ((*(int *)((v0_7 + 0x2C))) | 0x8);
    L_8C05389A:;
    v0_8 = *(int *)((v0_6 + 0x4));
    v0_9 = ((*(signed char *)((v0_6 + 0x11))));
    v0_7 = (v0_8);
    if ((v0_8 == 0)) goto L_8C0538A8;
    v0_8 = (v0_7);
    L_8C0538AA:;
    fn_vUpdateSPOFlagsOfChannelForActivation(v0_8, v0_9, v0_4);
    goto L_8C0538B0;
    L_8C0538A8:;
    v0_8 = ((*(int *)((v0_6 + 0x0))));
    goto L_8C0538AA;
    L_8C053880:;
    v0_8 = *(signed char *)((v0_5 + 0x5));
    (((struct o38_float *)(v0_7))->v) = (float)(unsigned char)v0_8;
    *(unsigned int *)((v0_7 + 0x2C)) = ((*(int *)((v0_7 + 0x2C))) & 0xFFFFFFF7);
    FPUL_ = ((unsigned char)v0_8);
    goto L_8C05389A;
    L_8C053896:;
    (((struct o38_float *)(v0_7))->v) = w0_0;
    goto L_8C05389A;
    L_8C05316E:;
    if (((*(signed char *)((v0_5 + 0x2))) != 0)) goto L_8C053178;
    goto L_8C053788;
    L_8C053178:;
    *(unsigned short *)(((int)stk + 16)) = (*(short *)((v0_5 + 0x0)));
    v0_8 = *(short *)(((int)stk + 16));
    v0_9 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 12)) = (((v0_8 << 2) << 2) + v0_9);
    if (((unsigned short)(*(short *)(((((v0_8 << 2) << 2) + v0_9) + 0xC))) != 0xFFFF)) goto L_8C053196;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    goto L_8C053788;
    L_8C053196:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) != 0)) goto L_8C0531A2;
    if (((*(int *)((v0_6 + 0x4))) == 0)) goto L_8C05359C;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x14))) == 0)) goto L_8C05353E;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C05353E:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x18))) == 0)) goto L_8C05354E;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C05354E:;
    if (((*(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C))) == 0)) goto L_8C053584;
    v0_8 = *(int *)(((*(int *)((v0_6 + 0x4))) + 0x1C));
    *(unsigned int *)((v0_8 + 0x10)) = ((*(int *)((v0_8 + 0x10))) - 1);
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C053572;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C053572:;
    v0_8 = *(int *)((v0_6 + 0x4));
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C053584;
    v0_8 = *(int *)((v0_6 + 0x4));
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C053584:;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_6 + 0x4))) + 0x1C)) = 0x0;
    PLA_fn_vReleaseSuperObjectInHeap((*(int *)((v0_6 + 0x4))));
    *(unsigned int *)((v0_6 + 0x4)) = 0x0;
    L_8C05359C:;
    if (((*(int *)((v0_0 + 0x14))) != 0)) goto L_8C053608;
    if (!(((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0))) goto L_8C053756;
    v0_9 = fn_hGetMorphedObjectInChannel(((((struct oC8_int *)(v0_1))->v)), (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C0535C4;
    v0_8 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))));
    goto L_8C0535C4;
    L_8C053756:;
    *(unsigned int *)((v0_7 + 0x34)) = 0x0;
    goto L_8C053788;
    L_8C0535C4:;
    if ((v0_8 == 0)) goto L_8C053600;
    v0_9 = (0x8);
    L_8C053602:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_9;
    *(unsigned int *)((v0_7 + 0x4)) = v0_8;
    goto L_8C053756;
    L_8C053600:;
    v0_9 = (0x1);
    goto L_8C053602;
    L_8C053608:;
    if (((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0)) goto L_8C053614;
    goto L_8C053756;
    L_8C053614:;
    v0_9 = FUN_8c052f76(v0_0, (unsigned char)(*(signed char *)((v0_5 + 0x3))), v0_3);
    *(unsigned int *)(((int)stk + 8)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C053680;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C05363C;
    FUN_8c05d0ca(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C05363C:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C053648;
    v0_10 = (0x8);
    L_8C05364A:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C053756;
    L_8C053648:;
    v0_10 = (0x1);
    goto L_8C05364A;
    L_8C053680:;
    if (((int)(unsigned char)(*(signed char *)((v0_8 + 0x1))) >= (int)0x64)) goto L_8C053720;
    v0_8 = *(signed char *)((v0_5 + 0x3));
    *(int *)((int)stk + 4) = (unsigned char)v0_8;
    v0_8 = MOR_fn_xMorphing(v0_2, (*(short *)(((int)stk + 16))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x1))), (unsigned char)v0_8);
    *(unsigned short *)(((int)stk + 8)) = v0_8;
    if (((short)v0_8 == -1)) goto L_8C0536CC;
    MOR_fn_vDoMorph((*(short *)(((int)stk + 8))));
    v0_9 = MOR_fn_hGetMorphedObject((*(short *)(((int)stk + 8))));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C0536C6;
    v0_10 = (0x8);
    L_8C0536C8:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    L_8C053754:;
    *(unsigned int *)((v0_7 + 0x4)) = v0_8;
    goto L_8C053756;
    L_8C0536C6:;
    v0_10 = (0x1);
    goto L_8C0536C8;
    L_8C0536CC:;
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C0536D8;
    v0_10 = (0x8);
    L_8C0536DA:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_10;
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C053756;
    L_8C0536D8:;
    v0_10 = (0x1);
    goto L_8C0536DA;
    L_8C053720:;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C053738;
    FUN_8c05d0ca(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C053738:;
    v0_9 = *(int *)((((((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + (*(int *)(((int)stk + 24)))) + 0x4));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C053750;
    v0_9 = (0x8);
    L_8C053752:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_9;
    goto L_8C053754;
    L_8C053750:;
    v0_9 = (0x1);
    goto L_8C053752;
    L_8C0531A2:;
    if (((*(int *)((v0_6 + 0x4))) != 0)) goto L_8C053252;
    *(unsigned int *)((v0_7 + 0x0)) = 0x1;
    *(unsigned int *)((v0_7 + 0x4)) = 0x0;
    v0_9 = PLA_fn_hFindNextFreeSupObj();
    *(unsigned int *)(((int)stk + 8)) = v0_9;
    v0_8 = (v0_9);
    if (((*(int *)((v0_9 + 0x14))) == 0)) goto L_8C0531C4;
    *(unsigned int *)(((*(int *)((v0_8 + 0x14))) + 0x18)) = (*(int *)((v0_8 + 0x18)));
    L_8C0531C4:;
    if (((*(int *)((v0_8 + 0x18))) == 0)) goto L_8C0531D0;
    *(unsigned int *)(((*(int *)((v0_8 + 0x18))) + 0x14)) = (*(int *)((v0_8 + 0x14)));
    L_8C0531D0:;
    if (((*(int *)((v0_8 + 0x1C))) == 0)) goto L_8C0531FA;
    v0_9 = *(int *)((v0_8 + 0x1C));
    *(unsigned int *)((v0_9 + 0x10)) = ((*(int *)((v0_9 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0x8))) != v0_8)) goto L_8C0531EC;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0x8)) = (*(int *)((v0_8 + 0x14)));
    L_8C0531EC:;
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C0531FA;
    *(unsigned int *)(((*(int *)((v0_8 + 0x1C))) + 0xC)) = (*(int *)((v0_8 + 0x18)));
    L_8C0531FA:;
    *(unsigned int *)((v0_8 + 0x14)) = 0x0;
    *(unsigned int *)((v0_8 + 0x18)) = 0x0;
    *(unsigned int *)((v0_8 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_8 + 0x14)) = 0x0;
    *(unsigned int *)((v0_8 + 0x18)) = (*(int *)((v0_7 + 0xC)));
    *(unsigned int *)((v0_8 + 0x1C)) = v0_7;
    if (((*(int *)((v0_7 + 0x8))) != 0)) goto L_8C053240;
    *(unsigned int *)((v0_7 + 0x8)) = v0_8;
    L_8C053244:;
    *(unsigned int *)((v0_7 + 0xC)) = v0_8;
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) + 0x1);
    *(unsigned int *)((v0_6 + 0x4)) = (*(int *)(((int)stk + 8)));
    L_8C053256:;
    if (((*(int *)((v0_0 + 0x14))) != 0)) goto L_8C0532C0;
    if (!(((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0))) goto L_8C053408;
    v0_9 = fn_hGetMorphedObjectInChannel(((((struct oC8_int *)(v0_1))->v)), (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C05327E;
    v0_8 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))));
    goto L_8C05327E;
    L_8C053408:;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x34)) = 0x0;
    POS_fn_vSetIdentityMatrix((*(int *)(((*(int *)(((int)stk + 8))) + 0x20))), 0x0, v0_4, R7);
    (((struct o1C_float *)(((int)stk + 8)))->v) = (*(float *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) + 0x0)));
    (((struct o18_float *)(((int)stk + 8)))->v) = ((((struct o4_float *)((*(int *)(((*(int *)(((int)stk + 12))) + 0x0)))))->v));
    (((struct o14_float *)(((int)stk + 8)))->v) = ((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 12))) + 0x0)))))->v));
    *(float *)(((int)stk + 72)) = (*(float *)(((int)stk + 36)));
    *(float *)(((int)stk + 76)) = 0.0f;
    *(float *)(((int)stk + 80)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 32)));
    *(float *)(((int)stk + 68)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = (*(float *)(((int)stk + 28)));
    POS_fn_vSetScaleMatrix((*(int *)(((*(int *)(((int)stk + 8))) + 0x20))), (((int)stk + 8) + 0x40), (((int)stk + 8) + 0x34), (((int)stk + 8) + 0x28));
    w0_1 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 32))));
    if ((!(0.0f > (w0_1 * (*(float *)(((int)stk + 28))))))) goto L_8C0534A6;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x2C)) = ((*(int *)(((*(int *)(((int)stk + 8))) + 0x2C))) & 0xFFF7FFFF);
    L_8C0534A6:;
    if ((((*(int *)(((*(int *)(((int)stk + 8))) + 0x30))) & 0x10000) != 0x10000)) goto L_8C0534B6;
    goto L_8C053788;
    L_8C0534B6:;
    if ((((*(int *)((v0_2 + 0x2C))) & 0x8) != 8)) goto L_8C053520;
    if (((unsigned char)(*(signed char *)((v0_5 + 0x5))) != 0xFF)) goto L_8C0534DC;
    v0_4 = *(int *)(((int)stk + 8));
    (((struct o38_float *)(v0_4))->v) = w0_0;
    *(unsigned int *)((v0_4 + 0x2C)) = ((*(int *)((v0_4 + 0x2C))) | 0x8);
    v0_4 = (v0_4);
    goto L_8C053788;
    L_8C0534DC:;
    v0_8 = *(signed char *)((v0_5 + 0x5));
    v0_4 = *(int *)(((int)stk + 8));
    (((struct o38_float *)(v0_4))->v) = (float)(unsigned char)v0_8;
    *(unsigned int *)((v0_4 + 0x2C)) = ((*(int *)((v0_4 + 0x2C))) & 0xFFFFFFF7);
    v0_4 = (v0_4);
    FPUL_ = ((unsigned char)v0_8);
    goto L_8C053788;
    L_8C053520:;
    (((struct o38_float *)((*(int *)(((int)stk + 8)))))->v) = w0_0;
    goto L_8C053788;
    L_8C05327E:;
    v0_9 = ((*(int *)(((int)stk + 8))));
    if ((v0_8 == 0)) goto L_8C053288;
    v0_10 = (0x8);
    L_8C05328A:;
    *(unsigned int *)((v0_9 + 0x0)) = v0_10;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C053408;
    L_8C053288:;
    v0_10 = (0x1);
    goto L_8C05328A;
    L_8C0532C0:;
    if (((*(short *)(((*(int *)(((int)stk + 12))) + 0xC))) == 0)) goto L_8C0532CC;
    goto L_8C053408;
    L_8C0532CC:;
    v0_9 = FUN_8c052f76(v0_0, (unsigned char)(*(signed char *)((v0_5 + 0x3))), v0_3);
    *(unsigned int *)(((int)stk + 20)) = v0_9;
    v0_8 = (v0_9);
    if ((v0_9 != 0)) goto L_8C053310;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C0532F4;
    FUN_8c05d0ca(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C0532F4:;
    v0_10 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C053302;
    v0_9 = (0x8);
    L_8C053304:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C053408;
    L_8C053302:;
    v0_9 = (0x1);
    goto L_8C053304;
    L_8C053310:;
    if (((int)(unsigned char)(*(signed char *)((v0_8 + 0x1))) >= (int)0x64)) goto L_8C0533A6;
    v0_8 = *(signed char *)((v0_5 + 0x3));
    *(int *)((int)stk + 4) = (unsigned char)v0_8;
    v0_8 = MOR_fn_xMorphing(v0_2, (*(short *)(((int)stk + 16))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))), (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x1))), (unsigned char)v0_8);
    *(unsigned short *)(((int)stk + 16)) = v0_8;
    if (((short)v0_8 == -1)) goto L_8C05338A;
    MOR_fn_vDoMorph((*(short *)(((int)stk + 16))));
    v0_9 = MOR_fn_hGetMorphedObject((*(short *)(((int)stk + 16))));
    v0_10 = ((*(int *)(((int)stk + 8))));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C053380;
    v0_9 = (0x8);
    L_8C053382:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C053408;
    L_8C053380:;
    v0_9 = (0x1);
    goto L_8C053382;
    L_8C05338A:;
    v0_10 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) == 0)) goto L_8C053398;
    v0_9 = (0x8);
    L_8C05339A:;
    *(unsigned int *)((v0_10 + 0x0)) = v0_9;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C053408;
    L_8C053398:;
    v0_9 = (0x1);
    goto L_8C05339A;
    L_8C0533A6:;
    if (((*(int *)((((((struct oC8_int *)((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x0)))))->v)) + 0x8))) == 0)) goto L_8C0533BE;
    FUN_8c05d0ca(v0_2, (unsigned char)(*(signed char *)((v0_5 + 0x3))));
    L_8C0533BE:;
    v0_10 = *(int *)((((((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) << 2) << 2) + (*(int *)(((int)stk + 24)))) + 0x4));
    v0_9 = ((*(int *)(((int)stk + 8))));
    v0_8 = (v0_10);
    if ((v0_10 == 0)) goto L_8C053400;
    v0_10 = (0x8);
    L_8C053402:;
    *(unsigned int *)((v0_9 + 0x0)) = v0_10;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = v0_8;
    goto L_8C053408;
    L_8C053400:;
    v0_10 = (0x1);
    goto L_8C053402;
    L_8C053240:;
    *(unsigned int *)(((*(int *)((v0_7 + 0xC))) + 0x14)) = v0_8;
    goto L_8C053244;
    L_8C053252:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((v0_6 + 0x4)));
    goto L_8C053256;
    L_8C0538BC:;
    v0_4 = (((struct oA0_int *)(v0_1))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(*(signed char *)((v0_1 + 0x10C)));
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    v0_5 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 0) = v0_5;
    FUN_8c0823c0(v0_2, (*(int *)(((int)stk + 40))), v0_0, v0_3, v0_5, v0_4);
    (((struct o10C_uchar *)(v0_1))->v) = 0x0;
    return (PLA_fn_vRefreshGlobalMatrixUnderCharacter(v0_2));
}

int PLA_fn_bSkipCurrentFrame(int p_stSuperObject)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = p_stSuperObject;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_1 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x0));
    v0_2 = *(int *)((v0_1 + 0x4));
    v0_0 = (v0_2);
    v0_1 = (v0_1);
    if ((v0_2 != 0)) goto L_8C053942;
    L_8C053B3C:;
    v0_0 = (0x1);
    L_8C053B42:;
    return v0_0;
    L_8C053942:;
    v0_3 = *(int *)((v0_0 + 0x0));
    v0_2 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C053B40;
    if (((unsigned char)(*(signed char *)((v0_1 + 0xF0))) != 0)) goto L_8C05395A;
    goto L_8C053B3C;
    L_8C053B40:;
    v0_0 = (0x0);
    goto L_8C053B42;
    L_8C05395A:;
    (((struct o10D_uchar *)(v0_1))->v) = 0x0;
    v0_3 = (0x8C123B08);
    v0_4 = (0x0);
    if ((((((struct oFC_int *)(v0_1))->v)) != 0)) goto L_8C053988;
    (((struct oCC_uint *)(v0_1))->v) = (((((struct oCC_int *)(v0_1))->v)) + (((((struct o6C_int *)(v0_3))->v)) - ((((struct oB8_int *)(v0_3))->v))));
    (((struct oD4_uint *)(v0_1))->v) = ((((struct o6C_int *)(v0_3))->v));
    L_8C053988:;
    v0_5 = *(int *)0x8C2DC87C;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    (((struct oFC_uint *)(v0_1))->v) = v0_5;
    v0_6 = (((struct oEE_short *)(v0_1))->v);
    v0_5 = (v0_6);
    if (((unsigned short)v0_6 == 0xFFFF)) goto L_8C0539A4;
    (((struct oEE_ushort *)(v0_1))->v) = (v0_5 + 0x1);
    L_8C0539A4:;
    v0_6 = *(signed char *)((v0_1 + 0xDB));
    v0_5 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 != 0)) goto L_8C0539B2;
    goto L_8C053B40;
    L_8C0539B2:;
    v0_5 = (FUN_8c08262e(v0_2, ((((struct o84_short *)(v0_1))->v)))) == 0;
    if (v0_5) goto L_8C0539CA;
    fn_vTransferSpeedInformationPLA_DNM((*(int *)(((int)stk + 0))), ((((struct oD8_short *)(v0_1))->v)));
    L_8C0539CA:;
    (((struct oDB_uchar *)(v0_1))->v) = v0_4;
    v0_3 = (((((struct o6C_int *)(v0_3))->v)));
    if (((*(int *)0x8C0C63C0) == 0)) goto L_8C053A40;
    v0_5 = (((unsigned short)((((struct o84_short *)(v0_1))->v)) + 0x1));
    L_8C053A5A:;
    if (((unsigned int)v0_5 <= (unsigned int)(unsigned short)(*(short *)((v0_2 + 0x0))))) goto L_8C053A88;
    (((struct oD0_uint *)(v0_1))->v) = ((v0_3 - ((int)((int)((unsigned short)(*(short *)((v0_2 + 0x0))) * (unsigned short)0x3E8) / (int)(unsigned char)(*(signed char *)((v0_1 + 0xF0)))))) - ((((struct oCC_int *)(v0_1))->v)));
    v0_6 = ((*(short *)((v0_2 + 0x0))));
    L_8C053A90:;
    v0_3 = (0x1);
    v0_5 = ((unsigned short)v0_6);
    if (((unsigned short)((((struct o84_short *)(v0_1))->v)) != (unsigned short)v0_6)) goto L_8C053AAA;
    if ((v0_5 == (unsigned short)(*(short *)((v0_2 + 0x0))))) goto L_8C053AAA;
    (((struct oDB_uchar *)(v0_1))->v) = v0_3;
    L_8C053AAA:;
    if (((unsigned short)(*(short *)((v0_2 + 0x0))) != 1)) goto L_8C053B00;
    if (((*(signed char *)((v0_1 + 0xDA))) != 0)) goto L_8C053B00;
    v0_5 = (fn_hGetNextStateInState(v0_0)) != v0_0;
    if (v0_5) goto L_8C053B00;
    (((struct oDB_uchar *)(v0_1))->v) = v0_3;
    (((struct o84_ushort *)(v0_1))->v) = v0_4;
    (((struct oD0_uint *)(v0_1))->v) = v0_4;
    v0_5 = (v0_4);
    L_8C053B06:;
    if ((((((struct o84_short *)(v0_1))->v)) != (*(short *)((v0_2 + 0x0))))) goto L_8C053B16;
    (((struct o9F_uchar *)(v0_1))->v) = v0_3;
    v0_5 = (v0_3);
    L_8C053B16:;
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((v0_1 + 0x86)));
    if (((*(signed char *)(((int)stk + 0))) != 0)) goto L_8C053B3C;
    if ((((((struct o84_short *)(v0_1))->v)) != (*(short *)((v0_2 + 0x0))))) goto L_8C053B3C;
    v0_0 = (fn_hGetNextStateInState(v0_0)) != 0;
    if (v0_0) goto L_8C053B3C;
    (((struct o9E_uchar *)(v0_1))->v) = v0_3;
    goto L_8C053B3C;
    L_8C053B00:;
    (((struct o84_ushort *)(v0_1))->v) = v0_6;
    v0_5 = (v0_6);
    goto L_8C053B06;
    L_8C053A88:;
    (((struct oD0_uint *)(v0_1))->v) = v0_4;
    v0_6 = (v0_5);
    goto L_8C053A90;
    L_8C053A40:;
    v0_5 = (((int)((unsigned int)((unsigned char)(*(signed char *)((v0_1 + 0xF0))) * (v0_3 - ((((struct oCC_int *)(v0_1))->v)))) / (unsigned int)0x3E8)));
    goto L_8C053A5A;
}

int PLA_fn_bDoAnimPlayerForCharacter(int p_stSuperObject, int bNoDisplay, int _bHandleSkippedEventsIfRelevant)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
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
    v0_6 = p_stSuperObject;
    v0_9 = bNoDisplay;
    v0_0 = _bHandleSkippedEventsIfRelevant;
    *(unsigned char *)(((int)stk + 20)) = v0_9;
    *(unsigned char *)(((int)stk + 16)) = v0_0;
    v0_2 = *(int *)(((*(int *)((v0_6 + 0x4))) + 0x0));
    v0_4 = *(int *)((v0_2 + 0x4));
    v0_3 = (v0_4);
    v0_1 = (v0_6);
    v0_2 = (v0_2);
    if ((v0_4 != 0)) goto L_8C053BA0;
    v0_8 = (0x0);
    L_8C053F5E:;
    return v0_8;
    L_8C053BA0:;
    v0_5 = *(int *)((v0_3 + 0x0));
    v0_4 = (v0_5);
    if (!((v0_5 != 0))) goto L_8C053F58;
    if ((((((struct o84_short *)(v0_2))->v)) == (*(short *)((v0_4 + 0x0))))) goto L_8C053BC2;
    if (((unsigned char)(*(signed char *)((v0_2 + 0xF1))) == 1)) goto L_8C053BC2;
    goto L_8C053F24;
    L_8C053F58:;
    PLA_fn_vComputeNextFrame(v0_1);
    v0_8 = (0x1);
    goto L_8C053F5E;
    L_8C053F24:;
    if (((*(signed char *)(((int)stk + 20))) != 0)) goto L_8C053F40;
    PLA_fn_vInitAllChildInHeapNewAnim(v0_1, v0_4, ((((struct o84_short *)(v0_2))->v)));
    PLA_fn_vDoFrame(v0_4, ((((struct o84_short *)(v0_2))->v)), v0_1);
    L_8C053F40:;
    if (((*(signed char *)(((int)stk + 16))) != 0)) goto L_8C053F4E;
    FUN_8c083b20(v0_1);
    L_8C053F4E:;
    fn_vTransferSpeedInformationPLA_DNM(v0_1, ((((struct oD8_short *)(v0_2))->v)));
    goto L_8C053F58;
    L_8C053BC2:;
    if (((*(signed char *)((v0_2 + 0xF1))) != 0)) goto L_8C053BD4;
    FUN_8c083d40(v0_1);
    L_8C053BE0:;
    v0_5 = *(signed char *)((v0_2 + 0x86));
    v0_6 = ((unsigned char)v0_5);
    if (((int)(unsigned char)v0_5 <= 0)) goto L_8C053C9A;
    if (((*(signed char *)((v0_2 + 0xF1))) != 0)) goto L_8C053C9A;
    if (((*(int *)0x8C0C63C0) == 0)) goto L_8C053C40;
    v0_6 = (((unsigned short)((((struct o84_short *)(v0_2))->v)) + 0x1));
    L_8C053C56:;
    if (((unsigned int)v0_6 < (unsigned int)(unsigned short)(*(short *)((v0_4 + 0x0))))) goto L_8C053C6C;
    L_8C053C5E:;
    v0_3 = *(short *)((v0_4 + 0x0));
    v0_5 = (unsigned int)(v0_6 - (unsigned short)v0_3) >= (unsigned int)(unsigned short)(*(short *)((v0_4 + 0x0)));
    v0_6 = ((v0_6 - (unsigned short)v0_3));
    if (v0_5) goto L_8C053C5E;
    L_8C053C6C:;
    (((struct oCC_uint *)(v0_2))->v) = ((*(int *)0x8C123B74) - ((int)((unsigned int)(v0_6 * 0x3E8) / (unsigned int)(unsigned char)(*(signed char *)((v0_2 + 0xF0))))));
    (((struct o84_ushort *)(v0_2))->v) = v0_6;
    (((struct oD8_ushort *)(v0_2))->v) = 0xFFFFFFFF;
    (((struct o86_uchar *)(v0_2))->v) = ((*(signed char *)((v0_2 + 0x86))) - 1);
    v0_6 = (0xFFFFFFFF);
    goto L_8C053F24;
    L_8C053C40:;
    v0_6 = (((int)((unsigned int)((unsigned char)(*(signed char *)((v0_2 + 0xF0))) * ((((struct oD0_int *)(v0_2))->v))) / (unsigned int)0x3E8)));
    goto L_8C053C56;
    L_8C053C9A:;
    if (((*(signed char *)((v0_2 + 0xF1))) != 0)) goto L_8C053CAE;
    v0_5 = fn_hGetNextStateInState((*(int *)((v0_2 + 0x4))));
    (((struct o98_uint *)(v0_2))->v) = v0_5;
    v0_6 = (v0_5);
    L_8C053CAE:;
    v0_5 = (((struct o98_int *)(v0_2))->v);
    v0_7 = (v0_5);
    if (((*(int *)((v0_2 + 0x4))) == v0_5)) goto L_8C053CCA;
    if (((*(signed char *)((v0_2 + 0xF1))) != 0)) goto L_8C053CCA;
    fn_vDesInitAllEvents(v0_1, 0x0, 0x0);
    L_8C053CCA:;
    if ((v0_3 != v0_7)) goto L_8C053D00;
    if (((unsigned char)(*(signed char *)((v0_2 + 0xF1))) == 1)) goto L_8C053D00;
    v0_8 = (0x0);
    L_8C053D02:;
    *(unsigned char *)(((int)stk + 12)) = v0_8;
    v0_5 = (0x0);
    if (((unsigned char)v0_8 != 0)) goto L_8C053D10;
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((v0_2 + 0xF0)));
    L_8C053E60:;
    if (((*(int *)0x8C0C63C0) == 0)) goto L_8C053EA0;
    v0_6 = (((unsigned short)((((struct o84_short *)(v0_2))->v)) + 0x1));
    L_8C053EB4:;
    if (((unsigned int)v0_6 < (unsigned int)(unsigned short)(*(short *)((v0_4 + 0x0))))) goto L_8C053ECA;
    L_8C053EBC:;
    v0_7 = *(short *)((v0_4 + 0x0));
    v0_8 = (unsigned int)(v0_6 - (unsigned short)v0_7) >= (unsigned int)(unsigned short)(*(short *)((v0_4 + 0x0)));
    v0_6 = ((v0_6 - (unsigned short)v0_7));
    if (v0_8) goto L_8C053EBC;
    L_8C053ECA:;
    if (((*(signed char *)(((int)stk + 12))) == 0)) goto L_8C053ED6;
    (((struct oDA_uchar *)(v0_2))->v) = 0x1;
    L_8C053ED6:;
    v0_8 = (0x9C);
    if (((unsigned short)((((struct o9C_short *)(v0_2))->v)) == 0)) goto L_8C053EF0;
    *(unsigned short *)(((int)stk + 0)) = (*(short *)((v0_2 + v0_8)));
    (((struct o84_ushort *)(v0_2))->v) = (*(short *)(((int)stk + 0)));
    v0_8 = (0x9C);
    v0_6 = (v0_5);
    L_8C053F0A:;
    *(unsigned short *)((v0_2 + v0_8)) = v0_6;
    (((struct o86_uchar *)(v0_2))->v) = (*(signed char *)((v0_3 + 0x1C)));
    (((struct o9E_uchar *)(v0_2))->v) = v0_5;
    (((struct oF1_uchar *)(v0_2))->v) = v0_5;
    (((struct o98_uint *)(v0_2))->v) = v0_3;
    v0_6 = (v0_3);
    goto L_8C053F24;
    L_8C053EF0:;
    (((struct oCC_uint *)(v0_2))->v) = (((((struct oD4_int *)(v0_2))->v)) - ((((struct oD0_int *)(v0_2))->v)));
    (((struct o84_ushort *)(v0_2))->v) = v0_6;
    v0_8 = (0xD8);
    v0_6 = (0xFFFFFFFF);
    goto L_8C053F0A;
    L_8C053EA0:;
    v0_6 = (((int)((unsigned int)((unsigned char)(*(signed char *)(((int)stk + 0))) * ((((struct oD0_int *)(v0_2))->v))) / (unsigned int)0x3E8)));
    goto L_8C053EB4;
    L_8C053D10:;
    v0_4 = *(int *)((v0_1 + 0x20));
    FUN_8c05e612((((int)stk + 0) + 0x18), (v0_4 + 0x58), ((*(int *)((v0_7 + 0x0))) + 0x8));
    FUN_8c05e5f4((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), ((*(int *)((v0_3 + 0x0))) + 0x8));
    POS_fn_vSetTranslationVector(v0_4, (((int)stk + 0) + 0x18));
    POS_fn_vMulMatrixMatrix((*(int *)((v0_1 + 0x24))), (*(int *)(((*(int *)((v0_1 + 0x1C))) + 0x24))), v0_4, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    (((struct oC0_uint *)(v0_2))->v) = v0_5;
    *(unsigned int *)((v0_2 + 0x4)) = v0_7;
    fn_vUpdateCurrentActivationForCharacter(v0_1);
    v0_3 = *(int *)((v0_2 + 0x4));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned char *)(((int)stk + 0)) = (fn_scGetSpeedInState(v0_3));
    v0_3 = (v0_3);
    v0_4 = (v0_4);
    if (((*(signed char *)(((int)stk + 16))) == 0)) goto L_8C053E44;
    FUN_8c0836a0(v0_1, 0x0);
    *(volatile int *)((v0_2 + 0x10));
    v0_6 = FUN_8c082068(v0_4);
    v0_7 = (v0_6);
    if ((v0_6 == 0)) goto L_8C053E4E;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o9C_short *)(v0_2))->v));
    v0_8 = (v0_5);
    if (((int)(unsigned char)(*(signed char *)((v0_4 + 0x1A))) <= 0)) goto L_8C053E4E;
    if (((unsigned int)(*(short *)((v0_7 + 0x2))) > (unsigned int)(*(short *)(((int)stk + 4))))) goto L_8C053E4E;
    L_8C053D9C:;
    v0_6 = FUN_8c08202c(v0_2, v0_7);
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    v0_6 = (unsigned char)(FUN_8c08402a(v0_6)) != 0;
    if (v0_6) goto L_8C053E28;
    v0_10 = FUN_8c084032((*(int *)(((int)stk + 8))));
    v0_6 = (v0_10);
    v0_9 = (v0_8);
    if (((unsigned char)v0_10 == 0)) goto L_8C053E20;
    v0_6 = ((unsigned char)v0_6);
    L_8C053E22:;
    *(unsigned char *)((v0_9 + ((((struct o88_int *)(v0_2))->v)))) = v0_6;
    L_8C053E28:;
    v0_6 = (int)(v0_8 + 0x1) >= (int)(unsigned char)(*(signed char *)((v0_4 + 0x1A)));
    v0_7 = ((v0_7 + 0x6));
    v0_8 = ((v0_8 + 0x1));
    if (v0_6) goto L_8C053E4E;
    if (((unsigned int)(*(short *)((v0_7 + 0x2))) <= (unsigned int)(*(short *)(((int)stk + 4))))) goto L_8C053D9C;
    L_8C053E4E:;
    fn_v3dDataSetFrameRate(v0_2, (*(signed char *)(((int)stk + 0))), v0_0);
    goto L_8C053E60;
    L_8C053E20:;
    v0_6 = (0x1);
    goto L_8C053E22;
    L_8C053E44:;
    FUN_8c0836a0(v0_1, ((((struct o9C_short *)(v0_2))->v)));
    goto L_8C053E4E;
    L_8C053D00:;
    v0_8 = (0x1);
    goto L_8C053D02;
    L_8C053BD4:;
    fn_vDesInitAllEvents(v0_1, ((((struct o98_int *)(v0_2))->v)), 0x1);
    goto L_8C053BE0;
}

int PLA_fn_vInitMatrixHeap(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        t2 = ((int (*)(int, int, int, int))(POS_fn_vSetIdentityMatrix))(((*(int *)0x8C2D14F0) + t0), a5, a6, a7);
        t0 = (t0 + 0x68);
        t2 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))(((*(int *)0x8C2D14F0) + t0));
        t0 = (t0 + 0x68);
        t1 = ((int (*)(int))(POS_fn_vSetIdentityMatrix))(((*(int *)0x8C2D14F0) + t0));
        t0 = (t0 + 0x68);
        if ((unsigned int)t0 >= (unsigned int)0xD068) {
            break;
        }
    }
    return t1;
}

int PLA_fn_vInitSupObjHeap(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o8_int *)0x8C2D14E8)->v);
    t1 = *(int *)0x8C2D10E4;
    t2 = FUN_8c076d08(0x8C2D10E8, 0x400);
    if (t1 != (0x9048 + t1)) {
        t3 = t0;
        t0 = t1;
        for (;;) {
            *(unsigned int *)((t0 + 0x20)) = t3;
            t0 = (t0 + 0x48);
            t3 = (t3 + 0x68);
            if (t0 == (0x9048 + t1)) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C2D14E8)->v) = 0x0;
    (((struct o4_uint *)0x8C2D14E8)->v) = 0x0;
    return t2;
}

int PLA_fn_vInitHeaps(int a4, int a5, int a6, int a7)
{
    PLA_fn_vInitMatrixHeap(a4, a5, a6, a7);
    return PLA_fn_vInitSupObjHeap();
}

int PLA_fn_hFindNextFreeSupObj(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C2D14E8)->v);
    (((struct o4_uint *)0x8C2D14E8)->v) = (t0 + 0x1);
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)0x200) {
        t0 = (0x9000 + ((((struct o8_int *)0x8C2D10DC)->v)));
    } else {
        if ((unsigned short)(*(short *)((0x8C2D10E8 + (((((struct o0_int *)0x8C2D14E8)->v)) << 1)))) != 0) {
            for (;;) {
                t1 = (((struct o0_int *)0x8C2D14E8)->v);
                (((struct o0_uint *)0x8C2D14E8)->v) = (t1 + 0x1);
                if ((t1 + 0x1) == 0x200) {
                    (((struct o0_uint *)0x8C2D14E8)->v) = 0x0;
                }
                if ((unsigned short)(*(short *)((0x8C2D10E8 + (((((struct o0_int *)0x8C2D14E8)->v)) << 1)))) == 0) {
                    break;
                }
            }
        }
        *(unsigned short *)((0x8C2D10E8 + (((((struct o0_int *)0x8C2D14E8)->v)) << 1))) = 0x1;
        t1 = (((struct o0_int *)0x8C2D14E8)->v);
        t0 = ((((((t1 << 2) << 1) + t1) << 2) << 1) + ((((struct o8_int *)0x8C2D10DC)->v)));
    }
    *(unsigned int *)((t0 + 0x2C)) = 0xFFFFFFFF;
    *(unsigned int *)((t0 + 0x30)) = 0x0;
    if ((unsigned int)((((struct o0_int *)0x8C2D10DC)->v)) < (unsigned int)((((struct o4_int *)0x8C2D14E8)->v))) {
        (((struct o0_uint *)0x8C2D10DC)->v) = (((((struct o0_int *)0x8C2D10DC)->v)) + 0x1);
    }
    if ((*(int *)((t0 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x14))) + 0x18)) = (*(int *)((t0 + 0x18)));
    }
    if ((*(int *)((t0 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x18))) + 0x14)) = (*(int *)((t0 + 0x14)));
    }
    if ((*(int *)((t0 + 0x1C))) != 0) {
        t1 = *(int *)((t0 + 0x1C));
        *(unsigned int *)((t1 + 0x10)) = ((*(int *)((t1 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((t0 + 0x1C))) + 0x8))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x1C))) + 0x8)) = (*(int *)((t0 + 0x14)));
        }
        if ((*(int *)(((*(int *)((t0 + 0x1C))) + 0xC))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x1C))) + 0xC)) = (*(int *)((t0 + 0x18)));
        }
    }
    *(unsigned int *)((t0 + 0x14)) = 0x0;
    *(unsigned int *)((t0 + 0x18)) = 0x0;
    *(unsigned int *)((t0 + 0x1C)) = 0x0;
    *(unsigned int *)((t0 + 0x0)) = 0x1;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    return t0;
}

int PLA_fn_vReleaseSuperObjectInHeap(int _hSupObj)
{
    register int t0;

    t0 = *(int *)0x8C2D10E4;
    if (_hSupObj != (0x9000 + t0)) {
        *(unsigned short *)(((((int)((int)(_hSupObj - t0) / (int)0x48)) << 1) + 0x8C2D10E8)) = 0x0;
        t0 = 0x8C2D10E8;
    }
    *(unsigned int *)0x8C2D14EC = ((*(int *)0x8C2D14EC) - 1);
    return t0;
}

int PLA_fn_vInitAllChildInHeapNewAnim(int p_stSuperObject, int p_stCurrentAnim, int _uwFrameNumber)
{
    int stk[5];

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
    v0_7 = p_stSuperObject;
    v0_9 = p_stCurrentAnim;
    v0_4 = _uwFrameNumber;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 12)) = v0_9;
    *(unsigned short *)(((int)stk + 4)) = v0_4;
    v0_6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x0));
    v0_0 = (((struct oA0_int *)(v0_6))->v);
    v0_1 = (((struct o8C_int *)(v0_6))->v);
    FUN_8c082160((*(int *)(((int)stk + 8))), (0xAC + v0_6), (*(int *)(((int)stk + 12))), (*(short *)(((int)stk + 4))));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oAC_int *)(v0_6))->v));
    v0_5 = (v0_1);
    v0_2 = ((0xAC + v0_6));
    v0_4 = (0x1);
    v0_3 = ((*(int *)(((0xAC + v0_6) + 0x10))));
    v0_0 = (v0_0);
    v0_1 = (v0_6);
    if ((((((struct oA8_int *)(v0_6))->v)) != 0)) goto L_8C054518;
    v0_7 = (0x0);
    if (((unsigned int)0x0 >= (unsigned int)((((struct oA4_int *)(v0_1))->v)))) goto L_8C054518;
    L_8C0544F4:;
    *(unsigned int *)((((((v0_7 << 2) + v0_7) << 2) + v0_0) + 0xC)) = 0x0;
    (((struct o11_uchar *)(((((v0_7 << 2) + v0_7) << 2) + v0_0)))->v) = v0_4;
    (((struct o10_uchar *)(((((v0_7 << 2) + v0_7) << 2) + v0_0)))->v) = 0x0;
    v0_6 = (unsigned int)(v0_7 + 0x1) < (unsigned int)((((struct oA4_int *)(v0_1))->v));
    v0_7 = ((v0_7 + 0x1));
    if (v0_6) goto L_8C0544F4;
    L_8C054518:;
    if ((v0_5 == v0_3)) goto L_8C0545AA;
    *(unsigned int *)(((int)stk + 16)) = v0_4;
    if ((v0_5 == 0)) goto L_8C054546;
    v0_7 = ((unsigned short)((((struct o90_short *)(v0_1))->v)));
    L_8C054540:;
    v0_4 = v0_7 != 0;
    v0_7 = ((v0_7 - 1));
    if (!(v0_4)) goto L_8C054546;
    v0_4 = *(short *)((v0_5 + 0x0));
    *(unsigned int *)(((((((unsigned short)v0_4 << 2) + (unsigned short)v0_4) << 2) + v0_0) + 0xC)) = 0x0;
    v0_5 = ((v0_5 + 0x4));
    goto L_8C054540;
    L_8C054546:;
    v0_2 = *(int *)((v0_2 + 0xC));
    (((struct o8C_uint *)(v0_1))->v) = v0_3;
    (((struct o90_ushort *)(v0_1))->v) = v0_2;
    v0_7 = (v0_2);
    L_8C0545A0:;
    v0_2 = v0_7 != 0;
    v0_7 = ((v0_7 - 1));
    if (!(v0_2)) goto L_8C0545AE;
    v0_2 = *(short *)((v0_3 + 0x0));
    v0_4 = *(short *)((v0_3 + 0x2));
    *(unsigned int *)(((((((unsigned short)v0_2 << 2) + (unsigned short)v0_2) << 2) + v0_0) + 0xC)) = (((((unsigned short)v0_4 << 2) + (unsigned short)v0_4) << 2) + v0_0);
    v0_3 = ((v0_3 + 0x4));
    goto L_8C0545A0;
    L_8C0545AE:;
    v0_2 = *(int *)(((int)stk + 4));
    v0_6 = *(signed char *)(((*(int *)(((int)stk + 12))) + 0x3));
    v0_3 = (((((unsigned char)v0_6 << 1) + ((unsigned char)v0_6 << 2)) + v0_2));
    v0_4 = (0xFF);
    v0_5 = (v0_2);
    if ((v0_2 == ((((unsigned char)v0_6 << 1) + ((unsigned char)v0_6 << 2)) + v0_2))) goto L_8C0545D0;
    v0_2 = *(signed char *)((v0_5 + 0x3));
    v0_7 = ((unsigned char)v0_2);
    if (!(((unsigned char)v0_2 != v0_4))) goto L_8C0545D0;
    v0_5 = (((((v0_7 << 2) + v0_7) << 2) + v0_0));
    goto L_8C0545E0;
    L_8C0545D0:;
    v0_5 = (0x0);
    L_8C0545E0:;
    v0_7 = (((struct oA8_int *)(v0_1))->v);
    v0_8 = (0xA8);
    v0_6 = (0x0);
    v0_2 = (v0_7);
    v0_7 = (v0_7);
    L_8C0549BC:;
    if (!((v0_5 == 0))) goto L_8C054620;
    if ((v0_2 == 0)) goto L_8C0549CC;
    goto L_8C054620;
    L_8C054620:;
    if ((v0_5 == v0_2)) goto L_8C054628;
    if ((v0_2 == 0)) goto L_8C054760;
    if (!((v0_5 != 0))) goto L_8C0548CC;
    if (((unsigned int)v0_2 > (unsigned int)v0_5)) goto L_8C054760;
    if ((v0_5 == 0)) goto L_8C0548CC;
    if (((unsigned int)v0_2 < (unsigned int)v0_5)) goto L_8C0548CC;
    goto L_8C0549BC;
    L_8C0548CC:;
    if (((*(int *)((v0_2 + 0x4))) == 0)) goto L_8C05493E;
    if (((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x14))) == 0)) goto L_8C0548E2;
    v0_7 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    v0_7 = (v0_7);
    L_8C0548E2:;
    if (((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x18))) == 0)) goto L_8C0548F2;
    v0_7 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    v0_7 = (v0_7);
    L_8C0548F2:;
    if (((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x1C))) == 0)) goto L_8C054928;
    v0_7 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x1C));
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) - 1);
    v0_7 = *(int *)((v0_2 + 0x4));
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C054916;
    v0_7 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C054916:;
    v0_8 = *(int *)((v0_2 + 0x4));
    v0_7 = (v0_8);
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C054928;
    v0_7 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    v0_7 = (v0_7);
    L_8C054928:;
    *(unsigned int *)(((*(int *)((v0_2 + 0x4))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x4))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x4))) + 0x1C)) = 0x0;
    PLA_fn_vReleaseSuperObjectInHeap((*(int *)((v0_2 + 0x4))));
    *(unsigned int *)((v0_2 + 0x4)) = 0x0;
    L_8C05493E:;
    if (((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x14))) == 0)) goto L_8C05494E;
    v0_7 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    v0_7 = (v0_7);
    L_8C05494E:;
    if (((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x18))) == 0)) goto L_8C05495E;
    v0_7 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    v0_7 = (v0_7);
    L_8C05495E:;
    if (((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x1C))) == 0)) goto L_8C054994;
    v0_7 = *(int *)(((*(int *)((v0_2 + 0x0))) + 0x1C));
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) - 1);
    v0_7 = *(int *)((v0_2 + 0x0));
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C054982;
    v0_7 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C054982:;
    v0_8 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_8);
    if (((*(int *)(((*(int *)((v0_8 + 0x1C))) + 0xC))) != v0_8)) goto L_8C054994;
    v0_7 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    v0_7 = (v0_7);
    L_8C054994:;
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x14)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x18)) = 0x0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x1C)) = 0x0;
    v0_7 = PLA_fn_vReleaseSuperObjectInHeap((*(int *)((v0_2 + 0x0))));
    *(unsigned int *)((v0_2 + 0x0)) = 0x0;
    v0_8 = (v0_7);
    if ((v0_6 == 0)) goto L_8C0549B4;
    *(unsigned int *)((v0_6 + 0x8)) = (*(int *)((v0_2 + 0x8)));
    L_8C0549BA:;
    v0_2 = ((*(int *)((v0_2 + 0x8))));
    goto L_8C0549BC;
    L_8C0549B4:;
    v0_7 = *(int *)((v0_2 + 0x8));
    (((struct oA8_uint *)(v0_1))->v) = v0_7;
    v0_8 = (0xA8);
    v0_7 = (v0_7);
    goto L_8C0549BA;
    L_8C054760:;
    if (((*(int *)((v0_5 + 0x0))) != 0)) goto L_8C05476C;
    v0_7 = PLA_fn_hFindNextFreeSupObj();
    *(unsigned int *)((v0_5 + 0x0)) = v0_7;
    v0_8 = (v0_7);
    L_8C05476C:;
    if (((*(int *)((v0_5 + 0xC))) == 0)) goto L_8C0547F0;
    if (((*(int *)(((*(int *)((v0_5 + 0xC))) + 0x0))) != 0)) goto L_8C054784;
    v0_7 = (*(int *)((v0_5 + 0xC)));
    *(int *)((int)stk + 0) = v0_7;
    v0_8 = PLA_fn_hFindNextFreeSupObj();
    *(unsigned int *)((v0_7 + 0x0)) = v0_8;
    v0_8 = (v0_8);
    L_8C054784:;
    v0_10 = *(int *)((v0_5 + 0x0));
    v0_7 = (v0_10);
    v0_9 = ((*(int *)(((*(int *)((v0_5 + 0xC))) + 0x0))));
    if (((*(int *)((v0_10 + 0x14))) == 0)) goto L_8C054796;
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    L_8C054796:;
    if (((*(int *)((v0_7 + 0x18))) == 0)) goto L_8C0547A2;
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    L_8C0547A2:;
    if (((*(int *)((v0_7 + 0x1C))) == 0)) goto L_8C0547CC;
    v0_10 = *(int *)((v0_7 + 0x1C));
    *(unsigned int *)((v0_10 + 0x10)) = ((*(int *)((v0_10 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C0547BE;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C0547BE:;
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0xC))) != v0_7)) goto L_8C0547CC;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    L_8C0547CC:;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = 0x0;
    *(unsigned int *)((v0_7 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = (*(int *)((v0_9 + 0xC)));
    *(unsigned int *)((v0_7 + 0x1C)) = v0_9;
    if (((*(int *)((v0_9 + 0x8))) != 0)) goto L_8C0547E8;
    *(unsigned int *)((v0_9 + 0x8)) = v0_7;
    L_8C054856:;
    *(unsigned int *)((v0_9 + 0xC)) = v0_7;
    *(unsigned int *)((v0_9 + 0x10)) = ((*(int *)((v0_9 + 0x10))) + 0x1);
    if ((v0_6 == 0)) goto L_8C05486A;
    *(unsigned int *)((v0_5 + 0x8)) = (*(int *)((v0_6 + 0x8)));
    *(unsigned int *)((v0_6 + 0x8)) = v0_5;
    L_8C054874:;
    v0_7 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_7 + 0x6);
    v0_6 = (v0_5);
    v0_5 = ((v0_7 + 0x6));
    if (((v0_7 + 0x6) == v0_3)) goto L_8C054888;
    v0_5 = *(signed char *)((v0_5 + 0x3));
    v0_8 = (v0_5);
    v0_7 = ((unsigned char)v0_5);
    if (!(((unsigned char)v0_5 != v0_4))) goto L_8C054888;
    v0_5 = (((((v0_7 << 2) + v0_7) << 2) + v0_0));
    goto L_8C0549BC;
    L_8C054888:;
    v0_5 = (0x0);
    goto L_8C0549BC;
    L_8C05486A:;
    *(unsigned int *)((v0_5 + 0x8)) = ((((struct oA8_int *)(v0_1))->v));
    (((struct oA8_uint *)(v0_1))->v) = v0_5;
    v0_8 = (0xA8);
    v0_7 = (v0_5);
    goto L_8C054874;
    L_8C0547E8:;
    *(unsigned int *)(((*(int *)((v0_9 + 0xC))) + 0x14)) = v0_7;
    goto L_8C054856;
    L_8C0547F0:;
    v0_10 = *(int *)((v0_5 + 0x0));
    v0_7 = (v0_10);
    v0_9 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)((v0_10 + 0x14))) == 0)) goto L_8C054800;
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    L_8C054800:;
    if (((*(int *)((v0_7 + 0x18))) == 0)) goto L_8C05480C;
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    L_8C05480C:;
    if (((*(int *)((v0_7 + 0x1C))) == 0)) goto L_8C054836;
    v0_10 = *(int *)((v0_7 + 0x1C));
    *(unsigned int *)((v0_10 + 0x10)) = ((*(int *)((v0_10 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C054828;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C054828:;
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0xC))) != v0_7)) goto L_8C054836;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    L_8C054836:;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = 0x0;
    *(unsigned int *)((v0_7 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = (*(int *)((v0_9 + 0xC)));
    *(unsigned int *)((v0_7 + 0x1C)) = v0_9;
    if (((*(int *)((v0_9 + 0x8))) != 0)) goto L_8C054852;
    *(unsigned int *)((v0_9 + 0x8)) = v0_7;
    goto L_8C054856;
    L_8C054852:;
    *(unsigned int *)(((*(int *)((v0_9 + 0xC))) + 0x14)) = v0_7;
    goto L_8C054856;
    L_8C054628:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C054720;
    if (((*(int *)((v0_2 + 0xC))) == 0)) goto L_8C0546B2;
    if (((*(int *)(((*(int *)((v0_2 + 0xC))) + 0x0))) != 0)) goto L_8C054646;
    v0_5 = (*(int *)((v0_2 + 0xC)));
    *(int *)((int)stk + 0) = v0_5;
    v0_6 = PLA_fn_hFindNextFreeSupObj();
    *(unsigned int *)((v0_5 + 0x0)) = v0_6;
    v0_8 = (v0_6);
    L_8C054646:;
    v0_5 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_5);
    v0_9 = ((*(int *)(((*(int *)((v0_2 + 0xC))) + 0x0))));
    if (((*(int *)((v0_5 + 0x14))) == 0)) goto L_8C054658;
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    L_8C054658:;
    if (((*(int *)((v0_7 + 0x18))) == 0)) goto L_8C054664;
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    L_8C054664:;
    if (((*(int *)((v0_7 + 0x1C))) == 0)) goto L_8C05468E;
    v0_5 = *(int *)((v0_7 + 0x1C));
    *(unsigned int *)((v0_5 + 0x10)) = ((*(int *)((v0_5 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C054680;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C054680:;
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0xC))) != v0_7)) goto L_8C05468E;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    L_8C05468E:;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = 0x0;
    *(unsigned int *)((v0_7 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = (*(int *)((v0_9 + 0xC)));
    *(unsigned int *)((v0_7 + 0x1C)) = v0_9;
    if (((*(int *)((v0_9 + 0x8))) != 0)) goto L_8C0546AA;
    *(unsigned int *)((v0_9 + 0x8)) = v0_7;
    L_8C054718:;
    *(unsigned int *)((v0_9 + 0xC)) = v0_7;
    *(unsigned int *)((v0_9 + 0x10)) = ((*(int *)((v0_9 + 0x10))) + 0x1);
    L_8C054720:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_5 = *(int *)((v0_2 + 0x8));
    *(unsigned int *)(((int)stk + 4)) = (v0_7 + 0x6);
    v0_6 = (v0_2);
    v0_2 = (v0_5);
    v0_5 = ((v0_7 + 0x6));
    if (((v0_7 + 0x6) != v0_3)) goto L_8C054732;
    goto L_8C054888;
    L_8C054732:;
    v0_5 = *(signed char *)((v0_5 + 0x3));
    v0_8 = (v0_5);
    v0_7 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 != v0_4)) goto L_8C05473E;
    goto L_8C054888;
    L_8C05473E:;
    v0_5 = (((((v0_7 << 2) + v0_7) << 2) + v0_0));
    goto L_8C0549BC;
    L_8C0546AA:;
    *(unsigned int *)(((*(int *)((v0_9 + 0xC))) + 0x14)) = v0_7;
    goto L_8C054718;
    L_8C0546B2:;
    v0_5 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_5);
    v0_9 = ((*(int *)(((int)stk + 8))));
    if (((*(int *)((v0_5 + 0x14))) == 0)) goto L_8C0546C2;
    *(unsigned int *)(((*(int *)((v0_7 + 0x14))) + 0x18)) = (*(int *)((v0_7 + 0x18)));
    L_8C0546C2:;
    if (((*(int *)((v0_7 + 0x18))) == 0)) goto L_8C0546CE;
    *(unsigned int *)(((*(int *)((v0_7 + 0x18))) + 0x14)) = (*(int *)((v0_7 + 0x14)));
    L_8C0546CE:;
    if (((*(int *)((v0_7 + 0x1C))) == 0)) goto L_8C0546F8;
    v0_5 = *(int *)((v0_7 + 0x1C));
    *(unsigned int *)((v0_5 + 0x10)) = ((*(int *)((v0_5 + 0x10))) - 1);
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0x8))) != v0_7)) goto L_8C0546EA;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0x8)) = (*(int *)((v0_7 + 0x14)));
    L_8C0546EA:;
    if (((*(int *)(((*(int *)((v0_7 + 0x1C))) + 0xC))) != v0_7)) goto L_8C0546F8;
    *(unsigned int *)(((*(int *)((v0_7 + 0x1C))) + 0xC)) = (*(int *)((v0_7 + 0x18)));
    L_8C0546F8:;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = 0x0;
    *(unsigned int *)((v0_7 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = (*(int *)((v0_9 + 0xC)));
    *(unsigned int *)((v0_7 + 0x1C)) = v0_9;
    if (((*(int *)((v0_9 + 0x8))) != 0)) goto L_8C054714;
    *(unsigned int *)((v0_9 + 0x8)) = v0_7;
    goto L_8C054718;
    L_8C054714:;
    *(unsigned int *)(((*(int *)((v0_9 + 0xC))) + 0x14)) = v0_7;
    goto L_8C054718;
    L_8C0549CC:;
    return v0_8;
    L_8C0545AA:;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    goto L_8C0545AE;
}

int PLA_fn_vDesInitAllChildOfCharacter(int p_stSuperObject, int p_stObject)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;

    if (p_stObject == 0) {
    } else {
        t6 = *(int *)((p_stObject + 0x0));
        t7 = 0x0;
        if ((*(int *)((t6 + 0x4))) != 0) {
            t7 = (*(int *)(((*(int *)((t6 + 0x4))) + 0x0)));
        }
        t8 = (((struct oA8_int *)(t6))->v);
        t9 = (((struct oA0_int *)(t6))->v);
        t10 = (((struct oA8_int *)(t6))->v);
        if (t10 != 0) {
            if (t8 == 0) {
            } else {
                t11 = 0xA8;
                t12 = t10;
                t10 = t8;
                t13 = p_stObject;
                t14 = t8;
                for (;;) {
                    if ((p_stSuperObject != 0) && ((t7 != 0) && ((t0 = *(int *)((t7 + 0x14)), t12 = t0, t12 != 0) && (t1 = *(int *)((p_stSuperObject + 0x4)), t2 = t1, t11 = 0xC8, t3 = *(int *)((t2 + 0x0)), t12 = t3, t4 = *(int *)((t12 + t11)), t5 = *(int *)((t4 + 0x8)), t2 = t5, t2 != 0)))) {
                        t2 = 0x8C067940;
                        t11 = 0x14;
                        t11 = ((int)((int)(t14 - t9) / (int)t11));
                        t12 = 0x8C05D0CA;
                        t13 = t11;
                        t10 = p_stSuperObject;
                        t11 = (FUN_8c05d0ca(t10, t13));
                    } else {
                        t8 = t12;
                        t15 = t10;
                        t16 = t13;
                    }
                    t12 = t8;
                    t2 = (*(int *)((t14 + 0x4)));
                    t10 = t15;
                    t13 = t16;
                    if (t2 != 0) {
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x14)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x18)));
                            t2 = (*(int *)((t10 + 0x14)));
                            *(unsigned int *)((t2 + 0x18)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x18)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x14)));
                            t2 = (*(int *)((t10 + 0x18)));
                            *(unsigned int *)((t2 + 0x14)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x1C)));
                        if (t12 != 0) {
                            t12 = (*(int *)((t14 + 0x4)));
                            t2 = (*(int *)((t12 + 0x1C)));
                            *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - 1);
                            t10 = (*(int *)((t14 + 0x4)));
                            t2 = (*(int *)((t10 + 0x1C)));
                            t12 = (*(int *)((t2 + 0x8)));
                            if (t12 == t10) {
                                t10 = (*(int *)((t14 + 0x4)));
                                t2 = (*(int *)((t10 + 0x14)));
                                t12 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t12 + 0x8)) = t2;
                            }
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x1C)));
                            t2 = (*(int *)((t12 + 0xC)));
                            if (t2 == t10) {
                                t10 = (*(int *)((t14 + 0x4)));
                                t12 = (*(int *)((t10 + 0x18)));
                                t2 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t2 + 0xC)) = t12;
                            }
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t2 + 0x14)) = 0x0;
                        t12 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t12 + 0x18)) = 0x0;
                        t2 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t2 + 0x1C)) = 0x0;
                        t10 = (*(int *)((t14 + 0x4)));
                        t11 = (PLA_fn_vReleaseSuperObjectInHeap(t10));
                        *(unsigned int *)((t14 + 0x4)) = 0x0;
                    } else {
                        t8 = t12;
                        t15 = t10;
                        t16 = t13;
                    }
                    t12 = t8;
                    t2 = (*(int *)((t14 + 0x0)));
                    t10 = t15;
                    t13 = t16;
                    if (t2 != 0) {
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x14)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x18)));
                            t2 = (*(int *)((t10 + 0x14)));
                            *(unsigned int *)((t2 + 0x18)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x18)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x14)));
                            t2 = (*(int *)((t10 + 0x18)));
                            *(unsigned int *)((t2 + 0x14)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x1C)));
                        if (t12 != 0) {
                            t12 = (*(int *)((t14 + 0x0)));
                            t2 = (*(int *)((t12 + 0x1C)));
                            *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - 1);
                            t10 = (*(int *)((t14 + 0x0)));
                            t2 = (*(int *)((t10 + 0x1C)));
                            t12 = (*(int *)((t2 + 0x8)));
                            if (t12 == t10) {
                                t10 = (*(int *)((t14 + 0x0)));
                                t2 = (*(int *)((t10 + 0x14)));
                                t12 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t12 + 0x8)) = t2;
                            }
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x1C)));
                            t2 = (*(int *)((t12 + 0xC)));
                            if (t2 == t10) {
                                t10 = (*(int *)((t14 + 0x0)));
                                t12 = (*(int *)((t10 + 0x18)));
                                t2 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t2 + 0xC)) = t12;
                            }
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t2 + 0x14)) = 0x0;
                        t12 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t12 + 0x18)) = 0x0;
                        t2 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t2 + 0x1C)) = 0x0;
                        t10 = (*(int *)((t14 + 0x0)));
                        t11 = (PLA_fn_vReleaseSuperObjectInHeap(t10));
                        *(unsigned int *)((t14 + 0x0)) = 0x0;
                    } else {
                        t8 = t12;
                        t15 = t2;
                        t16 = t10;
                        t17 = t13;
                    }
                    t14 = (*(int *)((t14 + 0x8)));
                    t12 = t8;
                    t2 = t15;
                    t10 = t16;
                    t13 = t17;
                    if (t14 != 0) continue;
                    break;
                }
            }
        }
        (((struct oDB_uchar *)(t6))->v) = 0x0;
        if (p_stSuperObject != 0) {
            fn_vDesInitAllEvents(p_stSuperObject, 0x0, 0x1);
        }
        (((struct oA8_uint *)(t6))->v) = 0x0;
        (((struct oC0_uint *)(t6))->v) = 0x0;
        if (((((struct oB0_int *)(t6))->v)) != 0) {
            FUN_8c064eb8((0xB0 + t6));
            (((struct oB0_uint *)(t6))->v) = 0x0;
        }
        (((struct o8C_uint *)(t6))->v) = 0x0;
        (((struct o90_ushort *)(t6))->v) = 0x0;
        (((struct oF1_uchar *)(t6))->v) = 0x1;
        (((struct oDB_uchar *)(t6))->v) = 0x0;
        t0 = 0xDB;
    }
    return t0;
}

int PLA_fn_vRefreshGlobalMatrixUnderCharacter(int _hSprObj)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c05689e(_hSprObj);
    t1 = t0;
    if ((t0 & 2) != 0) {
        t2 = *(int *)((_hSprObj + 0x8));
        t3 = t0;
        if (t2 != 0) {
            t0 = t2;
            for (;;) {
                t2 = PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(t0);
                t0 = (*(int *)((t0 + 0x14)));
                if (t0 == 0) {
                    break;
                }
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}

int PLA_fn_bSetNewState(int p_stSuperObject, int h_WantedState, int _bForce, int _bHandleSkippedEventsIfRelevant, int _bPcSkipTransition)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R3;
    register int R8;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_4 = p_stSuperObject;
    v0_3 = h_WantedState;
    v0_5 = _bForce;
    v0_0 = _bHandleSkippedEventsIfRelevant;
    *(unsigned char *)(((int)stk + 4)) = v0_0;
    v0_1 = *(int *)(((*(int *)((v0_4 + 0x4))) + 0x0));
    v0_6 = *(int *)((v0_1 + 0x8));
    v0_2 = v0_4;
    v0_0 = (v0_3);
    v0_1 = (v0_1);
    v0_4 = (v0_6);
    v0_2 = v0_2;
    if ((v0_3 != v0_6)) goto L_8C054CA2;
    if (((unsigned char)v0_5 != 0)) goto L_8C054CA2;
    L_8C054E32:;
    v0_6 = (0x1);
    L_8C054E34:;
    return v0_6;
    L_8C054CA2:;
    v0_3 = (0x0);
    if ((((signed char)(_bPcSkipTransition >> 0)) != 0)) goto L_8C054D0E;
    v0_5 = fn_hIfExistTransitionalWithTargetState(((((struct o98_int *)(v0_1))->v)), v0_0);
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C054D04;
    v0_5 = (fn_hIfExistProhibitedState(((((struct o98_int *)(v0_1))->v)), v0_0)) != 0;
    if (v0_5) goto L_8C054CD8;
    if (!(((unsigned char)(*(signed char *)((0x1E + ((((struct o98_int *)(v0_1))->v))))) != 1))) goto L_8C054CD8;
    v0_5 = (v0_0);
    goto L_8C054D12;
    L_8C054CD8:;
    v0_6 = (0x0);
    goto L_8C054E34;
    L_8C054D12:;
    PLA_fn_vStopCurrentMorphAnim(v0_2);
    if ((v0_4 == 0)) goto L_8C054DE0;
    v0_4 = (unsigned char)(fn_ucGetLinkingTypeInTransition(v0_4)) != 1;
    if (v0_4) goto L_8C054DE0;
    v0_6 = *(short *)(((*(int *)((v0_5 + 0x0))) + 0x0));
    v0_7 = (int)((unsigned int)((unsigned short)((((struct o84_short *)(v0_1))->v)) * (unsigned short)v0_6) / (unsigned int)(unsigned short)(*(short *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x0))) + 0x0))));
    v0_4 = (v0_7);
    if (((unsigned int)v0_7 < (unsigned int)(unsigned short)v0_6)) goto L_8C054D54;
    v0_4 = (((unsigned short)(*(short *)(((*(int *)((v0_5 + 0x0))) + 0x0))) - 1));
    L_8C054D54:;
    v0_6 = *(int *)0x8C123B74;
    (((struct oCC_uint *)(v0_1))->v) = (v0_6 - ((int)((unsigned int)((v0_6 - ((((struct oCC_int *)(v0_1))->v))) * (unsigned short)(*(short *)(((*(int *)((v0_5 + 0x0))) + 0x0)))) / (unsigned int)(unsigned short)(*(short *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x0))) + 0x0))))));
    (((struct o9C_ushort *)(v0_1))->v) = v0_4;
    (((struct oD8_ushort *)(v0_1))->v) = v0_4;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oCC_int *)(v0_1))->v));
    v0_6 = (0xD4);
    v0_4 = (((*(int *)(((int)stk + 0))) + ((int)((unsigned int)(v0_4 * 0x3E8) / (unsigned int)(signed char)(fn_scGetSpeedInState(v0_5))))));
    L_8C054DF0:;
    *(unsigned int *)((v0_1 + v0_6)) = v0_4;
    *(unsigned char *)((v0_1 + (v0_6 + 0x7))) = v0_3;
    (((struct oEE_ushort *)(v0_1))->v) = 0xFFFF;
    (((struct o94_uint *)(v0_1))->v) = (*(int *)((v0_1 + 0x4)));
    (((struct o98_uint *)(v0_1))->v) = v0_5;
    *(unsigned int *)((v0_1 + 0x8)) = v0_0;
    (((struct oF1_uchar *)(v0_1))->v) = 0x1;
    (((struct o9F_uchar *)(v0_1))->v) = ((((unsigned short)((((struct o9C_short *)(v0_1))->v)) == (unsigned short)(*(short *)(((*(int *)((v0_5 + 0x0))) + 0x0))))) ? 1 : 0);
    PLA_fn_bDoAnimPlayerForCharacter(v0_2, 0x0, (*(signed char *)(((int)stk + 4))));
    goto L_8C054E32;
    L_8C054DE0:;
    (((struct oD0_uint *)(v0_1))->v) = v0_3;
    (((struct o84_ushort *)(v0_1))->v) = v0_3;
    v0_6 = (0xD4);
    v0_4 = ((*(int *)0x8C123B74));
    goto L_8C054DF0;
    L_8C054D04:;
    v0_5 = ((fn_hGetStateToGoInTransition(v0_4)));
    goto L_8C054D12;
    L_8C054D0E:;
    v0_4 = (v0_3);
    v0_5 = (v0_0);
    goto L_8C054D12;
}

int PLA_fn_vSetCurrFrame(int p_stSuperObject, int _wFrame)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((*(int *)((p_stSuperObject + 0x4))) + 0x0));
    t1 = *(signed char *)((t0 + 0xF0));
    t2 = *(short *)(((*(int *)(((*(int *)((t0 + 0x4))) + 0x0))) + 0x0));
    if ((short)_wFrame == 0xFFFF8000) {
        t3 = (FUN_8c05e936(0x0, ((unsigned short)t2 - 1)));
    } else {
        t4 = 0x0;
        if ((int)(short)_wFrame < 0) {
        } else {
            t4 = _wFrame;
            if ((int)(short)_wFrame >= (int)(unsigned short)t2) {
                t4 = (t2 - 1);
            }
        }
        t3 = t4;
    }
    (((struct o9C_ushort *)(t0))->v) = t3;
    (((struct oD8_ushort *)(t0))->v) = (t3 - 1);
    (((struct oF1_uchar *)(t0))->v) = 0x1;
    (((struct o98_uint *)(t0))->v) = (*(int *)((t0 + 0x4)));
    (((struct o9F_uchar *)(t0))->v) = 0x0;
    (((struct o9E_uchar *)(t0))->v) = 0x0;
    t2 = t1;
    if ((unsigned char)t1 == 0) {
        t4 = fn_scGetSpeedInState((*(int *)((t0 + 0x4))));
        fn_v3dDataSetFrameRate(t0, t4);
        t2 = t4;
    }
    (((struct oCC_uint *)(t0))->v) = ((*(int *)0x8C123B74) - ((int)((int)((short)t3 * (short)0x3E8) / (int)(unsigned char)t2)));
    (((struct oD4_uint *)(t0))->v) = ((*(int *)0x8C123B74) - ((int)((int)0x3E8 / (int)(unsigned char)t2)));
    PLA_fn_bDoAnimPlayerForCharacter(p_stSuperObject, 0x0, 0x0);
    return fn_v3dDataSetFrameRate(t0, t1);
}

int PLA_fn_bTestNewState(int p_stSuperObject, int h_WantedState)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t2 = *(int *)(((*(int *)((p_stSuperObject + 0x4))) + 0x0));
    t3 = 0x1;
    if (h_WantedState != (*(int *)((t2 + 0x8)))) {
        t4 = fn_hIfExistTransitionalWithTargetState(((((struct o98_int *)(t2))->v)), h_WantedState);
        t3 = 0x1;
        if (t4 == 0) {
            t4 = fn_hIfExistProhibitedState(((((struct o98_int *)(t2))->v)), h_WantedState);
            t3 = 0x0;
            if ((t4 == 0) && (t0 = (((struct o98_int *)(t2))->v), t1 = *(signed char *)((0x1E + t0)), (unsigned char)t1 != 1)) {
                t3 = 0x1;
            }
        }
    }
    return t3;
}

int PLA_fn_bTestIfEndOfAction(int hSuperObj)
{
    register int t1;
    int t3;
    register int t4;

    t1 = *(int *)(((*(int *)((hSuperObj + 0x4))) + 0x0));
    if (((unsigned char)(*(signed char *)((t1 + 0x9E))) != 0) && (t3 = *(int *)((t1 + 0x4)), t4 = (((struct o98_int *)(t1))->v), t3 == t4)) {
        return 0x1;
    }
    return 0x0;
}

void fn_vUpdateSPOFlagsOfChannelForActivation(int a4, int a5, int a6)
{
    register int t1;
    register int t3;

    if (a4 != 0) {
        t1 = *(int *)((a4 + 0x30));
        t3 = (t1 | 0x83);
        if ((unsigned char)a5 != 0) {
            t3 = (t1 & 0xFFFFFF7C);
        }
        *(unsigned int *)((a4 + 0x30)) = t3;
    }
}

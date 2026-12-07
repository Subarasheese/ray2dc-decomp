struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o0_uchar { unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o184_float { char p[0x184]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o174_float { char p[0x174]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o198_int { char p[0x198]; int v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o1C0_float { char p[0x1C0]; float v; };
struct o30_float { char p[0x30]; float v; };
/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o1B0_float { char p[0x1B0]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o1B4_float { char p[0x1B4]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o0_uint { unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct o64_int { char p[0x64]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct oC36_uchar { char p[0xC36]; unsigned char v; };
struct o1EC_uint { char p[0x1EC]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };

void AI_v_InternalChangeComportProcedure(int, int, int);
int ANI_fn_vFreeze(int);
int ANI_fn_vUnFreeze(int);
int CAM_fn_hGetActiveCamera(int);
int CAM_fn_p_stActivate(int a4, int a5, int a6, int a7);
int CAM_fn_p_stAssociateViewport(int a4, int a5, int a6, int a7);
int CAM_fn_p_stCameraMode(int a4, int a5, int a6, int a7);
int CAM_fn_p_stChangeChannel(int a4, int a5, int a6, int a7);
int CAM_fn_p_stChangeRealParameter(int a4, int a5, int a6, int a7);
int CAM_fn_p_stChangeSecondTgtPerso(int a4, int a5, int a6, int a7);
int CAM_fn_p_stChangeTgtPerso(int a4, int a5, int a6, int a7);
int CAM_fn_p_stChangeVectorParameter(int a4, int a5, int a6, int a7);
int CAM_fn_p_stConstants(int a4, int a5, int a6, int a7);
int CAM_fn_p_stForceBestPos(int a4, int a5, int a6, int a7);
int CAM_fn_p_stForceNormalState(int a4, int a5, int a6, int a7);
int CAM_fn_p_stReset(int a4, int a5);
int CAM_fn_p_stSetForce(int a4, int a5, int a6, int a7);
int CAM_fn_p_stSetIAFlags(int a4, int a5, int a6, int a7);
int CAM_fn_p_stShowInfo(int a4, int a5, int a6, int a7);
int CS_fn_vSetCharacterPriority(int, int);
int CS_fn_vSetPrivilegedActivationZone(int, int, int, int);
int DNM_fn_vChangeIdCard(int, int);
int DNM_fn_vSetHangingLimit(int, float);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88();
int FUN_8c011be8(int, int);
int FUN_8c018fc0(int, int, int, int, int, int, int);
int FUN_8c019e40(int);
int FUN_8c022520(int, int, int, int, float);
int FUN_8c025562(int, int, int);
int FUN_8c025780(int, int, float);
int FUN_8c02594c(int, int, int);
int FUN_8c02fd00(int, int, int);
int FUN_8c02fd38(int, int, int);
int FUN_8c02fd70(int, int, int);
int FUN_8c02fda8(int, int, int);
int FUN_8c02fde0(int, int, int);
int FUN_8c02fe52(int, int, int);
/* Straight-line functions with calls and guards (batch gen_eu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0337f4(int, int);
int FUN_8c036f00(int, int, float, float, float);
int FUN_8c03aa7a(int);
int FUN_8c03aa86(int);
int FUN_8c03aa8c(void);
int FUN_8c03aa9a(int, int, int);
int FUN_8c03ab40(int);
int FUN_8c03ace8(float, float, float);
int FUN_8c03ad40(float, float, float);
int FUN_8c03ad4e(float);
int FUN_8c03ad54(void);
int FUN_8c03adc0(void);
int FUN_8c04523a(void);
int FUN_8c0454fe(int, int, int, int, int, int, int, int, int, int);
int FUN_8c04695a(int);
int FUN_8c046a20(int);
int FUN_8c046dea(int);
int FUN_8c046e40();
int FUN_8c046ec0();
int FUN_8c046ee0(int);
int FUN_8c047e00(int, int, int);
int FUN_8c047e2c(int, int, float);
int FUN_8c047f28(int, int);
int FUN_8c047f80(int, int);
int FUN_8c047f9c(int, int);
int FUN_8c047fb8(int, int);
int FUN_8c04800c(int, int);
int FUN_8c048028(int, int);
int FUN_8c0480a0(int, int);
int FUN_8c04a8b8(int);
int FUN_8c04c318(int);
int FUN_8c04c336(int);
int FUN_8c04c34e(int);
int FUN_8c0502e0(int);
int FUN_8c050948(int, int, int, int);
int FUN_8c05096c(int, int);
int FUN_8c0509a8(int, float, float);
int FUN_8c050a5c(int, float);
int FUN_8c050aa6(int, float);
int FUN_8c050ae0(int, float, float, float, float);
int FUN_8c050bae(int, int);
int FUN_8c050bb6(int, int);
int FUN_8c050bc0(int, int, float);
int FUN_8c050be0(int, int, float, float);
int FUN_8c051050(int, int);
int FUN_8c052764(void);
int FUN_8c0527e0(int, int);
int FUN_8c054420(int);
int FUN_8c054e48(int, int);
int FUN_8c055bea(int);
int FUN_8c05689e(int);
int FUN_8c0568e8(int);
int FUN_8c056960(float, float, float);
int FUN_8c05846e(int, int);
int FUN_8c05a3fa(int);
int FUN_8c05bcb8(int);
int FUN_8c05c228(int);
int FUN_8c05c234(int);
int FUN_8c05cbe0(int, int);
int FUN_8c05cc40(int, int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c070cd4(int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
int FUN_8c07237c(int, float);
int FUN_8c0723e0(int, int);
int FUN_8c072fcc(int);
int FUN_8c0735a0(int, int);
int FUN_8c0735cc(int, int, int);
int FUN_8c073768(int, int);
int FUN_8c0737de(int, int);
int FUN_8c073880(int, int);
int FUN_8c0738f2(int, int);
int FUN_8c0739a0(int, int, int);
int FUN_8c073a4a(int, int, int);
int FUN_8c073abc(int, int, int);
int FUN_8c073b40(int, int);
int FUN_8c073bbe(int, int, int, int);
int FUN_8c073c22(int, int, int, int, int);
int FUN_8c073c8e(int, int, int, int);
int FUN_8c073d76(int, int);
int FUN_8c073de0(int, int, int);
int FUN_8c073e6c(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c074360(int, int, int, int, int, int, int, float);
int FUN_8c0743ce(int, int, int);
int FUN_8c074460(int, int, int, int, int, int, int, int);
int FUN_8c075be0(int, int, int, int, int, int, int);
int FUN_8c076800(int, int);
int FUN_8c082e60(void);
int FUN_8c083008(int, int);
int FUN_8c083018(int);
int FUN_8c0830a0(int);
int FUN_8c0833c0(int, int);
int FUN_8c083500(int, int, int);
int FUN_8c08358a(int, int, int, int);
int FUN_8c0835ba(int);
int FUN_8c0841c4(int);
int FUN_8c087f46(int);
int FUN_8c08ebae(int);
int FUN_8c09488e(int);
int FUN_8c0948da(int, int);
float FUN_8c09cf34(float);
int FUN_8c09cfec(int);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09d1a0(int, int);
int FUN_8c09d1c0(int, int);
float FUN_8c09d2dc(float);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c09e53e(int);
int FUN_8c09ea62(int);
int FUN_8c0a0b96(int);
int FUN_8c0a0c20(int);
int FUN_8c0a1740(int, int);
int FUN_8c0a174c(int, int);
int FUN_8c0a1756(int, int);
int FUN_8c0a1764(int, int, int);
int FUN_8c0ab5e0(void);
int GAM_fn_hGetCurrentSector(int);
int GAM_fn_vAskToChangeLevel(int, int);
int GEO_vEndModifyObject2(int);
int GEO_vGetMinMaxPointOfIndexedAlignedBox(int, int, int, int, int);
int GEO_vGetPointOfObject(int, int, int);
int GEO_vSetPointOfObject(int, int, int);
int GEO_vSetRadiusOfIndexedSphere(int, int, int, float);
int GLI_vLockAnimatedTexture(int);
int GLI_vSetCurrentAnimatedTextureNumber(int, int);
int GLI_vSetLightNearFar(int, float, float);
int GLI_vUnLockAnimatedTexture(int);
int GLI_xGetMaterialSpecularCoef(int, int, int);
int GLI_xSetLightColor(int, int);
int GLI_xSetLightState(int, int);
int GLI_xSetMaterialAmbientCoef(int, int);
int GLI_xSetMaterialColor(int, int);
int GLI_xSetMaterialDiffuseCoef(int, int);
int GLI_xSetMaterialSpecularCoef(int, int, int);
int GLI_xSetMaterialTextureDecalage(int, int, int, float, float);
int GLI_xSetMaterialTextureScrollingCoef(int, int, int, float, float);
int GLI_xSetMaterialTextureScrollingOnOff(int, int);
int HIE_fn_SO_vSetSuperimposedFlag(int);
int HIE_fn_vChangeFather(int, int, int);
int HIE_fn_vComputeNewRelativeMatrix();
int HIE_fn_vInvalidateHierarchy(int);
int HIE_fn_vRefreshHierarchy(int);
int MEC_fn_vForcePlatformLink(int, int, int);
int MEC_fn_vFreePlatformLink();
int MEC_vImposeRotationMatrix(int, int);
int MEC_vImposeRotationVector(int, int, int, int);
int MEC_vInitTranslation(int, int, int);
int MEC_vTurnAbsolute(int a4, int a5);
int MEC_vTurnAroundZAxis(int, float);
int MOR_fn_xMorphing(int, int, int, int, int);
int PLA_fn_bSetNewState(int, int, int, int, int);
int PLA_fn_vSetCurrFrame(int, int);
int POS_fn_vGetRotationMatrix(int, int, int, int);
int POS_fn_vGetRotationVector(int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int POS_fn_vInvertMatrix(int, int);
int POS_fn_vMulMatrixVector(int, int, int);
int POS_fn_vMulMatrixVertex(int, int, int);
int POS_fn_vSetRotationMatrix(int, int, int, int);
int POS_fn_vSetTranslationVector(int, int);
int SND_fn_lSendRequestSound(int, int, int, int, int);
int SND_fn_vChangeVolumeSound(int, int, int);
int SND_fn_vKillAllObjectTypeSound(int, int, int, int);
int SND_fn_vResumeSound(int, int, int, int);
int TFMT_vChangeLetter(int, int, int);
int TFMT_wPositionModulesAccordingToText(int, int, int, int, int, int, int, float);
extern float _builtin_sqrtf(float);
int fn_SPO_p_stChangeFlag(int a4, int a5, int a6, int a7);
int fn_hGetGeometricZdxOfTypeAtIndex(int, int, int);
int fn_hMSLightGetLightNodeInSector(int);
int fn_h_GetCurrentDNMIdCard(int);
int fn_p_HierFatherLink(int a4, int a5, int a6, int a7);
int fn_p_LinkControl(int a4, int a5, int a6, int a7);
int fn_p_PlatformLink(int a4, int a5, int a6, int a7);
int fn_p_SetMechanic3Real(int a4, int a5, int a6, int a7, float f4);
int fn_p_SetMechanic3RealParameter(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicClimbSpeedLimit(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicListParameter(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicOption(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicRealParameter(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicSpeedReal(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicSpeedVector(int a4, int a5, int a6, int a7);
int fn_p_SetMechanicVectorParameter(int a4, int a5, int a6, int a7);
int fn_p_st3DProc_ForReorientation(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stAGOProcedure(int a4, int a5, int a6, int a7);
int fn_p_stActivationZDR(int a4, int a5, int a6, int a7);
int fn_p_stBaseFrequenceForMenu(int a4, int a5, int a6, int a7);
int fn_p_stBreakKeyword(int a4, int a5, int a6, int a7);
int fn_p_stBuildObjectTableFromTableAndStringProcedure(int a4, int a5, int a6, int a7);
int fn_p_stCapabilityProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeActivationChannelProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeActorSpoFlag(int a4, int a5, int a6, int a7);
int fn_p_stChangeLigthIntensity(int a4, int a5, int a6, int a7);
int fn_p_stChangePersoHorizSighting(int a4, int a5, int a6, int a7);
int fn_p_stChangeScreen(int a4, int a5, int a6, int a7);
int fn_p_stCode4AirPointsProcedures(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int fn_p_stCode4ChangeCaractere(int a4, int a5, int a6, int a7);
int fn_p_stCode4FormateTexte(int a4, int a5, int a6, int a7);
int fn_p_stCode4MagicPointsProcedures(int a4, int a5, int a6, int a7);
int fn_p_stCode4RestoreNomDuSlot(int a4, int a5, int a6, int a7);
int fn_p_stCollideCommunicationProc(int a4, int a5, int a6, int a7, float f4);
int fn_p_stCustomBitsProc(int a4, int a5, int a6, int a7);
int fn_p_stDisplayProcedure(int a4, int a5);
int fn_p_stDynamProcedure(int a4, int a5);
int fn_p_stEndLoopKeyWord(int a4, int a5);
int fn_p_stFixePositionFade(int a4, int a5, int a6, int a7);
int fn_p_stFixePositionPerso(int a4, int a5, int a6, int a7);
int fn_p_stFixePositionZDx(int a4, int a5, int a6, int a7);
int fn_p_stFreezeAnim(int a4, int a5);
int fn_p_stInGameMenuProcedure(int a4, int a5, int a6, int a7);
int fn_p_stInitKeyBoardDirections(int a4, int a5, int a6, int a7);
int fn_p_stIntToText(int a4, int a5, int a6, int a7);
int fn_p_stJFFTXTProcedure(int a4, int a5, int a6, int a7);
int fn_p_stLinkTableProcedure(int a4, int a5, int a6, int a7);
int fn_p_stLoopKeyWord(int a4, int a5, int a6, int a7);
int fn_p_stManageFrame(int a4, int a5);
int fn_p_stMenuAndVignetteProcedure(int a4, int a5, int a6, int a7);
int fn_p_stMiscMoreProcedure(int a4, int a5, int a6, int a7);
int fn_p_stMiscNoProcedure(int a4, int a5, int a6, int a7);
int fn_p_stMiscProcOnTypeOfWP(int a4, int a5, int a6, int a7);
int fn_p_stMiscProcedure(int a4, int a5, int a6, int a7);
int fn_p_stMiscUltraProcedure(int a4, int a5);
int fn_p_stModuleControlProcedure(int a4, int a5, int a6, int a7);
int fn_p_stMorphing(int a4, int a5, int a6, int a7);
extern int fn_p_stOperatorGetPerso();
int fn_p_stOptionChangerProc(int a4, int a5, int a6, int a7);
int fn_p_stPauseSound(int a4, int a5, int a6, int a7);
int fn_p_stPersoLightProcedure(int a4, int a5, int a6, int a7);
int fn_p_stPlayDemo(int a4, int a5, int a6, int a7);
int fn_p_stRLIProcedure(int a4, int a5);
int fn_p_stReinitGraphProcedure(int a4, int a5, int a6, int a7);
int fn_p_stResetLastCollisionActor(int a4, int a5);
int fn_p_stSaveGameProcedure(int a4, int a5, int a6, int a7);
int fn_p_stSaveSinusEffectContext(int a4, int a5);
int fn_p_stSelectDriver(int a4, int a5, int a6, int a7);
int fn_p_stSetAnalogJoystickAxes(int a4, int a5, int a6, int a7);
int fn_p_stSetCenterPosition(int a4, int a5);
int fn_p_stSetCollSetCollisionFlag(int a4, int a5, int a6, int a7);
int fn_p_stSetComputationFrequency(int a4, int a5, int a6, int a7);
int fn_p_stSetDefaultFormatCharacter(int a4, int a5, int a6, int a7);
int fn_p_stSetLight(int a4, int a5, int a6, int a7);
int fn_p_stSetLocalLight(int a4, int a5, int a6, int a7);
int fn_p_stSetMaximalValues(int a4, int a5);
int fn_p_stSetPrivilegeActivationZDx(int a4, int a5, int a6, int a7);
int fn_p_stSetSPOCoordinates(int a4, int a5, int a6, int a7);
int fn_p_stSetScrollSpeed(int a4, int a5, int a6, int a7);
int fn_p_stSetSoundVolume(int a4, int a5, int a6, int a7);
int fn_p_stSetTooFarLimit(int a4, int a5, int a6, int a7);
int fn_p_stSetTransparencyZone(int a4, int a5, int a6, int a7);
int fn_p_stSetZDxSize(int a4, int a5, int a6, int a7, float f4);
int fn_p_stShadow(int a4, int a5);
int fn_p_stSkipLoop(int a4);
int fn_p_stSortArray(int a4, int a5, int a6, int a7);
int fn_p_stSoundProcedure(int a4, int a5, int a6, int a7);
int fn_p_stStringProc(int a4, int a5, int a6, int a7);
int fn_p_stSwapNextParameter(int);
int fn_p_stTextSuperImposed(int a4, int a5, int a6, int a7);
int fn_p_stTractionFactorProcedure(int a4, int a5, int a6, int a7);
int fn_p_stTurnPersoProcedure(int a4, int a5, int a6, int a7);
int fn_p_stTurnProcedure(int a4, int a5, int a6, int a7);
int fn_p_stTurnToPosition(int a4, int a5, int a6, int a7);
int fn_p_stVisualGameMaterialProcedure(int a4, int a5, int a6, int a7);
int fn_p_stWorldMapProc(int a4, int a5, int a6, int a7);
int fn_p_szGetLevelName(void);
int fn_ucChangeComportIntell(int, int);
int fn_ucCollSetGetColliderPriority(int);
int fn_ucSetDsgVar(int, int, int, int);
int fn_v3dDataFactorFrameRate(int, int);
int fn_v3dDataSetBrainComputationFrequency(int, int);
int fn_vActivateChannel(int, int, int, int, int, int, int, int);
int fn_vChangeEngineMode(int);
int fn_vCollSetSetColliderPriority(int, int);
int fn_vCollSetSetColliderType(int, int);
int fn_vDesactiveAnObject(int);
int fn_vForceActiveAnObject(int);
int fn_vInitActionTable(int);
int fn_vLoadEngineClock(void);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int fn_vReputCharacterSuperObjectAtTheWorld(int);
int fn_vSaveEngineClock(void);
int fn_vSetHitPointsMaxToInitValue(int);
int fn_vSetHitPointsToInitValue(int);
int fn_vSetProcedureActionReturn(int);
int fn_vTakeControlOfChannel(int, int, int);
int fn_vUpdateSuperObjectAfter3DChanges(int a4, int a5, int a6, int a7);
int memmove(int, int, int);
int sprintf(int, int, int, int, int);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}

int fn_p_stCustomBitsProc(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    int t11;
    register int t27;
    register int t33;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4));
    t8 = *(int *)((t7 + 0x20));
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((int)stk + 4));
    t11 = *(int *)(((int)stk + 8));
    if (t10 != 0xAE) {
        t33 = t9;
        if (t10 != 0xAF) {
        } else {
            t33 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t9 + 0x4)))))(a4, t9, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)((t7 + 0x20)) = ((t8 & (~t11)) | ((*(int *)(((int)stk + 8))) & t11));
        }
    } else {
        t33 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t9 + 0x4)))))(a4, t9, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t27 = (t8 & (~((int)0x1 << (int)(t11 - 1))));
        if ((*(int *)(((int)stk + 8))) != 0) {
            t27 = (t8 | ((int)0x1 << (int)(t11 - 1)));
        }
        *(unsigned int *)((t7 + 0x20)) = t27;
    }
    return t33;
}

int fn_p_stStringProc(int a4, int a5, int a6, int a7)
{
    int stk[13];
    int t1;
    register int t3;
    register int t13;
    register int t14;
    register int t15;
    register int t18;
    register int t62;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t1 = *(int *)(((a5 - 12) + 0x0));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t13 = 0x0;
    t14 = t3;
    t15 = 0x0;
    if (t1 != 0xF2) {
        t15 = FUN_8c071ce0((((int)stk + 0) + 0x4));
        t13 = 0x0;
        if (t15 != 0) {
            t13 = (FUN_8c019e40(t15));
        }
        t14 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    t18 = *(int *)(((int)stk + 4));
    t62 = t14;
    if (t1 != 0xF2) {
        if ((t1 != 0xEF) && (t1 != 0xF0)) {
            if (t1 == 0xF1) {
                if (((int)(short)t18 >= 0) && ((int)(short)t18 < (int)(short)t13)) {
                    memmove((t15 + (short)t18), ((t15 + (short)t18) + 0x1), ((short)t13 - (short)t18));
                }
            }
            t62 = t14;
        } else {
            t62 = t14;
            if (((int)(short)t18 >= 0) && ((int)(short)t18 < (int)(short)t13)) {
                t62 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t14 + 0x4)))))((*(int *)(((int)stk + 0))), t14, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned short *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
                if (t1 == 0xEF) {
                    memmove(((t15 + (short)t18) + 0x1), (t15 + (short)t18), (((short)t13 - (short)t18) + 0x1));
                }
                *(unsigned char *)(((t15 + (short)t18) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            }
        }
    }
    return t62;
}

int fn_p_stIntToText(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t2;
    register int t11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 8))), a5, (((int)stk + 8) + 0x8), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c071ce0((((int)stk + 8) + 0x8)));
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 8))), t2, (((int)stk + 8) + 0x8), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24)));
    if ((*(int *)(((int)stk + 28))) == 8) {
        t11 = (int)(*(float *)(((int)stk + 16)));
    } else {
        t11 = (*(int *)(((int)stk + 16)));
    }
    *(int *)((int)stk + 4) = (t11);
    *(int *)((int)stk + 0) = 0x8C0B96A8;
    ((int (*)(int, int, int, int, int, int))(sprintf))((*(int *)(((int)stk + 12))), t11, 0x0, 0x0, 0x8C0B96A8, (*(int *)((int)stk + 4)));
    return (*(int *)(((int)stk + 8)));
}

int fn_p_stCollideCommunicationProc(int a4, int a5, int a6, int a7, float f4)
{
    int stk[13];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R8;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    v0_4 = a4;
    v0_5 = a5;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_6 = *(int *)0x8C0C76FC;
    v0_0 = ((*(int *)(((v0_5 - 12) + 0x0))));
    v0_1 = (0xFFFFFFFF);
    v0_2 = (v0_5);
    v0_3 = (v0_4);
    v0_4 = (v0_6);
    v0_5 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C029988;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    L_8C02998A:;
    v0_4 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14));
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_3, v0_2, (((int)stk + 0) + 0x4), a7, w0_0);
    v0_6 = *(int *)(((int)stk + 4));
    v0_5 = (v0_0);
    v0_2 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_3, v0_2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    v0_4 = (v0_4);
    v0_6 = (v0_6);
    if ((v0_0 == 0xE8)) goto L_8C029A12;
    if ((v0_5 == 0xE9)) goto L_8C029A00;
    if ((v0_5 == 0xEA)) goto L_8C029A00;
    L_8C029AAE:;
    return v0_2;
    L_8C029A00:;
    v0_1 = ((*(short *)(((int)stk + 4))));
    v0_2 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_3, v0_2, (((int)stk + 0) + 0x4), a7, w0_0)));
    L_8C029A12:;
    if ((v0_4 == 0)) goto L_8C029AAE;
    v0_3 = (int)(unsigned char)v0_6 < (int)(unsigned char)(fn_ucCollSetGetColliderPriority(v0_4));
    if (v0_3) goto L_8C029AAE;
    fn_vCollSetSetColliderPriority(v0_4, v0_6);
    v0_5 = (v0_0);
    if ((v0_0 == 0xE8)) goto L_8C029A44;
    if ((v0_5 == 0xE9)) goto L_8C029A52;
    if ((v0_5 == 0xEA)) goto L_8C029A62;
    goto L_8C029AAE;
    L_8C029A62:;
    v0_5 = (v0_1);
    if (((*(int *)(((int)stk + 16))) != 8)) goto L_8C029AA0;
    w0_0 = ((*(float *)(((int)stk + 4))));
    L_8C029AA8:;
    FUN_8c047e2c(v0_4, v0_5, w0_0);
    goto L_8C029AAE;
    L_8C029AA0:;
    v0_0 = *(int *)(((int)stk + 4));
    w0_0 = ((float)v0_0);
    FPUL_ = (v0_0);
    goto L_8C029AA8;
    L_8C029A52:;
    FUN_8c047e00(v0_4, v0_1, (((int)stk + 0) + 0x4));
    goto L_8C029AAE;
    L_8C029A44:;
    fn_vCollSetSetColliderType(v0_4, (*(signed char *)(((int)stk + 4))));
    goto L_8C029AAE;
    L_8C029988:;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    goto L_8C02998A;
}

int fn_vUpdateSuperObjectAfter3DChanges(int _p_SuperObj, int _hGLobalMovedMatrix, int _p_stNewPosition, int _bIsAnActor)
{
    int stk[2];
    register int t1;
    register int t7;
    register int t2;
    int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = _hGLobalMovedMatrix;
    *(unsigned char *)(((int)stk + 4)) = _bIsAnActor;
    HIE_fn_vComputeNewRelativeMatrix(_p_SuperObj, _hGLobalMovedMatrix, _p_stNewPosition, _bIsAnActor);
    t1 = *(signed char *)(((int)stk + 4));
    if ((t1 != 0) && ((t2 = *(int *)(((int)stk + 0)), t2 != 0) && (t3 = *(int *)((_p_SuperObj + 0x4)), t4 = *(int *)((t3 + 0x8)), t4 != 0))) {
        t7 = FUN_8c04a8b8((*(int *)(((*(int *)((_p_SuperObj + 0x4))) + 0x8))));
        return MEC_vImposeRotationMatrix(t7, (*(int *)(((int)stk + 0))));
    }
    return t1;
}

int fn_p_st3DProc_ForReorientation(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[32];

    register int R1;
    register int R2;
    register int R3;
    register float F0;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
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
    v0_8 = a4;
    v0_9 = a5;
    v0_4 = a7;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f6;
    v0_1 = *(int *)(((v0_9 - 12) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = v0_8;
    v0_10 = *(int *)0x8C0C76FC;
    v0_0 = (0x0);
    v0_5 = (v0_1);
    v0_2 = (0xFF);
    v0_3 = (v0_9);
    v0_6 = (v0_8);
    v0_8 = (0x0);
    v0_9 = (v0_10);
    v0_11 = (0x8C0C76FC);
    v0_1 = (0x0);
    v0_7 = (0x1);
    if ((v0_10 == 0)) goto L_8C029B76;
    *(unsigned int *)(((int)stk + 0)) = v0_9;
    *(unsigned int *)((v0_11 + 0x0)) = v0_8;
    L_8C029B78:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 0)));
    v0_8 = (v0_5);
    if ((v0_5 == 0xE5)) goto L_8C029BA2;
    if ((v0_8 == 0xE6)) goto L_8C029BA2;
    if (!((v0_8 != 0xAB))) goto L_8C029C5E;
    if ((v0_8 != 0xAC)) goto L_8C029B9E;
    goto L_8C029C5E;
    L_8C029C5E:;
    v0_3 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), v0_4, w0_0, w0_1, w0_2);
    v0_8 = *(int *)(((((int)stk + 0) + 0x70) + 0x4));
    (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o70_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = v0_8;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x70) + 0x8)));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_8 = *(int *)(((((int)stk + 0) + 0x70) + 0x4));
    (((struct o58_uint *)(((int)stk + 0)))->v) = ((((struct o70_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = v0_8;
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x70) + 0x8)));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((int)stk + 112)));
    v0_8 = (unsigned char)(v0_1 | (((v0_5 == 0xAC)) ? 1 : 0)) == 0;
    v0_3 = (v0_3);
    v0_1 = ((v0_1 | (((v0_5 == 0xAC)) ? 1 : 0)));
    if (v0_8) goto L_8C029CE6;
    v0_3 = ((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), v0_4, w0_0, w0_1, w0_2);
    v0_4 = *(int *)(((((int)stk + 0) + 0x70) + 0x4));
    (((struct o4C_uint *)(((int)stk + 0)))->v) = ((((struct o70_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4C) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x4C) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x70) + 0x8)));
    v0_3 = (v0_3);
    L_8C029CE6:;
    *(unsigned int *)(((int)stk + 4)) = (unsigned char)v0_2;
    v0_5 = (0x8C014F10);
    if (((unsigned char)v0_2 == 0xFF)) goto L_8C029D1C;
    if (((unsigned char)v0_7 != 0)) goto L_8C029D16;
    v0_2 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
    POS_fn_vMulMatrixVector((((int)stk + 0) + 0x64), v0_2, (((int)stk + 0) + 0x64));
    POS_fn_vMulMatrixVector((((int)stk + 0) + 0x58), v0_2, (((int)stk + 0) + 0x58));
    L_8C029D16:;
    if ((v0_0 == 0)) goto L_8C029D1C;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    L_8C029D1C:;
    v0_2 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))));
    if (((unsigned char)v0_1 == 0)) goto L_8C029D32;
    POS_fn_vMulMatrixVector((((int)stk + 0) + 0x40), v0_2, (((int)stk + 0) + 0x4C));
    L_8C029D32:;
    POS_fn_vGetRotationMatrix(v0_2, (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C));
    w0_1 = *(float *)(((int)stk + 100));
    v0_0 = ((unsigned char)(*(signed char *)(((int)stk + 12))));
    w0_0 = (w0_1);
    w0_2 = (0.0f);
    if ((w0_1 != 0.0f)) goto L_8C029DEE;
    if (((*(float *)(((int)stk + 104))) != w0_2)) goto L_8C029DEE;
    if (((*(float *)(((int)stk + 108))) != 0.0f)) goto L_8C029DEE;
    v0_8 = (v0_0);
    if ((v0_0 == 0)) goto L_8C029DAA;
    if ((v0_8 == 1)) goto L_8C029DAA;
    if ((v0_8 == 2)) goto L_8C029DC0;
    if ((v0_8 == 3)) goto L_8C029DC0;
    v0_4 = (((v0_8 == 4)));
    if ((v0_4)) goto L_8C029DD8;
    if ((v0_8 == 5)) goto L_8C029DD8;
    L_8C029E50:;
    w0_1 = *(float *)(((int)stk + 88));
    w0_0 = (w0_1);
    w0_2 = (0.0f);
    if ((w0_1 != 0.0f)) goto L_8C029ECE;
    if (((*(float *)(((int)stk + 92))) != w0_2)) goto L_8C029ECE;
    if (((*(float *)(((int)stk + 96))) != 0.0f)) goto L_8C029ECE;
    v0_8 = (v0_0);
    if ((v0_0 == 0)) goto L_8C029E8A;
    if ((v0_8 == 4)) goto L_8C029E8A;
    if ((v0_8 == 1)) goto L_8C029EA0;
    if ((v0_8 == 3)) goto L_8C029EA0;
    if ((v0_8 == 2)) goto L_8C029EB8;
    if ((v0_8 == 5)) goto L_8C029EB8;
    L_8C029F32:;
    v0_8 = (v0_0);
    w0_0 = (((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 92)))));
    w0_1 = (((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 96)))));
    if ((v0_0 == 5)) goto L_8C029F78;
    if ((v0_8 != 4)) goto L_8C029F54;
    *(float *)(((int)stk + 16)) = (w0_0 - w0_1);
    w0_2 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 100))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 100))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 104))))) - w0_2);
    w0_2 = (0.0f);
    w0_0 = ((w0_0 - w0_1));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C02A0AA;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C02A0AA;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A0E8;
    L_8C02A0AA:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 40)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 44)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 48)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A0E8:;
    w0_0 = ((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 44))));
    *(float *)(((int)stk + 28)) = ((((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 48))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 48))));
    *(float *)(((int)stk + 32)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 40))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 104))));
    w0_1 = (((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 44)))));
    w0_2 = ((*(float *)(((int)stk + 40))));
    L_8C02A4AE:;
    *(float *)(((int)stk + 36)) = (w0_1 - ((w0_0 * w0_2)));
    L_8C02A4B6:;
    v0_6 = (0x8C015C9C);
    if (((int)v0_0 >= (int)0x2)) goto L_8C02A4D2;
    POS_fn_vSetRotationMatrix(v0_2, (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x64), (((int)stk + 0) + 0x1C));
    L_8C02A530:;
    if (((unsigned char)v0_1 == 0)) goto L_8C02A576;
    POS_fn_vMulMatrixVector((((int)stk + 0) + 0x10), v0_2, (((int)stk + 0) + 0x4C));
    FUN_8c05e612((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x10));
    POS_fn_vGetTranslationVector(v0_2, (((int)stk + 0) + 0x4C));
    FUN_8c05e5f4((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x40));
    POS_fn_vSetTranslationVector(v0_2, (((int)stk + 0) + 0x4C));
    L_8C02A576:;
    v0_9 = (v0_2);
    v0_4 = (((((*(int *)(((int)stk + 4))) == 0xFF)) ? 1 : 0));
    if (((unsigned char)v0_1 == 0)) goto L_8C02A58C;
    v0_11 = ((((int)stk + 0) + 0x4C));
    L_8C02A58E:;
    fn_vUpdateSuperObjectAfter3DChanges((*(int *)(((int)stk + 0))), v0_9, v0_11, v0_4);
    if (((*(int *)(((int)stk + 4))) == 0xFF)) goto L_8C02A5A6;
    (((struct o10C_uchar *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x0)))))->v) = 0x1;
    L_8C02A5A6:;
    v0_8 = (v0_3);
    L_8C02A5A8:;
    return v0_8;
    L_8C02A58C:;
    v0_11 = (0x0);
    goto L_8C02A58E;
    L_8C02A4D2:;
    v0_8 = (v0_2);
    if (((int)v0_0 >= (int)0x4)) goto L_8C02A520;
    v0_9 = ((((int)stk + 0) + 0x34));
    v0_11 = ((((int)stk + 0) + 0x28));
    v0_4 = ((((int)stk + 0) + 0x64));
    L_8C02A52C:;
    POS_fn_vSetRotationMatrix(v0_8, v0_9, v0_11, v0_4);
    goto L_8C02A530;
    L_8C02A520:;
    v0_9 = ((((int)stk + 0) + 0x64));
    v0_11 = ((((int)stk + 0) + 0x28));
    v0_4 = ((((int)stk + 0) + 0x1C));
    goto L_8C02A52C;
    L_8C029F54:;
    if ((v0_8 != 3)) goto L_8C029F5C;
    *(float *)(((int)stk + 16)) = (w0_1 - w0_0);
    w0_2 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 96))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 88))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 92))))) - w0_2);
    w0_2 = (0.0f);
    w0_1 = ((w0_1 - w0_0));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C02A186;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C02A186;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A1C4;
    L_8C02A186:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 40)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 44)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 48)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A1C4:;
    w0_0 = ((*(float *)(((int)stk + 48))) * (*(float *)(((int)stk + 104))));
    *(float *)(((int)stk + 52)) = ((((*(float *)(((int)stk + 44))) * (*(float *)(((int)stk + 108))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 40))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 56)) = ((((*(float *)(((int)stk + 48))) * (*(float *)(((int)stk + 100))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 44))));
    w0_1 = (((*(float *)(((int)stk + 40))) * (*(float *)(((int)stk + 104)))));
    w0_2 = ((*(float *)(((int)stk + 100))));
    L_8C02A3CA:;
    *(float *)(((int)stk + 60)) = (w0_1 - ((w0_0 * w0_2)));
    goto L_8C02A4B6;
    L_8C029F5C:;
    if ((v0_8 != 2)) goto L_8C029F64;
    *(float *)(((int)stk + 16)) = (w0_0 - w0_1);
    w0_2 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 100))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 100))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 104))))) - w0_2);
    w0_2 = (0.0f);
    w0_0 = ((w0_0 - w0_1));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C02A262;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C02A262;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A2A0;
    L_8C02A262:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 52)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 56)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 60)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A2A0:;
    w0_0 = ((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 56))));
    *(float *)(((int)stk + 40)) = ((((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 60))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 60))));
    *(float *)(((int)stk + 44)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 52))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 104))));
    w0_1 = (((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 56)))));
    w0_2 = ((*(float *)(((int)stk + 52))));
    L_8C02A2E6:;
    *(float *)(((int)stk + 48)) = (w0_1 - ((w0_0 * w0_2)));
    goto L_8C02A4B6;
    L_8C029F64:;
    if ((v0_8 != 1)) goto L_8C029F6C;
    *(float *)(((int)stk + 16)) = (w0_0 - w0_1);
    w0_2 = ((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 100))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 100))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 88))) * (*(float *)(((int)stk + 104))))) - w0_2);
    w0_2 = (0.0f);
    w0_0 = ((w0_0 - w0_1));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C02A346;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C02A346;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A384;
    L_8C02A346:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 28)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 32)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 36)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A384:;
    w0_0 = ((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 32))));
    *(float *)(((int)stk + 52)) = ((((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 36))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 36))));
    *(float *)(((int)stk + 56)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 28))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 104))));
    w0_1 = (((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 32)))));
    w0_2 = ((*(float *)(((int)stk + 28))));
    goto L_8C02A3CA;
    L_8C029F6C:;
    if ((v0_8 != 0)) goto L_8C029F74;
    *(float *)(((int)stk + 16)) = (w0_1 - w0_0);
    w0_2 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 96))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 88))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 92))))) - w0_2);
    w0_2 = (0.0f);
    w0_1 = ((w0_1 - w0_0));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C02A42A;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C02A42A;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A468;
    L_8C02A42A:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 52)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 56)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 60)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A468:;
    w0_0 = ((*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 104))));
    *(float *)(((int)stk + 28)) = ((((*(float *)(((int)stk + 56))) * (*(float *)(((int)stk + 108))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 32)) = ((((*(float *)(((int)stk + 60))) * (*(float *)(((int)stk + 100))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 56))));
    w0_1 = (((*(float *)(((int)stk + 52))) * (*(float *)(((int)stk + 104)))));
    w0_2 = ((*(float *)(((int)stk + 100))));
    goto L_8C02A4AE;
    L_8C029F74:;
    goto L_8C02A4B6;
    L_8C029F78:;
    *(float *)(((int)stk + 16)) = (w0_1 - w0_0);
    w0_2 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 96))));
    *(float *)(((int)stk + 20)) = ((((*(float *)(((int)stk + 108))) * (*(float *)(((int)stk + 88))))) - w0_2);
    w0_2 = ((*(float *)(((int)stk + 104))) * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 24)) = ((((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 92))))) - w0_2);
    w0_2 = (0.0f);
    w0_1 = ((w0_1 - w0_0));
    if (((*(float *)(((int)stk + 16))) != 0.0f)) goto L_8C029FCE;
    if (((*(float *)(((int)stk + 20))) != w0_2)) goto L_8C029FCE;
    if (((*(float *)(((int)stk + 24))) == 0.0f)) goto L_8C02A00C;
    L_8C029FCE:;
    w0_0 = *(float *)(((int)stk + 16));
    w0_1 = *(float *)(((int)stk + 20));
    w0_2 = *(float *)(((int)stk + 24));
    w0_3 = (w0_1 * w0_1);
    w0_3 = w0_3 + w0_0 * w0_0;
    w0_0 = w0_3;
    w0_0 = w0_0 + w0_2 * w0_2;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 28)) = (w0_0 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 32)) = (w0_0 * (*(float *)(((int)stk + 20))));
    w0_3 = *(float *)(((int)stk + 24));
    *(float *)(((int)stk + 36)) = (w0_0 * w0_3);
    w0_0 = ((w0_0 * w0_3));
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    L_8C02A00C:;
    w0_0 = ((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 104))));
    *(float *)(((int)stk + 40)) = ((((*(float *)(((int)stk + 32))) * (*(float *)(((int)stk + 108))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 108))));
    *(float *)(((int)stk + 44)) = ((((*(float *)(((int)stk + 36))) * (*(float *)(((int)stk + 100))))) - w0_0);
    w0_0 = ((*(float *)(((int)stk + 32))));
    w0_1 = (((*(float *)(((int)stk + 28))) * (*(float *)(((int)stk + 104)))));
    w0_2 = ((*(float *)(((int)stk + 100))));
    goto L_8C02A2E6;
    L_8C029EB8:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x28) + 0x4));
    (((struct o58_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x28) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x28) + 0x8)));
    goto L_8C029F32;
    L_8C029EA0:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    (((struct o58_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    goto L_8C029F32;
    L_8C029E8A:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x1C) + 0x4));
    (((struct o58_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x8)));
    goto L_8C029F32;
    L_8C029ECE:;
    w0_2 = *(float *)(((int)stk + 92));
    w0_1 = *(float *)(((int)stk + 96));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_0 = w0_2;
    w0_0 = w0_0 + w0_1 * w0_1;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 88)) = (w0_0 * (*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 92)) = (w0_0 * (*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 96)) = (w0_0 * (*(float *)(((int)stk + 96))));
    if ((v0_0 == 2)) goto L_8C029F14;
    if ((v0_0 != 5)) goto L_8C029F32;
    L_8C029F14:;
    *(float *)(((int)stk + 88)) = (-(*(float *)(((int)stk + 88))));
    *(float *)(((int)stk + 92)) = (-(*(float *)(((int)stk + 92))));
    *(float *)(((int)stk + 96)) = (-(*(float *)(((int)stk + 96))));
    goto L_8C029F32;
    L_8C029DD8:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    (((struct o64_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    goto L_8C029E50;
    L_8C029DC0:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x1C) + 0x4));
    (((struct o64_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x8)));
    goto L_8C029E50;
    L_8C029DAA:;
    v0_4 = *(int *)(((((int)stk + 0) + 0x28) + 0x4));
    (((struct o64_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x28) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x28) + 0x8)));
    goto L_8C029E50;
    L_8C029DEE:;
    w0_2 = *(float *)(((int)stk + 104));
    w0_1 = *(float *)(((int)stk + 108));
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_0 * w0_0;
    w0_0 = w0_2;
    w0_0 = w0_0 + w0_1 * w0_1;
    w0_0 = iaFsrra(w0_0);
    *(float *)(((int)stk + 100)) = (w0_0 * (*(float *)(((int)stk + 100))));
    *(float *)(((int)stk + 104)) = (w0_0 * (*(float *)(((int)stk + 104))));
    *(float *)(((int)stk + 108)) = (w0_0 * (*(float *)(((int)stk + 108))));
    if ((v0_0 == 0)) goto L_8C029E32;
    if ((v0_0 != 1)) goto L_8C029E50;
    L_8C029E32:;
    *(float *)(((int)stk + 100)) = (-(*(float *)(((int)stk + 100))));
    *(float *)(((int)stk + 104)) = (-(*(float *)(((int)stk + 104))));
    *(float *)(((int)stk + 108)) = (-(*(float *)(((int)stk + 108))));
    goto L_8C029E50;
    L_8C029B9E:;
    goto L_8C02A5A6;
    L_8C029BA2:;
    v0_3 = ((((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), v0_4, w0_0, w0_1, w0_2)));
    v0_0 = *(int *)(((int)stk + 112));
    v0_2 = (v0_0);
    if (((unsigned char)v0_0 != 0xFF)) goto L_8C029C00;
    v0_8 = ((fn_p_stSwapNextParameter(v0_3)));
    goto L_8C02A5A8;
    L_8C029C00:;
    v0_7 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v);
    v0_0 = (v0_7);
    v0_9 = ((unsigned char)v0_2);
    if ((v0_7 == 0)) goto L_8C029C40;
    v0_8 = ((*(int *)(((((((unsigned short)v0_9 << 2) + (unsigned short)v0_9) << 2) + v0_0) + 0x0))));
    L_8C029C42:;
    v0_0 = (v0_8);
    v0_3 = ((((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_3 + 0x4)))))(v0_6, v0_3, (((int)stk + 0) + 0x70), v0_4, w0_0, w0_1, w0_2)));
    v0_7 = *(int *)(((int)stk + 112));
    v0_1 = ((v0_1 | (((v0_5 == 0xE6)) ? 1 : 0)));
    v0_7 = (v0_7);
    goto L_8C029C5E;
    L_8C029C40:;
    v0_8 = (0x0);
    goto L_8C029C42;
    L_8C029B76:;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    goto L_8C029B78;
}

int fn_p_stChangePersoHorizSighting(int a4, int a5, int a6, int a7)
{
    int stk[23];
    register int t0;
    register int t6;
    register int t14;
    register int t30;
    register int t32;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u54;
    int t69;
    register int t74;
    register float u16;
    float u17;
    register float u28;
    float u29;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = a4;
    }
    *(unsigned int *)(((int)stk + 36)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x40), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
    t6 = *(int *)(((((int)stk + 12) + 0x40) + 0x4));
    *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x0)) = ((((struct o40_int *)(((int)stk + 12)))->v));
    *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x4)) = t6;
    *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x40) + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x24)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((*(int *)(((int)stk + 12))) + 0x20)));
    t14 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x8));
    *(float *)(((int)stk + 72)) = 0.0f;
    if (((*(float *)(((int)stk + 64))) == 0.0f) && ((u16 = *(float *)(((int)stk + 68)), u16 == 0.0f) && (u17 = *(float *)(((int)stk + 72)), u17 == 0.0f))) {
        POS_fn_vGetRotationVector((*(int *)(((*(int *)(((int)stk + 12))) + 0x24))), (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x4), (((int)stk + 12) + 0x8));
        *(float *)(((int)stk + 64)) = (-(*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
        *(float *)(((int)stk + 68)) = (-((((struct o4_float *)((*(int *)(((int)stk + 16)))))->v)));
        *(volatile float *)(((*(int *)(((int)stk + 16))) + 0x8));
        *(float *)(((int)stk + 72)) = 0.0f;
        if (((*(float *)(((int)stk + 64))) == 0.0f) && ((u28 = *(float *)(((int)stk + 68)), u28 == 0.0f) && (u29 = *(float *)(((int)stk + 72)), u29 == 0.0f))) {
            t30 = *(int *)(((int)stk + 20));
            t32 = *(int *)((t30 + 0x4));
            *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x0)) = (*(int *)((t30 + 0x0)));
            *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x4)) = t32;
            *(unsigned int *)(((((int)stk + 12) + 0x34) + 0x8)) = (*(int *)((t30 + 0x8)));
        }
    }
    u44 = *(float *)(((int)stk + 64));
    u45 = *(float *)(((int)stk + 68));
    u46 = *(float *)(((int)stk + 72));
    u47 = (u45 * u45);
    u47 = u47 + u44 * u44;
    u48 = u47;
    u48 = u48 + u46 * u46;
    u49 = iaFsrra(u48);
    *(float *)(((int)stk + 64)) = (u49 * u44);
    *(float *)(((int)stk + 68)) = (u49 * (*(float *)(((int)stk + 68))));
    *(float *)(((int)stk + 72)) = (u49 * (*(float *)(((int)stk + 72))));
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 1.0f;
    *(float *)(((int)stk + 56)) = (*(float *)(((int)stk + 64)));
    *(float *)(((int)stk + 64)) = (-(*(float *)(((int)stk + 64))));
    u54 = *(float *)(((int)stk + 68));
    *(float *)(((int)stk + 68)) = (-u54);
    *(float *)(((int)stk + 52)) = (-u54);
    POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 28))), (((int)stk + 12) + 0x28), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x1C));
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x28)) = (*(int *)0x8C2DC87C);
    if (((*(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x1C))) + 0x0))) & 2) != 0) {
        HIE_fn_vComputeNewRelativeMatrix((*(int *)(((int)stk + 12))));
    } else {
        POS_fn_vSetRotationMatrix((*(int *)(((int)stk + 32))), (((int)stk + 12) + 0x28), (((int)stk + 12) + 0x34), (((int)stk + 12) + 0x1C));
    }
    t69 = FUN_8c05689e((*(int *)(((int)stk + 12))));
    if (((t69 & 2) != 0) && ((t14 == 0) || ((0x8000 & t69) != 0))) {
        HIE_fn_vRefreshHierarchy((*(int *)(((int)stk + 12))));
    }
    if (t14 != 0) {
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x1C);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x38);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x30);
        t74 = FUN_8c04a8b8(t14);
        MEC_vImposeRotationVector(t74, (((int)stk + 4) + 0x30), (((int)stk + 8) + 0x38), (((int)stk + 12) + 0x1C));
    }
    return (*(int *)(((int)stk + 36)));
}

int fn_p_stWorldMapProc(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t6;
    register int t26;
    register int t35;
    register int t60;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x159) {
        if (t0 != 0x158) {
            t60 = a5;
            if (t0 != 0x157) {
            } else {
                t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                if ((*(signed char *)0x8C12473B) == 0) {
                    (((struct o0_uchar *)0x8C124738)->v) = (*(signed char *)(((int)stk + 0)));
                }
                t60 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                if ((*(signed char *)0x8C12473B) == 0) {
                    (((struct o1_uchar *)0x8C124738)->v) = (*(signed char *)(((int)stk + 0)));
                }
            }
        } else {
            t26 = *(int *)((a5 + 0x0));
            if ((*(signed char *)0x8C12473B) != 0) {
                (((struct o0_uchar *)0x8C124738)->v) = 0x0;
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                *(unsigned int *)(((int)stk + 12)) = 0x6;
            } else {
                *(unsigned int *)(((int)stk + 0)) = (unsigned char)(*(signed char *)0x8C124738);
            }
            *(unsigned int *)(((int)stk + 12)) = 0x6;
            fn_ucSetDsgVar(t26, 0x0, (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0))), ((int)stk + 0));
            t35 = *(int *)(((a5 + 0xC) + 0x0));
            if ((*(signed char *)0x8C12473B) != 0) {
                (((struct o1_uchar *)0x8C124738)->v) = 0x0;
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                *(unsigned int *)(((int)stk + 12)) = 0x6;
            } else {
                *(unsigned int *)(((int)stk + 0)) = (unsigned char)(*(signed char *)0x8C124739);
            }
            *(unsigned int *)(((int)stk + 12)) = 0x6;
            fn_ucSetDsgVar(t35, 0x0, (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0))), ((int)stk + 0));
            t60 = ((a5 + 0xC) + 0xC);
        }
    } else {
        t60 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        (((struct o2_uchar *)0x8C124738)->v) = (*(signed char *)(((int)stk + 0)));
    }
    return t60;
}

int fn_p_stOptionChangerProc(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t3;
    register int t4;
    register int t5;
    register int t30;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 4))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 0));
    t5 = *(int *)(((int)stk + 8));
    if (t4 != 0x9C) {
        switch (t4) {
        case 0x9B:
            FUN_8c05cc40(t5, 0x1);
            break;
        case 0x97:
            FUN_8c04c318(t5);
            break;
        case 0x98:
            FUN_8c04c336(t5);
            break;
        case 0x99:
            FUN_8c04c34e(t5);
            break;
        }
        t30 = t3;
    } else {
        *(unsigned int *)(((int)stk + 0)) = t5;
        t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 4))), t3, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        FUN_8c05cbe0((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))));
    }
    return t30;
}

int fn_p_stChangeScreen(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t11;
    register int t13;
    register int t16;
    register int t21;
    register int t23;
    register int t41;
    register int t43;
    register int t45;
    register int t46;
    register int t48;
    register int t50;
    register int t52;
    register int t62;
    register int t65;
    register int t68;
    register int t75;
    register int t78;
    register int t81;
    register int t84;
    register int t89;

    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
    t3 = *(int *)(((int)stk + 24));
    t4 = *(int *)(((int)stk + 40));
    if (t3 != 0x13A) {
        if (t3 != 0x139) {
            if (t3 == 0x13C) {
                t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
                *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 40)));
                t89 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
                t11 = (*(int *)(((int)stk + 40)));
                *(int *)((int)stk + 20) = t11;
                t13 = (*(int *)(((int)stk + 24)));
                *(int *)((int)stk + 16) = t13;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0x0;
                *(int *)((int)stk + 4) = 0x0;
                *(int *)((int)stk + 0) = 0x0;
                FUN_8c0454fe(t4, 0x4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, t13, t11);
            } else {
                if (t3 == 0x13B) {
                    t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
                    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 40)));
                    t89 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x4)))))(a4, t16, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
                    t21 = (*(int *)(((int)stk + 40)));
                    *(int *)((int)stk + 20) = t21;
                    t23 = (*(int *)(((int)stk + 24)));
                    *(int *)((int)stk + 16) = t23;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0x0;
                    *(int *)((int)stk + 4) = 0x0;
                    *(int *)((int)stk + 0) = 0x0;
                    FUN_8c0454fe(t4, 0x3, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, t23, t21);
                } else {
                    t89 = t2;
                    if (t3 == 0x13D) {
                        t89 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24)));
                    }
                }
            }
        } else {
            t41 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
            t43 = *(int *)(((int)stk + 40));
            t89 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t41 + 0x4)))))(a4, t41, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
            t45 = *(int *)(((int)stk + 40));
            t46 = t43;
            if ((int)t43 < 0) {
                t46 = 0x0;
            }
            t48 = t46;
            if ((int)t46 > (int)0x64) {
                t48 = 0x64;
            }
            t50 = t45;
            if ((int)t45 < 0) {
                t50 = 0x0;
            }
            *(int *)((int)stk + 20) = 0x0;
            t52 = t50;
            if ((int)t50 > (int)0x64) {
                t52 = 0x64;
            }
            *(int *)((int)stk + 16) = 0x0;
            *(int *)((int)stk + 12) = 0x0;
            *(int *)((int)stk + 8) = 0x0;
            *(int *)((int)stk + 4) = 0x0;
            *(int *)((int)stk + 0) = 0x0;
            FUN_8c0454fe(t4, 0x1, t48, t52, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
        }
    } else {
        t62 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
        *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 40)));
        t65 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t62 + 0x4)))))(a4, t62, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 40)));
        t68 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t65 + 0x4)))))(a4, t65, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
        *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 40)));
        t89 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t68 + 0x4)))))(a4, t68, (((int)stk + 24) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 40)));
        *(int *)((int)stk + 20) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        t75 = ((int)((int)(*(int *)(((int)stk + 32))) / (int)0xA));
        *(int *)((int)stk + 12) = t75;
        t78 = ((int)((int)(*(int *)(((int)stk + 36))) / (int)0xA));
        *(int *)((int)stk + 8) = t78;
        t81 = ((int)((int)(*(int *)(((int)stk + 24))) / (int)0xA));
        *(int *)((int)stk + 4) = t81;
        t84 = ((int)((int)(*(int *)(((int)stk + 28))) / (int)0xA));
        *(int *)((int)stk + 0) = t84;
        FUN_8c0454fe(t4, 0x2, 0x0, 0x0, t84, t81, t78, t75, 0x0, 0x0);
    }
    return t89;
}

int fn_p_stFixePositionPerso(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t3;
    register int t7;
    register int t9;
    register int t14;
    register int t15;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0xC));
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 4))) == 0xC8) {
        t14 = *(int *)(((*(int *)((t7 + 0x4))) + 0x8));
        if (t14 != 0) {
            t15 = FUN_8c04a8b8(t14);
            MEC_vInitTranslation(t15, t7, (((int)stk + 0) + 0x8));
        } else {
            POS_fn_vSetTranslationVector((*(int *)((t7 + 0x24))), (((int)stk + 0) + 0x8));
            HIE_fn_vComputeNewRelativeMatrix(t7);
        }
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
    }
    return t9;
}

int fn_p_stFixePositionZDx(int a4, int a5, int a6, int a7)
{
    int stk[18];

    register int R1;
    register int R2;
    register int R3;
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
    v0_5 = a5;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((v0_5 - 12) + 0x0)));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_5 + 0x4)))))(v0_0, v0_5, (((int)stk + 4) + 0x34), v0_1, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 56))) + 0x4))) + 0xC));
    v0_7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 4) + 0x34), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 56)));
    v0_3 = *(int *)(((int)stk + 16));
    v0_5 = *(int *)(((int)stk + 12));
    v0_4 = (((int)stk + 4) + 0x34);
    v0_1 = (v0_3);
    v0_2 = (0x8C058CE8);
    v0_2 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_7 + 0x4)))))(v0_0, v0_7, (((int)stk + 4) + 0x34), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_4 = v0_4;
    v0_6 = (v0_6);
    v0_0 = (v0_7);
    v0_5 = ((v0_5 + 0xFFFF));
    if ((v0_3 == 0x133)) goto L_8C02BD32;
    if ((v0_1 == 0x134)) goto L_8C02BD38;
    if ((v0_1 == 0x135)) goto L_8C02BD3E;
    fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
    L_8C02BE22:;
    return v0_2;
    L_8C02BD3E:;
    v0_0 = (0x2);
    v0_1 = (v0_6);
    L_8C02BD42:;
    v0_0 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_0, v0_5, v0_1)));
    if ((v0_0 == 0)) goto L_8C02BE22;
    v0_3 = *(short *)(((*(int *)((v0_0 + 0x10))) + 0x0));
    v0_1 = (v0_3);
    v0_6 = (0x8C0869A8);
    if ((v0_3 == 7)) goto L_8C02BDA2;
    if ((v0_1 == 8)) goto L_8C02BDA8;
    goto L_8C02BE22;
    L_8C02BDA8:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    GEO_vGetMinMaxPointOfIndexedAlignedBox(v0_0, 0x0, 0x0, (((int)stk + 0) + 0x4), (((int)stk + 4) + 0x4));
    GEO_vGetPointOfObject(v0_0, (((int)stk + 4) + 0x28), (*(short *)(((int)stk + 4))));
    GEO_vGetPointOfObject(v0_0, (((int)stk + 4) + 0x1C), (*(short *)(((int)stk + 8))));
    FUN_8c05e612((((int)stk + 4) + 0x10), v0_4, (((int)stk + 4) + 0x28));
    FUN_8c05e5f4((((int)stk + 4) + 0x28), (((int)stk + 4) + 0x28), (((int)stk + 4) + 0x10));
    FUN_8c05e5f4((((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x10));
    GEO_vSetPointOfObject(v0_0, (((int)stk + 4) + 0x28), (*(short *)(((int)stk + 4))));
    v0_5 = ((((int)stk + 4) + 0x1C));
    v0_1 = ((*(short *)(((int)stk + 8))));
    L_8C02BE18:;
    GEO_vSetPointOfObject(v0_0, v0_5, v0_1);
    GEO_vEndModifyObject2(v0_0);
    goto L_8C02BE22;
    L_8C02BDA2:;
    v0_5 = (v0_4);
    v0_1 = (0x0);
    goto L_8C02BE18;
    L_8C02BD38:;
    v0_0 = (0x0);
    v0_1 = (v0_6);
    goto L_8C02BD42;
    L_8C02BD32:;
    v0_0 = (0x1);
    v0_1 = (v0_6);
    goto L_8C02BD42;
}

int fn_p_SetMechanicOption(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t5;
    register int t8;
    register int t9;
    register int t10;
    register int t13;
    register int t19;
    register int t20;
    register int t31;
    register int t32;
    register int t37;
    register int t43;
    register int t49;
    register int t55;
    register int t91;
    register int t21;
    register int t34;
    register int t63;
    register int t69;
    register int t75;
    register int t81;
    register int t87;
    register int t99;
    register int t105;
    register int t111;
    register int t117;
    register int t123;
    register int t129;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t8 == 0) {
    } else {
        t9 = FUN_8c04a8b8(t8);
        t10 = *(int *)(((int)stk + 4));
        if ((unsigned int)(t10 - 0xF4) >= (unsigned int)0x13) {
        } else {
            switch (((t10 - 0xF4) << 1)) {
                case 0:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t13 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t13 | 0x1);
                        *(unsigned int *)((t9 + 0x8)) = (t13 | 0x1);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFFFE);
                    }
                }
                    break;
                case 2:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t19 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t19 | 0x2);
                        t21 = (t19 | 0x2);
                    } else {
                        t20 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t20 & 0xFFFFFFFD);
                        t21 = (t20 & 0xFFFFFFFD);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t21;
                    if ((*(int *)(((int)stk + 8))) == 0) {
                    } else {
                        FUN_8c05e6ea((0x1C8 + t9), (0x138 + t9));
                    }
                }
                    break;
                case 4:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t31 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t31 | 0x4);
                        t34 = (t31 | 0x4);
                    } else {
                        t32 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t32 & 0xFFFFFFFB);
                        t34 = (t32 & 0xFFFFFFFB);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t34;
                }
                    break;
                case 6:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t37 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t37 | 0x8);
                        *(unsigned int *)((t9 + 0x8)) = (t37 | 0x8);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFFF7);
                    }
                }
                    break;
                case 8:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t43 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t43 | 0x10);
                        *(unsigned int *)((t9 + 0x8)) = (t43 | 0x10);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFFEF);
                    }
                }
                    break;
                case 10:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t49 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t49 | 0x40);
                        *(unsigned int *)((t9 + 0x8)) = (t49 | 0x40);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFFBF);
                    }
                }
                    break;
                case 12:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t55 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t55 | 0x20);
                        *(unsigned int *)((t9 + 0x8)) = (t55 | 0x20);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFFDF);
                    }
                }
                    break;
                case 14:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t63 = ((*(int *)((t9 + 0xC))) | 0x100);
                    } else {
                        t63 = ((*(int *)((t9 + 0xC))) & 0xFFFFFEFF);
                    }
                    *(unsigned int *)((t9 + 0xC)) = t63;
                }
                    break;
                case 16:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t69 = ((*(int *)((t9 + 0xC))) | 0x200);
                    } else {
                        t69 = ((*(int *)((t9 + 0xC))) & 0xFFFFFDFF);
                    }
                    *(unsigned int *)((t9 + 0xC)) = t69;
                    *(unsigned int *)((t9 + 0xC)) = t69;
                }
                    break;
                case 18:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t75 = ((*(int *)((t9 + 0xC))) | 0x100000);
                    } else {
                        t75 = ((*(int *)((t9 + 0xC))) & 0xFFEFFFFF);
                    }
                    *(unsigned int *)((t9 + 0xC)) = t75;
                    *(unsigned int *)((t9 + 0xC)) = t75;
                }
                    break;
                case 20:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t81 = ((*(int *)((t9 + 0xC))) | 0x200000);
                    } else {
                        t81 = ((*(int *)((t9 + 0xC))) & 0xFFDFFFFF);
                    }
                    *(unsigned int *)((t9 + 0xC)) = t81;
                    *(unsigned int *)((t9 + 0xC)) = t81;
                }
                    break;
                case 22:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t87 = ((*(int *)((t9 + 0xC))) | 0x4000000);
                    } else {
                        t87 = ((*(int *)((t9 + 0xC))) & 0xFBFFFFFF);
                    }
                    *(unsigned int *)((t9 + 0xC)) = t87;
                    *(unsigned int *)((t9 + 0xC)) = t87;
                }
                    break;
                case 24:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t91 = *(int *)((t9 + 0x8));
                        *(unsigned int *)((t9 + 0x8)) = (t91 | 0x80);
                        *(unsigned int *)((t9 + 0x8)) = (t91 | 0x80);
                    } else {
                        *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFFFF7F);
                    }
                }
                    break;
                case 26:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t99 = ((*(int *)((t9 + 0x8))) | 0x100);
                    } else {
                        t99 = ((*(int *)((t9 + 0x8))) & 0xFFFFFEFF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t99;
                }
                    break;
                case 28:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t105 = ((*(int *)((t9 + 0x8))) | 0x200);
                    } else {
                        t105 = ((*(int *)((t9 + 0x8))) & 0xFFFFFDFF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t105;
                }
                    break;
                case 30:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t111 = ((*(int *)((t9 + 0x8))) | 0x400);
                    } else {
                        t111 = ((*(int *)((t9 + 0x8))) & 0xFFFFFBFF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t111;
                }
                    break;
                case 32:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t117 = ((*(int *)((t9 + 0x8))) | 0x800);
                    } else {
                        t117 = ((*(int *)((t9 + 0x8))) & 0xFFFFF7FF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t117;
                }
                    break;
                case 34:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t123 = ((*(int *)((t9 + 0x8))) | 0x1000);
                    } else {
                        t123 = ((*(int *)((t9 + 0x8))) & 0xFFFFEFFF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t123;
                    *(unsigned int *)((t9 + 0x8)) = t123;
                }
                    break;
                default:
                {
                    if ((*(int *)(((int)stk + 8))) != 0) {
                        t129 = ((*(int *)((t9 + 0x8))) | 0x2000);
                    } else {
                        t129 = ((*(int *)((t9 + 0x8))) & 0xFFFFDFFF);
                    }
                    *(unsigned int *)((t9 + 0x8)) = t129;
                    *(unsigned int *)((t9 + 0x8)) = t129;
                }
                    break;
            }
        }
    }
    return t5;
}

int fn_p_stChangeLigthIntensity(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t2;
    register int t4;
    register int t20;
    register int t7;
    register float u9;
    register int t10;
    register float u12;
    register int t13;
    register float u15;
    register float u17;
    int t5;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((*(int *)(((int)stk + 4))) + 0x1C));
    t20 = t2;
    if ((t4 != 0) && (t5 = *(int *)(((int)stk + 0)), t5 == 0x136)) {
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        u9 = *(float *)(((int)stk + 4));
        t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        u12 = *(float *)(((int)stk + 4));
        t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        u15 = *(float *)(((int)stk + 4));
        t20 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        u17 = *(float *)(((int)stk + 4));
        FUN_8c050ae0(t4, (u17 * u9), (u17 * u12), (u17 * u15), 0.0f);
    }
    return t20;
}

int fn_p_SetMechanicRealParameter(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t5;
    register float u8;
    register int t9;
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u8 = *(float *)(((int)stk + 8));
    t9 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t9 == 0) {
    } else {
        t10 = FUN_8c04a8b8(t9);
        t11 = *(int *)(((int)stk + 4));
        if ((unsigned int)(t11 - 0x107) < (unsigned int)0x26) {
            switch (((t11 - 0x107) << 1)) {
                case 0:
                {
                    (((struct o10_float *)(t10))->v) = u8;
                }
                    break;
                case 2:
                {
                    (((struct o1C_float *)(t10))->v) = u8;
                }
                    break;
                case 4:
                {
                    (((struct o20_float *)(t10))->v) = u8;
                }
                    break;
                case 6:
                {
                    (((struct o14_float *)(t10))->v) = (FUN_8c09d2dc((u8 * 0.0174532924f)));
                }
                    break;
                case 8:
                {
                    (((struct o174_float *)(t10))->v) = u8;
                }
                    break;
                case 10:
                {
                    (((struct o178_float *)(t10))->v) = u8;
                }
                    break;
                case 12:
                {
                    (((struct o17C_float *)(t10))->v) = u8;
                }
                    break;
                case 14:
                case 22:
                case 26:
                case 30:
                case 32:
                case 34:
                case 36:
                case 38:
                case 40:
                case 42:
                case 44:
                case 46:
                case 48:
                case 50:
                case 52:
                case 54:
                case 56:
                case 58:
                case 66:
                case 70:
                {
                }
                    break;
                case 16:
                {
                    (((struct o200_float *)(t10))->v) = u8;
                }
                    break;
                case 18:
                {
                    (((struct o204_float *)(t10))->v) = u8;
                }
                    break;
                case 20:
                {
                    (((struct o208_float *)(t10))->v) = u8;
                }
                    break;
                case 24:
                {
                    (((struct o180_float *)(t10))->v) = u8;
                }
                    break;
                case 28:
                {
                    (((struct o184_float *)(t10))->v) = u8;
                }
                    break;
                case 60:
                {
                    (((struct o188_float *)(t10))->v) = u8;
                }
                    break;
                case 62:
                {
                    (((struct o18C_float *)(t10))->v) = u8;
                }
                    break;
                case 64:
                {
                    (((struct o190_float *)(t10))->v) = u8;
                }
                    break;
                case 68:
                {
                    *(unsigned int *)((t10 + 0xC)) = ((*(int *)((t10 + 0xC))) | 0x400000);
                    *(unsigned int *)((t10 + 0x8)) = ((((*(int *)((t10 + 0x8))) | 0x2) | 0x100) | 0x80);
                    (((struct o1C_float *)(t10))->v) = 1.0f;
                    (((struct o20_float *)(t10))->v) = 0.0f;
                    DNM_fn_vSetHangingLimit(t10, u8);
                }
                    break;
                case 72:
                {
                    (((struct o0_float *)0x8C0C8F04)->v) = u8;
                }
                    break;
                default:
                {
                    (((struct o4_float *)0x8C0C8F04)->v) = u8;
                }
                    break;
            }
        }
    }
    return t5;
}

int fn_p_SetMechanic3RealParameter(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t5;
    register float u7;
    register int t8;
    register float u10;
    register int t11;
    register float u14;
    register int t15;
    register int t16;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u7 = *(float *)(((int)stk + 8));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u10 = *(float *)(((int)stk + 8));
    t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u14 = *(float *)(((int)stk + 8));
    t15 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t15 != 0) {
        t16 = FUN_8c04a8b8(t15);
        if ((*(int *)(((int)stk + 4))) == 0x10E) {
            (((struct o174_float *)(t16))->v) = u7;
            (((struct o178_float *)(t16))->v) = u10;
            (((struct o17C_float *)(t16))->v) = u14;
        }
    }
    return t11;
}

int fn_p_SetMechanicVectorParameter(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t5;
    register int t8;
    register int t9;
    register int t10;
    register int t21;
    register float u23;
    register float u26;
    register float u29;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t8 != 0) {
        t9 = FUN_8c04a8b8(t8);
        t10 = *(int *)(((int)stk + 4));
        switch (t10) {
        case 0x112:
            t21 = *(int *)(((0x198 + t9) + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o198_int *)(t9))->v));
            *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t21;
            *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)(((0x198 + t9) + 0x8)));
            u23 = (((struct o14_float *)(((int)stk + 0)))->v);
            if (u23 > 0.0f) {
                *(float *)(((int)stk + 8)) = u23;
            }
            u26 = (((struct o4_float *)((((int)stk + 0) + 0x14)))->v);
            if (u26 > 0.0f) {
                *(float *)(((int)stk + 12)) = u26;
            }
            u29 = (((struct o8_float *)((((int)stk + 0) + 0x14)))->v);
            if (u29 > 0.0f) {
                *(float *)(((int)stk + 16)) = u29;
            }
            FUN_8c05e6ea((0x198 + t9), (((int)stk + 0) + 0x8));
            break;
        case 0x114:
            FUN_8c05e6ea((0x1A4 + t9), (((int)stk + 0) + 0x14));
            break;
        case 0x116:
            FUN_8c05e5f4((((int)stk + 0) + 0x8), (0x1A4 + t9), (((int)stk + 0) + 0x14));
            FUN_8c05e6ea((0x1A4 + t9), (((int)stk + 0) + 0x8));
            break;
        }
    }
    return t5;
}

int fn_p_SetMechanicSpeedVector(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t5;
    register int t8;
    register int t9;
    register int t10;
    register int t44;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t8 == 0) {
    } else {
        t9 = FUN_8c04a8b8(t8);
        t10 = *(int *)(((int)stk + 4));
        switch (t10) {
        case 0xBC:
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFF7FFF);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x100000);
            *(unsigned int *)((t9 + 0x8)) = (((*(int *)((t9 + 0x8))) | 0x200000) | 0x400000);
            FUN_8c05e6ea((t9 + 0x30), (((int)stk + 0) + 0x8));
            break;
        case 0xB0:
            *(unsigned int *)((t9 + 0x8)) = (((((*(int *)((t9 + 0x8))) & 0xFFFFBFFF) | 0x20000) | 0x40000) | 0x80000);
            FUN_8c05e6ea((t9 + 0x24), (((int)stk + 0) + 0x8));
            break;
        case 0xC9:
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) & 0xFFFEFFFF);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x800000);
            *(unsigned int *)((t9 + 0x8)) = (((*(int *)((t9 + 0x8))) | 0x1000000) | 0x2000000);
            FUN_8c05e6ea((0x1B0 + t9), (((int)stk + 0) + 0x8));
            break;
        case 0xC2:
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x8000);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x100000);
            t44 = *(int *)((t9 + 0x8));
            *(unsigned int *)((t9 + 0x8)) = ((t44 | 0x200000) | 0x400000);
            *(unsigned int *)((t9 + 0x8)) = ((t44 | 0x200000) | 0x400000);
            FUN_8c05e6ea((t9 + 0x30), (((int)stk + 0) + 0x8));
            break;
        case 0xB6:
            *(unsigned int *)((t9 + 0x8)) = (((((*(int *)((t9 + 0x8))) | 0x4000) | 0x20000) | 0x40000) | 0x80000);
            FUN_8c05e6ea((t9 + 0x24), (((int)stk + 0) + 0x8));
            break;
        case 0xCF:
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x10000);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x800000);
            *(unsigned int *)((t9 + 0x8)) = (((*(int *)((t9 + 0x8))) | 0x1000000) | 0x2000000);
            FUN_8c05e6ea((0x1B0 + t9), (((int)stk + 0) + 0x8));
            break;
        case 0x118:
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x4000000);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x8000000);
            *(unsigned int *)((t9 + 0x8)) = ((*(int *)((t9 + 0x8))) | 0x10000000);
            FUN_8c05e6ea((0x1BC + t9), (((int)stk + 0) + 0x8));
            break;
        }
    }
    return t5;
}

int fn_p_SetMechanicSpeedReal(int a4, int a5, int a6, int a7)
{
    int stk[16];

    register int R3;
    int R4;
    int R5;
    int R6;
    register float F4;
    register float F14;
    register float F15;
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
    register float w0_0;
    register float w0_1;
    register float w0_2;
    R4 = a4;
    R5 = a5;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((R5 - 12) + 0x0)));
    v0_0 = *(int *)0x8C0C76FC;
    v0_2 = (R4);
    v0_3 = (R5);
    R4 = (v0_0);
    R5 = (0x8C0C76FC);
    if ((v0_0 == 0)) goto L_8C02C9A0;
    *(unsigned int *)(((int)stk + 0)) = R4;
    *(unsigned int *)((R5 + 0x0)) = 0x0;
    L_8C02C9A2:;
    v0_0 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    R4 = (v0_0);
    if (!((v0_0 != 0))) goto L_8C02D508;
    v0_8 = *(int *)(((int)stk + 4));
    v0_1 = (v0_8);
    v0_4 = (0x800000);
    v0_5 = (0x20000);
    v0_0 = ((FUN_8c04a8b8(R4)));
    R4 = (0xEFFFFFFF);
    R5 = (0xFBFFFFFF);
    R6 = (0xF7FFFFFF);
    v0_6 = (0x200000);
    v0_7 = (0x100000);
    if ((v0_8 != 0xB1)) goto L_8C02C9D2;
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((((*(int *)((v0_0 + 0x8))) & 0xFFFFBFFF) | v0_5));
    v0_3 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4)));
    F4 = (w0_0);
    goto L_8C02CEBE;
    L_8C02D508:;
    return v0_3;
    L_8C02CEBE:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    v0_1 = (0x24);
    L_8C02D49C:;
    *(float *)((v0_0 + v0_1)) = F4;
    goto L_8C02D508;
    L_8C02C9D2:;
    if ((v0_1 != 0xB2)) goto L_8C02C9DC;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & 0xFFFFBFFF);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x40000);
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02C9DC:;
    if ((v0_1 != 0xB3)) goto L_8C02C9E6;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & 0xFFFFBFFF);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x80000);
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02C9E6:;
    if ((v0_1 != 0xB4)) goto L_8C02C9F0;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) & 0xFFFFBFFF) | v0_5) | 0x40000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02C9F0:;
    if ((v0_1 != 0xB5)) goto L_8C02C9FA;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((((*(int *)((v0_0 + 0x8))) & 0xFFFFBFFF) | v0_5) | 0x40000) | 0x80000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    (((struct o28_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02C9FA:;
    if ((v0_1 != 0xBD)) goto L_8C02CA04;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) & 0xFFFF7FFF) | v0_7);
    v0_1 = (0x30);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA04:;
    if ((v0_1 != 0xBE)) goto L_8C02CA0E;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) & 0xFFFF7FFF) | v0_6);
    v0_1 = (0x34);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA0E:;
    if ((v0_1 != 0xBF)) goto L_8C02CA18;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & 0xFFFF7FFF);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x400000);
    v0_1 = (0x38);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA18:;
    if ((v0_1 != 0xC0)) goto L_8C02CA22;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) & 0xFFFF7FFF) | v0_7) | v0_6);
    (((struct o30_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x34);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02CA22:;
    if ((v0_1 != 0xC1)) goto L_8C02CA2C;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) & 0xFFFF7FFF) | v0_7) | v0_6);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x400000);
    (((struct o30_float *)(v0_0))->v) = w0_0;
    (((struct o34_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x38);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CA2C:;
    if ((v0_1 != 0xB7)) goto L_8C02CA36;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    v0_1 = *(int *)((v0_0 + 0x8));
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((v0_1 | 0x4000) | v0_5);
    v0_1 = (((v0_1 | 0x4000) | v0_5));
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02CEBE;
    L_8C02CA36:;
    if ((v0_1 != 0xB8)) goto L_8C02CA40;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x4000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x40000);
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA40:;
    if ((v0_1 != 0xB9)) goto L_8C02CA4A;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x4000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x80000);
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA4A:;
    if ((v0_1 != 0xBA)) goto L_8C02CA54;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) | 0x4000) | v0_5) | 0x40000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02CA54:;
    if ((v0_1 != 0xBB)) goto L_8C02CA5E;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((((*(int *)((v0_0 + 0x8))) | 0x4000) | v0_5) | 0x40000) | 0x80000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    (((struct o28_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CA5E:;
    if ((v0_1 != 0xC3)) goto L_8C02CA68;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) | 0x8000) | v0_7);
    v0_1 = (0x30);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA68:;
    if ((v0_1 != 0xC4)) goto L_8C02CA72;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) | 0x8000) | v0_6);
    v0_1 = (0x34);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA72:;
    if ((v0_1 != 0xC5)) goto L_8C02CA7C;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x8000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x400000);
    v0_1 = (0x38);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CA7C:;
    if ((v0_1 != 0xC6)) goto L_8C02CA86;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) | 0x8000) | v0_7) | v0_6);
    (((struct o30_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x34);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02CA86:;
    if ((v0_1 != 0xC7)) goto L_8C02CB0A;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) | 0x8000) | v0_7) | v0_6);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x400000);
    (((struct o30_float *)(v0_0))->v) = w0_0;
    (((struct o34_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x38);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CB0A:;
    if ((v0_1 != 0xCA)) goto L_8C02CB14;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) & 0xFFFEFFFF) | v0_4);
    v0_1 = (0x1B0);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB14:;
    if ((v0_1 != 0xCB)) goto L_8C02CB1E;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & 0xFFFEFFFF);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x1000000);
    v0_1 = (0x1B4);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB1E:;
    if ((v0_1 != 0xCC)) goto L_8C02CB28;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & 0xFFFEFFFF);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x2000000);
    v0_1 = (0x1B8);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB28:;
    if ((v0_1 != 0xCD)) goto L_8C02CB32;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) & 0xFFFEFFFF) | v0_4) | 0x1000000);
    (((struct o1B0_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x1B4);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02CB32:;
    if ((v0_1 != 0xCE)) goto L_8C02CB3C;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((((*(int *)((v0_0 + 0x8))) & 0xFFFEFFFF) | v0_4) | 0x1000000) | 0x2000000);
    (((struct o1B0_float *)(v0_0))->v) = w0_0;
    (((struct o1B4_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x1B8);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CB3C:;
    if ((v0_1 != 0xD0)) goto L_8C02CB46;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((*(int *)((v0_0 + 0x8))) | 0x10000) | v0_4);
    v0_1 = (0x24);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB46:;
    if ((v0_1 != 0xD1)) goto L_8C02CB50;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x10000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x1000000);
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB50:;
    if ((v0_1 != 0xD2)) goto L_8C02CB5A;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x10000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x2000000);
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB5A:;
    if ((v0_1 != 0xD3)) goto L_8C02CB64;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((((*(int *)((v0_0 + 0x8))) | 0x10000) | v0_4) | 0x1000000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x28);
    v0_3 = (v0_2);
    F4 = (w0_1);
    goto L_8C02D49C;
    L_8C02CB64:;
    if ((v0_1 != 0xD4)) goto L_8C02CB6E;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = (((((*(int *)((v0_0 + 0x8))) | 0x10000) | v0_4) | 0x1000000) | 0x2000000);
    (((struct o24_float *)(v0_0))->v) = w0_0;
    (((struct o28_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x2C);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CB6E:;
    if ((v0_1 != 0x119)) goto L_8C02CB78;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x4000000);
    v0_1 = (0x1BC);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB78:;
    if ((v0_1 != 0x11A)) goto L_8C02CB82;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x8000000);
    v0_1 = (0x1C0);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB82:;
    if ((v0_1 != 0x11C)) goto L_8C02CB8C;
    v0_1 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_1 = *(float *)(((int)stk + 8));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_1 + 0x4)))))(v0_2, v0_1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    w0_2 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x4000000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x8000000);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x10000000);
    (((struct o1BC_float *)(v0_0))->v) = w0_0;
    (((struct o1C0_float *)(v0_0))->v) = w0_1;
    v0_1 = (0x1C4);
    v0_3 = (v0_2);
    F4 = (w0_2);
    goto L_8C02D49C;
    L_8C02CB8C:;
    if ((v0_1 != 0x11B)) goto L_8C02CB96;
    v0_2 = ((int (*)(int, int, int, int, float))((*(int *)((v0_3 + 0x4)))))(v0_2, v0_3, (((int)stk + 0) + 0x8), a7, F4);
    w0_0 = *(float *)(((int)stk + 8));
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) | 0x10000000);
    v0_1 = (0x1C4);
    v0_3 = (v0_2);
    F4 = (w0_0);
    goto L_8C02D49C;
    L_8C02CB96:;
    if ((v0_1 != 0x11D)) goto L_8C02CBA0;
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & R5);
    goto L_8C02D508;
    L_8C02CBA0:;
    if ((v0_1 != 0x11E)) goto L_8C02CBAA;
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) & R6);
    goto L_8C02D508;
    L_8C02CBAA:;
    if ((v0_1 != 0x11F)) goto L_8C02CBB4;
    v0_1 = (((*(int *)((v0_0 + 0x8))) & R4));
    L_8C02D4C4:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    goto L_8C02D508;
    L_8C02CBB4:;
    if ((v0_1 != 0x120)) goto L_8C02CBBE;
    v0_1 = *(int *)((v0_0 + 0x8));
    *(unsigned int *)((v0_0 + 0x8)) = (((v0_1 & R5) & R6) & R4);
    v0_1 = ((((v0_1 & R5) & R6) & R4));
    goto L_8C02D4C4;
    L_8C02CBBE:;
    if ((v0_1 != 0x12A)) goto L_8C02CBC8;
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) & 0xFFBFFFFF);
    goto L_8C02D508;
    L_8C02CBC8:;
    goto L_8C02D508;
    L_8C02C9A0:;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    goto L_8C02C9A2;
}

int fn_SPO_p_stChangeFlag(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t4;
    register int t7;
    register int t9;
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 0));
    t10 = *(int *)((t3 + 0x30));
    t11 = (t10 & (~((int)0x1 << (int)t9)));
    if ((*(int *)(((int)stk + 4))) != 0) {
        t11 = (t10 | ((int)0x1 << (int)t9));
    }
    *(unsigned int *)((t3 + 0x30)) = t11;
    return t7;
}

int fn_p_stChangeActorSpoFlag(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;
    register int t4;
    register int t7;
    register int t10;
    register int t11;
    register int t12;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((int)stk + 4));
    t11 = *(int *)(((*(int *)(((int)stk + 0))) + 0x30));
    t12 = (t11 & (~((int)0x1 << (int)t10)));
    if ((*(int *)(((int)stk + 8))) != 0) {
        t12 = (t11 | ((int)0x1 << (int)t10));
    }
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x30)) = t12;
    return t7;
}

int fn_p_PlatformLink(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t8;
    register int t31;
    register int t9;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
    }
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    t31 = a5;
    if (t8 != 0) {
        t9 = FUN_8c04a8b8(t8);
        t10 = *(int *)(((int)stk + 8));
        if (t10 != 0x121) {
            if (t10 != 0x122) {
            } else {
                *(volatile int *)(((int)stk + 0));
                MEC_fn_vFreePlatformLink(t9);
            }
            t31 = a5;
        } else {
            t31 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 4))), a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            MEC_fn_vForcePlatformLink(t9, (*(int *)(((int)stk + 0))), (*(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC))));
        }
    }
    return t31;
}

int fn_p_HierFatherLink(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t5;
    register int t8;
    register int t14;
    register int t45;
    register int t18;
    register int t19;
    register int t20;
    register int t25;
    register int t27;
    register int t60;
    register int t54;
    register int t86;
    register int t91;
    register int t97;
    register int t106;
    register int t101;
    register int t126;
    int t28;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    t8 = 0x0;
    if (t5 != 0) {
        t8 = (FUN_8c04a8b8(t5));
    }
    t14 = *(int *)(((int)stk + 4));
    if (t14 != 0x12D) {
        if (t14 != 0x12E) {
            t45 = a5;
            if (t14 == 0x12F) {
                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t19 = *(int *)(((int)stk + 8));
                *(unsigned char *)((t19 + 0x0)) = 0x0;
                t20 = *(signed char *)((t19 + 0x1));
                if ((int)(unsigned char)t20 > 0) {
                    t27 = *(int *)(((*(int *)(((int)stk + 0))) + 0x8));
                    if (t27 != 0) {
                        t25 = (unsigned char)t20;
                        for (;;) {
                            if ((t27 != 0) && (t28 = *(int *)((t27 + 0x0)), t25 = t28, t25 == 2)) {
                                t25 = (FUN_8c0735a0(t19, t27));
                                t25 = (*(signed char *)((t19 + 0x1)));
                                if (((*(signed char *)((t19 + 0x0)))) != t25) {
                                    t27 = (*(int *)((t27 + 0x14)));
                                    if (t27 == 0) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                            t27 = (*(int *)((t27 + 0x14)));
                            if (t27 == 0) {
                                break;
                            }
                        }
                    }
                }
                t45 = t18;
            }
            t126 = t45;
        } else {
            if (t8 != 0) {
                t60 = 0x0;
                if ((*(int *)((t8 + 0x4))) != 0) {
                    t54 = FUN_8c08ebae((*(int *)((t8 + 0x4))));
                    t60 = 0x0;
                    if (t54 == 1) {
                        t60 = 0x1;
                    }
                }
                if ((unsigned char)t60 != 0) {
                    MEC_fn_vFreePlatformLink(t8, (*(int *)(((int)stk + 0))));
                } else {
                    fn_vReputCharacterSuperObjectAtTheWorld((*(int *)(((int)stk + 0))));
                }
            } else {
                fn_vReputCharacterSuperObjectAtTheWorld((*(int *)(((int)stk + 0))));
            }
            t126 = a5;
        }
    } else {
        t126 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t86 = *(int *)(((int)stk + 8));
        if (t86 == 0) {
            t91 = FUN_8c0568e8((*(int *)(((int)stk + 0))));
            HIE_fn_vChangeFather((*(int *)(((int)stk + 0))), (*(int *)(((*(int *)(((int)stk + 0))) + 0x1C))), t91);
        } else {
            t97 = *(int *)(((*(int *)((t86 + 0x4))) + 0xC));
            if (t8 != 0) {
                t106 = 0x0;
                if ((*(int *)((t8 + 0x4))) != 0) {
                    t101 = FUN_8c08ebae((*(int *)((t8 + 0x4))));
                    t106 = 0x0;
                    if (t101 == 1) {
                        t106 = 0x1;
                    }
                }
                if ((unsigned char)t106 != 0) {
                    MEC_fn_vForcePlatformLink(t8, (*(int *)(((int)stk + 0))), t97);
                } else {
                    HIE_fn_vChangeFather((*(int *)(((int)stk + 0))), t97, 0x0);
                }
            } else {
                HIE_fn_vChangeFather((*(int *)(((int)stk + 0))), t97, 0x0);
            }
        }
    }
    return t126;
}

int fn_p_SetMechanicListParameter(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t12;
    register int t15;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((int)stk + 20));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x14), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 4))) == 0x117) {
        t10 = *(signed char *)((t5 + 0x0));
        if ((unsigned int)0x0 < (unsigned int)(unsigned char)t10) {
            t12 = 0x0;
            for (;;) {
                t15 = *(int *)(((*(int *)(((FUN_8c073d76(t5, t12)) + 0x4))) + 0x8));
                if (t15 != 0) {
                    t11 = (FUN_8c04a8b8(t15));
                    FUN_8c05e5f4((((int)stk + 0) + 0x8), (0x1A4 + t11), (((int)stk + 0) + 0x14));
                    FUN_8c05e6ea((0x1A4 + t11), (((int)stk + 0) + 0x8));
                    t12 = (t12 + 0x1);
                    if ((unsigned int)t12 >= (unsigned int)(unsigned char)t10) {
                        break;
                    }
                    continue;
                }
                break;
            }
        }
    }
    return t7;
}

int fn_p_stResetLastCollisionActor(int p_SuperObjPerso, int p_stTree)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t8;

    *(unsigned int *)(((int)stk + 4)) = p_stTree;
    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 0xEB) {
        if (t1 != 0xEC) {
        } else {
            t8 = FUN_8c0721b8((*(int *)(((int)stk + 0))));
            if (t8 != 0) {
                *(unsigned int *)((t8 + 0x4)) = 0x0;
            }
        }
    } else {
        if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4))) != 0) {
            FUN_8c0833c0((*(int *)(((int)stk + 0))), 0x0);
        }
    }
    return (*(int *)(((int)stk + 4)));
}

int fn_p_SetMechanic3Real(int a4, int a5, int a6, int a7, float f4)
{
    int stk[12];
    register int t1;
    register int t6;
    register int t36;
    register int t7;
    register int t9;
    register float u11;
    register int t12;
    register float u14;
    register float u16;
    register int t17;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    t36 = a5;
    if (t6 != 0) {
        t7 = FUN_8c04a8b8(t6);
        t36 = a5;
        if (t7 == 0) {
        } else {
            t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            u11 = *(float *)(((int)stk + 8));
            t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t9 + 0x4)))))(a4, t9, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            u14 = *(float *)(((int)stk + 8));
            t36 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t12 + 0x4)))))(a4, t12, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            u16 = *(float *)(((int)stk + 8));
            t17 = *(int *)(((int)stk + 4));
            if (t17 != 0x123) {
                if (t17 != 0x124) {
                } else {
                    (((struct o188_float *)(t7))->v) = u11;
                    (((struct o18C_float *)(t7))->v) = u14;
                    (((struct o190_float *)(t7))->v) = u16;
                }
            } else {
                (((struct o48_float *)(t7))->v) = u11;
                (((struct o4C_float *)(t7))->v) = u14;
                (((struct o50_float *)(t7))->v) = u16;
                *(unsigned int *)((t7 + 0xC)) = ((*(int *)((t7 + 0xC))) | 0x1000);
            }
        }
    }
    return t36;
}

int fn_p_SetMechanicClimbSpeedLimit(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t4;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(float *)0x8C0C8F00 = (*(float *)(((int)stk + 4)));
    return t4;
}

int fn_p_stShadow(int p_SuperObjPerso, int p_stTree)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t38;
    register int t39;
    register int t43;
    register int t50;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 0x13E) {
        if (t1 != 0x13F) {
            t50 = p_stTree;
            if (t1 != 0x140) {
            } else {
                t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x4), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                FUN_8c05e6ea(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))) + 0x114), (((int)stk + 0) + 0x4));
            }
        } else {
            t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x4), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            (((struct o120_float *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v) = (*(float *)(((int)stk + 4)));
        }
    } else {
        t38 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4));
        t39 = *(int *)((t38 + 0x20));
        t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x4), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t43 = (t39 & 0xFFFFFEFF);
        if ((*(int *)(((int)stk + 4))) != 0) {
            t43 = (t39 | 0x100);
        }
        *(unsigned int *)((t38 + 0x20)) = t43;
    }
    return t50;
}

int fn_p_stSetPrivilegeActivationZDx(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 8));
    t10 = *(int *)(((int)stk + 4));
    if ((unsigned int)(t10 - 0x141) < (unsigned int)0xC) {
        switch (((t10 - 0x141) << 1)) {
            case 0:
            {
                t12 = 0x0;
                t13 = 0x1;
            }
                break;
            case 2:
            {
                t12 = 0x1;
                t13 = 0x1;
            }
                break;
            case 4:
            {
                t12 = 0x2;
                t13 = 0x1;
            }
                break;
            case 6:
            {
                t12 = 0x3;
                t13 = 0x1;
            }
                break;
            case 8:
            {
                t12 = 0x0;
                t13 = 0x2;
            }
                break;
            case 10:
            {
                t12 = 0x1;
                t13 = 0x2;
            }
                break;
            case 12:
            {
                t12 = 0x2;
                t13 = 0x2;
            }
                break;
            case 14:
            {
                t12 = 0x3;
                t13 = 0x2;
            }
                break;
            case 16:
            {
                t12 = 0x0;
                t13 = 0x0;
            }
                break;
            case 18:
            {
                t12 = 0x1;
                t13 = 0x0;
            }
                break;
            case 20:
            {
                t12 = 0x2;
                t13 = 0x0;
            }
                break;
            default:
            {
                t12 = 0x3;
                t13 = 0x0;
            }
                break;
        }
        CS_fn_vSetPrivilegedActivationZone(t12, t7, (t9 - 1), t13);
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
    }
    return t8;
}

int fn_p_stSetCollSetCollisionFlag(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 4));
    t10 = *(int *)(((int)stk + 8));
    switch (t9) {
    case 0x14E:
        FUN_8c047f28(t7, t10);
        break;
    case 0x150:
        FUN_8c047f9c(t7, t10);
        break;
    case 0x151:
        FUN_8c047fb8(t7, t10);
        break;
    case 0x152:
        FUN_8c04800c(t7, t10);
        break;
    case 0x14F:
        FUN_8c047f80(t7, t10);
        break;
    case 0x153:
        FUN_8c048028(t7, t10);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
        break;
    }
    return t8;
}

int fn_p_stSetComputationFrequency(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t5;
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 4));
    t7 = *(int *)(((int)stk + 8));
    if (t6 != 0x155) {
        if (t6 != 0x154) {
            if (t6 != 0x156) {
                fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
            }
        } else {
            FUN_8c0480a0((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14))), t7);
        }
    } else {
        fn_v3dDataSetBrainComputationFrequency((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))), t7);
    }
    return t5;
}

int fn_p_stActivationZDR(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t4;
    register int t12;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 4))) != 0) {
        t12 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))) & 0xFFFFFFFE);
    } else {
        t12 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))) | 0x1);
    }
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x30)) = t12;
    return t4;
}

int fn_p_LinkControl(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t4;
    register int t8;
    register int t9;
    register int t14;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)(((int)stk + 8)));
    t8 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t8 != 0) {
        t9 = FUN_8c04a8b8(t8);
        if (t9 != 0) {
            if ((*(signed char *)(((int)stk + 4))) != 0) {
                t14 = ((*(int *)((t9 + 0x8))) | 0x40000000);
            } else {
                t14 = ((*(int *)((t9 + 0x8))) & 0xBFFFFFFF);
            }
            *(unsigned int *)((t9 + 0x8)) = t14;
        }
    }
    return t4;
}

int fn_p_stSetAnalogJoystickAxes(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t0;
    register int t4;
    register int t5;
    register int t6;
    register int t10;
    register int t21;
    register int t24;
    register int t28;
    register int t32;
    register int t37;
    register int t71;
    register int t73;
    register int t84;
    register int t88;
    register int t101;
    register int t63;
    register int t78;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x15C) {
        if (t0 != 0x15D) {
            if (t0 == 0x15E) {
                t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t5 = *(short *)(((int)stk + 8));
                (((struct o10_uchar *)0x8C0C5110)->v) = t5;
                t6 = (~((unsigned int)(~(unsigned short)t5) >> 8));
                if ((int)(unsigned short)t5 >= 0) {
                    t6 = ((unsigned int)(unsigned short)t5 >> 8);
                }
                (((struct o11_uchar *)0x8C0C5110)->v) = t6;
                t101 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t10 = *(int *)(((int)stk + 8));
                (((struct oC_uchar *)0x8C0C5110)->v) = t10;
                if ((*(signed char *)0x8C0C511C) == 0) {
                    (((struct oC_uchar *)0x8C0C5110)->v) = 0xFFFFFFCE;
                }
                (((struct oD_uchar *)0x8C0C5110)->v) = ((unsigned int)t10 >> 8);
                if ((*(signed char *)0x8C0C511D) == 0) {
                    (((struct oD_uchar *)0x8C0C5110)->v) = 0x32;
                }
                (((struct oE_uchar *)0x8C0C5110)->v) = ((unsigned int)t10 >> 16);
                if ((*(signed char *)0x8C0C511E) == 0) {
                    (((struct oE_uchar *)0x8C0C5110)->v) = 0xFFFFFFCE;
                }
                (((struct oF_uchar *)0x8C0C5110)->v) = ((unsigned int)((unsigned int)t10 >> 16) >> 8);
                if ((*(signed char *)0x8C0C511F) == 0) {
                    (((struct oF_uchar *)0x8C0C5110)->v) = 0x32;
                }
                t21 = *(signed char *)0x8C0C511C;
                if ((int)(*(signed char *)0x8C0C5120) <= (int)(signed char)t21) {
                    (((struct o10_uchar *)0x8C0C5110)->v) = (t21 + 0x1);
                }
                t24 = *(signed char *)0x8C0C511D;
                if ((int)(*(signed char *)0x8C0C5120) >= (int)(signed char)t24) {
                    (((struct o10_uchar *)0x8C0C5110)->v) = (t24 - 1);
                }
                t28 = *(signed char *)0x8C0C511E;
                if ((int)(*(signed char *)0x8C0C5121) <= (int)(signed char)t28) {
                    (((struct o11_uchar *)0x8C0C5110)->v) = (t28 + 0x1);
                }
                t32 = *(signed char *)0x8C0C511F;
                if ((int)(*(signed char *)0x8C0C5121) >= (int)(signed char)t32) {
                    (((struct o11_uchar *)0x8C0C5110)->v) = (t32 - 1);
                }
            } else {
                t101 = a5;
                if (t0 == 0x15B) {
                    t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    (((struct o4_uint *)0x8C0C5110)->v) = (*(int *)(((int)stk + 8)));
                    t101 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t37 + 0x4)))))(a4, t37, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    (((struct o8_uint *)0x8C0C5110)->v) = (*(int *)(((int)stk + 8)));
                }
            }
        } else {
            if ((unsigned char)(*(signed char *)((a5 + 0xB))) == 2) {
                t63 = (((int (*)(int, int, int, int))(fn_p_stOperatorGetPerso))(a4, (a5 + 0xC), (((int)stk + 0) + 0x4), a7));
            } else {
                *(unsigned int *)(((int)stk + 4)) = a4;
                t63 = a5;
            }
            t71 = *(int *)((t63 + 0x0));
            t73 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC))) + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (unsigned short)(((*(signed char *)0x8C0C5121) << 8) + (*(signed char *)0x8C0C5120));
            *(unsigned int *)(((int)stk + 20)) = 0x6;
            fn_ucSetDsgVar(t71, 0x0, t73, (((int)stk + 0) + 0x8));
            if ((unsigned char)(*(signed char *)(((t63 + 0xC) + 0xB))) == 2) {
                t78 = (((int (*)(int, int, int))(fn_p_stOperatorGetPerso))(a4, ((t63 + 0xC) + 0xC), ((int)stk + 0)));
            } else {
                *(unsigned int *)(((int)stk + 0)) = a4;
                t78 = (t63 + 0xC);
            }
            t84 = *(int *)((t78 + 0x0));
            t88 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (((((*(signed char *)0x8C0C511D) << 8) + ((*(signed char *)0x8C0C511E) << 16)) + (((*(signed char *)0x8C0C511F) << 16) << 8)) + (*(signed char *)0x8C0C511C));
            *(unsigned int *)(((int)stk + 20)) = 0x6;
            fn_ucSetDsgVar(t84, 0x0, t88, (((int)stk + 0) + 0x8));
            t101 = (t78 + 0xC);
        }
    } else {
        (((struct o0_uchar *)0x8C0C5110)->v) = 0x1;
        t101 = a5;
    }
    return t101;
}

int fn_p_stInitKeyBoardDirections(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t4;
    register int t7;
    register int t10;
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o0_uint *)0x8C0C50FC)->v) = (*(int *)(((int)stk + 4)));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o4_uint *)0x8C0C50FC)->v) = (*(int *)(((int)stk + 4)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o8_uint *)0x8C0C50FC)->v) = (*(int *)(((int)stk + 4)));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oC_uint *)0x8C0C50FC)->v) = (*(int *)(((int)stk + 4)));
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o10_uint *)0x8C0C50FC)->v) = (*(int *)(((int)stk + 4)));
    return t13;
}

int fn_p_stSetCenterPosition(int p_SuperObjPerso, int p_stTree)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C0C5114)->v)) != 0) {
        t0 = (FUN_8c05bcb8(((((struct o0_int *)0x8C0C5114)->v))));
    }
    t1 = 0x0;
    if (((((struct o4_int *)0x8C0C5114)->v)) != 0) {
        t1 = (FUN_8c05bcb8(((((struct o4_int *)0x8C0C5114)->v))));
    }
    (((struct oC_uchar *)0x8C0C5114)->v) = t0;
    (((struct oD_uchar *)0x8C0C5114)->v) = t1;
    if ((int)(*(signed char *)0x8C0C5120) >= (int)(*(signed char *)0x8C0C511D)) {
        (((struct o9_uchar *)0x8C0C5114)->v) = ((*(signed char *)0x8C0C5120) + 0x1);
    }
    t0 = *(signed char *)0x8C0C5120;
    if ((int)t0 <= (int)(*(signed char *)0x8C0C511C)) {
        (((struct o8_uchar *)0x8C0C5114)->v) = (t0 - 1);
    }
    if ((int)(*(signed char *)0x8C0C5121) >= (int)(*(signed char *)0x8C0C511F)) {
        (((struct oB_uchar *)0x8C0C5114)->v) = ((*(signed char *)0x8C0C5121) + 0x1);
    }
    t0 = *(signed char *)0x8C0C5121;
    if ((int)t0 <= (int)(*(signed char *)0x8C0C511E)) {
        (((struct oA_uchar *)0x8C0C5114)->v) = (t0 - 1);
    }
    return p_stTree;
}

int fn_p_stSetMaximalValues(int p_SuperObjPerso, int p_stTree)
{
    register int t4;
    register int t15;

    t4 = 0x0;
    if (((((struct o0_int *)0x8C0C5114)->v)) != 0) {
        t4 = (FUN_8c05bcb8(((((struct o0_int *)0x8C0C5114)->v))));
    }
    t15 = 0x0;
    if (((((struct o4_int *)0x8C0C5114)->v)) != 0) {
        t15 = (FUN_8c05bcb8(((((struct o4_int *)0x8C0C5114)->v))));
    }
    if ((int)(short)t15 > (int)(*(signed char *)0x8C0C511F)) {
        (((struct oB_uchar *)0x8C0C5114)->v) = t15;
    } else {
        if ((int)(short)t15 < (int)(*(signed char *)0x8C0C511E)) {
            (((struct oA_uchar *)0x8C0C5114)->v) = t15;
        }
    }
    if ((int)(short)t4 > (int)(*(signed char *)0x8C0C511D)) {
        (((struct o9_uchar *)0x8C0C5114)->v) = t4;
    } else {
        if ((int)(short)t4 < (int)(*(signed char *)0x8C0C511C)) {
            (((struct o8_uchar *)0x8C0C5114)->v) = t4;
        }
    }
    return p_stTree;
}

int fn_p_stSetDefaultFormatCharacter(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register float u3;
    register int t4;
    register float u6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u3 = *(float *)(((int)stk + 4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u6 = *(float *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c056960(u3, u6, (*(float *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stSelectDriver(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int fn_p_stMiscUltraProcedure(int p_SuperObjPerso, int p_stTree)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t5;
    register int t17;
    register int t34;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 90) {
        if (t1 != 0xEE) {
            if (t1 != 89) {
                if (t1 != 0xED) {
                    return p_stTree;
                }
                t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x8), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned char *)(((int)stk + 4)) = (*(signed char *)(((int)stk + 8)));
                *(unsigned char *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x8)) = (*(signed char *)(((int)stk + 4)));
                return t5;
            }
            *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x8), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            if ((*(int *)(((int)stk + 20))) == 8) {
                t17 = (int)(*(float *)(((int)stk + 8)));
            } else {
                t17 = (*(int *)(((int)stk + 8)));
            }
            fn_v3dDataFactorFrameRate((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))), t17);
            return (*(int *)(((int)stk + 4)));
        }
        *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC))) + 0x4)) = 0xCDCDCDCD;
        return p_stTree;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x8), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 20))) == 8) {
        t34 = (int)(*(float *)(((int)stk + 8)));
    } else {
        t34 = (*(int *)(((int)stk + 8)));
    }
    CS_fn_vSetCharacterPriority((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x14))), t34);
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stMiscNoProcedure(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((a5 - 12) + 0x0));
    switch (t0) {
    case 82:
        *(unsigned int *)0x8C0C762C = 0x0;
        break;
    case 81:
        t0 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
        if ((*(signed char *)((t0 + 0x10))) != 0) {
            t1 = (*(int *)((t0 + 0x4)));
        } else {
            t1 = (*(int *)((t0 + 0x8)));
        }
        t0 = *(int *)((t1 + 0x8));
        fn_vInitActionTable(t1);
        if ((*(int *)((t0 + 0x4))) == 0) {
            *(unsigned int *)((t1 + 0x4)) = 0x0;
        } else {
            *(unsigned int *)((t1 + 0x4)) = (*(int *)(((*(int *)((t0 + 0x4))) + 0x0)));
        }
        *(unsigned int *)0x8C0C5194 = 0x0;
        fn_vSetProcedureActionReturn(0xB);
        break;
    case 80:
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
        if (t0 != 0) {
            t1 = FUN_8c04a8b8(t0);
            if (t1 != 0) {
                t0 = fn_h_GetCurrentDNMIdCard(a4);
                if (t0 != 0) {
                    DNM_fn_vChangeIdCard(t1, t0);
                }
            }
        }
        break;
    case 79:
        FUN_8c052764();
        break;
    }
    return a5;
}

int fn_p_stMiscProcedure(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int R1;
    register int R2;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_3 = a4;
    v0_1 = a5;
    v0_5 = *(int *)(((v0_1 - 12) + 0x0));
    v0_0 = ((int (*)(int, int, int, int))(*(int *)(v0_1 + 4)))(v0_3, v0_1, (int)stk, a7);
    v0_7 = (v0_5);
    v0_1 = (0x8C123B08);
    v0_2 = (v0_3);
    v0_6 = (v0_5);
    v0_0 = (v0_0);
    v0_4 = ((*(int *)(((int)stk + 0))));
    if ((v0_5 == 91)) goto L_8C030252;
    if ((v0_7 == 0x132)) goto L_8C0302A0;
    if ((v0_7 != 0x130)) goto L_8C03021E;
    v0_4 = *(int *)(((int)stk + 0));
    v0_5 = *(int *)(((*(int *)((v0_2 + 0x4))) + 0x4));
    v0_6 = *(signed char *)((v0_5 + 0x24));
    v0_1 = (v0_4);
    v0_3 = (v0_6);
    v0_5 = (v0_5);
    if (((unsigned char)v0_6 != (unsigned char)v0_4)) goto L_8C030316;
    L_8C03040A:;
    return v0_0;
    L_8C030316:;
    if (((unsigned char)v0_3 == 0)) goto L_8C03036C;
    v0_3 = *(int *)((v0_2 + 0x8));
    v0_4 = (v0_3);
    v0_6 = (0x8C0909E6);
    if ((v0_3 == 0)) goto L_8C03036C;
    L_8C030324:;
    if (((*(int *)((v0_4 + 0x0))) != 2)) goto L_8C030366;
    v0_6 = *(int *)(((*(int *)((v0_4 + 0x4))) + 0x8));
    v0_3 = (v0_6);
    if ((v0_6 == 0)) goto L_8C030360;
    v0_3 = FUN_8c04a8b8(v0_3);
    v0_6 = (v0_3);
    if ((v0_3 == 0)) goto L_8C030360;
    if (((*(int *)((v0_6 + 0x4))) == 0)) goto L_8C030352;
    v0_3 = (FUN_8c08ebae((*(int *)((v0_6 + 0x4))))) != 1;
    if (v0_3) goto L_8C030352;
    v0_3 = (0x1);
    L_8C030354:;
    if (((unsigned char)v0_3 == 0)) goto L_8C030360;
    MEC_fn_vFreePlatformLink(v0_6, v0_4);
    L_8C030360:;
    fn_vReputCharacterSuperObjectAtTheWorld(v0_4);
    L_8C030366:;
    v0_3 = *(int *)((v0_4 + 0x14));
    v0_4 = (v0_3);
    if ((v0_3 != 0)) goto L_8C030324;
    L_8C03036C:;
    (((struct o24_uchar *)(v0_5))->v) = v0_1;
    HIE_fn_vChangeFather(v0_2, (*(int *)((v0_2 + 0x1C))), v0_1);
    goto L_8C03040A;
    L_8C030352:;
    v0_3 = (0x0);
    goto L_8C030354;
    L_8C03021E:;
    if ((v0_7 != 83)) goto L_8C030226;
    (((struct o1EC_uint *)(v0_1))->v) = (*(int *)(((*(int *)((v0_4 + 0x4))) + 0xC)));
    goto L_8C03040A;
    L_8C030226:;
    if ((v0_7 != 84)) goto L_8C03022E;
    fn_vForceActiveAnObject(v0_4);
    goto L_8C03040A;
    L_8C03022E:;
    if ((v0_7 != 85)) goto L_8C030236;
    fn_vDesactiveAnObject(v0_4);
    goto L_8C03040A;
    L_8C030236:;
    if (!((v0_7 != 87))) goto L_8C0303D4;
    if ((v0_7 != 86)) goto L_8C030246;
    goto L_8C0303D4;
    L_8C0303D4:;
    v0_3 = ((FUN_8c071ce0(((int)stk + 0))));
    v0_1 = (*(int *)0x8C0C7630) == 0;   /* manual: read after the call, as the original does (the call may write it) */
    if (v0_1) goto L_8C0303EE;
    v0_3 = (0x8C0B96E0);
    v0_1 = ((((v0_6 == 86)) ? 1 : 0));
    L_8C0303F4:;
    GAM_fn_vAskToChangeLevel(v0_3, v0_1);
    goto L_8C03040A;
    L_8C0303EE:;
    v0_1 = ((((v0_6 == 86)) ? 1 : 0));
    goto L_8C0303F4;
    L_8C030246:;
    if ((v0_7 != 88)) goto L_8C03024E;
    (((struct o0_uchar *)0x8C2DD1B0)->v) = (*(int *)(((int)stk + 0)));
    (((struct o1_uchar *)0x8C2DD1B0)->v) = 0x1;
    goto L_8C03040A;
    L_8C03024E:;
    goto L_8C03040A;
    L_8C0302A0:;
    v0_5 = *(int *)(((int)stk + 0));
    v0_4 = (v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C0302B2;
    fn_vSaveEngineClock();
    L_8C0302C0:;
    if ((((*(int *)(((*(int *)(((*(int *)((v0_2 + 0x4))) + 0x4))) + 0x20))) & 0x100000) != 0)) goto L_8C0302D0;
    goto L_8C03040A;
    L_8C0302D0:;
    (((struct oC36_uchar *)(v0_1))->v) = v0_4;
    goto L_8C03040A;
    L_8C0302B2:;
    if (((*(signed char *)((v0_1 + 0xC36))) == 0)) goto L_8C0302C0;
    fn_vLoadEngineClock();
    goto L_8C0302C0;
    L_8C030252:;
    v0_1 = (((struct o64_int *)(v0_1))->v);
    v0_3 = (v0_1);
    if (((*(int *)(((*(int *)((v0_4 + 0x4))) + 0x14))) == v0_1)) goto L_8C030262;
    goto L_8C03040A;
    L_8C030262:;
    *(unsigned int *)(((*(int *)((v0_4 + 0x4))) + 0x14)) = (v0_3 - 1);
    HIE_fn_vInvalidateHierarchy((*(int *)(((*(int *)((v0_4 + 0x4))) + 0xC))));
    goto L_8C03040A;
}

int fn_p_stMiscMoreProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t3;
    register int t6;
    register int t8;
    register int t12;
    register int t14;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 4))) == 92) {
        t8 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 0)) = t8;
        t12 = 0x0;
        if (t8 != 0) {
            t12 = (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0xC)));
        }
        t14 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 4)) = t14;
        t18 = 0x0;
        if (t14 != 0) {
            t18 = (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC)));
        }
        FUN_8c0527e0(t18, t12);
    }
    return t6;
}

int fn_p_stDynamProcedure(int p_SuperObjPerso, int p_stTree)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t5;
    register int t7;
    register int t10;
    register float u11;
    register int t12;
    register int t13;
    int t3;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if ((t1 == 0x9F) && (t3 = *(int *)0x8C123CF8, t3 != 0)) {
        t5 = *(int *)(((*(int *)((t3 + 0x4))) + 0x10));
        t7 = FUN_8c046dea((*(int *)((t5 + 0x4))));
        if (t7 == (*(int *)(((int)stk + 0)))) {
            t10 = *(int *)(((*(int *)(((int)stk + 0))) + 0x24));
            u11 = *(float *)0x8C030614;
            t12 = 0x0;
            t13 = 0x0;
            for (;;) {
                *(float *)((((0x138 + t5) + t12) + 0x0)) = u11;
                *(float *)((((t5 + 0x78) + t13) + 0x0)) = 0.0f;
                (((struct o4_float *)(((t5 + 0x78) + t13)))->v) = 0.0f;
                (((struct o8_float *)(((t5 + 0x78) + t13)))->v) = 0.0f;
                FUN_8c05e6ea(((0xD8 + t5) + t13), (t10 + 0x58));
                t12 = (t12 + 0x4);
                t13 = (t13 + 0xC);
                *(float *)((((0x138 + t5) + t12) + 0x0)) = u11;
                *(float *)((((t5 + 0x78) + t13) + 0x0)) = 0.0f;
                (((struct o4_float *)(((t5 + 0x78) + t13)))->v) = 0.0f;
                (((struct o8_float *)(((t5 + 0x78) + t13)))->v) = 0.0f;
                FUN_8c05e6ea(((0xD8 + t5) + t13), (t10 + 0x58));
                t12 = (t12 + 0x4);
                t13 = (t13 + 0xC);
                if ((unsigned int)t12 >= (unsigned int)0x20) {
                    break;
                }
            }
        }
    }
    return p_stTree;
}

int fn_p_stHitPointsProcedure(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t3;
    register int t4;
    register int t25;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 4));
    if (t3 != 0) {
        if (t3 != 1) {
            if (t3 != 2) {
                if (t3 != 3) {
                    if (t3 != 4) {
                        t25 = t2;
                        if (t3 != 5) {
                        } else {
                            t25 = (FUN_8c02fd70(a4, t2, t4));
                        }
                    } else {
                        t25 = (FUN_8c02fd38(a4, t2, t4));
                    }
                } else {
                    FUN_8c083018(t4);
                    t25 = t2;
                }
            } else {
                fn_vSetHitPointsToInitValue(t4);
                t25 = t2;
            }
        } else {
            *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            FUN_8c083008(t4, (*(int *)(((int)stk + 4))));
            t25 = (*(int *)(((int)stk + 0)));
        }
    } else {
        t25 = (FUN_8c02fd00(a4, t2, t4));
    }
    return t25;
}

int fn_p_stHitPointsMaxProcedure(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t3;
    register int t4;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 4));
    if (t3 != 6) {
        if (t3 != 7) {
            if (t3 != 8) {
                if (t3 != 9) {
                    t18 = t2;
                    if (t3 != 10) {
                    } else {
                        t18 = (FUN_8c02fe52(a4, t2, t4));
                    }
                } else {
                    t18 = (FUN_8c02fde0(a4, t2, t4));
                }
            } else {
                FUN_8c0830a0(t4);
                t18 = t2;
            }
        } else {
            fn_vSetHitPointsMaxToInitValue(t4);
            t18 = t2;
        }
    } else {
        t18 = (FUN_8c02fda8(a4, t2, t4));
    }
    return t18;
}

int fn_p_stListZDDZDEProcedure(int a4, int a5, int a6, int a7)
{
    int stk[13];
    int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t13;
    register int t14;
    register int t24;
    register int t28;
    register int t37;

    t1 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t3 = *(int *)(((int)stk + 12));
    if (t1 == 24) {
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        *(unsigned short *)(((int)stk + 8)) = (*(short *)(((int)stk + 12)));
        t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        FUN_8c073c8e(t3, a4, (*(short *)(((int)stk + 8))), (*(short *)(((int)stk + 12))));
    } else {
        t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t14 = *(int *)(((int)stk + 12));
        if (t1 == 18) {
            FUN_8c073bbe(t3, a4, 0x0, t14);
            t37 = t13;
        } else {
            if (t1 == 19) {
                FUN_8c073bbe(t3, a4, 0x1, t14);
                t37 = t13;
            } else {
                if ((t1 != 20) && (t1 != 21)) {
                    t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    *(unsigned short *)(((int)stk + 4)) = (*(short *)(((int)stk + 12)));
                } else {
                    FUN_8c087f46(((int)stk + 4));
                    t37 = t13;
                }
                if ((t1 != 20) && (t1 != 22)) {
                    if ((t1 == 21) || (t1 == 23)) {
                        t24 = (*(short *)(((int)stk + 4)));
                        *(int *)((int)stk + 0) = t24;
                        FUN_8c073c22(t3, a4, 0x1, t14, t24);
                    }
                } else {
                    t28 = (*(short *)(((int)stk + 4)));
                    *(int *)((int)stk + 0) = t28;
                    FUN_8c073c22(t3, a4, 0x0, t14, t28);
                }
            }
        }
    }
    return t37;
}

int fn_p_stListProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t2;
    register int t3;
    register int t4;
    register int t175;
    register int t14;
    register int t38;
    register int t40;
    register int t57;
    register int t59;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t95;
    register int t97;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register int t127;
    register int t129;
    register int t130;
    register int t131;
    register int t148;
    register int t150;
    register int t151;
    register int t152;
    register int t154;
    register int t165;
    register int t60;
    register int t61;
    int t76;
    register int t77;
    register int t78;
    register int t98;
    register int t99;
    int t109;
    register int t110;
    register int t111;
    register int t112;
    register int t139;
    int t155;
    register int t156;
    register int t158;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 24));
    t175 = t2;
    if ((unsigned int)(t3 - 25) < (unsigned int)0xD) {
        switch (((t3 - 25) << 1)) {
            case 0:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c0735a0(t4, (*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0xC))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 2:
            {
                t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t14 + 0x4)))))(a4, t14, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c0735cc(t4, (*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0xC))), (*(int *)(((int)stk + 8))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 4:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c0737de(t4, (*(int *)(((int)stk + 24))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 6:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c073768(t4, (*(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0xC))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 8:
            {
                t165 = (FUN_8c073de0(t4, 0x0, t2));
            }
                break;
            case 10:
            {
                t165 = (FUN_8c073de0(t4, 0x1, t2));
            }
                break;
            case 12:
            {
                t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t40 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t38 + 0x4)))))(a4, t38, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = t40;
                t165 = (FUN_8c073e6c(t4, (*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 8))), t40, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
            }
                break;
            case 14:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c073880(t4, (*(int *)(((int)stk + 24))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 16:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c0738f2(t4, (*(int *)(((int)stk + 24))));
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 18:
            {
                *(unsigned char *)((t4 + 0x0)) = 0x0;
                t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = t59;
                t64 = *(int *)0x8C2D03B0;
                t57 = *(int *)(((int)stk + 8));
                t62 = 0x8C2D03B0;
                t63 = (*(int *)((t64 + 0x8)));
                t65 = t2;
                for (;;) {
                    if (t63 == 0) {
                        break;
                    }
                    t65 = t63;
                    t66 = t63;
                    for (;;) {
                        if (t65 == 0) {
                            break;
                        }
                        t59 = (*(int *)((t65 + 0x0)));
                        if ((t59 == 2) && (t76 = *(int *)((t65 + 0x4)), t61 = t76, t77 = *(int *)((t61 + 0x0)), t62 = t77, t78 = *(int *)((t62 + 0x14)), t60 = t78, t60 == t57)) {
                            t59 = (*(signed char *)((t4 + 0x1)));
                            t61 = (*(signed char *)((t4 + 0x0)));
                            if ((unsigned int)t61 < (unsigned int)t59) {
                                t64 = t65;
                                t63 = t4;
                                t59 = (FUN_8c0735a0(t63, t64));
                                t63 = t65;
                                t64 = (*(int *)((t63 + 0x14)));
                                t65 = t64;
                                continue;
                            }
                            break;
                        }
                        t63 = t65;
                        t64 = (*(int *)((t63 + 0x14)));
                        t65 = t64;
                    }
                    t64 = t66;
                    t63 = (*(int *)((t64 + 0x8)));
                }
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 20:
            {
                *(unsigned char *)((t4 + 0x0)) = 0x0;
                t97 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = t97;
                t101 = *(int *)0x8C2D03B0;
                t95 = *(int *)(((int)stk + 8));
                t103 = *(int *)((t101 + 0x8));
                t100 = 0x8C2D03B0;
                t102 = t103;
                t104 = t2;
                for (;;) {
                    if (t103 == 0) {
                        break;
                    }
                    t104 = t103;
                    for (;;) {
                        if (t104 == 0) {
                            break;
                        }
                        t97 = (*(int *)((t104 + 0x0)));
                        if (t97 == 2) {
                            t99 = (*(int *)((t104 + 0x4)));
                            t100 = (*(int *)((t99 + 0xC)));
                            *(unsigned int *)(((int)stk + 4)) = t100;
                            if ((t100 != 0) && (t109 = *(int *)(((int)stk + 4)), t98 = t109, t110 = *(int *)((t98 + 0x0)), t111 = (t100 == 0), t100 = t110, t112 = *(int *)((t100 + 0x0)), t99 = t112, t99 == t95)) {
                                t97 = (*(signed char *)((t4 + 0x1)));
                                t98 = (*(signed char *)((t4 + 0x0)));
                                if ((unsigned int)t98 < (unsigned int)t97) {
                                    t102 = t104;
                                    t101 = t4;
                                    t97 = (FUN_8c0735a0(t101, t102));
                                    t101 = t104;
                                    t102 = (*(int *)((t101 + 0x14)));
                                    t104 = t102;
                                    continue;
                                }
                                break;
                            }
                            t101 = t104;
                            t102 = (*(int *)((t101 + 0x14)));
                            t104 = t102;
                            continue;
                        }
                        t101 = t104;
                        t102 = (*(int *)((t101 + 0x14)));
                        t104 = t102;
                    }
                    t102 = t103;
                    t101 = (*(int *)((t102 + 0x8)));
                    t103 = t101;
                }
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            case 22:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                t127 = *(int *)(((int)stk + 8));
                t130 = FUN_8c073d76(t4, 0x0);
                if (t130 != 0) {
                    t129 = t130;
                    t131 = 0x0;
                    for (;;) {
                        if ((*(int *)(((*(int *)(((*(int *)((t130 + 0x4))) + 0x0))) + 0x14))) == t127) {
                            t130 = t4;
                            t129 = (FUN_8c0737de(t130, t131));
                        } else {
                            t131 = (t131 + 0x1);
                            t139 = t130;
                        }
                        t130 = t139;
                        t130 = t4;
                        t129 = (FUN_8c073d76(t130, t131));
                        t130 = t129;
                        if (t130 == 0) {
                            break;
                        }
                    }
                }
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
            default:
            {
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                t148 = *(int *)(((int)stk + 8));
                t151 = FUN_8c073d76(t4, 0x0);
                if (t151 != 0) {
                    t150 = t151;
                    t152 = 0x0;
                    for (;;) {
                        t154 = *(int *)(((*(int *)((t151 + 0x4))) + 0xC));
                        if ((t154 != 0) && (t155 = *(int *)((t154 + 0x0)), t156 = *(int *)((t155 + 0x0)), t156 == t148)) {
                            t151 = t4;
                            t150 = (FUN_8c0737de(t151, t152));
                        } else {
                            t152 = (t152 + 0x1);
                            t158 = t151;
                        }
                        t151 = t158;
                        t151 = t4;
                        t150 = (FUN_8c073d76(t151, t152));
                        t151 = t150;
                        if (t151 == 0) {
                            break;
                        }
                    }
                }
                t165 = (*(int *)(((int)stk + 0)));
            }
                break;
        }
        t175 = t165;
    }
    return t175;
}

int fn_p_stListEnsembleProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t9;
    register int t10;
    register int t24;

    t1 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 0));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 0));
    if (t1 == 41) {
        FUN_8c073b40(t4, t6);
        t24 = t5;
    } else {
        t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t10 = *(int *)(((int)stk + 0));
        switch (t1) {
        case 38:
            FUN_8c0739a0(t4, t6, t10);
            break;
        case 39:
            FUN_8c073a4a(t4, t6, t10);
            break;
        case 40:
            FUN_8c073abc(t4, t6, t10);
            break;
        }
        t24 = t9;
    }
    return t24;
}

int fn_p_stLinkTableProcedure(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t3;
    register int t17;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 0));
    if (t3 != 93) {
        if (t3 != 94) {
        } else {
            *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10)) = (*(int *)(((int)stk + 8)));
        }
        t17 = t2;
    } else {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((int)stk + 8)));
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        FUN_8c083500(a4, (unsigned char)(*(signed char *)(((int)stk + 0))), (unsigned char)(*(signed char *)(((int)stk + 8))));
        t17 = (*(int *)(((int)stk + 4)));
    }
    return t17;
}

int fn_p_stBuildObjectTableFromTableAndStringProcedure(int a4, int a5, int a6, int a7)
{
    int stk[22];
    register int t2;
    register int t3;
    register int t40;
    register int t6;
    register int t7;
    register int t30;
    register int t15;
    register int t16;
    register int t17;
    register int t19;
    register int t23;
    register int t32;
    register int t33;
    register int t51;
    register int t53;
    register int t61;
    register int t63;
    register int t78;
    register int t80;
    register int t84;
    int t14;
    int t21;
    int t26;
    register float u58;
    register int t67;

    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x3C), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    t3 = *(int *)(((int)stk + 12));
    if (t3 != 96) {
        t40 = t2;
        if (t3 == 95) {
            t6 = *(int *)(((int)stk + 72));
            t7 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10));
            *(unsigned short *)(((int)stk + 12)) = (FUN_8c0835ba(t7));
            *(unsigned short *)(((int)stk + 16)) = (FUN_8c0835ba(t6));
            *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 12) + 0x3C), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
            t15 = FUN_8c071ce0((((int)stk + 12) + 0x3C));
            t30 = 0x0;
            if (((*(signed char *)((t15 + 0x0))) != 0) && (t14 = *(short *)(((int)stk + 12)), (int)t14 > 0)) {
                t16 = 0x0;
                for (;;) {
                    t17 = *(signed char *)((t15 + 0x0));
                    t19 = t17;
                    if ((0x2 & (unsigned char)(*(signed char *)((0x8C0BB9C8 + (unsigned char)t17)))) != 0) {
                        t19 = (t17 - 32);
                    }
                    t23 = 0x0;
                    if (((int)(short)(t19 - 32) >= 0) && (t21 = *(short *)(((int)stk + 16)), (int)(short)(t19 - 32) < (int)t21)) {
                        t23 = (t19 - 32);
                    }
                    FUN_8c08358a(t7, t6, t16, t23);
                    t15 = (t15 + 0x1);
                    t16 = (t16 + 0x1);
                    if (((*(signed char *)((t15 + 0x0))) != 0) && (t26 = *(short *)(((int)stk + 12)), (int)(short)t16 < (int)t26)) continue;
                    break;
                }
                t30 = t16;
            }
            t32 = *(short *)(((int)stk + 12));
            if ((int)(short)t30 < (int)t32) {
                t33 = t30;
                for (;;) {
                    FUN_8c08358a(t7, t6, t33, 0x0);
                    t33 = (t33 + 0x1);
                    if ((int)(short)t33 >= (int)t32) {
                        break;
                    }
                }
            }
            t40 = (*(int *)(((int)stk + 20)));
        }
        t84 = t40;
    } else {
        *(unsigned int *)(((int)stk + 16)) = (FUN_8c071ce0((((int)stk + 12) + 0x3C)));
        t51 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 12) + 0x3C), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
        t53 = *(int *)((t51 + 0x4));
        if ((*(int *)(((int)stk + 84))) == 8) {
            u58 = (*(float *)(((int)stk + 72)));
        } else {
            u58 = (float)(*(int *)(((int)stk + 72)));
        }
        t61 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t53))(a4, t51, (((int)stk + 12) + 0x3C), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
        t63 = *(int *)((t61 + 0x4));
        if ((*(int *)(((int)stk + 84))) == 8) {
            t67 = (int)(*(float *)(((int)stk + 72)));
        } else {
            t67 = (*(int *)(((int)stk + 72)));
        }
        *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t63))(a4, t61, (((int)stk + 12) + 0x3C), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
        if ((*(int *)(((int)stk + 84))) == 8) {
            t80 = (int)(*(float *)(((int)stk + 72)));
        } else {
            t80 = (*(int *)(((int)stk + 72)));
        }
        t78 = t67;
        if ((int)t67 < 0) {
            t78 = 0x0;
        }
        *(int *)((int)stk + 8) = 0xFFFFFFFF;
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = t80;
        TFMT_wPositionModulesAccordingToText((((int)stk + 0) + 0x18), a4, (*(int *)(((int)stk + 16))), t78, t80, 0x0, 0xFFFFFFFF, u58);
        t84 = (*(int *)(((int)stk + 12)));
    }
    return t84;
}

int fn_p_stModuleControlProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t4;
    register int t9;
    register int t34;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t4 = a5;
    if (t0 != 0xD8) {
        t4 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    t9 = *(int *)(((int)stk + 0));
    if (t0 != 98) {
        switch (t0) {
        case 97:
            fn_vTakeControlOfChannel((*(int *)((a4 + 0x4))), t9, 0x1);
            break;
        case 99:
            fn_vTakeControlOfChannel((*(int *)((a4 + 0x4))), t9, 0x0);
            break;
        case 0xD8:
            fn_vTakeControlOfChannel((*(int *)((a4 + 0x4))), 0xFFFF, 0x0);
            break;
        }
    } else {
        if ((int)(t9 - 1) >= 0) {
            t34 = (t9 - 1);
            for (;;) {
                fn_vTakeControlOfChannel((*(int *)((a4 + 0x4))), t34, 0x1);
                t34 = (t34 - 1);
                if ((int)t34 < 0) {
                    break;
                }
            }
        }
    }
    return t4;
}

int fn_p_stSaveGameProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t3;
    register int t15;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 101) {
        t15 = a5;
        if (t0 != 100) {
        } else {
            t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t15 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
    } else {
        fn_vChangeEngineMode(0x2);
        fn_vSetProcedureActionReturn(0x3);
        t15 = a5;
    }
    return t15;
}

int fn_p_stChangeActivationChannelProcedure(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t5;
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 4));
    t7 = *(int *)(((int)stk + 8));
    if (t6 != 102) {
        if (t6 != 103) {
        } else {
            fn_vActivateChannel((*(int *)(((int)stk + 0))), t7, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
        }
    } else {
        fn_vActivateChannel((*(int *)(((int)stk + 0))), t7, 0x1, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    }
    return t5;
}

int fn_p_stFogProcedure(int a4, int a5, int a6, int a7, float f4)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register float F2;
    register float F3;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    v0_7 = a4;
    v0_0 = a5;
    w0_0 = f4;
    v0_8 = *(int *)(((v0_0 - 12) + 0x0));
    v0_9 = (v0_8);
    v0_4 = (0x8C1410E8);
    v0_2 = (0x8C1410E0);
    v0_1 = (v0_7);
    v0_6 = (0x8C141104);
    v0_0 = (v0_0);
    v0_7 = ((*(signed char *)0x8C141100));
    v0_3 = (0x8C0C5374);
    v0_5 = (0x8C1410DC);
    if ((v0_8 == 42)) goto L_8C031372;
    if ((v0_9 == 43)) goto L_8C0313A6;
    if ((v0_9 == 44)) goto L_8C0313D0;
    if ((v0_9 != 45)) goto L_8C03135E;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_2 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_2) goto L_8C0314A8;
    w0_0 = ((*(float *)(((int)stk + 20))));
    L_8C0314B0:;
    *(float *)((v0_4 + 0x0)) = w0_0;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_2 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_2) goto L_8C0314CC;
    w0_0 = ((*(float *)(((int)stk + 20))));
    L_8C0314D4:;
    (((struct o8_float *)0x8C1410E4)->v) = w0_0;
    L_8C0314D8:;
    v0_9 = (v0_0);
    L_8C031572:;
    return v0_9;
    L_8C0314CC:;
    v0_1 = *(int *)(((int)stk + 20));
    w0_0 = ((float)v0_1);
    FPUL_ = (v0_1);
    goto L_8C0314D4;
    L_8C0314A8:;
    v0_2 = *(int *)(((int)stk + 20));
    w0_0 = ((float)v0_2);
    FPUL_ = (v0_2);
    goto L_8C0314B0;
    L_8C03135E:;
    if ((v0_9 != 46)) goto L_8C031366;
    if (((unsigned char)v0_7 == 0)) goto L_8C031570;
    v0_1 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C1410F0, (v0_6 + 0x14), 0x10);
    *(float *)((v0_5 + 0x0)) = (*(float *)((v0_6 + 0x0)));
    *(float *)((v0_2 + 0x0)) = ((((struct o4_float *)(v0_6))->v));
    (((struct o0_float *)0x8C1410E4)->v) = ((((struct o8_float *)(v0_6))->v));
    *(float *)((v0_4 + 0x0)) = ((((struct oC_float *)(v0_6))->v));
    w0_0 = (((struct o10_float *)(v0_6))->v);
    w0_1 = (*(float *)((v0_4 + 0x0)));
    w0_1 = w0_1 + w0_0 * (((*(float *)((v0_2 + 0x0))) - (*(float *)((v0_5 + 0x0)))));
    (((struct o8_float *)0x8C1410E4)->v) = w0_1;
    (((struct o1C_uchar *)0x8C1410E4)->v) = 0x0;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)0x8C140A64);
    w0_0 = (w0_0);
    L_8C031570:;
    v0_9 = (v0_0);
    goto L_8C031572;
    L_8C031366:;
    if ((v0_9 != 47)) goto L_8C03136E;
    if (((unsigned char)v0_7 != 0)) goto L_8C031570;
    v0_1 = ((int (*)(int, int, int))(FUN_0c187a88))((v0_6 + 0x14), 0x8C1410F0, 0x10);
    *(float *)((v0_6 + 0x0)) = (*(float *)((v0_5 + 0x0)));
    (((struct o4_float *)(v0_6))->v) = (*(float *)((v0_2 + 0x0)));
    (((struct o8_float *)(v0_6))->v) = ((((struct o0_float *)0x8C1410E4)->v));
    (((struct oC_float *)(v0_6))->v) = (*(float *)((v0_4 + 0x0)));
    w0_0 = *(float *)((v0_2 + 0x0));
    w0_1 = *(float *)((v0_5 + 0x0));
    (((struct o10_float *)(v0_6))->v) = ((((((struct o8_float *)0x8C1410E4)->v)) - (*(float *)((v0_4 + 0x0)))) / (w0_0 - w0_1));
    (((struct o1C_uchar *)0x8C1410E4)->v) = 0x1;
    *(unsigned char *)0x8C140A64 = (*(signed char *)((v0_3 + 0x0)));
    w0_0 = ((w0_0 - w0_1));
    goto L_8C031570;
    L_8C03136E:;
    goto L_8C031570;
    L_8C0313D0:;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_3 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_3) goto L_8C0313EA;
    w0_0 = ((*(float *)(((int)stk + 20))));
    L_8C0313F2:;
    *(float *)((v0_5 + 0x0)) = w0_0;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_3 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_3) goto L_8C03140E;
    w0_0 = ((*(float *)(((int)stk + 20))));
    L_8C031416:;
    *(float *)((v0_2 + 0x0)) = w0_0;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_2 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_2) goto L_8C031480;
    w0_0 = ((*(float *)(((int)stk + 20))));
    L_8C031488:;
    (((struct o0_float *)0x8C1410E4)->v) = w0_0;
    goto L_8C0314D8;
    L_8C031480:;
    v0_1 = *(int *)(((int)stk + 20));
    w0_0 = ((float)v0_1);
    FPUL_ = (v0_1);
    goto L_8C031488;
    L_8C03140E:;
    v0_3 = *(int *)(((int)stk + 20));
    w0_0 = ((float)v0_3);
    FPUL_ = (v0_3);
    goto L_8C031416;
    L_8C0313EA:;
    v0_3 = *(int *)(((int)stk + 20));
    w0_0 = ((float)v0_3);
    FPUL_ = (v0_3);
    goto L_8C0313F2;
    L_8C0313A6:;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0));
    FUN_8c0723e0((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x4));
    v0_0 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C1410F0, (((int)stk + 0) + 0x4), 0x10);
    v0_9 = ((*(int *)(((int)stk + 0))));
    goto L_8C031572;
    L_8C031372:;
    v0_0 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_0 + 0x4)))))(v0_1, v0_0, (((int)stk + 0) + 0x14), a7, w0_0)));
    v0_2 = (*(int *)(((int)stk + 32))) != 8;
    if (v0_2) goto L_8C031390;
    w0_0 = *(float *)(((int)stk + 20));
    v0_7 = ((int)w0_0);
    FPUL_ = ((int)w0_0);
    L_8C031392:;
    if (((unsigned char)v0_7 == 0)) goto L_8C03139E;
    *(unsigned char *)((v0_3 + 0x0)) = 0x1;
    goto L_8C0314D8;
    L_8C03139E:;
    *(unsigned char *)((v0_3 + 0x0)) = 0x0;
    goto L_8C0314D8;
    L_8C031390:;
    v0_7 = ((*(int *)(((int)stk + 20))));
    goto L_8C031392;
}

int fn_p_stPersoLightProcedure(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t1;
    register int t8;
    register int t10;
    register int t122;
    register int t25;
    register int t27;
    register int t47;
    register int t70;
    register int t72;
    register int t88;
    register int t90;
    register int t93;
    register int t95;
    register int t130;
    register int t119;
    register float u32;
    register float u42;
    register float u54;
    register float u65;
    register float u82;
    register float u100;
    register float u110;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t8 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t8 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t10 = *(int *)((t8 + 0x1C));
    if (t10 == 0) {
        t130 = (FUN_8c072fcc(a5));
    } else {
        t122 = a5;
        if ((unsigned int)(t1 - 104) >= (unsigned int)0xB) {
        } else {
            switch (((t1 - 104) << 1)) {
                case 0:
                {
                    FUN_8c05096c(t10, 0x1);
                    t119 = a5;
                }
                    break;
                case 2:
                {
                    FUN_8c05096c(t10, 0x0);
                    t119 = a5;
                }
                    break;
                case 4:
                {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c0723e0((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
                    FUN_8c050ae0(t10, (*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 16))), (*(float *)(((int)stk + 20))), (*(float *)(((int)stk + 24))));
                    t119 = (*(int *)(((int)stk + 4)));
                }
                    break;
                case 6:
                {
                    t25 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t27 = *(int *)((t25 + 0x4));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u32 = (*(float *)(((int)stk + 28)));
                    } else {
                        u32 = (float)(*(int *)(((int)stk + 28)));
                    }
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t27))(a4, t25, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u42 = (*(float *)(((int)stk + 28)));
                    } else {
                        u42 = (float)(*(int *)(((int)stk + 28)));
                    }
                    FUN_8c0509a8(t10, u32, u42);
                    t119 = (*(int *)(((int)stk + 4)));
                }
                    break;
                case 8:
                {
                    t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u54 = (*(float *)(((int)stk + 28)));
                    } else {
                        u54 = (float)(*(int *)(((int)stk + 28)));
                    }
                    FUN_8c050a5c(t10, u54);
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t47 + 0x4)))))(a4, t47, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u65 = (*(float *)(((int)stk + 28)));
                    } else {
                        u65 = (float)(*(int *)(((int)stk + 28)));
                    }
                    FUN_8c050aa6(t10, u65);
                    t119 = (*(int *)(((int)stk + 4)));
                }
                    break;
                case 10:
                {
                    t70 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t72 = 0x0;
                    if ((unsigned char)(*(int *)(((int)stk + 28))) != 0) {
                        t72 = 0x1;
                    }
                    *(unsigned char *)(((int)stk + 8)) = t72;
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t70 + 0x4)))))(a4, t70, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u82 = (*(float *)(((int)stk + 28)));
                    } else {
                        u82 = (float)(*(int *)(((int)stk + 28)));
                    }
                    FUN_8c050bc0(t10, (*(signed char *)(((int)stk + 8))), u82);
                    t119 = (*(int *)(((int)stk + 4)));
                }
                    break;
                case 12:
                {
                    t88 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t90 = 0x0;
                    if ((unsigned char)(*(int *)(((int)stk + 28))) != 0) {
                        t90 = 0x1;
                    }
                    *(unsigned char *)(((int)stk + 8)) = t90;
                    t93 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t88 + 0x4)))))(a4, t88, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t95 = *(int *)((t93 + 0x4));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u100 = (*(float *)(((int)stk + 28)));
                    } else {
                        u100 = (float)(*(int *)(((int)stk + 28)));
                    }
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t95))(a4, t93, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u110 = (*(float *)(((int)stk + 28)));
                    } else {
                        u110 = (float)(*(int *)(((int)stk + 28)));
                    }
                    FUN_8c050be0(t10, (*(signed char *)(((int)stk + 8))), u100, u110);
                    t119 = (*(int *)(((int)stk + 4)));
                }
                    break;
                case 14:
                {
                    FUN_8c050948(t10, 0x1, 0x8C0C76FC, a7);
                    t119 = a5;
                }
                    break;
                case 16:
                {
                    FUN_8c050948(t10, 0x2, 0x8C0C76FC, a7);
                    t119 = a5;
                }
                    break;
                case 18:
                {
                    FUN_8c050948(t10, 0x3, 0x8C0C76FC, a7);
                    t119 = a5;
                }
                    break;
                default:
                {
                    FUN_8c050948(t10, 0x4, 0x8C0C76FC, a7);
                    t119 = a5;
                }
                    break;
            }
            t122 = t119;
        }
        t130 = t122;
    }
    return t130;
}

int fn_p_stSoundProcedure(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t19;
    register int t27;
    register int t36;

    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 4) + 0xC), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x0)) = (*(int *)(((int)stk + 16)));
    t7 = *(int *)(((int)stk + 8));
    t8 = (((struct o0_int *)0x8C2D105C)->v);
    switch (t7) {
    case 115:
        t36 = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
        *(int *)((int)stk + 0) = t36;
        SND_fn_lSendRequestSound((*(int *)(((int)stk + 4))), t8, 0x0, 0x0, t36);
        break;
    case 117:
        t27 = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
        *(int *)((int)stk + 0) = t27;
        SND_fn_lSendRequestSound(0xFFFFFFFF, ((((struct o8_int *)0x8C2D105C)->v)), 0x0, 0x0, t27);
        break;
    case 118:
        t19 = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
        *(int *)((int)stk + 0) = t19;
        SND_fn_lSendRequestSound(0xFFFFFFFF, t8, 0x0, 0x0, t19);
        break;
    case 119:
        t10 = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
        *(int *)((int)stk + 0) = t10;
        SND_fn_lSendRequestSound(0xFFFFFFFF, ((((struct o4_int *)0x8C2D105C)->v)), 0x0, 0x0, t10);
        break;
    }
    return t5;
}

int fn_p_stKeyboardProcedure(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t3 = *(int *)(((int)stk + 0));
    t4 = *(int *)(((int)stk + 8));
    if (t3 != 64) {
        if (t3 != 65) {
        } else {
            FUN_8c05c228(t4);
        }
    } else {
        FUN_8c05c234(t4);
    }
    return (*(int *)(((int)stk + 4)));
}

void AI_v_InternalChangeComportProcedure(int p_stIntelOrReflex, int p_stComport, int bContinueExecution)
{
    int stk[1];
    register int t1;
    int t2;

    *(unsigned char *)(((int)stk + 0)) = bContinueExecution;
    if ((*(int *)((p_stIntelOrReflex + 0x8))) != p_stComport) {
        t1 = fn_ucChangeComportIntell(p_stIntelOrReflex, p_stComport);
        if (((unsigned char)t1 != 0) && (t2 = *(signed char *)(((int)stk + 0)), t2 == 0)) {
            *(unsigned int *)0x8C0C5194 = 0x0;
            fn_vSetProcedureActionReturn(0x8);
    return;
        }
        return;
    }
}

int fn_p_stChangeComportIntelligenceProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t5;
    register int t8;
    register int t13;
    int t10;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
    t8 = *(int *)(((*(int *)(((*(int *)((t5 + 0x4))) + 0xC))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t13 = 0x1;
    if ((t5 == a4) && (t10 = *(signed char *)((t8 + 0x10)), t10 != 0)) {
        t13 = 0x0;
    }
    AI_v_InternalChangeComportProcedure((*(int *)((t8 + 0x4))), (*(int *)(((int)stk + 4))), t13);
    *(unsigned int *)((t8 + 0x1C)) = 0x0;
    *(unsigned int *)((t8 + 0x14)) = 0x0;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stChangeComportReflexProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t5;
    register int t8;
    register int t13;
    int t10;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
    t8 = *(int *)(((*(int *)(((*(int *)((t5 + 0x4))) + 0xC))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t13 = 0x1;
    if ((t5 == a4) && (t10 = *(signed char *)((t8 + 0x10)), t10 == 0)) {
        t13 = 0x0;
    }
    AI_v_InternalChangeComportProcedure((*(int *)((t8 + 0x8))), (*(int *)(((int)stk + 4))), t13);
    *(unsigned int *)((t8 + 0x20)) = 0x0;
    *(unsigned int *)((t8 + 0x18)) = 0x0;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stChangeMyComportIntelligenceProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t3 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    AI_v_InternalChangeComportProcedure((*(int *)((t3 + 0x4))), (*(int *)(((int)stk + 4))), ((((*(signed char *)((t3 + 0x10))) == 0)) ? 1 : 0));
    *(unsigned int *)((t3 + 0x1C)) = 0x0;
    *(unsigned int *)((t3 + 0x14)) = 0x0;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stChangeMyComportReflexProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t3 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    AI_v_InternalChangeComportProcedure((*(int *)((t3 + 0x8))), (*(int *)(((int)stk + 4))), (*(signed char *)((t3 + 0x10))));
    *(unsigned int *)((t3 + 0x20)) = 0x0;
    *(unsigned int *)((t3 + 0x18)) = 0x0;
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stChangeMyComportIntelligenceAndReflexProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t3 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    AI_v_InternalChangeComportProcedure((*(int *)((t3 + 0x4))), (*(int *)(((int)stk + 0))), 0x0);
    AI_v_InternalChangeComportProcedure((*(int *)((t3 + 0x8))), (*(int *)(((int)stk + 8))), 0x0);
    *(unsigned int *)((t3 + 0x1C)) = 0x0;
    *(unsigned int *)((t3 + 0x14)) = 0x0;
    *(unsigned int *)((t3 + 0x20)) = 0x0;
    *(unsigned int *)((t3 + 0x18)) = 0x0;
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stTurnProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t16;
    register int t17;
    register int t18;
    register int t25;
    register float u28;
    register float u31;
    register float u32;
    register float u11;

    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if ((*(int *)(((int)stk + 24))) == 8) {
        u11 = (*(float *)(((int)stk + 12)));
    } else {
        u11 = (float)(*(int *)(((int)stk + 12)));
    }
    t16 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    if (t16 != 0) {
        t17 = FUN_8c04a8b8(t16);
        if (t17 != 0) {
            t18 = *(int *)(((int)stk + 8));
            if (t18 != 0x87) {
                if (t18 != 0x88) {
                } else {
                    MEC_vTurnAroundZAxis(t17, (u11 * 0.0174532924f));
                }
            } else {
                t25 = *(int *)0x8C123BBC;
                u28 = (float)t25;
                if ((int)t25 < 0) {
                    u28 = ((float)t25 + 4.2949673e+09f);
                }
                u31 = (u11 * 0.0174532924f);
                u32 = (u31 * u28);
                MEC_vTurnAroundZAxis(t17, (u32 * 0.000999999931f));
            }
        }
    }
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stTurnPersoProcedure(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t5;
    register int t10;
    register int t11;
    register int t73;
    register int t12;
    register int t16;
    register int t25;
    register int t27;
    register int t35;
    register int t37;
    register float u32;
    register float u42;
    register float u52;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8));
    t11 = *(int *)(((*(int *)(((*(int *)(((int)stk + 32))) + 0x4))) + 0xC));
    t73 = t5;
    if (t10 == 0) {
    } else {
        t12 = FUN_8c04a8b8(t10);
        t73 = t5;
        if (t12 == 0) {
        } else {
            POS_fn_vGetTranslationVector((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x8));
            t16 = *(int *)(((int)stk + 4));
            if (t16 != 0x89) {
                if (t16 != 0x8A) {
                } else {
                    POS_fn_vGetTranslationVector((*(int *)((t11 + 0x24))), (((int)stk + 0) + 0x14));
                    FUN_8c05e612((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
                    MEC_vTurnAbsolute(t12, (((int)stk + 0) + 0x14));
                }
                t73 = t5;
            } else {
                t25 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t27 = *(int *)((t25 + 0x4));
                if ((*(int *)(((int)stk + 44))) == 8) {
                    u32 = (*(float *)(((int)stk + 32)));
                } else {
                    u32 = (float)(*(int *)(((int)stk + 32)));
                }
                t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t27))(a4, t25, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t37 = *(int *)((t35 + 0x4));
                if ((*(int *)(((int)stk + 44))) == 8) {
                    u42 = (*(float *)(((int)stk + 32)));
                } else {
                    u42 = (float)(*(int *)(((int)stk + 32)));
                }
                t73 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t37))(a4, t35, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                if ((*(int *)(((int)stk + 44))) == 8) {
                    u52 = (*(float *)(((int)stk + 32)));
                } else {
                    u52 = (float)(*(int *)(((int)stk + 32)));
                }
                *(float *)(((int)stk + 20)) = u32;
                *(float *)(((int)stk + 24)) = u42;
                *(float *)(((int)stk + 28)) = u52;
                POS_fn_vMulMatrixVertex((((int)stk + 0) + 0x14), (*(int *)((t11 + 0x24))), (((int)stk + 0) + 0x14));
                FUN_8c05e612((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
                MEC_vTurnAbsolute(t12, (((int)stk + 0) + 0x14));
            }
        }
    }
    return t73;
}

int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t4;
    register int t5;
    register int t10;
    register int t11;
    register int t14;
    register int t20;
    register int t21;
    register int t22;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 4)) = a4;
    }
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t5 = *(int *)(((int)stk + 8));
    t10 = t4;
    t11 = 0x0;
    if (t1 == 75) {
        t11 = *(int *)(((int)stk + 8));
        t10 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    }
    *(int *)((int)stk + 0) = 0x0;
    t14 = PLA_fn_bSetNewState((*(int *)(((int)stk + 4))), t5, (((t1 == 73)) ? 1 : 0), t11, 0x0);
    if ((unsigned char)t14 != 0) {
        t20 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x8));
        if (t20 != 0) {
            t21 = FUN_8c04a8b8(t20);
            if (t21 != 0) {
                t22 = FUN_8c0841c4(t5);
                if ((*(int *)((t21 + 0x4))) != t22) {
                    DNM_fn_vChangeIdCard(t21, t22);
                }
            }
        }
    } else {
        fn_vSetProcedureActionReturn(0x2);
    }
    return t10;
}

int fn_p_stChangeActionRandomProcedure(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t2;
    register int t3;
    register int t7;
    register int t8;
    register int t9;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t2 = *(int *)(((int)stk + 4));
    t3 = FUN_8c054e48(a4, t2);
    if ((unsigned char)t3 != 0) {
        t7 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
        if (t7 != 0) {
            t8 = FUN_8c04a8b8(t7);
            if (t8 != 0) {
                t9 = FUN_8c0841c4(t2);
                if ((*(int *)((t8 + 0x4))) != t9) {
                    DNM_fn_vChangeIdCard(t8, t9);
                }
            }
        }
    } else {
        fn_vSetProcedureActionReturn(0x2);
    }
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stDisplayProcedure(int p_SuperObjPerso, int p_stTree)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t8;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 == 120) {
        t8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x2C));
        (((struct oF8_uint *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v) = (t8 | 0x8);
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x2C)) = (t8 | 0x8);
    }
    return p_stTree;
}

int fn_p_stTransparenceProcedure(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[5];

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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    v0_6 = a4;
    v0_7 = a5;
    v0_2 = a7;
    w0_0 = f4;
    w0_1 = f5;
    v0_8 = *(int *)0x8C0C76FC;
    v0_3 = (v0_6);
    v0_5 = (0x0);
    v0_0 = ((*(int *)(((v0_7 - 12) + 0x0))));
    v0_4 = (0x0);
    v0_1 = (v0_7);
    v0_6 = (v0_8);
    v0_7 = (0x0);
    v0_9 = (0x8C0C76FC);
    if ((v0_8 == 0)) goto L_8C032032;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)((v0_9 + 0x0)) = v0_7;
    L_8C032034:;
    v0_6 = (v0_0);
    v0_1 = ((((int (*)(int, int, int, int, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, (((int)stk + 0) + 0x4), v0_2, w0_0, w0_1)));
    if ((v0_0 == 16)) goto L_8C0320A0;
    if ((v0_6 == 17)) goto L_8C0320A0;
    if ((v0_6 == 12)) goto L_8C0320F6;
    if (!((v0_6 != 14))) goto L_8C032160;
    if ((v0_6 != 15)) goto L_8C032060;
    goto L_8C032160;
    L_8C032160:;
    v0_5 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v);
    v0_0 = ((*(int *)(((int)stk + 4))));
    v0_4 = (v0_5);
    v0_1 = ((((int (*)(int, int, int, int, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, (((int)stk + 0) + 0x4), v0_2, w0_0, w0_1)));
    if ((v0_5 == 0)) goto L_8C032210;
    v0_6 = (v0_0);
    if ((v0_4 == 0)) goto L_8C032198;
    v0_7 = ((*(int *)(((((((unsigned short)v0_6 << 2) + (unsigned short)v0_6) << 2) + v0_4) + 0x0))));
    L_8C03219A:;
    v0_4 = (v0_7);
    if ((v0_7 == 0)) goto L_8C032210;
    v0_5 = (0x1);
    L_8C0321A2:;
    v0_6 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x2C))));
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_8C0321E0;
    v0_6 = ((v0_6 & 0xFFFFFFF7));
    L_8C0321F4:;
    if (((unsigned char)v0_5 != 0)) goto L_8C03220C;
    (((struct oF8_uint *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v) = v0_6;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x2C)) = v0_6;
    L_8C032210:;
    return v0_1;
    L_8C03220C:;
    *(unsigned int *)((v0_4 + 0x2C)) = v0_6;
    goto L_8C032210;
    L_8C0321E0:;
    v0_6 = ((v0_6 | 0x8));
    if (((unsigned char)v0_5 == 0)) goto L_8C0321F4;
    *(unsigned int *)((v0_4 + 0x30)) = ((*(int *)((v0_4 + 0x30))) & 0xFFFEFFFF);
    goto L_8C0321F4;
    L_8C032198:;
    v0_7 = (0x0);
    goto L_8C03219A;
    L_8C032060:;
    if ((v0_6 != 11)) goto L_8C032068;
    goto L_8C0321A2;
    L_8C032068:;
    goto L_8C032210;
    L_8C0320F6:;
    if (((*(int *)(((int)stk + 16))) != 8)) goto L_8C032102;
    w0_0 = ((*(float *)(((int)stk + 4))));
    L_8C03210A:;
    w0_1 = (0.0f);
    if ((!(0.0f > w0_0))) goto L_8C032140;
    w0_0 = (w0_1);
    L_8C03214A:;
    v0_2 = *(int *)(((int)stk + 0));
    (((struct o38_float *)(v0_2))->v) = w0_0;
    v0_6 = (v0_2);
    if ((v0_0 != 12)) goto L_8C032210;
    FUN_8c054420((*(int *)(((int)stk + 0))));
    goto L_8C032210;
    L_8C032140:;
    w0_1 = (255.0f);
    if ((!(w0_0 > 255.0f))) goto L_8C03214A;
    w0_0 = (w0_1);
    goto L_8C03214A;
    L_8C032102:;
    v0_2 = *(int *)(((int)stk + 4));
    w0_0 = ((float)v0_2);
    FPUL_ = (v0_2);
    goto L_8C03210A;
    L_8C0320A0:;
    v0_6 = (((struct oA0_int *)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0)))))->v);
    v0_5 = ((*(int *)(((int)stk + 4))));
    v0_4 = (v0_6);
    v0_1 = ((((int (*)(int, int, int, int, float, float))((*(int *)((v0_1 + 0x4)))))(v0_3, v0_1, (((int)stk + 0) + 0x4), v0_2, w0_0, w0_1)));
    if ((v0_6 != 0)) goto L_8C0320C6;
    goto L_8C032210;
    L_8C0320C6:;
    v0_7 = (v0_5);
    if ((v0_4 == 0)) goto L_8C0320DC;
    v0_6 = ((*(int *)(((((((unsigned short)v0_7 << 2) + (unsigned short)v0_7) << 2) + v0_4) + 0x0))));
    L_8C0320DE:;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    if ((v0_6 != 0)) goto L_8C0320EA;
    goto L_8C032210;
    L_8C0320EA:;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x30)) = (0x10000 | (*(int *)(((*(int *)(((int)stk + 0))) + 0x30))));
    goto L_8C0320F6;
    L_8C0320DC:;
    v0_6 = (0x0);
    goto L_8C0320DE;
    L_8C032032:;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    goto L_8C032034;
}

int fn_p_stVisualGameMaterialProcedure(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t2;
    register int t3;
    register int t6;
    register int t12;
    register int t94;
    register int t54;
    register int t56;
    register int t100;
    register int t91;
    register int t26;
    register float u61;
    register float u71;
    register int t86;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 28));
    t6 = 0x0;
    if (t3 != 0) {
        t6 = (FUN_8c05a3fa(t3));
    }
    if (t6 == 0) {
        t100 = (FUN_8c072fcc((*(int *)(((int)stk + 8)))));
    } else {
        t12 = *(int *)(((int)stk + 0));
        t94 = t2;
        if ((unsigned int)(t12 - 0x8D) >= (unsigned int)0xA) {
        } else {
            switch (((t12 - 0x8D) << 1)) {
                case 0:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c0723e0((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
                    GLI_xSetMaterialColor(t6, (((int)stk + 0) + 0xC));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 2:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    GLI_xGetMaterialSpecularCoef(t6, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        t26 = (int)(*(float *)(((int)stk + 28)));
                    } else {
                        t26 = (*(int *)(((int)stk + 28)));
                    }
                    *(unsigned int *)(((int)stk + 4)) = t26;
                    GLI_xSetMaterialSpecularCoef(t6, t26, (((int)stk + 0) + 0xC));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 4:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    GLI_xGetMaterialSpecularCoef(t6, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC));
                    FUN_8c0723e0((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
                    GLI_xSetMaterialSpecularCoef(t6, (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 6:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c0723e0((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
                    GLI_xSetMaterialDiffuseCoef(t6, (((int)stk + 0) + 0xC));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 8:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c0723e0((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
                    GLI_xSetMaterialAmbientCoef(t6, (((int)stk + 0) + 0xC));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 10:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c011be8(t6, (*(int *)(((int)stk + 28))));
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 12:
                {
                    t54 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t56 = *(int *)((t54 + 0x4));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u61 = (*(float *)(((int)stk + 28)));
                    } else {
                        u61 = (float)(*(int *)(((int)stk + 28)));
                    }
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t56))(a4, t54, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        u71 = (*(float *)(((int)stk + 28)));
                    } else {
                        u71 = (float)(*(int *)(((int)stk + 28)));
                    }
                    GLI_xSetMaterialTextureScrollingCoef(t6, 0x0, 0x1, u61, u71);
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 14:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    GLI_vLockAnimatedTexture(t6);
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
                case 16:
                {
                    GLI_vUnLockAnimatedTexture(t6);
                    t91 = t2;
                }
                    break;
                default:
                {
                    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    if ((*(int *)(((int)stk + 40))) == 8) {
                        t86 = (int)(*(float *)(((int)stk + 28)));
                    } else {
                        t86 = (*(int *)(((int)stk + 28)));
                    }
                    GLI_vSetCurrentAnimatedTextureNumber(t6, t86);
                    t91 = (*(int *)(((int)stk + 0)));
                }
                    break;
            }
            t94 = t91;
        }
        t100 = t94;
    }
    return t100;
}

int fn_p_stMenuAndVignetteProcedure(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 121) {
        if (t0 != 122) {
        } else {
            FUN_8c082e60();
        }
        return a5;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c071ce0((((int)stk + 0) + 0x4));
    FUN_8c082e60();
    return (*(int *)(((int)stk + 0)));
}

int fn_p_st_SinusEffect_SetFreq(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t2;
    register int t5;
    register int t12;
    register int t14;
    register int t10;

    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (short)(*(int *)(((int)stk + 12)));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (short)(*(int *)(((int)stk + 12)));
    t12 = t5;
    t14 = 0x0;
    if ((*(int *)(((int)stk + 8))) == 59) {
        t10 = *(int *)(((int)stk + 12));
        t12 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        t14 = (short)t10;
    }
    FUN_8c03aa9a((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t14);
    return t12;
}

int fn_p_st_SinusEffect_SetAmplitude(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register float u2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    u2 = *(float *)0x8C0326A4;
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) * u2);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x4)))->v)) * u2);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x4)))->v)) * u2);
    FUN_8c03ab40((((int)stk + 0) + 0x4));
    return (*(int *)(((int)stk + 0)));
}

int fn_p_st_SinusEffect_SetRLIParams(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t2;
    register float u4;
    register int t5;
    register float u7;
    register float u9;

    t1 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u4 = *(float *)(((int)stk + 4));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    u7 = *(float *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    u9 = *(float *)(((int)stk + 4));
    if (t1 == 61) {
        FUN_8c03ad40(u4, u7, u9);
    } else {
        if (t1 == 60) {
            FUN_8c03ace8(u4, u7, u9);
        }
    }
    return (*(int *)(((int)stk + 0)));
}

int fn_p_st_SinusEffect_SetState(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t2;
    register int t4;
    register int t19;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t2 = *(int *)(((int)stk + 4));
    if ((int)(signed char)t2 < (int)0x40) {
        FUN_8c03aa7a(t2);
    } else {
        t4 = FUN_8c03aa8c();
        t19 = (t4 & 0xFFFFFFFE);
        if ((signed char)t2 != 64) {
            t19 = (t4 | 0x1);
            if ((signed char)t2 != 65) {
                t19 = (t4 & 0xFFFFFFFD);
                if ((signed char)t2 != 66) {
                    t19 = (t4 | 0x2);
                    if ((signed char)t2 != 67) {
                        t19 = t4;
                    }
                }
            }
        }
        FUN_8c03aa86(t19);
    }
    return (*(int *)(((int)stk + 0)));
}

int fn_p_st_SPO_SetDrawFlag(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    int t9;
    register int t10;
    register int t14;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = *(int *)(((int)stk + 4));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((int)stk + 4));
    if ((t3 != 0) && (((int)t6 >= 0) && ((int)t6 <= (int)0x1F))) {
        t9 = *(int *)((t3 + 0x2C));
        t10 = t8;
        if (t8 == 2) {
            t10 = ((((((int)0x1 << (int)t6) & t9) == 0)) ? 1 : 0);
        }
        t14 = (t9 & (~((int)0x1 << (int)t6)));
        if (t10 != 0) {
            t14 = (t9 | ((int)0x1 << (int)t6));
            if (t10 != 1) {
                t14 = t9;
            }
        }
        *(unsigned int *)((t3 + 0x2C)) = t14;
    }
    return t7;
}

int fn_p_st_SPO_SetEngineDisplayModeFlag(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t2;
    register int t4;
    register int t6;
    register int t7;
    register int t10;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t4 = *(int *)(((int)stk + 8));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))((*(int *)(((int)stk + 0))), t2, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((int)stk + 8));
    if (((int)t4 >= 0) && ((int)t4 <= (int)0x1F)) {
        t10 = t7;
        if (t7 == 2) {
            t10 = (((((*(int *)0x8C123B68) & ((int)0x1 << (int)t4)) == 0)) ? 1 : 0);
        }
        if (t10 != 0) {
            if (t10 != 1) {
            } else {
                *(unsigned int *)0x8C123B68 = ((*(int *)0x8C123B68) | ((int)0x1 << (int)t4));
            }
        } else {
            *(unsigned int *)0x8C123B68 = ((*(int *)0x8C123B68) & (~((int)0x1 << (int)t4)));
        }
    }
    return t6;
}

int fn_p_st_ACT_SetDrawFlag(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t5;
    register int t6;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    int t13;
    register int t14;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((int)stk + 4));
    t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((int)stk + 4));
    if ((t5 != 0) && (((int)t8 >= 0) && ((int)t8 <= (int)0x1F))) {
        t12 = *(int *)(((*(int *)((t5 + 0x4))) + 0x0));
        t13 = (((struct oF8_int *)(t12))->v);
        t14 = t10;
        if (t10 == 2) {
            t14 = ((((((int)0x1 << (int)t8) & t13) == 0)) ? 1 : 0);
        }
        t18 = (t13 & (~((int)0x1 << (int)t8)));
        if (t14 != 0) {
            t18 = (t13 | ((int)0x1 << (int)t8));
            if (t14 != 1) {
                t18 = t13;
            }
        }
        *(unsigned int *)((t5 + 0x2C)) = t18;
        (((struct oF8_uint *)(t12))->v) = t18;
    }
    return t9;
}

int fn_p_stSkipLoop(int p_stTreeInit)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(short *)((p_stTreeInit + 0x8))) != 0) {
        t0 = *(short *)((p_stTreeInit + 0x8));
        return (((((unsigned short)t0 << 1) + (unsigned short)t0) << 2) + p_stTreeInit);
    }
    t0 = p_stTreeInit;
    if ((unsigned char)(*(signed char *)((p_stTreeInit + 0xB))) != 8) {
        t1 = p_stTreeInit;
        t2 = 0x0;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 4) {
                t3 = *(int *)((t1 + 0x0));
                if (t3 == 76) {
                    t2 = (t2 + 0x1);
                    t1 = (t1 + 0xC);
                    if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                        *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t1 - p_stTreeInit) / (int)0xC));
                        return t1;
                    }
                    continue;
                }
                if (t3 == 77) {
                    t2 = (t2 - 1);
                    if ((int)t2 <= 0) {
                        break;
                    }
                    t1 = (t1 + 0xC);
                    if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                        *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t1 - p_stTreeInit) / (int)0xC));
                        return t1;
                    }
                    continue;
                }
                t1 = (t1 + 0xC);
                if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                    *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t1 - p_stTreeInit) / (int)0xC));
                    return t1;
                }
                continue;
            }
            t1 = (t1 + 0xC);
            if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t1 - p_stTreeInit) / (int)0xC));
                return t1;
            }
        }
        t0 = (t1 + 0xC);
    }
    *(unsigned short *)((p_stTreeInit + 0x8)) = ((int)((int)(t0 - p_stTreeInit) / (int)0xC));
    return t0;
}

int fn_p_stLoopKeyWord(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t2;
    register int t10;

    *(unsigned int *)((((*(int *)0x8C0C5194) << 2) + 0x8C140BF8)) = (a5 - 12);
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)((0x8C140A68 + ((*(int *)0x8C0C5194) << 2))) = (*(int *)(((int)stk + 0)));
    if ((*(int *)((0x8C140A68 + ((*(int *)0x8C0C5194) << 2)))) == 0) {
        t10 = (fn_p_stSkipLoop((a5 - 12)));
    } else {
        *(unsigned int *)((((*(int *)0x8C0C5194) << 2) + 0x8C140B30)) = t2;
        *(unsigned int *)0x8C0C5194 = ((*(int *)0x8C0C5194) + 0x1);
        t10 = t2;
    }
    return t10;
}

int fn_p_stEndLoopKeyWord(int p_SuperObjPerso, int p_stTree)
{
    register int t0;

    t0 = *(int *)0x8C0C5194;
    if (t0 != 0) {
        *(unsigned int *)((0x8C140A68 + ((t0 - 1) << 2))) = ((*(int *)((0x8C140A68 + ((t0 - 1) << 2)))) - 1);
        if ((int)(*(int *)((0x8C140A68 + (((*(int *)0x8C0C5194) - 1) << 2)))) > 0) {
            return (*(int *)((0x8C140B30 + (((*(int *)0x8C0C5194) - 1) << 2))));
        }
        *(unsigned int *)0x8C0C5194 = ((*(int *)0x8C0C5194) - 1);
        return p_stTree;
    }
    return p_stTree;
}

int fn_p_stBreakKeyword(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t2 = *(int *)(((int)stk + 4));
    t3 = *(int *)0x8C0C5194;
    t4 = t2;
    if ((int)t2 > (int)(t3 - 1)) {
        t4 = (t3 - 1);
    }
    t7 = fn_p_stSkipLoop((*(int *)(((((t3 - t4) - 1) << 2) + 0x8C140BF8))));
    *(unsigned int *)0x8C0C5194 = ((*(int *)0x8C0C5194) - (t4 + 0x1));
    return t7;
}

int fn_p_stAGOProcedure(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t35;
    register int t2;
    register int t5;
    register int t10;
    register int t15;
    register int t16;
    register int t19;
    register float u30;

    t35 = a5;
    if ((*(int *)(((a5 - 12) + 0x0))) != 0x204) {
    } else {
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 32)));
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(float *)(((int)stk + 20)) = ((((struct o20_float *)(((int)stk + 0)))->v));
        *(float *)(((int)stk + 24)) = ((((struct o4_float *)((((int)stk + 0) + 0x20)))->v));
        *(float *)(((int)stk + 28)) = ((((struct o8_float *)((((int)stk + 0) + 0x20)))->v));
        t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(float *)(((int)stk + 8)) = ((((struct o20_float *)(((int)stk + 0)))->v));
        *(float *)(((int)stk + 12)) = ((((struct o4_float *)((((int)stk + 0) + 0x20)))->v));
        *(float *)(((int)stk + 16)) = ((((struct o8_float *)((((int)stk + 0) + 0x20)))->v));
        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t16 = *(int *)(((int)stk + 32));
        t19 = 0x0;
        if (t16 != 0) {
            t19 = (FUN_8c05a3fa(t16));
        }
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t15 + 0x4)))))(a4, t15, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        if ((*(int *)(((int)stk + 44))) == 8) {
            u30 = (*(float *)(((int)stk + 32)));
        } else {
            u30 = (float)(*(int *)(((int)stk + 32)));
        }
        *(unsigned int *)0x8C0C4650 = a4;
        FUN_8c022520((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), t19, u30);
        t35 = (*(int *)(((int)stk + 4)));
    }
    return t35;
}

int fn_p_stInGameMenuProcedure(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;

    if ((*(int *)(((a5 - 12) + 0x0))) == 0x205) {
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if ((*(int *)(((int)stk + 0))) != 0) {
            *(unsigned char *)0x8C0C5198 = 0x1;
        } else {
            *(unsigned char *)0x8C0C5198 = 0x0;
        }
        return t2;
    }
    return a5;
}

int fn_p_stJFFTXTProcedure(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t2;
    register int t5;
    register int t21;
    register int t24;
    register int t47;
    register int t50;
    register int t55;
    register int t71;
    register float u34;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x206) {
        if (t0 != 0x207) {
            t71 = a5;
            if (t0 == 0x208) {
                t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 24)));
                t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                FUN_8c02594c((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 24))));
                t71 = (*(int *)(((int)stk + 8)));
            }
        } else {
            t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 24)));
            t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t21 + 0x4)))))(a4, t21, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 24)));
            *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t24 + 0x4)))))(a4, t24, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            if ((*(int *)(((int)stk + 36))) == 8) {
                u34 = (*(float *)(((int)stk + 24)));
            } else {
                u34 = (float)(*(int *)(((int)stk + 24)));
            }
            FUN_8c025780((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), u34);
            t71 = (*(int *)(((int)stk + 8)));
        }
    } else {
        t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 24)));
        t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t47 + 0x4)))))(a4, t47, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(float *)(((int)stk + 12)) = ((((struct o18_float *)(((int)stk + 0)))->v));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((((int)stk + 0) + 0x18)))->v));
        t55 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t50 + 0x4)))))(a4, t50, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c071ce0((((int)stk + 0) + 0x18)));
        *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t55 + 0x4)))))(a4, t55, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        if ((*(int *)(((int)stk + 36))) == 8) {
            *(volatile float *)(((int)stk + 24));
        } else {
            *(volatile int *)(((int)stk + 24));
        }
        FUN_8c025562((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))));
        t71 = (*(int *)(((int)stk + 8)));
    }
    return t71;
}

int fn_p_stCode4RestoreNomDuSlot(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((a5 - 12) + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
    if ((*(int *)(((int)stk + 0))) == 0x1BB) {
        t5 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 8)) = (((((t5 - 1) << 1) + (t5 - 1)) << 2) << 1);
        *(unsigned int *)(((int)stk + 0)) = ((((((t5 - 1) << 1) + (t5 - 1)) << 2) << 1) + 0x8C2D05D8);
        FUN_0c187a88(((*(int *)(((int)stk + 0))) + 0x4), (((((((t5 - 1) << 1) + (t5 - 1)) << 2) << 1) + 0x8C2D05D8) + 0xD), 0x8);
        *(unsigned char *)(((0x8C2D05D8 + (*(int *)(((int)stk + 8)))) + 0xC)) = 0x0;
    }
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stCode4FormateTexte(int a4, int a5, int a6, int a7)
{
    int stk[72];
    register int t2;
    register int t5;
    register int t9;
    register int t12;
    register int t13;
    register int t16;

    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (0x110 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c071ce0((0x110 + ((int)stk + 0))));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (0x110 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c071ce0((0x110 + ((int)stk + 0))));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (0x110 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t9 = FUN_8c071ce0((0x110 + ((int)stk + 0)));
    if ((*(int *)(((int)stk + 12))) == 0x1B9) {
        FUN_8c019e40(t9);
        t12 = *(int *)(((int)stk + 0));
        for (t13 = 0; ; t13++) { *(unsigned char *)((((int)stk + 0) + 0x10) + t13) = *(unsigned char *)(t12 + t13); if (*(unsigned char *)(t12 + t13) == 0) break; }
        FUN_8c09d1a0((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))));
        for (t16 = 0; ; t16++) { *(unsigned char *)(t9 + t16) = *(unsigned char *)((((int)stk + 0) + 0x10) + t16); if (*(unsigned char *)((((int)stk + 0) + 0x10) + t16) == 0) break; }
        FUN_8c019e40(t9);
    }
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stCode4ChangeCaractere(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t2;
    register int t5;
    int t6;
    register int t8;
    register int t9;
    register int t12;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t6 = FUN_8c071ce0((((int)stk + 0) + 0xC));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(signed char *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t12 = *(signed char *)(((int)stk + 12));
    if (((*(int *)(((int)stk + 8))) == 0x1B8) && (t6 != 0)) {
        t14 = FUN_8c019e40(t6);
        t15 = 0x0;
        for (;;) {
            t16 = *(signed char *)((t6 + t15));
            t15 = (t15 + 0x1);
            if (t16 != 47) {
                break;
            }
            for (;;) {
                t17 = *(signed char *)((t6 + t15));
                t15 = (t15 + 0x1);
                if (t17 == 58) {
                    break;
                }
            }
        }
        t18 = (((unsigned char)t9 + t15) - 1);
        if ((int)(((unsigned char)t9 + t15) - 1) > (int)t14) {
            t18 = (t14 - 1);
        }
        *(unsigned char *)((t6 + t18)) = t12;
        TFMT_vChangeLetter((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC))), t9, t12);
    }
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stCode4AirPointsProcedures(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[5];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_0 = a4;
    v0_1 = a5;
    w0_0 = f4;
    w0_4 = f5;
    w0_1 = f6;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((v0_1 - 12) + 0x0)));
    v0_3 = *(int *)(((int)stk + 0));
    v0_4 = (((int (*)(int, int, int, int, float, float, float))((*(int *)((v0_1 + 0x4)))))(v0_0, v0_1, (((int)stk + 0) + 0x4), a7, w0_0, w0_4, w0_1));
    w0_2 = *(float *)(((int)stk + 4));
    v0_2 = (v0_3);
    v0_0 = (v0_1);
    v0_0 = (0x8C2E7608);
    v0_1 = v0_4;
    w0_3 = (1.0f);
    w0_0 = (w0_2);
    w0_4 = (-1.0f);
    w0_1 = (0.0f);
    if ((v0_3 == 0x187)) goto L_8C06E182;
    if ((v0_2 == 0x185)) goto L_8C06E182;
    if ((v0_2 == 0x188)) goto L_8C06E186;
    if ((v0_2 == 0x186)) goto L_8C06E186;
    if ((v0_2 == 0x18B)) goto L_8C06E1C0;
    if ((v0_2 == 0x189)) goto L_8C06E1C2;
    if ((v0_2 == 0x18C)) goto L_8C06E1EE;
    if ((v0_2 == 0x18A)) goto L_8C06E1F0;
    L_8C06E20E:;
    return v0_1;
    L_8C06E1F0:;
    w0_2 = ((((struct oC_float *)(v0_0))->v));
    w0_2 = w0_2 + w0_3 * w0_0;
    (((struct oC_float *)(v0_0))->v) = w0_2;
    v0_2 = (0xC);
    w0_0 = (w0_3);
    if ((!(0.0f > w0_2))) goto L_8C06E202;
    *(float *)((v0_0 + v0_2)) = w0_1;
    L_8C06E202:;
    w0_1 = *(float *)((v0_0 + v0_2));
    v0_2 = (0x8);
    w0_0 = (w0_1);
    if ((!(((((struct o8_float *)(v0_0))->v)) > w0_1))) goto L_8C06E20E;
    *(float *)((v0_0 + v0_2)) = w0_0;
    goto L_8C06E20E;
    L_8C06E1EE:;
    w0_3 = (w0_4);
    goto L_8C06E1F0;
    L_8C06E1C2:;
    w0_2 = ((((struct o8_float *)(v0_0))->v));
    w0_2 = w0_2 + w0_3 * w0_0;
    (((struct o8_float *)(v0_0))->v) = w0_2;
    v0_2 = (0x8);
    w0_0 = (w0_3);
    if ((!(((((struct o8_float *)(v0_0))->v)) > ((((struct oC_float *)(v0_0))->v))))) goto L_8C06E1E2;
    (((struct o8_float *)(v0_0))->v) = ((((struct oC_float *)(v0_0))->v));
    goto L_8C06E20E;
    L_8C06E1E2:;
    if ((!(0.0f > (*(float *)((v0_0 + v0_2)))))) goto L_8C06E20E;
    *(float *)((v0_0 + v0_2)) = w0_1;
    goto L_8C06E20E;
    L_8C06E1C0:;
    w0_3 = (w0_4);
    goto L_8C06E1C2;
    L_8C06E186:;
    v0_2 = (0xC);
    L_8C06E188:;
    *(float *)((v0_0 + v0_2)) = w0_0;
    goto L_8C06E20E;
    L_8C06E182:;
    v0_2 = (0x8);
    goto L_8C06E188;
}

int fn_p_stCode4MagicPointsProcedures(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t2;
    int t4;
    register int t5;
    register int t6;
    register int t16;
    register int t22;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((int)stk + 8)));
    t4 = *(int *)(((int)stk + 4));
    t5 = *(signed char *)(((int)stk + 0));
    if ((t4 != 0x17F) && (t4 != 0x17D)) {
        if ((t4 != 0x180) && (t4 != 0x17E)) {
            switch (t4) {
            case 0x181:
                t22 = (((struct o0_int *)0x8C2E7608)->v);
                (((struct o0_uint *)0x8C2E7608)->v) = (t22 + (unsigned char)t5);
                if ((int)(t22 + (unsigned char)t5) > (int)((((struct o4_int *)0x8C2E7608)->v))) {
                    (((struct o0_uint *)0x8C2E7608)->v) = ((((struct o4_int *)0x8C2E7608)->v));
                }
                break;
            case 0x183:
                t16 = (((struct o0_int *)0x8C2E7608)->v);
                (((struct o0_uint *)0x8C2E7608)->v) = (t16 - (unsigned char)t5);
                if ((int)(t16 - (unsigned char)t5) < 0) {
                    (((struct o0_uint *)0x8C2E7608)->v) = 0x0;
                }
                break;
            case 0x182:
                (((struct o4_uint *)0x8C2E7608)->v) = (((((struct o4_int *)0x8C2E7608)->v)) + (unsigned char)t5);
                break;
            case 0x184:
                t6 = (((struct o4_int *)0x8C2E7608)->v);
                (((struct o4_uint *)0x8C2E7608)->v) = (t6 - (unsigned char)t5);
                if ((int)(t6 - (unsigned char)t5) < 0) {
                    (((struct o4_uint *)0x8C2E7608)->v) = 0x0;
                }
                break;
            }
        } else {
            (((struct o4_uint *)0x8C2E7608)->v) = (unsigned char)t5;
        }
    } else {
        (((struct o0_uint *)0x8C2E7608)->v) = (unsigned char)t5;
    }
    return t2;
}

int fn_p_stSetLocalLight(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t50;
    register int t2;
    register int t6;
    register int t7;
    register int t12;
    register int t13;
    register int t16;
    register int t25;
    register int t32;
    register int t34;

    t50 = a5;
    if ((*(int *)(((a5 - 12) + 0x0))) != 0x18E) {
    } else {
        t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((int)stk + 4)));
        t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t12 = *(signed char *)(((int)stk + 4));
        t13 = *(int *)(((*(int *)((t6 + 0x4))) + 0x1C));
        if (t13 != 0) {
            if ((*(signed char *)(((int)stk + 0))) != 0) {
                t16 = fn_hMSLightGetLightNodeInSector(t13);
                FUN_8c09488e(t16);
                if ((unsigned char)t12 != 0) {
                    *(unsigned int *)((t6 + 0x30)) = ((*(int *)((t6 + 0x30))) | 0x20000);
                } else {
                    *(unsigned int *)((t6 + 0x30)) = ((*(int *)((t6 + 0x30))) & 0xFFFDFFFF);
                }
                FUN_8c050bae(t13, 0x1);
            } else {
                t25 = GAM_fn_hGetCurrentSector(t6);
                if ((unsigned char)t12 != 0) {
                    *(unsigned int *)((t6 + 0x30)) = ((*(int *)((t6 + 0x30))) | 0x20000);
                } else {
                    *(unsigned int *)((t6 + 0x30)) = ((*(int *)((t6 + 0x30))) & 0xFFFDFFFF);
                }
                if (t25 != 0) {
                    t32 = fn_hMSLightGetLightNodeInSector(t13);
                    FUN_8c09488e(t32);
                    t34 = fn_hMSLightGetLightNodeInSector(t13);
                    FUN_8c0948da(t25, t34);
                }
                FUN_8c050bae(t13, 0x0);
            }
            FUN_8c050bb6(t13, t12);
        }
    }
    return t50;
}

int fn_p_stSetLight(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t5;
    register int t6;
    register int t13;
    register int t16;
    register int t19;
    register int t34;
    register float u36;
    register int t55;

    t0 = *(int *)(((a5 - 12) + 0x0));
    t5 = 0x0;
    t6 = a5;
    if (t0 != 0x192) {
        t5 = (*(int *)(((int)stk + 24)));
        t6 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    if (t0 != 0x18F) {
        if (t0 != 0x190) {
            if (t0 != 0x191) {
                t55 = t6;
            } else {
                t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(float *)(((int)stk + 8)) = (*(float *)(((int)stk + 24)));
                t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 24)));
                t19 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x4)))))(a4, t16, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 24)));
                *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t19 + 0x4)))))(a4, t19, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 24)));
                GLI_xSetLightColor(t5, (((int)stk + 0) + 0x8));
                t55 = (*(int *)(((int)stk + 0)));
            }
        } else {
            t34 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            u36 = *(float *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t34 + 0x4)))))(a4, t34, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            GLI_vSetLightNearFar(t5, u36, (*(float *)(((int)stk + 24))));
            t55 = (*(int *)(((int)stk + 0)));
        }
    } else {
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t6 + 0x4)))))(a4, t6, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((int)stk + 24)));
        GLI_xSetLightState(t5, (unsigned char)(*(signed char *)(((int)stk + 0))));
        t55 = (*(int *)(((int)stk + 4)));
    }
    return t55;
}

int fn_p_stCapabilityProcedure(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t6;
    register int t9;
    register int t11;
    register int t12;
    register int t13;
    register int t31;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)((a5 + 0x4));
    t9 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t9 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t6))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t12 = *(int *)(((int)stk + 4));
    t13 = *(int *)(((int)stk + 8));
    if (t12 != 0x197) {
        if (t12 != 0x198) {
            if (t12 != 0x199) {
                t31 = t11;
                if (t12 != 0x19A) {
                } else {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t11 + 0x4)))))(a4, t11, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    FUN_8c0a1764(t9, t13, (*(int *)(((int)stk + 8))));
                    t31 = (*(int *)(((int)stk + 4)));
                }
            } else {
                FUN_8c0a1756(t9, t13);
                t31 = t11;
            }
        } else {
            FUN_8c0a174c(t9, t13);
            t31 = t11;
        }
    } else {
        FUN_8c0a1740(t9, t13);
        t31 = t11;
    }
    return t31;
}

int fn_p_stReinitGraphProcedure(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c070cd4((*(int *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stSetScrollSpeed(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register float u6;
    register float u9;
    register int t10;
    register int t16;
    register int t17;
    register int t21;
    register float u22;
    register float u25;
    register int t26;
    register int t35;
    register int t36;
    register int t52;

    t1 = *(int *)(((a5 - 12) + 0x0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t3 = *(int *)(((int)stk + 12));
    if (t1 == 0x19C) {
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        u6 = *(float *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
        u9 = *(float *)(((int)stk + 12));
        t10 = FUN_8c05a3fa(t3);
        GLI_xSetMaterialTextureScrollingCoef(t10, 0x0, 0x1, (u6 / 100.0f), (u9 / 100.0f));
        t52 = (*(int *)(((int)stk + 4)));
    } else {
        if (t1 == 0x19D) {
            *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
            *(unsigned char *)(((int)stk + 8)) = (*(signed char *)(((int)stk + 12)));
            t16 = *(signed char *)(((int)stk + 8));
            *(int *)((int)stk + 0) = (unsigned char)t16;
            t17 = FUN_8c05a3fa(t3);
            GLI_xSetMaterialTextureScrollingOnOff(t17, (unsigned char)t16);
            t52 = (*(int *)(((int)stk + 4)));
        } else {
            if (t1 == 0x19E) {
                t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                u22 = *(float *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t21 + 0x4)))))(a4, t21, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                u25 = *(float *)(((int)stk + 12));
                t26 = FUN_8c05a3fa(t3);
                GLI_xSetMaterialTextureDecalage(t26, 0x0, 0x2, (u22 / 100.0f), (u25 / 100.0f));
                t52 = (*(int *)(((int)stk + 4)));
            } else {
                if (t1 == 0x19F) {
                    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0x4)))))(a4, t2, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
                    *(unsigned char *)(((int)stk + 8)) = (*(signed char *)(((int)stk + 12)));
                    t35 = 0x1;
                    if ((*(signed char *)(((int)stk + 8))) != 0) {
                        t35 = 0x3;
                    }
                    *(int *)((int)stk + 0) = t35;
                    t36 = FUN_8c05a3fa(t3);
                    GLI_xSetMaterialTextureScrollingOnOff(t36, t35);
                    t52 = (*(int *)(((int)stk + 4)));
                } else {
                    fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                    t52 = t2;
                }
            }
        }
    }
    return t52;
}

int fn_p_stRLIProcedure(int p_SuperObjPerso, int p_stTree)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t25;
    register int t26;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x1C)));
    t25 = 0x14;
    t26 = p_stTree;
    if (t1 != 0x193) {
        if (t1 != 0x194) {
            
            t25 = 0x0;
            t26 = p_stTree;
        } else {
            t26 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x8), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t25 = 0x0;
            if ((*(int *)(((int)stk + 8))) == 0) {
                t25 = 0x14;
            }
        }
    }
    FUN_8c051050((*(int *)(((int)stk + 4))), t25);
    return t26;
}

int fn_p_stManageFrame(int p_SuperObjPerso, int p_stTree)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t12;
    register int t13;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 0x1A0) {
        if (t1 != 0x1A1) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            PLA_fn_vSetCurrFrame((*(int *)(((int)stk + 0))), 0xFFFF8000);
        }
        return p_stTree;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((p_stTree + 0x4)))))(p_SuperObjPerso, p_stTree, (((int)stk + 0) + 0x10), 0x8C0C76FC, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned short *)(((int)stk + 12)) = (*(short *)(((int)stk + 16)));
    t12 = *(short *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 8)) = t12;
    t13 = t12;
    if (t12 == 0xFFFF8000) {
        t13 = 0xFFFFFFFF;
    }
    PLA_fn_vSetCurrFrame((*(int *)(((int)stk + 0))), t13);
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stSetSPOCoordinates(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t3;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))((*(int *)(((int)stk + 0))), a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((int)stk + 8));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t3 + 0x4)))))((*(int *)(((int)stk + 0))), t3, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 4))) == 0x1A7) {
        if (t5 != 0) {
            POS_fn_vSetTranslationVector((*(int *)((t5 + 0x20))), (((int)stk + 0) + 0x8));
        }
    } else {
        fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
    }
    return t7;
}

int fn_p_stMiscProcOnTypeOfWP(int a4, int a5, int a6, int a7)
{
    int stk[11];

    register int R2;
    register int R3;
    int R14;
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
    v0_0 = a4;
    v0_3 = a5;
    v0_4 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_0, v0_3, (((int)stk + 0) + 0x4), v0_4, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = *(int *)(((int)stk + 4));
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = *(int *)(((int)stk + 4));
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = *(int *)(((int)stk + 4));
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_3 + 0x4)))))(v0_0, v0_3, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    v0_2 = (unsigned char)(*(int *)(((int)stk + 4)));
    v0_8 = (v0_6);
    v0_6 = (v0_1);
    v0_1 = (v0_4);
    v0_2 = v0_2;
    v0_0 = (v0_5);
    v0_3 = v0_3;
    v0_7 = (0x0);
    v0_4 = (0x0);
    if ((v0_5 == 0)) goto L_8C06EDEE;
    L_8C06EDDE:;
    if (((*(int *)((v0_0 + 0xC))) != v0_8)) goto L_8C06EDE8;
    v0_7 = (v0_0);
    L_8C06EDEE:;
    R14 = ((~v0_1));
    if ((v0_2 != 2)) goto L_8C06EE08;
    v0_5 = *(int *)((v0_6 + 0x0));
    v0_0 = (v0_5);
    if ((v0_5 == 0)) goto L_8C06EE08;
    L_8C06EDFC:;
    *(unsigned int *)((v0_0 + 0x10)) = ((*(int *)((v0_0 + 0x10))) & R14);
    v0_5 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C06EDFC;
    L_8C06EE08:;
    if ((v0_2 != 3)) goto L_8C06EE1C;
    v0_5 = *(int *)((v0_6 + 0x0));
    v0_0 = (v0_5);
    if ((v0_5 == 0)) goto L_8C06EE1C;
    L_8C06EE14:;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    v0_5 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C06EE14;
    L_8C06EE1C:;
    if ((v0_7 == 0)) goto L_8C06EE52;
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C06EE3E;
    if ((v0_0 == 2)) goto L_8C06EE3E;
    if ((v0_0 == 1)) goto L_8C06EE46;
    if ((v0_0 == 3)) goto L_8C06EE46;
    if ((v0_0 == 4)) goto L_8C06EE4A;
    if ((v0_0 == 5)) goto L_8C06EE50;
    L_8C06EE52:;
    return v0_3;
    L_8C06EE50:;
    *(unsigned int *)((v0_7 + 0x10)) = v0_4;
    goto L_8C06EE52;
    L_8C06EE4A:;
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) & R14);
    goto L_8C06EE50;
    L_8C06EE46:;
    *(unsigned int *)((v0_7 + 0x10)) = v0_1;
    goto L_8C06EE52;
    L_8C06EE3E:;
    *(unsigned int *)((v0_7 + 0x10)) = ((*(int *)((v0_7 + 0x10))) | v0_1);
    goto L_8C06EE52;
    L_8C06EDE8:;
    v0_5 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C06EDDE;
    goto L_8C06EDEE;
}

int fn_p_stTractionFactorProcedure(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t9;
    register int t12;

    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t9 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t9 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    *(unsigned int *)(((int)stk + 12)) = t9;
    t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)(((int)stk + 16)));
    if ((*(int *)(((int)stk + 8))) == 0x1A9) {
        (((struct o1C_uchar *)((*(int *)(((*(int *)(((int)stk + 12))) + 0x4)))))->v) = (*(signed char *)(((int)stk + 4)));
    }
    return t12;
}

int fn_p_stTurnToPosition(int a4, int a5, int a6, int a7)
{
    int stk[44];
    register int t1;
    register int t5;
    register int t7;
    register int t10;
    register float u18;
    register float t27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float t33;
    register float u46;
    register int t35;
    register float u38;
    register float u41;
    register float u42;
    register float u50;
    register float u57;
    register float u63;
    register float u68;
    register float u69;
    register float u70;
    register int t73;
    register float u16;
    register float u25;
    float u26;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (0xA0 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t7 = *(int *)(((0xA0 + ((int)stk + 0)) + 0x4));
    (((struct o94_uint *)(((int)stk + 0)))->v) = ((((struct oA0_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x4)) = t7;
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0xA0 + ((int)stk + 0)) + 0x8)));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t5 + 0x4)))))(a4, t5, (0xA0 + ((int)stk + 0)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 172))) == 8) {
        u16 = (*(float *)(((int)stk + 160)));
    } else {
        u16 = (float)(*(int *)(((int)stk + 160)));
    }
    u18 = (-u16);
    if (u16 > 0.0f) {
        u18 = u16;
    }
    POS_fn_vInvertMatrix((((int)stk + 0) + 0x8), (*(int *)(((*(int *)(((int)stk + 0))) + 0x24))));
    POS_fn_vMulMatrixVertex((0x88 + ((int)stk + 0)), (((int)stk + 0) + 0x8), (0x94 + ((int)stk + 0)));
    if (((*(float *)(((int)stk + 136))) == 0.0f) && ((u25 = *(float *)(((int)stk + 140)), u25 == 0.0f) && (u26 = *(float *)(((int)stk + 144)), u26 == 0.0f))) {
    } else {
        *(float *)(((int)stk + 124)) = 0.0f;
        *(float *)(((int)stk + 128)) = -1.0f;
        *(float *)(((int)stk + 132)) = 0.0f;
        *(float *)(((int)stk + 144)) = 0.0f;
        t27 = FUN_8c05e55c((((int)stk + 0) + 0x7C), (0x88 + ((int)stk + 0)));
        u28 = *(float *)(((int)stk + 136));
        u29 = *(float *)(((int)stk + 140));
        u30 = *(float *)(((int)stk + 144));
        u31 = (u29 * u29);
        u31 = u31 + u28 * u28;
        u32 = u31;
        u32 = u32 + u30 * u30;
        t33 = FUN_8c09cf34((t27 / _builtin_sqrtf(u32)));
        u46 = (u18 * 0.0174532924f);
        if ((*(int *)(((int)stk + 4))) == 0x1AB) {
            t35 = *(int *)0x8C123BBC;
            u38 = (float)t35;
            if ((int)t35 < 0) {
                u38 = ((float)t35 + 4.2949673e+09f);
            }
            u41 = (u18 * 0.0174532924f);
            u42 = (u41 * u38);
            u46 = (u42 * 0.000999999931f);
        }
        u50 = t33;
        if (!(u46 > t33)) {
            u50 = u46;
        }
        u57 = ((*(float *)(((int)stk + 132))) * (*(float *)(((int)stk + 140))));
        *(float *)(((int)stk + 112)) = ((((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 144))))) - u57);
        u63 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 144))));
        *(float *)(((int)stk + 116)) = ((((*(float *)(((int)stk + 132))) * (*(float *)(((int)stk + 136))))) - u63);
        u68 = ((*(float *)(((int)stk + 124))) * (*(float *)(((int)stk + 140))));
        u69 = ((*(float *)(((int)stk + 128))) * (*(float *)(((int)stk + 136))));
        *(float *)(((int)stk + 120)) = (u68 - u69);
        u70 = u50;
        if (0.0f > (u68 - u69)) {
            u70 = (-u50);
        }
        t73 = FUN_8c07237c((*(int *)(((int)stk + 0))), u70);
        if ((unsigned char)t73 == 0) {
            fn_vSetProcedureActionReturn(0x1);
        }
    }
    return t10;
}

int fn_p_stFreezeAnim(int p_SuperObjPerso, int p_stTree)
{
    int stk[1];
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0C76FC;
    t1 = *(int *)(((p_stTree - 12) + 0x0));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    if (t1 != 0x1A2) {
        if (t1 != 0x1A3) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            ANI_fn_vUnFreeze((*(int *)(((int)stk + 0))));
        }
    } else {
        ANI_fn_vFreeze((*(int *)(((int)stk + 0))));
    }
    return p_stTree;
}

int fn_p_stFixePositionFade(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t2;
    register int t6;
    register int t7;
    register int t10;
    register int t19;
    register float u22;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t2 = *(int *)(((int)stk + 24));
    HIE_fn_SO_vSetSuperimposedFlag(t2);
    FUN_8c055bea(t2);
    t6 = *(int *)((t2 + 0x20));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 24)));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 24)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c036f00(0x8C123C54, (((int)stk + 0) + 0xC), ((float)(*(int *)(((int)stk + 0))) / 100.0f), ((float)(*(int *)(((int)stk + 8))) / 100.0f), ((float)(*(int *)(((int)stk + 24))) / 1000.0f));
    POS_fn_vSetTranslationVector(t6, (((int)stk + 0) + 0xC));
    *(unsigned int *)((t6 + 0x0)) = 0x4;
    t19 = *(int *)0x8C123C58;
    u22 = (float)t19;
    if ((int)t19 < 0) {
        u22 = ((float)t19 + 4.2949673e+09f);
    }
    (((struct o28_float *)(t6))->v) = (u22 / 640.0f);
    (((struct o50_float *)(t6))->v) = (u22 / 640.0f);
    return (*(int *)(((int)stk + 4)));
}

int fn_p_stSortArray(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t16;
    register int t19;
    register int t21;
    register int t22;
    register int t28;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((a5 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = t0;
    t2 = *(int *)((t0 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = t2;
    t3 = *(int *)((t2 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t3;
    t4 = *(int *)((t3 + 0xC));
    t9 = *(int *)((((*(int *)(((*(int *)(((*(int *)((t4 + 0x0))) + 0x0))) + 0x4))) + (((unsigned char)t1 << 2) << 2)) + 0x0));
    t10 = *(int *)((t4 + 0x8));
    t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((a5 + 0xC) + 0x4)))))(a4, (a5 + 0xC), (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t13 = *(int *)(((int)stk + 12));
    t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t11 + 0x4)))))(a4, t11, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t16 = *(int *)(((int)stk + 12));
    t19 = t13;
    if ((int)t13 > (int)(unsigned char)(*(signed char *)(((t10 + t9) + 0x4)))) {
        t19 = (unsigned char)(*(signed char *)(((t10 + t9) + 0x4)));
    }
    t21 = *(int *)(((t10 + t9) + 0x0));
    if (t21 != 5) {
        if (t21 != 7) {
        } else {
            t22 = 0x8C06F32E;
            if (t16 != 0) {
                t22 = 0x8C06F2D4;
            }
            FUN_8c09d048(((t10 + t9) + 0x8), t19, 0x4, t22);
        }
    } else {
        t28 = 0x8C06F2A0;
        if (t16 != 0) {
            t28 = 0x8C06F2BA;
        }
        FUN_8c09d048(((t10 + t9) + 0x8), t19, 0x4, t28);
    }
    return t14;
}

int fn_p_stSetZDxSize(int a4, int a5, int a6, int a7, float f4)
{
    int stk[5];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    v0_3 = a4;
    v0_4 = a5;
    w0_0 = f4;
    v0_5 = *(int *)0x8C0C76FC;
    v0_0 = (v0_3);
    v0_1 = ((*(int *)(((v0_4 - 12) + 0x0))));
    v0_2 = (v0_4);
    v0_3 = (v0_5);
    v0_4 = (0x8C0C76FC);
    if ((v0_5 == 0)) goto L_8C06F4C6;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    *(unsigned int *)((v0_4 + 0x0)) = 0x0;
    L_8C06F4C8:;
    v0_5 = (v0_1);
    v0_2 = ((((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), a7, w0_0)));
    v0_4 = *(int *)(((int)stk + 4));
    v0_3 = (v0_4);
    v0_4 = ((0xFFFF + v0_4));
    if ((v0_1 == 0x1AF)) goto L_8C06F4EE;
    if ((v0_5 == 0x1B0)) goto L_8C06F4F4;
    fn_vOnAIErm_M_UpdateLastError(0x28, 0x0);
    L_8C06F586:;
    return v0_2;
    L_8C06F4F4:;
    v0_3 = (0x0);
    v0_5 = ((*(int *)(((int)stk + 0))));
    L_8C06F4F8:;
    v0_3 = ((fn_hGetGeometricZdxOfTypeAtIndex(v0_3, v0_4, v0_5)));
    if ((v0_3 == 0)) goto L_8C06F586;
    v0_5 = (v0_1);
    if ((v0_1 == 0x1AF)) goto L_8C06F562;
    if ((v0_5 == 0x1B0)) goto L_8C06F586;
    goto L_8C06F586;
    L_8C06F562:;
    if (((*(short *)(((*(int *)((v0_3 + 0x10))) + 0x0))) != 7)) goto L_8C06F586;
    v0_0 = ((int (*)(int, int, int, int, float))((*(int *)((v0_2 + 0x4)))))(v0_0, v0_2, (((int)stk + 0) + 0x4), a7, w0_0);
    GEO_vSetRadiusOfIndexedSphere(v0_3, 0x0, 0x0, (*(float *)(((int)stk + 4))));
    v0_2 = (v0_0);
    goto L_8C06F586;
    L_8C06F4EE:;
    v0_3 = (0x1);
    v0_5 = ((*(int *)(((int)stk + 0))));
    goto L_8C06F4F8;
    L_8C06F4C6:;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    goto L_8C06F4C8;
}

int fn_p_stSetSoundVolume(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;
    register int t19;
    register int t29;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x1B1) {
        if (t0 != 0x1B2) {
            if (t0 != 0x1B3) {
                fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
                t29 = a5;
            } else {
                *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                SND_fn_vChangeVolumeSound(0xFFFFFFFF, ((((struct o0_int *)0x8C2D105C)->v)), (*(int *)(((int)stk + 8))));
                t29 = (*(int *)(((int)stk + 4)));
            }
        } else {
            *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            SND_fn_vChangeVolumeSound(0xFFFFFFFF, ((((struct o8_int *)0x8C2D105C)->v)), (*(int *)(((int)stk + 8))));
            t29 = (*(int *)(((int)stk + 4)));
        }
    } else {
        t19 = *(int *)0x8C0C76FC;
        if (t19 != 0) {
            *(unsigned int *)(((int)stk + 0)) = t19;
            *(unsigned int *)0x8C0C76FC = 0x0;
        } else {
            *(unsigned int *)(((int)stk + 0)) = a4;
        }
        *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        SND_fn_vChangeVolumeSound((*(int *)(((int)stk + 0))), ((((struct o0_int *)0x8C2D105C)->v)), (*(int *)(((int)stk + 8))));
        t29 = (*(int *)(((int)stk + 4)));
    }
    return t29;
}

int fn_p_stPauseSound(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)(((a5 - 12) + 0x0));
    switch (t0) {
    case 0x1B5:
        FUN_8c018fc0(((((struct o4_int *)0x8C2D1060)->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        break;
    case 0x1B6:
        SND_fn_vResumeSound(t0, a5, a6, a7);
        break;
    case 0x1B7:
        SND_fn_vKillAllObjectTypeSound(((((struct o0_int *)0x8C2D1060)->v)), a5, a6, a7);
        break;
    }
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stPlayDemo(int a4, int a5, int a6, int a7)
{
    int stk[49];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t7;
    register int t13;
    register int t29;
    register int t30;
    register int t32;
    register int t35;
    register int t37;
    register int t47;
    register int t55;
    register int t68;
    register int t69;
    register int t26;
    register int t6;
    int t8;
    register int t12;
    int t38;
    register int t48;
    register int t54;
    int t56;

    *(unsigned int *)(((int)stk + 16)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (0xA4 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    t2 = FUN_8c071ce0((0xA4 + ((int)stk + 16)));
    t3 = FUN_8c04523a();
    if ((*(signed char *)((t2 + 0x0))) == 42) {
        t5 = fn_p_szGetLevelName();
        for (t6 = 0; ; t6++) { *(unsigned char *)((((int)stk + 16) + 0x7C) + t6) = *(unsigned char *)(t5 + t6); if (*(unsigned char *)(t5 + t6) == 0) break; }
        t7 = FUN_8c09d1c0(t2, 0x24);
        t26 = t3;
        if ((t7 != 0) && (t8 = *(signed char *)((t7 + 0x1)), t8 != 42)) {
            t26 = (FUN_8c09cfec((t7 + 0x1)));
        }
    } else {
        for (t12 = 0; ; t12++) { *(unsigned char *)((((int)stk + 16) + 0x7C) + t12) = *(unsigned char *)(t2 + t12); if (*(unsigned char *)(t2 + t12) == 0) break; }
        t13 = FUN_8c09d1c0((((int)stk + 16) + 0x7C), 0x24);
        t26 = 0x0;
        if (t13 == 0) {
        } else {
            *(unsigned char *)((t13 + 0x0)) = 0x0;
            t26 = t3;
            if ((*(signed char *)((t13 + 0x1))) == 42) {
            } else {
                t26 = (FUN_8c09cfec((t13 + 0x1)));
            }
        }
    }
    t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (0xA4 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    t30 = FUN_8c071ce0((0xA4 + ((int)stk + 16)));
    t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t29 + 0x4)))))(a4, t29, (0xA4 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    *(unsigned int *)(((int)stk + 16)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t32 + 0x4)))))(a4, t32, (0xA4 + ((int)stk + 16)), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24)));
    t35 = FUN_8c071ce0((0xA4 + ((int)stk + 16)));
    if ((*(signed char *)((t35 + 0x0))) == 42) {
        t37 = FUN_8c09d1c0(t35, 0x24);
        if ((t37 != 0) && (t38 = *(signed char *)((t37 + 0x1)), t38 != 42)) {
            *(int *)((int)stk + 12) = (t37);
            *(int *)((int)stk + 8) = ((fn_p_szGetLevelName()));
            *(int *)((int)stk + 4) = 0x8C0BBB84;
            ((int (*)(int, int, int, int, int, int, int))(sprintf))((((int)stk + 4) + 0x60), 0x0, 0x0, 0x0, 0x8C0BBB84, (*(int *)((int)stk + 8)), (*(int *)((int)stk + 12)));
        } else {
            if (t3 != 0) {
                *(int *)((int)stk + 12) = (t3);
                *(int *)((int)stk + 8) = ((fn_p_szGetLevelName()));
                *(int *)((int)stk + 4) = 0x8C0BBB7C;
                ((int (*)(int, int, int, int, int, int, int))(sprintf))((((int)stk + 4) + 0x60), 0x0, 0x0, 0x0, 0x8C0BBB7C, (*(int *)((int)stk + 8)), (*(int *)((int)stk + 12)));
            } else {
                t47 = fn_p_szGetLevelName();
                for (t48 = 0; ; t48++) { *(unsigned char *)((((int)stk + 16) + 0x54) + t48) = *(unsigned char *)(t47 + t48); if (*(unsigned char *)(t47 + t48) == 0) break; }
            }
        }
    } else {
        for (t54 = 0; ; t54++) { *(unsigned char *)((((int)stk + 16) + 0x54) + t54) = *(unsigned char *)(t35 + t54); if (*(unsigned char *)(t35 + t54) == 0) break; }
        t55 = FUN_8c09d1c0((((int)stk + 16) + 0x54), 0x24);
        if ((t55 != 0) && (t56 = *(signed char *)((t55 + 0x1)), t56 == 42)) {
            if (t3 != 0) {
                *(int *)((int)stk + 12) = (t3);
                *(int *)((int)stk + 8) = 0x8C0BBB8C;
                ((int (*)(int, int, int, int, int, int))(sprintf))((t55 + 0x1), 0x0, 0x0, 0x0, 0x8C0BBB8C, (*(int *)((int)stk + 12)));
            } else {
                *(unsigned char *)((t55 + 0x0)) = 0x0;
            }
        }
    }
    t68 = fn_p_szGetLevelName();
    t69 = FUN_8c0337f4((((int)stk + 16) + 0x7C), t68);
    if ((t69 != 0) || (t26 != t3)) {
        if (t26 != 0) {
            *(int *)((int)stk + 12) = (t26);
            *(int *)((int)stk + 8) = (((int)stk + 16) + 0x7C);
            *(int *)((int)stk + 4) = 0x8C0BBB7C;
            ((int (*)(int, int, int, int, int, int, int))(sprintf))((((int)stk + 4) + 0x10), 0x0, 0x0, 0x0, 0x8C0BBB7C, (*(int *)((int)stk + 8)), (*(int *)((int)stk + 12)));
        } else {
            FUN_8c0ab5e0();
        }
        GAM_fn_vAskToChangeLevel((((int)stk + 16) + 0x4), 0x1);
    }
    if (t26 == 0) {
        *(int *)((int)stk + 12) = (t30);
        *(int *)((int)stk + 8) = (((int)stk + 16) + 0x7C);
        *(int *)((int)stk + 4) = 0x8C0BBB94;
        ((int (*)(int, int, int, int, int, int, int))(sprintf))((((int)stk + 4) + 0x38), 0x0, 0x0, 0x0, 0x8C0BBB94, (*(int *)((int)stk + 8)), (*(int *)((int)stk + 12)));
    } else {
        *(int *)((int)stk + 12) = (t30);
        *(int *)((int)stk + 8) = (t26);
        *(int *)((int)stk + 4) = (((int)stk + 16) + 0x7C);
        *(int *)((int)stk + 0) = 0x8C0BBBA0;
        ((int (*)(int, int, int, int, int, int, int, int))(sprintf))((((int)stk + 0) + 0x3C), 0x0, 0x0, 0x0, 0x8C0BBBA0, (*(int *)((int)stk + 4)), (*(int *)((int)stk + 8)), (*(int *)((int)stk + 12)));
    }
    return (*(int *)(((int)stk + 16)));
}

int fn_p_stSetTooFarLimit(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t5;
    register int t8;
    register int t10;
    register int t11;
    int t12;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = *(int *)((a5 + 0x4));
    t8 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t8 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t5))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t11 = *(int *)(((int)stk + 4));
    if ((t8 != 0) && (t12 = *(int *)((t8 + 0x4)), t12 != 0)) {
        (((struct o2F_uchar *)((*(int *)((t8 + 0x4)))))->v) = t11;
    }
    return t10;
}

int fn_p_stSetTransparencyZone(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t5;
    register int t8;
    register int t10;
    register int t13;
    register int t14;
    int t15;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = *(int *)((a5 + 0x4));
    t8 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t8 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t5))(a4, a5, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t14 = *(int *)(((int)stk + 8));
    if ((t8 != 0) && (t15 = *(int *)((t8 + 0x4)), t15 != 0)) {
        (((struct o26_uchar *)((*(int *)((t8 + 0x4)))))->v) = (*(int *)(((int)stk + 4)));
        (((struct o27_uchar *)((*(int *)((t8 + 0x4)))))->v) = t14;
    }
    return t13;
}

int fn_p_stBaseFrequenceForMenu(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 0)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    FUN_8c03ad4e((*(float *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

int fn_p_stSaveSinusEffectContext(int p_SuperObjPerso, int p_stTree)
{
    if ((*(int *)(((p_stTree - 12) + 0x0))) == 0x1C4) {
        FUN_8c03ad54();
    } else {
        FUN_8c03adc0();
    }
    return p_stTree;
}

int fn_p_stTextSuperImposed(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)0x8C0C5AD0 = (*(int *)(((int)stk + 4)));
    return t1;
}

int CAM_fn_p_stChangeVectorParameter(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t7;
    register int t8;
    register int t11;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t31;
    register int t32;
    register int t33;
    register int t36;
    register int t38;
    register int t40;
    register int t41;

    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 16)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 16)) = a4;
    }
    t7 = *(int *)(((*(int *)(((*(int *)(((int)stk + 16))) + 0x4))) + 0x10));
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 16) + 0x14), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 36)));
    t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t8 + 0x4)))))(a4, t8, (((int)stk + 16) + 0x14), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 36)));
    t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t11 + 0x4)))))(a4, t11, (((int)stk + 16) + 0x14), a7, *(int *)((int)stk + 16), *(int *)((int)stk + 16 + 4), *(int *)((int)stk + 16 + 8), *(int *)((int)stk + 16 + 12), *(int *)((int)stk + 16 + 16), *(int *)((int)stk + 16 + 20), *(int *)((int)stk + 16 + 24));
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 16) + 0x14);
    t15 = *(int *)(((int)stk + 20));
    if (t15 != 0x1CA) {
        if (t15 != 0x1CB) {
        } else {
            t16 = *(int *)((t7 + 0xC));
            t17 = *(int *)((t7 + 0x8));
            t18 = *(int *)((t7 + 0x4));
            t19 = *(int *)((t7 + 0x0));
            t21 = (*(int *)(((int)stk + 24)));
            *(int *)((int)stk + 12) = t21;
            t23 = (*(int *)(((int)stk + 28)));
            *(int *)((int)stk + 8) = t23;
            t25 = (*(int *)(((int)stk + 32)));
            *(int *)((int)stk + 4) = t25;
            *(int *)((int)stk + 0) = (t16 + 0xC);
            FUN_8c074460(t7, (t19 + 0xC), (t18 + 0xC), (t17 + 0xC), (t16 + 0xC), t25, t23, t21);
        }
    } else {
        t31 = *(int *)((t7 + 0x8));
        t32 = *(int *)((t7 + 0x4));
        t33 = *(int *)((t7 + 0x0));
        t41 = *(int *)((t7 + 0xC));
        t36 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 12) = t36;
        t38 = (*(int *)(((int)stk + 28)));
        *(int *)((int)stk + 8) = t38;
        t40 = (*(int *)(((int)stk + 32)));
        *(int *)((int)stk + 4) = t40;
        *(int *)((int)stk + 0) = t41;
        FUN_8c074460(t7, t33, t32, t31, t41, t40, t38, t36);
    }
    return t14;
}

int CAM_fn_p_stChangeRealParameter(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t6;
    register int t7;
    register int t10;
    register float u14;
    register int t15;
    register int t102;
    register int t103;
    register int t104;
    register int t105;
    register int t107;
    register int t109;
    register int t110;
    register int t97;
    register int t98;
    register int t99;
    register int t100;

    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x14), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 32)));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 12) + 0x14), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((int)stk + 16)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 12) + 0x14), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
    u14 = *(float *)(((int)stk + 32));
    t15 = *(int *)(((int)stk + 28));
    t102 = 0x0;
    t103 = 0x0;
    t104 = 0x0;
    t105 = 0x0;
    if ((unsigned int)(t15 - 0x1CC) < (unsigned int)0x14) {
        switch (((t15 - 0x1CC) << 1)) {
            case 0:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x18);
                t98 = ((*(int *)((t6 + 0x8))) + 0x18);
                t99 = ((*(int *)((t6 + 0xC))) + 0x18);
                t100 = ((*(int *)((t6 + 0x4))) + 0x18);
            }
                break;
            case 2:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x1C);
                t98 = ((*(int *)((t6 + 0x8))) + 0x1C);
                t99 = ((*(int *)((t6 + 0xC))) + 0x1C);
                t100 = ((*(int *)((t6 + 0x4))) + 0x1C);
            }
                break;
            case 4:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x20);
                t98 = ((*(int *)((t6 + 0x8))) + 0x20);
                t99 = ((*(int *)((t6 + 0xC))) + 0x20);
                t100 = ((*(int *)((t6 + 0x4))) + 0x20);
            }
                break;
            case 6:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x24);
                t98 = ((*(int *)((t6 + 0x8))) + 0x24);
                t99 = ((*(int *)((t6 + 0xC))) + 0x24);
                t100 = ((*(int *)((t6 + 0x4))) + 0x24);
            }
                break;
            case 8:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x28);
                t98 = ((*(int *)((t6 + 0x8))) + 0x28);
                t99 = ((*(int *)((t6 + 0xC))) + 0x28);
                t100 = ((*(int *)((t6 + 0x4))) + 0x28);
            }
                break;
            case 10:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x2C);
                t98 = ((*(int *)((t6 + 0x8))) + 0x2C);
                t99 = ((*(int *)((t6 + 0xC))) + 0x2C);
                t100 = ((*(int *)((t6 + 0x4))) + 0x2C);
            }
                break;
            case 12:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x30);
                t98 = ((*(int *)((t6 + 0x8))) + 0x30);
                t99 = ((*(int *)((t6 + 0xC))) + 0x30);
                t100 = ((*(int *)((t6 + 0x4))) + 0x30);
            }
                break;
            case 14:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x34);
                t98 = ((*(int *)((t6 + 0x8))) + 0x34);
                t99 = ((*(int *)((t6 + 0xC))) + 0x34);
                t100 = ((*(int *)((t6 + 0x4))) + 0x34);
            }
                break;
            case 16:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x38);
                t98 = ((*(int *)((t6 + 0x8))) + 0x38);
                t99 = ((*(int *)((t6 + 0xC))) + 0x38);
                t100 = ((*(int *)((t6 + 0x4))) + 0x38);
            }
                break;
            case 18:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x3C);
                t98 = ((*(int *)((t6 + 0x8))) + 0x3C);
                t99 = ((*(int *)((t6 + 0xC))) + 0x3C);
                t100 = ((*(int *)((t6 + 0x4))) + 0x3C);
            }
                break;
            case 20:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x40);
                t98 = ((*(int *)((t6 + 0x8))) + 0x40);
                t99 = ((*(int *)((t6 + 0xC))) + 0x40);
                t100 = ((*(int *)((t6 + 0x4))) + 0x40);
            }
                break;
            case 22:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x44);
                t98 = ((*(int *)((t6 + 0x8))) + 0x44);
                t99 = ((*(int *)((t6 + 0xC))) + 0x44);
                t100 = ((*(int *)((t6 + 0x4))) + 0x44);
            }
                break;
            case 24:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x48);
                t98 = ((*(int *)((t6 + 0x8))) + 0x48);
                t99 = ((*(int *)((t6 + 0xC))) + 0x48);
                t100 = ((*(int *)((t6 + 0x4))) + 0x48);
            }
                break;
            case 26:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x4C);
                t98 = ((*(int *)((t6 + 0x8))) + 0x4C);
                t99 = ((*(int *)((t6 + 0xC))) + 0x4C);
                t100 = ((*(int *)((t6 + 0x4))) + 0x4C);
            }
                break;
            case 28:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x50);
                t98 = ((*(int *)((t6 + 0x8))) + 0x50);
                t99 = ((*(int *)((t6 + 0xC))) + 0x50);
                t100 = ((*(int *)((t6 + 0x4))) + 0x50);
            }
                break;
            case 30:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x54);
                t98 = ((*(int *)((t6 + 0x8))) + 0x54);
                t99 = ((*(int *)((t6 + 0xC))) + 0x54);
                t100 = ((*(int *)((t6 + 0x4))) + 0x54);
            }
                break;
            case 32:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x58);
                t98 = ((*(int *)((t6 + 0x8))) + 0x58);
                t99 = ((*(int *)((t6 + 0xC))) + 0x58);
                t100 = ((*(int *)((t6 + 0x4))) + 0x58);
            }
                break;
            case 34:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x5C);
                t98 = ((*(int *)((t6 + 0x8))) + 0x5C);
                t99 = ((*(int *)((t6 + 0xC))) + 0x5C);
                t100 = ((*(int *)((t6 + 0x4))) + 0x5C);
            }
                break;
            case 36:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x60);
                t98 = ((*(int *)((t6 + 0x8))) + 0x60);
                t99 = ((*(int *)((t6 + 0xC))) + 0x60);
                t100 = ((*(int *)((t6 + 0x4))) + 0x60);
            }
                break;
            default:
            {
                t97 = ((*(int *)((t6 + 0x0))) + 0x64);
                t98 = ((*(int *)((t6 + 0x8))) + 0x64);
                t99 = ((*(int *)((t6 + 0xC))) + 0x64);
                t100 = ((*(int *)((t6 + 0x4))) + 0x64);
            }
                break;
        }
        t102 = t97;
        t103 = t98;
        t104 = t99;
        t105 = t100;
    }
    t107 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 8) = t107;
    t109 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 4) = t109;
    t110 = t104;
    *(int *)((int)stk + 0) = t110;
    FUN_8c074360(t6, t102, t105, t103, t110, t109, t107, u14);
    return (*(int *)(((int)stk + 16)));
}

int CAM_fn_p_stChangeTgtPerso(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t16;
    register int t23;
    int t38;
    register int t21;
    register int t30;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 12));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t16 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC));
    if (t9 == 1) {
        FUN_8c046e40(t6);
        t21 = (*(int *)((t6 + 0xC)));
    } else {
        t21 = (*(int *)((t6 + 0x4)));
    }
    t23 = *(int *)(((int)stk + 8));
    if (t23 != -1) {
        t30 = 0x0;
        if (t23 != 0) {
            
            t30 = t16;
        }
    } else {
        t30 = ((((struct o68_int *)((*(int *)((t6 + 0x0)))))->v));
    }
    (((struct o68_uint *)(t21))->v) = t30;
    if (t9 != 1) {
        (((struct o68_uint *)((*(int *)((t6 + 0x8)))))->v) = t30;
        (((struct o68_uint *)((*(int *)((t6 + 0xC)))))->v) = t30;
    }
    t38 = *(int *)0x8C0C7DF8;
    if ((t38 != 0) && (t38 != t30)) {
        FUN_8c046a20(t6);
    }
    return (*(int *)(((int)stk + 4)));
}

int CAM_fn_p_stChangeSecondTgtPerso(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t13;
    register int t17;
    register float u19;
    register int t34;
    register int t32;
    register int t41;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 12));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t17 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0xC));
    *(unsigned int *)(((int)stk + 8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    u19 = *(float *)(((int)stk + 12));
    if (((unsigned char)(*(signed char *)((t6 + 0x75))) & 2) != 0) {
        FUN_8c046ec0(t6);
        if (((unsigned char)(*(signed char *)((t6 + 0x74))) & 1) != 0) {
            FUN_8c046ee0(t6);
        }
    }
    if (t9 == 1) {
        FUN_8c046e40(t6);
        t32 = (*(int *)((t6 + 0xC)));
    } else {
        t32 = (*(int *)((t6 + 0x4)));
    }
    t34 = *(int *)(((int)stk + 4));
    if (t34 != -1) {
        t41 = 0x0;
        if (t34 != 0) {
            
            t41 = t17;
        }
    } else {
        t41 = ((((struct o68_int *)((*(int *)((t6 + 0x0)))))->v));
    }
    (((struct o6C_uint *)(t32))->v) = t41;
    if (t9 != 1) {
        (((struct o6C_uint *)((*(int *)((t6 + 0x8)))))->v) = t41;
        (((struct o6C_uint *)((*(int *)((t6 + 0xC)))))->v) = t41;
    }
    (((struct o58_float *)(t6))->v) = u19;
    return (*(int *)(((int)stk + 8)));
}

int CAM_fn_p_stChangeChannel(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t14;
    register int t21;
    register int t19;
    register int t28;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = *(int *)(((int)stk + 12));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t14 = *(int *)(((int)stk + 12));
    if (t9 == 1) {
        FUN_8c046e40(t6);
        t19 = (*(int *)((t6 + 0xC)));
    } else {
        t19 = (*(int *)((t6 + 0x4)));
    }
    t21 = *(int *)(((int)stk + 8));
    if (t21 != -1) {
        t28 = 0xFFFFFFFF;
        if (t21 != 0) {
            
            t28 = t14;
        }
    } else {
        t28 = (*(signed char *)(((*(int *)((t6 + 0x0))) + 0x78)));
    }
    (((struct o78_uchar *)(t19))->v) = t28;
    if (t9 != 1) {
        (((struct o78_uchar *)((*(int *)((t6 + 0x8)))))->v) = t28;
        (((struct o78_uchar *)((*(int *)((t6 + 0xC)))))->v) = t28;
    }
    return (*(int *)(((int)stk + 4)));
}

int CAM_fn_p_stActivate(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t7;
    register int t12;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((int)stk + 4)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    t12 = 0x1;
    if ((*(int *)(((int)stk + 16))) == 0) {
        t12 = 0x0;
    }
    FUN_8c0743ce((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), t12);
    return (*(int *)(((int)stk + 4)));
}

int CAM_fn_p_stAssociateViewport(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    int t3;
    register int t4;
    register int t7;
    register int t10;
    register int t11;
    register int t14;
    register int t18;
    int t29;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = *(int *)(((int)stk + 4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t1 + 0x4)))))(a4, t1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t4 + 0x4)))))(a4, t4, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t10 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0xC));
    t11 = CAM_fn_hGetActiveCamera(t3);
    if ((t10 != t11) && (((int)t3 <= (int)0x2) && (t3 != 0))) {
        t14 = 0x0;
        if (t10 != 0) {
            t14 = (*(int *)(((*(int *)((t10 + 0x4))) + 0x10)));
        }
        t18 = 0x0;
        if (t11 != 0) {
            t18 = (*(int *)(((*(int *)((t11 + 0x4))) + 0x10)));
        }
        if (t10 != 0) {
            FUN_8c0743ce(t14, 0x0, 0x1);
            (((struct o74_uint *)((*(int *)((t14 + 0xC)))))->v) = t3;
            FUN_8c05846e(t3, t10);
            (((struct o74_uint *)((*(int *)((t14 + 0x4)))))->v) = t3;
            (((struct o74_uint *)((*(int *)((t14 + 0x8)))))->v) = t3;
            FUN_8c0502e0(t10);
        }
        if ((t11 != 0) && (t29 = *(int *)0x8C123CF8, t29 != t11)) {
            if ((*(int *)(((int)stk + 0))) == 1) {
                FUN_8c0743ce(t18, 0x0, 0x0);
            }
            (((struct o74_uint *)((*(int *)((t18 + 0x4)))))->v) = 0x0;
            (((struct o74_uint *)((*(int *)((t18 + 0x8)))))->v) = 0x0;
            (((struct o74_uint *)((*(int *)((t18 + 0xC)))))->v) = 0x0;
        }
    }
    return t7;
}

int CAM_fn_p_stSetIAFlags(int a4, int a5, int a6, int a7)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    int R5;
    int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    R5 = a5;
    v0_4 = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((R5 - 12) + 0x0)));
    v0_6 = *(int *)0x8C0C76FC;
    v0_5 = (R5);
    v0_3 = (v0_2);
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_2 = (v0_6);
    R5 = (0x8C0C76FC);
    if ((v0_6 == 0)) goto L_8C074D40;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)((R5 + 0x0)) = v0_0;
    L_8C074D42:;
    v0_2 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x10));
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_5 + 0x4)))))(v0_3, v0_5, (((int)stk + 12) + 0x10), v0_4, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 28)));
    *(unsigned int *)(((int)stk + 20)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_4 + 0x4)))))(v0_3, v0_4, (((int)stk + 12) + 0x10), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24)));
    v0_4 = *(int *)(((int)stk + 16));
    v0_5 = (v0_4);
    v0_3 = (v0_2);
    v0_2 = ((*(int *)(((int)stk + 28))));
    R5 = (0x1);
    if ((v0_4 == 0x1E5)) goto L_8C074DB8;
    if ((v0_5 == 0x1E6)) goto L_8C074DE0;
    if ((v0_5 == 0x1E7)) goto L_8C074E00;
    if ((v0_5 == 0x1E8)) goto L_8C074E22;
    if ((v0_5 == 0x1E9)) goto L_8C074E3C;
    if ((v0_5 != 0x1EA)) goto L_8C074D96;
    v0_1 = (0x10);
    R6 = (0x10);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) != 0)) goto L_8C074EBA;
    v0_2 = (v0_0);
    L_8C074EC0:;
    v0_0 = v0_1;
    *(int *)((int)stk + 8) = v0_0;
    v0_1 = v0_2;
    *(int *)((int)stk + 4) = v0_1;
    v0_2 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 0) = v0_2;
    FUN_8c075be0(v0_3, ((*(int *)((v0_3 + 0x4))) + 0x72), ((*(int *)((v0_3 + 0x8))) + 0x72), ((*(int *)((v0_3 + 0xC))) + 0x72), v0_2, v0_1, v0_0);
    return (*(int *)(((int)stk + 20)));
    L_8C074EBA:;
    v0_2 = (R5);
    goto L_8C074EC0;
    L_8C074D96:;
    if ((v0_5 != 0x1EB)) goto L_8C074DA0;
    v0_1 = (0x20);
    R6 = (0x20);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) != 0)) goto L_8C074EBA;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074DA0:;
    if ((v0_5 != 0x1EC)) goto L_8C074DAA;
    v0_1 = (0x40);
    R6 = (0x40);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) != 0)) goto L_8C074EBA;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074DAA:;
    if ((v0_5 != 0x1ED)) goto L_8C074DB4;
    v0_1 = (0x80);
    R6 = (0x80);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) == 0)) goto L_8C074EBE;
    goto L_8C074EBA;
    L_8C074EBE:;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074DB4:;
    goto L_8C074EC0;
    L_8C074E3C:;
    v0_1 = (0x8);
    R6 = (0x8);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) != 0)) goto L_8C074EBA;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074E22:;
    v0_1 = (0x4);
    R6 = (0x4);
    if ((v0_2 != -1)) goto L_8C074EC0;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) != 0)) goto L_8C074EBA;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074E00:;
    v0_1 = (0x2);
    R6 = (0x2);
    if ((v0_2 == -1)) goto L_8C074E0E;
    goto L_8C074EC0;
    L_8C074E0E:;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R6) == 0)) goto L_8C074E1E;
    goto L_8C074EBA;
    L_8C074E1E:;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074DE0:;
    v0_1 = (R5);
    if ((v0_2 == -1)) goto L_8C074DEC;
    goto L_8C074EC0;
    L_8C074DEC:;
    if ((((unsigned short)((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)) & R5) == 0)) goto L_8C074DFC;
    goto L_8C074EBA;
    L_8C074DFC:;
    v0_2 = (v0_0);
    goto L_8C074EC0;
    L_8C074DB8:;
    v0_1 = (((((struct o72_short *)((*(int *)((v0_3 + 0x0)))))->v)));
    goto L_8C074EC0;
    L_8C074D40:;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    goto L_8C074D42;
}

int CAM_fn_p_stShowInfo(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t6;
    register int t7;
    register int t8;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t8 = *(int *)(((int)stk + 4));
    if (t8 != 0) {
        if (t8 != 1) {
        } else {
            (((struct o75_uchar *)(t6))->v) = ((*(signed char *)((t6 + 0x75))) | 0x1);
        }
    } else {
        (((struct o75_uchar *)(t6))->v) = ((*(signed char *)((t6 + 0x75))) & 0xFE);
    }
    return t7;
}

int CAM_fn_p_stConstants(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x1F9) {
        if (t0 != 0x1FA) {
        } else {
            FUN_0c187a88(0x8C2CFF2C, 0x8C2CFFAC, 0x80, a7);
        }
    } else {
        FUN_0c187a88(0x8C2CFFAC, 0x8C2CFF2C, 0x80, a7);
    }
    return a5;
}

int CAM_fn_p_stSetForce(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t6;
    register int t7;
    register int t10;
    register int t13;
    register int t15;
    register int t50;
    register int t51;
    register int t53;
    register int t46;

    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((a5 - 12) + 0x0)));
    t1 = *(int *)0x8C0C76FC;
    if (t1 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t1;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = a4;
    }
    t6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x10));
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 12) + 0x18), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 36)));
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t7 + 0x4)))))(a4, t7, (((int)stk + 12) + 0x18), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    t51 = *(int *)(((int)stk + 36));
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t10 + 0x4)))))(a4, t10, (((int)stk + 12) + 0x18), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    FUN_8c05e6ea((((int)stk + 12) + 0xC), (((int)stk + 12) + 0x18));
    t15 = *(int *)(((int)stk + 16));
    if (t15 != 0x1FC) {
        if (t15 != 0x1FD) {
            t46 = t13;
            t50 = 0x0;
            if (t15 != 0x1FE) {
            } else {
                t46 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t13 + 0x4)))))(a4, t13, (((int)stk + 12) + 0x18), a7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
                *(unsigned int *)(((int)stk + 16)) = (((int)stk + 12) + 0x18);
                if (t51 == 1) {
                    FUN_8c05e6ea((t6 + 0x40), (((int)stk + 12) + 0xC));
                    FUN_8c05e6ea((t6 + 0x4C), (*(int *)(((int)stk + 16))));
                }
                t50 = 0x4000;
            }
        } else {
            if (t51 == 1) {
                FUN_8c05e6ea((t6 + 0x34), (((int)stk + 12) + 0x18));
            }
            t46 = t13;
            t50 = 0x2000;
        }
    } else {
        if (t51 == 1) {
            FUN_8c05e6ea((t6 + 0x28), (((int)stk + 12) + 0x18));
        }
        t46 = t13;
        t50 = 0x1000;
    }
    *(int *)((int)stk + 8) = t50;
    *(int *)((int)stk + 4) = t51;
    t53 = (*(int *)(((int)stk + 20)));
    *(int *)((int)stk + 0) = t53;
    FUN_8c075be0(t6, ((*(int *)((t6 + 0x4))) + 0x72), ((*(int *)((t6 + 0x8))) + 0x72), ((*(int *)((t6 + 0xC))) + 0x72), t53, t51, t50);
    return t46;
}

int CAM_fn_p_stReset(int p_SuperObjPerso, int p_stTree)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = p_stTree;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = p_SuperObjPerso;
    }
    FUN_8c04695a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10))));
    return (*(int *)(((int)stk + 4)));
}

int CAM_fn_p_stForceBestPos(int a4, int a5, int a6, int a7)
{
    int stk[56];
    register int t0;
    register int t5;
    register int t19;
    register int t23;
    register int t33;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 12)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 12)) = a4;
    }
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x10));
    if ((*(signed char *)((t5 + 0x17C))) == 0) {
        FUN_8c05e6ea((t5 + 0x34), ((*(int *)(((*(int *)(((int)stk + 12))) + 0x24))) + 0x58));
        *(int *)((int)stk + 8) = 0x2000;
        *(int *)((int)stk + 4) = 0x1;
        *(int *)((int)stk + 0) = 0x1;
        FUN_8c075be0(t5, ((*(int *)((t5 + 0x4))) + 0x72), ((*(int *)((t5 + 0x8))) + 0x72), ((*(int *)((t5 + 0xC))) + 0x72), 0x1, 0x1, 0x2000);
    } else {
        FUN_8c046e40(t5, t0, 0x8C0C76FC, a7);
        FUN_8c076800((*(int *)(((int)stk + 12))), (((int)stk + 12) + 0x4));
        t19 = 0x0;
        if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 28)))))->v)) & 0x4000) != 0) {
            t19 = 0x1;
        }
        (((struct o0_uchar *)0x8C2E7628)->v) = t19;
        t23 = 0x0;
        if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 28)))))->v)) & 32) != 0) {
            t23 = 0x1;
        }
        (((struct o1_uchar *)0x8C2E7628)->v) = t23;
        *(unsigned char *)0x8C0CBA6E = 0x1;
        FUN_8c09e064((((int)stk + 12) + 0x4));
        FUN_8c09e160((((int)stk + 12) + 0x4));
        FUN_8c09e53e((((int)stk + 12) + 0x4));
        FUN_8c09ea62((((int)stk + 12) + 0x4));
        if (((((struct o68_int *)((*(int *)(((int)stk + 32)))))->v)) != 0) {
            FUN_8c0a0b96((((int)stk + 12) + 0x4));
            FUN_8c0a0c20((((int)stk + 12) + 0x4));
            t33 = *(int *)(((int)stk + 28));
            (((struct o70_ushort *)(t33))->v) = (((((struct o70_short *)(t33))->v)) | 0x5);
            (((struct o17C_uchar *)(t5))->v) = 0x0;
        }
    }
    return a5;
}

int CAM_fn_p_stForceNormalState(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t5 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10));
    if (((unsigned char)(*(signed char *)((t5 + 0x75))) & 2) != 0) {
        FUN_8c046ec0(t5, t0, 0x8C0C76FC, a7);
    }
    (((struct o75_uchar *)(t5))->v) = ((*(signed char *)((t5 + 0x75))) & 0xF7);
    (((struct o60_uint *)(t5))->v) = 0x0;
    return (*(int *)(((int)stk + 4)));
}

int CAM_fn_p_stCameraMode(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned char *)0x8C124740 = (*(int *)(((int)stk + 4)));
    return t1;
}

int fn_p_stMorphing(int a4, int a5, int a6, int a7)
{
    int stk[29];
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t19;
    register int t23;

    t0 = *(int *)0x8C0C76FC;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 24)) = t0;
        *(unsigned int *)0x8C0C76FC = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 24)) = a4;
    }
    t3 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((int)stk + 32)) = (((int)stk + 24) + 0x1C);
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(a4, a5, (((int)stk + 24) + 0x1C), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
    t5 = *(int *)((t4 + 0x4));
    *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 24) + 0x1C) + 0x10);
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t5))(a4, t4, ((((int)stk + 24) + 0x1C) + 0x10), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
    t7 = *(int *)((t6 + 0x4));
    *(unsigned int *)(((int)stk + 48)) = ((((int)stk + 24) + 0x1C) + 0x20);
    t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t7))(a4, t6, ((((int)stk + 24) + 0x1C) + 0x20), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24));
    t9 = *(int *)((t8 + 0x4));
    *(unsigned int *)(((int)stk + 44)) = ((((int)stk + 24) + 0x1C) + 0x30);
    *(unsigned int *)(((int)stk + 36)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t9))(a4, t8, ((((int)stk + 24) + 0x1C) + 0x30), a7, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24)));
    *(unsigned short *)(((int)stk + 40)) = (*(int *)(((*(int *)(((int)stk + 32))) + 0x0)));
    *(unsigned short *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 28))) + 0x0)));
    *(unsigned short *)(((int)stk + 32)) = (*(int *)(((*(int *)(((int)stk + 48))) + 0x0)));
    t19 = (*(int *)(((*(int *)(((int)stk + 44))) + 0x0)));
    *(int *)((int)stk + 20) = t19;
    t23 = MOR_fn_xMorphing(a4, ((*(short *)(((int)stk + 40))) - 1), ((*(short *)(((int)stk + 28))) - 1), (*(short *)(((int)stk + 32))), t19);
    if ((short)t23 == -1) {
        *(int *)((int)stk + 20) = 0xD3;
        *(int *)((int)stk + 16) = 0x8C0BD850;
        *(int *)((int)stk + 12) = 0x8C0BD810;
        *(int *)((int)stk + 8) = 0x0;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x42, (*(signed char *)0x8C0C7A04), 0x0, 0x4C, 0xFFFFFFFF, 0xFF, 0x0, 0x8C0BD810, 0x8C0BD850, 0xD3);
        ERM_fn_vClearLastError();
    }
    return (*(int *)(((int)stk + 36)));
}

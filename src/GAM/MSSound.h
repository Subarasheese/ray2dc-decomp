#ifndef RAYMAN2_GAM_MSSOUND_H
#define RAYMAN2_GAM_MSSOUND_H

typedef struct tdstMSSound_ {
    struct {
        int rDistSatur;
        int rDistBackGround;
    } stRollOff;
} *MS_tdxHandleToMSSound;

int fn_ulMSSoundSizeOf(void);
int fn_vMSSoundAlloc(int a4);
int fn_h_MSSoundRealAlloc(void);
int fn_vMSSoundFree(int a4);
int fn_vMSSoundInit(int a4, int a5);
int fn_vMSSoundDesinit(int a4, int a5);
int fn_vMSSoundCopyClone(int a4, int a5, int a6, int a7);
int fn_xMSSoundGetSaturationDistance(MS_tdxHandleToMSSound h_MSSound);
void fn_vMSSoundSetSaturationDistance(MS_tdxHandleToMSSound h_MSSound, int xDistance);
int fn_xMSSoundGetBackGroundDistance(MS_tdxHandleToMSSound h_MSSound);
void fn_vMSSoundSetBackGroundDistance(MS_tdxHandleToMSSound h_MSSound, int xDistance);
int fn_vMSSoundInitValueSAI(MS_tdxHandleToMSSound h_MSSound);
int fn_vMSSoundFreeInitValueSAI(MS_tdxHandleToMSSound h_MSSound);

#endif

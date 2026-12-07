struct o8_int { char p[0x8]; int v; };
struct o10_int { char p[0x10]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o0_int { int v; };
struct oC_int { char p[0xC]; int v; };
struct o14_int { char p[0x14]; int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int Erm_fn_ucInitErrMsg(int, int);
int FUN_8c014d20(void);
int FUN_8c014e20(void);
int FUN_8c032e60(void);
int FUN_8c05a2e0(void);
int FUN_8c05c080(void);
int FUN_8c05e920(void);
int GAM_pc_fn_vCheckMemoryCanary(void);
int SAI_fn_vFirstInit(void);
int thunk_SAI_fn_vSAIUseFixMemory(void);

int fn_vInitEngineWhenInitApplication(void)
{
    if ((unsigned char)(*(signed char *)0x8C0BDEE8) == 0xFF) {
        *(unsigned char *)0x8C0BDEE8 = (Erm_fn_ucInitErrMsg(0x8C0BDEEC, 0x8C0BDEF8));
    }
    if ((unsigned char)(*(signed char *)0x8C0BDF60) == 0xFF) {
        *(unsigned char *)0x8C0BDF60 = (Erm_fn_ucInitErrMsg(0x8C0BDF64, 0x8C0BDF74));
    }
    FUN_8c014d20();
    return GAM_dc_fn_vFirstInit();
}

int GAM_dc_fn_vFirstInit(void)
{
    if ((unsigned char)(*(signed char *)0x8C0C3FA8) == 0xFF) {
        *(unsigned char *)0x8C0C3FA8 = (Erm_fn_ucInitErrMsg(0x8C0C3FAC, 0x8C0C3FBC));
    }
    *(unsigned char *)0x8C123B08 = 0x1;
    FUN_8c05a2e0();
    FUN_8c05c080();
    FUN_8c05e920();
    SAI_fn_vFirstInit();
    FUN_8c032e60();
    FUN_8c014e20();
    return thunk_SAI_fn_vSAIUseFixMemory();
}

int GAM_pc_fn_vCheckMemoryCanary(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;

    if ((((((struct o0_int *)0x8C0C3F90)->v)) == 1) && ((t0 = (((struct o4_int *)0x8C0C3F90)->v), t0 == 2) && ((t1 = (((struct o8_int *)0x8C0C3F90)->v), t1 == 3) && ((t2 = (((struct oC_int *)0x8C0C3F90)->v), t2 == 4) && ((t3 = (((struct o10_int *)0x8C0C3F90)->v), t3 == 5) && (t4 = (((struct o14_int *)0x8C0C3F90)->v), t4 == 6)))))) {
        t0 = t4;
    } else {
        ERM_fn_vClearLastError();
        t0 = (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0C3FA8), 0x0, 0x15, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BA06C, 0x1CB));
    }
    return t0;
}

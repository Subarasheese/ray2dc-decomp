int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int GEO_fn_hCreateMatrix(void);
int POS_fn_vSetIdentityMatrix(int);

int GEO_fn_hCreateMatrix(void)
{
    register int t3;

    if ((*(int *)0x8C0C758C) != 0) {
        t3 = (FUN_8c064e90(0x68));
    } else {
        t3 = (FUN_8c0199c4(0x68));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BB6D0, 0x19);
    }
    FUN_8c0686b8(t3, 0x0, 0x68);
    POS_fn_vSetIdentityMatrix(t3);
    return t3;
}

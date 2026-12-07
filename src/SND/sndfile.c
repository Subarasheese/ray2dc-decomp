/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int);
int FUN_8c012840(int, int);
int FUN_8c012a38(int, int, int, int);
int FUN_8c012acc(int);
int FUN_8c0337f4(int, int);
int FUN_8c09d1a0(int, int);
int SND_fn_bGetOneDataDirectory(int a4, int a5, int a6);
int SND_fn_bIsDataDirectory(int a4);
int SND_fn_bLoadDataInMemAndSwap(int a4, int a5, int a6, int a7, int a8);
int SND_fn_iGetIdDataDirectory(int);
int SND_fn_szGetSoftDirectory(void);
int SND_fn_vAddDataDirectory(int a4);
int SND_fn_vDisplayError(void);
int SND_fn_vRemoveDataDirectory(int a4);
int SND_fn_vResolveFileName(int a4, int a5);
int SND_fn_vSetSoftDirectory(int a4);
int strncpy(int, int, int);

int SND_fn_vSetSoftDirectory(int czDir)
{
    register int t0;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C0C737C + t0) = *(unsigned char *)(czDir + t0); if (*(unsigned char *)(czDir + t0) == 0) break; }
    return 0x8C0C737C;
}

int SND_fn_szGetSoftDirectory(void)
{
    return 0x8C0C737C;
}

int SND_fn_vAddDataDirectory(int szDir)
{
    register int t0;
    register int t1;
    register int t2;

    t1 = SND_fn_iGetIdDataDirectory(szDir);
    t2 = 0x0;
    if (t1 != -1) {
        t2 = 0x1;
    }
    if (t2 == 0) {
        t2 = *(int *)0x8C0C7378;
        if ((int)t2 < (int)0x3) {
            for (t0 = 0; ; t0++) { *(unsigned char *)(((t2 * 0xC34) + 0x8C2D4DA4) + t0) = *(unsigned char *)(szDir + t0); if (*(unsigned char *)(szDir + t0) == 0) break; }
            *(unsigned int *)0x8C0C7378 = ((*(int *)0x8C0C7378) + 0x1);
            return ((t2 * 0xC34) + 0x8C2D4DA4);
        }
        return SND_fn_vDisplayError();
    }
    return t1;
}

int SND_fn_vRemoveDataDirectory(int cdDir)
{
    int t0;
    register int t1;
    register int t2;

    if ((int)(*(int *)0x8C0C7378) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(((t0 * 0xC34) + 0x8C2D4DA4), cdDir);
            if (t1 != 0) {
                t0 = (t0 + 0x1);
                if ((int)t0 >= (int)(*(int *)0x8C0C7378)) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = t1;
        t1 = t0;
    } else {
        t1 = 0x0;
    }
    t0 = *(int *)0x8C0C7378;
    if ((t1 != t0) && (t0 != 0)) {
        t0 = *(int *)0x8C0C7378;
        *(unsigned int *)0x8C0C7378 = (t0 - 1);
        return FUN_0c187a88(((t1 * 0xC34) + 0x8C2D4DA4), (((t0 - 1) * 0xC34) + 0x8C2D4DA4), 0xC34);
    }
    return t2;
}

int SND_fn_bGetOneDataDirectory(int id, int czDir, int iMaxChar)
{
    if ((int)id < (int)(*(int *)0x8C0C7378)) {
        strncpy(czDir, ((id * 0xC34) + 0x8C2D4DA4), iMaxChar);
        return 0x1;
    }
    return 0x0;
}

int SND_fn_iGetIdDataDirectory(int szDir)
{
    register int t0;
    register int t1;

    if ((int)(*(int *)0x8C0C7378) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(((t0 * 0xC34) + 0x8C2D4DA4), szDir);
            if (t1 == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)(*(int *)0x8C0C7378)) {
                return 0xFFFFFFFF;
            }
        }
        t1 = t0;
    } else {
        t1 = 0xFFFFFFFF;
    }
    return t1;
}

int SND_fn_bIsDataDirectory(int szDir)
{
    register int t0;

    t0 = SND_fn_iGetIdDataDirectory(szDir);
    if (t0 != -1) {
        return 0x1;
    }
    return 0x0;
}

int SND_fn_vResolveFileName(int czRelativeName, int czAbsoluteName)
{
    int stk[129];
    register int t0;
    register int t7;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = czRelativeName;
    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)0x8C0C7378)) {
            return (strncpy(czAbsoluteName, (*(int *)(((int)stk + 0))), 0x100));
        }
        for (t4 = 0; ; t4++) { *(unsigned char *)((0x104 + ((int)stk + 0)) + t4) = *(unsigned char *)(((t0 * 0xC34) + 0x8C2D4DA4) + t4); if (*(unsigned char *)(((t0 * 0xC34) + 0x8C2D4DA4) + t4) == 0) break; }
        FUN_8c09d1a0((0x104 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
        t7 = FUN_8c012840((0x104 + ((int)stk + 0)), 0x8C0BB644);
        if (t7 != 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    FUN_8c012acc(t7);
    return (strncpy(czAbsoluteName, (0x104 + ((int)stk + 0)), 0x100));
}

int SND_fn_bLoadDataInMemAndSwap(int adr, int ulNbBytes, int czFileName, int ulOffset, int bSwap)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = FUN_8c012840(czFileName, 0x8C0BB644);
    t2 = 0x0;
    if (t1 != 0) {
        t3 = FUN_8c012a38(adr, 0x1, ulNbBytes, t1);
        FUN_8c012acc(t1);
        if ((bSwap != 0) && (t0 = (int)(((unsigned int)ulNbBytes) & 1), (int)((unsigned int)ulNbBytes >> 1) > 0)) {
            t0 = adr;
            t1 = ((unsigned int)ulNbBytes >> 1);
            for (;;) {
                t1 = (t1 - 1);
                t4 = *(signed char *)((t0 + 0x0));
                *(unsigned char *)((t0 + 0x0)) = (*(signed char *)(((t0 + 0x1) + 0x0)));
                *(unsigned char *)(((t0 + 0x1) + 0x0)) = t4;
                t0 = (t0 + 0x2);
                if ((int)t1 <= 0) {
                    break;
                }
            }
        }
        t0 = 0x1;
        if (t3 != ulNbBytes) {
            t0 = 0x0;
        }
        t2 = t0;
    }
    return t2;
}

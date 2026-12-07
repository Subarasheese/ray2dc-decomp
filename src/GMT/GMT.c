int GMT_fn_b_ulIsValid(int a4);
int GMT_fn_hCreateGameMaterial(void);
int GMT_fn_hGetCollideMaterialIdentifier(int a4);
int GMT_fn_xMultipleTestCollideIdentifier(int, int);
int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int a4, int a5);
int GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(int a4, int a5);
int GMT_fn_xTestCollideMaterialTypeOfIdentifier(int, int);

int GMT_fn_hCreateGameMaterial(void)
{
    register int t0;

    t0 = *(int *)0x8C0C42F4;
    if (t0 != 0) {
        return (((int (*)(void))(t0))());
    }
    return 0x0;
}

int GMT_fn_b_ulIsValid(int _hMaterial)
{
    if ((_hMaterial != 0xCDCDCDCD) && (_hMaterial != 0)) {
        return 0x1;
    }
    return 0x0;
}

int GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(int _hGameMat, int _uwType)
{
    register int t0;

    t0 = *(int *)((_hGameMat + 0xC));
    if (t0 == -1) {
        return 0x0;
    }
    return GMT_fn_xTestCollideMaterialTypeOfIdentifier(t0, _uwType);
}

int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(int _hGameMat, int _xType)
{
    int t1;

    if ((unsigned short)_xType == 0) {
        return 0x1;
    }
    t1 = *(int *)((_hGameMat + 0xC));
    if ((t1 != 0) && (t1 != -1)) {
        return GMT_fn_xMultipleTestCollideIdentifier(t1, _xType);
    }
    return 0x0;
}

int GMT_fn_hGetCollideMaterialIdentifier(int _hCollideMat)
{
    return (*(short *)((_hCollideMat + 0x2)));
}

int GMT_fn_xTestCollideMaterialTypeOfIdentifier(int _hCollideMat, int _uwType)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = (*(short *)((_hCollideMat + 0x2)));
    if ((unsigned short)(((int)0x1 << (int)(unsigned short)_uwType) & (*(short *)(((int)stk + 0)))) == 0) {
        return 0x0;
    }
    return 0x1;
}

int GMT_fn_xMultipleTestCollideIdentifier(int _hCollideMat, int _xType)
{
    return ((((unsigned short)((*(short *)((_hCollideMat + 0x2))) & _xType) == (unsigned short)_xType)) ? 1 : 0);
}

int fn_hGetObjectsTableOfFamilyByIndex(int a4, int a5);

int fn_hGetObjectsTableOfFamilyByIndex(int _hFamily, int _xIndex)
{
    return ((*(int *)((_hFamily + 0x1C))) + ((((short)_xIndex << 1) + (short)_xIndex) << 2));
}

int fn_GetDsgVarType(int a4);
int fn_ulSizeOfDsgVar(int a4, int a5);

int fn_GetDsgVarType(int eDsgVarTypeId)
{
    return (*(int *)((0x8C0C7740 + (((eDsgVarTypeId << 1) + eDsgVarTypeId) << 2))));
}

int fn_ulSizeOfDsgVar(int eDsgVarTypeId, int ucNbElt)
{
    if ((unsigned int)eDsgVarTypeId < (unsigned int)0x19) {
        switch ((eDsgVarTypeId << 1)) {
            case 0:
            case 2:
            case 4:
            {
                return 0x1;
            }
            case 6:
            case 8:
            {
                return 0x2;
            }
            case 10:
            {
                return 0x4;
            }
            case 12:
            {
                return 0x4;
            }
            case 14:
            {
                return 0x4;
            }
            case 16:
            {
                return 0x4;
            }
            case 18:
            {
                return 0x4;
            }
            case 20:
            {
                return ((((unsigned char)ucNbElt - 1) << 2) + 0x8);
            }
            case 22:
            {
                return 0xC;
            }
            case 24:
            case 26:
            case 30:
            {
                return 0x4;
            }
            case 28:
            {
                return 0x4;
            }
            case 32:
            {
                return 0x4;
            }
            case 34:
            {
                return 0x4;
            }
            case 36:
            case 38:
            {
                return (((((unsigned char)ucNbElt << 1) + (unsigned char)ucNbElt) << 2) + 0x8);
            }
            case 40:
            case 42:
            case 44:
            case 46:
            {
                return ((((unsigned char)ucNbElt - 1) << 2) + 0xC);
            }
            default:
            {
                return 0x4;
            }
        }
    }
    return 0x0;
}

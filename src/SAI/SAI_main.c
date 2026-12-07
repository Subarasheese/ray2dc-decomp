#include "src/SAI/SAI_globals.h"

int Erm_fn_ucInitErrMsg(int, int);
int SAI_fn_vIsolateAllListEntryByMemoryLevel(int, int);

int SAI_fn_vFirstInit(void)
{
    register int t2;

    if ((unsigned char)(g_ucSAIModuleId) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0C6C44, 0x8C0C6C54);
        g_ucSAIModuleId = t2;
    }
    SAI_g_stInternalStructure.p_stFirstEntry = 0x0;
    SAI_g_stInternalStructure.p_stLastEntry = 0x0;
    return t2;
}

int SAI_fn_vFreeLevelMemory(void)
{
    return SAI_fn_vIsolateAllListEntryByMemoryLevel((int)SAI_g_p_stInternalStructure, 0x1);
}

void SAI_fn_vSAIUseFixMemory(void)
{
    SAI_g_ucMemoryBlockUsed = 0x0;
}

int SAI_fn_vSAIUseLevelMemory(void)
{
    SAI_g_ucMemoryBlockUsed = 0x1;
    return (int)&SAI_g_ucMemoryBlockUsed;
}

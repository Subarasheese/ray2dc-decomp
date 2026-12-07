#ifndef SAI_GLOBALS_H
#define SAI_GLOBALS_H

#include "src/SAI/SAI_types.h"

/* These lvalues refer to storage in the original Dreamcast image. */
#define g_ucSAIModuleId (*(unsigned char *)0x8C0C6C40)
#define SAI_g_ucMemoryBlockUsed (*(unsigned char *)0x8C2D4070)
#define SAI_g_stInternalStructure (*(SAI_tdstInternalStructure *)0x8C2D4074)
#define SAI_g_p_stInternalStructure (&SAI_g_stInternalStructure)

#endif

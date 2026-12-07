#ifndef SAI_TYPES_H
#define SAI_TYPES_H

#define SAI_C_UserFlags                    0x3FF
#define SAI_C_TypesFlags                   0xFC00

#define SAI_ePlayerSaveTableValue          0x40
#define SAI_ePlayerSaveCurrentValue        0x80
#define SAI_eLevelSaveTableValue           0x100
#define SAI_eLevelSaveCurrentValue         0x200

#define SAI_eType8                         0x1000
#define SAI_eType16                        0x2000
#define SAI_eType32                        0x3000
/* Dreamcast stores a four-byte float under this tag. */
#define SAI_eTypeFloat                     0x4000
#define SAI_eTypeXX                        0x5000
#define SAI_eTypePointer                   0x7000
#define SAI_eType1                         0x8000

#define SAI_eInitWhenNewGameStart          0x1
#define SAI_eInitWhenPlayerGameSavedLoaded 0x4
#define SAI_eInitWhenLevelGameSavedLoaded  0x8

/* These addresses are 32-bit SH-4 values, including on a 64-bit host. */
typedef union SAI_tduData_ {
    int ulLongData;
    short uwShortData;
    signed char ucCharData;
    float fFloatData;
    struct {
        int p_ucPointer;
        int ulArraySize;
    } stArrayData;
    struct {
        signed char ucBitPosition;
        signed char ucCharData;
    } stBooleanData;
} SAI_tduData;

typedef struct SAI_tdstListEntry_ {
    int p_stNextEntry;
    int p_vDataPointer;
    SAI_tduData uData;
    short eFlags;
    unsigned char ucMemoryLevel;
    unsigned char ucDummy;
} SAI_tdstListEntry;

typedef struct SAI_tdstInternalStructure_ {
    int p_stFirstEntry;
    int p_stLastEntry;
} SAI_tdstInternalStructure;

#endif

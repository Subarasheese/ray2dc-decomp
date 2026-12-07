#ifndef RAY2_AI_TYPES_H
#define RAY2_AI_TYPES_H

/* Dreamcast interpreted nodes cache the evaluator's guest address. */
typedef struct AI_tdstNodeInterpret_ {
    unsigned int uId;
    unsigned int p_fn_p_stEvalType;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
} AI_tdstNodeInterpret;

/* The Dreamcast image stores guest addresses in 32-bit fields. */
typedef struct AI_tdstBrain_ {
    unsigned int p_stMind;
    unsigned int hLastCollidedGoThroughMaterial;
    unsigned char bWarnMechanicsFlag;
} AI_tdstBrain;

/* Address fields describe 32-bit Dreamcast memory. */
typedef struct AI_tdstActionTableEntry_ {
    unsigned char a_ucActionParamBlob[0x60];
    unsigned int p_stNode;
    unsigned char bUsed;
    unsigned char ucNumRule;
    unsigned char bUseDefaultActionReturn;
    unsigned char ucNewActionReturn;
} AI_tdstActionTableEntry;

typedef struct AI_tdstActionTable_ {
    unsigned int p_stEntry;
    unsigned char ucNbEntries;
    unsigned char ucNbEntriesUsed;
    unsigned char ucCurrentEntry;
    unsigned char _ucPad;
} AI_tdstActionTable;

typedef struct AI_tdstIntelligence_ {
    unsigned int p_p_stScriptAI;
    unsigned int p_stCurrentSchedule;
    unsigned int p_stCurrentComport;
    unsigned int p_stPrevComport;
    unsigned int p_stActionTable;
    unsigned int ulNoComportInit;
} AI_tdstIntelligence;

typedef struct AI_tdstComport_ {
    unsigned int p_stRules;
    unsigned int p_stSchedule;
    unsigned char ucNbRules;
} AI_tdstComport;

typedef struct AI_tdstMind_ {
    unsigned int p_stAIModel;
    unsigned int p_stIntelligence;
    unsigned int p_stReflex;
    unsigned int p_stDsgMem;
    unsigned char bDoingIntel;
    unsigned char pad[3];
    unsigned int dcFields[4];
} AI_tdstMind;

#endif

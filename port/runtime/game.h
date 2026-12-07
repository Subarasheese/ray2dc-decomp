/* Rayman 2 USA V1.003 addresses used by the host runtime. */
#ifndef GAME_H
#define GAME_H

/* The bootstrap at 0x8C010000 jumps to the startup at 0x8C0CC540. */
#define GAME_START             0x8C010000u
#define GAME_INITSCT           0x8C0CC578u
#define GAME_INITLIBH          0x8C0CC568u
#define GAME_MAIN              0x8C010D92u

/* _divls writes errno here. The exception gateway copies INTEVT here. */
#define GAME_ERRNO             0x8C129AE4u
#define GAME_INTEVT_COPY       0x8C0E3CB0u

/* syHwInit loads these words before calling syIntInit. */
#define GAME_SYINTINIT_ARG1    0x8C0F31C8u
#define GAME_SYINTINIT_ARG2    0x8C0F431Cu

#define GAME_NL_LIST_PTRS      0u

#endif

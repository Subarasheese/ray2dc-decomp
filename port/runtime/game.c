/* game.c: host versions of this game's console-only library functions that the other runtime files do not cover (here:
   the ones Crazy Taxi needed; a game whose C covers one drops it). A function defined here wins over the interpreter's
   wrapper (tools/10-port/native_build.py). The addresses come from game.h. */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include "port.h"
#include "game.h"

uint32_t port_mmio_r32(uint32_t a);
#define U32(a) (*(volatile uint32_t *)(uintptr_t)(a))

/* The lifted Shinobi callers use the SDK name for the table initializer at 0x8C0CC706. */
void FUN_8c0cc706(int table, int capacity);
void ovInit(int table, int capacity)
{
    FUN_8c0cc706(table, capacity);
}

/* The SH-4 tail jumps leave the allocation size or pointer in r4. */
static int heap_callback(unsigned int offset, int argument)
{
    uint32_t callbacks = U32(0x8C2EC8ACu);
    uint32_t callback = U32(callbacks + offset);
    return ((int (*)(int))(uintptr_t)callback)(argument);
}

int FUN_8c0d06a2(int size)
{
    return heap_callback(0, size);
}

int FUN_8c0d0770(int address)
{
    return heap_callback(4, address);
}

int FUN_0c2b176e(int address)
{
    return heap_callback(4, address);
}

/* These GDFS tail jumps preserve r4 and r5 for the selected driver method. */
static int gdfs_call(unsigned int offset, int arg1, int arg2)
{
    uint32_t driver = U32(0x8C0F4318u);
    if (!driver)
        return 0;
    return ((int (*)(int, int))(uintptr_t)U32(driver + offset))(arg1, arg2);
}

int gdFsLoadDir(int path, int handle)
{
    return gdfs_call(0x20, path, handle);
}

int gdFsOpen(int name, int mode)
{
    return gdfs_call(0x3C, name, mode);
}

int gdFsDaGetInfo(int fad, int sectors)
{
    return gdfs_call(0x44, fad, sectors);
}

/* The Rayman file wrapper reads the LBA and byte length from this directory record. */
int __wrap_FUN_8c0429d2(int name, int directory)
{
    char index_path[4096];
    if (!port_data_path("disc-extents.tsv", index_path, sizeof index_path))
        return 0;

    char wanted[1024];
    int length = snprintf(wanted, sizeof wanted, "%s%s",
                          (const char *)(uintptr_t)(uint32_t)directory,
                          (const char *)(uintptr_t)(uint32_t)name);
    if (length < 0 || (size_t)length >= sizeof wanted)
        return 0;

    for (char *p = wanted; *p; ++p)
        if (*p == '\\')
            *p = '/';

    FILE *index = fopen(index_path, "r");
    if (!index)
        return 0;

    static unsigned int extent[2];
    char line[2048];
    char path[1024];
    int found = 0;
    while (fgets(line, sizeof line, index)) {
        unsigned int lba, size;
        if (sscanf(line, "%u\t%u\t%1023[^\r\n]", &lba, &size, path) == 3 &&
            strcasecmp(wanted, path) == 0) {
            extent[0] = lba;
            extent[1] = size;
            found = 1;
            break;
        }
    }
    fclose(index);
    return found ? (int)(uintptr_t)extent : 0;
}

/* ERM passes the format and its four arguments on the SH-4 stack. */
int __wrap_FUN_8c0124d2(int address)
{
    uintptr_t record = (uint32_t)address;
    unsigned int module = *(uint8_t *)(record + 2);
    unsigned int code = *(uint16_t *)record;
    uintptr_t message = U32(0x8C11F2B0u + 4 * module);
    while (*(uint16_t *)message != code)
        message += 8;
    const char *module_name = (const char *)(uintptr_t)U32(U32(0x8C11EEB4u + 4 * module));
    const char *source = (const char *)(uintptr_t)U32(record + 8);
    const char *description = (const char *)(uintptr_t)U32(message + 4);
    char *buffer = (char *)(uintptr_t)0x8C11F6BCu;
    const char *format = (const char *)(uintptr_t)0x8C0B7810u;
    sprintf(buffer, format,
            module_name, source, (unsigned int)*(uint16_t *)(record + 12), description);
    fputs(buffer, stderr);
    return (int)(uintptr_t)buffer;
}

/* kdGetDeviceInfo(port): the Maple driver's record of the device on a port. A standard controller on every port, with no extension
   (the first word is the function codes: the controller; its vibration bit, 0x100, is clear: pdVibIsReady then says no). A record of
   0x40 bytes a port at the top of RAM, above the interpreter's stack (0x0CFEFF00). */
int kdGetDeviceInfo(int port)
{
    uint32_t rec = 0x8CFF1000u + (uint32_t)(port & 3) * 0x40u;
    U32(rec) = 0x01000000u;
    return (int)(rec & 0x00FFFFFFu | 0x0C000000u);
}

/* the system layer: the host has no hardware to initialise, no caches, no MMU, and a clock of its own (the Dreamcast's counts seconds
   since 1950) */
#define NOP0(name) int name(void) { return 0; }
NOP0(syRtcInit)
NOP0(syRtcFinish)
NOP0(syCachePurgeAll)
NOP0(syMmuAddEntry)
NOP0(syMmuDeleteEntry)
NOP0(syIntAdrChk_init)
NOP0(syRtcDbgWriteLog)
/* syCblCheckCable: the cable type, 0 VGA (a host window is a progressive 640x480) */
int syCblCheckCable(void) { return 0; }
unsigned int syRtcGetCountForce(void) { return (unsigned int)((long)time(0) + 631152000L); }
/* the peripheral API's extras: no memory card screen, nothing to serve (the controller is read once a frame, platform.c) */
NOP0(pdExecPeripheralServerUser)
NOP0(pdVmsLcdBlt)
NOP0(pdVmsLcdIsReady)

/* syHwInit / syHwInit2: the original calls hwInit (the memory controller and clocks), syIntInit (the interrupt handlers: without it no
   interrupt has a handler), sySqInit, syCacheInit and syTmrInit; then syChainInit (the vblank handler chain) and syG2SysInit. The host
   does the ones that set up the game's own tables and leaves the hardware and the caches out. */
void syIntInit(int a, int b);
int sySqInit(void);
void syTmrInit(void);
int syChainInit(void);
int syHwInit(void)
{
    syIntInit((int)U32(GAME_SYINTINIT_ARG1), (int)U32(GAME_SYINTINIT_ARG2));
    sySqInit();
    syTmrInit();
    return 0;
}
int syHwInit2(void)
{
    syChainInit();
    return 0;
}

#ifdef GAME_DEFAULT_HANDLER
/* Interrupts. The game's exception vector code (copied by syIntInit) is assembly with no C, and its table has only the default
   handler for the HOLLY interrupts: Kamui registers its handler with kmiRegisterPhIntHandler, and the vertical blank goes through the
   system's handler chain (syChainMasterHandler, event 0x900). port_game_irq does what that code does for those: Kamui's handler (which
   reads and clears SB_ISTNRM and services list ends, render end and DMA end), then the chain for a vertical blank. */
/* kmiRegisterPhIntHandler (no C) runs in the interpreter: it opens the SB_IML masks itself. The game registers one handler,
   kmiInterruptHandlerSH (game.h) */
static const uint32_t ph_handler = GAME_KAMUI_HANDLER;
int syChainMasterHandler(int event);
void port_game_irq(int evt)
{
    (void)evt;
    uint32_t pending = port_mmio_r32(0xA05F6900u);
    if (ph_handler) {
        const struct port_entry *e = port_lookup(0x8C000000u | (ph_handler & 0x00FFFFFFu));
        if (e)
            ((int (*)(int, int, int, int))e->fn)(0, 0, 0, 0);
    }
    if (pending & 8)                                   /* the vertical blank */
        syChainMasterHandler(0x900);
}
#endif

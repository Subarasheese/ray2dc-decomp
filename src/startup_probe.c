typedef struct {
    unsigned int target;
    int r5;
    unsigned int r6;
    volatile int *result;
    unsigned int entryR0;
} FirmwareCall;

/* The firmware returns values in R5-R7 as well as the usual R0. */
#pragma inline_asm(call_firmware)
static unsigned int call_firmware(FirmwareCall *call, unsigned int argument)
{
    sts.l pr,@-r15
    mov.l r4,@-r15
    mov.l @r4,r2
    mov.l @(12,r4),r7
    mov.l @(8,r4),r6
    mov r5,r1
    mov.l @(4,r4),r5
    mov.l @(16,r4),r0
    jsr @r2
    mov r1,r4
    mov.l @r15+,r1
    mov.l r2,@r1
    mov.l r5,@(4,r1)
    mov.l r6,@(8,r1)
    mov.l r7,@(12,r1)
    lds.l @r15+,pr
}

int FUN_8c010334(unsigned int base, int r5, unsigned int r6, volatile int *r7)
{
    FirmwareCall call;
    unsigned int target;

    call.target = *(volatile unsigned int *)0x8c010390u;
    call.r5 = r5;
    call.r6 = r6;
    call.result = r7;
    call.entryR0 = call.target;
    target = call_firmware(&call, base);

    call.target = target;
    call.result = (volatile int *)0x8c0103a0u;
    call.entryR0 = (unsigned int)call.result;
    if (call_firmware(&call, base + *(volatile unsigned int *)0x8c010394u) ||
        call.result[1] < call.r5)
        return 0;

    call.result = (volatile int *)0x8c0103acu;
    call.entryR0 = (unsigned int)call.result;
    return !call_firmware(&call, base + *(volatile unsigned int *)0x8c01039cu) &&
        *call.result == call.r5;
}

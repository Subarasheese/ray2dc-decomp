/* @out FUN_8c0e3924 r0 r1 r2 r3 r4 r5 r6 r7 */

unsigned int captureExceptionEvent(unsigned int interruptedR0)
{
    volatile unsigned int *savedR0 = (volatile unsigned int *)0x8c0e3968u;

    *savedR0 = interruptedR0;
    *(volatile unsigned int *)0x8c0e3cb0u =
        *(volatile unsigned int *)0xff000028u;
    return *savedR0;
}

/* Preserve the interrupted context across the firmware notification and C call.
 * The common exception entry expects R1 on top of the stack.
 */
#pragma inline_asm(enter_exception_gateway)
static void enter_exception_gateway(void)
{
    sts.l pr,@-r15
    mov.l r0,@-r15
    mov.l r4,@-r15
    mov.l r5,@-r15
    mov.l exceptionFirmware,r0
    mov #2,r4
    shll8 r4
    jsr @r0
    mov #2,r5
    mov.l @r15+,r5
    mov.l @r15+,r4
    mov.l @r15+,r0
    lds.l @r15+,pr

    mov.l r1,@-r15
    sts.l pr,@-r15
    sts.l mach,@-r15
    sts.l macl,@-r15
    mov.l r2,@-r15
    mov.l r3,@-r15
    mov.l r4,@-r15
    mov.l r5,@-r15
    mov.l r6,@-r15
    mov.l r7,@-r15
    movt r1
    mov.l r1,@-r15
    mov r0,r4
    mov.l exceptionCapture,r0
    jsr @r0
    nop
    mov.l @r15+,r1
    shlr r1
    mov.l @r15+,r7
    mov.l @r15+,r6
    mov.l @r15+,r5
    mov.l @r15+,r4
    mov.l @r15+,r3
    mov.l @r15+,r2
    lds.l @r15+,macl
    lds.l @r15+,mach
    lds.l @r15+,pr
    mov.l exceptionTail,r1
    jmp @r1
    nop
    .ALIGN 4
exceptionFirmware:
    .DATA.L H'AC004000
exceptionCapture:
    .DATA.L _captureExceptionEvent
exceptionTail:
    .DATA.L H'8C0E39A4
}

void FUN_8c0e3924(void)
{
    enter_exception_gateway();
}

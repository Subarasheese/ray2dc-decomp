/* @unit 8c0102a4-8c0102aa +unaligned-return */

/* Preserve the debugger opcode used by the firmware transport. */
#pragma inline_asm(debugBreak)
static int debugBreak(void)
{
    .DATA.W H'003B
}

int FUN_8c0102a4(void)
{
    return debugBreak();
}

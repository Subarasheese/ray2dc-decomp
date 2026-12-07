/* @unit 8c0102b0-8c0102b6 +unaligned-return */

/* Invoke the Dreamcast firmware's trap 2 service. */
#pragma inline_asm(firmwareTrap2)
static int firmwareTrap2(void)
{
    trapa #2
}

int FUN_8c0102b0(void)
{
    return firmwareTrap2();
}

/* A memory block's callback entry: the block's own word at +4 replaces r4, r5-r7 go through untouched to the handler
   (8c0e35ec: push r4, load @(4,r4), jmp sdMemBlkExecuteCallback, the push undone in the delay slot). Written by hand:
   the jump runs straight into the literal pool, which the generator cannot read. */

int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7);

int FUN_8c0e35ec(int a4, int a5, int a6, int a7)
{
    return sdMemBlkExecuteCallback(*(int *)(a4 + 0x4), a5, a6, a7);
}

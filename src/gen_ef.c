/* Straight-line functions with calls and guards (batch gen_ef): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int SND_fn_vDesInitSound(void);
int FUN_8c03853e(void);
int FUN_8c052bf8(void);
int FUN_8c05a280(void);
int FUN_8c082ea0(void);
int thunk_SAI_fn_vSAIUseFixMemory(void);
int FUN_8c04e640(void);

int FUN_8c04e640(void)
{
    thunk_SAI_fn_vSAIUseFixMemory();
    if ((*(int *)0x8C0BDBF8) == 0) {
        FUN_8c03853e();
    }
    SND_fn_vDesInitSound();
    FUN_8c052bf8();
    FUN_8c082ea0();
    return FUN_8c05a280();
}

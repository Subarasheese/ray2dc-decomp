/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

void kmiInitFBControl(void);

void kmiInitFBControl(void)
{
    register int t0;

    t0 = 0x8C2EF190;
    for (;;) {
        *(unsigned int *)((t0 + 0x28)) = 0x0;
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0x8C2EF260) {
            break;
        }
    }
}

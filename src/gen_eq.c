/* Straight-line functions with calls and guards (batch gen_eq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c069680(int a4, int a5, int a6);

int FUN_8c069680(int a4, int a5, int a6)
{
    register int t0;
    register float u4;

    t0 = *(int *)0x8C123BBC;
    u4 = (float)t0;
    if (0.0f > (float)t0) {
        u4 = ((float)t0 + (*(float *)0x8C069728));
    }
    *(float *)((a6 + 0x0)) = u4;
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return a5;
}

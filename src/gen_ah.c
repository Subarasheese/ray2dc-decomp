/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c187a88(int, int, int, int);

int FUN_8c04dd3c(void);

int SND_fn_vEnterCriticalSectionThreadSnd_(void);

int SND_fn_vQuitCriticalSectionThreadSnd(void);

int SND_fn_vMouchardThreadsnd(void);

int fn_p_stGetNbSlotsAvailable(int a4, int a5, int a6, int a7);

int SND_fn_vSetRetMicroSound(int a4);

int FUN_8c07a9a0(int a4, int a5);

int FUN_8c07a9a0(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if ((int)a4 < 0) {
    } else {
        t2 = a4;
        if ((int)a4 >= (int)0x64) {
            t2 = 0x64;
        }
    }
    *(float *)0x8C0C7FE4 = ((float)t2 / (*(float *)0x8C07A9E0));
    return 0x8C07A9E0;
}

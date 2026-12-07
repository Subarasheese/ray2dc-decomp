/* Straight-line functions with calls and guards (batch gen_en): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_tas(char *);
void FUN_8c01029c(int a4);

void FUN_8c01029c(int a4)
{
    for (;;) {
        if (_builtin_tas((char *)a4) != 0) {
            break;
        }
    }
}

/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyiCheckNativeHandle(int, int, int, int);
int memset(int, int, int, int);



int syCfgInit(int a4)
{
    if ((a4 == 0)) {
        return -1;
        }
    *(unsigned int *)0x8C0F4304 = a4;
    return 0x0;
}


int vmsfs_c_exit(int a4, int a5, int a6, int a7)
{
    memset(0x8C2F0A24, 0x0, 0x400, a7);
    return 0x0;
}



void buFbrInit(int a4, int a5, int a6, int a7)
{
    memset(0x8C2FD6CC, 0x0, 0x1AF8, a7);
    *(unsigned int *)0x8C2FF1C4 = 0x0;
    *(unsigned int *)0x8C2FF1C8 = 0x0;
    *(unsigned int *)0x8C2FF1CC = 0x0;
}

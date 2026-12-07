/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_d): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int bcd2bin(int);
int ndbSum16Check(int, int);
int kmyGetFrameBufferSize(int);
int memset(int, int, int);
int nlObjPut(int);



int kmiWriteRegister(int a4, int a5)
{
    *(unsigned int *)(((a4 + 0xA05F8000) + 0x0)) = a5;
    return 0x1;
}

/* Straight-line functions with calls and guards (batch gen_fq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c019aa0(int, int, int, int);
int FUN_8c019bca(int, int);
int FUN_8c019c04(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6, float f7);

int FUN_8c019c04(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6, float f7)
{
    int stk[18];
    float u0;
    register int t17;

    stk[6] = a8;
    stk[7] = a9;
    stk[8] = a10;
    stk[9] = a11;
    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    u0 = *(float *)0x8C0C45CC;
    if ((u0 > f5) && ((u0 > f5) && ((u0 > f6) && (u0 > f7)))) {
    } else {
        FUN_8c019bca((((int)stk + 4) + 0xC), (((int)stk + 4) + 0x8));
        FUN_8c019bca((((int)stk + 4) + 0x4), ((int)stk + 4));
        FUN_8c019bca((((int)stk + 4) + 0x14), (((int)stk + 4) + 0x18));
        FUN_8c019bca((((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x20));
        FUN_8c019aa0((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))));
        FUN_8c019aa0((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), a8, a9);
        FUN_8c019aa0(a8, a9, a10, a11);
        t17 = (FUN_8c019aa0(a10, a11, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12)))));
    }
    return t17;
}

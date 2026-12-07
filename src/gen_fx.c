/* Straight-line functions with calls and guards (batch gen_fx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o23_uchar { char p[0x23]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0b6a14(int, int);
int _div64(int, int, int, int);
int _lsft(int, int);
int _lsfts(int, int, int);
int _mult64(int, int, int, int);
int _power(int, int, int);
int _rnd(int, int);
int _setsbit(int, int, int);
int FUN_8c0b59d0(int a4, int a5, int a6);

int FUN_8c0b59d0(int a4, int a5, int a6)
{
    int stk[11];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t21;
    register int t23;
    register int t30;
    register int t58;
    int t63;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 8)) = a6;
    FUN_8c0686b8((((int)stk + 0) + 0xC), 0x0, 0x8);
    t2 = 0x0;
    t3 = 0x3F;
    t4 = (*(int *)(((int)stk + 4)));
    for (;;) {
        if ((*(signed char *)((t4 + 0x0))) != 0) {
            break;
        }
        t3 = (t3 - 8);
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x1);
    }
    t6 = 0x80;
    t7 = 0x0;
    for (;;) {
        if (((unsigned char)(*(signed char *)((t4 + 0x0))) & (unsigned char)t6) != 0) {
            break;
        }
        t6 = (unsigned char)t6;
        t7 = (t7 + 0x1);
        t6 = ((unsigned int)t6 >> 1);
    }
    *(unsigned int *)(((int)stk + 4)) = (0x8 - t2);
    _lsfts(t4, (0x8 - t2), t7);
    FUN_0c187a88((((int)stk + 0) + 0xC), t4, (*(int *)(((int)stk + 4))));
    if ((int)a5 < 0) {
        _power((-a5), ((int)stk + 0), (((int)stk + 0) + 0x20));
        _div64(((int)stk + 0), (((int)stk + 0) + 0x20), (t3 - t7), (((int)stk + 0) + 0xC));
    } else {
        _power(a5, ((int)stk + 0), (((int)stk + 0) + 0x20));
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x20), (t3 - t7), (((int)stk + 0) + 0xC));
    }
    _setsbit((((int)stk + 0) + 0x20), 0x9, 0x1A);
    t21 = *(short *)(((int)stk + 0));
    *(unsigned short *)(((int)stk + 0)) = (t21 + 0x7F);
    t23 = (t21 + 0x7F);
    for (;;) {
        if (((unsigned char)(*(signed char *)(((((int)stk + 0) + 0x20) + 0x0))) & 0x80) != 0) {
            break;
        }
        _lsft((((int)stk + 0) + 0x20), 0x4);
        t23 = (*(short *)(((int)stk + 0)));
        t23 = (t23 - 1);
        *(unsigned short *)(((int)stk + 0)) = t23;
    }
    t30 = *(signed char *)(((int)stk + 8));
    if ((int)(*(short *)(((int)stk + 0))) <= 0) {
        switch (t30) {
        case 1:
            *(unsigned int *)0x8C129AE4 = 0x4C4;
            break;
        case 2:
            *(unsigned int *)0x8C129AE4 = 0x4EC;
            break;
        case 3:
            *(unsigned int *)0x8C129AE4 = 0x500;
            break;
        case 4:
            *(unsigned int *)0x8C129AE4 = 0x44C;
            break;
        }
        FUN_8c0686b8((((int)stk + 0) + 0x20), 0x0, 0x4);
        *(unsigned short *)(((int)stk + 0)) = 0x0;
    }
    if (((unsigned char)(*(signed char *)(((((int)stk + 0) + 0x23) + 0x0))) & 31) != 0) {
        (((struct o23_uchar *)(((int)stk + 0)))->v) = ((*(signed char *)(((((int)stk + 0) + 0x23) + 0x0))) | 0x20);
    }
    t58 = _rnd((((int)stk + 0) + 0x20), 0x18);
    if (t58 == 1) {
        *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + 0x1);
    }
    if (((*(short *)(((int)stk + 0))) == 0) && (t63 = *(signed char *)(((int)stk + 32)), ((unsigned char)t63 & 128) != 0)) {
        *(unsigned short *)(((int)stk + 0)) = 0x1;
    }
    if ((int)(*(short *)(((int)stk + 0))) >= (int)0xFF) {
        switch (t30) {
        case 1:
            *(unsigned int *)0x8C129AE4 = 0x4BA;
            break;
        case 2:
            *(unsigned int *)0x8C129AE4 = 0x4E2;
            break;
        case 3:
            *(unsigned int *)0x8C129AE4 = 0x4F6;
            break;
        case 4:
            *(unsigned int *)0x8C129AE4 = 0x44C;
            break;
        }
        FUN_8c0686b8((((int)stk + 0) + 0x20), 0x0, 0x4);
        *(unsigned short *)(((int)stk + 0)) = 0xFF;
    }
    return (FUN_8c0b6a14((*(short *)(((int)stk + 0))), (((int)stk + 0) + 0x20)));
}

/* Straight-line functions with calls and guards (batch gen_ei): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int stringEquals(int a4, int a5);
int bufferEquals(int a4, int a5, int a6);

int stringEquals(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t8;
    register int t0;

    t1 = a4;
    t2 = a5;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t0 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        t8 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        if (t8 == t0) continue;
        return 0x0;
    }
    if ((*(signed char *)((t2 + 0x0))) != 0) {
        return 0x0;
    }
    return 0x1;
}

int bufferEquals(int a4, int a5, int a6)
{

    register int R0;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    L_8C0DAA6C:;
    v0_3 = (int)v0_2 > 0;
    v0_2 = ((v0_2 - 1));
    if (v0_3) goto L_8C0DAA60;
    return 0x1;
    L_8C0DAA60:;
    v0_3 = (*(signed char *)((v0_0 + 0x0))) == (*(signed char *)((v0_1 + 0x0)));
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + 0x1));
    if (v0_3) goto L_8C0DAA6C;
    return 0x0;
}

/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int SND_fn_bAnyPlayingTheme(void);

int FUN_8c09999e(void);

int FUN_8c0999a4(void);

int FUN_8c0999ac(void);

int FUN_8c0999b0(void);

int FUN_8c099a4c(void);

int FUN_8c099a50(void);

int FUN_8c099a54(void);

int FUN_8c099a58(void);

int FUN_8c099a5c(void);

int FUN_8c099a60(void);

int FUN_8c099a64(void);

int FUN_8c0ab34a(int);

int thunk_FUN_8c062870(void);

int thunk_FUN_8c0628a8(void);

int thunk_FUN_8c062960(void);

int thunk_FUN_8c0629b0(int);

int thunk_FUN_8c0ab34a(int a4, int a5, int a6, int a7);

int SND_fn_bIsMusicPlayingSnd(void);

int thunk_FUN_8c0ab34a_8c097186(int a4, int a5, int a6, int a7);

int thunk_FUN_8c09999e_8c09718c(void);

int thunk_FUN_8c0999b0_8c097180(void);

int thunk_FUN_8c0999ac_8c097238(void);

int thunk_FUN_8c0999b0(void);

int SND_fn_bIsMusicPlayingSound(void);

int thunk_FUN_8c09999e_8c060c2c(void);

int thunk_FUN_8c062870_8c0974c0(void);

int thunk_FUN_8c0999a4(void);

int thunk_FUN_8c0ab34a_8c060c26(int a4, int a5, int a6, int a7);

int thunk_FUN_8c0628a8_8c097502(void);

int thunk_FUN_8c062960_8c097508(void);

int thunk_FUN_8c0629b0_8c09750e(int);

int thunk_FUN_8c09999e(void);

int thunk_FUN_8c0999ac(void);

int thunk_FUN_8c099a4c(void);

int thunk_FUN_8c099a4c_8c0ab21c(void);

int thunk_FUN_8c099a58(void);

int thunk_FUN_8c099a50(void);

int thunk_FUN_8c099a50_8c0ab222(void);

int thunk_FUN_8c099a58_8c0ab22e(void);

int thunk_FUN_8c0999a4_8c0ab192(void);

int thunk_FUN_8c099a5c(void);

int thunk_FUN_8c099a60(void);

int thunk_FUN_8c099a54_8c0ab228(void);

int thunk_FUN_8c099a5c_8c0ab240(void);

int thunk_FUN_8c099a54(void);

int thunk_FUN_8c099a64(void);

int thunk_FUN_8c099a60_8c0ab246(void);

int thunk_FUN_8c0999ac_8c0ab2b2(void);

int thunk_FUN_8c0999b0_8c0ab2be(void);

int thunk_FUN_8c099a64_8c0ab2a0(void);

int thunk_FUN_8c0ab34a(int a4, int a5, int a6, int a7)
{
    return thunk_FUN_8c0ab34a_8c060c26(a4, a5, a6, a7);
}

int thunk_FUN_8c0ab34a_8c097186(int a4, int a5, int a6, int a7)
{
    return FUN_8c0ab34a(a4);
}

int thunk_FUN_8c09999e_8c09718c(void)
{
    return FUN_8c09999e();
}

int thunk_FUN_8c0999b0_8c097180(void)
{
    return thunk_FUN_8c0999b0_8c0ab2be();
}

int thunk_FUN_8c0999ac_8c097238(void)
{
    return thunk_FUN_8c0999ac_8c0ab2b2();
}

int thunk_FUN_8c0999b0(void)
{
    return thunk_FUN_8c0999b0_8c097180();
}

int thunk_FUN_8c09999e_8c060c2c(void)
{
    return thunk_FUN_8c09999e_8c09718c();
}


int thunk_FUN_8c0999a4(void)
{
    return thunk_FUN_8c0999a4_8c0ab192();
}

int thunk_FUN_8c0ab34a_8c060c26(int a4, int a5, int a6, int a7)
{
    return thunk_FUN_8c0ab34a_8c097186(a4, a5, a6, a7);
}



/* manual: hands its argument registers on to the function it jumps to */
int thunk_FUN_8c0629b0_8c09750e(int a4)
{
    return thunk_FUN_8c0629b0(a4);
}

int thunk_FUN_8c09999e(void)
{
    return thunk_FUN_8c09999e_8c060c2c();
}

int thunk_FUN_8c0999ac(void)
{
    return thunk_FUN_8c0999ac_8c097238();
}

int thunk_FUN_8c099a4c(void)
{
    return thunk_FUN_8c099a4c_8c0ab21c();
}

int thunk_FUN_8c099a4c_8c0ab21c(void)
{
    return FUN_8c099a4c();
}

int thunk_FUN_8c099a58(void)
{
    return thunk_FUN_8c099a58_8c0ab22e();
}

int thunk_FUN_8c099a50(void)
{
    return thunk_FUN_8c099a50_8c0ab222();
}

int thunk_FUN_8c099a50_8c0ab222(void)
{
    return FUN_8c099a50();
}

int thunk_FUN_8c099a58_8c0ab22e(void)
{
    return FUN_8c099a58();
}

int thunk_FUN_8c0999a4_8c0ab192(void)
{
    return FUN_8c0999a4();
}

int thunk_FUN_8c099a5c(void)
{
    return thunk_FUN_8c099a5c_8c0ab240();
}

int thunk_FUN_8c099a60(void)
{
    return thunk_FUN_8c099a60_8c0ab246();
}

int thunk_FUN_8c099a54_8c0ab228(void)
{
    return FUN_8c099a54();
}

int thunk_FUN_8c099a5c_8c0ab240(void)
{
    return FUN_8c099a5c();
}

int thunk_FUN_8c099a54(void)
{
    return thunk_FUN_8c099a54_8c0ab228();
}

int thunk_FUN_8c099a64(void)
{
    return thunk_FUN_8c099a64_8c0ab2a0();
}

int thunk_FUN_8c099a60_8c0ab246(void)
{
    return FUN_8c099a60();
}

int thunk_FUN_8c0999ac_8c0ab2b2(void)
{
    return FUN_8c0999ac();
}

int thunk_FUN_8c0999b0_8c0ab2be(void)
{
    return FUN_8c0999b0();
}

int thunk_FUN_8c099a64_8c0ab2a0(void)
{
    return FUN_8c099a64();
}

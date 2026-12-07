/* Straight-line functions with calls and guards (batch gen_dm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
int FUN_8c05c380(int, int);
int FUN_8c05c42e(void);
int FUN_8c05cade(int);
int FUN_8c0628a8(int, int, int, int);
int FUN_8c0717e0(int, int, int, int);
int FUN_8c089aa6(int, int);
int FUN_8c096e92(int);
int FUN_8c09da3c(int, int, int);
int FUN_8c09dab4(int, int, int);
int FUN_8c09daf2(int, int);
int PLA_fn_bSetNewState(int, int, int, int, int);
int POS_fn_vGetTranslationVector(int, int);
int fn_vOnAIErm_M_UpdateLastError(int, int);
int thunk_FUN_8c0991c0(int);
int FUN_8c08b880(int a4);
float FUN_8c07b1ee(void);
void FUN_8c096fe8(int a4, int a5, int a6, int a7);
void FUN_8c09dc40(void);
int FUN_8c06f420(int a4, int a5, int a6, int a7);
int FUN_8c0727ac(int a4, int a5, int a6);
int FUN_8c08adc0(int a4, int a5, int a6, int a7);
int FUN_8c0ac902(int a4, int a5, int a6);
int FUN_8c072640(int a4, int a5, int a6);
int FUN_8c0ad988(int a4, int a5, int a6);
int FUN_8c0b0880(int a4, int a5, int a6, int a7);
int FUN_8c04f43a(void);
int FUN_8c0df180(int a4);
int FUN_8c0725a6(int a4, int a5, int a6);
int FUN_8c07260a(int a4, int a5, int a6);
int FUN_8c08aece(void);
int FUN_8c0726b2(int a4, int a5, int a6);
int FUN_8c05146c(int a4, int a5);
int FUN_8c04efe0(int a4);
void FUN_8c0385c0(void);
int FUN_8c0726da(int a4, int a5, int a6);
int FUN_8c072796(int a4, int a5, int a6);
int FUN_8c0ac8ec(int a4, int a5, int a6);
int FUN_8c0d2d46(int a4, int a5, int a6, int a7);
int FUN_8c0de8b2(int a4, int a5);
int FUN_8c07259a(int a4, int a5, int a6);
int FUN_8c07269a(int a4, int a5, int a6);
int FUN_8c0726a6(int a4, int a5, int a6);
int FUN_8c072846(int a4, int a5, int a6);
int FUN_8c04f48c(void);
int FUN_8c04f488(void);
int FUN_8c04f436(void);
int FUN_8c04f484(void);
int FUN_8c04f162(void);
int FUN_8c04f490(void);
int FUN_8c04f4e0(void);
int FUN_8c04f480(void);
void FUN_8c055a58(void);
int FUN_8c0dd118(void);


int FUN_8c0df180(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a4 + 0x14)) = 0x8C0DF11E;
    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)((t0 + 0x0)) = 0x3B8;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned int *)((t0 + 0x10)) = 0x8C0DF0EA;
    *(unsigned int *)((t0 + 0x14)) = 0x8C0DF104;
    *(unsigned int *)((t0 + 0xC)) = 0x4;
    if ((unsigned int)0x0 < (unsigned int)0x4) {
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((((t1 * 0x8C) + (t0 + 0x18)) + 0x0)) = t1;
            t1 = (t1 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)(*(int *)((t0 + 0xC)))) {
                break;
            }
        }
    }
    return 0x0;
}


int FUN_8c0d2d46(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)((t0 + 0x8)) = 0x8C0D35C0;
    (((struct oB8_uint *)(t0))->v) = 0x0;
    (((struct oC4_uint *)(t0))->v) = 0x8C0D2D40;
    return ((int (*)(int, int, int, int))(0x8C0D1A20))(t0, a5, a6, a7);
}

int FUN_8c0de8b2(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x8));
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x18)) = 0x0;
        *(unsigned int *)((t0 + 0x14)) = 0x0;
    }
    return 0x0;
}


int FUN_8c0dd118(void)
{
    return 0x1;
}

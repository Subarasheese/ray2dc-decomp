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

int FUN_8c08b880(int a4)
{
    register int t0;
    register int t2;
    register int t3;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t2 = FUN_8c05cade((*(short *)(((a4 + 0x8) + 0x0))));
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    t3 = 0x0;
    if (((unsigned char)(*(signed char *)((t2 + 0x8C2D1E47))) == 4) && ((t0 = *(int *)0x8C2E2600, t3 = *(short *)((t0 + 0x0)), (int)t3 >= (int)0x10) && ((int)t3 <= (int)0x21))) {
        t0 = FUN_8c089aa6(t2, (*(int *)(((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) - 16) << 2) + 0x8C0C694C))));
        t3 = 0x0;
        if ((short)t0 == 0x7FFE) {
            t0 = 0x0;
            if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t2 << 2) << 2) + t2) << 1))) + 0x0))) >= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x5)))) {
                t0 = 0x0;
                if ((unsigned int)(*(signed char *)((((*(short *)(((*(int *)0x8C2E2600) + 0x0))) + (0x8C2D1E57 + ((((t2 << 2) << 2) + t2) << 1))) + 0x0))) <= (unsigned int)(*(signed char *)(((*(int *)0x8C2E2600) + 0x6)))) {
                    t0 = 0x1;
                }
            }
            t3 = t0;
        }
    }
    *(unsigned int *)0x8C2E2600 = ((*(int *)0x8C2E2600) + 0x8);
    *(unsigned int *)0x8C2D1DF4 = ((*(int *)0x8C2D1DF4) | (unsigned char)t3);
    return t3;
}

float FUN_8c07b1ee(void)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = (((struct o8_int *)0x8C2DDA98)->v);
    u0 = (*(float *)((t0 + 0x0)));
    u0 = u0 + ((((struct o0_float *)0x8C2DDA98)->v)) * (*(float *)((((((struct o4_int *)0x8C2DDA98)->v)) + 0x0)));
    *(float *)((t0 + 0x0)) = u0;
    t0 = (((struct o8_int *)0x8C2DDA98)->v);
    u0 = ((((struct o4_float *)(t0))->v));
    u0 = u0 + ((((struct o0_float *)0x8C2DDA98)->v)) * ((((struct o4_float *)(((((struct o4_int *)0x8C2DDA98)->v))))->v));
    (((struct o4_float *)(t0))->v) = u0;
    t0 = (((struct o8_int *)0x8C2DDA98)->v);
    u0 = ((((struct o8_float *)(t0))->v));
    u0 = u0 + ((((struct o0_float *)0x8C2DDA98)->v)) * ((((struct o8_float *)(((((struct o4_int *)0x8C2DDA98)->v))))->v));
    (((struct o8_float *)(t0))->v) = u0;
    t0 = (((struct o8_int *)0x8C2DDA98)->v);
    u0 = (((struct o0_float *)0x8C2DDA98)->v);
    u1 = ((((struct oC_float *)(t0))->v));
    u1 = u1 + u0 * ((((struct oC_float *)(((((struct o4_int *)0x8C2DDA98)->v))))->v));
    (((struct oC_float *)(t0))->v) = u1;
    return u0;
}

void FUN_8c096fe8(int a4, int a5, int a6, int a7)
{
    int stk[2];

    if ((0xF0000000 & a4) == 0x80000000) {
        if ((*(int *)((a4 + 0xC))) != 0) {
            FUN_8c0628a8((*(int *)((a4 + 0x4))), a5, a6, a7);
        } else {
            thunk_FUN_8c0991c0((*(int *)((a4 + 0x4))));
        }
        FUN_8c096e92(a4);
    return;
    }
}

void FUN_8c09dc40(void)
{
    
}

int FUN_8c06f420(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x1AD) {
        if (t0 != 0x1AE) {
            fn_vOnAIErm_M_UpdateLastError(0x27, 0x0);
        } else {
            FUN_8c05c380(t0, a5);
        }
    } else {
        FUN_8c05c380(t0, a5);
        FUN_8c05c42e();
    }
    return a5;
}

int FUN_8c0727ac(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a6 + 0x0));
    if (t0 != 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((*(int *)((t0 + 0x4))) + 0xC)));
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
    }
    return 0x1;
}

int FUN_8c08adc0(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t7;
    register int t9;
    register int t11;
    register int t17;
    register int t20;

    *(unsigned int *)0x8C2E2600 = (a4 + 0x8);
    t1 = *(int *)((((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x0))) << 2) + 0x8C0C69CC));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t7 = 0x0;
    if (t1 != 0) {
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t1))((a4 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    }
    *(unsigned char *)(((int)stk + 0)) = t7;
    t9 = *(int *)0x8C2E2600;
    t11 = *(int *)((((unsigned char)(*(signed char *)((t9 + 0x0))) << 2) + 0x8C0C69CC));
    *(unsigned int *)(((int)stk + 4)) = t11;
    t17 = 0x0;
    if (t11 != 0) {
        t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t11))(t9, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    }
    t20 = 0x0;
    if ((((((unsigned char)(*(signed char *)(((int)stk + 0))) == 1)) ? 1 : 0) & ((((unsigned char)t17 == 1)) ? 1 : 0)) != 0) {
        t20 = 0x1;
    }
    return t20;
}

int FUN_8c0ac902(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C123CF0;
    t3 = 0x0;
    if ((*(int *)((t0 + 0x0))) != 2) {
    } else {
        t3 = (*(int *)((t0 + 0x4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t3;
    *(unsigned int *)((a6 + 0xC)) = 0xB;
    return a5;
}

int FUN_8c072640(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0xA;
    return 0x1;
}

int FUN_8c0ad988(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x89) {
        if (t0 != 0x8A) {
        } else {
            *(unsigned int *)((a6 + 0x0)) = (unsigned char)(*(signed char *)0x8C0C52DC);
        }
    } else {
        *(unsigned int *)((a6 + 0x0)) = (*(int *)0x8C0BDBF4);
    }
    return a5;
}

int FUN_8c0b0880(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = FUN_8c0717e0(a4, a5, a6, a7);
    t1 = FUN_8c09daf2(0x0, a4);
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x8)) = 0x0;
    t4 = PLA_fn_bSetNewState(a4, t1, 0x0, 0x0, 0x0);
    FUN_8c09da3c(0x0, a4, (unsigned char)t4);
    FUN_8c09dab4(0x1, a4, t1);
    return t0;
}

int FUN_8c04f43a(void)
{

    return 0x0;
}


int FUN_8c0725a6(int a4, int a5, int a6)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a4 + 0x0));
    t7 = 0x0;
    if (t0 != 0) {
        t7 = 0x0;
        if ((*(int *)((t0 + 0x0))) != 2) {
        } else {
            t7 = (*(int *)((t0 + 0x4)));
        }
    }
    *(unsigned int *)((a6 + 0x0)) = t7;
    *(unsigned int *)((a6 + 0xC)) = 0xB;
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c07260a(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x2C;
    return 0x1;
}

int FUN_8c08aece(void)
{
    return 0x0;
}

int FUN_8c0726b2(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(*(signed char *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return 0x1;
}

int FUN_8c05146c(int a4, int a5)
{
    int t2;
    register int t3;

    if (a4 != 0) {
        if ((a4 != -1) && (t2 = *(int *)((a4 + 0x4)), t3 = *(int *)((t2 + 0x28)), t3 != 0)) {
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((t3 + 0x0)));
            *(unsigned int *)((a5 + 0x4)) = (*(int *)((t3 + 0x4)));
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c04efe0(int a4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a4;
    POS_fn_vGetTranslationVector((*(int *)((a4 + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 4))) * (*(float *)0x8C04F124));
}

void FUN_8c0385c0(void)
{
    *(unsigned int *)0x8C0C5400 = ((*(int *)0x8C0C5400) & 0xFFFFFFFE);
}

int FUN_8c0726da(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return 0x1;
}

int FUN_8c072796(int a4, int a5, int a6)
{
    register float u4;

    if ((*(int *)((a6 + 0xC))) == 8) {
        u4 = (*(float *)((a6 + 0x0)));
    } else {
        u4 = (float)(*(int *)((a6 + 0x0)));
    }
    *(float *)((a4 + 0x0)) = u4;
    return 0x1;
}

int FUN_8c0ac8ec(int a4, int a5, int a6)
{
    register int t2;

    t2 = 0x0;
    if ((*(int *)((a4 + 0x0))) != 2) {
    } else {
        t2 = (*(int *)((a4 + 0x4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t2;
    *(unsigned int *)((a6 + 0xC)) = 0xB;
    return a5;
}


int FUN_8c07259a(int a4, int a5, int a6)
{
    *(float *)((a6 + 0x0)) = (*(float *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x8;
    return 0x1;
}

int FUN_8c07269a(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (*(signed char *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return 0x1;
}

int FUN_8c0726a6(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (*(signed char *)((a4 + 0x0)));
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return 0x1;
}

int FUN_8c072846(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x0)));
    return 0x1;
}

int FUN_8c04f48c(void)
{
    return 0x0;
}

int FUN_8c04f488(void)
{
    return 0x0;
}

int FUN_8c04f436(void)
{
    return 0x0;
}

int FUN_8c04f484(void)
{
    return 0x0;
}

int FUN_8c04f162(void)
{
    return 0x0;
}

int FUN_8c04f490(void)
{
    return 0x0;
}

int FUN_8c04f4e0(void)
{
    return 0x1;
}

int FUN_8c04f480(void)
{
    return 0x0;
}

void FUN_8c055a58(void)
{
    
}


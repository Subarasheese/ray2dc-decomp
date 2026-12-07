/* Straight-line functions with calls and guards (batch gen_w): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oE0_int { char p[0xE0]; int v; };

struct oE0_uint { char p[0xE0]; unsigned int v; };

struct oE4_int { char p[0xE4]; int v; };

struct oE4_uint { char p[0xE4]; unsigned int v; };

struct oEC_int { char p[0xEC]; int v; };

struct oEC_uint { char p[0xEC]; unsigned int v; };

struct oF0_int { char p[0xF0]; int v; };

struct oF0_uint { char p[0xF0]; unsigned int v; };

struct oF4_int { char p[0xF4]; int v; };

struct oF4_uint { char p[0xF4]; unsigned int v; };

struct oF8_int { char p[0xF8]; int v; };

struct oF8_uint { char p[0xF8]; unsigned int v; };

struct oFC_int { char p[0xFC]; int v; };

struct oFC_uint { char p[0xFC]; unsigned int v; };

int FUN_0c187a88(int, int, int, int);

int FUN_8c05e612(int, int, int);

int FUN_8c05e6ea(int, int);

int SND_fn_bSetParamSnd(int, int);

int FUN_8c064160(int, int);

int MEC_fn_vCancelTilt(int);

int MEC_vImposeRotationMatrix(int a4, int a5, int a6, int a7);

int SND_fn_bSetParamRandom(int a4, int a5, int a6, int a7);

int FUN_8c099d0c(int a4, int a5, int a6, int a7);

int FUN_8c099d0c(int a4, int a5, int a6, int a7)
{
    *(unsigned char *)((a4 + 0x8)) = (*(signed char *)((a5 + 0x8)));
    *(unsigned char *)((a4 + 0x9)) = (*(signed char *)((a5 + 0x9)));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a5 + 0xC)));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)((a5 + 0x10)));
    FUN_0c187a88((a4 + 0x14), (a5 + 0x14), 0xCC, a7);
    (((struct oE0_uint *)(a4))->v) = ((((struct oE0_int *)(a5))->v));
    (((struct oE4_uint *)(a4))->v) = ((((struct oE4_int *)(a5))->v));
    (((struct oEC_uint *)(a4))->v) = ((((struct oEC_int *)(a5))->v));
    (((struct oF0_uint *)(a4))->v) = ((((struct oF0_int *)(a5))->v));
    (((struct oF4_uint *)(a4))->v) = ((((struct oF4_int *)(a5))->v));
    (((struct oF8_uint *)(a4))->v) = ((((struct oF8_int *)(a5))->v));
    (((struct oFC_uint *)(a4))->v) = ((((struct oFC_int *)(a5))->v));
    return 0xFC;
}

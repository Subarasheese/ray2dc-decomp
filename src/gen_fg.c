/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o30_float { char p[0x30]; float v; };
struct o68_int { char p[0x68]; int v; };
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c075e8c(int, int);
int FUN_8c075f24(int, int, int);
float FUN_8c075fb2(int, int, int);
int FUN_8c09dd40(int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c09e600(int a4, int a5);

int FUN_8c09e600(int a4, int a5)
{
    int stk[13];
    register int t2;
    register int t58;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float t13;
    register float u14;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float t26;
    register float u37;
    register float u38;
    register float u41;
    register float u40;
    register float u35;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t2 = FUN_8c075e8c(((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)), (((int)stk + 0) + 0x4));
    t58 = 0x0;
    if ((unsigned char)t2 == 0) {
    } else {
        FUN_8c09dd40(a4, (((int)stk + 0) + 0x10));
        FUN_8c075f24((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
        u5 = *(float *)(((int)stk + 40));
        u6 = *(float *)(((int)stk + 44));
        u7 = *(float *)(((int)stk + 48));
        u8 = (u6 * u6);
        u8 = u8 + u5 * u5;
        u9 = u8;
        u9 = u9 + u7 * u7;
        u10 = iaFsrra(u9);
        *(float *)(((int)stk + 40)) = (u10 * u5);
        *(float *)(((int)stk + 44)) = (u10 * (*(float *)(((int)stk + 44))));
        *(float *)(((int)stk + 48)) = (u10 * (*(float *)(((int)stk + 48))));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 1.0f;
        t13 = FUN_8c075fb2((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x28), 0x0);
        u14 = *(float *)0x8C09E7AC;
        FUN_8c05e612((((int)stk + 0) + 0x1C), (a4 + 0x50), (*(int *)(((int)stk + 0))));
        u17 = *(float *)(((int)stk + 28));
        u18 = *(float *)(((int)stk + 32));
        u19 = *(float *)(((int)stk + 36));
        u20 = (u18 * u18);
        u20 = u20 + u17 * u17;
        u21 = u20;
        u21 = u21 + u19 * u19;
        u22 = iaFsrra(u21);
        *(float *)(((int)stk + 28)) = (u22 * (*(float *)(((int)stk + 28))));
        *(float *)(((int)stk + 32)) = (u22 * (*(float *)(((int)stk + 32))));
        *(float *)(((int)stk + 36)) = (u22 * (*(float *)(((int)stk + 36))));
        t26 = FUN_8c05e55c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x28));
        if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 2) != 0) {
            u35 = ((((struct o30_float *)((*(int *)((a4 + 0x18)))))->v));
        } else {
            u35 = ((((struct o30_float *)((*(int *)((a4 + 0xC)))))->v));
        }
        u37 = ((t13 + u14) * t26);
        if (!(0.0f > (u37 * u35))) {
            u38 = (-u35);
            if (u35 > 0.0f) {
                u38 = u35;
            }
            u41 = ((t13 + u14) * t26);
            if (((t13 + u14) * t26) > 0.0f) {
            } else {
                u40 = ((t13 + u14) * t26);
                u40 = -u40;
                u41 = u40;
            }
            t58 = 0x0;
            if (!(u38 > u41)) {
                {
                    volatile float rounded_difference = (((t13 + u14) * t26)) - u35;
                    (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = rounded_difference + u35;
                }
                t58 = 0x1;
            }
        } else {
            (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = ((((t13 + u14) * t26)) + u35);
            t58 = 0x1;
        }
    }
    return t58;
}

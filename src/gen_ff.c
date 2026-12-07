/* Straight-line functions with calls and guards (batch gen_ff): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

float FUN_8c076252(float);
float FUN_8c07627c(float);
void FUN_8c09e24e(int a4, int a5, int a6, int a7, float f4, float f5);

void FUN_8c09e24e(int a4, int a5, int a6, int a7, float f4, float f5)
{
    register int t0;
    register int t1;
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;

    if (!(3.1415925f > f5)) {
        *(float *)((a6 + 0x0)) = (*(float *)((a5 + 0x0)));
    } else {
        u0 = f4;
        if (f5 > 0.0f) {
            volatile float rounded_offset = (f5 + 9.99999975e-05f);
            u1 = (f4 - rounded_offset);
            if (0.0f > (f4 - rounded_offset)) {
                u1 = ((f4 - rounded_offset) + 6.28318501f);
            }
            u2 = (f4 + rounded_offset);
            if ((f4 + rounded_offset) > 6.28318501f) {
                u2 = ((f4 + rounded_offset) + -6.28318501f);
            }
            if (u2 > u1) {
                u3 = *(float *)((a5 + 0x0));
                t0 = 0x0;
                if (!(u1 > u3) && !(u3 > u2)) {
                    t0 = 0x1;
                }
                t1 = t0;
            } else {
                u3 = *(float *)((a5 + 0x0));
                t0 = 0x1;
                if ((u3 > u2) && (u1 > u3)) {
                    t0 = 0x0;
                }
                t1 = t0;
            }
            if (t1 == 0) {
                u3 = FUN_8c076252(((*(float *)((a5 + 0x0))) - f4));
                u4 = u1;
                if (u3 > 0.0f) {
                    u4 = u2;
                }
                u1 = u4;
            } else {
                u1 = (*(float *)((a5 + 0x0)));
            }
            u0 = u1;
        }
        u1 = FUN_8c076252((u0 - (*(float *)((a5 + 0x0)))));
        *(float *)((a7 + 0x0)) = u1;
        u2 = *(float *)0x8C2CFF9C;
        u3 = (-u1);
        if (u1 > 0.0f) {
            u3 = u1;
        }
        if (!(u2 > u3)) {
            if (u1 > 0.0f) {
                u1 = ((*(float *)((a5 + 0x0))) + u2);
            } else {
                u1 = ((*(float *)((a5 + 0x0))) - u2);
            }
            *(float *)((a6 + 0x0)) = u1;
            *(float *)((a6 + 0x0)) = (FUN_8c07627c(u1));
        } else {
            *(float *)((a6 + 0x0)) = u0;
        }
        *(float *)((a5 + 0x0)) = u0;
    }
}

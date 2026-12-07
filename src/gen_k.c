/* Straight-line functions with calls and guards (batch gen_k): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC0_int { char p[0xC0]; int v; };
int FUN_8c012acc(int);
int FUN_8c061c00(void);
int FUN_8c0d0770(int);
int SND_fn_bEndLoadBanks(void);
int SND_fn_bInitBank2(int);
int SND_fn_pGetBinEvent(int);
int FUN_8c03b1e0(int a4);

int FUN_8c03b1e0(int a4)
{
    register int t1;
    register int t8;
    register int t10;

    t1 = (((struct oC0_int *)((*(int *)0x8C0C55EC)))->v);
    FUN_8c012acc(a4);
    FUN_8c061c00();
    SND_fn_bInitBank2(0x0);
    SND_fn_bEndLoadBanks();
    t8 = (((struct oA4_int *)((*(int *)0x8C0C55EC)))->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct oA0_int *)((*(int *)0x8C0C55EC)))->v))) {
        t10 = 0x0;
        for (;;) {
            *(unsigned int *)(((*(int *)((t8 + ((t10 << 1) << 2)))) + 0x0)) = (SND_fn_pGetBinEvent((*(int *)((t8 + (((t10 << 1) + 0x1) << 2))))));
            t10 = (t10 + 0x1);
            if ((unsigned int)t10 >= (unsigned int)((((struct oA0_int *)((*(int *)0x8C0C55EC)))->v))) {
                break;
            }
        }
    }
    return FUN_8c0d0770(t1);
}

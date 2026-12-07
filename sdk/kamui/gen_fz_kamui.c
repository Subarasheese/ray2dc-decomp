/* Straight-line functions with calls and guards (batch gen_fz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };

struct o0_uint { unsigned int v; };

struct o4_uint { char p[0x4]; unsigned int v; };

struct o8_uint { char p[0x8]; unsigned int v; };

int FUN_0c187a88(int, int, int);

int FUN_8c051860(int);

int FUN_8c0da944(int, int);

int FUN_8c0da958(int, int);

int gdFsExecServerG(void);

int fn_p_stCustomBitsProc(int a4, int a5, int a6, int a7);

int FUN_8c0d5420(int a4);

int fn_p_stEndLoopKeyWord(int a4, int a5);

int fn_vMSWayCopyClone(int a4, int a5);

int FUN_8c0d7408(int a4, int a5);

int FUN_8c02fc9e(int a4, int a5);

int FUN_8c02fc6a(int a4, int a5);

int FUN_8c02fc84(int a4, int a5);

int FUN_8c02fcb8(int a4, int a5);

int FUN_8c0cd5d4(int a4, int a5, int a6, int a7);

int FUN_8c0d71f4(int a4, int a5);

int FUN_8c0cdeda(void);

int FUN_8c0cded2(void);

int FUN_8c0cdeca(void);

void FUN_8c0d9280(int a4);

int FUN_8c0d5420(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2ED730;
    t1 = *(int *)((t0 + 0x4));
    t2 = *(int *)((t0 + 0xC));
    t3 = *(int *)((t0 + 0x8));
    t4 = *(int *)((t0 + 0x0));
    *(unsigned int *)((a4 + 0x4)) = (((int)((unsigned int)(*(int *)((a4 + 0x0))) / (unsigned int)((t2 - t1) + 0x1))) + t4);
    *(unsigned int *)((a4 + 0x8)) = (((int)((unsigned int)(*(int *)((a4 + 0x0))) % (unsigned int)((t2 - t1) + 0x1))) + (*(int *)(((*(int *)0x8C2ED730) + 0x4))));
    t0 = *(int *)((a4 + 0x0));
    if (t0 == ((((t3 - t4) + 0x1) * ((t2 - t1) + 0x1)) - 1)) {
        *(unsigned int *)((a4 + 0x18)) = 0x1;
    }
    return t0;
}



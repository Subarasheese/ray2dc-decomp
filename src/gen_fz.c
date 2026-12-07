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


int FUN_8c02fc9e(int a4, int a5)
{
    if ((int)((((struct o0_int *)0x8C0C5408)->v)) > (int)0xFFFFFFEF) {
        (((struct o0_uint *)0x8C0C5408)->v) = (((((struct o0_int *)0x8C0C5408)->v)) - 1);
        (((struct o4_uint *)0x8C0C5408)->v) = 0x1;
    }
    return a5;
}

int FUN_8c02fc6a(int a4, int a5)
{
    if ((int)((((struct o0_int *)0x8C0C5404)->v)) > (int)0xFFFFFFCE) {
        (((struct o0_uint *)0x8C0C5404)->v) = (((((struct o0_int *)0x8C0C5404)->v)) - 1);
        (((struct o8_uint *)0x8C0C5404)->v) = 0x1;
    }
    return a5;
}

int FUN_8c02fc84(int a4, int a5)
{
    if ((int)((((struct o0_int *)0x8C0C5404)->v)) < (int)0x32) {
        (((struct o0_uint *)0x8C0C5404)->v) = (((((struct o0_int *)0x8C0C5404)->v)) + 0x1);
        (((struct o8_uint *)0x8C0C5404)->v) = 0x1;
    }
    return a5;
}

int FUN_8c02fcb8(int a4, int a5)
{
    if ((int)((((struct o0_int *)0x8C0C5408)->v)) < (int)0x32) {
        (((struct o0_uint *)0x8C0C5408)->v) = (((((struct o0_int *)0x8C0C5408)->v)) + 0x1);
        (((struct o4_uint *)0x8C0C5408)->v) = 0x1;
    }
    return a5;
}



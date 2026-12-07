/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_kl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB04_short { char p[0xB04]; short v; };
struct oB58_int { char p[0xB58]; int v; };
struct oB5C_int { char p[0xB5C]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXERR_CallErrFunc(Stk3);
int ADXF_Close(int);
int ADXF_Open(int, int);
int ADXSTM_GetFad(int, int);
int adxf_ChkPrmPt(int, int);
int adxf_LoadData(int, int, int);
float motionGetFrame(int);
float nlRandom(void);
int seFootSurface(float);
int send_message_in_current_mode(int);
int set_event(int, int);
int syIntAdrChk_dumpline(int, int, int);
int syIntAdrChk_finish(void);
int syIntAdrChk_getchar(void);
int syIntAdrChk_init(void);
int syIntAdrChk_printh(int);
int evSkidMarkSpawn(int a4, int a5, int a6);
int syIntChkDump(int a4, int a5);



int syIntChkDump(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t16;
    register int t56;
    register int t57;
    register int t73;
    register int t76;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(short *)(((int)stk + 0));
    if (((unsigned short)t0 != 0x300) && (((unsigned short)t0 != 0x340) && (((unsigned short)t0 != 0x380) && ((unsigned short)t0 != 0x3C0)))) {
        return (unsigned short)t0;
    }
    *(unsigned int *)0x8C2EF6C4 = a5;
    *(unsigned int *)(((int)stk + 8)) = (syIntAdrChk_init());
    send_message_in_current_mode(0x8C0F3DFC);
    syIntAdrChk_dumpline(0x8C0F3E20, 0xA, 0x8);
    syIntAdrChk_dumpline(0x8C0F3E2C, 0x12, 0x8);
    syIntAdrChk_dumpline(0x8C0F3E38, 0x1A, 0x8);
    syIntAdrChk_dumpline(0x8C0F3E44, 0x22, 0x8);
    send_message_in_current_mode(0x8C0F3E50);
    syIntAdrChk_printh(((((struct oA8_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3E58);
    syIntAdrChk_printh(((((struct oAC_int *)((*(int *)0x8C2EF6C4)))->v)));
    syIntAdrChk_dumpline(0x8C0F3E64, 0x2D, 0x8);
    t16 = *(int *)0x8C2EF6C4;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oF0_int *)(t16))->v));
    (((struct oF0_uint *)(t16))->v) = (*(int *)(((*(int *)0x8C2EF6C4) + 0x4)));
    syIntAdrChk_dumpline(0x8C0F3E74, 0x35, 0x8);
    (((struct oF0_uint *)((*(int *)0x8C2EF6C4)))->v) = (*(int *)(((int)stk + 4)));
    ((int (*)(int, int))syIntAdrChk_dumpline)(0x8C0F3E80, 0x2);        /* the original sets no r6 for this one */
    send_message_in_current_mode(0x8C0F3E90);
    syIntAdrChk_printh(((((struct oF0_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3E98);
    syIntAdrChk_printh(((((struct oF4_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3EA0);
    syIntAdrChk_printh(((((struct oF8_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3EA8);
    syIntAdrChk_printh(((((struct oFC_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3EB0);
    syIntAdrChk_printh((*(int *)(((*(int *)0x8C2EF6C4) + 0x0))));
    send_message_in_current_mode(0x8C0F3EB8);
    syIntAdrChk_printh(((((struct o100_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3EC0);
    syIntAdrChk_printh(((((struct o104_int *)((*(int *)0x8C2EF6C4)))->v)));
    send_message_in_current_mode(0x8C0F3EC8);
    syIntAdrChk_printh(((((struct o108_int *)((*(int *)0x8C2EF6C4)))->v)));
    t56 = 0x0;
    for (;;) {
        t57 = ((~(((~t56) + 0x1) & 0x3)) + 0x1);
        if ((int)t56 >= 0) {
            t57 = (t56 & 0x3);
        }
        if (t57 == 0) {
            send_message_in_current_mode(0x8C0F3ED0);
        }
        syIntAdrChk_printh((*(int *)((((t56 << 2) + 0x8C0F3CE8) + 0x0))));
        send_message_in_current_mode(0x8C0F3ED4);
        syIntAdrChk_printh((*(int *)(((*(int *)((((t56 << 2) + 0x8C0F3CE8) + 0x0))) + 0x0))));
        send_message_in_current_mode(0x8C0F3ED8);
        t56 = (t56 + 0x1);
        if ((int)t56 >= (int)0x45) {
            break;
        }
    }
    send_message_in_current_mode(0x8C0F3ED0);
    t73 = 0x8C0F3EDC;
    if ((*(int *)(((int)stk + 8))) != 0) {
        
        t73 = 0x8C0F3F28;
    }
    send_message_in_current_mode(t73);
    for (;;) {
        t76 = syIntAdrChk_getchar();
        if ((signed char)t76 == 13) {
            break;
        }
    }
    *(unsigned int *)0xFF000024 = (unsigned short)(*(short *)(((int)stk + 0)));
    return syIntAdrChk_finish();
}

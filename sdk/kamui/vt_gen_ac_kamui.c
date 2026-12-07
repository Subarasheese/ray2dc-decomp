/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int ADXRNA_SetOutPan(int, int, int);
int ADXSJD_GetNumChan(int);
int abs(int);
int eepromGetSnap(void);
int kmGetCurrentScanline(int);
int kmyCopyFromTexture(int, int, int);
int kmyCopyToTexture(int, int, int, int);
int kmyPurgeCache(int);
int kmyiCheckNativeHandle(int);
int pdExecPeripheralServer(void);
int strmCallNameScore(int);
int strmCallScore(int, int, int, int);
int FBmovedata(int a4, int a5, int a6);
int mainDebugPause(int a4, int a5);
int motionAngleBlend(int a4, int a5);
void strmScoreAnnounce(void);
int strmCallPending(void);
int adxt_set_outpan(int a4);
int kmyMoveParameterBoundary(int a4, int a5, int a6);



int kmyMoveParameterBoundary(int a4, int a5, int a6)
{
    int t0;
    int t19;
    int t4;
    int t8;
    int t9;
    int t12;
    int t13;
    int t16;
    int t17;

    t0 = kmyiCheckNativeHandle(a4);
    t19 = 0xEEEE;
    if (t0 == 0) {
    } else {
        t4 = *(int *)(((a4 + 0x18) + 0x18));
        if (a5 != 0) {
            t8 = 0xEEEE;
            t9 = 0x0;
            if ((unsigned int)((a6 + t4) - 256) < (unsigned int)(*(int *)(((a4 + 0x18) + 0x10)))) {
                t8 = 0x0;
                t9 = (a6 & 0xFFFFFFE0);
            }
            t16 = t8;
            t17 = t9;
        } else {
            t12 = 0xEEEE;
            t13 = 0x0;
            if ((unsigned int)((a6 + t4) - 256) > (unsigned int)(*(int *)(((a4 + 0x18) + 0x28)))) {
                t12 = 0x0;
                t13 = (-(a6 & 0xFFFFFFE0));
            }
            t16 = t12;
            t17 = t13;
        }
        *(unsigned int *)(((a4 + 0x18) + 0x18)) = (t4 + t17);
        *(unsigned int *)(((a4 + 0x18) + 0x14)) = ((t4 + t17) - 256);
        t19 = t16;
    }
    return t19;
}

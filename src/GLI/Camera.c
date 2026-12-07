struct o80_float { char p[0x80]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o84_float { char p[0x84]; float v; };
/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int GLI_xCreateCamera(int a4, int a5);

int GLI_xCreateCamera(int h_stCam, int lCameraMode)
{
    int t0;
    register int t1;
    register float u0;

    if ((*(int *)0x8C0C758C) != 0) {
        t0 = (FUN_8c064e90(0xF4));
    } else {
        t0 = (FUN_8c0199c4(0xF4));
    }
    *(unsigned int *)((h_stCam + 0x0)) = t0;
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C65E0), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0B9778, 0x4B);
    }
    t0 = *(int *)((h_stCam + 0x0));
    t1 = (FUN_8c0686b8((*(int *)((h_stCam + 0x0))), 0x0, 0xF4));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((h_stCam + 0x0))) + 0x8)) = lCameraMode;
        (((struct oF0_uint *)((*(int *)((h_stCam + 0x0)))))->v) = 0xDE;
        t0 = *(int *)(((*(int *)((h_stCam + 0x0))) + 0x8));
        if ((t0 != 100) && (t0 != 101)) {
            if ((t0 == 102) || (t0 == 103)) {
                u0 = (((struct o0_float *)0x8C036D28)->v);
                (((struct o78_float *)((*(int *)((h_stCam + 0x0)))))->v) = u0;
                (((struct o7C_float *)((*(int *)((h_stCam + 0x0)))))->v) = u0;
            }
        } else {
            (((struct o78_float *)((*(int *)((h_stCam + 0x0)))))->v) = 1.0f;
            (((struct o7C_float *)((*(int *)((h_stCam + 0x0)))))->v) = 1.0f;
        }
        (((struct o80_float *)((*(int *)((h_stCam + 0x0)))))->v) = ((((struct o4_float *)0x8C036D28)->v));
        (((struct o84_float *)((*(int *)((h_stCam + 0x0)))))->v) = ((((struct o8_float *)0x8C036D28)->v));
        t0 = *(int *)((h_stCam + 0x0));
        (((struct oEC_float *)(t0))->v) = (((((struct o7C_float *)(t0))->v)) / ((((struct o78_float *)(t0))->v)));
        t1 = 0xEC;
    }
    return t1;
}

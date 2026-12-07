/* Library code: C that behaves like this game's own bytes. */
/* Backup library (bu*) entry points that start a file or disk operation: each checks the drive's state (-1 when
   busy), selects the operation (vmsfs_c_setfunc), fills its parameters (vmsfs_c_setparam: the drive, then the call's own
   arguments, the last three always 0) and returns 0. */

int vmsfs_c_getstate(int drive);
void vmsfs_c_setfunc(int drive, int func);
void vmsfs_c_setparam(int drive, int a, int b, int c, int d, int e, int f);
void vmsfs_c_setfname(int drive, int a, int b);



int buWriteFile(int *h, int a, int b)
{
    int d = h[10];

    if (vmsfs_c_getstate(d))
        return -1;
    vmsfs_c_setfunc(d, 6);
    vmsfs_c_setparam(d, (int)h, a, b, 0, 0, 0);
    return 0;
}

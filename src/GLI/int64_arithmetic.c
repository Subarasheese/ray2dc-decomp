void fn_vAddTimerValues(int a4, int a5);
int fn_vSubTimerValues(int a4, int a5);

void fn_vAddTimerValues(int p_uDst, int p_uSrc)
{
    register int t0;
    register int t1;

    t0 = *(int *)((p_uSrc + 0x0));
    t1 = *(int *)((p_uDst + 0x0));
    if ((unsigned int)(t0 + t1) < (unsigned int)t1) {
        *(unsigned int *)((p_uDst + 0x4)) = ((*(int *)((p_uDst + 0x4))) + 0x1);
    }
    *(unsigned int *)((p_uDst + 0x0)) = (t0 + t1);
    *(unsigned int *)((p_uDst + 0x4)) = ((*(int *)((p_uDst + 0x4))) + (*(int *)((p_uSrc + 0x4))));
}

int fn_vSubTimerValues(int p_uDst, int p_uSrc)
{
    register int t0;

    t0 = *(int *)((p_uDst + 0x4));
    if (t0 == (*(int *)((p_uSrc + 0x4)))) {
        *(unsigned int *)((p_uDst + 0x0)) = ((*(int *)((p_uDst + 0x0))) - (*(int *)((p_uSrc + 0x0))));
        *(unsigned int *)((p_uDst + 0x4)) = 0x0;
    } else {
        if ((unsigned int)(*(int *)((p_uDst + 0x0))) >= (unsigned int)(*(int *)((p_uSrc + 0x0)))) {
            *(unsigned int *)((p_uDst + 0x0)) = ((*(int *)((p_uDst + 0x0))) - (*(int *)((p_uSrc + 0x0))));
        } else {
            *(unsigned int *)((p_uDst + 0x0)) = ((*(int *)((p_uDst + 0x0))) - (*(int *)((p_uSrc + 0x0))));
            *(unsigned int *)((p_uDst + 0x4)) = ((*(int *)((p_uDst + 0x4))) - 1);
        }
        *(unsigned int *)((p_uDst + 0x4)) = ((*(int *)((p_uDst + 0x4))) - (*(int *)((p_uSrc + 0x4))));
    }
    return t0;
}

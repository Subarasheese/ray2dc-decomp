int fn_hGetNextStateInState(int a4);
int fn_hGetStateToGoInTransition(int a4);
int fn_hIfExistProhibitedState(int a4, int a5);
int fn_hIfExistTransitionalWithTargetState(int a4, int a5);
int fn_scGetSpeedInState(int a4);
int fn_ucGetLinkingTypeInTransition(int a4);

int fn_hGetNextStateInState(int h_State)
{
    return (*(int *)((h_State + 0x14)));
}

int fn_scGetSpeedInState(int h_State)
{
    return (*(signed char *)((h_State + 0x1D)));
}

int fn_hGetStateToGoInTransition(int h_Transition)
{
    return (*(int *)((h_Transition + 0x4)));
}

int fn_ucGetLinkingTypeInTransition(int h_Transition)
{
    return (*(signed char *)((h_Transition + 0x8)));
}

int fn_hIfExistTransitionalWithTargetState(int h_State, int h_TargetState)
{
    register int t1;
    register int t2;

    t1 = (*(int *)((h_State + 0x4)));
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(int *)((h_State + 0x8)))) {
            return 0x0;
        }
        if ((*(int *)((t1 + 0x0))) == h_TargetState) {
            break;
        }
        t1 = (t1 + 0xC);
        t2 = (t2 + 0x1);
    }
    return t1;
}

int fn_hIfExistProhibitedState(int h_State, int h_TargetState)
{
    register int t1;
    register int t2;
    register int t3;

    t3 = *(int *)((h_State + 0xC));
    t1 = *(int *)((h_State + 0x10));
    if ((t3 != 0) && ((int)t1 > 0)) {
        t2 = 0x0;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == h_TargetState) {
                break;
            }
            t3 = (t3 + 0x4);
            t2 = (t2 + 0x1);
            if ((t3 != 0) && ((int)t2 < (int)t1)) continue;
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

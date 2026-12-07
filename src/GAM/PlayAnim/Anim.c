struct o84_short { char p[0x84]; short v; };

int ANI_fn_vFreeze(int a4);
int ANI_fn_vUnFreeze(int a4);
int PLA_fn_vSetCurrFrame(int, int);
int fn_scGetSpeedInState(int);
int fn_v3dDataSetFrameRate(int, int);

int ANI_fn_vFreeze(int hSuperObjPerso)
{
    register int t1;

    t1 = *(int *)(((*(int *)((hSuperObjPerso + 0x4))) + 0x0));
    if ((unsigned char)(*(signed char *)((t1 + 0xF0))) != 0) {
        return fn_v3dDataSetFrameRate(t1, 0x0);
    }
    return 0xF0;
}

int ANI_fn_vUnFreeze(int hSuperObjPerso)
{
    register int t1;
    register int t4;

    t1 = *(int *)(((*(int *)((hSuperObjPerso + 0x4))) + 0x0));
    if ((unsigned char)(*(signed char *)((t1 + 0xF0))) == 0) {
        t4 = fn_scGetSpeedInState((*(int *)((t1 + 0x4))));
        fn_v3dDataSetFrameRate(t1, t4);
        return PLA_fn_vSetCurrFrame(hSuperObjPerso, (((((struct o84_short *)(t1))->v)) + 0x1));
    }
    return 0xF0;
}

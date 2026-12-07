struct o8_float { char p[0x8]; float v; };
struct o4_float { char p[0x4]; float v; };

int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int a4, int a5, int a6, int a7);
int COL_fn_vComputeBoundingBoxOfSphere(int a4, int a5, int a6, float f4);
int COL_fn_vComputeBoundingBoxOfSphereAndBox(int a4, int a5, int a6, int a7, int a8, float f4);

int COL_fn_vComputeBoundingBoxOfSphere(int p_stMinBounding, int p_stMaxBounding, int p_stSphereCenter, float xSphereRadius)
{
    *(float *)((p_stMinBounding + 0x0)) = ((*(float *)((p_stSphereCenter + 0x0))) - xSphereRadius);
    (((struct o4_float *)(p_stMinBounding))->v) = (((((struct o4_float *)(p_stSphereCenter))->v)) - xSphereRadius);
    (((struct o8_float *)(p_stMinBounding))->v) = (((((struct o8_float *)(p_stSphereCenter))->v)) - xSphereRadius);
    *(float *)((p_stMaxBounding + 0x0)) = ((*(float *)((p_stSphereCenter + 0x0))) + xSphereRadius);
    (((struct o4_float *)(p_stMaxBounding))->v) = (((((struct o4_float *)(p_stSphereCenter))->v)) + xSphereRadius);
    (((struct o8_float *)(p_stMaxBounding))->v) = (((((struct o8_float *)(p_stSphereCenter))->v)) + xSphereRadius);
    return 0x8;
}

int COL_fn_vComputeBoundingBoxOfSphereAndBox(int p_stMinBounding, int p_stMaxBounding, int p_stSphereCenter, int p_stMinPoint, int p_stMaxPoint, float xSphereRadius)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((p_stSphereCenter + 0x0));
    u1 = *(float *)((p_stMinPoint + 0x0));
    u2 = u1;
    if (u1 > (u0 - xSphereRadius)) {
        u2 = (u0 - xSphereRadius);
    }
    *(float *)((p_stMinBounding + 0x0)) = u2;
    u0 = (((struct o4_float *)(p_stSphereCenter))->v);
    u1 = (((struct o4_float *)(p_stMinPoint))->v);
    u2 = u1;
    if (u1 > (u0 - xSphereRadius)) {
        u2 = (u0 - xSphereRadius);
    }
    (((struct o4_float *)(p_stMinBounding))->v) = u2;
    u0 = (((struct o8_float *)(p_stSphereCenter))->v);
    u1 = (((struct o8_float *)(p_stMinPoint))->v);
    u2 = u1;
    if (u1 > (u0 - xSphereRadius)) {
        u2 = (u0 - xSphereRadius);
    }
    (((struct o8_float *)(p_stMinBounding))->v) = u2;
    u0 = *(float *)((p_stSphereCenter + 0x0));
    u1 = *(float *)((p_stMaxPoint + 0x0));
    u2 = u1;
    if ((u0 + xSphereRadius) > u1) {
        u2 = (u0 + xSphereRadius);
    }
    *(float *)((p_stMaxBounding + 0x0)) = u2;
    u0 = (((struct o4_float *)(p_stSphereCenter))->v);
    u1 = (((struct o4_float *)(p_stMaxPoint))->v);
    u2 = u1;
    if ((u0 + xSphereRadius) > u1) {
        u2 = (u0 + xSphereRadius);
    }
    (((struct o4_float *)(p_stMaxBounding))->v) = u2;
    u0 = (((struct o8_float *)(p_stSphereCenter))->v);
    u1 = (((struct o8_float *)(p_stMaxPoint))->v);
    u2 = u1;
    if ((u0 + xSphereRadius) > u1) {
        u2 = (u0 + xSphereRadius);
    }
    (((struct o8_float *)(p_stMaxBounding))->v) = u2;
    return 0x8;
}

int COL_fn_bDetectCollisionBetweenTwoParallelBoxes(int _p_stFirstBoxMaxPoint, int _p_stFirstBoxMinPoint, int _p_stSecondBoxMaxPoint, int _p_stSecondBoxMinPoint)
{
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    float u10;
    register float u11;

    if (((*(float *)((_p_stSecondBoxMaxPoint + 0x0))) > (*(float *)((_p_stFirstBoxMinPoint + 0x0)))) && ((u2 = *(float *)((_p_stSecondBoxMinPoint + 0x0)), u3 = *(float *)((_p_stFirstBoxMaxPoint + 0x0)), u3 > u2) && ((u4 = (((struct o4_float *)(_p_stSecondBoxMaxPoint))->v), u5 = (((struct o4_float *)(_p_stFirstBoxMinPoint))->v), u4 > u5) && ((u6 = (((struct o4_float *)(_p_stSecondBoxMinPoint))->v), u7 = (((struct o4_float *)(_p_stFirstBoxMaxPoint))->v), u7 > u6) && ((u8 = (((struct o8_float *)(_p_stSecondBoxMaxPoint))->v), u9 = (((struct o8_float *)(_p_stFirstBoxMinPoint))->v), u8 > u9) && (u10 = (((struct o8_float *)(_p_stSecondBoxMinPoint))->v), u11 = (((struct o8_float *)(_p_stFirstBoxMaxPoint))->v), u11 > u10)))))) {
        return 0x1;
    }
    return 0x0;
}

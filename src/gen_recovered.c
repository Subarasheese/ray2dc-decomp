int COL_fn_vViewAndAddSelectedNode(int value, int *entries, float *weights, short *count, float weight);
float POS_fn_vQuatToMat(float *matrix, float x, float y, float z, float w);

float POS_fn_vQuatToMat(float *matrix, float x, float y, float z, float w)
{
    float twice_x = x + x;
    float twice_y = y + y;
    float twice_z = z + z;
    float xx = x * twice_x;
    float yy = y * twice_y;
    float zz = z * twice_z;
    float xy = x * twice_y;
    float xz = x * twice_z;
    float yz = y * twice_z;
    float wx = w * twice_x;
    float wy = w * twice_y;
    float wz = w * twice_z;
    volatile float one_minus_xx = 1.0f - xx;
    volatile float one_minus_yy = 1.0f - yy;

    matrix[0] = one_minus_yy - zz;
    matrix[3] = wz + xy;
    matrix[6] = xz - wy;
    matrix[1] = xy - wz;
    matrix[4] = one_minus_xx - zz;
    matrix[7] = wx + yz;
    matrix[2] = wy + xz;
    matrix[5] = yz - wx;
    matrix[8] = one_minus_xx - yy;
    return xz;
}

int COL_fn_vViewAndAddSelectedNode(int value, int *entries, float *weights, short *count, float weight)
{
    int index = *count;
    int previous_offset = 0;

    while (index > 0) {
        previous_offset = (index - 1) * 4;
        if (!(weights[index - 1] > weight))
            break;
        if (index < 100) {
            entries[index] = entries[index - 1];
            weights[index] = weights[index - 1];
        }
        --index;
    }
    if (index >= 100)
        return previous_offset;

    entries[index] = value;
    weights[index] = weight;
    if (*count < 100)
        ++*count;
    return index * 4;
}

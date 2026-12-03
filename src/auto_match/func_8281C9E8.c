/* 3x3 matrix product out = b * transpose(a) (row-major float[9]); all
   elements are read before any store, so out may alias a or b. */
void fn_8281C9E8(const float *a, const float *b, float *out)
{
    float a2 = a[2];
    float b5 = b[5];
    float a1 = a[1];
    float b4 = b[4];
    float b8 = b[8];
    float b3 = b[3];
    float a5 = a[5];
    float b7 = b[7];
    float a4 = a[4];
    float b2 = b[2];
    float a8 = a[8];
    float a0 = a[0];
    float b1 = b[1];
    float a7 = a[7];
    float b6 = b[6];
    float a3 = a[3];
    float b0 = b[0];
    float a6 = a[6];
    out[1] = b1 * a4 + b0 * a3 + b2 * a5;
    out[4] = b4 * a4 + b3 * a3 + b5 * a5;
    out[7] = b7 * a4 + b6 * a3 + b8 * a5;
    out[3] = b4 * a1 + b3 * a0 + b5 * a2;
    out[2] = b1 * a7 + b0 * a6 + b2 * a8;
    out[5] = b4 * a7 + b3 * a6 + b5 * a8;
    out[6] = b7 * a1 + b6 * a0 + b8 * a2;
    out[8] = b7 * a7 + b6 * a6 + b8 * a8;
    out[0] = b1 * a1 + b0 * a0 + b2 * a2;
}

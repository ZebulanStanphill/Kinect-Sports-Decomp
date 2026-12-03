/* 3x3 matrix product out = transpose(b) * a (row-major float[9]); all
   elements are read before any store, so out may alias a or b. */
void fn_8281CFC8(const float *a, const float *b, float *out)
{
    float a6 = a[6];
    float b7 = b[7];
    float a3 = a[3];
    float b4 = b[4];
    float b8 = b[8];
    float b1 = b[1];
    float a7 = a[7];
    float b5 = b[5];
    float a4 = a[4];
    float b6 = b[6];
    float a8 = a[8];
    float a0 = a[0];
    float b3 = b[3];
    float a5 = a[5];
    float b2 = b[2];
    float a1 = a[1];
    float b0 = b[0];
    float a2 = a[2];
    out[1] = b3 * a4 + b0 * a1 + b6 * a7;
    out[4] = b4 * a4 + b1 * a1 + b7 * a7;
    out[7] = b5 * a4 + b2 * a1 + b8 * a7;
    out[3] = b4 * a3 + b1 * a0 + b7 * a6;
    out[2] = b3 * a5 + b0 * a2 + b6 * a8;
    out[5] = b4 * a5 + b1 * a2 + b7 * a8;
    out[6] = b5 * a3 + b2 * a0 + b8 * a6;
    out[8] = b5 * a5 + b2 * a2 + b8 * a8;
    out[0] = b3 * a3 + b0 * a0 + b6 * a6;
}

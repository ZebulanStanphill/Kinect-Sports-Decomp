extern float lbl_8200D8C0;  /* 0.70710677f */
extern float lbl_8201E03C;  /* -0.70710677f */

void fn_8280E118(float *q, float *out)
{
    float s = lbl_8200D8C0;
    float zs = q[2] * s;
    float xs = q[0] * s;
    float ys = q[1] * s;
    float w = q[3];
    out[2] = w * lbl_8201E03C - ys;
    out[0] = w * s - ys;
    out[1] = xs + zs;
    out[3] = zs - xs;
}

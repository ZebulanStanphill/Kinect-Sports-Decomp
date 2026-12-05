void fn_8301EF08(const float *from, const float *to, const float *m, float *out)
{
    float dx = to[0] - from[0];
    float dy = to[1] - from[1];
    float dz = to[2] - from[2];
    float x = m[1] * dy + m[2] * dz + m[0] * dx;
    float z = m[7] * dy + m[8] * dz + m[6] * dx;

    out[2] = z;
    out[0] = x;
}

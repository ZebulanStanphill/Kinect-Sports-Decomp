void fn_8281D7D0(float *m, float *v, float *o)
{
    float y = v[1], z = v[2];
    float a = m[1] * v[0] + m[4] * y + m[7] * z;
    float b = m[2] * v[0] + m[5] * v[1] + m[8] * z;
    float c = m[0] * v[0] + m[3] * v[1] + m[6] * z;
    o[0] = c;
    o[1] = a;
    o[2] = b;
}

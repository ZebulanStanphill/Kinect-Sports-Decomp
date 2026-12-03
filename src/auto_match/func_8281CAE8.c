void fn_8281CAE8(float *m, float *v, float *o)
{
    float y = v[1], z = v[2];
    float a = m[3] * v[0] + m[4] * y + m[5] * z;
    float b = m[6] * v[0] + m[7] * v[1] + m[8] * z;
    float c = m[0] * v[0] + m[1] * v[1] + m[2] * z;
    o[0] = c;
    o[1] = a;
    o[2] = b;
}

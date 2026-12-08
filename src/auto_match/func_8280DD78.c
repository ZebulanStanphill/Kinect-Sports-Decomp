void fn_8280DD78(const float *a, const float *b, float *out, float t)
{
    float s = 1.0f - t;
    float u = t;
    float d = (a[0] * b[0] + (a[1] * b[1] + a[3] * b[3])) + a[2] * b[2];
    if (0.0f > d)
        u = -t;
    out[3] = a[3] * s + b[3] * u;
    out[0] = a[0] * s + b[0] * u;
    out[1] = a[1] * s + b[1] * u;
    out[2] = a[2] * s + b[2] * u;
}

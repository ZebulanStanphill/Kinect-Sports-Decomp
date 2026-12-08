double __fsel(double a, double b, double c);
double fabs(double x);

static __forceinline float max2(float x, float y)
{
    return (float)__fsel(x - y, x, y);
}

static __forceinline float absf(float x)
{
    return (float)fabs(x);
}

unsigned char fn_82D082B8(const float *v, float epsilon)
{
    float a = (float)fabs(v[0]);
    float b = (float)fabs(v[1]);
    float c = (float)fabs(v[2]);
    float m = max2(max2(a, b), c);
    return (float)fabs(m - 1.0f) < epsilon;
}

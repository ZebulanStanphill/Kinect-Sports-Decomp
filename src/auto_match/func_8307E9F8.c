/* Bounding box of count float3 points spaced stride bytes apart: out[0] = min, out[1] = max, w cleared. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rot);

typedef union Vec_8307E9F8 {
    __vector4 v;
    float f[4];
} Vec_8307E9F8;

static __forceinline __vector4 LoadPoint(const float *p)
{
    Vec_8307E9F8 u;
    u.f[0] = p[0];
    u.f[1] = p[1];
    u.f[2] = p[2];
    return u.v;
}

void fn_8307E9F8(const char *points, int count, int stride, __vector4 *out)
{
    __vector4 mn, mx, v;
    int i;

    mn = LoadPoint((const float *)points);
    mx = mn;
    for (i = 1; i < count; i++) {
        v = LoadPoint((const float *)(points + i * stride));
        mn = __vminfp(mn, v);
        mx = __vmaxfp(mx, v);
    }
    out[0] = __vrlimi(mn, __vspltisw(0), 1, 0);
    out[1] = __vrlimi(mx, __vspltisw(0), 1, 0);
}

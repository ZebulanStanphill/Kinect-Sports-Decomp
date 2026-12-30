#include "xdk/vectorintrinsics.h"
extern unsigned lbl_83265A28;
extern float lbl_831C3E30[];
extern int fn_8253AE20(__vector4 *, __vector4 *, __vector4 *, __vector4 *, __vector4 *);
extern int fn_824D9B30(__vector4, __vector4, float, float, float *, float *);
extern double __fsel(double, double, double);

static __forceinline float minimum(float a, float b)
{
    return (float)__fsel(a - b, b, a);
}

static __forceinline float maximum(float a, float b)
{
    return (float)__fsel(a - b, a, b);
}

float fn_824D98C0(float speed, __vector4 start, __vector4 left, __vector4 right, __vector4 delta,
                  float height, float angle, int mode)
{
    __vector4 end = __vaddfp(start, delta);
    __vector4 hit;

    union {
        unsigned u;
        float f;
    } random;

    int count = 0, i;
    float *settings = lbl_831C3E30;
    float roots[2], value, upper;
    lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
    random.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    if (fn_8253AE20(&start, &end, &left, &right, &hit)) {
        float y =
            (settings[21] + (settings[22] - settings[21]) * (random.f - 1.0f)) * height + left.vector4_f32[1];
        const float zero = 0.0f;
        __vector4 xy = __vrlimi(__lvlx(&hit, 0), __lvlx(&y, 0), 4, 3);
        __vector4 zw = __vrlimi(__lvlx(&hit.vector4_f32[2], 0), __lvlx(&zero, 0), 4, 3);
        count = fn_824D9B30(start, __vrlimi(xy, zw, 3, 2), speed, angle, roots, roots + 1);
    }
    upper = settings[27];
    if (mode == 0)
        value = settings[20];
    else if (mode == 1) {
        if (count <= 0)
            value = settings[24];
        else {
            value = settings[25];
            for (i = 0; i < count; i++)
                value = minimum(value, roots[i]);
            value = maximum(value, settings[23]);
        }
    } else {
        if (count <= 0)
            value = settings[26];
        else {
            value = settings[25];
            for (i = 0; i < count; i++)
                value = maximum(value, roots[i]);
            value = minimum(value, upper);
        }
    }
    return minimum(maximum(value, 0.0f), upper);
}

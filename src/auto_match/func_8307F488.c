#include "xdk/vectorintrinsics.h"

extern const float lbl_82186ED4;
extern const __vector4 lbl_8323B1A0;

static __forceinline void SetAll(__vector4 *v, float x)
{
    v->vector4_f32[0] = x;
    *v = __vspltw(*v, 0);
}

float fn_8307F488(void)
{
    __vector4 scale;
    float hi;
    float lo;
    int i;

    SetAll(&scale, 1.0f);
    hi = 10.0f;
    lo = lbl_82186ED4;

    for (i = 0; i < 23; i++) {
        float mid = (lo + hi) * 0.5f;
        __vector4 v;
        __vector4 s;
        unsigned int idx;

        SetAll(&v, mid);
        s = __vmulfp(__vaddfp(v, lbl_8323B1A0), scale);
        idx = (unsigned int)(int)s.vector4_f32[0];
        if (idx < 11) {
            hi = mid;
        } else {
            lo = mid;
        }
    }

    return (lo + hi) * 0.5f - lbl_82186ED4;
}

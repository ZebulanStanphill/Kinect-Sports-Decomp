#include "xdk/vectorintrinsics.h"

extern float lbl_82186ED4;
extern __vector4 lbl_8323B1A0;
extern __vector4 lbl_83181B00;

static __forceinline void SetAll(__vector4 *v, float x)
{
    v->vector4_f32[0] = x;
    *v = __vspltw(*v, 0);
}

float fn_8307F168(void)
{
    __vector4 scale;
    float lo;
    float hi;
    int i;

    SetAll(&scale, 1.0f);
    hi = 10.0f;
    lo = lbl_82186ED4;

    for (i = 0; i < 23; i++) {
        __vector4 v;
        __vector4 out;
        __vector4 off;
        __vector4 bias;
        float mid = (hi + lo) * 0.5f;

        SetAll(&v, mid);
        off = lbl_8323B1A0;
        bias = lbl_83181B00;
        out = __vmaddfp(__vaddfp(v, off), scale, bias);
        if ((unsigned short)(out.vector4_u32[0] >> 6) < 11) {
            hi = mid;
        } else {
            lo = mid;
        }
    }

    return (hi + lo) * 0.5f - lbl_82186ED4;
}

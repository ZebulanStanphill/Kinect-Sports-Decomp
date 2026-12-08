#include "xdk/vectorintrinsics.h"

typedef struct Pose_83022C08 {
    float *data;
    char pad04[8];
    unsigned short count;
    float coefficients[14];
} Pose_83022C08;

typedef struct Blend_83022C08 {
    Pose_83022C08 *source;
    char pad04[4];
    unsigned short frames;
    char pad0a[2];
    float weight;
} Blend_83022C08;

void fn_83022C08(Blend_83022C08 *blend, const Pose_83022C08 *pose)
{
    float base0;
    float base1;
    float step0;
    float step1;
    __vector4 cur0;
    __vector4 cur1;
    __vector4 inc0;
    __vector4 inc1;
    __vector4 a;
    __vector4 b;
    const __vector4 *left;
    const __vector4 *right;
    __vector4 *out;
    unsigned int n;
    unsigned int i;

    base0 = pose->coefficients[8];
    base1 = pose->coefficients[9];
    step0 = (pose->coefficients[0] - base0) * blend->weight;
    step1 = (pose->coefficients[1] - base1) * blend->weight;
    out = (__vector4 *)blend->source->data;
    left = (const __vector4 *)pose->data;
    right = (const __vector4 *)(pose->data + pose->count);
    n = blend->frames >> 2;
    cur0.x = base0;
    cur0.y = pose->coefficients[8] + step0;
    cur0.z = base0 + step0 * 2.0f;
    cur0.w = base0 + step0 * 3.0f;
    cur1.x = base1;
    cur1.y = pose->coefficients[9] + step1;
    cur1.z = base1 + step1 * 2.0f;
    cur1.w = base1 + step1 * 3.0f;
    inc0.x = step0 * 4.0f;
    inc0.y = step0 * 4.0f;
    inc0.z = step0 * 4.0f;
    inc0.w = step0 * 4.0f;
    inc1.x = step1 * 4.0f;
    inc1.y = step1 * 4.0f;
    inc1.z = step1 * 4.0f;
    inc1.w = step1 * 4.0f;
    for (i = 0; i < n; i++) {
        a = __vmulfp(*left++, cur0);
        b = __vmulfp(*right++, cur1);
        cur0 = __vaddfp(cur0, inc0);
        cur1 = __vaddfp(cur1, inc1);
        *out++ = __vmrghw(a, b);
        *out++ = __vmrglw(a, b);
    }
}

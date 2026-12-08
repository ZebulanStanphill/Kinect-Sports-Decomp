/* Intersection of two segments on the ground plane (x and z of the four end points): returns 1 when they
   cross, storing the crossing point's x and z into *hit when it is given. */
#include <math.h>
#include "xdk/vectorintrinsics.h"

typedef struct Vec2_8253AEB8 {
    float x;
    float y;
} Vec2_8253AEB8;

extern Vec2_8253AEB8 fn_828119D8(const Vec2_8253AEB8 *a, const Vec2_8253AEB8 *b);
extern Vec2_8253AEB8 fn_82811AD8(const Vec2_8253AEB8 *v, float s);
extern Vec2_8253AEB8 fn_82811980(const Vec2_8253AEB8 *a, const Vec2_8253AEB8 *b);

int fn_8253AEB8(__vector4 start0, __vector4 end0, __vector4 start1, __vector4 end1, __vector4 *hit)
{
    Vec2_8253AEB8 dir0;
    Vec2_8253AEB8 a0;
    Vec2_8253AEB8 b0;
    Vec2_8253AEB8 a1;
    Vec2_8253AEB8 b1;
    Vec2_8253AEB8 dir1;
    float cross;
    float inverse;
    float t;
    float u;

    a0.x = start0.vector4_f32[0];
    a0.y = start0.vector4_f32[2];
    a1.x = end0.vector4_f32[0];
    a1.y = end0.vector4_f32[2];
    b0.x = start1.vector4_f32[0];
    b0.y = start1.vector4_f32[2];
    b1.x = end1.vector4_f32[0];
    b1.y = end1.vector4_f32[2];
    dir0 = fn_828119D8(&a1, &a0);
    dir1 = fn_828119D8(&b1, &b0);
    cross = dir0.x * dir1.y - dir0.y * dir1.x;
    if (fabsf(cross) < 1e-05f) {
        return 0;
    }
    inverse = 1.0f / cross;
    {
        Vec2_8253AEB8 offset;
        offset = fn_828119D8(&a0, &b0);
        t = (offset.y * dir1.x - offset.x * dir1.y) * inverse;
        if (t < 0.0f || t > 1.0f) {
            return 0;
        }
        u = (offset.y * dir0.x - offset.x * dir0.y) * inverse;
        if (u < 0.0f || u > 1.0f) {
            return 0;
        }
    }
    if (hit != 0) {
        Vec2_8253AEB8 point;

        point = fn_82811AD8(&dir0, t);
        point = fn_82811980(&a0, &point);
        hit->vector4_f32[0] = point.x;
        hit->vector4_f32[2] = point.y;
    }
    return 1;
}

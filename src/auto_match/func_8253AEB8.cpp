/* Intersection of two segments on the ground plane (x and z of the four end points): returns 1 when they
   cross, storing the crossing point's x and z into *hit when it is given. */
#include <math.h>
#include "xdk/vectorintrinsics.h"

struct Vec2_8253AEB8 {
    float x;
    float y;
};

extern "C" Vec2_8253AEB8 fn_828119D8(const Vec2_8253AEB8 *a, const Vec2_8253AEB8 *b);
extern "C" Vec2_8253AEB8 fn_82811AD8(const Vec2_8253AEB8 *v, float s);
extern "C" Vec2_8253AEB8 fn_82811980(const Vec2_8253AEB8 *a, const Vec2_8253AEB8 *b);

extern "C" int fn_8253AEB8(__vector4 start0, __vector4 end0, __vector4 start1, __vector4 end1, __vector4 *hit)
{
    Vec2_8253AEB8 a0 = {start0.vector4_f32[0], start0.vector4_f32[2]};
    Vec2_8253AEB8 a1 = {end0.vector4_f32[0], end0.vector4_f32[2]};
    Vec2_8253AEB8 b0 = {start1.vector4_f32[0], start1.vector4_f32[2]};
    Vec2_8253AEB8 b1 = {end1.vector4_f32[0], end1.vector4_f32[2]};
    Vec2_8253AEB8 dir0 = fn_828119D8(&a1, &a0);
    Vec2_8253AEB8 dir1 = fn_828119D8(&b1, &b0);
    float cross = dir0.x * dir1.y - dir0.y * dir1.x;
    if (fabsf(cross) < 1e-05f) {
        return 0;
    }
    float inverse = 1.0f / cross;
    Vec2_8253AEB8 offset = fn_828119D8(&a0, &b0);
    float t = (offset.y * dir1.x - offset.x * dir1.y) * inverse;
    if (t < 0.0f || t > 1.0f) {
        return 0;
    }
    float u = (offset.y * dir0.x - offset.x * dir0.y) * inverse;
    if (u < 0.0f || u > 1.0f) {
        return 0;
    }
    if (hit != 0) {
        Vec2_8253AEB8 scaled = fn_82811AD8(&dir0, t);
        Vec2_8253AEB8 point = fn_82811980(&a0, &scaled);
        hit->vector4_f32[0] = point.x;
        hit->vector4_f32[2] = point.y;
    }
    return 1;
}

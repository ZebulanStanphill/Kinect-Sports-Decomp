/* Closest point on the segment start-end to point: stores the point and its parameter t (clamped
   to 0..1) and returns the squared distance to it. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __lvlx(const void *base, int offset);

float fn_829F1AB8(const __vector4 *point, const __vector4 *start, const __vector4 *end, __vector4 *closest,
                  float *t)
{
    __vector4 direction = __vsubfp(*end, *start);
    __vector4 offset = __vsubfp(*point, *start);
    __vector4 lengthSq = __vmsum3fp(direction, direction);
    __vector4 projection = __vmsum3fp(offset, direction);
    __vector4 difference;
    __vector4 distanceSq;

    if (projection.vector4_f32[0] < 0.0f) {
        *t = 0.0f;
        *closest = *start;
    } else if (lengthSq.vector4_f32[0] < projection.vector4_f32[0]) {
        *t = 1.0f;
        *closest = *end;
    } else {
        __vector4 scale;

        *t = projection.vector4_f32[0] / lengthSq.vector4_f32[0];
        scale = __vspltw(__lvlx(t, 0), 0);

        *closest = __vmaddfp(direction, scale, *start);
    }
    difference = __vsubfp(*point, *closest);
    distanceSq = __vmsum3fp(difference, difference);
    return distanceSq.vector4_f32[0];
}

// Clips the segment a->b against the vertical cylinder around `center` with `radius` (x/z plane):
// returns 1 with the entry and exit points (parameters clamped to [0, 1]) when the segment touches
// it, 0 otherwise. A zero-length segment inside the circle gives the centre for both points.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
float __fsqrts(float);

extern const float lbl_821CA45C[2];

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

int fn_82539610(__vector4 a, __vector4 b, __vector4 center, float radius, __vector4 *enter, __vector4 *exit)
{
    __vector4 ac = __vsubfp(a, center);
    __vector4 d = __vsubfp(__vsubfp(b, center), ac);
    float lengthSq = d.vector4_f32[0] * d.vector4_f32[0] + d.vector4_f32[2] * d.vector4_f32[2];

    if (lengthSq != 0.0f) {
        float c = ac.vector4_f32[0] * ac.vector4_f32[0] + ac.vector4_f32[2] * ac.vector4_f32[2] - radius * radius;
        __vector4 n = Normalize3(d);
        float bb = n.vector4_f32[0] * ac.vector4_f32[0] + n.vector4_f32[2] * ac.vector4_f32[2];
        float disc = bb * bb - c;
        float t0;
        float t1;

        if (disc > 0.0f) {
            float s = __fsqrts(disc);
            float inv = lbl_821CA45C[1] / __fsqrts(lengthSq);

            t1 = (s - bb) * inv;
            t0 = (-bb - s) * inv;
            if ((t0 >= 0.0f || t1 >= 0.0f) && (t0 <= lbl_821CA45C[1] || t1 <= lbl_821CA45C[1])) {
                __vector4 ab;

                if (t0 < 0.0f) {
                    t0 = 0.0f;
                }
                if (t1 > lbl_821CA45C[1]) {
                    t1 = lbl_821CA45C[1];
                }
                ab = __vsubfp(b, a);
                *enter = __vmaddfp(ab, Replicate(&t0), a);
                *exit = __vmaddfp(ab, Replicate(&t1), a);
                return 1;
            }
        }
    } else {
        __vector4 e = __vsubfp(center, a);

        if (e.vector4_f32[0] * e.vector4_f32[0] + e.vector4_f32[2] * e.vector4_f32[2] < radius * radius) {
            *enter = center;
            *exit = center;
            return 1;
        }
    }
    return 0;
}

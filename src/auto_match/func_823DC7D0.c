/* Intersection of the segment a-b with a vertical cylinder (circle in the x/z plane)
   around center: returns 0 (miss), 1 (one point, stored in out0) or 2 (entry and exit
   points in out0/out1). The parameters t of the hits are clamped to [0, 1]. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern double sqrt(double);
extern const float lbl_821CA45C[];
extern const float lbl_82193C20[];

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

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Lerp(__vector4 a, __vector4 b, float t)
{
    return __vmaddfp(__vsubfp(b, a), __vspltw(__lvlx(&t, 0), 0), a);
}

int fn_823DC7D0(const __vector4 *a, const __vector4 *b, const __vector4 *center, float radius,
                __vector4 *out0, __vector4 *out1)
{
    __vector4 f, d, n;
    float lenSq, c, proj, disc, root, inv, t0, t1, one, eps;

    f = __vsubfp(*a, *center);
    d = __vsubfp(__vsubfp(*b, *center), f);
    lenSq = d.vector4_f32[0] * d.vector4_f32[0] + d.vector4_f32[2] * d.vector4_f32[2];
    if (lenSq != 0.0f) {
        n = Normalize3(d);
        c = f.vector4_f32[0] * f.vector4_f32[0] + f.vector4_f32[2] * f.vector4_f32[2] - radius * radius;
        proj = f.vector4_f32[0] * n.vector4_f32[0] + f.vector4_f32[2] * n.vector4_f32[2];
        disc = proj * proj - c;
        if (disc > 0.0f) {
            root = (float)sqrt(disc);
            one = lbl_821CA45C[1];
            inv = one / (float)sqrt(lenSq);
            t1 = (root - proj) * inv;
            t0 = (-proj - root) * inv;
            if ((t0 >= 0.0f || t1 >= 0.0f) && (t0 <= one || t1 <= one)) {
                if (t0 < 0.0f)
                    t0 = 0.0f;
                if (t1 > one)
                    t1 = one;
                eps = lbl_82193C20[40];
                if (t0 >= t1 - eps && t0 <= t1 + eps) {
                    *out0 = Lerp(*a, *b, t0);
                    return 1;
                }
                {
                    __vector4 p0 = Lerp(*a, *b, t0);
                    __vector4 p1 = Lerp(*a, *b, t1);
                    *out0 = p0;
                    *out1 = p1;
                }
                return 2;
            }
        }
    }
    return 0;
}

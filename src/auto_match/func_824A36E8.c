// Facing test: tilts the horizontal part of `dir` (y cleared, normalised) up by `degrees` (sin into y,
// cos scaling x and z), and returns 1 when |dot(normalised target, tilted)| > minDot and the target's
// length > minLength.
// The original multiplies by a literal 0.0174532924f (pi/180) that LTCG pooled into lbl_821954B0 + 0x3c
// (lis/addi/lfs 0x3c): the literal gives the right fmuls operand order but its own __real relocation.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
double fabs(double x);

extern const float lbl_821954B0[];
extern void fn_8280A668(float angle, float *s, float *c);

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

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_824A36E8(float degrees, __vector4 dir, __vector4 target, float minDot, float minLength)
{
    int result = 0;
    float s;
    float c;
    __vector4 flat;
    __vector4 n;
    __vector4 len;
    __vector4 d;

    fn_8280A668(lbl_821954B0[15] * degrees, &s, &c);
    flat = dir;
    flat.vector4_f32[1] = 0.0f;
    n = Normalize3(target);
    len = Length3(target);
    flat = Normalize3(flat);
    flat.vector4_f32[0] *= c;
    flat.vector4_f32[2] *= c;
    flat.vector4_f32[1] = s;
    d = __vmsum3fp(n, flat);
    if (fabs(d.vector4_f32[0]) > minDot && len.vector4_f32[0] > minLength) {
        result = 1;
    }
    return result;
}

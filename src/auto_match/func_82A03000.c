typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Obj_82A03000 {
    char pad[0x40a8];
    float radius;
} Obj_82A03000;

extern unsigned int fn_82A02D08(Obj_82A03000 *self, float r, float *out, __vector4 point);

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

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline int IsZero3(__vector4 v)
{
    return v.vector4_f32[0] == 0.0f && v.vector4_f32[1] == 0.0f && v.vector4_f32[2] == 0.0f;
}

__vector4 *fn_82A03000(__vector4 *result, Obj_82A03000 *self, __vector4 a, __vector4 b, __vector4 c)
{
    __vector4 r;

    if (IsZero3(a) || IsZero3(b) || IsZero3(c) || self->radius == 0.0f) {
        *result = b;
        return result;
    }
    if (fn_82A02D08(self, self->radius * 0.5f, 0, a) != 0) {
        r = __vmaddfp(Normalize3(__vsubfp(a, c)), ReplicateP(&self->radius), a);
    } else {
        r = __vmaddfp(Normalize3(__vsubfp(b, a)), ReplicateP(&self->radius), a);
    }
    r.vector4_f32[3] = b.vector4_f32[3];
    *result = r;
    return result;
}

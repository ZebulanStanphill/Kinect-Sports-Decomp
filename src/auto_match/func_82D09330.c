typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D70;    /* (0.5, 0.5, 0.5, 0.5) */

static __forceinline __vector4 SimdReal(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

static __forceinline __vector4 InvSqrt(__vector4 r)
{
    __vector4 zero = __vspltisw(0);
    __vector4 e = __vrsqrtefp(r);
    __vector4 hr = __vmulfp(r, lbl_82132D70);
    __vector4 mask = __vcmpeqfp(zero, r);

    e = __vmaddfp(e, __vnmsubfp(hr, __vmulfp(e, e), lbl_82132D70), e);
    e = __vmaddfp(e, __vnmsubfp(hr, __vmulfp(e, e), lbl_82132D70), e);
    return __vsel(e, zero, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 lengthSquared = __vmsum3fp(v, v);
    return __vmulfp(lengthSquared, InvSqrt(lengthSquared));
}

void fn_82D09330(__vector4 *sphere, const __vector4 *a, const __vector4 *b, float extraRadius)
{
    __vector4 h = SimdReal(0.5f);
    __vector4 half = __vmulfp(__vsubfp(*b, *a), h);
    __vector4 center = __vaddfp(*a, half);
    float radius = GetReal(Length3(half)) + extraRadius;

    *sphere = center;
    sphere->vector4_f32[3] = radius;
}

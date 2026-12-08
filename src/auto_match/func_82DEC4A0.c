typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vcfsx(__vector4 v, int shift);
void __stvewx(__vector4 v, void *base, int offset);
__vector4 __vcmpequwR(__vector4 a, __vector4 b, unsigned int *cr);

extern const __vector4 lbl_82132D70;        /* (0.5, 0.5, 0.5, 0.5) */
extern const __vector4 lbl_8209AB20;        /* sign mask */
extern const __vector4 lbl_8323B230[16];    /* hkVector4Comparison mask table */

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

static __forceinline void Normalize3(__vector4 *self)
{
    __vector4 lengthSquared = __vmsum3fp(*self, *self);
    __vector4 inv = InvSqrt(lengthSquared);
    *self = __vmulfp(*self, __vspltw(inv, 0));
}

static __forceinline int AnyIsSet(__vector4 mask, int m)
{
    unsigned int cr;
    __vcmpequwR(__vand(mask, lbl_8323B230[m]), __vspltisw(0), &cr);
    return (int)(~cr & 0x80);
}

void fn_82DEC4A0(const __vector4 *in, __vector4 *out)
{
    __vector4 zero;
    __vector4 n;
    __vector4 neg;

    zero = __vxor(zero, zero);
    neg = __vcmpgtfp(zero, *in);
    n = *in;
    Normalize3(&n);
    if (AnyIsSet(neg, 1))
        n = __vxor(n, lbl_8209AB20);
    *out = n;
}

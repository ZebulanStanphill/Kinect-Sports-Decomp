// Havok vector comparison helper: counts the components selected by mask (dot with Havok's
// (1,1,1,1)) and those of them where b > a, and tests 2 * (b > a count) >= mask count
// (vcmpequw. against zero, the hkVector4Comparison anyIsSet shape).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vcmpequwR(__vector4 a, __vector4 b, unsigned int *cr);

extern const __vector4 lbl_82132D10;    // (1, 1, 1, 1)

int fn_82DCC648(const __vector4 *a, const __vector4 *b, const __vector4 *mask)
{
    __vector4 greater, zero, selected, t, c, total, count, ge;
    unsigned int cr;

    greater = __vcmpgtfp(*b, *a);
    zero = __vxor(zero, zero);
    selected = __vand(greater, *mask);
    t = __vsel(zero, lbl_82132D10, *mask);
    c = __vsel(zero, lbl_82132D10, selected);
    total = __vspltw(__vmsum4fp(t, lbl_82132D10), 0);
    count = __vspltw(__vmsum4fp(c, lbl_82132D10), 0);
    ge = __vcmpgefp(__vaddfp(count, count), total);
    __vcmpequwR(ge, __vspltisw(0), &cr);
    return ~cr & 0x80;
}

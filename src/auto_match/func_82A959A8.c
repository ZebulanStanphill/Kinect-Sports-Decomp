typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vrfiz(__vector4 v);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

extern const __vector4 lbl_820D26B0;    /* 64/255, 96/255, 192/255, 1/1023: segment limits and output scale */
extern const __vector4 lbl_820D26C0;    /* 255, -64, -256, -1024: input scale and segment offsets */

__vector4 fn_82A959A8(__vector4 v)
{
    __vector4 four, two, eight, one, half256, half128;
    __vector4 k, l, scaled, a, b, c, ta, tb, ra, rb, s1, s2, s3, r;

    four = __vspltisw(4);
    two = __vspltisw(2);
    eight = __vspltisw(8);
    one = __vspltisw(1);
    four = __vcfsx(four, 0);
    two = __vcfsx(two, 0);
    eight = __vcfsx(eight, 0);
    half256 = __vcfsx(one, 8);
    half128 = __vcfsx(one, 7);
    k = lbl_820D26C0;
    l = lbl_820D26B0;
    scaled = __vmulfp(v, __vspltw(k, 0));
    a = __vmaddfp(scaled, four, __vspltw(k, 2));
    b = __vmaddfp(scaled, eight, __vspltw(k, 3));
    c = __vmaddfp(scaled, two, __vspltw(k, 1));
    ta = __vrfiz(__vmulfp(a, half256));
    tb = __vrfiz(__vmulfp(b, half128));
    ra = __vaddfp(a, ta);
    rb = __vaddfp(b, tb);
    s1 = __vsel(rb, ra, __vcmpgtfp(__vspltw(l, 2), v));
    s2 = __vsel(s1, c, __vcmpgtfp(__vspltw(l, 1), v));
    s3 = __vsel(s2, scaled, __vcmpgtfp(__vspltw(l, 0), v));
    r = __vmulfp(s3, __vspltw(l, 3));
    return __vrlimi(r, v, 1, 0);
}

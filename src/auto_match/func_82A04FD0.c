typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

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
__vector4 __vpermwi(__vector4 v, int control);

double fn_82F643F8(double x);

extern const __vector4 lbl_821CEAD0;

typedef struct Frame_82A04FD0 {
    __vector4 p0;      /* 0x00 */
    __vector4 pad10;
    __vector4 p1;      /* 0x20 */
    __vector4 pad30;
    __vector4 p2;      /* 0x40 */
    __vector4 pad50[3];
    __vector4 p3;      /* 0x80 */
} Frame_82A04FD0;

static __forceinline int IsZero3(__vector4 v)
{
    if (v.vector4_f32[0] == 0.0f && v.vector4_f32[1] == 0.0f && v.vector4_f32[2] == 0.0f)
        return 1;
    return 0;
}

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

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 r = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), r);
}

int fn_82A04FD0(Frame_82A04FD0 *self, __vector4 *axis, int *valid, float angle)
{
    __vector4 dir, side, n, dot;

    if (IsZero3(self->p2) || IsZero3(self->p3) || IsZero3(self->p1) || IsZero3(self->p0)) {
        *valid = 0;
        return 0;
    }
    *valid = 1;
    dir = __vsubfp(self->p3, self->p2);
    side = __vsubfp(self->p0, self->p1);
    n = Normalize3(dir);
    n = Cross3(n, side);
    n = Normalize3(n);
    *axis = n;
    {
        const __vector4 k = {{0.0f, 0.0f, -1.0f, 0.0f}};
        dot = __vmsum3fp(n, k);
    }
    if (dot.vector4_f32[0] > (float)fn_82F643F8(angle))
        return 1;
    return 0;
}

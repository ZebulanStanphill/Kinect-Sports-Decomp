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

typedef struct Curve_82435FA8 Curve_82435FA8;

typedef struct CurveVtbl_82435FA8 {
    void *slots[7];
    __vector4 *(*evaluate)(__vector4 *out, Curve_82435FA8 *self, float t, int mode);   // 0x1c
} CurveVtbl_82435FA8;

struct Curve_82435FA8 {
    const CurveVtbl_82435FA8 *vt;
};

extern float lbl_821917A8[];

__vector4 *fn_82435FA8(__vector4 *out, Curve_82435FA8 *curve, float t, int mode)
{
    float dt = lbl_821917A8[11];
    __vector4 a;
    __vector4 b;

    curve->vt->evaluate(&a, curve, t - dt, mode);
    curve->vt->evaluate(&b, curve, t + dt, mode);
    *out = Normalize3(__vsubfp(b, a));
    return out;
}

/* Compressed transform key: rotation as a half4 axis plus the float angle, then two half4 vectors. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vpkd3d(__vector4 d, __vector4 v, int type, int mask, int shift);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Half4_8255E948 {
    unsigned short v[4];
} Half4_8255E948;

typedef struct Key_8255E948 {
    Half4_8255E948 axis;            /* 0x00 */
    float angle;                    /* 0x08 */
    Half4_8255E948 a;               /* 0x0c */
    Half4_8255E948 b;               /* 0x14 */
} Key_8255E948;

extern float fn_828095F8(float x);

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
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

static __forceinline void StoreHalf4(Half4_8255E948 *out, __vector4 v)
{
    __vector4 h = __vspltisw(0);

    h = __vpkd3d(h, v, 5, 2, 2);
    __stvewx(__vspltw(h, 0), out, 0);
    __stvewx(__vspltw(h, 1), out, 4);
}

Key_8255E948 *fn_8255E948(Key_8255E948 *key, __vector4 rotation, __vector4 a, __vector4 b)
{
    __vector4 q, axis;
    float w;
    union {
        __vector4 v;
        Half4_8255E948 h;
    } packed;

    q = Normalize4(rotation);
    w = q.vector4_f32[3];
    axis = Normalize3(q);
    if (w < 0.0f) {
        axis = __vxor(axis, __VMXGetReg(65));
    }
    StoreHalf4(&packed.h, axis);
    w = fn_828095F8(w);
    key->axis.v[0] = packed.h.v[0];
    key->axis.v[1] = packed.h.v[1];
    key->axis.v[2] = packed.h.v[2];
    key->axis.v[3] = packed.h.v[3];
    key->angle = w * 2.0f;
    StoreHalf4(&key->a, a);
    StoreHalf4(&key->b, b);
    return key;
}

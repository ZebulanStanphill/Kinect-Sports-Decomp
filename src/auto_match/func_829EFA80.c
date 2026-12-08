/* Turns an object towards a target: rotation about cross(up, target) (normalised) by -(rate * dt)
   (fn_8234E338, an axis-angle matrix), applied with a perspective divide to the object's vector at
   0x20; returns the rotated, normalised up vector (fn_829EE9E0) with w = -1. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix_829EFA80 {
    __vector4 r[4];
} Matrix_829EFA80;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vrefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Object_829EFA80 {
    char pad0[0x20];
    __vector4 target;      /* 0x20 */
} Object_829EFA80;

extern __vector4 fn_829EE9E0(const Object_829EFA80 *obj);
extern Matrix_829EFA80 *fn_8234E338(Matrix_829EFA80 *out, __vector4 axis, float angle);

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 r = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), r);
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

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 one, rcp, scale, result, equal;

    one = __vupkd3d(__vspltisw(0), 1);
    one = __vspltw(one, 3);
    rcp = __vrefp(v);
    scale = __vnmsubfp(v, rcp, one);
    result = __vmaddfp(rcp, scale, rcp);
    scale = __vnmsubfp(v, result, one);
    equal = __vcmpeqfp(result, result);
    result = __vmaddfp(result, scale, result);
    return __vsel(rcp, result, equal);
}

static __forceinline __vector4 TransformCoord(__vector4 v, const Matrix_829EFA80 *m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m->r[2], z, m->r[3]);
    result = __vmaddfp(y, m->r[1], result);
    result = __vmaddfp(x, m->r[0], result);
    return __vmulfp(result, Reciprocal(__vspltw(result, 3)));
}

__vector4 fn_829EFA80(Object_829EFA80 *obj, __vector4 target, float rate, float dt)
{
    __vector4 axis, up;
    Matrix_829EFA80 m;

    up = fn_829EE9E0(obj);
    axis = Cross3(up, target);
    axis = Normalize3(axis);
    fn_8234E338(&m, axis, -(rate * dt));
    up = fn_829EE9E0(obj);
    up = TransformCoord(up, &m);
    up = Normalize3(up);
    up.vector4_f32[3] = -1.0f;
    obj->target = TransformCoord(obj->target, &m);
    return up;
}

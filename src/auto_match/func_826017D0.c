typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __declspec(align(16)) struct Matrix_826017D0 {
    __vector4 r[4];
} Matrix_826017D0;

__vector4 __VMXGetReg(int n);
__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vmrghw(__vector4 a, __vector4 b);

extern float fn_82601590(void *self, int flags, void *query, __vector4 *closest);
extern void *fn_825A2410(void *pool);
extern void fn_82A1EFC0(void *p, int value, int size);
extern void fn_82601668(void *contact, void *self, void *other, const __vector4 *position,
                        const __vector4 *closest, float distance);

static __forceinline __vector4 Transform3(__vector4 v, Matrix_826017D0 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    mask = __vcmpeqfp(d, zero);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 GetColumn0(Matrix_826017D0 m)
{
    __vector4 p0 = __vmrghw(m.r[0], m.r[2]);
    __vector4 p1 = __vmrghw(m.r[1], m.r[3]);
    return __vmrghw(p0, p1);
}

int fn_826017D0(void *self, void *other, const Matrix_826017D0 *matrix, void *query,
                const __vector4 *point, float radius, void *pool)
{
    __vector4 position, scale, closest, delta;
    __vector4 zero, mask;
    float d, limit;

    position = Transform3(*point, *matrix);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    position = __vsel(position, zero, mask);
    scale = GetColumn0(*matrix);
    scale = Length3(scale);
    d = fn_82601590(self, 0, query, &closest);
    if (d != 0.0f) {
        limit = scale.vector4_f32[0] * radius + d;
        delta = __vsubfp(position, closest);
        delta = __vmsum3fp(delta, delta);
        if (!(delta.vector4_f32[0] > limit * limit)) {
            if (pool != 0) {
                void *contact = fn_825A2410(pool);
                fn_82A1EFC0(contact, 0, 0x80);
                fn_82601668(contact, self, other, &position, &closest, d);
            }
            return 1;
        }
    }
    return 0;
}

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Self_8261F420 {
    char pad0[0x6c];
    float radius;   /* 0x6c */
} Self_8261F420;

__vector4 fn_8255A1C8(__vector4 v, float x, float y, float z);
void fn_8261EAE8(Self_8261F420 *self, __vector4 *target, float radius, __vector4 position, int a,
                 __vector4 *result, int b, int c);
void fn_8261EFD0(Self_8261F420 *self);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_8261F420(Self_8261F420 *self, float x, float y, float z, __vector4 position, int skip,
                 float *distance)
{
    __vector4 target, result;

    target = fn_8255A1C8(position, z, y, x);
    if (skip == 0) {
        fn_8261EAE8(self, &target, self->radius, position, 0, &result, 0, 0);
        if (distance != 0) {
            __vector4 length = Length3(__vsubfp(position, result));
            *distance = length.vector4_f32[0];
        }
    } else {
        if (distance != 0) {
            *distance = x;
        }
        fn_8261EFD0(self);
    }
}

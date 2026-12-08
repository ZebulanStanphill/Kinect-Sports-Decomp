typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Target_8261EFD0 {
    char pad0[0x20];
    __vector4 position;     /* 0x20 */
    char pad30[0x38];
    int active;             /* 0x68 */
    float radius;           /* 0x6c */
    char pad70[0x20];
    void *owner;            /* 0x90 */
} Target_8261EFD0;

extern const float lbl_82192730[7];
int fn_8261EAE8(Target_8261EFD0 *self, __vector4 pos, Target_8261EFD0 *other, float scale,
                int a, int b, int *out, int c);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_8261EFD0(Target_8261EFD0 *self, __vector4 pos)
{
    int blocked = 0;
    float scale;
    __vector4 len;

    if (self->owner == 0 || self->active == 0)
        return 0;
    scale = lbl_82192730[1];
    if (fn_8261EAE8(self, pos, 0, scale, 0, 0, 0, 0) != 0) {
        len = Length3(__vsubfp(self->position, pos));
        if (len.vector4_f32[0] <= self->radius)
            return 1;
    }
    if (fn_8261EAE8(self, pos, self, scale, 0, 0, &blocked, 0) == 0)
        return 0;
    return blocked == 0;
}

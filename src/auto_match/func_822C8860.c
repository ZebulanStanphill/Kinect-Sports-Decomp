// Evaluates a direction (fn_822C8E90) and a position along it (fn_822C98C0) for time t and
// writes the position and the normalized direction into the object's target pair.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Target_822C8860 {
    __vector4 position;     // 0x00
    __vector4 direction;    // 0x10
} Target_822C8860;

typedef struct Obj_822C8860 {
    char pad0[0x44];
    Target_822C8860 *target;    // 0x44
} Obj_822C8860;

void fn_822C8E90(__vector4 *out, Obj_822C8860 *self, float t);
void fn_822C98C0(__vector4 *out, Obj_822C8860 *self, float t, __vector4 direction);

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

void fn_822C8860(Obj_822C8860 *self, float t)
{
    __vector4 direction;
    __vector4 position;
    __vector4 d;
    __vector4 p;

    fn_822C8E90(&direction, self, t);
    d = direction;
    fn_822C98C0(&position, self, t, d);
    p = position;
    self->target->direction = Normalize4(d);
    self->target->position = p;
}

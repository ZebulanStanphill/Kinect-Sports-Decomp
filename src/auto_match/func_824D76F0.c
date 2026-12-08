/* True when the body's velocity with x and y cleared (the z part) is longer than lbl_82191EA0[68]
   and the second fn_824CCFC8 test passes; a missing or inactive body counts as zero velocity. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

extern const float lbl_82191EA0[];

typedef struct Body_824D76F0 {
    char pad0[0x50];
    __vector4 velocity;     /* 0x50 */
} Body_824D76F0;

typedef struct Self_824D76F0 {
    char pad0[0xf8];
    Body_824D76F0 *body;    /* 0xf8 */
} Self_824D76F0;

int fn_824CCFC8(Self_824D76F0 *self);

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

int fn_824D76F0(Self_824D76F0 *self)
{
    Body_824D76F0 *body = self->body;
    __vector4 velocity, vertical, length;

    if (body != 0 && fn_824CCFC8(self) != 0) {
        velocity = body->velocity;
    } else {
        velocity = __VMXGetReg(77);
    }
    velocity.vector4_f32[0] = 0.0f;
    velocity.vector4_f32[1] = 0.0f;
    length = Length3(velocity);
    if (length.vector4_f32[0] > lbl_82191EA0[68] && fn_824CCFC8(self) != 0) {
        return 1;
    }
    return 0;
}

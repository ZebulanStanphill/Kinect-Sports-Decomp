#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Body_82330190 {
    char pad0[0x80];
    __vector4 position; // 0x80
    __vector4 rotation; // 0x90
} Body_82330190;

typedef struct Owner_82330190 {
    char pad0[0x20];
    void *animator; // 0x20
} Owner_82330190;

typedef struct Self_82330190 {
    char pad0[0x8];
    Owner_82330190 *owner; // 0x08
    Body_82330190 *body;   // 0x0c
    char pad10[0x1c];
    int knockedDown; // 0x2c
} Self_82330190;

extern float fn_8255A070(__vector4 v);
extern void fn_8253FDC8(float angle, float *s, float *c);
extern void fn_822C72E0(void *animator, const char *name);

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

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

void fn_82330190(Self_82330190 *self, Body_82330190 *body)
{
    __vector4 direction, axis, rotation;
    float yaw;

    if (body != self->body) {
        return;
    }
    direction = __vsubfp(__VMXGetReg(77), self->body->position);
    yaw = fn_8255A070(Normalize3(direction));
    axis = __VMXGetReg(72);
    rotation = RotationNormal(Normalize3(axis), yaw);
    self->body->rotation = Normalize4(rotation);
    fn_822C72E0(self->owner->animator, "humanknockdown");
    self->knockedDown = 1;
}

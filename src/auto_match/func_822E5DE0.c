typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

double __fsel(double test, double positive, double negative);

typedef struct Vector_822E5DE0 {
    __vector4 v;
} Vector_822E5DE0;

typedef struct Body_822E5DE0 {
    char pad00[0x20];
    __vector4 position; /* 0x20 */
} Body_822E5DE0;

typedef struct Rig_822E5DE0 {
    char pad000[0x2e4];
    Body_822E5DE0 *body; /* 0x2E4 */
} Rig_822E5DE0;

typedef struct Limiter_822E5DE0 {
    char pad000[0x24];
    int clampBoth;      /* 0x24 */
    char pad028[0x4];
    int side;           /* 0x2C */
    char pad030[0x18c];
    Rig_822E5DE0 *rig;  /* 0x1BC */
} Limiter_822E5DE0;

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return a - b >= 0.0f ? b : a;
}

Vector_822E5DE0 fn_822E5DE0(Limiter_822E5DE0 *self, __vector4 point)
{
    Vector_822E5DE0 result;
    __vector4 origin = self->rig->body->position;
    float far = origin.vector4_f32[2] + 1.2f;
    float near = origin.vector4_f32[2] + 0.3f;
    __vector4 value = point;

    if (self->side == 1) {
        if (self->clampBoth != 0) {
            value.vector4_f32[2] = Min(Max(point.vector4_f32[2], near), far);
        } else {
            value.vector4_f32[2] = (float)__fsel(point.vector4_f32[2] - near, point.vector4_f32[2], near);
        }
    } else {
        if (self->clampBoth != 0) {
            value.vector4_f32[2] = Min(Max(point.vector4_f32[2], -far), -near);
        } else {
            value.vector4_f32[2] = (float)__fsel(point.vector4_f32[2] - -near, -near, point.vector4_f32[2]);
        }
    }
    result.v = value;
    return result;
}

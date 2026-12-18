#include <math.h>

/* Moves the object's body to a position and (when given) the orientation of a quaternion,
   converted to Euler angles; a body with a ragdoll also has its ragdoll moved. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" __vector4 __VMXGetReg(int n);

typedef struct Float3_825ABCB8 {
    float x;
    float y;
    float z;
} Float3_825ABCB8;

typedef struct Body_825ABCB8 {
    char pad000[0x38];
    int locked; /* 0x038 */
    char pad03C[0x4b4];
    unsigned char ragdoll; /* 0x4F0 */
    char pad4F1[0x5f];
    __vector4 velocity; /* 0x550 */
} Body_825ABCB8;

typedef struct Object_825ABCB8 Object_825ABCB8;

typedef struct ObjectVtbl_825ABCB8 {
    void *slots[24];
    void (*Refresh)(Object_825ABCB8 *self); /* 0x60 */
} ObjectVtbl_825ABCB8;

struct Object_825ABCB8 {
    ObjectVtbl_825ABCB8 *vtbl; /* 0x000 */
    char pad004[0x7c];
    Body_825ABCB8 *body; /* 0x080 */
    char pad084[0xa0];
    unsigned char moved; /* 0x124 */
};

extern "C" float fn_82809D40(float y, float x);
extern "C" void fn_8253C548(Body_825ABCB8 *body, __vector4 *position, const Float3_825ABCB8 *angles);
extern "C" void fn_82604A20(Body_825ABCB8 *body, __vector4 *position, __vector4 *rotation,
                            const __vector4 *velocity, const __vector4 *angularVelocity);

static __forceinline const __vector4 *Zero(void)
{
    static __vector4 zero = __VMXGetReg(77);
    return &zero;
}

static __forceinline Float3_825ABCB8 ToEuler(__vector4 q)
{
    Float3_825ABCB8 angles;
    float x2 = q.vector4_f32[0] * 2.0f;
    float y2 = q.vector4_f32[1] * 2.0f;
    float z2 = q.vector4_f32[2] * 2.0f;
    float wz = q.vector4_f32[3] * z2;
    float xx = q.vector4_f32[0] * x2;
    float xy = q.vector4_f32[0] * y2;
    float xz = q.vector4_f32[0] * z2;
    float yy = q.vector4_f32[1] * y2;
    float yz = q.vector4_f32[1] * z2;
    float zz = q.vector4_f32[2] * z2;
    float wx = q.vector4_f32[3] * x2;
    float wy = q.vector4_f32[3] * y2;
    float m00 = 1.0f - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = 1.0f - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = 1.0f - (xx + yy);
    float cosY = sqrtf(m22 * m22 + m20 * m20);

    if (cosY > 1.0e-06f) {
        angles.z = fn_82809D40(m01, m11);
        angles.x = fn_82809D40(-m21, cosY);
        angles.y = fn_82809D40(m20, m22);
    } else {
        angles.z = fn_82809D40(-m10, m00);
        angles.x = fn_82809D40(-m21, cosY);
        angles.y = 0.0f;
    }
    return angles;
}

extern "C" int fn_825ABCB8(Object_825ABCB8 *self, __vector4 *position, __vector4 *rotation)
{
    Body_825ABCB8 *body = self->body;

    if (body == 0 || body->locked != 0) {
        return 0;
    }
    if (rotation != 0) {
        Float3_825ABCB8 angles = ToEuler(*rotation);
        fn_8253C548(body, position, &angles);
    } else {
        fn_8253C548(body, position, 0);
    }
    if (body->ragdoll) {
        fn_82604A20(body, position, rotation, Zero(), Zero());
        body->velocity = __VMXGetReg(75);
    }
    self->vtbl->Refresh(self);
    self->moved = 1;
    return 1;
}

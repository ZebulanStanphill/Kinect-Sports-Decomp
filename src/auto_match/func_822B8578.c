#include "xdk/vectorintrinsics.h"

typedef struct Euler_822B8578 {
    float x;
    float y;
    float z;
} Euler_822B8578;

typedef struct Pose_822B8578 {
    float rotation[4];    /* 0x00: quaternion x, y, z, w */
    float translation[3]; /* 0x10 */
    unsigned char flags;  /* 0x1c: low three bits = valid parts */
} Pose_822B8578;

typedef struct Object_822B8578 {
    void *vtable;
    void *node; /* 0x04 */
} Object_822B8578;

extern double sqrt(double value);
extern float fn_82809D40(float y, float x);
extern const Pose_822B8578 *fn_827F4018(void *node);

/* Converts a rotation quaternion to Euler angles. */
static __forceinline Euler_822B8578 QuaternionToEuler(__vector4 q)
{
    Euler_822B8578 angles;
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
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);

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

/* Builds a vector from four scalars (lvlx each, then merged with vrlimi). */
static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

Euler_822B8578 fn_822B8578(Object_822B8578 *self)
{
    Pose_822B8578 pose = *fn_827F4018(self->node);
    return QuaternionToEuler(
        VectorSet(pose.rotation[0], pose.rotation[1], pose.rotation[2], pose.rotation[3]));
}

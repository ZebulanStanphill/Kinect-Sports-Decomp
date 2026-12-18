#include "xdk/vectorintrinsics.h"

typedef struct Euler_8252D7E0 {
    float x;
    float y;
    float z;
} Euler_8252D7E0;

typedef struct Pose_8252D7E0 {
    float rotation[4];    /* 0x00: quaternion x, y, z, w */
    float translation[3]; /* 0x10 */
    unsigned char flags;  /* 0x1c: low three bits = valid parts */
} Pose_8252D7E0;

typedef struct Object_8252D7E0 {
    char pad0[0x190];
    void *node; /* 0x190 */
} Object_8252D7E0;

extern double sqrt(double value);
extern float fn_82809D40(float y, float x);
extern const Pose_8252D7E0 *fn_827F4018(void *node);

/* Converts a rotation quaternion to Euler angles. */
static __forceinline Euler_8252D7E0 QuaternionToEuler(__vector4 q)
{
    Euler_8252D7E0 angles;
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

int fn_8252D7E0(Object_8252D7E0 *self, Euler_8252D7E0 *angles)
{
    if (self->node != 0) {
        const Pose_8252D7E0 *pose = fn_827F4018(self->node);
        if ((pose->flags & 7) != 0) {
            *angles = QuaternionToEuler(
                VectorSet(pose->rotation[0], pose->rotation[1], pose->rotation[2], pose->rotation[3]));
            return 1;
        }
    }
    return 0;
}

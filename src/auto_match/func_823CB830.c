typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
double sqrt(double);
double fabs(double);

typedef struct Tuning_823CB830 {
    char pad0[0x8];
    float fov;              /* 0x08 */
    char padc[0x5c];
    float yawLimit;         /* 0x68 */
    float pitch;            /* 0x6c */
    float yawOffset;        /* 0x70 */
    float targetX;          /* 0x74 */
    float targetY;          /* 0x78 */
    float targetZ;          /* 0x7c */
} Tuning_823CB830;

typedef struct Object_823CB830 {
    char pad0[0x80];
    __vector4 position;     /* 0x80 */
    __vector4 rotation;     /* 0x90 */
} Object_823CB830;

extern Tuning_823CB830 lbl_831D2D90;
extern float lbl_821CA45C[];
extern float lbl_821954B0[];
extern float fn_82809D40(float y, float x);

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

static __forceinline void QuaternionToEuler(float x, float y, float z, float w, float *ex, float *ey, float *ez)
{
    float x2 = x * 2.0f;
    float y2 = y * 2.0f;
    float z2 = z * 2.0f;
    float xx = x * x2, xy = x * y2, xz = x * z2;
    float yy = y * y2, yz = y * z2, zz = z * z2;
    float wx = w * x2, wy = w * y2, wz = w * z2;
    float m00 = lbl_821CA45C[1] - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = lbl_821CA45C[1] - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = lbl_821CA45C[1] - (xx + yy);
    float cy = (float)sqrt(m20 * m20 + m22 * m22);

    if (cy > lbl_821954B0[0x5e]) {
        *ex = fn_82809D40(m01, m11);
        *ey = fn_82809D40(-m21, cy);
        *ez = fn_82809D40(m20, m22);
    } else {
        *ex = fn_82809D40(-m10, m00);
        *ey = fn_82809D40(-m21, cy);
        *ez = 0.0f;
    }
}

void fn_823CB830(const Object_823CB830 *self, int clamp, __vector4 *position, __vector4 *target,
                 float *angles, float *fov)
{
    float ex, ey, yaw;
    __vector4 q;
    float x, y, z, w;

    q = self->rotation;
    x = q.vector4_f32[0];
    y = q.vector4_f32[1];
    z = q.vector4_f32[2];
    w = q.vector4_f32[3];
    *fov = lbl_831D2D90.fov;
    angles[2] = 0.0f;
    *position = self->position;
    angles[0] = lbl_831D2D90.pitch;
    *target = VectorSet(lbl_831D2D90.targetX, lbl_831D2D90.targetY, lbl_831D2D90.targetZ, 0.0f);
    QuaternionToEuler(x, y, z, w, &ex, &ey, &yaw);
    if (clamp == 0)
        angles[1] = lbl_831D2D90.yawOffset + yaw;
    else if (fabs(yaw) < lbl_831D2D90.yawLimit)
        angles[1] = lbl_831D2D90.yawOffset + yaw;
    else
        angles[1] = lbl_831D2D90.yawOffset;
}

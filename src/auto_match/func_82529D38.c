typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

double sqrt(double);

typedef struct Vec3_82529D38 {
    float x;
    float y;
    float z;
} Vec3_82529D38;

typedef struct Matrix_82529D38 {
    float m[4][4];
} Matrix_82529D38;

typedef struct Request_82529D38 {
    char pad00[0x10];
    Matrix_82529D38 transform; /* 0x10 */
} Request_82529D38;

typedef struct Object_82529D38 {
    char pad000[0xc0];
    __vector4 rotation; /* 0xc0 */
    char pad0d0[0x1b4 - 0xd0];
    int busy;                  /* 0x1b4 */
    Request_82529D38 *request; /* 0x1b8 */
} Object_82529D38;

extern int fn_825279F8(Object_82529D38 *o);
extern Vec3_82529D38 fn_8255AA78(Matrix_82529D38 m);
extern float fn_82809D40(float y, float x);

static __forceinline void QuatToEuler(Vec3_82529D38 *e, __vector4 q)
{
    float x2 = q.vector4_f32[0] * 2.0f;
    float y2 = q.vector4_f32[1] * 2.0f;
    float z2 = q.vector4_f32[2] * 2.0f;
    float xx = q.vector4_f32[0] * x2;
    float xz = q.vector4_f32[0] * z2;
    float wz = q.vector4_f32[3] * z2;
    float yy = q.vector4_f32[1] * y2;
    float xy = q.vector4_f32[0] * y2;
    float yz = q.vector4_f32[1] * z2;
    float zz = q.vector4_f32[2] * z2;
    float wx = q.vector4_f32[3] * x2;
    float wy = q.vector4_f32[3] * y2;
    float m00 = 1.0f - (yy + zz);
    float m01 = xy - wz;
    float m10 = xy + wz;
    float m11 = 1.0f - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = 1.0f - (xx + yy);
    float cosX = (float)sqrt(m22 * m22 + m20 * m20);

    if (cosX > 1.0e-06f) {
        e->z = fn_82809D40(m10, m11);
        e->x = fn_82809D40(-m21, cosX);
        e->y = fn_82809D40(m20, m22);
    } else {
        e->z = fn_82809D40(-m01, m00);
        e->x = fn_82809D40(-m21, cosX);
        e->y = 0.0f;
    }
}

static __forceinline void AddEuler(Vec3_82529D38 *result, __vector4 q, Vec3_82529D38 base)
{
    Vec3_82529D38 euler;

    *result = base;
    QuatToEuler(&euler, q);
    result->x += euler.x;
    result->y += euler.y;
    result->z += euler.z;
}

void fn_82529D38(Object_82529D38 *o, Vec3_82529D38 *out)
{
    Vec3_82529D38 result;

    if (fn_825279F8(o) != 0) {
        if (o->busy != 0) {
            QuatToEuler(&result, o->rotation);
        } else {
            AddEuler(&result, o->rotation, fn_8255AA78(o->request->transform));
        }
    } else {
        QuatToEuler(&result, o->rotation);
    }
    *out = result;
}

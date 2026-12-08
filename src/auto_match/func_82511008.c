typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Euler_82511008 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
} Euler_82511008;

typedef struct Matrix_82511008 {
    unsigned __int64 q[8];
} Matrix_82511008;

typedef struct Parent_82511008 {
    char pad0[0x10];
    Matrix_82511008 transform; /* 0x10 */
} Parent_82511008;

typedef struct Body_82511008 {
    char pad0[0xc0];
    __vector4 rotation; /* 0xc0 */
    char padD0[0x1b4 - 0xd0];
    int detached;            /* 0x1b4 */
    Parent_82511008 *parent; /* 0x1b8 */
} Body_82511008;

typedef struct Component_82511008 {
    void *vtable;        /* 0x00 */
    Body_82511008 *body; /* 0x04 */
} Component_82511008;

typedef struct Request_82511008 {
    char pad0[0x10];
    char name[0x40]; /* 0x10 */
    int wantsValue;  /* 0x50 */
} Request_82511008;

typedef struct Value_82511008 {
    int type; /* 0x00 */
    char pad4[0xc];
    Euler_82511008 angles; /* 0x10 */
    char pad1C[0x48 - 0x1c];
} Value_82511008;

extern unsigned int lbl_83297A40;
extern Value_82511008 lbl_832978C8;

extern double sqrt(double value);
extern float fn_82809D40(float y, float x);
extern int fn_825279F8(Body_82511008 *body);
extern Euler_82511008 fn_8255AA78(Matrix_82511008 transform);
extern int fn_82593540(const char *name);
extern int fn_82564458(Body_82511008 *body, int id, void *arg);

/* Converts a rotation quaternion to Euler angles. */
static __forceinline Euler_82511008 QuaternionToEuler(__vector4 q)
{
    Euler_82511008 angles;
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

static __forceinline Euler_82511008 AddAngles(Euler_82511008 a, Euler_82511008 b)
{
    Euler_82511008 sum;

    sum.z = a.z + b.z;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    return sum;
}

static __forceinline Euler_82511008 GetWorldAngles(Body_82511008 *body)
{
    if (fn_825279F8(body) != 0 && body->detached == 0) {
        Euler_82511008 base = fn_8255AA78(body->parent->transform);
        Euler_82511008 local = QuaternionToEuler(body->rotation);

        return AddAngles(base, local);
    }
    return QuaternionToEuler(body->rotation);
}

void fn_82511008(Component_82511008 *self, Request_82511008 **args)
{
    Request_82511008 *request = *args;
    Value_82511008 *result = 0;
    int id;

    if (request->wantsValue != 0) {
        Euler_82511008 angles = GetWorldAngles(self->body);

        if ((lbl_83297A40 & 1) == 0) {
            lbl_83297A40 |= 1;
        }
        lbl_832978C8.type = 0;
        lbl_832978C8.type = 4;
        lbl_832978C8.angles.x = angles.x;
        lbl_832978C8.angles.y = angles.y;
        lbl_832978C8.angles.z = angles.z;
        result = &lbl_832978C8;
    }
    id = fn_82593540(request->name);
    if (id != 0) {
        fn_82564458(self->body, id, result);
    }
}

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double sqrt(double value);
extern float fn_82809D40(float y, float x);

typedef struct Vec3_82444B90 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
} Vec3_82444B90;

typedef struct Matrix_82444B90 {
    float m[16];
} Matrix_82444B90;

typedef struct Parent_82444B90 {
    char pad00[0x10];
    Matrix_82444B90 transform; /* 0x10 */
} Parent_82444B90;

typedef struct Model_82444B90 {
    char pad000[0x50];
    __vector4 position; /* 0x050 */
    char pad060[0x60];
    __vector4 rotation; /* 0x0c0 */
    char pad0d0[0xe4];
    int detached;            /* 0x1b4 */
    Parent_82444B90 *parent; /* 0x1b8 */
    char pad1bc[0x6d8];
    int dirty; /* 0x894 */
} Model_82444B90;

typedef struct Holder_82444B90 {
    Model_82444B90 *model; /* 0x00 */
} Holder_82444B90;

typedef struct Self_82444B90 {
    int pad00;               /* 0x00 */
    Holder_82444B90 *holder; /* 0x04 */
    int listener;            /* 0x08 */
} Self_82444B90;

extern int fn_825279F8(Model_82444B90 *model);
extern Vec3_82444B90 *fn_8255AA78(Vec3_82444B90 *out, Matrix_82444B90 transform);
extern void fn_8253C548(Model_82444B90 *model, __vector4 *position, Vec3_82444B90 *rotation);

static __forceinline void QuatToEuler(Vec3_82444B90 *out, const __vector4 *rotation)
{
    __vector4 q = *rotation;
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
        out->z = fn_82809D40(m01, m11);
        out->x = fn_82809D40(-m21, cosY);
        out->y = fn_82809D40(m20, m22);
    } else {
        out->z = fn_82809D40(-m10, m00);
        out->x = fn_82809D40(-m21, cosY);
        out->y = 0.0f;
    }
}

static __forceinline Vec3_82444B90 WorldRotation(Model_82444B90 *model)
{
    Vec3_82444B90 rotation;

    if (fn_825279F8(model) != 0) {
        if (model->detached != 0) {
            QuatToEuler(&rotation, &model->rotation);
        } else {
            Vec3_82444B90 temp;
            Vec3_82444B90 local;

            rotation = *fn_8255AA78(&temp, model->parent->transform);
            QuatToEuler(&local, &model->rotation);
            rotation.x += local.x;
            rotation.y += local.y;
            rotation.z += local.z;
        }
    } else {
        QuatToEuler(&rotation, &model->rotation);
    }
    return rotation;
}

void fn_82444B90(int *listener)
{
    Model_82444B90 *model = ((Self_82444B90 *)((char *)listener - 8))->holder->model;
    __vector4 position;
    Vec3_82444B90 rotation;

    if (model != 0) {
        model->dirty = 0;
        position = model->position;
        rotation = WorldRotation(model);
        fn_8253C548(model, &position, &rotation);
    }
}

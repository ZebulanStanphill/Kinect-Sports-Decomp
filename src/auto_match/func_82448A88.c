typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double sqrt(double value);
extern float fn_82809D40(float y, float x);

typedef struct Vec3_82448A88 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
} Vec3_82448A88;

typedef struct Matrix_82448A88 {
    float m[16];
} Matrix_82448A88;

typedef struct Parent_82448A88 {
    char pad00[0x10];
    Matrix_82448A88 transform; /* 0x10 */
} Parent_82448A88;

typedef struct Controller_82448A88 {
    char pad000[0x118];
    int target; /* 0x118 */
} Controller_82448A88;

typedef struct Link_82448A88 {
    Controller_82448A88 *controller; /* 0x000 */
    char pad004[0x18c];
    struct Link_82448A88 *inner; /* 0x190 */
} Link_82448A88;

typedef struct Model_82448A88 {
    char pad000[0x50];
    __vector4 position; /* 0x050 */
    char pad060[0x60];
    __vector4 rotation; /* 0x0c0 */
    char pad0d0[0xc0];
    struct Link_82448A88 *link; /* 0x190 */
    char pad194[0x20];
    int detached;            /* 0x1b4 */
    Parent_82448A88 *parent; /* 0x1b8 */
    char pad1bc[0x6d8];
    int dirty; /* 0x894 */
} Model_82448A88;

typedef struct Grid_82448A88 {
    Model_82448A88 **hurdles; /* 0x00 */
    char pad04[0x18];
    int perLane; /* 0x1c */
} Grid_82448A88;

typedef struct Effects_82448A88 {
    char pad000[0x174];
    char *emitters; /* 0x174 */
} Effects_82448A88;

typedef struct World_82448A88 {
    Effects_82448A88 *effects; /* 0x00 */
} World_82448A88;

typedef struct Self_82448A88 {
    char pad00[0x40];
    World_82448A88 *world; /* 0x40 */
    int pad44;             /* 0x44 */
    Grid_82448A88 *grid;   /* 0x48 */
} Self_82448A88;

extern char lbl_83265A28[];
extern void fn_825327A8(Model_82448A88 *model, const char *name);
extern int fn_82520780(void *random, float chance);
extern int fn_825328D0(Model_82448A88 *model, const char *name);
extern void fn_82532810(Model_82448A88 *model, int animation);
extern void fn_8243D2D8(char *emitters, const char *name, __vector4 *position, Vec3_82448A88 *rotation);
extern int fn_825279F8(Model_82448A88 *model);
extern Vec3_82448A88 *fn_8255AA78(Vec3_82448A88 *out, Matrix_82448A88 transform);

static __forceinline void QuatToEuler(Vec3_82448A88 *out, const __vector4 *rotation)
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

static __forceinline Vec3_82448A88 WorldRotation(Model_82448A88 *model)
{
    Vec3_82448A88 rotation;

    if (fn_825279F8(model) != 0) {
        if (model->detached != 0) {
            QuatToEuler(&rotation, &model->rotation);
        } else {
            Vec3_82448A88 temp;
            Vec3_82448A88 local;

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

void fn_82448A88(Self_82448A88 *self, unsigned char lane, unsigned char index, int wobble)
{
    Model_82448A88 *model = self->grid->hurdles[self->grid->perLane * lane + index];
    __vector4 position;
    Vec3_82448A88 rotation;
    int animation;

    if (wobble != 0) {
        fn_825327A8(model, "wobble");
    } else {
        if (fn_82520780(lbl_83265A28, 0.5f) != 0) {
            animation = fn_825328D0(model, "knockedover1");
        } else {
            animation = fn_825328D0(model, "knockedover2");
        }
        fn_82532810(model, animation);
    }
    if (model->link != 0) {
        model->link->inner->controller->target = 0;
    }
    position = model->position;
    rotation = WorldRotation(model);
    fn_8243D2D8(self->world->effects->emitters + 8, "sportsman_hurdles_hithurdlefull", &position, &rotation);
}

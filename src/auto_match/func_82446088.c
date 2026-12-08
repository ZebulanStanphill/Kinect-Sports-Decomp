/* Places the model at a point (with its height from the config), transformed into the parent's
   frame unless the model is in state 0 or 3, and turns it to face the computed direction. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Vec3_82446088 {
    float x;
    float y;
    float z;
} Vec3_82446088;

typedef struct Matrix_82446088 {
    __vector4 r[4];
} Matrix_82446088;

typedef struct Node_82446088 {
    char pad0[0x50];
    Matrix_82446088 world;     /* 0x50 */
} Node_82446088;

typedef struct Model_82446088 {
    char pad0[0x60];
    __vector4 previous;        /* 0x60 */
    __vector4 position;        /* 0x70 */
    char pad80[0xf0];
    int moved;                 /* 0x170 */
    char pad174[0x44];
    Node_82446088 *parent;     /* 0x1b8 */
} Model_82446088;

typedef struct Holder_82446088 {
    int model;
} Holder_82446088;

typedef struct Config_82446088 {
    int id;          /* 0x00 */
    float a;         /* 0x04 */
    char pad8[0x4];
    float b;         /* 0x0c */
    char pad10[0xc];
    float height;    /* 0x1c */
} Config_82446088;

typedef struct Self_82446088 {
    char pad0[0x4];
    Holder_82446088 *holder;   /* 0x04 */
    Config_82446088 *config;   /* 0x08 */
} Self_82446088;

extern const __vector4 lbl_8329EA20;

void fn_82440B28(__vector4 *out, int id, float a, float b, int flag);
void fn_82440DA8(__vector4 *out, int id, float a, float b, int flag);
void fn_82559FF0(float *angle, __vector4 dir);
int fn_825279F8(Model_82446088 *model);
void fn_82528948(Model_82446088 *model);
void fn_8252A1B0(Model_82446088 *model, Vec3_82446088 *rotation, int flag);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline Vec3_82446088 MakeVec3(float x, float y, float z)
{
    Vec3_82446088 v;

    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline __vector4 Transform(__vector4 v, Matrix_82446088 m)
{
    __vector4 x, y, z, r;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    r = __vmaddfp(m.r[2], z, m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    r = __vmaddfp(x, m.r[0], r);
    return r;
}

static __forceinline void Move(Model_82446088 *model, __vector4 position)
{
    int state;
    __vector4 zero, mask;

    state = fn_825279F8(model);
    if (state == 0 || state == 3) {
        model->position = position;
    } else {
        zero = __VMXGetReg(77);
        mask = __VMXGetReg(67);
        model->position = __vsel(Transform(position, model->parent->world), zero, mask);
    }
    model->moved = 0;
    model->previous = model->position;
    fn_82528948(model);
}

void fn_82446088(Self_82446088 *self)
{
    __vector4 position, p;
    float a;
    float angle;
    Model_82446088 *model;
    int state, m;
    __vector4 zero, mask;

    a = self->config->a;
    fn_82440B28(&position, self->config->id, a, self->config->b, 0);
    {
        __vector4 dir;
        fn_82440DA8(&dir, self->config->id, a, self->config->b, 0);
        angle = 0.0f;
        fn_82559FF0(&angle, dir);
    }
    {
    Vec3_82446088 rotation = MakeVec3(0.0f, angle, 0.0f);
    position = __vsel(position, Replicate(self->config->height), lbl_8329EA20);
    rotation.y += 3.14159274f;
    m = self->holder->model;
    if (m != 0) {
        model = (Model_82446088 *)m;
        Move(model, position);
        fn_8252A1B0((Model_82446088 *)self->holder->model, &rotation, 0);
    }
    }
}

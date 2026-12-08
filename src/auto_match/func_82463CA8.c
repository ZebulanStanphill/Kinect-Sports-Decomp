typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct {
    __vector4 r[4];
} XMMATRIX;

typedef struct Vec3_82463CA8 {
    float x;
    float y;
    float z;
} Vec3_82463CA8;

typedef struct Frame_82463CA8 {
    char pad0[0x50];
    XMMATRIX world; /* 0x50 */
} Frame_82463CA8;

typedef struct Model_82463CA8 {
    char pad0[0x60];
    __vector4 prevPosition; /* 0x60 */
    __vector4 position;     /* 0x70 */
    char pad80[0x20];
    Vec3_82463CA8 scale;    /* 0xA0 */
    char padAC[0xc4];
    int dirty;              /* 0x170 */
    char pad174[0x44];
    Frame_82463CA8 *parent; /* 0x1B8 */
    char pad1BC[0xf4];
    float range;            /* 0x2B0 */
} Model_82463CA8;

typedef struct Name_82463CA8 {
    void *text;
} Name_82463CA8;

typedef struct Self_82463CA8 {
    char pad00[0x8];
    void *scene;                /* 0x08 */
    char pad0C[0x4];
    Name_82463CA8 extraName;    /* 0x10 */
    Name_82463CA8 mainName;     /* 0x14 */
    Name_82463CA8 markerName;   /* 0x18 */
    Model_82463CA8 *extra;      /* 0x1C */
    Model_82463CA8 *main;       /* 0x20 */
    Model_82463CA8 *marker;     /* 0x24 */
    char pad28[0x8];
    __vector4 position;         /* 0x30 */
    __vector4 markerPosition;   /* 0x40 */
} Self_82463CA8;

extern const Vec3_82463CA8 lbl_821CA1A0;

extern Model_82463CA8 *fn_82528FA8(void *scene, Name_82463CA8 *name, __vector4 *position,
                                   const Vec3_82463CA8 *rotation, float scale, int flags);
int fn_825279F8(Model_82463CA8 *model);
void fn_82528948(Model_82463CA8 *model);

static __forceinline __vector4 Transform3(__vector4 v, XMMATRIX m)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __vector4 r;

    r = __vmaddfp(m.r[2], z, m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    r = __vmaddfp(x, m.r[0], r);
    return r;
}

static __forceinline void SetPosition(Model_82463CA8 *model, __vector4 position)
{
    int type = fn_825279F8(model);

    if (type != 0 && type != 3) {
        __vector4 v, zero, mask;
        v = Transform3(position, model->parent->world);
        zero = __VMXGetReg(77);
        mask = __VMXGetReg(67);
        model->position = __vsel(v, zero, mask);
    } else {
        model->position = position;
    }
    model->prevPosition = model->position;
    model->dirty = 0;
    fn_82528948(model);
}

static __forceinline void SetScale(Model_82463CA8 *model, float x, float y, float z)
{
    if (model->scale.x != x || model->scale.y != y || model->scale.z != z) {
        model->scale.x = x;
        model->dirty = 0;
        model->scale.y = y;
        model->scale.z = z;
        fn_82528948(model);
    }
}

void fn_82463CA8(Self_82463CA8 *self)
{
    Model_82463CA8 *model;
    Vec3_82463CA8 rotation;
    __vector4 position;
    int type;
    void *scene;

    scene = self->scene;

    model = fn_82528FA8(scene, &self->mainName, &self->position, &lbl_821CA1A0, 1.0f, 0);
    self->main = model;
    position = self->position;
    type = fn_825279F8(model);
    if (type != 0 && type != 3) {
        __vector4 v, zero, mask;
        v = Transform3(position, model->parent->world);
        zero = __VMXGetReg(77);
        mask = __VMXGetReg(67);
        model->position = __vsel(v, zero, mask);
    } else {
        model->position = position;
    }
    model->prevPosition = model->position;
    model->dirty = 0;
    fn_82528948(model);
    model->range = 100.0f;
    if (self->extraName.text != 0) {
        self->extra = fn_82528FA8(self->scene, &self->extraName, &self->position, &lbl_821CA1A0, 1.0f, 0);
    }
    rotation.x = 0.0f;
    rotation.y = -3.1415927f;
    rotation.z = 0.0f;
    model = fn_82528FA8(self->scene, &self->markerName, &self->markerPosition, &rotation, 1.0f, 0);
    self->marker = model;
    SetScale(model, 150.0f, 150.0f, 150.0f);
}

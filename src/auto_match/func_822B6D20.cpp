#include "xdk/vectorintrinsics.h"

typedef struct Matrix_822B6D20 {
    __vector4 r[4];
} Matrix_822B6D20;

typedef struct Node_822B6D20 {
    char pad0[0x50];
    Matrix_822B6D20 world; /* 0x50 */
} Node_822B6D20;

typedef struct Model_822B6D20 {
    char pad0[0x60];
    __vector4 previous; /* 0x60 */
    __vector4 position; /* 0x70 */
    char pad80[0x30];
    __vector4 direction;         /* 0xb0 */
    __vector4 previousDirection; /* 0xc0 */
    char padd0[0xa0];
    int moved; /* 0x170 */
    char pad174[0x44];
    Node_822B6D20 *parent; /* 0x1b8 */
} Model_822B6D20;

typedef struct TargetA_822B6D20 {
    __vector4 position;  /* 0x00 */
    __vector4 direction; /* 0x10 */
} TargetA_822B6D20;

typedef struct TargetB_822B6D20 {
    __vector4 v0; /* 0x00 */
    __vector4 v1; /* 0x10 */
    char pad20[0x20];
    float limit; /* 0x40 */
} TargetB_822B6D20;

typedef struct Sub_822B6D20 {
    char pad0[0x44];
    TargetA_822B6D20 *a; /* 0x44 */
    TargetB_822B6D20 *b; /* 0x48 */
} Sub_822B6D20;

typedef struct Self_822B6D20 {
    char pad0[0x14];
    Model_822B6D20 *model; /* 0x14 */
    char pad18[0x68];
    __vector4 position;  /* 0x80 */
    __vector4 direction; /* 0x90 */
    char pada0[0x74];
    Sub_822B6D20 *sub; /* 0x114 */
} Self_822B6D20;

extern "C" {
extern __vector4 fn_825613E0(__vector4 v, float lo, float hi);
extern void fn_822C6880(TargetB_822B6D20 *b, __vector4 v);
extern void fn_822C6938(TargetB_822B6D20 *b, __vector4 v);
extern int fn_825279F8(Model_822B6D20 *model);
extern void fn_82528948(Model_822B6D20 *model);
}

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result, t;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    t = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, t, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Transform(__vector4 v, Matrix_822B6D20 m)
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

static __forceinline void Move(Model_822B6D20 *model, __vector4 position)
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

static __forceinline void SetDirection(Model_822B6D20 *model, __vector4 direction)
{
    model->moved = 0;
    model->previousDirection = direction;
    model->direction = direction;
    fn_82528948(model);
}

extern "C" void fn_822B6D20(Self_822B6D20 *self, __vector4 position, __vector4 direction)
{
    Sub_822B6D20 *sub = self->sub;
    TargetB_822B6D20 *b;
    float limit;

    self->position = position;
    self->direction = Normalize4(direction);
    sub->a->position = position;
    sub->a->direction = Normalize4(direction);
    b = sub->b;
    limit = b->limit;
    b->v0 = fn_825613E0(__VMXGetReg(77), -limit, limit);
    b = sub->b;
    limit = b->limit;
    b->v1 = fn_825613E0(__VMXGetReg(77), -limit, limit);
    fn_822C6880(sub->b, __VMXGetReg(77));
    fn_822C6938(sub->b, __VMXGetReg(77));
    Move(self->model, self->position);
    SetDirection(self->model, Normalize4(self->direction));
}

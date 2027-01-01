#include "xdk/vectorintrinsics.h"

typedef struct {
    float x, y, z;
} Point_822B9AB0;

typedef struct {
    float height, distance;
    Point_822B9AB0 offset;
} View_822B9AB0;

typedef struct {
    float m[4][4];
} Matrix_822B9AB0;

typedef struct {
    Matrix_822B9AB0 *current, *previous;
} Pose_822B9AB0;
typedef struct Bones_822B9AB0 Bones_822B9AB0;

typedef struct {
    void *pad[3];
    float *(*get)(Bones_822B9AB0 *, int);
    void *gap;
    int (*lookup)(Bones_822B9AB0 *, int);
} BoneTable_822B9AB0;

struct Bones_822B9AB0 {
    BoneTable_822B9AB0 *vt;
};
typedef struct Model_822B9AB0 Model_822B9AB0;

typedef struct {
    void *pad[41];
    Pose_822B9AB0 *(*pose)(Model_822B9AB0 *, int, int);
    void *gap;
    int (*mirrored)(Model_822B9AB0 *);
} ModelTable_822B9AB0;

struct Model_822B9AB0 {
    ModelTable_822B9AB0 *vt;
    char gap[0x1b4 - 4];
    Bones_822B9AB0 *bones;
};

typedef struct {
    char pad[0x4c];
    int *info;
    char gap[0x8c0 - 0x50];
    Model_822B9AB0 *model;
} Owner_822B9AB0;

typedef struct {
    Owner_822B9AB0 *owner;
    int pad;
    void *camera;
    int gap;
    unsigned mode;
    int unk;
    int part;
    char gap1c[12];
    void *disabled;
} Self_822B9AB0;

extern View_822B9AB0 lbl_831D13E4, lbl_831D13F8;
extern const float ltcg_pool_0_0f;
extern void fn_822826A8(void *, __vector4, __vector4, __vector4);
extern void fn_822824E8(void *, Point_822B9AB0 *, float, __vector4);

static __forceinline __vector4 load(float f)
{
    return __lvlx(&f, 0);
}

static __forceinline __vector4 make3(__vector4 x, __vector4 y, __vector4 z)
{
    __vector4 xy = __vrlimi(x, y, 4, 3);
    __vector4 zw = __vrlimi(z, __lvlx(&ltcg_pool_0_0f, 0), 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 offset(View_822B9AB0 *view)
{
    __vector4 hi = __lvlx(view, 8);
    __vector4 lo = __lvrx(&view->offset, 12);
    __vector4 zero = __VMXGetReg(77), mask = __VMXGetReg(67);
    return __vsel(__vor(hi, __vsldoi(lo, lo, 4)), zero, mask);
}

static __forceinline void update(Self_822B9AB0 *self, int bone, View_822B9AB0 *view)
{
    Model_822B9AB0 *model = self->owner->model;
    Bones_822B9AB0 *map = model ? model->bones : 0;
    int index = map ? map->vt->lookup(map, bone) : -1;
    if (index >= 0) {
        __vector4 pos = __VMXGetReg(77), target, delta, zero, up;
        Pose_822B9AB0 *pose;
        float *data;
        Bones_822B9AB0 *bones;
        model = self->owner->model;
        pose = model->vt->pose(model, self->part, self->owner->info[17]);
        if (pose) {
            Matrix_822B9AB0 *current = pose->current, *previous = pose->previous;
            Matrix_822B9AB0 *m = !model->vt->mirrored(model) ? current + index : previous + index;
            pos = make3(load(m->m[0][3]), load(m->m[1][3]), load(m->m[2][3]));
        }
        bones = self->owner->model->bones;
        data = bones->vt->get(bones, index);
        target = make3(load(data[3]), load(data[4]), load(data[5]));
        zero = __lvlx(&ltcg_pool_0_0f, 0);
        delta = make3(zero, zero, load(view->distance));
        target = __vaddfp(__vaddfp(target, pos), offset(&lbl_831D13E4));
        up = __VMXGetReg(72);
        fn_822826A8(self->camera, __vaddfp(delta, target), target, up);
    } else {
        Point_822B9AB0 point, copy;
        point.x = point.z = 0.0f;
        point.y = view->height;
        copy = point;
        fn_822824E8(self->camera, &copy, view->distance, offset(view));
    }
}

void fn_822B9AB0(Self_822B9AB0 *self)
{
    if (self->disabled)
        return;
    switch (self->mode) {
    case 0:
        update(self, 4, &lbl_831D13E4);
        break;
    case 1:
        update(self, 0, &lbl_831D13F8);
        break;
    }
}

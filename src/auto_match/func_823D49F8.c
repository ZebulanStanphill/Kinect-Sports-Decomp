#include "xdk/vectorintrinsics.h"

typedef struct Matrix_823D49F8 {
    __vector4 r[4];
} Matrix_823D49F8;

typedef struct Node_823D49F8 {
    char pad0[0x50];
    Matrix_823D49F8 world; /* 0x50 */
} Node_823D49F8;

typedef struct Model_823D49F8 {
    char pad0[0x60];
    __vector4 previous; /* 0x60 */
    __vector4 position; /* 0x70 */
    char pad80[0xf0];
    int moved; /* 0x170 */
    char pad174[0x44];
    Node_823D49F8 *parent; /* 0x1b8 */
} Model_823D49F8;

typedef struct Icon_823D49F8 {
    void *movie;           /* 0x00 */
    int pad4;              /* 0x04 */
    unsigned char visible; /* 0x08 */
    unsigned char f9;      /* 0x09 */
    char padA[6];
    __vector4 position; /* 0x10 */
    float width;        /* 0x20 */
    float height;       /* 0x24 */
} Icon_823D49F8;

typedef struct Target_823D49F8 {
    float x;               /* 0x00 */
    float y;               /* 0x04 */
    unsigned int type;     /* 0x08 */
    Model_823D49F8 *model; /* 0x0c */
    Icon_823D49F8 *icon;   /* 0x10 */
} Target_823D49F8;

typedef struct TargetList_823D49F8 {
    Target_823D49F8 *begin; /* 0x00 */
    Target_823D49F8 *end;   /* 0x04 */
} TargetList_823D49F8;

typedef struct Arena_823D49F8 {
    char pad0[0x10];
    __vector4 a; /* 0x10 */
    __vector4 b; /* 0x20 */
} Arena_823D49F8;

typedef struct VecPtr_823D49F8 {
    void **data; /* 0x00 */
    int pad[3];
} VecPtr_823D49F8;

typedef struct Self_823D49F8 {
    char pad0[0x8];
    Arena_823D49F8 *arena; /* 0x08 */
    char padC[0x44];
    __vector4 origin; /* 0x50 */
    char pad60[0x1c];
    float scaleY; /* 0x7c */
    float scaleX; /* 0x80 */
    char pad84[0xc];
    int f90; /* 0x90 */
    char pad94[8];
    unsigned char f9c; /* 0x9c */
    char pad9D[0x5b];
    TargetList_823D49F8 **grid; /* 0xf8 */
    VecPtr_823D49F8 models[3];  /* 0xfc, 0x10c, 0x11c */
    VecPtr_823D49F8 icons[3];   /* 0x12c, 0x13c, 0x14c */
} Self_823D49F8;

typedef struct Var_823D49F8 {
    int a;
    int b;
    const char *str;
    int pad;
} Var_823D49F8;

extern int fn_825279F8(Model_823D49F8 *model);
extern void fn_82528948(Model_823D49F8 *model);
extern void fn_8266F640(void *movie, int a);
extern void fn_8266F628(void *movie, int a);
extern void fn_82273CD8(Var_823D49F8 *var, int type);
extern void fn_82273C88(Var_823D49F8 *var);
extern void fn_82672C20(void *movie, const char *name, Var_823D49F8 *args, int count);

static __forceinline int IterNotEq(const Target_823D49F8 *a, const Target_823D49F8 *b)
{
    if (a != b) {
        return 1;
    }
    return 0;
}

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result, t;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    t = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, t, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Transform(__vector4 v, Matrix_823D49F8 m)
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

static __forceinline void Move(Model_823D49F8 *model, __vector4 position)
{
    int state;
    __vector4 zero, mask, x, y, z, r;
    Matrix_823D49F8 m;

    state = fn_825279F8(model);
    if (state == 0 || state == 3) {
        model->position = position;
    } else {
        m = model->parent->world;
        z = __vspltw(position, 2);
        mask = __VMXGetReg(67);
        y = __vspltw(position, 1);
        x = __vspltw(position, 0);
        zero = __VMXGetReg(77);
        r = __vmaddfp(m.r[2], z, m.r[3]);
        r = __vmaddfp(y, m.r[1], r);
        r = __vmaddfp(x, m.r[0], r);
        model->position = __vsel(r, zero, mask);
    }
    model->moved = 0;
    model->previous = model->position;
    fn_82528948(model);
}

void fn_823D49F8(Self_823D49F8 *self, int row, int col)
{
    TargetList_823D49F8 *list = self->grid[row * 10 + col];
    __vector4 diff = __vsubfp(self->arena->a, self->arena->b);
    __vector4 norm = Normalize3(diff);
    __vector4 negDir = __vxor(norm, __VMXGetReg(65));
    int i0 = 0;
    int i1 = 0;
    int i2 = 0;
    Target_823D49F8 *p = list->begin;
    Target_823D49F8 *end = list->end;

    for (; IterNotEq(p, end); p++) {
        __vector4 sx, sy, pos;
        Icon_823D49F8 *icon;

        switch (p->type) {
        case 0:
            p->model = (Model_823D49F8 *)self->models[0].data[i0];
            p->icon = (Icon_823D49F8 *)self->icons[0].data[i0];
            i0++;
            break;
        case 1:
            p->model = (Model_823D49F8 *)self->models[1].data[i1];
            p->icon = (Icon_823D49F8 *)self->icons[1].data[i1];
            i1++;
            break;
        case 2:
            p->model = (Model_823D49F8 *)self->models[2].data[i2];
            p->icon = (Icon_823D49F8 *)self->icons[2].data[i2];
            i2++;
            break;
        }

        {
            __vector4 up69 = __VMXGetReg(69);
            __vector4 orig;
            sy = Replicate(self->scaleY * p->y);
            sx = Replicate(self->scaleX * p->x);
            orig = self->origin;
            pos = __vmaddfp(up69, sy, __vmaddfp(negDir, sx, orig));
        }
        Move(p->model, pos);

        icon = p->icon;
        {
            __vector4 *ip = &icon->position;
            __vector4 oh, ow, right, up;
            oh = Replicate(icon->height * -0.5f);
            ow = Replicate(icon->width * -0.5f);
            right = __VMXGetReg(73);
            up = __VMXGetReg(72);
            icon->position = pos;
            *ip = __vmaddfp(up, oh, __vmaddfp(ow, right, pos));
        }

        icon = p->icon;
        if (icon->visible == 0) {
            Var_823D49F8 arg;
            fn_8266F640(icon->movie, 0);
            fn_8266F628(icon->movie, 0);
            icon->f9 = 0;
            icon->visible = 1;
            arg.a = 0;
            arg.b = 0;
            fn_82273CD8(&arg, 4);
            arg.str = "appear";
            fn_82672C20(icon->movie, "_root.mc_targetIcon.gotoAndPlay", &arg, 1);
            fn_82273C88(&arg);
        }
    }
    self->f9c = 0;
    self->f90 = 0;
}

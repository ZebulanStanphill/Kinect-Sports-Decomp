/* Measure joint distances and initialize the reference lengths and scales. */
#include "xdk/vectorintrinsics.h"

typedef struct Position_83077848 {
    __vector4 v;
} Position_83077848;

typedef struct Rig_83077848 {
    char pad[0x7094];
    Position_83077848 *root;
    char pad2[16];
    void *a, *b, *c, *d, *e, *f, *height, *unused, *g, *pad3[2], *h;
} Rig_83077848;

typedef struct Measurements_83077848 {
    Position_83077848 root;
    void *context;
    Rig_83077848 *rig;
    float ab, bc, de, ef, span, offset, y, height;
    char pad38[0x30];
    float lengths[7];
    int count;
    float scale, xScale, yScale;
} Measurements_83077848;

extern void fn_83078FA8(Position_83077848 *, void *);
extern float fn_83078FE8(void *);
extern float fn_8306EE38(__vector4);

static __forceinline __vector4 Midpoint(__vector4 p, __vector4 q)
{
    __vector4 half;
    half.x = half.y = half.z = half.w = 0.5f;
    return __vmulfp(__vaddfp(p, q), half);
}

void fn_83077848(Measurements_83077848 *self)
{
    Position_83077848 a, b, c, d, e, f, root, g, h;
    __vector4 top, bottom;
    fn_83078FA8(&a, self->rig->a);
    fn_83078FA8(&b, self->rig->b);
    fn_83078FA8(&c, self->rig->c);
    fn_83078FA8(&d, self->rig->d);
    fn_83078FA8(&e, self->rig->e);
    fn_83078FA8(&f, self->rig->f);
    fn_83078FA8(&root, self->rig->root);
    fn_83078FA8(&g, self->rig->g);
    fn_83078FA8(&h, self->rig->h);
    top = Midpoint(g.v, a.v);
    bottom = Midpoint(h.v, d.v);
    self->ab = fn_8306EE38(__vsubfp(b.v, a.v));
    self->bc = fn_8306EE38(__vsubfp(c.v, b.v));
    self->de = fn_8306EE38(__vsubfp(e.v, d.v));
    self->ef = fn_8306EE38(__vsubfp(f.v, e.v));
    self->y = f.v.y;
    self->height = fn_83078FE8(self->rig->height);
    self->bc *= 1.2f;
    self->span = fn_8306EE38(__vsubfp(top, bottom));
    self->offset = fn_8306EE38(__vsubfp(top, root.v));
    self->root.v = self->rig->root->v;
    self->lengths[0] = self->ab;
    self->lengths[1] = self->bc;
    self->lengths[2] = self->de;
    self->lengths[3] = self->de;
    self->lengths[4] = self->ef;
    self->lengths[5] = self->ef;
    self->lengths[6] = self->span;
    self->count = 30;
    self->xScale = 1.0f;
    self->yScale = 1.0f;
    self->scale = 1.0f;
}

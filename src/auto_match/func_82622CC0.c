#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 row[4];
} Matrix_82622CC0;

typedef struct {
    Matrix_82622CC0 view, projection;
    int pad80;
    float depth;
    char pad88[0x140 - 0x88];
} Camera_82622CC0;

typedef struct {
    char pad[0x50];
    int width, height;
    char pad58[8];
} Viewport_82622CC0;

typedef struct {
    __vector4 direction;
    float pad10, scale;
    char pad18[8];
} Light_82622CC0;

typedef struct {
    char pad[0x440];
    Viewport_82622CC0 viewport;
    Camera_82622CC0 cameras[4];
    char pad9A0[0xaa0 - 0x9a0];
    Light_82622CC0 lights[2];
} Scene_82622CC0;

typedef struct {
    int id;
    char pad04[0xa864 - 4];
    float depth[3];
    int mode, flags;
    char padA878[0xaa20 - 0xa878];
    Matrix_82622CC0 matrices[2];
    char padAAA0[0xabb8 - 0xaaa0];
    int index;
    char padABBC[0xac30 - 0xabbc];
    int width, height;
} Output_82622CC0;

typedef struct {
    int pad;
    Scene_82622CC0 *scene;
    char pad08[8];
    int index;
    int *modes;
    Output_82622CC0 *out;
    int pad1c;
    int state;
} Self_82622CC0;

extern int lbl_83282270[];
extern int lbl_83282278;
extern void fn_82541288(Output_82622CC0 *, __vector4, float);

static __forceinline __vector4 ProjectRow(__vector4 row, __vector4 x, __vector4 y, __vector4 z, __vector4 w)
{
    __vector4 a = __vmsum4fp(row, x);
    __vector4 b = __vmsum4fp(row, y);
    __vector4 c = __vmsum4fp(row, z);
    __vector4 d = __vmsum4fp(row, w);
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline void Multiply(Matrix_82622CC0 *result, const Matrix_82622CC0 *a,
                                   const Matrix_82622CC0 *b)
{
    __vector4 xz = __vmrghw(b->row[0], b->row[2]);
    __vector4 yw = __vmrghw(b->row[1], b->row[3]);
    __vector4 loXZ = __vmrglw(b->row[0], b->row[2]);
    __vector4 loYW = __vmrglw(b->row[1], b->row[3]);
    __vector4 x = __vmrghw(xz, yw);
    __vector4 y = __vmrglw(xz, yw);
    __vector4 z = __vmrghw(loXZ, loYW);
    __vector4 w = __vmrglw(loXZ, loYW);
    __vector4 r0 = ProjectRow(a->row[0], x, y, z, w);
    __vector4 r1 = ProjectRow(a->row[1], x, y, z, w);
    __vector4 r2 = ProjectRow(a->row[2], x, y, z, w);
    __vector4 r3 = ProjectRow(a->row[3], x, y, z, w);
    result->row[0] = r0;
    result->row[1] = r1;
    result->row[2] = r2;
    result->row[3] = r3;
}

void fn_82622CC0(Self_82622CC0 *self, const int *id)
{
    int i;
    Viewport_82622CC0 viewport;
    self->out->id = *id;
    for (i = 0; i < 2; i++) {
        float depth;
        Output_82622CC0 *out;
        Multiply(&self->out->matrices[i], &self->scene->cameras[2 * self->index + i].view,
                 &self->scene->cameras[2 * self->index + i].projection);
        out = self->out;
        depth = self->scene->cameras[2 * self->index + i].depth;
        switch ((unsigned int)i) {
        case 0:
            out->depth[0] = depth;
            break;
        case 1:
            out->depth[1] = depth;
            break;
        case 2:
            out->depth[2] = depth;
            break;
        }
    }
    self->out->mode = lbl_83282270[self->modes[self->index]];
    viewport = self->scene->viewport;
    self->out->width = viewport.width;
    self->out->height = viewport.height;
    self->out->flags = lbl_83282278;
    self->out->index = self->index;
    fn_82541288(self->out, self->scene->lights[self->index].direction,
                self->scene->lights[self->index].scale);
    self->state = -1;
}

#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82528948 {
    __vector4 r[4];
} Matrix_82528948;

static __forceinline Matrix_82528948 Transpose(const Matrix_82528948 *m)
{
    Matrix_82528948 p;
    Matrix_82528948 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

static __forceinline __vector4 ProductRow(__vector4 row, const Matrix_82528948 *columns)
{
    __vector4 x = __vmsum4fp(row, columns->r[0]);
    __vector4 y = __vmsum4fp(row, columns->r[1]);
    __vector4 z = __vmsum4fp(row, columns->r[2]);
    __vector4 w = __vmsum4fp(row, columns->r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline void Multiply(Matrix_82528948 *out, const Matrix_82528948 *left,
                                   const Matrix_82528948 *right)
{
    Matrix_82528948 columns = Transpose(right);
    Matrix_82528948 result;
    result.r[0] = ProductRow(left->r[0], &columns);
    result.r[1] = ProductRow(left->r[1], &columns);
    result.r[2] = ProductRow(left->r[2], &columns);
    result.r[3] = ProductRow(left->r[3], &columns);
    out->r[0] = result.r[0];
    out->r[1] = result.r[1];
    out->r[2] = result.r[2];
    out->r[3] = result.r[3];
}

extern Matrix_82528948 *fn_8253B050(Matrix_82528948 *out, Matrix_82528948 transform);

typedef struct Cache_82528948 {
    Matrix_82528948 world, inverse;
    int valid;
} Cache_82528948;

typedef struct Frame_82528948 {
    char pad[0x10];
    Matrix_82528948 transform;
} Frame_82528948;

typedef struct Mover_82528948 {
    char pad[0x50];
    __vector4 position;
    char pad60[0x10];
    __vector4 target;
    char pad80[0x70];
    Cache_82528948 cache;
    char pad180[0x38];
    Frame_82528948 *frame;
} Mover_82528948;

extern int fn_825279F8(Mover_82528948 *);
extern void fn_82527A90(Mover_82528948 *);
extern void fn_82528570(Matrix_82528948 *, Mover_82528948 *);
extern Matrix_82528948 *fn_82528728(Matrix_82528948 *, Mover_82528948 *, Matrix_82528948 *);

static __forceinline void CopyMatrix(Matrix_82528948 *to, const Matrix_82528948 *from)
{
    to->r[0] = from->r[0];
    to->r[1] = from->r[1];
    to->r[2] = from->r[2];
    to->r[3] = from->r[3];
}

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix_82528948 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

void fn_82528948(Mover_82528948 *self)
{
    Cache_82528948 *cache = &self->cache;
    Matrix_82528948 local, tmp;
    int state = fn_825279F8(self);
    if (state != 0 && state != 3) {
        fn_82528570(&local, self);
        fn_82527A90(self);
        Multiply(&cache->world, &local, &self->frame->transform);
        CopyMatrix(&cache->inverse, fn_8253B050(&tmp, cache->world));
    } else if (!cache->valid) {
        CopyMatrix(&cache->world, fn_82528728(&tmp, self, &cache->inverse));
        cache->valid = 1;
    }
    state = fn_825279F8(self);
    if (state != 0 && state != 3) {
        __vector4 v, zero, mask;
        v = Vector3Transform(__VMXGetReg(77), cache->world);
        mask = __VMXGetReg(67);
        zero = __VMXGetReg(77);
        self->position = __vsel(v, zero, mask);
    } else {
        self->position = self->target;
    }
}

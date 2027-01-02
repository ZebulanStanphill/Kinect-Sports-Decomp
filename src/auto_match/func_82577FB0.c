#include "xdk/vectorintrinsics.h"

typedef struct Buffer_82577FB0 {
    char pad0[0x18];
    unsigned address, size;
} Buffer_82577FB0;

typedef struct Item_82577FB0 {
    char pad0[12];
    int count;
} Item_82577FB0;

typedef struct Mesh_82577FB0 {
    char pad0[0x20];
    __vector4 points[3];
    char pad50[0x118 - 0x50];
    Buffer_82577FB0 *vertices, *weights;
    float *weightData;
    int initialized;
    Item_82577FB0 *item;
    char pad12c[8];
    Buffer_82577FB0 *extra;
    float *extraData;
    int hasExtra;
} Mesh_82577FB0;

typedef struct Vertex_82577FB0 {
    float x, y, z;
} Vertex_82577FB0;

extern Buffer_82577FB0 *fn_82630040(unsigned, int, int);
extern Buffer_82577FB0 *fn_82630168(unsigned, int, int, int);
extern void *fn_8262F8D8(Buffer_82577FB0 *, int, int, unsigned, int, unsigned, unsigned, int, int);
extern void fn_8262FBD8(Buffer_82577FB0 *, unsigned, int);

static __forceinline __vector4 Step(const __vector4 *start, const __vector4 *end)
{
    __vector4 v;
    v.x = (end->x - start->x) / 31.0f;
    v.y = (end->y - start->y) / 31.0f;
    v.z = (end->z - start->z) / 31.0f;
    v.w = 0.0f;
    return v;
}

static __forceinline __vector4 Splat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

static __forceinline void Store(Vertex_82577FB0 *p, __vector4 v)
{
    __stvewx(__vspltw(v, 0), p, 0);
    __stvewx(__vspltw(v, 1), p, 4);
    __stvewx(__vspltw(v, 2), p, 8);
}

static __forceinline float *Map(Buffer_82577FB0 *buf)
{
    return fn_8262F8D8(buf, 12, 0, buf->address, 0, buf->address, buf->size, 2, 0);
}

void fn_82577FB0(Mesh_82577FB0 *self, int grid, int extra)
{
    int i, j;
    float *values;
    if (grid) {
        Buffer_82577FB0 *buffer = self->vertices = fn_82630040(0xb430, 0, 0);
        unsigned base = buffer->address & ~3u;
        Vertex_82577FB0 *out =
            fn_8262F8D8(buffer, 10, 0, base, 0, base, buffer->size & 0x3fffffc, 0, 0x3000000);
        __vector4 dx = Step(self->points, self->points + 1);
        __vector4 dy = Step(self->points, self->points + 2);
        /* Each of the 31 by 31 cells contributes four three-component vertices. */
        for (i = 0; i < 31; i++) {
            __vector4 row = __vmulfp(dx, Splat((float)i));
            for (j = 0; j < 31; j++) {
                __vector4 p = __vmaddfp(dy, Splat((float)j), __vaddfp(self->points[0], row));
                __vector4 q = __vaddfp(p, dx);
                __vector4 r = __vaddfp(p, dy);
                __vector4 s = __vaddfp(q, dy);
                Store(out, p);
                Store(out + 1, q);
                Store(out + 2, r);
                Store(out + 3, s);
                out += 4;
            }
        }
        fn_8262FBD8(self->vertices, self->vertices->address & ~3u, 0);
        self->weights = fn_82630168(0x3c10, 0, 6, 0);
        values = Map(self->weights);
        for (i = 0; i < 31 * 31 * 4; i++)
            values[i] = 1.0f;
        fn_8262FBD8(self->weights, self->weights->address, 0);
        self->weightData = values;
        self->initialized = 1;
    }
    if (extra) {
        self->extra = fn_82630168(self->item->count * 16, 0, 6, 0);
        values = Map(self->extra);
        for (i = 0; i < self->item->count * 4; i++)
            values[i] = 1.0f;
        fn_8262FBD8(self->extra, self->extra->address, 0);
        self->extraData = values;
        self->hasExtra = 1;
    }
}

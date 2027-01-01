#include "xdk/vectorintrinsics.h"

typedef struct Matrix {
    __vector4 row[4];
} Matrix;

static __forceinline void Transpose(Matrix *t, Matrix m)
{
    __vector4 a = __vmrghw(m.row[0], m.row[2]);
    __vector4 b = __vmrghw(m.row[1], m.row[3]);
    __vector4 c = __vmrglw(m.row[0], m.row[2]);
    __vector4 d = __vmrglw(m.row[1], m.row[3]);
    t->row[0] = __vmrghw(a, b);
    t->row[1] = __vmrglw(a, b);
    t->row[2] = __vmrghw(c, d);
    t->row[3] = __vmrglw(c, d);
}

static __forceinline __vector4 Pack(__vector4 a, __vector4 b, __vector4 c, __vector4 d)
{
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline void Multiply(Matrix *result, Matrix left, Matrix right)
{
    Matrix columns;
    Transpose(&columns, right);
    {
        __vector4 d00 = __vmsum4fp(left.row[0], columns.row[0]);
        __vector4 d01 = __vmsum4fp(left.row[0], columns.row[1]);
        __vector4 d02 = __vmsum4fp(left.row[0], columns.row[2]);
        __vector4 d03 = __vmsum4fp(left.row[0], columns.row[3]);
        __vector4 d10 = __vmsum4fp(left.row[1], columns.row[0]);
        __vector4 d11 = __vmsum4fp(left.row[1], columns.row[1]);
        __vector4 d12 = __vmsum4fp(left.row[1], columns.row[2]);
        __vector4 d13 = __vmsum4fp(left.row[1], columns.row[3]);
        __vector4 d20 = __vmsum4fp(left.row[2], columns.row[0]);
        __vector4 d21 = __vmsum4fp(left.row[2], columns.row[1]);
        __vector4 d22 = __vmsum4fp(left.row[2], columns.row[2]);
        __vector4 d23 = __vmsum4fp(left.row[2], columns.row[3]);
        __vector4 d30 = __vmsum4fp(left.row[3], columns.row[0]);
        __vector4 d31 = __vmsum4fp(left.row[3], columns.row[1]);
        __vector4 d32 = __vmsum4fp(left.row[3], columns.row[2]);
        __vector4 d33 = __vmsum4fp(left.row[3], columns.row[3]);
        result->row[0] = Pack(d00, d01, d02, d03);
        result->row[1] = Pack(d10, d11, d12, d13);
        result->row[2] = Pack(d20, d21, d22, d23);
        result->row[3] = Pack(d30, d31, d32, d33);
    }
}

typedef unsigned int Word;
typedef unsigned __int64 Mask;

typedef struct {
    char pad[0x10];
    Mask dirty, textureDirty;
    char pad20[0x480 - 0x20];
    Word sampler;
    char pad484[0x28dc - 0x484];
    Word writeMask;
    char pad28e0[0x2934 - 0x28e0];
    Word depth, pad2938, stencil, pad2940[2], cull;
    char pad294c[0x2ed8 - 0x294c];
    void *declaration;
    char pad2edc[0x1c];
    Word blend, blendFlags, reserved, colorWrite, pad2f08[3], depthTest;
    char pad2f18[0x3148 - 0x2f18];
    void *target, *others[3], *depthTarget;
} Device;

typedef struct {
    char pad[0x90];
    __vector4 min, max;
} Cloth;

typedef struct {
    Cloth **begin, **end;
} List;

typedef struct {
    List *cloths;
    char pad[0xbc - 4];

    struct {
        char pad[0x14];
        void *surface;
    } *texture;
} Scene;

typedef struct {
    Matrix projection, view;
    __vector4 eye;
    char pad[16];
    int active;
    char rest[12];
} Camera;

typedef struct {
    Matrix view, projection;
    char pad80[0x250 - 0x80];

    struct {
        char pad[16];
        __vector4 eye;
    } *camera;
} Globals;

extern Camera lbl_83296BE0[];
extern Globals lbl_83296890;
extern Device *lbl_8320A898;
extern void *lbl_831C1CE8[], *lbl_8327F940[];
extern const float lbl_8218E8E8;
extern void fn_82631920(Device *, void *);
extern void fn_82631578(Device *, void *);
extern void fn_826310E0(Device *, int, Matrix *, int, Mask);
extern void fn_82837D98(void *, int, void **);
extern void fn_8263CBB0(Device *, int, void *, Mask);
extern void fn_82637B30(Device *, int);
extern void fn_82637C50(Device *, int);
extern void fn_82637CE0(Device *, int);
extern void fn_8256FEC0(Cloth *, Matrix *, int);

static __forceinline void Mark(Mask *p, Mask bits)
{
    *p |= bits;
}

static __forceinline void SetCull(Device *d, Word value)
{
    d->cull = (d->cull & ~7u) | (value & 7);
    Mark(&d->dirty, 0x40);
}

static __forceinline void SetWrite(Device *d, Word value)
{
    d->colorWrite = value;
    d->writeMask = (d->writeMask & ~15u) | ((d->target ? value : 0) & 15);
    Mark(&d->dirty, 1ull << 37);
}

static __forceinline void SetDepth(Device *d, Word value)
{
    d->depthTest = value;
    d->depth = (d->depth & ~2u) | (((d->depthTarget ? value : 0) & 1) << 1);
    Mark(&d->dirty, 0x20800);
}

static __forceinline void SetZWrite(Device *d, Word value)
{
    d->depth = (d->depth & ~4u) | ((value & 1) << 2);
    Mark(&d->dirty, 0x800);
}

static __forceinline void SetStencil(Device *d, Word value)
{
    d->stencil = (d->stencil & ~8u) | ((value & 1) << 3);
    Mark(&d->dirty, 0x40200);
}

void fn_82570110(Scene *scene, int index)
{
    Device *d = lbl_8320A898;
    Camera *camera;
    Globals *globals;
    const Matrix *view, *projection;
    Matrix transform;
    void *texture;
    Word cull, write, depth, zwrite, stencil, enable, src, dst;
    d->declaration = lbl_831C1CE8[9];
    Mark(&d->dirty, 0x80000);
    fn_82631920(lbl_8320A898, *(void **)((char *)lbl_8327F940 - 0x88));
    fn_82631578(lbl_8320A898, lbl_8327F940[7]);
    camera = &lbl_83296BE0[index];
    globals = &lbl_83296890;
    view = camera->active ? &camera->view : &globals->view;
    projection = camera->active ? &camera->projection : &globals->projection;
    Multiply(&transform, *view, *projection);
    Transpose(&transform, transform);
    fn_826310E0(lbl_8320A898, 0, &transform, 4, 1ull << 63);
    d = lbl_8320A898;
    d->sampler &= ~(7u << 10);
    Mark(&d->textureDirty, 0x80000000u);
    d = lbl_8320A898;
    d->sampler &= ~(7u << 13);
    Mark(&d->textureDirty, 0x80000000u);
    fn_82837D98(scene->texture->surface, 0, &texture);
    fn_8263CBB0(lbl_8320A898, 0, texture, 0x80000000u);
    d = lbl_8320A898;
    cull = d->cull & 7;
    write = d->colorWrite;
    depth = d->depthTest;
    zwrite = (d->depth >> 2) & 1;
    stencil = (d->stencil >> 3) & 1;
    enable = d->blendFlags >> 31;
    src = d->blend & 31;
    dst = (d->blend >> 8) & 31;
    SetCull(lbl_8320A898, 0);
    SetWrite(lbl_8320A898, 7);
    SetDepth(lbl_8320A898, 1);
    SetZWrite(lbl_8320A898, 0);
    SetStencil(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, 1);
    fn_82637C50(lbl_8320A898, 6);
    fn_82637CE0(lbl_8320A898, 7);
    if ((unsigned)(scene->cloths->end - scene->cloths->begin) >= 6) {
        __vector4 eye;
        Cloth *front, *back;
        float z, lo, hi, mid;
        int i;
        if (camera->active)
            eye = camera->eye;
        else
            eye = globals->camera ? globals->camera->eye : __VMXGetReg(77);
        front = scene->cloths->begin[0];
        back = scene->cloths->begin[3];
        z = eye.z;
        lo = front->min.z;
        hi = back->max.z;
        mid = (front->max.x + front->min.x) * lbl_8218E8E8;
        if (z > lo && z < hi) {
            fn_8256FEC0(front, &transform, index);
            fn_8256FEC0(back, &transform, index);
        }
        if (eye.x <= mid) {
            int order[4] = {2, 5, 1, 4};
            for (i = 0; i < 4; ++i)
                fn_8256FEC0(scene->cloths->begin[order[i]], &transform, index);
        } else {
            int order[4] = {1, 4, 2, 5};
            for (i = 0; i < 4; ++i)
                fn_8256FEC0(scene->cloths->begin[order[i]], &transform, index);
        }
        if (!(z > lo && z < hi)) {
            fn_8256FEC0(front, &transform, index);
            fn_8256FEC0(back, &transform, index);
        }
    }
    SetCull(lbl_8320A898, cull);
    SetWrite(lbl_8320A898, write);
    SetDepth(lbl_8320A898, depth);
    SetZWrite(lbl_8320A898, zwrite);
    SetStencil(lbl_8320A898, stencil);
    fn_82637B30(lbl_8320A898, enable);
    fn_82637C50(lbl_8320A898, src);
    fn_82637CE0(lbl_8320A898, dst);
}

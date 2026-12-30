#include "xdk/vectorintrinsics.h"
typedef unsigned int U;

typedef struct Device {
    unsigned __int64 constants;
    char pad8[8];
    unsigned __int64 dirty;
    char pad18[0x1400 - 0x18];
    float params[4];
    char pad1410[0x28dc - 0x1410];
    U high : 28, modeBits : 4;
    char pad28e0[0x2934 - 0x28e0];
    U padA : 29, flagA : 1, enabled : 1, low : 1;
    U pad2938;
    U padB : 28, flagB : 1, lowB : 3;
    U pad2940[2];
    U padC : 29, mask : 3;
    char pad294c[0x2ed8 - 0x294c];
    U stream;
    char pad2edc[0x1c];
    U ops, stencil, pad2f00, mode;
    U pad2f08[3], enable;
    char pad2f18[0x3148 - 0x2f18];
    void *shader;
    char pad314c[12];
    void *target;
} Device;

typedef struct Resources {
    char pad[0x54];
    U vertex;
    char pad2[8];
    U pixel;
} Resources;

typedef struct Owner {
    char pad[0xd54];
    Resources *resources;
} Owner;

typedef struct Engine {
    int pad;
    Owner *owner;
} Engine;

typedef struct Matrix {
    __vector4 row[4];
} Matrix;

typedef struct Camera {
    Matrix a, b;
    char pad[32];
    int active;
    char pad2[12];
} Camera;

typedef struct Vertex {
    float x, y, z, u, v;
} Vertex;

extern Engine *lbl_832960A0[];
extern Device *lbl_8320A898;
extern Camera lbl_83296BE0[];
extern Matrix lbl_83296890[];
extern void fn_82631920(Device *, U);
extern void fn_82631578(Device *, U);
extern void fn_826310E0(Device *, int, Matrix *, int, U);
extern void fn_8263CBB0(Device *, int, void *, unsigned __int64);
extern void fn_82638698(Device *, U);
extern void fn_82637B30(Device *, U);
extern void fn_82637C50(Device *, U);
extern void fn_82637CE0(Device *, U);
extern void fn_82640058(Device *, int, int, Vertex *, int);

static __forceinline void transpose(Matrix *out, const Matrix *m)
{
    __vector4 a = __vmrghw(m->row[0], m->row[2]), b = __vmrghw(m->row[1], m->row[3]);
    __vector4 c = __vmrglw(m->row[0], m->row[2]), d = __vmrglw(m->row[1], m->row[3]);
    out->row[0] = __vmrghw(a, b);
    out->row[1] = __vmrglw(a, b);
    out->row[2] = __vmrghw(c, d);
    out->row[3] = __vmrglw(c, d);
}

static __forceinline void setState(U mask, U mode, U enable, U a, U b)
{
    Device *d = lbl_8320A898;
    d->mask = mask;
    d->dirty |= 0x40;
    d = lbl_8320A898;
    d->mode = mode;
    d->modeBits = d->shader ? mode : 0;
    d->dirty |= 1ULL << 37;
    d = lbl_8320A898;
    d->enable = enable;
    d->enabled = d->target ? enable : 0;
    d->dirty |= 0x20800;
    d = lbl_8320A898;
    d->flagA = a;
    d->dirty |= 0x800;
    d = lbl_8320A898;
    d->flagB = b;
    d->dirty |= 0x40200;
}

int fn_824EE018(float x, float y, float z, float w, float h, float p, float q, float bits, void *buffer,
                unsigned char stencil, int player)
{
    Owner *owner = lbl_832960A0[59] ? lbl_832960A0[59]->owner : 0;
    if (owner && owner->resources) {
        Resources *res = owner->resources;

        Camera *camera;

        Device *d = lbl_8320A898;
        U mask, mode, enable, a, b, old, front, back;
        d->stream = 0;
        d->dirty |= 0x80000;
        fn_82631920(lbl_8320A898, res->vertex);
        fn_82631578(lbl_8320A898, res->pixel);
        {
            Matrix m, n;
            camera = &lbl_83296BE0[player];
            {
                const Matrix *view = camera->active ? &camera->b : &lbl_83296890[0];
                const Matrix *projection = camera->active ? &camera->a : &lbl_83296890[1];
                transpose(&m, view);
                transpose(&n, projection);
            }
            fn_826310E0(lbl_8320A898, 192, &m, 4, 0x8000);
            fn_826310E0(lbl_8320A898, 196, &n, 4, 0x4000);
        }
        d = lbl_8320A898;
        d->params[0] = w;
        d->params[1] = h;
        d->params[2] = p;
        d->params[3] = q;
        d->constants |= 0x2000;
        fn_8263CBB0(lbl_8320A898, 0, buffer, 0x80000000);
        front = 0;
        back = 0;
        d = lbl_8320A898;
        mask = d->mask;
        mode = d->mode;
        enable = d->enable;
        a = d->flagA;
        b = d->flagB;
        old = d->stencil >> 31;
        setState(0, 7, 1, 0, 0);
        // The eighth argument is passed as a float and consumed as raw state bits.
        fn_82638698(lbl_8320A898, *(U *)&bits);
        if (stencil) {
            front = lbl_8320A898->ops & 31;
            back = (lbl_8320A898->ops >> 8) & 31;
            fn_82637B30(lbl_8320A898, 1);
            fn_82637C50(lbl_8320A898, 6);
            fn_82637CE0(lbl_8320A898, 7);
        } else
            fn_82637B30(lbl_8320A898, 0);
        {
            Vertex vertices[4];
            vertices[0].x = x;
            vertices[0].y = y;
            vertices[0].z = z;
            vertices[0].u = 0;
            vertices[0].v = 0;
            vertices[1].x = x;
            vertices[1].y = y;
            vertices[1].z = z;
            vertices[1].u = 1;
            vertices[1].v = 0;
            vertices[2].x = x;
            vertices[2].y = y;
            vertices[2].z = z;
            vertices[2].u = 1;
            vertices[2].v = 1;
            vertices[3].x = x;
            vertices[3].y = y;
            vertices[3].z = z;
            vertices[3].u = 0;
            vertices[3].v = 1;
            fn_82640058(lbl_8320A898, 13, 4, vertices, 20);
        }
        setState(mask, mode, enable, a, b);
        fn_82637B30(lbl_8320A898, old);
        fn_82638698(lbl_8320A898, 0);
        if (stencil) {
            fn_82637C50(lbl_8320A898, front);
            fn_82637CE0(lbl_8320A898, back);
        }
    }
    return 1;
}

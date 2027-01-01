#include "xdk/vectorintrinsics.h"

typedef struct Device_824ED4A8 {
    unsigned __int64 constants;
    char pad8[8];
    unsigned __int64 dirty;
    char pad18[0x1400 - 0x18];
    float params[4];
    char pad1410[0x28dc - 0x1410];
    unsigned int high : 28, modeBits : 4;
    char pad28e0[0x2934 - 0x28e0];
    unsigned int padA : 29, flagA : 1, enabled : 1, low : 1;
    unsigned int pad2938;
    unsigned int padB : 28, flagB : 1, lowB : 3;
    unsigned int pad2940[2];
    unsigned int padC : 29, mask : 3;
    char pad294c[0x2ed8 - 0x294c];
    unsigned int stream;
    char pad2edc[0x1c];
    unsigned int ops, stencil, pad2f00, mode;
    unsigned int pad2f08[3], enable;
    char pad2f18[0x3148 - 0x2f18];
    void *shader;
    char pad314c[12];
    void *target;
} Device_824ED4A8;

typedef struct Resources_824ED4A8 {
    char pad[0x5c];
    unsigned int vertex;
    char pad2[8];
    unsigned int pixel;
} Resources_824ED4A8;

typedef struct Owner_824ED4A8 {
    char pad[0xd54];
    Resources_824ED4A8 *resources;
} Owner_824ED4A8;

typedef struct Engine_824ED4A8 {
    int pad;
    Owner_824ED4A8 *owner;
} Engine_824ED4A8;

typedef struct Matrix_824ED4A8 {
    __vector4 row[4];
} Matrix_824ED4A8;

typedef struct Camera_824ED4A8 {
    Matrix_824ED4A8 a, b;
    char pad[32];
    int active;
    char pad2[12];
} Camera_824ED4A8;

typedef struct Vertex_824ED4A8 {
    float x, y, z, u, v;
} Vertex_824ED4A8;

extern Engine_824ED4A8 *lbl_832960A0[];
extern Device_824ED4A8 *lbl_8320A898;
extern Camera_824ED4A8 lbl_83296BE0[];
extern Matrix_824ED4A8 lbl_83296890[];
extern void fn_82631920(Device_824ED4A8 *, unsigned int);
extern void fn_82631578(Device_824ED4A8 *, unsigned int);
extern void fn_826310E0(Device_824ED4A8 *, int, const void *, int, unsigned int);
extern void fn_8263CBB0(Device_824ED4A8 *, int, void *, unsigned __int64);
extern void fn_82637B30(Device_824ED4A8 *, unsigned int);
extern void fn_82637C50(Device_824ED4A8 *, unsigned int);
extern void fn_82637CE0(Device_824ED4A8 *, unsigned int);
extern void fn_82640058(Device_824ED4A8 *, int, int, Vertex_824ED4A8 *, int);

static __forceinline void transpose(Matrix_824ED4A8 *out, const Matrix_824ED4A8 *m)
{
    __vector4 a = __vmrghw(m->row[0], m->row[2]), b = __vmrghw(m->row[1], m->row[3]);
    __vector4 c = __vmrglw(m->row[0], m->row[2]), d = __vmrglw(m->row[1], m->row[3]);
    out->row[0] = __vmrghw(a, b);
    out->row[1] = __vmrglw(a, b);
    out->row[2] = __vmrghw(c, d);
    out->row[3] = __vmrglw(c, d);
}

static __forceinline void setState(unsigned int mask, unsigned int mode, unsigned int enable, unsigned int a,
                                   unsigned int b)
{
    Device_824ED4A8 *d = lbl_8320A898;
    d->mask = mask;
    d->dirty |= 0x40;
    d = lbl_8320A898;
    d->mode = mode;
    d->modeBits = mode & -(d->shader != 0);
    d->dirty |= 1ULL << 37;
    d = lbl_8320A898;
    d->enable = enable;
    d->enabled = enable & -(d->target != 0);
    d->dirty |= 0x20800;
    d = lbl_8320A898;
    d->flagA = a;
    d->dirty |= 0x800;
    d = lbl_8320A898;
    d->flagB = b;
    d->dirty |= 0x40200;
}

extern void fn_826311B8(Device_824ED4A8 *, int, const void *, int, unsigned int);

int fn_824ED4A8(float x, float y, float z, float w, float h, float p, float q, float r, float t, void *buffer,
                __vector4 direction, __vector4 color, float scale, int player)
{
    Owner_824ED4A8 *owner = lbl_832960A0[59] ? lbl_832960A0[59]->owner : 0;
    if (owner && owner->resources) {
        Resources_824ED4A8 *res = owner->resources;

        Device_824ED4A8 *d = lbl_8320A898;
        unsigned int mask, mode, enable, a, b, old, front, back;
        d->stream = 0;
        d->dirty |= 0x80000;
        fn_82631920(lbl_8320A898, res->vertex);
        fn_82631578(lbl_8320A898, res->pixel);
        {
            Matrix_824ED4A8 m, n;

            {
                const Matrix_824ED4A8 *view =
                    lbl_83296BE0[player].active ? &lbl_83296BE0[player].b : &lbl_83296890[0];
                const Matrix_824ED4A8 *projection =
                    lbl_83296BE0[player].active ? &lbl_83296BE0[player].a : &lbl_83296890[1];
                transpose(&m, view);
                transpose(&n, projection);
            }
            fn_826310E0(lbl_8320A898, 192, &m, 4, 0x8000);
            fn_826310E0(lbl_8320A898, 196, &n, 4, 0x4000);
        }
        {
            float params[8];
            params[0] = w;
            params[1] = h;
            params[2] = p;
            params[3] = 0.0f;
            params[4] = q;
            params[5] = r;
            params[6] = t;
            params[7] = 0.0f;
            fn_826310E0(lbl_8320A898, 200, params, 2, 0x2000);
            params[0] = direction.vector4_f32[0];
            params[1] = direction.vector4_f32[1];
            params[2] = direction.vector4_f32[2];
            params[3] = scale;
            params[4] = color.vector4_f32[0];
            params[5] = color.vector4_f32[1];
            params[6] = color.vector4_f32[2];
            params[7] = 0.0f;
            fn_826311B8(lbl_8320A898, 192, params, 2, 0x8000);
        }
        fn_8263CBB0(lbl_8320A898, 0, buffer, 0x80000000);

        d = lbl_8320A898;
        mask = d->mask;
        mode = d->mode;
        enable = d->enable;
        a = d->flagA;
        b = d->flagB;
        old = d->stencil >> 31;

        front = lbl_8320A898->ops & 31;
        back = (lbl_8320A898->ops >> 8) & 31;
        setState(0, 7, 1, 0, 0);
        fn_82637B30(lbl_8320A898, 1);
        fn_82637C50(lbl_8320A898, 0);
        fn_82637CE0(lbl_8320A898, 4);

        {
            Vertex_824ED4A8 vertices[4];
            vertices[0].x = x;
            vertices[0].y = y;
            vertices[0].z = z;
            vertices[0].u = 0.0f;
            vertices[0].v = 0.0f;
            vertices[1].x = x;
            vertices[1].y = y;
            vertices[1].z = z;
            vertices[1].u = 1.0f;
            vertices[1].v = 0.0f;
            vertices[2].x = x;
            vertices[2].y = y;
            vertices[2].z = z;
            vertices[2].u = 1.0f;
            vertices[2].v = 1.0f;
            vertices[3].x = x;
            vertices[3].y = y;
            vertices[3].z = z;
            vertices[3].u = 0.0f;
            vertices[3].v = 1.0f;
            fn_82640058(lbl_8320A898, 13, 4, vertices, 20);
        }
        setState(mask, mode, enable, a, b);
        fn_82637B30(lbl_8320A898, old);
        {
            fn_82637C50(lbl_8320A898, front);
            fn_82637CE0(lbl_8320A898, back);
        }
    }
    return 1;
}

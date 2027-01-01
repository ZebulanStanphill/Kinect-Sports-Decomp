#include "xdk/vectorintrinsics.h"

typedef struct Device_824EA2B0 {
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
} Device_824EA2B0;

typedef struct Resources_824EA2B0 {
    char pad[0x50];
    unsigned int vertex;
    char pad2[12];
    unsigned int pixel;
} Resources_824EA2B0;

typedef struct Owner_824EA2B0 {
    char pad[0xd54];
    Resources_824EA2B0 *resources;
} Owner_824EA2B0;

typedef struct Engine_824EA2B0 {
    int pad;
    Owner_824EA2B0 *owner;
} Engine_824EA2B0;

typedef struct Matrix_824EA2B0 {
    __vector4 row[4];
} Matrix_824EA2B0;

typedef struct Camera_824EA2B0 {
    Matrix_824EA2B0 a, b;
    char pad[32];
    int active;
    char pad2[12];
} Camera_824EA2B0;

typedef struct Vertex_824EA2B0 {
    float x, y, z, u, v;
} Vertex_824EA2B0;

extern Engine_824EA2B0 *lbl_832960A0[];
extern Device_824EA2B0 *lbl_8320A898;
extern Camera_824EA2B0 lbl_83296BE0[];
extern Matrix_824EA2B0 lbl_83296890[];
extern void fn_82631920(Device_824EA2B0 *, unsigned int);
extern void fn_82631578(Device_824EA2B0 *, unsigned int);
extern void fn_826310E0(Device_824EA2B0 *, int, const void *, int, unsigned int);
extern void fn_8263CBB0(Device_824EA2B0 *, int, void *, unsigned __int64);
extern void fn_82637B30(Device_824EA2B0 *, unsigned int);
extern void fn_82637C50(Device_824EA2B0 *, unsigned int);
extern void fn_82637CE0(Device_824EA2B0 *, unsigned int);
extern void fn_82640058(Device_824EA2B0 *, int, int, Vertex_824EA2B0 *, int);

static __forceinline void transpose(Matrix_824EA2B0 *out, const Matrix_824EA2B0 *m)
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
    Device_824EA2B0 *d = lbl_8320A898;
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

typedef struct Texture_824EA2B0 {
    char pad[0x14];
    void *values;
} Texture_824EA2B0;

extern void fn_82837D98(void *, unsigned int, void **);

int fn_824EA2B0(float x, float y, float z, float w, float h, Texture_824EA2B0 *texture, unsigned char stencil,
                int player)
{
    Owner_824EA2B0 *owner = lbl_832960A0[59] ? lbl_832960A0[59]->owner : 0;
    if (owner && owner->resources) {
        Resources_824EA2B0 *res = owner->resources;

        Device_824EA2B0 *d = lbl_8320A898;
        void *buffer;
        unsigned int mask, mode, enable, a, b, old, front, back;
        d->stream = 0;
        d->dirty |= 0x80000;
        fn_82631920(lbl_8320A898, res->vertex);
        fn_82631578(lbl_8320A898, res->pixel);
        {
            Matrix_824EA2B0 m, n;

            {
                const Matrix_824EA2B0 *view =
                    lbl_83296BE0[player].active ? &lbl_83296BE0[player].b : &lbl_83296890[0];
                const Matrix_824EA2B0 *projection =
                    lbl_83296BE0[player].active ? &lbl_83296BE0[player].a : &lbl_83296890[1];
                transpose(&m, view);
                transpose(&n, projection);
            }
            fn_826310E0(lbl_8320A898, 192, &m, 4, 0x8000);
            fn_826310E0(lbl_8320A898, 196, &n, 4, 0x4000);
        }
        d = lbl_8320A898;
        d->params[0] = w;
        d->params[1] = h;
        d->params[2] = 0.0f;
        d->params[3] = 0.0f;
        d->constants |= 0x2000;
        fn_82837D98(texture->values, 0, &buffer);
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
        if (stencil) {
            front = lbl_8320A898->ops & 31;
            back = (lbl_8320A898->ops >> 8) & 31;
            fn_82637B30(lbl_8320A898, 1);
            fn_82637C50(lbl_8320A898, 6);
            fn_82637CE0(lbl_8320A898, 7);
        } else
            fn_82637B30(lbl_8320A898, 0);
        {
            Vertex_824EA2B0 vertices[4];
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
        if (stencil) {
            fn_82637C50(lbl_8320A898, front);
            fn_82637CE0(lbl_8320A898, back);
        }
    }
    return 1;
}

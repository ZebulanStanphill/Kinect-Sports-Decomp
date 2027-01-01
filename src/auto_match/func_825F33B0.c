#include "xdk/vectorintrinsics.h"
typedef unsigned int U32;
typedef unsigned __int64 U64;

typedef struct {
    float m[4][4];
} Matrix;

typedef struct {
    Matrix projection, view;
    char pad[32];
    int valid;
    char tail[12];
} Camera;

typedef struct {
    Matrix view, projection;
} Fallback;

typedef struct {
    char pad[20];
    void *handle;
} Texture;

typedef struct {
    Texture *textures[2];
    char pad8[12];
    int capacity, head, tail;
    U32 first, length, wrapFirst, wrapLength;
    int pad30;
    void *stream;
    U32 mode;
    float alpha;
    float color[4];
    float range, bias, scale, pad5c;
    float direction[3];
    U32 reference;
    int pad70;
    void *shader, *layout;
    float expiry;
    U32 switches[1];
} Item;

typedef struct {
    char pad[8];
    U64 dirtyConstants, dirty;
    char pad18[0x2380 - 0x18];
    float color[8];
    char pad23a0[0x28dc - 0x23a0];
    U32 writeMask;
    char pad28e0[0x2904 - 0x28e0];
    float reference;
    char pad2908[0x293c - 0x2908];
    U32 alphaFlags;
    char pad2940[8];
    U32 cull;
    char pad294c[0x2ed8 - 0x294c];
    U32 state;
    char pad2edc[0x1c];
    U32 blend, flags, pad2f00, mask;
    char pad2f08[0x240];
    void *target;
} Device;

extern Device *lbl_8320A898;
extern Camera lbl_83296BE0[];
extern Fallback lbl_83296890;
extern __vector4 lbl_8326C070[];
extern void fn_828F1160(Matrix *, const Matrix *, const Matrix *);
extern float __fsqrts(float);
extern float fn_828095F8(float);
extern double fn_82F65E20(double);
extern void fn_8253FDC8(float, float *, float *);
extern void fn_826310E0(Device *, int, const float *, int, U32);
extern void fn_826312F0(Device *, int, const U32 *, int);
extern void fn_82631578(Device *, void *);
extern void fn_82631920(Device *, void *);
extern void fn_82639F78(Device *, int, void *, int, int, int);
extern void fn_82837D98(void *, int, void **);
extern void fn_8263CBB0(Device *, int, void *, U32);
extern void fn_82640680(Device *, int, U32, U32);
extern void fn_82637B30(Device *, int);
extern void fn_82637BC0(Device *, U32);
extern void fn_82637C50(Device *, U32);
extern void fn_82637CE0(Device *, U32);
extern void fn_82637D70(Device *, U32);
extern void fn_82637DE0(Device *, U32);
extern void fn_82637E50(Device *, U32);
extern void fn_82637EC0(Device *, int);
extern void fn_82637FF0(Device *, U32);

static __forceinline void mark(U64 *dirty, U64 mask)
{
    *dirty |= mask;
}

static __forceinline void setMask(Device *d, U32 mask)
{
    d->mask = mask;
    if (!d->target)
        mask = 0;
    d->writeMask = (d->writeMask & ~15u) | (mask & 15);
    mark(&d->dirty, 1ui64 << 37);
}

static __forceinline void setCull(Device *d, U32 mode)
{
    d->cull = (d->cull & ~7u) | (mode & 7);
    mark(&d->dirty, 0x40);
}

static __forceinline void setAlpha(Device *d, U32 enable)
{
    d->alphaFlags = (d->alphaFlags & ~8u) | ((enable & 1) << 3);
    mark(&d->dirty, 0x40200);
}

static __forceinline void setReference(Device *d, U32 value)
{
    d->reference = (float)value * 0.003921569f;
    mark(&d->dirty, 0x8000000);
}

static __forceinline void *texture(Texture *t)
{
    void *result;
    if (!t)
        return 0;
    fn_82837D98(t->handle, 0, &result);
    return result;
}

static __forceinline void color(Device *d, int index, const float *src)
{
    d->color[index] = src[0];
    d->color[index + 1] = src[1];
    d->color[index + 2] = src[2];
    d->color[index + 3] = src[3];
    mark(&d->dirtyConstants, 0x8000);
}

void fn_825F33B0(Item *item, float time, int index)
{
    Device *d = lbl_8320A898;
    Matrix view, projection, combined;
    float constants[28];
    float logRange, sine, cosine, x, z;
    __vector4 tint;
    int valid, first;
    U32 mask, cull, custom, enabled, blend, alpha, reference;
    if (time > item->expiry)
        return;
    valid = lbl_83296BE0[index].valid;
    view = *(valid ? &lbl_83296BE0[index].view : &lbl_83296890.view);
    projection = *(valid ? &lbl_83296BE0[index].projection : &lbl_83296890.projection);
    fn_828F1160(&combined, &view, &projection);
    logRange = (float)fn_82F65E20(item->range);
    z = view.m[2][2];
    x = view.m[0][2];
    fn_8253FDC8(fn_828095F8(z / __fsqrts(z * z + x * x)) * 0.5f, &sine, &cosine);
    constants[0] = combined.m[0][0];
    constants[1] = combined.m[1][0];
    constants[2] = combined.m[2][0];
    constants[3] = combined.m[3][0];
    constants[4] = combined.m[0][1];
    constants[5] = combined.m[1][1];
    constants[6] = combined.m[2][1];
    constants[7] = combined.m[3][1];
    constants[8] = combined.m[0][2];
    constants[9] = combined.m[1][2];
    constants[10] = combined.m[2][2];
    constants[11] = combined.m[3][2];
    constants[12] = combined.m[0][3];
    constants[13] = combined.m[1][3];
    constants[14] = combined.m[2][3];
    constants[15] = combined.m[3][3];
    constants[16] = -item->bias;
    constants[17] = time;
    constants[18] = 1.0f / logRange;
    constants[19] = logRange / (float)fn_82F65E20(2.0);
    constants[20] = 0.0f;
    constants[21] = view.m[0][2] > 0.0f ? sine : -sine;
    constants[22] = 0.0f;
    constants[23] = cosine;
    constants[24] = item->scale;
    constants[25] = item->direction[0];
    constants[26] = item->direction[1];
    constants[27] = item->direction[2];
    fn_826310E0(d, 192, constants, 7, 0xc000);
    tint = lbl_8326C070[30];
    color(d, 0, item->color);
    color(d, 4, tint.v);
    fn_826312F0(d, 0, item->switches, 1);
    enabled = d->flags >> 31;
    blend = (d->blend >> 5) & 7;
    custom = (d->flags >> 30) & 1;
    cull = d->cull & 7;
    mask = d->mask;
    reference = (U32)(d->reference * 255.0f + 0.5f);
    alpha = (d->alphaFlags >> 3) & 1;
    setReference(d, item->reference);
    setAlpha(d, 1);
    fn_82637C50(d, 6);
    fn_82637CE0(d, 7);
    fn_82637B30(d, 1);
    setCull(d, 0);
    setMask(d, 15);
    switch (item->mode) {
    case 1:
    case 2:
        fn_82637BC0(d, item->mode == 2 ? 4 : 0);
        fn_82637C50(d, 6);
        fn_82637CE0(d, 1);
        break;
    default:
        fn_82637BC0(d, 0);
        fn_82637C50(d, 6);
        fn_82637CE0(d, 7);
        break;
    }
    if (item->alpha > 0.0f) {
        fn_82637EC0(d, 1);
        fn_82637D70(d, 0);
        fn_82637DE0(d, 12);
        fn_82637E50(d, 7);
        fn_82637FF0(d, ((U32)(item->alpha * 255.0f) << 24) | 0xffffff);
    } else {
        fn_82637EC0(d, 1);
        fn_82637D70(d, 4);
        fn_82637DE0(d, 1);
        fn_82637E50(d, 1);
    }
    d->state = 0;
    mark(&d->dirty, 0x80000);
    fn_82631920(d, item->shader);
    fn_82631578(d, item->layout);
    fn_82639F78(d, 0, item->stream, 0, 0, 1);
    fn_8263CBB0(d, 0, texture(item->textures[0]), 0x80000000);
    fn_8263CBB0(d, 1, texture(item->textures[1]), 0x40000000);
    first = item->tail - item->head + item->capacity;
    if (first < 0) {
        item->first = 0;
        item->length = item->capacity;
        item->wrapFirst = item->head + first;
        item->wrapLength = -first;
    } else {
        item->first = first;
        item->length = item->capacity - first;
        item->wrapLength = 0;
    }
    if (item->length)
        fn_82640680(d, 13, item->first * 4, item->length * 4);
    if (item->wrapLength)
        fn_82640680(d, 13, item->wrapFirst * 4, item->wrapLength * 4);
    setMask(d, mask);
    setCull(d, cull);
    fn_82637EC0(d, custom);
    fn_82637B30(d, enabled);
    setAlpha(d, alpha);
    fn_82637BC0(d, blend);
    setReference(d, reference);
}

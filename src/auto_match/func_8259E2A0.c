#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_8259E2A0 {
    __vector4 r0, r1, r2, r3;
} Matrix_8259E2A0;

typedef __declspec(align(8)) struct Vec4_8259E2A0 {
    float x, y, z, w;
} Vec4_8259E2A0;

typedef struct Device_8259E2A0 {
    char pad0[0x10];
    unsigned __int64 dirty10; /* 0x10 */
    char pad18[0x28dc - 0x18];
    unsigned int bits28dc; /* 0x28dc */
    char pad28e0[0x2f04 - 0x28e0];
    unsigned int colorWriteEnable; /* 0x2f04 */
    char pad2f08[0x3148 - 0x2f08];
    int colorTarget; /* 0x3148 */
} Device_8259E2A0;

typedef struct Renderer_8259E2A0 {
    Device_8259E2A0 *device; /* 0x00 */
    char pad04[0x8d00 - 0x04];
    Matrix_8259E2A0 cache_8d00; /* 0x8d00 */
    Matrix_8259E2A0 cache_8d40; /* 0x8d40 */
    Matrix_8259E2A0 cache_8d80; /* 0x8d80 */
} Renderer_8259E2A0;

typedef struct Sub_8259E2A0 {
    int f00; /* 0x00 */
    char pad04[0x1e4 - 0x04];
    int f1e4; /* 0x1e4 */
    char pad1e8[0x1f0 - 0x1e8];
    unsigned int f1f0; /* 0x1f0 */
    int pad1f4;
    unsigned int f1f8; /* 0x1f8 */
    unsigned int f1fc; /* 0x1fc */
} Sub_8259E2A0;

typedef struct Group_8259E2A0 {
    char pad0[0x10];
    unsigned int f10;     /* 0x10 */
    unsigned int count14; /* 0x14 */
    char pad18[0x24 - 0x18];
    unsigned int f24;   /* 0x24 */
    unsigned int f28;   /* 0x28 */
    Sub_8259E2A0 *subs; /* 0x2c */
    void *f30;          /* 0x30 */
} Group_8259E2A0;

typedef struct GroupList_8259E2A0 {
    char pad0[0x08];
    unsigned int count;     /* 0x08 */
    int pad0c;              /* 0x0c */
    Group_8259E2A0 *groups; /* 0x10 */
} GroupList_8259E2A0;

typedef struct BufEntry_8259E2A0 {
    char pad[0x20];
} BufEntry_8259E2A0;

typedef struct SlotInfo_8259E2A0 {
    char pad[0x14];
} SlotInfo_8259E2A0;

typedef struct DataVtbl_8259E2A0 {
    char pad0[0x80];
    float (*fn80)(void *self, int arg); /* 0x80 */
} DataVtbl_8259E2A0;

typedef struct Data_8259E2A0 {
    DataVtbl_8259E2A0 *vtable; /* 0x00 */
    char pad04[0x20 - 0x04];
    Vec4_8259E2A0 f20; /* 0x20 */
    char pad30[0x60 - 0x30];
    int f60; /* 0x60 */
    char pad64[0x80 - 0x64];
    char *f80[4]; /* 0x80 */
    char pad90[0xa18 - 0x90];
    GroupList_8259E2A0 *groupList; /* 0xa18 */
    char pada1c[0xac4 - 0xa1c];
    char *fac4[4]; /* 0xac4 */
    char padad4[0x18e0 - 0xad4];
    SlotInfo_8259E2A0 f18e0;    /* 0x18e0 */
    SlotInfo_8259E2A0 f18f4[4]; /* 0x18f4 */
    char pad1944[0x1dc0 - 0x1944];
    BufEntry_8259E2A0 vb[13]; /* 0x1dc0 */
    BufEntry_8259E2A0 ib[13]; /* 0x1f60 */
} Data_8259E2A0;

typedef struct SelfVtbl_8259E2A0 {
    char pad0[0x08];
    int (*fn08)(void *self); /* 0x08 */
} SelfVtbl_8259E2A0;

typedef struct Self_8259E2A0 {
    SelfVtbl_8259E2A0 *vtable; /* 0x00 */
    Data_8259E2A0 *data;       /* 0x04 */
} Self_8259E2A0;

typedef struct Ctx_8259E2A0 {
    int pad0;
    int f04; /* 0x04 */
    int pad08;
    int f0c; /* 0x0c */
    char pad10[0x48 - 0x10];
    int f48; /* 0x48 */
} Ctx_8259E2A0;

extern Vec4_8259E2A0 lbl_82196290;

extern int fn_825207D0(const void *a, const void *b, unsigned int size);
extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_826310E0(Device_8259E2A0 *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82637B30(Device_8259E2A0 *device, int v);
extern void fn_82637EC0(Device_8259E2A0 *device, int v);
extern void fn_82637C50(Device_8259E2A0 *device, int v);
extern void fn_82637CE0(Device_8259E2A0 *device, int v);
extern void fn_82637DE0(Device_8259E2A0 *device, int v);
extern void fn_82637E50(Device_8259E2A0 *device, int v);
extern void fn_82543C70(Renderer_8259E2A0 *renderer, unsigned int reg, const void *src, unsigned int count);
extern void fn_8259E8C0(Self_8259E2A0 *self, Renderer_8259E2A0 *renderer, unsigned int groupIdx,
                        Sub_8259E2A0 *sub, void *f30, SlotInfo_8259E2A0 *slotInfo);
extern void fn_82639F78(Device_8259E2A0 *device, unsigned int stream, const void *vb, unsigned int offset,
                        unsigned int stride, unsigned int flag);
extern void fn_8263A120(Device_8259E2A0 *device, const void *ib);
extern void fn_82640A98(Device_8259E2A0 *device, unsigned int primType, int baseVertex,
                        unsigned int startIndex, unsigned int count);

static __forceinline void MatrixMultiplyTo(Matrix_8259E2A0 *res, const Matrix_8259E2A0 *a,
                                           const Matrix_8259E2A0 *b)
{
    __vector4 t0 = __vmrghw(b->r0, b->r2);
    __vector4 t2 = __vmrglw(b->r0, b->r2);
    __vector4 t1 = __vmrghw(b->r1, b->r3);
    __vector4 t3 = __vmrglw(b->r1, b->r3);
    __vector4 c0 = __vmrghw(t0, t1);
    __vector4 c2 = __vmrghw(t2, t3);
    __vector4 c1 = __vmrglw(t0, t1);
    __vector4 c3 = __vmrglw(t2, t3);

    res->r0 = __vmrghw(__vmrghw(__vmsum4fp(a->r0, c0), __vmsum4fp(a->r0, c2)),
                       __vmrghw(__vmsum4fp(a->r0, c1), __vmsum4fp(a->r0, c3)));
    res->r1 = __vmrghw(__vmrghw(__vmsum4fp(a->r1, c0), __vmsum4fp(a->r1, c2)),
                       __vmrghw(__vmsum4fp(a->r1, c1), __vmsum4fp(a->r1, c3)));
    res->r2 = __vmrghw(__vmrghw(__vmsum4fp(a->r2, c0), __vmsum4fp(a->r2, c2)),
                       __vmrghw(__vmsum4fp(a->r2, c1), __vmsum4fp(a->r2, c3)));
    res->r3 = __vmrghw(__vmrghw(__vmsum4fp(a->r3, c0), __vmsum4fp(a->r3, c2)),
                       __vmrghw(__vmsum4fp(a->r3, c1), __vmsum4fp(a->r3, c3)));
}

static __forceinline void MatrixTransposeTo(Matrix_8259E2A0 *res, const Matrix_8259E2A0 *m)
{
    __vector4 t0 = __vmrghw(m->r0, m->r2);
    __vector4 t1 = __vmrglw(m->r0, m->r2);
    __vector4 t2 = __vmrghw(m->r1, m->r3);
    __vector4 t3 = __vmrglw(m->r1, m->r3);

    res->r0 = __vmrghw(t0, t2);
    res->r1 = __vmrglw(t0, t2);
    res->r2 = __vmrghw(t1, t3);
    res->r3 = __vmrglw(t1, t3);
}

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetU32(unsigned int *p, unsigned int v)
{
    *p = v;
}

static __forceinline void SetColorWriteEnable(Device_8259E2A0 *d, unsigned int v)
{
    unsigned int e = v;

    SetU32(&d->colorWriteEnable, v);
    if (d->colorTarget == 0) {
        e = 0;
    }
    d->bits28dc = (e & 0xf) | (d->bits28dc & 0xfffffff0);
    SetDirty(&d->dirty10, 0x2000000000ULL);
}

int fn_8259E2A0(Self_8259E2A0 *self, int a4, Renderer_8259E2A0 *renderer, Matrix_8259E2A0 *matA,
                Matrix_8259E2A0 *matB, Matrix_8259E2A0 *matC, int slotIdx, Ctx_8259E2A0 *ctx, int flag)
{
    void *vb1;
    Matrix_8259E2A0 mf0;
    Matrix_8259E2A0 mb0;
    Matrix_8259E2A0 m70;
    Device_8259E2A0 *device;
    Vec4_8259E2A0 v60;
    Vec4_8259E2A0 v50;
    float val;
    unsigned int i;

    {
        char *p = 0;

        if (ctx->f48 > -1) {
            p = self->data->fac4[ctx->f48 * 4 + slotIdx];
        }
        if (p != 0) {
            vb1 = p + 0xc;
        } else {
            p = self->data->f80[slotIdx];
            if (flag != 0) {
                p += 0x74;
            } else {
                p += 0xc;
            }
            vb1 = p;
        }
    }

    {
        Matrix_8259E2A0 prod;

        MatrixMultiplyTo(&prod, matA, matB);
        MatrixTransposeTo(&m70, &prod);
    }
    device = renderer->device;
    MatrixTransposeTo(&mb0, matC);
    MatrixTransposeTo(&mf0, matA);

    if (fn_825207D0(&renderer->cache_8d00, &m70, 0x40) != 0) {
        XMemCpy(&renderer->cache_8d00, &m70, 0x40);
        fn_826310E0(renderer->device, 0xca, &m70, 4, 0x3000);
    }
    if (fn_825207D0(&renderer->cache_8d40, &mb0, 0x40) != 0) {
        XMemCpy(&renderer->cache_8d40, &mb0, 0x40);
        fn_826310E0(renderer->device, 0xce, &mb0, 4, 0x1800);
    }
    if (fn_825207D0(&renderer->cache_8d80, &mf0, 0x40) != 0) {
        XMemCpy(&renderer->cache_8d80, &mf0, 0x40);
        fn_826310E0(renderer->device, 0xd2, &mf0, 4, 0xc00);
    }

    {
        const Vec4_8259E2A0 *src = (self->data->f60 != 0) ? &self->data->f20 : &lbl_82196290;

        v60 = *src;
    }
    val = self->data->vtable->fn80(self->data, ctx->f0c);
    if (val < 1.0f) {
        v60.w = val;
    }

    if (self->vtable->fn08(self) != 0) {
        SetColorWriteEnable(device, 0xf);
    } else if (ctx->f04 == 4) {
        SetColorWriteEnable(device, 0xf);
        fn_82637B30(device, 1);
        fn_82637EC0(device, 1);
        fn_82637C50(device, 1);
        fn_82637CE0(device, 0);
        fn_82637DE0(device, 0);
        fn_82637E50(device, 0);
    } else {
        SetColorWriteEnable(device, 7);
    }

    fn_82543C70(renderer, 0xc8, &v60, 1);
    v50.x = 0.0013020834f;
    v50.y = 0.0013020834f;
    v50.z = 0.0f;
    v50.w = 0.0f;
    fn_82543C70(renderer, 0xc7, &v50, 1);

    for (i = 0; i < self->data->groupList->count; i++) {
        Data_8259E2A0 *data = self->data;
        Group_8259E2A0 *g = &data->groupList->groups[i];
        BufEntry_8259E2A0 *vb0 = &data->vb[i];
        BufEntry_8259E2A0 *ib0 = &data->ib[i];
        unsigned int j;

        if (g->f10 == 0) {
            return 0;
        }
        for (j = 0; j < g->count14; j++) {
            Sub_8259E2A0 *sub = &g->subs[j];

            if (sub->f00 == a4) {
                SlotInfo_8259E2A0 *slotInfo =
                    (ctx->f48 > -1) ? &self->data->f18f4[ctx->f48] : &self->data->f18e0;

                fn_8259E8C0(self, renderer, i, sub, g->f30, slotInfo);
                fn_82639F78(device, 0, vb0, sub->f1f8 - g->f24, sub->f1f0, 1);
                fn_82639F78(device, 1, vb1, 0, 0x40, 1);
                fn_8263A120(device, ib0);
                fn_82640A98(device, 4, 0, (int)(sub->f1fc - g->f28) >> 1, sub->f1e4 * 3);
            }
        }
    }

    SetColorWriteEnable(device, 0xf);
    if (ctx->f04 == 4) {
        fn_82637B30(device, 0);
        fn_82637EC0(device, 0);
    }
    return 0;
}

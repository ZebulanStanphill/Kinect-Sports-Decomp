#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad00[0x45];
    unsigned char f45;
    unsigned short f46;
    unsigned short f48;
    unsigned short f4a;
    char pad4c[0x560 - 0x4c];
} Item_82608A28;

typedef struct {
    Item_82608A28 *begin;
    Item_82608A28 *end;
} ItemList_82608A28;

typedef struct {
    void *base;
    void *cur;
    char pad08[8];
    unsigned short count;
    unsigned short pad12;
} PoolBuf_82608A28;

typedef struct Callback_82608A28 Callback_82608A28;

typedef struct CallbackVTable_82608A28 {
    void (*update)(Callback_82608A28 *, void *, void *, void *, float);
} CallbackVTable_82608A28;

struct Callback_82608A28 {
    CallbackVTable_82608A28 *vt;
};

typedef struct {
    char pad00[0x40];
    unsigned int mask;
    char pad44[0x5c];
    ItemList_82608A28 items;
    char padA8[0x0c];
    int cbCount;
    Callback_82608A28 *cbs[16];
    char padF8[8];
    __vector4 vec100;
    int f110;
    int pad114;
    float f118;
    float f11c;
    float pad120;
    float f124;
    char pad128[0x38];
    unsigned char buf160[0x100];
    PoolBuf_82608A28 bufs[5];
} Self_82608A28;

typedef struct {
    unsigned int c0;
    void *p0;
    unsigned int c1;
    void *p1;
    unsigned int c2;
    void *p2;
    unsigned int c3;
    void *p3;
    unsigned int c4;
    void *p4;
    int f28;
    int pad2c;
    __vector4 vec30;
} Out_82608A28;

extern int lbl_831BF6F0[];
extern void *XMemSet(void *dst, int val, unsigned int size);
extern void fn_82605798(Self_82608A28 *self, void *p5, ItemList_82608A28 *items, void *p4, int flag);
extern void fn_82605AF8(ItemList_82608A28 *items, PoolBuf_82608A28 *buf, void *p6);
extern void fn_82605258(Self_82608A28 *self, void *p4, void *p5, ItemList_82608A28 *items,
                        PoolBuf_82608A28 *buf);
extern void fn_82605B90(Self_82608A28 *self, PoolBuf_82608A28 *buf0, PoolBuf_82608A28 *buf2,
                        PoolBuf_82608A28 *buf3);

static __forceinline void ResetBuf(PoolBuf_82608A28 *b)
{
    b->cur = b->base;
    b->count = 0;
}

void fn_82608A28(Self_82608A28 *self, void *p4, void *p5, void *p6, float dt, unsigned int flags,
                 Out_82608A28 *out)
{
    int b0 = (lbl_831BF6F0[0] != 0 && (flags & 2) != 0);
    int b1 = (lbl_831BF6F0[1] != 0 && (flags & 4) != 0);
    int b2 = (lbl_831BF6F0[2] != 0 && (flags & 1) != 0);
    int b01 = (b0 || b1);
    Item_82608A28 *p;
    Item_82608A28 *end;
    unsigned int mask;

    XMemSet(self->buf160, 0, 0x100);

    p = self->items.begin;
    end = self->items.end;
    for (; p < end; ++p) {
        p->f46 = 0;
        p->f48 = 0;
    }

    ResetBuf(&self->bufs[0]);
    ResetBuf(&self->bufs[1]);
    ResetBuf(&self->bufs[2]);
    ResetBuf(&self->bufs[3]);
    ResetBuf(&self->bufs[4]);

    {
        __vector4 defaultVec = {1.0f, 1.0f, 1.0f, 0.0f};
        self->vec100 = defaultVec;
    }
    self->f110 = 0;

    if (b2) {
        self->f118 = 0.0f;
        self->f11c = 0.0f;
        fn_82605798(self, p5, &self->items, p4, 1);
        fn_82605AF8(&self->items, &self->bufs[1], p6);
    }

    if (b01) {
        fn_82605258(self, p4, p5, &self->items, &self->bufs[0]);
        fn_82605B90(self, &self->bufs[0], &self->bufs[2], &self->bufs[3]);
    }

    self->f124 = 0.0f;
    self->mask = 0;
    mask = 0;
    p = self->items.begin;
    end = self->items.end;
    for (; p < end; ++p) {
        unsigned short v = p->f48;
        mask |= v;
        p->f4a = v;
        p->f45 &= (unsigned char)~1;
    }
    self->mask = mask;

    if (lbl_831BF6F0[7] != 0 && (flags & 8) != 0) {
        int i;
        for (i = 0; i < self->cbCount; ++i) {
            self->cbs[i]->vt->update(self->cbs[i], p4, p5, self, dt);
        }
    }

    out->c0 = self->bufs[0].count;
    out->p0 = self->bufs[0].base;
    out->c1 = self->bufs[1].count;
    out->p1 = self->bufs[1].base;
    out->c2 = self->bufs[2].count;
    out->p2 = self->bufs[2].base;
    out->c3 = self->bufs[3].count;
    out->p3 = self->bufs[3].base;
    out->c4 = self->bufs[4].count;
    out->p4 = self->bufs[4].base;
    out->f28 = (self->f110 != 0 && lbl_831BF6F0[9] != 0);
    out->vec30 = self->vec100;
}

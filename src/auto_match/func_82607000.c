#include "xdk/vectorintrinsics.h"

typedef struct Config_82607000 {
    int f00; /* 0x00 */
    int f04; /* 0x04 */
    int f08; /* 0x08 */
    int pad0c[4];
    int f1c; /* 0x1c */
    int pad20;
    int f24; /* 0x24 */
} Config_82607000;

typedef struct Item_82607000 {
    unsigned char pad00[0x45];
    unsigned char f45;  /* 0x45 */
    unsigned short f46; /* 0x46 */
    short f48;          /* 0x48 */
    short f4a;          /* 0x4a */
    unsigned char pad4c[0x560 - 0x4c];
} Item_82607000;

typedef struct ItemList_82607000 {
    Item_82607000 *begin; /* 0x00 */
    Item_82607000 *end;   /* 0x04 */
} ItemList_82607000;

typedef struct Pool_82607000 {
    void *start; /* 0x00 */
    void *cur;   /* 0x04 */
    unsigned char pad08[0x08];
    unsigned short count; /* 0x10 */
    unsigned short pad12;
} Pool_82607000;

typedef struct SubCtrl_82607000 SubCtrl_82607000;
typedef struct System_82607000 System_82607000;

typedef struct SubCtrlVtbl_82607000 {
    void (*update)(SubCtrl_82607000 *self, void *body, void *rotMat, System_82607000 *sys, float dt);
} SubCtrlVtbl_82607000;

struct SubCtrl_82607000 {
    const SubCtrlVtbl_82607000 *vtbl;
};

struct System_82607000 {
    unsigned char pad00[0x40];
    int flags40; /* 0x40 */
    unsigned char pad44[0xa0 - 0x44];
    ItemList_82607000 list; /* 0xa0 */
    unsigned char padA8[0x08];
    unsigned short enabled; /* 0xb0 */
    unsigned short padB2;
    int subCount;               /* 0xb4 */
    SubCtrl_82607000 *subs[18]; /* 0xb8 */
    __vector4 damping;          /* 0x100 */
    int hasDamping;             /* 0x110 */
    int pad114;
    float f118; /* 0x118 */
    float f11c; /* 0x11c */
    int pad120;
    float f124; /* 0x124 */
    unsigned char pad128[0x260 - 0x128];
    Pool_82607000 pools[4]; /* 0x260 */
};

typedef struct OutResult_82607000 {
    int f00;        /* 0x00 */
    void *f04;      /* 0x04 */
    int count0;     /* 0x08 */
    void *p0;       /* 0x0c */
    int count1;     /* 0x10 */
    void *p1;       /* 0x14 */
    int count2;     /* 0x18 */
    void *p2;       /* 0x1c */
    int count3;     /* 0x20 */
    void *p3;       /* 0x24 */
    int hasDamping; /* 0x28 */
    int pad2c;
    __vector4 damping; /* 0x30 */
} OutResult_82607000;

extern Config_82607000 lbl_831BF6F0;
extern void fn_826072F0(System_82607000 *self, void *rotMat, ItemList_82607000 *list, void *body);
extern void fn_82605AF8(ItemList_82607000 *list, Pool_82607000 *pools, void *subPos);
extern void fn_82607498(System_82607000 *self, void *body, void *rotMat);
extern void fn_82607760(System_82607000 *self, void *body);

static __forceinline void ResetPool(Pool_82607000 *p)
{
    p->cur = p->start;
    p->count = 0;
}

void fn_82607000(System_82607000 *self, void *body, void *rotMat, void *subPos, float dt, unsigned int mask,
                 OutResult_82607000 *out)
{
    int flagA;
    int flagB;
    int flagC;
    int doB;

    flagA = (lbl_831BF6F0.f00 != 0 && (mask & 2) != 0);
    flagB = (lbl_831BF6F0.f04 != 0 && (mask & 4) != 0);
    flagC = (lbl_831BF6F0.f08 != 0 && (mask & 1) != 0);
    doB = (flagA || flagB);

    if (self->enabled != 0) {
        Item_82607000 *p;
        Item_82607000 *end;
        int i;

        p = self->list.begin;
        end = self->list.end;
        for (; p < end; p++) {
            p->f46 = 0;
            p->f48 = 0;
        }

        ResetPool(&self->pools[0]);
        ResetPool(&self->pools[1]);
        ResetPool(&self->pools[2]);
        ResetPool(&self->pools[3]);
        {
            __vector4 one1110 = {1.0f, 1.0f, 1.0f, 0.0f};
            self->damping = one1110;
        }
        self->hasDamping = 0;
        if (flagC != 0) {
            self->f118 = 0.0f;
            self->f11c = 0.0f;
            fn_826072F0(self, rotMat, &self->list, body);
            fn_82605AF8(&self->list, self->pools, subPos);
        }
        if (doB != 0) {
            fn_82607498(self, body, rotMat);
        }

        self->f124 = 0.0f;
        self->flags40 = 0;
        p = self->list.begin;
        end = self->list.end;
        for (; p < end; p++) {
            p->f4a = p->f48;
            p->f45 &= ~1;
            self->flags40 |= (int)p->f4a;
        }

        if ((self->flags40 & 1) != 0) {
            fn_82607760(self, body);
        }
        if (lbl_831BF6F0.f1c != 0) {
            for (i = 0; i < self->subCount; i++) {
                self->subs[i]->vtbl->update(self->subs[i], body, rotMat, self, dt);
            }
        }

        out->count0 = self->pools[0].count;
        out->count1 = self->pools[1].count;
        out->count2 = self->pools[2].count;
        out->count3 = self->pools[3].count;
    } else {
        out->count0 = 0;
        out->count1 = 0;
        out->count2 = 0;
        out->count3 = 0;
    }

    out->f00 = 0;
    out->f04 = 0;
    out->p0 = self->pools[0].start;
    out->p1 = self->pools[1].start;
    out->p2 = self->pools[2].start;
    out->p3 = self->pools[3].start;
    out->hasDamping = (self->hasDamping != 0 && lbl_831BF6F0.f24 != 0);
    out->damping = self->damping;
}

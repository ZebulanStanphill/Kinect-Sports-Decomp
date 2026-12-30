#include "xdk/vectorintrinsics.h"

typedef struct Item_82330618 Item_82330618;

typedef struct ItemVt_82330618 {
    void *pad0;
    int (*checkHit)(Item_82330618 *self, __vector4 pos, float radius); /* 0x04 */
} ItemVt_82330618;

struct Item_82330618 {
    ItemVt_82330618 *vt; /* 0x00 */
    char pad04[0x0c];
    void *f10; /* 0x10 */
    char pad14[0x90 - 0x14];
    int highlighted; /* 0x90 */
};

typedef struct SharedItem_82330618 {
    Item_82330618 *px;
    void *rep;
} SharedItem_82330618;

typedef struct FuncImpl_82330618 FuncImpl_82330618;

typedef struct FuncImplVt_82330618 {
    void *pad0;
    void (*doCall)(FuncImpl_82330618 *self); /* 0x04 */
} FuncImplVt_82330618;

struct FuncImpl_82330618 {
    FuncImplVt_82330618 *vt;
};

typedef struct Function_82330618 {
    int storage[4];
    FuncImpl_82330618 *impl; /* 0x10 */
} Function_82330618;

typedef struct Owner_82330618 {
    char pad000[0x78c];
    unsigned int state; /* 0x78c */
} Owner_82330618;

typedef struct Tracker_82330618 {
    float val; /* 0x00 */
    char pad04[0xbc];
    float scale; /* 0xc0 */
} Tracker_82330618;

typedef struct TrackerMgr_82330618 {
    char pad000[0x560];
    Tracker_82330618 *t0; /* 0x560 */
    char pad564[0x9e0 - 0x564];
    Tracker_82330618 *t1; /* 0x9e0 */
} TrackerMgr_82330618;

typedef struct AudioMgr_82330618 {
    char pad00[0xb0];
    int f_b0; /* 0xb0 */
} AudioMgr_82330618;

typedef struct Audio_82330618 {
    char pad00[0x84];
    int f84; /* 0x84 */
    int pad88;
    float f8c; /* 0x8c */
    float f90; /* 0x90 */
    char pad94[0xf4 - 0x94];
    AudioMgr_82330618 *mgr; /* 0xf4 */
} Audio_82330618;

typedef struct Obj_82330618 {
    SharedItem_82330618 *begin; /* 0x00 */
    SharedItem_82330618 *end;   /* 0x04 */
    char pad08[0x08];
    Function_82330618 onHit; /* 0x10 */
    int pad24;
    Owner_82330618 *owner;           /* 0x28 */
    TrackerMgr_82330618 *trackerMgr; /* 0x2c */
    int canHitA;                     /* 0x30 */
    int canHitB;                     /* 0x34 */
    char pad38[0x0c];
    float radius;         /* 0x44 */
    float hitThreshold;   /* 0x48 */
    float resetThreshold; /* 0x4c */
    float highlightTime;  /* 0x50 */
    char pad54[0xe8 - 0x54];
    Audio_82330618 *audio; /* 0xe8 */
    int audioDone;         /* 0xec */
    unsigned int *flags;   /* 0xf0 */
    float timer;           /* 0xf4 */
    int hit;               /* 0xf8 */
    int highlighted;       /* 0xfc */
} Obj_82330618;

extern void fn_82330C48(Item_82330618 *item, float dt);
extern __vector4 *fn_822C09B0(__vector4 *out, Owner_82330618 *owner, int hand);
extern void fn_824BD858(AudioMgr_82330618 *mgr, float f1, int f_b0, float f2, int f84, int zero);
extern void fn_82564458(void *obj, int id, int zero);
extern void fn_822315A0(void *rep);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void CallFunc_82330618(Function_82330618 *fn)
{
    if (fn->impl == 0)
        fn_82F63108();
    fn->impl->vt->doCall(fn->impl);
}

static __forceinline void MoveAssignShared_82330618(SharedItem_82330618 *dst, SharedItem_82330618 *src)
{
    SharedItem_82330618 tmp;
    void **pRep = &src->rep;
    tmp.px = 0;
    tmp.rep = 0;
    if (&tmp != src) {
        tmp.rep = *pRep;
        *pRep = 0;
        tmp.px = src->px;
        src->px = 0;
    }
    {
        void *oldRep = dst->rep;
        dst->rep = tmp.rep;
        dst->px = tmp.px;
        if (oldRep != 0)
            fn_822315A0(oldRep);
    }
}

static __forceinline void EraseItem_82330618(Obj_82330618 *self, SharedItem_82330618 *it)
{
    SharedItem_82330618 *dst = it;
    SharedItem_82330618 *src = it;
    SharedItem_82330618 *end = self->end;
    while (++src != end) {
        MoveAssignShared_82330618(dst, src);
        dst++;
    }
    end = self->end;
    for (src = end - 1; src != end; src++) {
        if (src->rep != 0)
            fn_822315A0(src->rep);
    }
    self->end--;
}

void fn_82330618(Obj_82330618 *self, float dt)
{
    Tracker_82330618 *t0;
    Tracker_82330618 *t1;
    float thresh;
    SharedItem_82330618 *it;

    self->timer += dt;
    if (self->hit == 0 && self->timer >= self->highlightTime && self->highlighted == 0 &&
        self->owner->state == 1) {
        SharedItem_82330618 *p = self->begin;
        SharedItem_82330618 *end = self->end;
        for (; p != end; p++) {
            p->px->highlighted = 1;
        }
        self->highlighted = 1;
    }

    t0 = self->trackerMgr->t0;
    t1 = self->trackerMgr->t1;
    thresh = self->hitThreshold * t0->scale;
    it = self->begin;
    while (it != self->end) {
        int readyA;
        int readyB;
        int hitA;
        int hitB;
        Item_82330618 *item;
        __vector4 vA;
        __vector4 vB;

        fn_82330C48(it->px, dt);
        readyA = (t0->val > thresh && self->canHitA != 0);
        readyB = (t1->val > thresh && self->canHitB != 0);
        hitA = readyA && ((item = it->px),
                          item->vt->checkHit(item, *fn_822C09B0(&vA, self->owner, 1), self->radius) != 0);
        hitB = readyB && ((item = it->px),
                          item->vt->checkHit(item, *fn_822C09B0(&vB, self->owner, 0), self->radius) != 0);

        if (!hitA && !hitB) {
            it++;
            continue;
        }
        self->hit = 1;
        *self->flags |= 0x200;
        if (hitA)
            self->canHitA = 0;
        if (hitB)
            self->canHitB = 0;
        if (self->audioDone == 0) {
            Audio_82330618 *a = self->audio;
            fn_824BD858(a->mgr, a->f8c, a->mgr->f_b0, a->f90, a->f84, 0);
            self->audioDone = 1;
        }
        if (self->onHit.impl != 0) {
            CallFunc_82330618(&self->onHit);
        }
        fn_82564458(it->px->f10, 0x24, 0);
        EraseItem_82330618(self, it);
    }

    if (self->hit != 0 && self->highlighted != 0) {
        SharedItem_82330618 *p = self->begin;
        SharedItem_82330618 *end = self->end;
        for (; p != end; p++) {
            p->px->highlighted = 0;
        }
        self->highlighted = 0;
    }

    if (self->canHitA == 0) {
        self->canHitA = (t0->val < self->resetThreshold * t0->scale);
    }
    if (self->canHitB == 0) {
        int ok = 1;
        if (!(t1->val < self->resetThreshold * t1->scale))
            ok = 0;
        self->canHitB = ok;
    }
}

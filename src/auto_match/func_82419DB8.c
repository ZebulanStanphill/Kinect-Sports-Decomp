#include "xdk/vectorintrinsics.h"

typedef struct SubD4_82419DB8 {
    char pad00[0x1854];
    void *f1854; /* 0x1854 */
} SubD4_82419DB8;

struct Self_82419DB8;

typedef struct Game_82419DB8 {
    char pad00[0x8c];
    void *f8c; /* 0x008c */
    char pad90[0x1c];
    int fAC; /* 0x00ac */
    char padB0[0x4];
    int fB4; /* 0x00b4 */
    char padB8[0x1c];
    SubD4_82419DB8 *fD4; /* 0x00d4 */
    char padD8[0x18];
    int fF0; /* 0x00f0 */
    char padF4[0x174];
    float f268; /* 0x0268 */
    char pad26C[0xa4c];
    int fCB8; /* 0x0cb8 */
    char padCBC[0x1e64];
    struct Self_82419DB8 *activePlayer; /* 0x2b20 */
} Game_82419DB8;

typedef struct HandlerVtable_82419DB8 {
    char pad00[0x5c];
    void (*f5c)(void *handler); /* 0x5c */
} HandlerVtable_82419DB8;

typedef struct Handler_82419DB8 {
    HandlerVtable_82419DB8 *vtable;
} Handler_82419DB8;

typedef struct Entry1AC_82419DB8 {
    char pad00[0x40];
    int f40; /* 0x40 */
    char pad44[0x168];
} Entry1AC_82419DB8;

typedef struct SubField_82419DB8 {
    char pad00[0x24];
    float f24; /* 0x24 */
    float f28; /* 0x28 */
} SubField_82419DB8;

typedef struct SubHolder_82419DB8 {
    char pad00[0x3c];
    SubField_82419DB8 *f3c; /* 0x3c */
} SubHolder_82419DB8;

typedef struct ObjSub24_82419DB8 {
    char pad00[0xfc];
    SubHolder_82419DB8 *fFC;  /* 0x0fc */
    SubHolder_82419DB8 *f100; /* 0x100 */
} ObjSub24_82419DB8;

typedef struct Obj_82419DB8 {
    char pad00[0x24];
    ObjSub24_82419DB8 *f24; /* 0x024 */
    char pad28[0x58];
    __vector4 v80; /* 0x080 */
    char pad90[0xd8];
    void *f168; /* 0x168 */
    int f16c;   /* 0x16c */
    char pad170[0x118];
    int f288; /* 0x288 */
    int f28c; /* 0x28c */
} Obj_82419DB8;

typedef struct ItemSub28_82419DB8 {
    char pad00[0x50];
    __vector4 v50; /* 0x50 */
} ItemSub28_82419DB8;

typedef struct Item_82419DB8 {
    char pad00[0x28];
    ItemSub28_82419DB8 *f28; /* 0x028 */
    int f2c;                 /* 0x02c */
    int f30;                 /* 0x030 */
} Item_82419DB8;

typedef struct Mgr_82419DB8 {
    char pad00[0x110];
    void *f110; /* 0x110 */
} Mgr_82419DB8;

typedef struct Event_82419DB8 {
    char pad00[0x70];
} Event_82419DB8;

typedef struct Singleton_82419DB8 {
    char pad00[0x4];
    unsigned char f04; /* 0x04 */
} Singleton_82419DB8;

typedef struct Self_82419DB8 {
    Game_82419DB8 *game;        /* 0x000 */
    Handler_82419DB8 *handler;  /* 0x004 */
    Entry1AC_82419DB8 *entries; /* 0x008 */
    char pad0C[0xc];
    int curIdx; /* 0x018 */
    char pad1C[0x4];
    Item_82419DB8 **vecBegin; /* 0x020 */
    Item_82419DB8 **vecEnd;   /* 0x024 */
    char pad28[0x8];
    int f30; /* 0x030 */
    char pad34[0x1ac];
    __vector4 v1e0; /* 0x1e0 */
    char pad1F0[0xf8];
    float f2e8; /* 0x2e8 */
    int f2ec;   /* 0x2ec */
    char pad2F0[0x118];
    void *f408; /* 0x408 */
    void *f40c; /* 0x40c */
    char pad410[0x4];
    int f414;   /* 0x414 */
    float f418; /* 0x418 */
} Self_82419DB8;

extern const __vector4 lbl_821962C0;
extern Singleton_82419DB8 *lbl_832975B0;

extern void fn_822BBC28(Obj_82419DB8 *obj);
extern int fn_82419C70(Self_82419DB8 *self);
extern unsigned char fn_8288B760(void *p);
extern Mgr_82419DB8 *fn_8249ABC0(void);
extern void fn_8249D980(void *mgrSub, int id);
extern void fn_82359928(Game_82419DB8 *game, int arg);
extern int fn_822BBD98(Obj_82419DB8 *obj, int *side, __vector4 *hitPos, int *filterType, float *outA,
                       float *outB, float dt);
extern Obj_82419DB8 *fn_82417F58(Self_82419DB8 *self);
extern void fn_82261E78(void *a, void *b, int idx, int isZero, __vector4 v80, __vector4 hitPos, int val);
extern void fn_824199A8(Self_82419DB8 *self, Obj_82419DB8 *obj, Item_82419DB8 *item, int flag);
extern void fn_82360630(Game_82419DB8 *game, Self_82419DB8 *self, float a, float b);
extern void fn_8229D068(void *a, int b, int c);
extern Singleton_82419DB8 *fn_82250A18(void);
extern void *fn_823B6C60(void *a, Item_82419DB8 *item);
extern void fn_82429260(Event_82419DB8 *evt, int a, void *id, void *buf, int b);
extern void fn_823B65F8(void *a, Event_82419DB8 *evt);

static __forceinline int HasSub24_82419DB8(Obj_82419DB8 *obj)
{
    return (int)obj->f24 != 0;
}

static __forceinline float Vec3LenSq_82419DB8(__vector4 v)
{
    __vector4 sq = __vmsum3fp(v, v);
    return sq.vector4_f32[0];
}

static __forceinline Singleton_82419DB8 *GetSingleton_82419DB8(void)
{
    return (lbl_832975B0 != 0) ? lbl_832975B0 : fn_82250A18();
}

static __forceinline __vector4 Replicate_82419DB8(float v)
{
    return __vspltw(__lvlx(&v, 0), 0);
}

void fn_82419DB8(Self_82419DB8 *self, Obj_82419DB8 *obj, float dt)
{
    int active;

    fn_822BBC28(obj);
    if (HasSub24_82419DB8(obj)) {
        if (self->f2e8 > 0.0f) {
            float v = self->f2e8 - dt;
            self->f2e8 = (-v >= 0.0f) ? 0.0f : v;
        }
    } else {
        self->f2e8 = 0.0f;
    }

    active = fn_82419C70(self);
    if (self->f2ec != active && active != 0 && HasSub24_82419DB8(obj)) {
        int flag;
        if (obj->f168 != 0)
            flag = fn_8288B760(obj->f168);
        else
            flag = obj->f16c;
        if (flag != 0) {
            Game_82419DB8 *g = self->game;
            if (g->fAC != 1) {
                Mgr_82419DB8 *mgr = fn_8249ABC0();
                if (g->fB4 != -1) {
                    fn_8249D980(mgr->f110, g->fB4);
                    g->fB4 = -1;
                }
                g->fAC = 1;
            }
            fn_82359928(g, 1);
            g->fF0 = 1;
        }
        if (obj->f24 != 0) {
            ObjSub24_82419DB8 *sub = obj->f24;
            if (sub->fFC != 0) {
                sub->fFC->f3c->f24 = 0.0f;
                sub->fFC->f3c->f28 = 0.0f;
            }
            if (sub->f100 != 0) {
                sub->f100->f3c->f24 = 0.0f;
                sub->f100->f3c->f28 = 0.0f;
            }
        }
    }

    self->f2ec = active;
    if (active == 0)
        return;

    {
        int side;
        int filterType = 2;
        float outB = 0.0f;
        float outA = 0.0f;
        __vector4 hitPos = lbl_821962C0;
        int hasSub = (obj->f24 != 0);
        float bestDistSq = 3.402823466e+38f;

        if (fn_822BBD98(obj, &side, &hitPos, &filterType, &outA, &outB, dt) != 0) {
            Item_82419DB8 *best = 0;
            Item_82419DB8 **it = self->vecBegin;
            if (it != self->vecEnd) {
                int ft = filterType;
                __vector4 pos = hitPos;
                for (; it != self->vecEnd; it++) {
                    Item_82419DB8 *item = *it;
                    if (item->f2c == 0 && (ft == 2 || item->f30 == ft)) {
                        float distSq;
                        if (hasSub != 0) {
                            __vector4 d =
                                __vsubfp(__vmaddfp(self->v1e0, Replicate_82419DB8(-self->game->f268), pos),
                                         item->f28->v50);
                            distSq = Vec3LenSq_82419DB8(d);
                        } else {
                            __vector4 d = __vsubfp(pos, item->f28->v50);
                            distSq = Vec3LenSq_82419DB8(d);
                        }
                        if (distSq < bestDistSq) {
                            best = item;
                            bestDistSq = distSq;
                        }
                    }
                }

                if (best != 0) {
                    Game_82419DB8 *g = self->game;
                    if (self == g->activePlayer && fn_82417F58(self) != 0 &&
                        HasSub24_82419DB8(fn_82417F58(self)) && g->fCB8 != 0) {
                        fn_82261E78(self->f408, self->f40c, self->curIdx, best->f30 == 0, obj->v80, pos,
                                    (int)self->f418);
                        self->f414 = self->entries[self->curIdx].f40;
                    }

                    if (self == self->game->activePlayer && fn_82417F58(self) != 0 &&
                        HasSub24_82419DB8(fn_82417F58(self))) {
                        self->handler->vtable->f5c(self->handler);
                    }

                    fn_824199A8(self, obj, best, best->f30 != 0);
                    obj->f28c = 2;
                    obj->f288 = 0;

                    if (HasSub24_82419DB8(obj) && self->game->fCB8 != 0 && self->f30 != 0) {
                        int s = side;
                        fn_82360630(self->game, self, s == 0 ? 1.0f : 0.0f, s == 0 ? 0.0f : 1.0f);
                        if (self == self->game->activePlayer) {
                            fn_8229D068(self->game->fD4->f1854, 0, (s == 0) + 1);
                        }
                    }

                    if (GetSingleton_82419DB8()->f04 != 0) {
                        void *id = fn_823B6C60(self->game->f8c, best);
                        Event_82419DB8 evt;
                        fn_82429260(&evt, 0, id, 0, 0);
                        fn_823B65F8(self->game->f8c, &evt);
                    }
                }
            }
        } else {
            fn_82360630(self->game, self, outA, outB);
        }
    }
}

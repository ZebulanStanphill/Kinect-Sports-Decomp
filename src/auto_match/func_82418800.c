#include "xdk/vectorintrinsics.h"

typedef struct GameVtable_82418800 {
    char pad00[0x90];
    void (*f90)(void *game, int arg); /* 0x90 */
    char pad94[0x4];
    int (*f98)(void *game, int arg); /* 0x98 */
} GameVtable_82418800;

typedef struct Sub20_82418800 {
    char pad00[0x20];
    float f20; /* 0x20 */
} Sub20_82418800;

typedef struct SubArr_82418800 {
    Sub20_82418800 **arr; /* 0x00 */
    char pad04[0xc];
    int idx; /* 0x10 */
} SubArr_82418800;

typedef struct Sub08_82418800 {
    SubArr_82418800 **arr; /* 0x00 */
} Sub08_82418800;

typedef struct Sub90_82418800 {
    char pad00[0x510];
    int f510; /* 0x510 */
} Sub90_82418800;

typedef struct SubD4Inner_82418800 {
    char pad00[0xc];
    int f0c; /* 0x0c */
} SubD4Inner_82418800;

typedef struct SubD4_82418800 {
    char pad00[0x18];
    SubD4Inner_82418800 *f18; /* 0x18 */
} SubD4_82418800;

typedef struct SubPtr_82418800 {
    char *ptr; /* 0x00 */
} SubPtr_82418800;

struct Self_82418800;

typedef struct Game_82418800 {
    GameVtable_82418800 *vtable; /* 0x0000 */
    char pad04[0x4];
    Sub08_82418800 *f08; /* 0x0008 */
    char pad0C[0x80];
    void *f8c;           /* 0x008c */
    Sub90_82418800 *f90; /* 0x0090 */
    char pad94[0x40];
    SubD4_82418800 *fd4; /* 0x00d4 */
    char padD8[0x39c];
    float f474; /* 0x0474 */
    char pad478[0x1c0];
    float f638; /* 0x0638 */
    char pad63C[0x24];
    int f660; /* 0x0660 */
    int f664; /* 0x0664 */
    int f668; /* 0x0668 */
    char pad66C[0x4];
    int f670; /* 0x0670 */
    int f674; /* 0x0674 */
    int f678; /* 0x0678 */
    int f67c; /* 0x067c */
    char pad680[0x24a0];
    struct Self_82418800 *activePlayer; /* 0x2b20 */
    char pad2B24[0x1c];
    int f2b40; /* 0x2b40 */
    char pad2B44[0xb4];
    SubPtr_82418800 *f2bf8; /* 0x2bf8 */
    SubPtr_82418800 *f2bfc; /* 0x2bfc */
    char pad2C00[0xc4];
    unsigned int f2cc4; /* 0x2cc4 */
} Game_82418800;

typedef struct Entry1AC_82418800 {
    int f00; /* 0x00 */
    char pad04[0x2c];
    unsigned int f30; /* 0x30 */
    char pad34[0x178];
} Entry1AC_82418800;

typedef struct HandlerVtable_82418800 {
    char pad00[0x1c];
    void (*f1c)(void *handler, Entry1AC_82418800 *entry, float dt); /* 0x1c */
    char pad20[0x34];
    void (*f54)(void *handler, Entry1AC_82418800 *entry, int f40, unsigned int f24); /* 0x54 */
} HandlerVtable_82418800;

typedef struct Handler_82418800 {
    HandlerVtable_82418800 *vtable;
} Handler_82418800;

typedef struct ObjPlayer_82418800 {
    char pad00[0x394];
    int f394; /* 0x394 */
    char pad398[0xe4];
    float f47c; /* 0x47c */
    char pad480[0x1790];
} ObjPlayer_82418800;

typedef struct ObjSub24_82418800 {
    ObjPlayer_82418800 players[2]; /* 0x0000: [0].f394=0x394, [1].f394=0x1fa4 */
} ObjSub24_82418800;

typedef struct Obj_82418800 {
    char pad00[0x24];
    ObjSub24_82418800 *f24; /* 0x024 */
    char pad28[0x8];
    unsigned int f30; /* 0x030 */
    char pad34[0x4c];
    __vector4 v80; /* 0x080 */
    char pad90[0x110];
    int f1a0; /* 0x1a0 */
    char pad1A4[0x3c];
    int f1e0; /* 0x1e0 */
    char pad1E4[0x1b4];
    int f398; /* 0x398 */
} Obj_82418800;

typedef struct ItemSub28_82418800 {
    char pad00[0x50];
    __vector4 v50; /* 0x50 */
} ItemSub28_82418800;

typedef struct Item_82418800 {
    char pad00[0x28];
    ItemSub28_82418800 *f28; /* 0x028 */
    int f2c;                 /* 0x02c */
    char pad30[0x10];
    int f40; /* 0x040 */
    char pad44[0x24c];
    __vector4 v290; /* 0x290 */
} Item_82418800;

typedef struct Buf40_82418800 {
    float v0[4]; /* 0x00 (y at 0x04) */
    char pad10[0x14];
    unsigned int f24; /* 0x24 */
    char pad28[0x18];
} Buf40_82418800;

typedef struct Buf90_82418800 {
    char pad00[0x20];
    __vector4 v20; /* 0x20 */
    char pad30[0x60];
} Buf90_82418800;

typedef struct Event_82418800 {
    /* volatile: C++ base destructor writes vtable pointer before stack unwind */
    void *volatile vtable; /* 0x00 */
    char pad04[0x6c];
} Event_82418800;

typedef struct Singleton_82418800 {
    char pad00[0x4];
    unsigned char f04; /* 0x04 */
} Singleton_82418800;

typedef struct Self_82418800 {
    Game_82418800 *game;        /* 0x000 */
    Handler_82418800 *handler;  /* 0x004 */
    Entry1AC_82418800 *entries; /* 0x008 */
    char pad0C[0xc];
    int curIdx; /* 0x018 */
    char pad1C[0x4];
    Item_82418800 **vecBegin; /* 0x020 */
    Item_82418800 **vecEnd;   /* 0x024 */
    char pad28[0x8];
    void *f30; /* 0x030 */
    char pad34[0x4c];
    int f80; /* 0x080 */
    int f84; /* 0x084 */
    char pad88[0x12c];
    int f1b4; /* 0x1b4 */
    char pad1B8[0x8];
    float f1c0; /* 0x1c0 */
    float f1c4; /* 0x1c4 */
    char pad1C8[0xc];
    float f1d4; /* 0x1d4 */
    char pad1D8[0x74];
    int f24c;   /* 0x24c */
    float f250; /* 0x250 */
    char pad254[0x48];
    int f29c; /* 0x29c */
    char pad2A0[0x3c];
    int f2dc;   /* 0x2dc */
    int f2e0;   /* 0x2e0 */
    float f2e4; /* 0x2e4 */
    char pad2E8[0x8];
    Buf40_82418800 f2f0; /* 0x2f0 */
    char pad330[0x20];
    Buf90_82418800 f350; /* 0x350 */
    char pad3E0[0x38];
    float f418; /* 0x418 */
} Self_82418800;

extern unsigned int lbl_821B9BC8;
extern Singleton_82418800 *lbl_832975B0;

extern void *XMemSet(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern Obj_82418800 *fn_82417F58(Self_82418800 *self);
extern void fn_8229AB58(SubD4_82418800 *a, unsigned int *b);
extern void fn_8241D1C8(Self_82418800 *self, float dt);
extern void fn_8241DB48(Self_82418800 *self, float dt);
extern void fn_8241ECE8(Self_82418800 *self, float dt);
extern void fn_8241E988(Self_82418800 *self, float dt);
extern void fn_82547C80(char *a, unsigned char b, unsigned char c);
extern void fn_8241B1C8(Self_82418800 *self, float dt);
extern void fn_8241B7C0(Self_82418800 *self, float dt);
extern void fn_8241D080(Self_82418800 *self, float dt);
extern void fn_82419DB8(Self_82418800 *self, Obj_82418800 *obj, float dt);
extern void fn_8241A280(Self_82418800 *self, float dt);
extern void fn_8241C5D0(Self_82418800 *self, int arg);
extern void fn_8241A990(Self_82418800 *self, Obj_82418800 *obj, Item_82418800 *item);
extern void fn_8241A418(Self_82418800 *self, Obj_82418800 *obj, Item_82418800 *item);
extern int fn_822BC358(Obj_82418800 *obj, Buf40_82418800 *buf, int f40);
extern void fn_822BC818(Obj_82418800 *obj, Buf90_82418800 *buf, int f40);
extern void fn_8241FB38(Self_82418800 *self, Buf40_82418800 *buf, Buf90_82418800 *buf90);
extern void fn_822BC900(Obj_82418800 *obj, ItemSub28_82418800 *f28, int f40);
extern void fn_8240F170(Item_82418800 *item, Buf40_82418800 *buf);
extern void fn_8241A610(Self_82418800 *self, Obj_82418800 *obj, Buf40_82418800 *buf);
extern Singleton_82418800 *fn_82250A18(void);
extern void *fn_823B6C60(void *a, Item_82418800 *item);
extern void fn_82429260(Event_82418800 *evt, int a, void *id, Buf40_82418800 *buf, int b);
extern void fn_823B65F8(void *a, Event_82418800 *evt);
extern void fn_8240ED00(Item_82418800 *item, float dt);
extern int fn_824D2888(ObjSub24_82418800 *sub, int idx);

static __forceinline int HasSub24(Obj_82418800 *obj)
{
    return (int)obj->f24 != 0;
}

static __forceinline void SetGameFlag(Game_82418800 *g, int cond, unsigned int bit)
{
    if (cond) {
        g->f2cc4 |= bit;
    }
}

void fn_82418800(Self_82418800 *self, float dt)
{
    Obj_82418800 *obj;
    Item_82418800 **it;
    Buf40_82418800 buf;

    self->f2e4 = dt + self->f2e4;
    {
        Entry1AC_82418800 *e = &self->entries[self->curIdx];
        SubArr_82418800 *sa = self->game->f08->arr[e->f00];
        sa->arr[sa->idx]->f20 = (float)e->f30;
    }

    obj = fn_82417F58(self);
    if (self->f2e0 != 0 && self == self->game->activePlayer &&
        (self->f1b4 == 3 || (self->f1b4 == 0 && obj != 0 && !HasSub24(obj)))) {
        self->f2e0 = 0;
        if (obj != 0) {
            Game_82418800 *game;
            game = self->game;
            if (game->vtable->f98(self->game, 1) != 0) {
                self->game->vtable->f90(self->game, 0);
                obj->f398 = 1;
            } else if (self == self->game->activePlayer) {
                fn_8229AB58(self->game->fd4, &obj->f30);
            }
        }
    }

    fn_8241D1C8(self, dt);
    fn_8241DB48(self, dt);
    fn_8241ECE8(self, dt);
    fn_8241E988(self, dt);

    switch (self->f2dc) {
    case 0: {
        Game_82418800 *g = self->game;
        int flag = (self == g->activePlayer) ? g->fd4->f18->f0c : 0;
        if (flag == 0 && self->f2e0 == 0 && self->f29c == 0) {
            if (self == self->game->activePlayer) {
                self->game->f90->f510 = 1;
            }
            self->f2dc = 1;
        }
        break;
    }
    case 2:
        if (self == self->game->activePlayer) {
            self->game->f90->f510 = 0;
        }
        self->f2dc = 3;
        break;
    default:
        break;
    }

    {
        Game_82418800 *g = self->game;
        int flag = (g->f660 == 0);
        if (self == g->activePlayer) {
            int i;
            for (i = g->f670; i < g->f674; i++) {
                fn_82547C80(g->f2bf8->ptr + 0xd0, (unsigned char)i, (unsigned char)flag);
            }
        }
    }

    {
        Game_82418800 *g = self->game;
        int flag = (g->f664 == 0 && g->f668 == 0);
        if (self == g->activePlayer) {
            int i;
            for (i = g->f678; i < g->f67c; i++) {
                fn_82547C80(g->f2bfc->ptr + 0xd0, (unsigned char)i, (unsigned char)flag);
            }
        }
    }

    obj = fn_82417F58(self);
    if (self->f30 == 0) {
        self->f418 = dt + self->f418;
    }
    fn_8241B1C8(self, dt);

    if (self->f84 != 0) {
        self->f80 = self->f84;
    } else {
        if (self->f1c0 > 0.0f) {
            float v = self->f1c0 - dt;
            v = (v >= 0.0f) ? v : 0.0f;
            self->f1c0 = v;
            if (v == 0.0f) {
                self->f1c4 = self->game->f638;
            }
            self->f80 = 0;
        } else {
            if (self->f1c4 > 0.0f) {
                float v = self->f1c4 - dt;
                self->f80 = 1;
                self->f1c4 = (v >= 0.0f) ? v : 0.0f;
            }
            self->f80 = 0;
        }
    }

    fn_8241B7C0(self, dt);
    fn_8241D080(self, dt);
    fn_82419DB8(self, obj, dt);
    fn_8241A280(self, dt);

    if (self->game->f2b40 == 0 && self->f250 > 0.0f) {
        float v = self->f250 - dt;
        v = (-v >= 0.0f) ? 0.0f : v;
        self->f250 = v;
        if (v == 0.0f) {
            fn_8241C5D0(self, self->f24c);
        }
    }

    for (it = self->vecBegin; it != self->vecEnd; it++) {
        Item_82418800 *item = *it;
        if (item->f2c != 2) {
            if (item->f2c > 3 && item->f2c <= 8) {
                fn_8241A990(self, obj, item);
            }
        } else if (obj != 0) {
            float minY;

            fn_8241A418(self, obj, item);
            XMemSet(&buf, 0, sizeof(buf));
            *(__vector4 *)buf.v0 = item->v290;
            minY = self->game->f474 + self->f1d4;
            buf.v0[1] = (buf.v0[1] - minY >= 0.0f) ? buf.v0[1] : minY;
            if (fn_822BC358(obj, &buf, item->f40) != 0) {
                Singleton_82418800 *s;

                XMemSet(&self->f350, 0, sizeof(self->f350));
                self->f350.v20 = obj->v80;
                fn_822BC818(obj, &self->f350, item->f40);
                if (HasSub24(obj)) {
                    fn_8241FB38(self, &buf, &self->f350);
                }
                self->f2f0 = buf;
                fn_822BC900(obj, item->f28, item->f40);
                fn_8240F170(item, &buf);
                if (HasSub24(obj)) {
                    self->handler->vtable->f54(self->handler, &self->entries[self->curIdx], item->f40,
                                               buf.f24);
                }
                fn_8241A610(self, obj, &buf);
                s = (lbl_832975B0 != 0) ? lbl_832975B0 : fn_82250A18();
                if (s->f04 != 0) {
                    Game_82418800 *game2 = self->game;
                    void *id = fn_823B6C60(game2->f8c, item);
                    Event_82418800 evt;
                    fn_82429260(&evt, 1, id, &buf, 0);
                    fn_823B65F8(self->game->f8c, &evt);
                    evt.vtable = &lbl_821B9BC8;
                }
            }
            if (obj->f24 == 0 || obj->f24->players[item->f40].f47c == 0.0f) {
                item->v290 = item->f28->v50;
            }
        }
        fn_8240ED00(item, dt);
    }

    if (self->handler != 0) {
        self->handler->vtable->f1c(self->handler, &self->entries[self->curIdx], dt);
    }

    if (obj != 0 && HasSub24(obj)) {
        SetGameFlag(self->game, (obj->f1a0 != 0 || obj->f1e0 != 0), 2u);
        {
            ObjSub24_82418800 *sub = obj->f24;
            int b2 = (sub != 0 && ((sub->players[0].f394 != 0 && fn_824D2888(sub, 0) != 0) ||
                                   (sub->players[1].f394 != 0 && fn_824D2888(sub, 1) != 0)));
            SetGameFlag(self->game, b2, 4u);
        }
    }
}

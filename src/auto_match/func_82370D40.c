typedef struct SharedPtr_82370D40 {
    void *ptr;
    void *rep;
} SharedPtr_82370D40;

typedef struct Functor_82370D40 {
    const void *impl;
    int pad[3];
    struct Functor_82370D40 *self;
} Functor_82370D40;

typedef struct Ent_82370D40 Ent_82370D40;
typedef struct Target_82370D40 Target_82370D40;

typedef struct TargetVtbl_82370D40 {
    void *slots[8];
    void (*Apply)(Target_82370D40 *self, SharedPtr_82370D40 *sp, Ent_82370D40 *a, Ent_82370D40 *b, int index,
                  float x, float y, int extra);
} TargetVtbl_82370D40;

struct Target_82370D40 {
    TargetVtbl_82370D40 *vt;
};

typedef struct Ctx_82370D40 {
    int pad[2];
    void *queue;
} Ctx_82370D40;

struct Ent_82370D40 {
    char pad0[0x24];
    int active;
    char pad28[4];
    int team;
    char pad30[0x220];
    int index250;
    char pad254[0x60];
    int flag2B4;
    char pad2B8[0x94];
    int value34C;
};

typedef struct Slot_82370D40 {
    char pad[0x24];
    int value;
} Slot_82370D40;

typedef struct Entry_82370D40 {
    Slot_82370D40 low;
    char pad28[0xa4 - 0x28];
    Slot_82370D40 high;
    char padCC[0x148 - 0xcc];
} Entry_82370D40;

typedef struct Table_82370D40 {
    char pad[0x1dc];
    Entry_82370D40 entries[1];
} Table_82370D40;

extern float lbl_8218E8E8;
extern char lbl_821B37CC[];
extern char lbl_821B37E4[];
extern char lbl_821B37FC[];
extern char lbl_821B3814[];

extern void fn_82373840(Ctx_82370D40 *ctx);
extern void fn_822AEA70(void *queue, Functor_82370D40 *f);
extern Ent_82370D40 *fn_822CEE40(Ent_82370D40 *ent);
extern int fn_822CFA98(Ent_82370D40 *ent, int kind);
extern SharedPtr_82370D40 *fn_82373AC0(SharedPtr_82370D40 *out, Ctx_82370D40 *ctx);
extern SharedPtr_82370D40 *fn_82365BD8(SharedPtr_82370D40 *out, SharedPtr_82370D40 *src);
extern void fn_822315A0(void *rep);
extern void fn_82379AB8(void *table, Ent_82370D40 *a, Ent_82370D40 *b, int index, int arg, float x);

void fn_82370D40(Ctx_82370D40 *ctx, SharedPtr_82370D40 *sp, Ent_82370D40 *a, Ent_82370D40 *b, int index,
                 int arg, float x, float y, int extra, int notify)
{
    Entry_82370D40 *entry = &((Table_82370D40 *)sp->ptr)->entries[index];
    Slot_82370D40 *slot;
    int value;
    Ent_82370D40 *other;
    Functor_82370D40 f;
    SharedPtr_82370D40 tmp;
    SharedPtr_82370D40 copy;
    Target_82370D40 *target;
    TargetVtbl_82370D40 *vtbl;

    slot = &entry->low;
    if (x >= lbl_8218E8E8) {
        slot = &entry->high;
    }
    value = slot->value;
    fn_82373840(ctx);
    f.self = &f;
    f.impl = lbl_821B37CC;
    fn_822AEA70(ctx->queue, &f);
    if (a->team != b->team) {
        b->value34C = value;
    }
    f.self = &f;
    f.impl = lbl_821B37E4;
    fn_822AEA70(ctx->queue, &f);
    f.self = &f;
    f.impl = lbl_821B37FC;
    fn_822AEA70(ctx->queue, &f);
    other = fn_822CEE40(b);
    if (a->team != b->team && other != 0 && (b->active != 0 || fn_822CFA98(b, 2) == 0)) {
        b->flag2B4 = 1;
        other->flag2B4 = 1;
    }
    if (notify != 0) {
        f.self = &f;
        f.impl = lbl_821B3814;
        fn_822AEA70(ctx->queue, &f);
    }
    target = (Target_82370D40 *)fn_82373AC0(&tmp, ctx)->ptr;
    vtbl = target->vt;
    vtbl->Apply(target, fn_82365BD8(&copy, sp), a, b, index, x, y, extra);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }
    a->index250 = index;
    fn_82379AB8(sp->ptr, a, b, index, arg, x);
    if (sp->rep != 0) {
        fn_822315A0(sp->rep);
    }
}

typedef struct Node_82B02C70 {
    int unk0;
    int unk4;
    unsigned int flags;
} Node_82B02C70;

typedef struct Entry_82B02C70 {
    Node_82B02C70 *node;
    int arg;
    unsigned int flags;
    int extra;
} Entry_82B02C70;

typedef struct ItemStack_82B02C70 {
    int items[4];
    unsigned int count;
} ItemStack_82B02C70;

typedef struct EntryStack_82B02C70 {
    Entry_82B02C70 entries[8];
    unsigned int count;
} EntryStack_82B02C70;

typedef struct Desc_82B02C70 {
    Node_82B02C70 *node;
    int arg;
    void *extra;
    ItemStack_82B02C70 items;
    EntryStack_82B02C70 entries;
    Node_82B02C70 *target;
} Desc_82B02C70;

typedef struct Ctx_82B02C70 {
    char pad[0x294];
    int unk294;
} Ctx_82B02C70;

extern void *fn_82AC9F80(Ctx_82B02C70 *ctx, void *p, int z);
extern void *fn_82AD12C8(int v);
extern void *fn_82AD18C0(Ctx_82B02C70 *ctx, Node_82B02C70 *n, int z);
extern void *fn_82AD1918(Ctx_82B02C70 *ctx, Node_82B02C70 *n, int a, unsigned int b);
extern void fn_82AD1978(Node_82B02C70 *n, void *p);
extern void fn_82AF6E60(Ctx_82B02C70 *ctx, Node_82B02C70 *n);
extern Node_82B02C70 *fn_82AF7710(Ctx_82B02C70 *ctx, int z, Node_82B02C70 *t, void *a, void *b);
extern void fn_82AFA378(Ctx_82B02C70 *ctx, Node_82B02C70 *n);
extern void fn_82AFE7E0(Ctx_82B02C70 *ctx, Node_82B02C70 *t, int p, Node_82B02C70 *n);
extern void fn_82B16698(Ctx_82B02C70 *ctx, Node_82B02C70 *n, int v);
extern Node_82B02C70 *fn_82B8A3A0(Ctx_82B02C70 *ctx, int one, float a, float b, float c, float d);

static __forceinline Entry_82B02C70 EntryTop_82B02C70(EntryStack_82B02C70 *st, unsigned int i)
{
    return st->entries[st->count - i - 1];
}

static __forceinline int ItemTop_82B02C70(ItemStack_82B02C70 *st, unsigned int i)
{
    return st->items[st->count - i - 1];
}

Node_82B02C70 *fn_82B02C70(Ctx_82B02C70 *ctx, Desc_82B02C70 *s, Node_82B02C70 *p3, int p4)
{
    Node_82B02C70 *target;
    Node_82B02C70 *cur;
    Node_82B02C70 *next;
    Entry_82B02C70 e;
    void *a;
    void *b;
    void *tmp;
    unsigned int n;
    unsigned int i;
    int pass;
    int v;

    target = s->target;
    cur = fn_82B8A3A0(ctx, 1, 0.0f, 0.0f, 0.0f, 0.0f);
    for (pass = 1; pass <= 2; pass++) {
        n = s->entries.count;
        for (i = 0; i < n; i++) {
            e = EntryTop_82B02C70(&s->entries, i);
            if ((e.node == p3) != (pass == 1)) {
                a = fn_82AD18C0(ctx, cur, 0);
                b = fn_82AD1918(ctx, e.node, e.arg, e.flags);
                if ((cur->flags & 0x3f80) != 0x80) {
                    tmp = a;
                    a = b;
                    b = tmp;
                }
                next = fn_82AF7710(ctx, 0, target, a, b);
                if ((e.flags & 8) != 0) {
                    fn_82AD1978(next, fn_82AC9F80(ctx, fn_82AD12C8(e.extra), 0));
                }
                cur->flags |= 0x1000000;
                fn_82B16698(ctx, cur, ctx->unk294);
                fn_82AF6E60(ctx, next);
                fn_82AFA378(ctx, cur);
                cur = next;
            }
        }
    }
    next = fn_82AF7710(ctx, 0, target, fn_82AD18C0(ctx, cur, 0), fn_82AD18C0(ctx, p3, 0));
    cur->flags |= 0x1000000;
    fn_82B16698(ctx, cur, ctx->unk294);
    fn_82AFA378(ctx, cur);
    cur = next;
    n = s->items.count - 1;
    for (i = 0; i < n; i++) {
        v = ItemTop_82B02C70(&s->items, i);
        a = fn_82AD18C0(ctx, cur, 0);
        b = fn_82AD1918(ctx, s->node, v, s->arg);
        if ((cur->flags & 0x3f80) != 0x80) {
            tmp = a;
            a = b;
            b = tmp;
        }
        next = fn_82AF7710(ctx, 0, target, a, b);
        if (s->extra != 0) {
            fn_82AD1978(next, fn_82AC9F80(ctx, s->extra, 0));
        }
        cur->flags |= 0x1000000;
        fn_82B16698(ctx, cur, ctx->unk294);
        fn_82AF6E60(ctx, next);
        fn_82AFA378(ctx, cur);
        cur = next;
    }
    if ((target->flags & 1) != 0) {
        cur->flags |= 1;
    }
    fn_82AFE7E0(ctx, target, p4, cur);
    return cur;
}

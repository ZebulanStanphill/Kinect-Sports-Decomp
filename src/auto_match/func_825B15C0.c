typedef struct Entry_825B15C0 {
    int f0;
    void *f4;
    int f8;
    struct Sub_825B15C0 *fc;
    int pad[4];
} Entry_825B15C0;

typedef struct Sub_825B15C0 {
    int pad[8];
    void *f20;
} Sub_825B15C0;

typedef struct Owner_825B15C0 {
    char pad[0x128];
    Entry_825B15C0 *entries;
    unsigned int count;
} Owner_825B15C0;

typedef struct Item_825B15C0 {
    int f0;
    void *f4;
    int f8;
    int fc;
} Item_825B15C0;

typedef struct Src_825B15C0 {
    char pad[0x4c];
    Item_825B15C0 *items;
} Src_825B15C0;

typedef struct Ctx_825B15C0 {
    void *vt;
    int a;
    int b;
    Owner_825B15C0 *owner;
    Entry_825B15C0 *entry;
} Ctx_825B15C0;

extern char lbl_821C81F4[];
extern void fn_82849D18(Sub_825B15C0 *x);
extern int fn_8283FF08(void *a, void *b, Ctx_825B15C0 *ctx);
extern void fn_82815578(void *b);

void fn_825B15C0(Owner_825B15C0 *self, Src_825B15C0 *src, int a, int b)
{
    unsigned int i;

    if (self->count == 0 || self->entries->f4 == 0)
        return;
    for (i = 0; i < self->count; i++) {
        Ctx_825B15C0 ctx;
        ctx.vt = lbl_821C81F4;
        ctx.a = a;
        ctx.b = b;
        ctx.owner = self;
        ctx.entry = &self->entries[i];
        if (ctx.entry->f4 != 0) {
            Entry_825B15C0 *e = &self->entries[i];
            Sub_825B15C0 *x = e->fc;
            void *p = e->f4;
            void *q = src->items[i].f4;
            if (x != 0 && x->f20 != 0)
                fn_82849D18(x);
            fn_8283FF08(p, q, &ctx);
            fn_82815578(q);
        }
    }
}

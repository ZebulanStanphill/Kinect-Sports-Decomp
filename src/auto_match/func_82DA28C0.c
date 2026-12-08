struct Sub_82DA28C0;
struct Ctx_82DA28C0;
struct Ev_82DA28C0;
typedef struct Handler_82DA28C0 {
    void (*fn)(struct Sub_82DA28C0 *, void *, struct Ctx_82DA28C0 *, struct Ev_82DA28C0 *);
    int pad[4];
} Handler_82DA28C0;
typedef struct Data_82DA28C0 {
    unsigned char bytes[0x9a4];
    Handler_82DA28C0 table[1];
} Data_82DA28C0;
typedef struct Ctx_82DA28C0 {
    Data_82DA28C0 *data;
} Ctx_82DA28C0;
typedef struct Ev_82DA28C0 {
    int pad;
    unsigned char done;
} Ev_82DA28C0;
typedef struct Kind_82DA28C0 {
    int pad[3];
    int index;
} Kind_82DA28C0;
typedef struct Item_82DA28C0 {
    Kind_82DA28C0 *kind;
} Item_82DA28C0;
typedef struct Info_82DA28C0 {
    int pad[3];
    int base;
} Info_82DA28C0;
typedef struct Sub_82DA28C0 {
    Info_82DA28C0 *info;
} Sub_82DA28C0;
typedef struct Sys_82DA28C0 {
    char pad[0x78];
    Ctx_82DA28C0 *ctx;
} Sys_82DA28C0;
typedef struct Obj_82DA28C0 {
    char pad0[8];
    Sys_82DA28C0 *sys;
    int pad1;
    Sub_82DA28C0 sub;
    char pad2[0x160 - 0x14];
    Item_82DA28C0 **list;
    int count;
} Obj_82DA28C0;

void fn_82DA28C0(Obj_82DA28C0 *self, Ev_82DA28C0 *ev, Ctx_82DA28C0 *ctx)
{
    int i;
    Data_82DA28C0 *c;
    if (ctx == 0)
        ctx = self->sys->ctx;
    c = ctx->data;
    i = self->count - 1;
    if (i >= 0) {
        do {
            Item_82DA28C0 *it = self->list[i];
            c->table[c->bytes[(self->sub.info->base + 0xd) * 0x20 + it->kind->index]].fn(&self->sub, it, ctx, ev);
            if (ev->done != 0)
                return;
        } while (--i >= 0);
    }
}

struct Elem_82DA2818;
struct Sub_82DA2818;

typedef void (*Handler_82DA2818)(struct Sub_82DA2818 *sub, struct Elem_82DA2818 *elem, struct Table_82DA2818 **ctx,
                                 void *arg);

typedef struct Entry_82DA2818 {
    Handler_82DA2818 handler;
    char pad4[0x10];
} Entry_82DA2818;

typedef struct Table_82DA2818 {
    char pad0[0x1a0];
    unsigned char types[0x40][0x20];
    char pad9a0[8];
    Entry_82DA2818 entries[1];
} Table_82DA2818;

typedef struct Kind_82DA2818 {
    char pad0[0xc];
    int row;
} Kind_82DA2818;

typedef struct Sub_82DA2818 {
    Kind_82DA2818 *kind;
} Sub_82DA2818;

typedef struct ElemHdr_82DA2818 {
    char pad0[0xc];
    int column;
} ElemHdr_82DA2818;

typedef struct Elem_82DA2818 {
    ElemHdr_82DA2818 *hdr;
} Elem_82DA2818;

typedef struct Mid_82DA2818 {
    char pad0[0x78];
    Table_82DA2818 **ctx;
} Mid_82DA2818;

typedef struct Self_82DA2818 {
    int pad0;
    int pad4;
    Mid_82DA2818 *mid;
    int pad0c;
    Sub_82DA2818 sub;
    char pad14[0x160 - 0x14];
    Elem_82DA2818 **elems;
    int count;
} Self_82DA2818;

void fn_82DA2818(Self_82DA2818 *self, void *arg, Table_82DA2818 **ctx)
{
    Table_82DA2818 *table;
    int i;

    if (ctx == 0) {
        ctx = self->mid->ctx;
    }
    table = *ctx;
    for (i = self->count - 1; i >= 0; i--) {
        Elem_82DA2818 *elem = self->elems[i];
        unsigned char type = table->types[self->sub.kind->row][elem->hdr->column];
        table->entries[type].handler(&self->sub, elem, ctx, arg);
    }
}

typedef struct Entry_82832980 {
    char pad0[0x10];
    unsigned int f10;
    int f14;
    unsigned int f18;
    unsigned int f1c;
} Entry_82832980;

typedef struct Table_82832980 {
    char pad0[0x40];
    int writes;
    char pad44[0x294];
    int offset;
    char pad2dc[8];
    char *destination;
    char pad2e8[0xa0];
    Entry_82832980 **entries;
} Table_82832980;

typedef struct Owner_82832980 {
    char pad0[8];
    Table_82832980 *table;
    char padc[0x44];
    void *counts;
} Owner_82832980;

typedef struct Ctx_82832980 {
    Owner_82832980 *owner;
    int index;
    int pad8;
    unsigned int fc;
} Ctx_82832980;

typedef struct Node_82832980 {
    char pad0[0x10];
    unsigned int count;
    int f14;
    unsigned int f18;
    unsigned int f1c;
} Node_82832980;

typedef struct Key_82832980 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Key_82832980;

extern unsigned char fn_82824338(Node_82832980 *node);
extern unsigned char fn_828243E8(Node_82832980 *node);
extern unsigned char fn_82824308(Node_82832980 *node);
extern unsigned char fn_828243B8(Node_82832980 *node);
extern int *fn_82833628(void *map, Key_82832980 *key);

typedef struct Value_82832980 {
    unsigned int input;
    unsigned int result;
    unsigned char kind;
} Value_82832980;

extern void fn_82829830(Owner_82832980 *owner, Value_82832980 *value);
extern unsigned char fn_82824378(Node_82832980 *node);
extern unsigned char fn_82827750(Table_82832980 *table);
extern void fn_82820EF8(void *address, int bytes);

unsigned char fn_82832980(void *self, Node_82832980 *node, unsigned int input, Ctx_82832980 *ctx)
{
    if (!fn_82824338(node)) {
        Value_82832980 value;
        Owner_82832980 *owner = ctx->owner;
        Table_82832980 *table = owner->table;
        Entry_82832980 *entry = &(*table->entries)[ctx->index];
        Key_82832980 key;
        unsigned char kind;
        unsigned int count;
        int *slot;
        int next;
        char *dest;

        value.input = input;
        fn_82829830(owner, &value);
        if (fn_828243E8(node))
            return node->f14 == 0;
        kind = fn_82824378((Node_82832980 *)entry);
        if (node == (Node_82832980 *)entry && kind && (count = entry->f1c) != 0 && entry->f18 <= 0) {
            unsigned int perItem;
            if (count <= 1)
                return 0;
            perItem = entry->f10 / count;
            key.b = count;
            key.c = count;
            key.a = perItem * ctx->fc;
            slot = fn_82833628(owner->counts, &key);
            {
                int used = *slot;
                dest = table->destination + used * 4;
                next = used + 1;
            }
        } else {
            if (!fn_82824308(node) && !fn_828243B8(node))
                return 1;
            count = node->count;
            if (count <= 1)
                return 0;
            key.b = count;
            key.c = entry->f10;
            key.a = ctx->fc;
            slot = fn_82833628(owner->counts, &key);
            dest = table->destination + *slot * 4;
            next = *slot + 1;
        }
        dest += table->offset;
        *slot = next;
        *(unsigned int *)dest = value.result;
        if (fn_82827750(table))
            fn_82820EF8(dest, 4);
        ++table->writes;
    }
    return 0;
}

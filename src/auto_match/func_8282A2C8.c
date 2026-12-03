typedef struct Node_8282A2C8 {
    char data[0x20];
} Node_8282A2C8;

typedef struct NodeTable_8282A2C8 {
    Node_8282A2C8 *nodes;
} NodeTable_8282A2C8;

typedef struct Root_8282A2C8 {
    void *owner;
    unsigned int node;
    int offset;
    int unk0C;
    int unk10;
} Root_8282A2C8;

typedef struct RootList_8282A2C8 {
    Root_8282A2C8 *begin;
    Root_8282A2C8 *end;
} RootList_8282A2C8;

typedef struct Item_8282A2C8 {
    char pad0[0xc];
    unsigned int frame;
    char pad10[0x38];
    RootList_8282A2C8 *roots;
    char pad4C[8];
    unsigned char active;
} Item_8282A2C8;

typedef struct Self_8282A2C8 {
    char pad0[0x2fc];
    char items[0x8c];
    NodeTable_8282A2C8 *table;
    char pad38C[0x4c];
    unsigned int frame;
} Self_8282A2C8;

extern void fn_828223C8(void *cur, Item_8282A2C8 **next);
extern void fn_82826498(void *owner, Node_8282A2C8 *node, int offset, int (*visit)(), void *ctx);
extern int fn_8282A170();

void fn_8282A2C8(Self_8282A2C8 *self)
{
    Item_8282A2C8 *item;
    RootList_8282A2C8 **roots;
    int count;
    int i;

    for (fn_828223C8(self->items, &item); item != 0; fn_828223C8(item, &item)) {
        if (item->frame != self->frame && item->active != 0) {
            roots = &item->roots;
            count = (*roots)->end - (*roots)->begin;
            if (count != 0) {
                i = 0;
                do {
                    Root_8282A2C8 *r = &(*roots)->begin[i];
                    fn_82826498(self, &self->table->nodes[r->node], r->offset, fn_8282A170, r);
                    i++;
                } while (--count != 0);
            }
        }
    }
}

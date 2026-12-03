typedef struct Item_82FFCC78 {
    int f0;
    unsigned int id;            /* 0x04 */
    struct Item_82FFCC78 *next; /* 0x08 */
    char padC[0x4c - 0xc];
    int refs; /* 0x4c */
} Item_82FFCC78;

typedef struct Table_82FFCC78 {
    Item_82FFCC78 *buckets[0x1f];
    unsigned int count; /* 0x7c */
} Table_82FFCC78;

typedef struct Iter_82FFCC78 {
    Item_82FFCC78 **buckets;
    unsigned int bucket;
    Item_82FFCC78 *node;
} Iter_82FFCC78;

typedef struct Self_82FFCC78 {
    char pad0[0x39c];
    char items[1]; /* 0x39c */
} Self_82FFCC78;

extern void *_alloca(unsigned int size);
extern void fn_8302B530(void);
extern void fn_8302B540(void);
extern Table_82FFCC78 *fn_8302B550(void *items);
extern Item_82FFCC78 *fn_8302B618(void *items, unsigned int id);
extern void fn_82FFBD98(Item_82FFCC78 *item, int flag);

static __forceinline void Skip(Iter_82FFCC78 *it)
{
    while (it->node == 0) {
        if (++it->bucket >= 0x1f)
            break;
        it->node = it->buckets[it->bucket];
    }
}

void fn_82FFCC78(Self_82FFCC78 *self)
{
    int count = 0;
    unsigned int *ids = 0;
    Table_82FFCC78 *table;

    fn_8302B530();
    table = fn_8302B550(self->items);
    if (table->count != 0) {
        Iter_82FFCC78 it;
        ids = (unsigned int *)_alloca(table->count * 4);
        it.buckets = table->buckets;
        it.bucket = 0;
        it.node = table->buckets[0];
        Skip(&it);
        while (it.node != 0) {
            if (it.node->refs != 0) {
                ids[count++] = it.node->id;
            }
            it.node = it.node->next;
            Skip(&it);
        }
    }
    fn_8302B540();
    while (count > 0) {
        unsigned int id = ids[--count];
        Item_82FFCC78 *item;
        fn_8302B530();
        item = fn_8302B618(self->items, id);
        if (item != 0 && item->refs != 0) {
            fn_8302B540();
            item = fn_8302B618(self->items, id);
            if (item != 0) {
                if (item->refs != 0) {
                    item->refs--;
                }
                fn_82FFBD98(item, 1);
            }
        } else {
            fn_8302B540();
        }
    }
}

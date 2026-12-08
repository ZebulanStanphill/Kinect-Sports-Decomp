typedef struct Item_8302D080 Item_8302D080;

typedef struct ItemVtbl_8302D080 {
    void *f0;
    void (*Release)(Item_8302D080 *self); /* 0x04 */
} ItemVtbl_8302D080;

struct Item_8302D080 {
    ItemVtbl_8302D080 *vtbl; /* 0x00 */
    void *pad4;
    Item_8302D080 *next; /* 0x08 */
};

typedef struct Table_8302D080 {
    Item_8302D080 *buckets[31]; /* 0x00 */
    int count;                  /* 0x7c */
} Table_8302D080;

typedef struct Iterator_8302D080 {
    Table_8302D080 *table; /* 0x00 */
    unsigned int bucket;   /* 0x04 */
    Item_8302D080 *item;   /* 0x08 */
    Item_8302D080 *prev;   /* 0x0c */
} Iterator_8302D080;

typedef struct Owner_8302D080 {
    char pad0[0x8c];
    Table_8302D080 table; /* 0x8c */
    Item_8302D080 *extra; /* 0x10c */
} Owner_8302D080;

Iterator_8302D080 fn_82FFE000(Table_8302D080 *table, Iterator_8302D080 *it);

void fn_8302D080(Owner_8302D080 *self)
{
    Iterator_8302D080 it;
    Item_8302D080 *item;

    it.table = &self->table;
    it.bucket = 0;
    it.item = self->table.buckets[0];
    it.prev = 0;
    while (it.item == 0) {
        it.bucket++;
        if (it.bucket >= 31) {
            break;
        }
        it.item = it.table->buckets[it.bucket];
    }
    while (it.item != 0) {
        item = it.item;
        it = fn_82FFE000(&self->table, &it);
        item->vtbl->Release(item);
    }
    if (self->extra != 0) {
        self->extra->vtbl->Release(self->extra);
        self->extra = 0;
    }
}

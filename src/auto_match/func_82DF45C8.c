typedef struct Item_82DF45C8 {
    struct ItemVt_82DF45C8 *vt;
    int pad4[2];
    unsigned char flags;
} Item_82DF45C8;

typedef struct ItemVt_82DF45C8 {
    void *slot[3];
    void (*fire)(Item_82DF45C8 *self);
} ItemVt_82DF45C8;

typedef struct Owner_82DF45C8 {
    char pad0[0x2c];
    Item_82DF45C8 **items;
    int count;
} Owner_82DF45C8;

extern void fn_82CE4118(Item_82DF45C8 *item);

static __forceinline void Fire(Item_82DF45C8 *item)
{
    unsigned char *flags = &item->flags;
    item->vt->fire(item);
    *flags |= 1;
}

void fn_82DF45C8(Owner_82DF45C8 *owner)
{
    Owner_82DF45C8 *self = owner;
    int *count = &self->count;
    int i;
    int n = *count;

    for (i = 0; i < n; i++) {
        Item_82DF45C8 *item = self->items[i];
        if ((item->flags & 1) == 0) {
            Fire(item);
        }
        fn_82CE4118(item);
    }
    *count = 0;
}

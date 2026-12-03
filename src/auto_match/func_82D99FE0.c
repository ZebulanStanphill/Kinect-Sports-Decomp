typedef struct Item_82D99FE0 Item_82D99FE0;
typedef struct Owner_82D99FE0 Owner_82D99FE0;

typedef struct {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void (*fn10)(Item_82D99FE0 *self, Owner_82D99FE0 *owner);
} ItemVtbl_82D99FE0;

struct Item_82D99FE0 {
    ItemVtbl_82D99FE0 *vt;
};

struct Owner_82D99FE0 {
    unsigned char pad[0x98];
    Item_82D99FE0 **items;
    int count;
};

void fn_82D99FE0(Owner_82D99FE0 *o)
{
    int i;
    Item_82D99FE0 *item;

    for (i = o->count - 1; i >= 0; i--) {
        if (o->items[i]) {
            item = o->items[i];
            item->vt->fn10(item, o);
        }
    }
}

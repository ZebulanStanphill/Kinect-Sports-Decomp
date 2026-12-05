struct Item_826C8620;

typedef struct ItemVtbl_826C8620 {
    void *slots[41];
    void (*Set)(struct Item_826C8620 *item, int value);
} ItemVtbl_826C8620;

typedef struct Item_826C8620 {
    ItemVtbl_826C8620 *vtbl;
} Item_826C8620;

typedef struct Obj_826C8620 {
    char pad0[0x8c];
    unsigned int : 14;
    unsigned int mode : 2;
    unsigned int : 16;
    char pad90[0x18];
    Item_826C8620 **items;
    unsigned int count;
} Obj_826C8620;

void fn_826C8620(Obj_826C8620 *self, int value)
{
    Obj_826C8620 *obj = self;
    unsigned int i;
    unsigned int n;

    obj->mode = (unsigned char)value;
    n = obj->count;
    for (i = 0; i < n; i++) {
        Item_826C8620 *item = obj->items[i];
        item->vtbl->Set(item, value);
    }
}

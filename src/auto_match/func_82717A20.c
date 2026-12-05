struct Item_82717A20;

typedef struct ItemVtbl_82717A20 {
    void *slots[41];
    void (*Set)(struct Item_82717A20 *item, int value);
} ItemVtbl_82717A20;

typedef struct Item_82717A20 {
    ItemVtbl_82717A20 *vtbl;
} Item_82717A20;

typedef struct Obj_82717A20 {
    char pad0[0x8c];
    unsigned int : 14;
    unsigned int mode : 2;
    unsigned int : 16;
    char pad90[0x14];
    Item_82717A20 **items;
    unsigned int count;
} Obj_82717A20;

void fn_82717A20(Obj_82717A20 *self, int value)
{
    Obj_82717A20 *obj = self;
    unsigned int i;
    unsigned int n;

    self->mode = (unsigned char)value;
    n = self->count;
    for (i = 0; i < n; i++) {
        Item_82717A20 *item = obj->items[i];
        if (item != 0) {
            item->vtbl->Set(item, value);
        }
    }
}

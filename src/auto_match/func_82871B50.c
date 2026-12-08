typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    int pad;
    struct Item *item;
} ListNode;

typedef struct ItemVtbl {
    char pad[0x4c];
    unsigned int (*getId)(struct Item *self);
    void (*setValue)(struct Item *self, int *value);
} ItemVtbl;

typedef struct Item {
    ItemVtbl *vtbl;
} Item;

typedef struct Obj {
    char pad[0x8];
    ListNode *list1;
    char pad0c[0x28 - 0xc];
    ListNode *list2;
} Obj;

extern void fn_8259BDA8(ListNode **it);

int fn_82871B50(Obj *o, unsigned int id)
{
    ListNode *it;
    Item *item;
    int value;

    for (it = o->list1->next; it != o->list1; fn_8259BDA8(&it)) {
        item = it->item;
        if (item != 0 && item->vtbl->getId(item) == id) {
            value = 0;
            item->vtbl->setValue(item, &value);
        }
    }
    for (it = o->list2->next; it != o->list2; fn_8259BDA8(&it)) {
        item = it->item;
        if (item != 0 && item->vtbl->getId(item) == id) {
            value = 0;
            item->vtbl->setValue(item, &value);
        }
    }
    return 0x20110000;
}

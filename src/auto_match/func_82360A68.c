typedef struct Elem_82360A68 {
    int pad0;
    int pad4;
    unsigned int count;
} Elem_82360A68;

typedef struct Obj_82360A68 {
    Elem_82360A68 **arr;
    int pad4;
    int pad8;
    int padC;
    int idx;
} Obj_82360A68;

typedef struct Sub_82360A68 {
    char pad[0x2c0];
    char block[0x24];
    void *ptr2e4;
} Sub_82360A68;

typedef struct Item_82360A68 {
    char pad[0x118];
    Sub_82360A68 *sub;
} Item_82360A68;

typedef struct Owner_82360A68 {
    int pad0;
    int pad4;
    Obj_82360A68 ***list;
} Owner_82360A68;

extern Item_82360A68 *fn_822ABA88(Elem_82360A68 *e, unsigned int i);
extern void fn_8234B0C8(void *p, int a, float f);
extern void fn_827F5708(void *p, float f);

void fn_82360A68(Owner_82360A68 *owner, int slot, int param)
{
    Obj_82360A68 *obj = (*owner->list)[slot];
    Elem_82360A68 *elem = obj->arr[obj->idx];
    unsigned int i = 0;

    if (elem->count > 0) {
        do {
            Item_82360A68 *item = fn_822ABA88(elem, i);
            if (item->sub->ptr2e4 != 0) {
                fn_827F5708(item->sub->ptr2e4, 1.0f);
            }
            fn_8234B0C8(item->sub->block, param, 0.0f);
            i++;
            elem = obj->arr[obj->idx];
        } while (i < elem->count);
    }
}

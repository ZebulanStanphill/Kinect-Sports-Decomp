typedef struct Item_82E30238 Item_82E30238;

typedef struct ItemVtable_82E30238 {
    void *slot0;
    void *slot4;
    unsigned int (*Release)(Item_82E30238 *self); /* 0x08 */
    void *slots0c[31];
    unsigned short (*GetOrder)(Item_82E30238 *self); /* 0x88 */
} ItemVtable_82E30238;

struct Item_82E30238 {
    ItemVtable_82E30238 *vtable;
};

typedef struct List_82E30238 {
    unsigned char pad0[0x68];
    unsigned int count; /* 0x68 */
} List_82E30238;

typedef struct Queue_82E30238 {
    unsigned char pad0[0x54];
    unsigned char lock[0x40]; /* 0x54 */
    List_82E30238 items;      /* 0x94 */
} Queue_82E30238;

extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern int fn_82E2F3F8(List_82E30238 *list, unsigned int index, Item_82E30238 **out);
extern int fn_82E2E188(List_82E30238 *list, unsigned int index, Item_82E30238 *item);
extern int fn_82E2F460(List_82E30238 *list, unsigned int index, Item_82E30238 *item);
extern int fn_82E2DF38(List_82E30238 *list, Item_82E30238 *item, Item_82E30238 **outIndex);

static __forceinline int SetAt(List_82E30238 *list, unsigned int index, Item_82E30238 *item)
{
    if (index >= list->count) {
        return 0;
    }
    return fn_82E2E188(list, index, item);
}

int fn_82E30238(Queue_82E30238 *self, Item_82E30238 *item)
{
    void *lock;
    unsigned int i;
    Item_82E30238 *current;
    Item_82E30238 *found;
    int hr;
    unsigned short order;
    int ok;

    lock = self->lock;
    i = 0;
    current = 0;
    hr = 0;
    fn_82E50CB8(lock);
    order = item->vtable->GetOrder(item);
    for (; i < self->items.count; i++) {
        if (fn_82E2F3F8(&self->items, i, &current) == 0) {
            goto outOfMemory;
        }
        found = current;
        if (found == 0) {
            hr = 0xC00D36BB;
            goto done;
        }
        if (found->vtable->GetOrder(found) == order) {
            found->vtable->Release(found);
            if (SetAt(&self->items, i, item) != 0) {
                goto done;
            }
            goto outOfMemory;
        }
        if (found->vtable->GetOrder(found) > order) {
            if (fn_82E2F460(&self->items, i, item) != 0) {
                goto done;
            }
            goto outOfMemory;
        }
    }
    ok = fn_82E2DF38(&self->items, item, &current);
check:
    if (ok == 0) {
    outOfMemory:
        hr = 0x8007000E;
    }
done:
    fn_82E50F10(lock);
    return hr;
}

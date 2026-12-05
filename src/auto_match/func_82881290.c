typedef struct Item_82881290 Item_82881290;

typedef struct Hook_82881290 {
    struct Hook_82881290 *next; // 0x0
} Hook_82881290;

typedef struct ItemVtable_82881290 {
    void *slot0;
    void *(*getTarget)(Item_82881290 *self); // 0x4
} ItemVtable_82881290;

struct Item_82881290 {
    ItemVtable_82881290 *vtable; // 0x0
    int pad4;                    // 0x4
    Hook_82881290 hook;          // 0x8
    char padc[0xc];
    void *owner; // 0x18
};

typedef struct Iterator_82881290 {
    Hook_82881290 *node;
} Iterator_82881290;

extern void fn_82888170(void *p, int a, int b, int c);
extern void fn_82888228(void *p, int a, int b);

static __forceinline Item_82881290 *Deref(Iterator_82881290 *it)
{
    return (Item_82881290 *)((char *)it->node - 8);
}

int fn_82881290(Iterator_82881290 *first, Iterator_82881290 *last, int func)
{
    for (; first->node != last->node; first->node = first->node->next) {
        Item_82881290 *item = Deref(first);

        fn_82888170(item->owner, 2, 0x2b, 1);
        fn_82888228(item->vtable->getTarget(item), 0x2b, 1);
    }
    return func;
}

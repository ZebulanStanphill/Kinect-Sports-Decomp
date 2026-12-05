typedef struct Item_82EE9710 Item_82EE9710;

typedef struct ItemVt_82EE9710 {
    void *slot0;
    void *slot4;
    void (*release)(Item_82EE9710 *);
} ItemVt_82EE9710;

struct Item_82EE9710 {
    ItemVt_82EE9710 *vt;
};

typedef struct Node_82EE9710 {
    struct Node_82EE9710 *next;
    struct Node_82EE9710 *prev;
    int f8;
    Item_82EE9710 *item;
} Node_82EE9710;

typedef struct List_82EE9710 {
    unsigned count;
    Node_82EE9710 *head;
} List_82EE9710;

typedef struct Obj_82EE9710 {
    char pad0[0x4c];
    int f4c;
    char pad50[0x70 - 0x50];
    void *handle;
    char pad74[0x1098 - 0x74];
    List_82EE9710 list;
} Obj_82EE9710;

extern void fn_82A1E658(void *handle);
extern void fn_82A29A38(void);
extern void fn_82E4FE40(Node_82EE9710 *node);
extern void fn_82EE9FF0(Obj_82EE9710 *o);

static __forceinline Node_82EE9710 *PopFront_82EE9710(List_82EE9710 *list)
{
    Node_82EE9710 *node = list->head;
    Node_82EE9710 *next;
    Node_82EE9710 *prev;
    list->count--;
    next = node->next;
    prev = node->prev;
    prev->next = next;
    next->prev = prev;
    return node;
}

void fn_82EE9710(Obj_82EE9710 *o)
{
    Node_82EE9710 *node;

    if (o->f4c != 0) {
        fn_82A29A38();
    } else {
        if (o->handle != 0) {
            fn_82A1E658(o->handle);
            o->handle = 0;
        }
        while (o->list.count != 0) {
            node = PopFront_82EE9710(&o->list);
            if (node->item != 0) {
                node->item->vt->release(node->item);
                node->item = 0;
            }
            fn_82E4FE40(node);
        }
        fn_82EE9FF0(o);
    }
}

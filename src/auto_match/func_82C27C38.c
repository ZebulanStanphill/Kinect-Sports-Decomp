typedef struct Item_82C27C38 {
    int a;
    int b;
    unsigned __int64 key;
} Item_82C27C38;

typedef struct Node_82C27C38 {
    Item_82C27C38 *item;
    unsigned int flag;
    struct Node_82C27C38 *next;
    struct Node_82C27C38 *prev;
} Node_82C27C38;

typedef struct Cb_82C27C38 {
    int a;
    int b;
    int (*fn)(struct Cb_82C27C38 *self, Item_82C27C38 *item);
} Cb_82C27C38;

typedef struct Obj_82C27C38 {
    char pad0[0x10];
    Node_82C27C38 *head;
    Node_82C27C38 *tail;
    unsigned int count;
    char pad1c[0x48 - 0x1c];
    int x48;
    Cb_82C27C38 *cb;
    char pad50[0x8c - 0x50];
    int x8c;
    int x90;
} Obj_82C27C38;

typedef struct Outer_82C27C38 {
    char pad0[0x2c];
    Obj_82C27C38 *obj;
} Outer_82C27C38;

extern int fn_82C10B28(int a, int b, Node_82C27C38 **node);

int fn_82C27C38(Outer_82C27C38 *self, unsigned __int64 limit)
{
    Obj_82C27C38 *o = self->obj;
    Node_82C27C38 *node = 0;
    Node_82C27C38 *next;
    int hr = 0;

    if (o->count == 0)
        return hr;

    for (node = o->head->next; node != 0; node = next) {
        if (node->item->key > limit)
            break;
        next = node->next;
        if (node->flag == 0) {
            hr = o->cb->fn(o->cb, node->item);
            if (hr < 0)
                break;
            o->x90 = o->x90 - o->x8c;
            node->prev->next = node->next;
            if (node->next != 0)
                node->next->prev = node->prev;
            else
                o->tail = node->prev;
            if (--o->count == 0) {
                o->head->next = 0;
                o->tail = 0;
            }
            hr = fn_82C10B28(o->x48, 0x1d, &node);
            if (hr < 0)
                break;
        }
    }
    return hr;
}

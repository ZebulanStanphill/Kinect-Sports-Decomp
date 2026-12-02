typedef struct Item_82C29390 {
    int pad0;
    int pad4;
    unsigned __int64 time;
} Item_82C29390;

typedef struct Node_82C29390 {
    Item_82C29390 *item;
    unsigned int flag;
    struct Node_82C29390 *next;
    struct Node_82C29390 *prev;
} Node_82C29390;

typedef struct Iface_82C29390 {
    int pad0;
    int pad4;
    int (*fn)(struct Iface_82C29390 *self, Item_82C29390 *item);
} Iface_82C29390;

typedef struct Obj_82C29390 {
    char pad0[0x10];
    Node_82C29390 *head;
    Node_82C29390 *tail;
    unsigned int count;
    char pad1c[0x30 - 0x1c];
    int handle;
    Iface_82C29390 *iface;
    char pad38[0x74 - 0x38];
    int size;
    int total;
} Obj_82C29390;

typedef struct Owner_82C29390 {
    char pad0[0x2c];
    Obj_82C29390 *obj;
} Owner_82C29390;

extern int fn_82C10B28(int handle, int code, Node_82C29390 **node);

int fn_82C29390(Owner_82C29390 *self, unsigned __int64 t)
{
    Obj_82C29390 *obj = self->obj;
    Node_82C29390 *node = 0;
    Node_82C29390 *next;
    int hr = 0;

    if (obj->count == 0)
        return hr;

    for (node = obj->head->next; node != 0; node = next) {
        if (node->item->time < t)
            break;
        next = node->next;
        if (node->flag != 0)
            continue;
        hr = obj->iface->fn(obj->iface, node->item);
        if (hr < 0)
            break;
        obj->total = obj->total - obj->size;
        node->prev->next = node->next;
        if (node->next != 0)
            node->next->prev = node->prev;
        else
            obj->tail = node->prev;
        if (--obj->count == 0) {
            obj->head->next = 0;
            obj->tail = 0;
        }
        hr = fn_82C10B28(obj->handle, 0x1e, &node);
        if (hr < 0)
            break;
    }
    return hr;
}

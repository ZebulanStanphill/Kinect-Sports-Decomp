typedef struct Item_82A46368 {
    char pad0[0x18];
    int id; /* 0x18 */
} Item_82A46368;

typedef struct Node_82A46368 {
    Item_82A46368 *item;
    struct Node_82A46368 *next;
} Node_82A46368;

typedef struct Obj_82A46368 {
    char pad0[0x8c];
    char registry[0x1c4 - 0x8c]; /* 0x8c */
    int x1c4;
    int x1c8;
    int x1cc;
    int x1d0;
    char pad1d4[0x264 - 0x1d4];
    int flushed; /* 0x264 */
    char pad268[0x270 - 0x268];
    char active[0x288 - 0x270]; /* 0x270 */
    Node_82A46368 *head;        /* 0x288 */
    int x28c;
    unsigned int activeCount; /* 0x290 */
    int x294;
    char pending[0x2b8 - 0x298]; /* 0x298 */
    unsigned int pendingCount;   /* 0x2b8 */
} Obj_82A46368;

extern Item_82A46368 *fn_82A40BA8(void *list);
extern void fn_82A43A30(void *registry, int id, int flag);
extern void fn_82A47B28(void *list, Node_82A46368 *node);
extern void fn_82A4F4E0(void *p);

static __forceinline Item_82A46368 *Next_82A46368(Node_82A46368 **pos)
{
    Node_82A46368 *node = *pos;
    Item_82A46368 *item;
    if (node != 0) {
        *pos = node->next;
        item = node->item;
    } else {
        item = 0;
    }
    return item;
}

void fn_82A46368(Obj_82A46368 *p, int *started)
{
    int wasStarted = *started;

    *started = 0;
    if (p->activeCount != 0) {
        Node_82A46368 *node = p->head;
        if (wasStarted != 0) {
            if (node != 0)
                node = node->next;
        } else {
            *started = 1;
            p->x1c4 = 0;
            p->x1c8 = 0;
            p->x1d0 = 0;
        }
        while (node != 0) {
            Node_82A46368 *cur = node;
            Item_82A46368 *item = Next_82A46368(&node);
            fn_82A47B28(p->active, cur);
            fn_82A43A30(p->registry, item->id, 0);
            fn_82A4F4E0(item);
        }
    }
    p->flushed = 1;
    while (p->pendingCount != 0) {
        Item_82A46368 *item = fn_82A40BA8(p->pending);
        if (item != 0) {
            fn_82A43A30(p->registry, item->id, 0);
            fn_82A4F4E0(item);
        }
    }
}

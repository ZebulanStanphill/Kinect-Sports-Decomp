typedef struct Node_82FA9E80 {
    char pad0[0xc];
    struct Node_82FA9E80 *parent;   /* 0x0c */
} Node_82FA9E80;

typedef struct Item_82FA9E80 Item_82FA9E80;
typedef struct ItemVtbl_82FA9E80 {
    void *(*get)(Item_82FA9E80 *self, unsigned int *size);  /* 0x00 */
} ItemVtbl_82FA9E80;
struct Item_82FA9E80 {
    ItemVtbl_82FA9E80 *vt;
};

typedef struct Source_82FA9E80 Source_82FA9E80;
typedef struct SourceVtbl_82FA9E80 {
    void *pad0[6];
    Item_82FA9E80 *(*create)(Source_82FA9E80 *self);        /* 0x18 */
} SourceVtbl_82FA9E80;
struct Source_82FA9E80 {
    SourceVtbl_82FA9E80 *vt;
};

typedef struct Handler_82FA9E80 Handler_82FA9E80;
typedef struct HandlerVtbl_82FA9E80 {
    void *pad0[3];
    void *(*lookup)(Handler_82FA9E80 *self, Node_82FA9E80 *node, Item_82FA9E80 **item, unsigned int *size);  /* 0x0c */
} HandlerVtbl_82FA9E80;
struct Handler_82FA9E80 {
    HandlerVtbl_82FA9E80 *vt;
    int pad4[2];
    unsigned int size;              /* 0x0c */
    unsigned char cached;           /* 0x10 */
};

typedef struct Obj_82FA9E80 {
    int pad0;
    Handler_82FA9E80 *handler;      /* 0x04 */
    int pad8;
    unsigned int size;              /* 0x0c */
    int pad10;
    Node_82FA9E80 *root;            /* 0x14 */
    int pad18;
    Source_82FA9E80 *source;        /* 0x1c */
} Obj_82FA9E80;

extern void *fn_82FAD0A8(Item_82FA9E80 *item);

static __forceinline unsigned char HasAncestor(Node_82FA9E80 *node, Node_82FA9E80 *root)
{
    Node_82FA9E80 *n = node;

    do {
        n = n->parent;
        if (n == root)
            return 1;
    } while (n != 0);
    return 0;
}

void *fn_82FA9E80(Obj_82FA9E80 *self, Node_82FA9E80 *node, Item_82FA9E80 **item, unsigned int *size)
{
    Source_82FA9E80 *source = self->source;
    Handler_82FA9E80 *handler;

    if ((int)source != 0 && (node == self->root || !HasAncestor(node, self->root))) {
        *item = source->vt->create(source);
        if (*item != 0) {
            *size = self->size;
            return fn_82FAD0A8(*item);
        }
        return 0;
    }
    handler = self->handler;
    if (handler != 0) {
        if (self->handler->cached) {
            *size = handler->size;
            return handler;
        }
        return handler->vt->lookup(handler, node, item, size);
    }
    return (*item)->vt->get(*item, size);
}

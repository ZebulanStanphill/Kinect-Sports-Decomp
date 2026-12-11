typedef struct NodeList_82BB6C20 NodeList_82BB6C20;

typedef struct Node_82BB6C20 {
    const void *vtable;      /* 0x00 */
    int f4;                  /* 0x04 */
    int f8;                  /* 0x08 */
    int fc;                  /* 0x0C */
    float weight;            /* 0x10 */
    int f14;                 /* 0x14 */
    int f18;                 /* 0x18 */
    int f1c;                 /* 0x1C */
    int f20;                 /* 0x20 */
    int f24;                 /* 0x24 */
    unsigned int key;        /* 0x28 */
    unsigned int index;      /* 0x2C */
    NodeList_82BB6C20 *uses; /* 0x30 */
    NodeList_82BB6C20 *defs; /* 0x34 */
    unsigned char scheduled; /* 0x38 */
    int f3c;                 /* 0x3C */
    int f40;                 /* 0x40 */
} Node_82BB6C20;

typedef struct NodeBlock_82BB6C20 {
    int heap;
    Node_82BB6C20 node;
} NodeBlock_82BB6C20;

typedef struct ListBlock_82BB6C20 {
    int heap;
    char list[0x10];
} ListBlock_82BB6C20;

struct NodeList_82BB6C20 {
    unsigned int capacity;
    unsigned int size;
    Node_82BB6C20 **data;
};

typedef struct Compiler_82BB6C20 {
    char pad0[0x5b0];
    int heap; /* 0x5B0 */
} Compiler_82BB6C20;

typedef struct Scheduler_82BB6C20 {
    Compiler_82BB6C20 *compiler; /* 0x00 */
    char pad4[0x10];
    NodeList_82BB6C20 *nodes; /* 0x14 */
} Scheduler_82BB6C20;

extern const char lbl_820E0214[];

extern void *fn_82B7BD28(int heap, int size);
extern Node_82BB6C20 **fn_82BC0088(NodeList_82BB6C20 *list, unsigned int index);
extern void *fn_82BA03B8(void *list, int heap);

static __forceinline Node_82BB6C20 **At(NodeList_82BB6C20 *list, unsigned int index)
{
    Node_82BB6C20 **entry;

    if (index < list->size) {
        entry = &list->data[index];
    } else {
        entry = fn_82BC0088(list, index);
    }
    return entry;
}

static __forceinline Node_82BB6C20 *ConstructNode(Node_82BB6C20 *node, unsigned int key, unsigned int index)
{
    node->weight = 0.0f;
    node->f4 = 0;
    node->f8 = 0;
    node->vtable = lbl_820E0214;
    node->f1c = -1;
    node->f20 = 0;
    node->f24 = 0;
    node->key = key;
    node->index = index;
    node->uses = 0;
    node->defs = 0;
    node->scheduled = 0;
    node->f3c = 0;
    node->f40 = 0;
    node->fc = 0;
    node->f14 = 0;
    node->f18 = 0;
    return node;
}

static __forceinline NodeList_82BB6C20 *MakeList(Scheduler_82BB6C20 *self, ListBlock_82BB6C20 *block)
{
    char *list = block->list;
    if (list != 0) {
        fn_82BA03B8(list, self->compiler->heap);
        return (NodeList_82BB6C20 *)list;
    }
    return 0;
}

Node_82BB6C20 *fn_82BB6C20(Scheduler_82BB6C20 *self, unsigned int key)
{
    unsigned int i;
    int heap;
    NodeBlock_82BB6C20 *nodeBlock;
    ListBlock_82BB6C20 *listBlock;
    Node_82BB6C20 *memory;
    Node_82BB6C20 *node;
    void *list;
    NodeList_82BB6C20 *nodes;

    for (i = 0; i < self->nodes->size; i++) {
        if ((*At(self->nodes, i))->key == key) {
            return *At(self->nodes, i);
        }
    }
    heap = self->compiler->heap;
    nodeBlock = (NodeBlock_82BB6C20 *)fn_82B7BD28(heap, sizeof(NodeBlock_82BB6C20));
    nodeBlock->heap = heap;
    memory = &nodeBlock->node;
    if (memory != 0) {
        node = ConstructNode(memory, key, self->nodes->size);
    } else {
        node = 0;
    }
    node->scheduled = 0;
    heap = self->compiler->heap;
    listBlock = (ListBlock_82BB6C20 *)fn_82B7BD28(heap, sizeof(ListBlock_82BB6C20));
    listBlock->heap = heap;
    list = listBlock->list;
    if (list != 0) {
        fn_82BA03B8(list, self->compiler->heap);
    } else {
        list = 0;
    }
    node->defs = (NodeList_82BB6C20 *)list;
    heap = self->compiler->heap;
    listBlock = (ListBlock_82BB6C20 *)fn_82B7BD28(heap, sizeof(ListBlock_82BB6C20));
    listBlock->heap = heap;
    node->uses = MakeList(self, listBlock);
    nodes = self->nodes;
    *At(nodes, nodes->size) = node;
    return node;
}

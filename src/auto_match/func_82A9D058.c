typedef struct Array_82A9D058 {
    int data;
    unsigned int count;
    unsigned int capacity;
} Array_82A9D058;

typedef struct Leaf_82A9D058 {
    char pad[0x10];
    Array_82A9D058 list;
} Leaf_82A9D058;

typedef struct Branch_82A9D058 {
    char pad[0xc];
    Array_82A9D058 leaves;
} Branch_82A9D058;

typedef struct Pair_82A9D058 {
    char pad[8];
    Array_82A9D058 list;
} Pair_82A9D058;

typedef struct Node_82A9D058 {
    char pad[0x114];
    Array_82A9D058 a114;
    Array_82A9D058 a120;
    Array_82A9D058 a12c;
    Array_82A9D058 a138;
    Array_82A9D058 a144;
    char x150[0x10];
    Array_82A9D058 a160;
    Array_82A9D058 a16c;
    Array_82A9D058 pairs;
    void *buffer;
    int pad188;
    Array_82A9D058 a18c;
    Array_82A9D058 a198;
    Array_82A9D058 a1a4;
    Array_82A9D058 a1b0;
    Array_82A9D058 branches;
    char pad1c8[0x14];
} Node_82A9D058;

typedef struct Slot_82A9D058 {
    char pad[0x110];
    void *buffer;
} Slot_82A9D058;

typedef struct Owner_82A9D058 {
    void *vtable;
    Array_82A9D058 slots;
    Array_82A9D058 nodes;
    int pad1c;
    Array_82A9D058 a20;
    Array_82A9D058 a2c;
    Array_82A9D058 a38;
    char pad44[0x40];
    void *buffer;
} Owner_82A9D058;

extern char lbl_820D2B34[];
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82A9CEE8(Array_82A9D058 *a);
extern void fn_82935258(void *p);
extern void fn_82AAC760(Array_82A9D058 *a, void *data);

static __forceinline Node_82A9D058 *BeginNode(Array_82A9D058 *a)
{
    return (Node_82A9D058 *)a->data;
}

static __forceinline Node_82A9D058 *EndNode(Array_82A9D058 *a)
{
    return (Node_82A9D058 *)a->data + a->count;
}

static __forceinline Pair_82A9D058 *BeginPair(Array_82A9D058 *a)
{
    return (Pair_82A9D058 *)a->data;
}

static __forceinline Pair_82A9D058 *EndPair(Array_82A9D058 *a)
{
    return (Pair_82A9D058 *)a->data + a->count;
}

static __forceinline Branch_82A9D058 *BeginBranch(Array_82A9D058 *a)
{
    return (Branch_82A9D058 *)a->data;
}

static __forceinline Branch_82A9D058 *EndBranch(Array_82A9D058 *a)
{
    return (Branch_82A9D058 *)a->data + a->count;
}

static __forceinline Leaf_82A9D058 *BeginLeaf(Array_82A9D058 *a)
{
    return (Leaf_82A9D058 *)a->data;
}

static __forceinline Leaf_82A9D058 *EndLeaf(Array_82A9D058 *a)
{
    return (Leaf_82A9D058 *)a->data + a->count;
}

static __forceinline Slot_82A9D058 *BeginSlot(Array_82A9D058 *a)
{
    return (Slot_82A9D058 *)a->data;
}

static __forceinline Slot_82A9D058 *EndSlot(Array_82A9D058 *a)
{
    return (Slot_82A9D058 *)a->data + a->count;
}

static __forceinline void FreeArray(Array_82A9D058 *a)
{
    if ((void *)a->data != 0) {
        fn_82AAC760(a, (void *)a->data);
    }
}

void fn_82A9D058(Owner_82A9D058 *self)
{
    Node_82A9D058 *node;
    Pair_82A9D058 *pair;
    Branch_82A9D058 *b;
    Leaf_82A9D058 *leaf;
    Slot_82A9D058 *slot;

    self->vtable = lbl_820D2B34;
    for (node = BeginNode(&self->nodes); node < EndNode(&self->nodes); node++) {
        fn_8265C990(node->buffer, 0x24870000);
        fn_82A9CEE8(&node->a114);
        fn_82A9CEE8(&node->a120);
        fn_82A9CEE8(&node->a12c);
        fn_82A9CEE8(&node->a138);
        fn_82A9CEE8(&node->a144);
        fn_82935258(node->x150);
        fn_82A9CEE8(&node->a160);
        fn_82A9CEE8(&node->a16c);
        for (pair = BeginPair(&node->pairs); pair < EndPair(&node->pairs); pair++) {
            fn_82A9CEE8(&pair->list);
        }
        fn_82A9CEE8(&node->pairs);
        fn_82A9CEE8(&node->a18c);
        fn_82A9CEE8(&node->a198);
        fn_82A9CEE8(&node->a1a4);
        fn_82A9CEE8(&node->a1b0);
        for (b = BeginBranch(&node->branches); b < EndBranch(&node->branches); b++) {
            for (leaf = BeginLeaf(&b->leaves); leaf < EndLeaf(&b->leaves); leaf++) {
                fn_82A9CEE8(&leaf->list);
            }
            fn_82A9CEE8(&b->leaves);
        }
        fn_82A9CEE8(&node->branches);
    }
    for (slot = BeginSlot(&self->slots); slot < EndSlot(&self->slots); slot++) {
        if (slot->buffer != 0) {
            fn_8265C990(slot->buffer, 0x24870000);
            slot->buffer = 0;
        }
    }
    fn_8265C990(self->buffer, 0x24870000);
    self->buffer = 0;
    FreeArray(&self->a38);
    FreeArray(&self->a2c);
    FreeArray(&self->a20);
    FreeArray(&self->nodes);
    FreeArray(&self->slots);
}

typedef struct Node_82690A98 Node_82690A98;

struct Node_82690A98 {
    Node_82690A98 *prev; /* 0x00 */
    Node_82690A98 *next; /* 0x04 */
    unsigned char pad8[0x4];
    unsigned short size; /* 0x0c */
    unsigned char padE[0x2];
    unsigned int largeSize; /* 0x10 */
};

typedef struct ListBin_82690A98 {
    unsigned int mask;        /* 0x00 */
    Node_82690A98 *roots[32]; /* 0x04 */
} ListBin_82690A98;

typedef struct Heap_82690A98 {
    ListBin_82690A98 small;   /* 0x000 */
    ListBin_82690A98 medium;  /* 0x084 */
    unsigned char tree[0x84]; /* 0x108 */
    unsigned int total;       /* 0x18c */
} Heap_82690A98;

extern void fn_826905F8(void *tree, Node_82690A98 *node);

static __forceinline void PullNode_82690A98(ListBin_82690A98 *self, unsigned int index, Node_82690A98 *node)
{
    Node_82690A98 *root = self->roots[index];

    if (node != root) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        return;
    }
    if (root != root->next) {
        self->roots[index] = root->next;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        return;
    }
    self->roots[index] = 0;
    self->mask &= ~(1u << index);
}

void fn_82690A98(Heap_82690A98 *heap, Node_82690A98 *node)
{
    unsigned int size = node->size;

    if (size >= 0x21) {
        size = node->largeSize;
    }
    heap->total -= size;
    if (size <= 0x20) {
        PullNode_82690A98(&heap->small, size - 1, node);
    } else if (size <= 0x40) {
        PullNode_82690A98(&heap->medium, size - 0x21, node);
    } else {
        fn_826905F8(heap->tree, node);
    }
}

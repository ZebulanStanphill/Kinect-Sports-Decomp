typedef struct Block_82A48EE8 {
    unsigned int addr;
    unsigned int size;
} Block_82A48EE8;

typedef struct Node_82A48EE8 {
    Block_82A48EE8 *data;
    struct Node_82A48EE8 *next;
} Node_82A48EE8;

typedef struct List_82A48EE8 {
    char pad0[0x6c];
    Node_82A48EE8 *head;
    char pad70[0x7c - 0x70];
} List_82A48EE8;

typedef struct Heap_82A48EE8 {
    List_82A48EE8 used;      /* 0x00 */
    List_82A48EE8 freeList;  /* 0x7c */
    char padF8[0x104 - 0xf8];
    unsigned int maxFree;    /* 0x104 */
} Heap_82A48EE8;

extern void fn_82A47CE0(List_82A48EE8 *list, Node_82A48EE8 *node);
extern void fn_82A48578(List_82A48EE8 *list, Block_82A48EE8 *block);
extern void fn_82A4F4E0(Block_82A48EE8 *block);

static __forceinline Node_82A48EE8 *listNext(Node_82A48EE8 *n)
{
    if (n == 0)
        return 0;
    return n->next;
}

void fn_82A48EE8(Heap_82A48EE8 *heap, unsigned int key)
{
    Node_82A48EE8 *node;
    Block_82A48EE8 *found;
    Node_82A48EE8 *foundNode;
    Block_82A48EE8 *prev;
    Block_82A48EE8 *nxt;
    Node_82A48EE8 *prevNode;
    Node_82A48EE8 *nextNode;
    unsigned int addr;
    unsigned int size;
    unsigned int m;

    found = 0;
    foundNode = 0;
    node = heap->used.head;
    while (node != 0) {
        if (node->data->addr == key) {
            found = node->data;
            foundNode = node;
            break;
        }
        node = listNext(node);
    }

    prev = 0;
    nxt = 0;
    prevNode = 0;
    nextNode = 0;
    node = heap->freeList.head;
    while (node != 0) {
        Block_82A48EE8 *b = node->data;
        if (b->size + b->addr == found->addr) {
            prev = b;
            prevNode = node;
        } else if (b->addr == found->size + found->addr) {
            nxt = b;
            nextNode = node;
        }
        node = listNext(node);
    }

    addr = found->addr;
    size = found->size;
    if (prev != 0) {
        size = prev->size + size;
        addr = prev->addr;
        fn_82A4F4E0(prev);
        fn_82A47CE0(&heap->freeList, prevNode);
    }
    if (nxt != 0) {
        size = nxt->size + size;
        fn_82A4F4E0(nxt);
        fn_82A47CE0(&heap->freeList, nextNode);
    }
    found->addr = addr;
    found->size = size;
    fn_82A47CE0(&heap->used, foundNode);
    fn_82A48578(&heap->freeList, found);
    m = heap->maxFree;
    if (m <= size)
        m = size;
    heap->maxFree = m;
}

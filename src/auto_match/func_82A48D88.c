typedef struct Block_82A48D88 {
    unsigned int address; /* 0x00 */
    unsigned int size;    /* 0x04 */
} Block_82A48D88;

typedef struct Node_82A48D88 {
    Block_82A48D88 *block;      /* 0x00 */
    struct Node_82A48D88 *next; /* 0x04 */
    struct Node_82A48D88 *prev; /* 0x08 */
} Node_82A48D88;

typedef struct BlockList_82A48D88 {
    char pool[0x6c];
    Node_82A48D88 *head; /* 0x6c */
    Node_82A48D88 *tail; /* 0x70 */
    unsigned int count;  /* 0x74 */
    char pad78[4];
} BlockList_82A48D88;

typedef struct Heap_82A48D88 {
    BlockList_82A48D88 used; /* 0x00 */
    BlockList_82A48D88 free; /* 0x7c */
    char padF8[0x104 - 0xf8];
    unsigned int largestFree; /* 0x104 */
} Heap_82A48D88;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *pool, unsigned int size, unsigned int tag, int flags);
extern Block_82A48D88 *fn_82A47CE0(BlockList_82A48D88 *list, Node_82A48D88 *node);
extern Node_82A48D88 *fn_82A48578(BlockList_82A48D88 *list, Block_82A48D88 *block);
extern void fn_82A4F4E0(void *p);

static Block_82A48D88 *NextBlock(Node_82A48D88 **it)
{
    Node_82A48D88 *node = *it;
    if (node != 0) {
        *it = node->next;
        return node->block;
    }
    return 0;
}

static Block_82A48D88 *InitBlock(Block_82A48D88 *block, unsigned int address, unsigned int size)
{
    block->size = size;
    block->address = address;
    return block;
}

unsigned int fn_82A48D88(Heap_82A48D88 *heap, unsigned int size)
{
    Block_82A48D88 *best = 0;
    unsigned int bestSize = 0xffffffff;
    Node_82A48D88 *bestNode = 0;
    Node_82A48D88 *node;
    Block_82A48D88 **slot;
    Block_82A48D88 *block;
    Block_82A48D88 *rest;
    void *memory;
    unsigned int blockSize;

    node = heap->free.head;
    while (node != 0) {
        slot = node ? &node->block : 0;
        blockSize = (*slot)->size;
        if (blockSize >= size && blockSize < bestSize) {
            best = *slot;
            bestSize = blockSize;
            bestNode = node;
        }
        if (node == 0) {
            break;
        }
        node = node->next;
    }
    fn_82A47CE0(&heap->free, bestNode);
    if (fn_82A48578(&heap->used, best) != 0) {
        if (bestSize != size) {
            best->size = size;
            memory = fn_82A3FF60(lbl_83219D50, 8, 0x20970000, 0);
            rest = memory != 0
                       ? InitBlock((Block_82A48D88 *)memory, best->size + best->address, bestSize - size)
                       : 0;
            if (rest == 0) {
                return 0;
            }
            if (fn_82A48578(&heap->free, rest) == 0) {
                fn_82A4F4E0(rest);
                return 0;
            }
        }
        if (bestSize == heap->largestFree) {
            node = heap->free.head;
            heap->largestFree = 0;
            while (node != 0) {
                block = NextBlock(&node);
                heap->largestFree = heap->largestFree > block->size ? heap->largestFree : block->size;
            }
        }
        return best->address;
    }
    return 0;
}

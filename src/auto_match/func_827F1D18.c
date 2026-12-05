typedef struct Node_827F1D18 {
    int value;
    struct Node_827F1D18 *prev;
    struct Node_827F1D18 *next;
} Node_827F1D18;

typedef struct Block_827F1D18 {
    Node_827F1D18 nodes[4];
    struct Block_827F1D18 *next;
} Block_827F1D18;

typedef struct Pool_827F1D18 {
    Block_827F1D18 *blocks;
    int pad4[4];
    Node_827F1D18 *free;
    char allocator[1];
} Pool_827F1D18;

extern Block_827F1D18 *fn_827F03F0(void *allocator, int size, int align);

/* Allocates a block of four nodes and splices them in front of the free list. */
void fn_827F1D18(Pool_827F1D18 *pool)
{
    Block_827F1D18 *block = fn_827F03F0(pool->allocator, sizeof(Block_827F1D18), 4);
    Node_827F1D18 *nodes = block->nodes;
    Node_827F1D18 *head;
    Node_827F1D18 *last;
    int i;

    block->next = pool->blocks;
    pool->blocks = block;
    for (i = 0; i < 4; i++) {
        nodes[i].prev = &nodes[i - 1];
        nodes[i].next = &nodes[i + 1];
    }
    head = pool->free;
    last = &nodes[3];
    nodes[0].prev = head->prev;
    last->next = pool->free;
    nodes[0].prev->next = nodes;
    last->next->prev = last;
    pool->free = nodes;
}

typedef struct Node_82A26920 {
    struct Node_82A26920 *next; /* 0x0 */
    unsigned int off;           /* 0x4 */
    unsigned int size;          /* 0x8 */
} Node_82A26920;

typedef struct Block_82A26920 {
    unsigned short size;     /* 0x0, in 16-byte units */
    unsigned short prevSize; /* 0x2 */
    unsigned char index;     /* 0x4 */
    unsigned char flags;     /* 0x5 */
} Block_82A26920;

typedef struct Heap_82A26920 Heap_82A26920;

typedef int (*Commit_82A26920)(Heap_82A26920 *heap, void **base, unsigned long *size);

struct Heap_82A26920 {
    char pad0[0x4c];
    Node_82A26920 *freeList; /* 0x4c */
    char pad50[0x584 - 0x50];
    Commit_82A26920 commit; /* 0x584 */
    char pad588[0x590 - 0x588];
    unsigned long flags; /* 0x590 */
};

typedef struct Pool_82A26920 {
    char pad0[0x18];
    Heap_82A26920 *heap;  /* 0x18 */
    unsigned int maxSize; /* 0x1c */
    char pad20[0x28 - 0x20];
    Block_82A26920 *first;  /* 0x28 */
    Block_82A26920 *end;    /* 0x2c */
    unsigned int committed; /* 0x30 */
    int count;              /* 0x34 */
    Node_82A26920 *head;    /* 0x38 */
    int pad3c;
    Block_82A26920 *last; /* 0x40 */
} Pool_82A26920;

extern int NtAllocateVirtualMemory(void **base, unsigned long *size, unsigned long type,
                                   unsigned long protect, unsigned long flags);

Block_82A26920 *fn_82A26920(Heap_82A26920 *heap, Pool_82A26920 *pool, unsigned long *size,
                            unsigned int address)
{
    Node_82A26920 *link = (Node_82A26920 *)&pool->head;
    Node_82A26920 *prev = 0;
    Node_82A26920 *n;
    Block_82A26920 *block;
    Block_82A26920 *scan;
    Block_82A26920 *before;
    void *base;
    int status;

    for (n = pool->head; n != 0; n = n->next) {
        if (n->size >= *size && (address == 0 || n->off == address)) {
            base = (void *)n->off;
            if (heap->commit != 0) {
                status = heap->commit(heap, &base, size);
            } else {
                status = NtAllocateVirtualMemory(&base, size, 0x60001000, 4, heap->flags);
            }
            if (status < 0) {
                return 0;
            }
            pool->committed -= *size >> 16;
            if (pool->maxSize == n->size) {
                pool->maxSize = 0;
            }
            block = (Block_82A26920 *)base;
            scan = pool->last;
            if ((scan->flags & 0x10) == 0 || (unsigned int)((char *)scan + (scan->size << 4)) != n->off) {
                if (prev == 0) {
                    scan = pool->first;
                } else {
                    scan = (Block_82A26920 *)(prev->size + prev->off);
                }
                if ((scan->flags & 0x10) == 0) {
                    do {
                        before = scan;
                        scan = (Block_82A26920 *)((char *)scan + (scan->size << 4));
                        if (scan >= pool->end || scan->size == 0) {
                            if (scan != block) {
                                return 0;
                            }
                            scan = before;
                            break;
                        }
                    } while ((scan->flags & 0x10) == 0);
                }
            }
            scan->flags &= ~0x10;
            n->off += *size;
            n->size -= *size;
            if (n->size == 0) {
                if (n->off == (unsigned int)pool->end) {
                    block->flags = 0x10;
                    pool->last = block;
                } else {
                    block->flags = 0;
                    pool->last = pool->first;
                }
                link->next = n->next;
                n->next = pool->heap->freeList;
                pool->heap->freeList = n;
                n->off = 0;
                n->size = 0;
                pool->count--;
            } else {
                block->flags = 0x10;
                pool->last = block;
            }
            block->index = scan->index;
            block->size = (unsigned short)(*size >> 4);
            block->prevSize = scan->size;
            if ((block->flags & 0x10) == 0) {
                ((Block_82A26920 *)((char *)block + (block->size << 4)))->prevSize = block->size;
            }
            if (pool->maxSize == 0) {
                for (n = pool->head; n != 0; n = n->next) {
                    if (n->size >= pool->maxSize) {
                        pool->maxSize = n->size;
                    }
                }
            }
            return block;
        }
        prev = n;
        link = n;
    }
    return 0;
}

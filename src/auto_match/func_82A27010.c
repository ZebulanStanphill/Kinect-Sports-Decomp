typedef struct ListEntry_82A27010 {
    struct ListEntry_82A27010 *next; /* 0x0 */
    struct ListEntry_82A27010 *prev; /* 0x4 */
} ListEntry_82A27010;

/* A free block: the sizes count 16-byte units. */
typedef struct FreeBlock_82A27010 {
    unsigned short size;         /* 0x0 */
    unsigned short previousSize; /* 0x2 */
    unsigned char segmentIndex;  /* 0x4 */
    unsigned char flags;         /* 0x5 */
    unsigned char pad6[2];       /* 0x6 */
    ListEntry_82A27010 link;     /* 0x8 */
} FreeBlock_82A27010;

typedef struct Segment_82A27010 {
    char pad00[0x2c];
    FreeBlock_82A27010 *lastValidEntry; /* 0x2c */
} Segment_82A27010;

typedef struct Heap_82A27010 {
    char pad000[0x30];
    unsigned int totalFreeSize;         /* 0x030 */
    char pad034[0x2c];                  /* 0x034 */
    Segment_82A27010 *segments[0x40];   /* 0x060 */
    unsigned int freeListsInUse[8];     /* 0x160 */
    ListEntry_82A27010 freeLists[0x80]; /* 0x180: [0] holds the large blocks, sorted by size */
} Heap_82A27010;

/* Cuts a run of free space into blocks of at most 0xf000 units and puts each
   on its free list. */
void fn_82A27010(Heap_82A27010 *heap, FreeBlock_82A27010 *block, unsigned int freeSize)
{
    unsigned short previousSize;
    unsigned short size;
    unsigned char flags;
    unsigned char segmentIndex;
    Segment_82A27010 *segment;
    ListEntry_82A27010 *head;
    ListEntry_82A27010 *next;
    ListEntry_82A27010 *prev;
    ListEntry_82A27010 *entry;

    previousSize = block->previousSize;
    segmentIndex = block->segmentIndex;
    segment = heap->segments[segmentIndex];
    flags = block->flags;
    heap->totalFreeSize += freeSize;
    while (freeSize != 0) {
        if (freeSize > 0xf000) {
            size = 0xf000;
            if (freeSize == 0xf001) {
                size -= 0x10;
            }
            block->flags = 0;
        } else {
            size = (unsigned short)freeSize;
            block->flags = flags;
        }
        block->previousSize = previousSize;
        block->segmentIndex = segmentIndex;
        block->size = size;
        block->flags &= ~7;
        if (size < 0x80) {
            next = &heap->freeLists[size];
            if (next->next == next) {
                heap->freeListsInUse[size >> 5] |= 1 << (size & 0x1f);
            }
        } else {
            head = &heap->freeLists[0];
            next = head->next;
            while (head != next) {
                if (size <= ((FreeBlock_82A27010 *)((char *)next - 8))->size) {
                    break;
                }
                next = next->next;
            }
        }
        entry = &block->link;
        prev = next->prev;
        entry->next = next;
        entry->prev = prev;
        prev->next = entry;
        next->prev = entry;
        previousSize = size;
        freeSize -= size;
        block = block + size;
        if (block >= segment->lastValidEntry) {
            return;
        }
    }
    if (!(flags & 0x10)) {
        block->previousSize = previousSize;
    }
}

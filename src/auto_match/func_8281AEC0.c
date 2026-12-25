typedef struct Block_8281AEC0 {
    char pad0[0x2c];
    short prev; /* 0x2c */
    short next; /* 0x2e */
    short link; /* 0x30 */
    char pad32[0x40 - 0x32];
} Block_8281AEC0;

typedef struct Heap_8281AEC0 Heap_8281AEC0;

typedef struct HeapVtbl_8281AEC0 {
    void *slots[11];
    void (*Walk)(Heap_8281AEC0 *self, void (*visit)(void), int arg); /* 0x2c */
} HeapVtbl_8281AEC0;

struct Heap_8281AEC0 {
    char pad0[0xc];
    unsigned int flags;    /* 0x0c */
    HeapVtbl_8281AEC0 *vt; /* 0x10 */
    char pad14[0x7c - 0x14];
    Block_8281AEC0 *blocks; /* 0x7c */
    short count;            /* 0x80 */
    short first;            /* 0x82 */
    short freeList;         /* 0x84 */
    char pad86[0x108 - 0x86];
    short usedList; /* 0x108 */
};

extern void fn_8281BA78(void);

static __forceinline short FindFirst_8281AEC0(const Heap_8281AEC0 *self, const Block_8281AEC0 *blocks)
{
    short index = self->usedList;
    short next;

    if (index == -1) {
        index = self->freeList;
    }
    while (index != -1) {
        next = blocks[index].prev;
        if (next == -1) {
            break;
        }
        index = next;
    }
    return index;
}

int fn_8281AEC0(Heap_8281AEC0 *heap)
{
    Block_8281AEC0 *blocks = heap->blocks;
    short cur;
    short i;

    for (cur = FindFirst_8281AEC0(heap, blocks); cur != -1; cur = blocks[cur].next) {
    }
    for (i = heap->first; i < heap->count; i++) {
    }
    for (cur = heap->usedList; cur != -1; cur = blocks[cur].link) {
    }
    for (cur = heap->freeList; cur != -1; cur = blocks[cur].link) {
    }
    for (cur = heap->usedList; cur != -1; cur = blocks[cur].link) {
    }
    if ((heap->flags & 4) != 0 && (heap->flags & 0x40) != 0) {
        heap->vt->Walk(heap, fn_8281BA78, 0);
    }
    return 0;
}

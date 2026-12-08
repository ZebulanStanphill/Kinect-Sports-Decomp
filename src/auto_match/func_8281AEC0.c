typedef struct Block_8281AEC0 {
    char pad0[0x2c];
    unsigned short child;   /* 0x2c */
    short sibling;          /* 0x2e */
    short next;             /* 0x30 */
    char pad32[0x40 - 0x32];
} Block_8281AEC0;

typedef struct Heap_8281AEC0 Heap_8281AEC0;

typedef struct HeapVtbl_8281AEC0 {
    void *slots[11];
    void (*Walk)(Heap_8281AEC0 *self, void (*visit)(void), int arg);   /* 0x2c */
} HeapVtbl_8281AEC0;

struct Heap_8281AEC0 {
    char pad0[0xc];
    unsigned int flags;             /* 0x0c */
    HeapVtbl_8281AEC0 *vt;          /* 0x10 */
    char pad14[0x7c - 0x14];
    Block_8281AEC0 *blocks;         /* 0x7c */
    short count;                    /* 0x80 */
    short first;                    /* 0x82 */
    short freeList;                 /* 0x84 */
    char pad86[0x108 - 0x86];
    unsigned short usedList;        /* 0x108 */
};

extern void fn_8281BA78(void);

int fn_8281AEC0(Heap_8281AEC0 *heap)
{
    unsigned int root = heap->usedList;
    Block_8281AEC0 *blocks = heap->blocks;
    unsigned short n = root;
    short cur;
    short i;

    if (root == 0xffff) {
        n = heap->freeList;
    }
    if ((short)n != -1) {
        do {
            cur = (short)n;
            n = blocks[cur].child;
        } while (n != 0xffff);
        for (; cur != -1; cur = blocks[cur].sibling) {
        }
    }
    for (i = heap->first; i < heap->count; i++) {
    }
    for (cur = (short)heap->usedList; cur != -1; cur = blocks[cur].next) {
    }
    for (cur = heap->freeList; cur != -1; cur = blocks[cur].next) {
    }
    for (cur = (short)heap->usedList; cur != -1; cur = blocks[cur].next) {
    }
    if ((heap->flags & 4) != 0 && (heap->flags & 0x40) != 0) {
        heap->vt->Walk(heap, fn_8281BA78, 0);
    }
    return 0;
}

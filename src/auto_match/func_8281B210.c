typedef void (*Handler_8281B210)(void);

typedef struct Ops_8281B210 {
    Handler_8281B210 alloc, contains, realloc, free, size, setDebug, getDebug, setAllocation;
    Handler_8281B210 setAlignment, check, checkAllocation, iterate, report, print;
    int ready;
} Ops_8281B210;

typedef struct Block_8281B210 {
    char links[0x20];
    void *base;
    unsigned size, reserved;
    short prev, next, left, right, index;
    char pad[6];
    int tail;
} Block_8281B210;

typedef struct Heap_8281B210 {
    char prefix[0x10];
    Ops_8281B210 *ops;
    char pad[0x18];
    unsigned admin, data, available;
    char gap[0x44];
    Block_8281B210 *blocks;
    unsigned short capacity, count, cursor, reserved;
    Block_8281B210 used, free;
    short last;
} Heap_8281B210;

extern Ops_8281B210 lbl_8320A5F8;
extern void *memset(void *, int, unsigned);
extern unsigned fn_82A1F248(void *);
extern void fn_82819110(Heap_8281B210 *, unsigned, unsigned);
extern void fn_8281C4B0(const char *, ...);
extern void fn_82822DC8(void *);
extern void fn_82822F60(void *, void *, Handler_8281B210, int);
extern void fn_8281B088(void), fn_8281A158(void), fn_8281AA88(void), fn_8281ADC8(void);
extern void fn_8281AFD8(void), fn_8281AB10(void), fn_8281AB58(void), fn_8281AE38(void);
extern void fn_8281AEC0(void), fn_8281A5C8(void), fn_8281ABA8(void), fn_8281ABE0(void);
extern void fn_82819260(void), fn_82819288(void);

void fn_8281B210(Heap_8281B210 **out, int count, Heap_8281B210 *heap, char *limit, char *start, char *end,
                 unsigned flags)
{
    unsigned size, metadata;
    Block_8281B210 *blocks;
    short i;
    if (fn_82A1F248(heap) & 0x600) {
        *out = 0;
        return;
    }
    if (!lbl_8320A5F8.ready) {
        memset(&lbl_8320A5F8, 0, 0x38);
        lbl_8320A5F8.alloc = fn_8281B088;
        lbl_8320A5F8.contains = fn_8281A158;
        lbl_8320A5F8.size = fn_8281AA88;
        lbl_8320A5F8.free = fn_8281ADC8;
        lbl_8320A5F8.iterate = fn_8281AFD8;
        lbl_8320A5F8.setDebug = fn_8281AB10;
        lbl_8320A5F8.getDebug = fn_8281AB58;
        lbl_8320A5F8.realloc = fn_8281AE38;
        lbl_8320A5F8.check = fn_8281AEC0;
        lbl_8320A5F8.print = fn_8281A5C8;
        lbl_8320A5F8.setAllocation = fn_8281ABA8;
        lbl_8320A5F8.checkAllocation = fn_8281ABE0;
        lbl_8320A5F8.ready = 1;
    }
    size = end - start;
    metadata = limit - (char *)heap - sizeof(*heap);
    if (flags & 2)
        memset(start, 0xee, size);
    fn_82819110(heap, size, flags);
    blocks = (Block_8281B210 *)(heap + 1);
    heap->ops = &lbl_8320A5F8;
    heap->blocks = blocks;
    heap->capacity = count;
    heap->count = 0;
    heap->cursor = 0;
    heap->last = -1;
    memset(blocks, 0, metadata);
    for (i = 0; i < (short)(unsigned short)count; ++i) {
        blocks[i].index = i;
        blocks[i].next = -1;
        blocks[i].prev = -1;
        blocks[i].left = -1;
        blocks[i].right = -1;
    }
    ++heap->count;
    blocks->base = start;
    blocks->size = size;
    blocks->prev = -1;
    blocks->next = -1;
    blocks->left = -1;
    blocks->right = -1;
    heap->available -= metadata;
    heap->admin += metadata;
    *out = heap;
    if (flags & 0x10)
        fn_8281C4B0("mm.new.gen2/ext2: %p (%d, %p, %p, %p, %p, %d)\n", heap, count, heap, limit, start, end,
                    flags);
    memset(&heap->used, 0, sizeof(heap->used));
    heap->used.base = (void *)-1;
    heap->used.size = 0;
    memset(&heap->free, 0, sizeof(heap->free));
    heap->free.base = (void *)-1;
    heap->free.size = 0;
    heap->used.tail = -1;
    fn_82822DC8(&heap->used);
    fn_82822DC8(&heap->free);
    fn_82822DC8(heap->free.links + 0x10);
    fn_82822F60(&heap->free, blocks, fn_82819260, 0);
    fn_82822F60(heap->free.links + 0x10, blocks->links + 0x10, fn_82819288, 0);
}

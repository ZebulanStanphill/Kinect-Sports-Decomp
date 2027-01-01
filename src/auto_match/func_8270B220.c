/* Allocate a backing block, replenish the descriptor list if empty, and register the free range. */

typedef unsigned int UInt;
typedef struct Node_8270B220 Node;
typedef struct Block_8270B220 Block;
typedef struct Device_8270B220 Device;

struct Device_8270B220 {
    struct {
        void *getInfo;
        void *(*allocate)(Device *, UInt, UInt);
    } *methods;
};

struct Node_8270B220 {
    UInt tag;
    Node *next, *prev;
    Block *owner;
    UInt start, size, used;
    unsigned short shift, offset;
};

struct Block_8270B220 {
    Block *next, *prev;
    UInt count;
    UInt pad[5];
    Node nodes[1];
};

typedef struct Heap_8270B220 {
    Device *device;
    UInt granularity, blockSize, blockCount, minimum, maximum, flags;
    Block *first, *last;
    Node freeList;
    UInt active, total, tree, alignment;
} Heap;

extern void *memset(void *, int, UInt);
extern unsigned char lbl_8200E1B0[];
extern void fn_8270AED0(UInt *, Node *);
extern void fn_8268E9E8(UInt *, Node *);

static __forceinline unsigned char logAlignment(UInt n)
{
    UInt shift;
    if (n & 0xffff0000) {
        if (n & 0xff000000) {
            shift = lbl_8200E1B0[n >> 24] + 24;
            return (unsigned char)shift;
        } else {
            shift = lbl_8200E1B0[(n >> 16) & 255] + 16;
            return (unsigned char)shift;
        }
    } else {
        if (n & 0xff00)
            shift = lbl_8200E1B0[(n >> 8) & 255] + 8;
        else
            shift = lbl_8200E1B0[n & 255];
        return (unsigned char)shift;
    }
}

static __forceinline UInt alignUp(UInt n, UInt alignment)
{
    return (n + alignment - 1) & ~(alignment - 1);
}

unsigned char fn_8270B220(Heap *heap, UInt size, UInt alignment)
{
    UInt header, baseAlign, actual, extra, padding, total, raw, start, end, i;
    Node *node, *list;
    if (alignment < heap->minimum)
        alignment = heap->minimum;
    list = &heap->freeList;
    header = heap->freeList.prev == &heap->freeList ? heap->blockSize : 0;
    baseAlign = heap->alignment;
    actual = alignment;
    if (actual < baseAlign)
        actual = baseAlign;
    if (actual > heap->maximum)
        actual = heap->maximum;
    extra = alignment > heap->maximum ? alignment : 0;
    padding = baseAlign > actual ? baseAlign : 0;
    total = alignUp((extra > padding ? extra : 0) + header + size, alignment);
    total = (total + heap->granularity - 1) / heap->granularity * heap->granularity;
    total = alignUp(total + padding, baseAlign);
    raw = (UInt)heap->device->methods->allocate(heap->device, total, actual);
    if (raw) {
        /* Align both ends within the range supplied by the device. */
        start = (raw + baseAlign - 1) & -baseAlign;
        end = (raw + total) & -baseAlign;
        if (header) {
            Block *block = (Block *)start;
            memset(block, 0, header);
            block->count = 0;
            for (i = 0; i < heap->blockCount; i++) {
                node = &block->nodes[i];
                node->owner = block;
                node->next = list->next;
                node->prev = list;
                list->next->prev = node;
                list->next = node;
            }
            block->next = heap->first;
            block->prev = (Block *)&heap->first;
            heap->first->prev = block;
            heap->first = block;
        }
        node = heap->freeList.prev;
        node->next->prev = node->prev;
        node->prev->next = node->next;
        node->owner->count++;
        node->start = start + header;
        node->size = end - node->start;
        node->used = 0;
        node->shift = logAlignment(actual);
        node->offset = (unsigned short)(start - raw);
        fn_8270AED0(&heap->active, node);
        fn_8268E9E8(&heap->tree, node);
        heap->total = total + heap->total;
        return 1;
    }
    return 0;
}

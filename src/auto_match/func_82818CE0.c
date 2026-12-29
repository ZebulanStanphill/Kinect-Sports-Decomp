typedef struct Heap_82818CE0 Heap_82818CE0;
typedef void (*Visitor_82818CE0)(void);

typedef struct Ops_82818CE0 {
    Visitor_82818CE0 alloc, contains, realloc, free, size, setDebug, getDebug, setAllocation;
    Visitor_82818CE0 setAlignment, check, checkAllocation;
    void (*iterate)(Heap_82818CE0 *, Visitor_82818CE0, Visitor_82818CE0);
    void (*report)(Heap_82818CE0 *, Visitor_82818CE0);
    void (*print)(Heap_82818CE0 *, unsigned);
} Ops_82818CE0;

struct Heap_82818CE0 {
    Heap_82818CE0 *prev, *next;
    unsigned id, flags;
    Ops_82818CE0 *ops;
    Visitor_82818CE0 alloc, fail, realloc, reserved, free;
    unsigned size, admin, data, available, largestFree, blocks, peak, smallest, largest;
    Heap_82818CE0 *debugHeap;
    void *low, *high;
    unsigned bytesFree, ticks, allocCount, allocBreak, freeCount, freeBreak, allocation;
    unsigned char pad, alignment;
    unsigned overwrite;
};

extern void fn_8281C448(const char *, ...);
extern void fn_82818CC8(void);
extern void fn_828186A8(void);
extern void fn_82818708(void);
extern void fn_82818730(void);
extern void fn_82818738(void);
extern void fn_828187D8(void);

void fn_82818CE0(Heap_82818CE0 *heap, unsigned flags)
{
    if (flags & 1) {
        fn_8281C448("HEAP INTERNALS (%p)\n", heap);
        fn_8281C448("\tnext:              %p prev: %p\n", heap->next, heap->prev);
        fn_8281C448("\tid:                %08x\n", heap->id);
        fn_8281C448("\tflags:             %08x\n", heap->flags);
        fn_8281C448("\tallocCallback:     %p\n", heap->alloc);
        fn_8281C448("\treallocCallback:   %p\n", heap->realloc);
        fn_8281C448("\tallocFailCallback: %p\n", heap->fail);
        fn_8281C448("\tfreeCallback:      %p\n", heap->free);
        fn_8281C448("\tdebugHeap:         %p\n", heap->debugHeap);
        fn_8281C448("\tlowestAddress:     %p\n", heap->low);
        fn_8281C448("\thighestAddress:    %p\n", heap->high);
        fn_8281C448("\tbytesFree:         %d\n", heap->bytesFree);
        fn_8281C448("\ttickCount:         %u\n", heap->ticks);
        fn_8281C448("\tallocCount:        %u\n", heap->allocCount);
        fn_8281C448("\tallocBreak:        %u\n", heap->allocBreak);
        fn_8281C448("\tfreeCount:         %u\n", heap->freeCount);
        fn_8281C448("\tfreeBreak:         %u\n", heap->freeBreak);
        fn_8281C448("\tallocation:        %d\n", heap->allocation);
        fn_8281C448("\tcurrentAlignment:  %d\n", heap->alignment);
        fn_8281C448("\toverwriteSize:     %d\n", heap->overwrite);
        fn_8281C448("vtab\n");
        fn_8281C448("\talloc:             %p\n", heap->ops->alloc);
        fn_8281C448("\treallocate:        %p\n", heap->ops->realloc);
        fn_8281C448("\tfree:              %p\n", heap->ops->free);
        fn_8281C448("\tisAllocInHeap:     %p\n", heap->ops->contains);
        fn_8281C448("\tgetAllocSize:      %p\n", heap->ops->size);
        fn_8281C448("\tsetAllocDebugInfo: %p\n", heap->ops->setDebug);
        fn_8281C448("\tgetAllocDebugInfo: %p\n", heap->ops->getDebug);
        fn_8281C448("\tsetAllocation:     %p\n", heap->ops->setAllocation);
        fn_8281C448("\tsetAlignment:      %p\n", heap->ops->setAlignment);
        fn_8281C448("\tcheck:             %p\n", heap->ops->check);
        fn_8281C448("\tcheckAllocation: %p\n", heap->ops->checkAllocation);
        fn_8281C448("\titerate:           %p\n", heap->ops->iterate);
        fn_8281C448("\tprint:             %p\n", heap->ops->print);
        fn_8281C448("\n");
    }
    if (flags & 2) {
        fn_8281C448("HEAP METRICS (%p)\n", heap);
        fn_8281C448("\tsize:                   %d bytes\n", heap->size);
        fn_8281C448("\tused:                   %d bytes (%d bytes for data, %d bytes for admin)\n",
                    heap->data + heap->admin, heap->data, heap->admin);
        fn_8281C448("\tfree:                   %d bytes\n", heap->available);
        fn_8281C448("\tlargest free block:     %d bytes\n", heap->largestFree);
        fn_8281C448("\t# allocated blocks:     %d\n", heap->blocks);
        fn_8281C448("\tmax # allocated blocks: %d\n", heap->peak);
        fn_8281C448("\tsmallest block:         %d bytes\n", heap->smallest);
        fn_8281C448("\tlargest block:          %d bytes\n", heap->largest);
        fn_8281C448("\n");
    }
    if (flags & 4) {
        if (heap->ops->report) {
            switch (flags & 0xf0) {
            case 0x10:
                fn_8281C448("HEAP ALLOCATIONS [by size] (%p)\n", heap);
                heap->ops->report(heap, fn_82818CC8);
                break;
            case 0x20:
                fn_8281C448("HEAP ALLOCATIONS [by file/line] (%p)\n", heap);
                heap->ops->report(heap, fn_828186A8);
                break;
            case 0x30:
                fn_8281C448("HEAP ALLOCATIONS [by count] (%p)\n", heap);
                heap->ops->report(heap, fn_82818708);
                break;
            default:
                fn_8281C448("HEAP ALLOCATIONS [by address] (%p)\n", heap);
                heap->ops->report(heap, fn_82818730);
                break;
            }
        } else {
            fn_8281C448("HEAP ALLOCATIONS (%p)\n", heap);
        }
        if (heap->ops->iterate)
            heap->ops->iterate(heap, fn_82818738, fn_828187D8);
        fn_8281C448("\n");
    }
    if (flags & 8)
        heap->ops->print(heap, flags);
}

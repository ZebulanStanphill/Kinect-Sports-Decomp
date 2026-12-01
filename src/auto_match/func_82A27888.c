typedef struct Entry_82A27888 {
    unsigned short length;
    unsigned short previousLength;
    unsigned char index;
    unsigned char flags;
} Entry_82A27888;

typedef struct Segment_82A27888 {
    Entry_82A27888 entry;
    unsigned char pad06[0xa];
    unsigned int signature;
    unsigned int flags;
    void *heap;
    unsigned int pad1c;
    unsigned int base;
    int pages;
    unsigned int first;
    unsigned int end;
    int uncommittedPages;
    unsigned char pad34[0xc];
    Entry_82A27888 *last;
} Segment_82A27888;

typedef struct Heap_82A27888 {
    Entry_82A27888 entry;
    unsigned char pad06[0x5a];
    Segment_82A27888 *segments[16];
    unsigned char padA0[0x4f0];
    unsigned int allocationFlags;
} Heap_82A27888;

extern int NtAllocateVirtualMemory(unsigned int *, unsigned int *, unsigned int, unsigned int, unsigned int);
extern void fn_82A26800(Segment_82A27888 *, unsigned int, unsigned int);
extern void fn_82A27010(Heap_82A27888 *, Entry_82A27888 *, int);

unsigned char RtlpInitializeHeapSegment(Heap_82A27888 *heap, Segment_82A27888 *segment, unsigned char index,
                                        unsigned int flags, unsigned int base, unsigned int committedEnd,
                                        unsigned int reserveEnd)
{
    unsigned int size;
    int pages = (int)(reserveEnd - base) / 0x10000;
    unsigned int first = ((unsigned int)segment + 0x57) & ~15u;
    unsigned short previousLength;
    unsigned short length;
    int uncommittedPages;
    Entry_82A27888 *entry;

    if ((unsigned int)heap == base)
        previousLength = heap->entry.length;
    else
        previousLength = 0;

    length = (unsigned short)((int)(first - (unsigned int)segment) >> 4);
    if (first + 16 >= committedEnd) {
        if (first + 16 >= reserveEnd)
            return 0;
        size = first - committedEnd + 16;
        if (NtAllocateVirtualMemory(&committedEnd, &size, 0x60001000, 4, heap->allocationFlags) < 0)
            return 0;
        committedEnd += size;
    }
    uncommittedPages = (int)(reserveEnd - committedEnd) / 0x10000;
    segment->entry.previousLength = previousLength;
    segment->entry.length = length;
    segment->entry.index = index;
    segment->flags = flags;
    segment->heap = heap;
    segment->base = base;
    segment->first = first;
    segment->entry.flags = 1;
    segment->signature = 0xffeeffee;
    segment->end = base + pages * 0x10000;
    segment->pages = pages;
    segment->uncommittedPages = uncommittedPages;
    if (uncommittedPages)
        fn_82A26800(segment, committedEnd, uncommittedPages * 0x10000);

    heap->segments[index] = segment;
    entry = (Entry_82A27888 *)first;
    length = segment->entry.length;
    entry->flags = 0x10;
    segment->last = entry;
    entry->index = index;
    entry->previousLength = length;
    fn_82A27010(heap, entry, (int)(committedEnd - first) >> 4);
    return 1;
}

typedef struct HeapSegment_82A279F0 {
    char reserved[0x1c];
    unsigned int largestRange;
    char pad20[8];
    void *firstEntry;
    unsigned int end;
    unsigned int uncommittedPages;
} HeapSegment_82A279F0;

typedef struct Heap_82A279F0 {
    char reserved[0x14];
    unsigned int flags;
    char pad18[8];
    unsigned int reserveSize;
    unsigned int commitSize;
    char pad28[0x38];
    HeapSegment_82A279F0 *segments[64];
    char pad160[0x430];
    unsigned int allocationFlags;
} Heap_82A279F0;

extern void *fn_82A26920(Heap_82A279F0 *, HeapSegment_82A279F0 *, unsigned int *, void *);
extern void *fn_82A26C08(Heap_82A279F0 *, void *, unsigned int *, int);
extern void fn_82A27010(Heap_82A279F0 *, void *, unsigned int);
extern unsigned char RtlpInitializeHeapSegment(Heap_82A279F0 *, HeapSegment_82A279F0 *, unsigned char,
                                               unsigned int, void *, void *, void *);
extern int NtAllocateVirtualMemory(HeapSegment_82A279F0 **, unsigned int *, unsigned int, unsigned int,
                                   unsigned int);
extern int NtFreeVirtualMemory(HeapSegment_82A279F0 **, unsigned int *, unsigned int, unsigned int);

void *fn_82A279F0(Heap_82A279F0 *heap, unsigned int size)
{
    unsigned int reserve;
    HeapSegment_82A279F0 *segment;
    unsigned int commit;
    unsigned int initialCommit;
    unsigned int pages = (size + 0xffff) >> 16;
    unsigned int empty = 64;
    unsigned char index = 0;
    int status;

    commit = pages << 16;
    do {
        segment = heap->segments[index];
        if (segment != 0) {
            if (pages <= segment->uncommittedPages && commit <= segment->largestRange) {
                void *entry = fn_82A26920(heap, segment, &commit, 0);
                if (entry != 0) {
                    commit >>= 4;
                    entry = fn_82A26C08(heap, entry, &commit, 0);
                    fn_82A27010(heap, entry, commit);
                    return entry;
                }
            }
        } else if (empty == 64) {
            empty = index;
        }
        index++;
    } while (index < 64);

    if (empty != 64 && (heap->flags & 2) != 0) {
        unsigned int minimum = size + 0x10000;
        segment = 0;
        reserve = minimum > heap->reserveSize ? minimum : heap->reserveSize;
        status = NtAllocateVirtualMemory(&segment, &reserve, 0x60002000, 4, heap->allocationFlags);
        while (status < 0) {
            if (reserve == minimum)
                return 0;
            reserve >>= 1;
            if (reserve < minimum)
                reserve = minimum;
            status = NtAllocateVirtualMemory(&segment, &reserve, 0x60002000, 4, heap->allocationFlags);
        }
        heap->reserveSize += reserve;
        initialCommit = minimum > heap->commitSize ? minimum : heap->commitSize;
        status = NtAllocateVirtualMemory(&segment, &initialCommit, 0x60001000, 4, heap->allocationFlags);
        if (status >= 0) {
            if (!RtlpInitializeHeapSegment(heap, segment, empty, 0, segment, (char *)segment + initialCommit,
                                           (char *)segment + reserve))
                status = (int)0xc0000017;
            if (status >= 0)
                return segment->firstEntry;
        }
        NtFreeVirtualMemory(&segment, &reserve, 0x8000, heap->allocationFlags);
    }
    return 0;
}

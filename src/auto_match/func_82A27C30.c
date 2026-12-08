#include <stddef.h>

typedef struct ListEntry_82A27C30 {
    struct ListEntry_82A27C30 *next;
    struct ListEntry_82A27C30 *previous;
} ListEntry_82A27C30;

typedef struct HeapEntry_82A27C30 {
    unsigned short units;
    unsigned short previousUnits;
    unsigned char segmentIndex;
    unsigned char flags;
    unsigned short reserved;
    ListEntry_82A27C30 link;
} HeapEntry_82A27C30;

typedef struct Heap_82A27C30 Heap_82A27C30;

typedef struct FreeRange_82A27C30 {
    struct FreeRange_82A27C30 *next;
    unsigned int address;
    unsigned int size;
} FreeRange_82A27C30;

typedef struct Segment_82A27C30 {
    char pad00[4];
    unsigned char index;
    char pad05[0x13];
    Heap_82A27C30 *heap;
    char pad1c[0xc];
    HeapEntry_82A27C30 *first;
    unsigned int reserved2c;
    unsigned int uncommittedPages;
    char pad34[0xc];
    HeapEntry_82A27C30 *last;
} Segment_82A27C30;

struct Heap_82A27C30 {
    char pad00[0x30];
    unsigned int freeUnits;
    char pad34[0x18];
    FreeRange_82A27C30 *freeRanges;
    char pad50[0x10];
    Segment_82A27C30 *segments[64];
    unsigned int bitmap[4];
    char pad170[0x10];
    ListEntry_82A27C30 freeLists[128];
    void *lock;
    void *commitRoutine;
    char pad588[8];
    unsigned int allocationFlags;
};

extern FreeRange_82A27C30 *fn_82A26628(Segment_82A27C30 *);
extern void fn_82A26800(Segment_82A27C30 *, HeapEntry_82A27C30 *, unsigned int);
extern void fn_82A27010(Heap_82A27C30 *, HeapEntry_82A27C30 *, unsigned int);
extern int NtFreeVirtualMemory(HeapEntry_82A27C30 **, unsigned int *, unsigned int, unsigned int);

static __forceinline void InsertFreeEntry(Heap_82A27C30 *heap, HeapEntry_82A27C30 *entry, unsigned int units)
{
    ListEntry_82A27C30 *where;
    ListEntry_82A27C30 *previous;

    entry->flags &= 0xf8;
    if (units < 128) {
        where = &heap->freeLists[units];
        if (where->next == where)
            heap->bitmap[entry->units >> 5] |= 1u << (entry->units & 31);
    } else {
        ListEntry_82A27C30 *head = &heap->freeLists[0];
        for (where = head->next; where != head; where = where->next) {
            HeapEntry_82A27C30 *candidate =
                (HeapEntry_82A27C30 *)((char *)where - offsetof(HeapEntry_82A27C30, link));
            if (units <= candidate->units)
                break;
        }
    }
    previous = where->previous;
    entry->link.next = where;
    entry->link.previous = previous;
    previous->next = &entry->link;
    where->previous = &entry->link;
}

void fn_82A27C30(Heap_82A27C30 *heap, HeapEntry_82A27C30 *entry, unsigned int units)
{
    HeapEntry_82A27C30 *start;
    HeapEntry_82A27C30 *base;
    HeapEntry_82A27C30 *end;
    HeapEntry_82A27C30 *next;
    HeapEntry_82A27C30 *preceding = 0;
    HeapEntry_82A27C30 *following = 0;
    unsigned short prefix;
    unsigned short suffix;
    unsigned int size;
    Segment_82A27C30 *segment;
    FreeRange_82A27C30 *range;
    int status;

    if (heap->commitRoutine != 0)
        goto insert_all;
    start = (HeapEntry_82A27C30 *)(((unsigned int)entry + 0xffff) & 0xffff0000);
    base = start;
    prefix = (unsigned short)(((int)base - (int)entry) >> 4);
    segment = heap->segments[entry->segmentIndex];
    if (prefix == 1) {
        start = base += 0x1000;
        prefix = 0x1001;
    } else if (entry->previousUnits != 0 && start == entry) {
        preceding = entry - entry->previousUnits;
    }
    next = entry + units;
    end = (HeapEntry_82A27C30 *)((unsigned int)next & 0xffff0000);
    suffix = (unsigned short)(((int)next - (int)end) >> 4);
    if (suffix == 1) {
        suffix = 0x1001;
        end -= 0x1000;
    } else if ((unsigned int)suffix == 0 && !(entry->flags & 0x10)) {
        following = next;
    }

    size = end > base ? (char *)end - (char *)base : 0;
    if (size == 0)
        goto insert_all;
    range = fn_82A26628(segment);
    if (range == 0)
        goto insert_all;
    status = NtFreeVirtualMemory(&start, &size, 0x4000, heap->allocationFlags);
    range->next = segment->heap->freeRanges;
    segment->heap->freeRanges = range;
    range->address = 0;
    range->size = 0;
    if (status < 0)
        goto insert_all;

    fn_82A26800(segment, start, size);
    segment->uncommittedPages += size >> 16;
    if (prefix != 0) {
        entry->units = prefix;
        entry->flags = 0x10;
        heap->freeUnits += prefix;
        segment->last = entry;
        InsertFreeEntry(heap, entry, prefix);
    } else if (preceding != 0) {
        preceding->flags |= 0x10;
        segment->last = preceding;
    } else if (segment->last >= start && (char *)segment->last < (char *)start + size) {
        segment->last = segment->first;
    }

    if (suffix != 0) {
        HeapEntry_82A27C30 *tail = next - suffix;
        unsigned char index;
        tail->previousUnits = 0;
        index = segment->index;
        tail->flags = 0;
        tail->segmentIndex = index;
        tail->units = suffix;
        next->previousUnits = suffix;
        InsertFreeEntry(heap, tail, suffix);
        heap->freeUnits += suffix;
    } else if (following != 0) {
        following->previousUnits = 0;
    }
    return;

insert_all:
    fn_82A27010(heap, entry, units);
}

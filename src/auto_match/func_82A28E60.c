#include <stddef.h>

typedef struct ListEntry_82A28E60 {
    struct ListEntry_82A28E60 *next;
    struct ListEntry_82A28E60 *previous;
} ListEntry_82A28E60;

typedef struct HeapEntry_82A28E60 {
    unsigned short units;
    unsigned short previousUnits;
    unsigned char index;
    unsigned char flags;
    unsigned short reserved;
    ListEntry_82A28E60 link;
} HeapEntry_82A28E60;

typedef struct Heap_82A28E60 {
    char pad00[0x14];
    unsigned int flags;
    unsigned int forceFlags;
    char pad1c[0xc];
    unsigned int decommitBlockThreshold;
    unsigned int decommitTotalThreshold;
    unsigned int freeUnits;
    char pad34[0x12c];
    unsigned int bitmap[4];
    char pad170[0xb];
    unsigned char processType;
    char pad17c[4];
    ListEntry_82A28E60 freeLists[128];
    void *lock;
    char pad584[0xc];
    unsigned int allocationFlags;
} Heap_82A28E60;

extern HeapEntry_82A28E60 *fn_82A26C08(Heap_82A28E60 *, HeapEntry_82A28E60 *, unsigned int *, int);
extern void fn_82A27010(Heap_82A28E60 *, HeapEntry_82A28E60 *, unsigned int);
extern void fn_82A27C30(Heap_82A28E60 *, HeapEntry_82A28E60 *, unsigned int);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void *_ReturnAddress(void);
extern int KeGetCurrentProcessType(void);
extern void KeBugCheckEx(unsigned int, void *, void *, unsigned int, void *);
extern int NtFreeVirtualMemory(void **, unsigned int *, unsigned int, unsigned int);

static __forceinline void InsertBefore(ListEntry_82A28E60 *where, HeapEntry_82A28E60 *entry)
{
    ListEntry_82A28E60 *previous = where->previous;
    entry->link.next = where;
    entry->link.previous = previous;
    previous->next = &entry->link;
    where->previous = &entry->link;
}

unsigned int fn_82A28E60(Heap_82A28E60 *heap, unsigned int flags, void *memory)
{
    unsigned int result = 1;
    unsigned int locked = 0;
    HeapEntry_82A28E60 *entry;
    unsigned int units;
    ListEntry_82A28E60 *where;
    HeapEntry_82A28E60 *candidate;

    if ((heap->flags & 0x40000) && heap->processType != KeGetCurrentProcessType())
        KeBugCheckEx(0xf4, heap, _ReturnAddress(), 0x1150, memory);
    if (memory == 0)
        return 1;

    entry = (HeapEntry_82A28E60 *)((char *)memory - 16);
    __try {
        if (!((heap->forceFlags | flags) & 1)) {
            RtlEnterCriticalSection(heap->lock);
            locked = 1;
        }

        if (!(entry->flags & 8)) {
            units = entry->units;
            entry = fn_82A26C08(heap, entry, &units, 0);
            if (units < 128) {
                entry->flags &= 0x10;
                where = &heap->freeLists[(unsigned short)units];
                if (where->next == where)
                    heap->bitmap[entry->units >> 5] |= 1u << (entry->units & 31);
                InsertBefore(where, entry);
                heap->freeUnits += units;
            } else if (units >= heap->decommitBlockThreshold &&
                       heap->freeUnits + units >= heap->decommitTotalThreshold) {
                fn_82A27C30(heap, entry, units);
            } else if (units <= 0xf000) {
                ListEntry_82A28E60 *head = &heap->freeLists[0];
                entry->flags &= 0x10;
                for (where = head->next; where != head; where = where->next) {
                    candidate = (HeapEntry_82A28E60 *)((char *)where - offsetof(HeapEntry_82A28E60, link));
                    if ((unsigned short)units <= candidate->units)
                        break;
                }
                InsertBefore(where, entry);
                heap->freeUnits += units;
            } else {
                fn_82A27010(heap, entry, units);
            }
        } else {
            void *base = (char *)entry - 0x20;
            ListEntry_82A28E60 *link = base;
            ListEntry_82A28E60 *next = link->next;
            ListEntry_82A28E60 *previous = link->previous;
            int status;
            previous->next = next;
            next->previous = previous;
            if (locked) {
                RtlLeaveCriticalSection(heap->lock);
                locked = 0;
            }
            units = 0;
            status = NtFreeVirtualMemory(&base, &units, 0x8000, heap->allocationFlags);
            result = (unsigned int)status >> 31 ^ 1;
        }
    } __finally {
        if (locked)
            RtlLeaveCriticalSection(heap->lock);
    }
    return result;
}

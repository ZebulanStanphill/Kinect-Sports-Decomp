#include <string.h>

struct Segment_82692988;

struct SegmentLink_82692988 {
    SegmentLink_82692988 *next;
    SegmentLink_82692988 *previous;
};

struct Segment_82692988 {
    SegmentLink_82692988 link;
    unsigned int headerSize;
    unsigned short type;
    unsigned short alignmentShift;
    unsigned int flags;
    void *owner;
    unsigned int bytes;
    unsigned int address;
};

struct SystemAllocator_82692988;
struct AllocatorVtable_82692988 {
    void (*getInfo)(SystemAllocator_82692988 *, void *);
    unsigned int (*allocate)(SystemAllocator_82692988 *, unsigned int, unsigned int);
    void (*release)(SystemAllocator_82692988 *, unsigned int, unsigned int, unsigned int);
    bool (*resize)(SystemAllocator_82692988 *, unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int (*allocateDirect)(SystemAllocator_82692988 *, unsigned int, unsigned int,
                                   unsigned int *, unsigned int *);
    void (*releaseDirect)(SystemAllocator_82692988 *, unsigned int, unsigned int, unsigned int);
};

struct SystemAllocator_82692988 {
    AllocatorVtable_82692988 *vtable;
};

struct LimitHandler_82692988;
struct LimitHandlerVtable_82692988 {
    void *reserved;
    unsigned char (*onOverflow)(LimitHandler_82692988 *, void *, unsigned int);
};

struct LimitHandler_82692988 {
    LimitHandlerVtable_82692988 *vtable;
};

struct HeapEngine_82692988 {
    void *owner;
    SystemAllocator_82692988 *system;
    void *pool;
    unsigned char padding[0x1ac - 0x0c];
    SegmentLink_82692988 segments;
    unsigned char lists[0x40];
    unsigned char useTiny;
    unsigned char useDynamic;
    unsigned char valid;
    unsigned char canResize;
    unsigned int systemGranularity;
    unsigned int granularity;
    unsigned int reserve;
    unsigned int directThreshold;
    unsigned int systemAlignment;
    unsigned int footprint;
    unsigned int counters[4];
    unsigned int limit;
    LimitHandler_82692988 *limitHandler;
};

extern "C" void *lbl_831F129C;
extern "C" unsigned char *lbl_831E7E60;
extern "C" void RtlEnterCriticalSection(void *criticalSection);
extern "C" void RtlLeaveCriticalSection(void *criticalSection);
extern "C" unsigned int fn_82692370(HeapEngine_82692988 *heap, unsigned int size, unsigned int alignment);
extern "C" void fn_82692538(HeapEngine_82692988 *heap, Segment_82692988 *segment, unsigned int address);
extern "C" unsigned char fn_826932A8(void *map, unsigned int address, unsigned int newSize,
                                      unsigned int oldSize);

extern "C" unsigned int fn_82692988(HeapEngine_82692988 *heap, Segment_82692988 *segment,
                                    unsigned int address, unsigned int size)
{
    unsigned int alignment = 1u << segment->alignmentShift;
    unsigned int oldSize = segment->bytes;
    if (segment->flags & 0x80000000) {
        unsigned int replacement = fn_82692370(heap, size, alignment);
        if (replacement != 0) {
            memcpy(reinterpret_cast<void *>(replacement),
                   reinterpret_cast<const void *>(address), size <= oldSize ? size : oldSize);
            fn_82692538(heap, segment, address);
        }
        return replacement;
    }
    unsigned int granularity = heap->systemGranularity;
    unsigned int aligned = (size + alignment - 1) & ~(alignment - 1);
    unsigned int newSize = (aligned + granularity - 1) / granularity * granularity;
    if (newSize == oldSize) {
        return segment->address;
    }
    void *lock = lbl_831E7E60 + 0x2c4;
    RtlEnterCriticalSection(lock);

    unsigned int replacement;
    unsigned int currentSize = segment->bytes;
    if (newSize < currentSize && newSize * 2 < heap->directThreshold) {
        replacement = fn_82692370(heap, newSize, 1u << segment->alignmentShift);
        if (replacement != 0) {
            memcpy(reinterpret_cast<void *>(replacement),
                   reinterpret_cast<const void *>(address), newSize <= currentSize ? newSize : currentSize);
            fn_82692538(heap, segment, address);
        }
    } else {
        if (oldSize < newSize && heap->limit != 0 && heap->footprint - oldSize + newSize > heap->limit &&
            heap->limitHandler != 0 &&
            (!heap->limitHandler->vtable->onOverflow(heap->limitHandler, heap->owner,
                                                    heap->footprint - heap->limit - oldSize + newSize) ||
             heap->footprint - oldSize + newSize > heap->limit)) {
            replacement = fn_82692370(heap, newSize, 1u << segment->alignmentShift);
        } else {
            SystemAllocator_82692988 *system = heap->system;
            if (heap->canResize &&
                system->vtable->resize(system, segment->address, oldSize, newSize, alignment)) {
                if (oldSize < newSize) {
                    if (!fn_826932A8(lbl_831F129C, segment->address, newSize, oldSize)) {
                        system = heap->system;
                        system->vtable->resize(system, segment->address, newSize, oldSize, alignment);
                        replacement = 0;
                        goto unlock;
                    }
                } else {
                    fn_826932A8(lbl_831F129C, segment->address, newSize, oldSize);
                }
                heap->counters[1] = heap->counters[1] - oldSize + newSize;
                heap->footprint = heap->footprint - oldSize + newSize;
                replacement = segment->address;
                segment->bytes = newSize;
                goto unlock;
            }
            replacement = fn_82692370(heap, newSize, 1u << segment->alignmentShift);
        }
        if (replacement != 0) {
            memcpy(reinterpret_cast<void *>(replacement),
                   reinterpret_cast<const void *>(address), newSize <= oldSize ? newSize : oldSize);
            fn_82692538(heap, segment, address);
        }
    }

unlock:
    RtlLeaveCriticalSection(lock);
    return replacement;
}

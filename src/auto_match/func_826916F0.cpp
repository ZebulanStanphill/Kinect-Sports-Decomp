struct Segment_826916F0;

struct SegmentLink_826916F0 {
    SegmentLink_826916F0 *next;
    SegmentLink_826916F0 *previous;
};

struct Segment_826916F0 {
    SegmentLink_826916F0 link;
    unsigned int headerSize;
    unsigned short type;
    unsigned short alignmentShift;
    unsigned int flags;
    void *owner;
    unsigned int bytes;
    unsigned int address;
};

struct SystemAllocator_826916F0;
struct AllocatorVtable_826916F0 {
    void (*getInfo)(SystemAllocator_826916F0 *, void *);
    unsigned int (*allocate)(SystemAllocator_826916F0 *, unsigned int, unsigned int);
    void (*release)(SystemAllocator_826916F0 *, unsigned int, unsigned int, unsigned int);
    bool (*resize)(SystemAllocator_826916F0 *, unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int (*allocateDirect)(SystemAllocator_826916F0 *, unsigned int, unsigned int,
                                   unsigned int *, unsigned int *);
    void (*releaseDirect)(SystemAllocator_826916F0 *, unsigned int, unsigned int, unsigned int);
};

struct SystemAllocator_826916F0 {
    AllocatorVtable_826916F0 *vtable;
};

struct LimitHandler_826916F0;
struct LimitHandlerVtable_826916F0 {
    void *reserved;
    unsigned char (*onOverflow)(LimitHandler_826916F0 *, void *, unsigned int);
};

struct LimitHandler_826916F0 {
    LimitHandlerVtable_826916F0 *vtable;
};

struct HeapEngine_826916F0 {
    void *owner;
    SystemAllocator_826916F0 *system;
    void *pool;
    unsigned char padding[0x1ac - 0x0c];
    SegmentLink_826916F0 segments;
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
    LimitHandler_826916F0 *limitHandler;
};

extern "C" const unsigned char lbl_8200E1B0[256];
extern "C" void *lbl_831F129C;
extern "C" Segment_826916F0 *fn_826912E0(void *pool, unsigned int size);
extern "C" void fn_826913D8(void *pool, Segment_826916F0 *segment, unsigned int size);
extern "C" unsigned char fn_82693108(void *map, unsigned int address, unsigned int size);
extern "C" void fn_82693208(void *map, unsigned int address, unsigned int size, Segment_826916F0 *segment);

static __forceinline unsigned char HighBit(unsigned int bits)
{
    if (bits & 0xffff0000) {
        return (bits & 0xff000000) ? lbl_8200E1B0[bits >> 24] + 24
                                   : lbl_8200E1B0[(bits >> 16) & 0xff] + 16;
    }
    return (bits & 0xff00) ? lbl_8200E1B0[(bits >> 8) & 0xff] + 8 : lbl_8200E1B0[bits & 0xff];
}

extern "C" unsigned char *lbl_831E7E60;
extern "C" void RtlEnterCriticalSection(void *criticalSection);
extern "C" void RtlLeaveCriticalSection(void *criticalSection);

extern "C" Segment_826916F0 *fn_826916F0(HeapEngine_826916F0 *heap, unsigned int size,
                                        unsigned int alignment,
                                        unsigned char *retry)
{
    void *lock = lbl_831E7E60 + 0x2c4;
    RtlEnterCriticalSection(lock);
    unsigned int limit = heap->limit;
    if (limit != 0 && heap->footprint + size > limit && heap->limitHandler != 0) {
        void *owner = heap->owner;
        *retry = heap->limitHandler->vtable->onOverflow(heap->limitHandler, owner,
                                                       heap->footprint - limit + size);
        RtlLeaveCriticalSection(lock);
        return 0;
    }

    *retry = 0;
    Segment_826916F0 *segment = fn_826912E0(heap->pool, 0x20);
    if (segment != 0) {
        segment->alignmentShift = 0;
        segment->flags = 0;
        segment->headerSize = 0x20;
        segment->type = 9;
        segment->owner = heap->owner;
        segment->bytes = 0;
        segment->address = 0;
        if (size != 0) {
            unsigned int actualAlignment;
            unsigned int actualSize;
            SystemAllocator_826916F0 *system = heap->system;
            unsigned int address = system->vtable->allocateDirect(system, size, alignment,
                                                                  &actualSize, &actualAlignment);
            segment->address = address;
            if (address == 0) {
                fn_826913D8(heap->pool, segment, segment->headerSize);
                RtlLeaveCriticalSection(lock);
                return 0;
            }
            unsigned int minimumAlignment = alignment > 0x1000 ? alignment : 0x1000;
            unsigned int padding = ((address + minimumAlignment - 1) & ~(minimumAlignment - 1)) - address;
            unsigned char shift = HighBit(actualAlignment);
            segment->address = address + padding;
            segment->bytes = actualSize - padding;
            segment->alignmentShift = shift;
            segment->flags = padding | 0x80000000;
            if (!fn_82693108(lbl_831F129C, segment->address, segment->bytes)) {
                system = heap->system;
                system->vtable->releaseDirect(system, segment->address - padding, segment->bytes + padding,
                                               1u << segment->alignmentShift);
                system = heap->system;
                system->vtable->releaseDirect(system, segment->address, size, alignment);
                fn_826913D8(heap->pool, segment, segment->headerSize);
                segment = 0;
                RtlLeaveCriticalSection(lock);
                return segment;
            }
            fn_82693208(lbl_831F129C, segment->address, segment->bytes, segment);
        }
        SegmentLink_826916F0 *previous = heap->segments.previous;
        segment->link.next = &heap->segments;
        segment->link.previous = previous;
        heap->segments.previous->next = &segment->link;
        heap->segments.previous = &segment->link;
        heap->footprint += (segment->flags & 0x7fffffff) + segment->bytes;
        *retry = 1;
        RtlLeaveCriticalSection(lock);
        return segment;
    } else {
        RtlLeaveCriticalSection(lock);
        return segment;
    }
}

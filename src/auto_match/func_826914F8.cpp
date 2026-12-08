struct Segment_826914F8;

struct SegmentLink_826914F8 {
    SegmentLink_826914F8 *next;
    SegmentLink_826914F8 *previous;
};

struct Segment_826914F8 {
    SegmentLink_826914F8 link;
    unsigned int headerSize;
    unsigned short type;
    unsigned short alignmentShift;
    unsigned int flags;
    void *owner;
    unsigned int bytes;
    unsigned int address;
};

struct SystemAllocator_826914F8;
struct AllocatorVtable_826914F8 {
    void (*getInfo)(SystemAllocator_826914F8 *, void *);
    unsigned int (*allocate)(SystemAllocator_826914F8 *, unsigned int, unsigned int);
    void (*release)(SystemAllocator_826914F8 *, unsigned int, unsigned int, unsigned int);
    bool (*resize)(SystemAllocator_826914F8 *, unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int (*allocateDirect)(SystemAllocator_826914F8 *, unsigned int, unsigned int,
                                   unsigned int *, unsigned int *);
    void (*releaseDirect)(SystemAllocator_826914F8 *, unsigned int, unsigned int, unsigned int);
};

struct SystemAllocator_826914F8 {
    AllocatorVtable_826914F8 *vtable;
};

struct LimitHandler_826914F8;
struct LimitHandlerVtable_826914F8 {
    void *reserved;
    unsigned char (*onOverflow)(LimitHandler_826914F8 *, void *, unsigned int);
};

struct LimitHandler_826914F8 {
    LimitHandlerVtable_826914F8 *vtable;
};

struct HeapEngine_826914F8 {
    void *owner;
    SystemAllocator_826914F8 *system;
    void *pool;
    unsigned char padding[0x1ac - 0x0c];
    SegmentLink_826914F8 segments;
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
    LimitHandler_826914F8 *limitHandler;
};

extern "C" const unsigned char lbl_8200E1B0[256];
extern "C" void *lbl_831F129C;
extern "C" Segment_826914F8 *fn_826912E0(void *pool, unsigned int size);
extern "C" void fn_826913D8(void *pool, Segment_826914F8 *segment, unsigned int size);
extern "C" unsigned char fn_82693108(void *map, unsigned int address, unsigned int size);
extern "C" void fn_82693208(void *map, unsigned int address, unsigned int size, Segment_826914F8 *segment);

static __forceinline unsigned char HighBit(unsigned int bits)
{
    if (bits & 0xffff0000) {
        return (bits & 0xff000000) ? lbl_8200E1B0[bits >> 24] + 24
                                   : lbl_8200E1B0[(bits >> 16) & 0xff] + 16;
    }
    return (bits & 0xff00) ? lbl_8200E1B0[(bits >> 8) & 0xff] + 8 : lbl_8200E1B0[bits & 0xff];
}

extern "C" Segment_826914F8 *fn_826914F8(HeapEngine_826914F8 *heap, unsigned short type, unsigned int size,
                                        unsigned int alignment, unsigned int bitmapBytes,
                                        unsigned char *retry)
{
    unsigned int limit = heap->limit;
    if (limit != 0 && heap->footprint + size > limit && heap->limitHandler != 0) {
        *retry = heap->limitHandler->vtable->onOverflow(heap->limitHandler, heap->owner,
                                                       heap->footprint - limit + size);
    } else {
        goto allocate;
    }

failed:
    return 0;

allocate:
    *retry = 0;
    unsigned int headerSize = (bitmapBytes + 0x2f) & ~15u;
    Segment_826914F8 *segment = fn_826912E0(heap->pool, headerSize);
    if (segment != 0) {
        segment->headerSize = headerSize;
        {
            unsigned short *segmentType = &segment->type;
            *segmentType = type;
        }
        unsigned char shift = HighBit(alignment);
        segment->flags = 0;
        segment->alignmentShift = shift;
        segment->owner = heap->owner;
        segment->bytes = size;
        segment->address = 0;
        if (size != 0) {
            if (alignment < 0x1000) {
                alignment = 0x1000;
            }
            SystemAllocator_826914F8 *system = heap->system;
            unsigned int address = system->vtable->allocate(system, size, alignment);
            segment->address = address;
            if (address == 0) {
                fn_826913D8(heap->pool, segment, headerSize);
                goto failed;
            }
            if (!fn_82693108(lbl_831F129C, address, segment->bytes)) {
                system = heap->system;
                system->vtable->release(system, segment->address, size, alignment);
                fn_826913D8(heap->pool, segment, headerSize);
                goto failed;
            }
            fn_82693208(lbl_831F129C, segment->address, segment->bytes, segment);
        }
        SegmentLink_826914F8 *head = &heap->segments;
        SegmentLink_826914F8 *previous = head->previous;
        segment->link.next = head;
        segment->link.previous = previous;
        heap->segments.previous->next = &segment->link;
        heap->segments.previous = &segment->link;
        heap->footprint += segment->bytes;
        *retry = 1;
        return segment;
    }
    goto failed;
}

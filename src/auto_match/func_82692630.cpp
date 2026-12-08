struct Segment_82692630;

struct SegmentLink_82692630 {
    SegmentLink_82692630 *next;
    SegmentLink_82692630 *previous;
};

struct Segment_82692630 {
    SegmentLink_82692630 link;
    unsigned int headerSize;
    unsigned short type;
    unsigned short alignmentShift;
    unsigned int flags;
    void *owner;
    unsigned int bytes;
    unsigned int address;
};

struct SystemAllocator_82692630;
struct AllocatorVtable_82692630 {
    void (*getInfo)(SystemAllocator_82692630 *, void *);
    unsigned int (*allocate)(SystemAllocator_82692630 *, unsigned int, unsigned int);
    void (*release)(SystemAllocator_82692630 *, unsigned int, unsigned int, unsigned int);
    bool (*resize)(SystemAllocator_82692630 *, unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int (*allocateDirect)(SystemAllocator_82692630 *, unsigned int, unsigned int,
                                   unsigned int *, unsigned int *);
    void (*releaseDirect)(SystemAllocator_82692630 *, unsigned int, unsigned int, unsigned int);
};

struct SystemAllocator_82692630 {
    AllocatorVtable_82692630 *vtable;
};

struct LimitHandler_82692630;
struct LimitHandlerVtable_82692630 {
    void *reserved;
    unsigned char (*onOverflow)(LimitHandler_82692630 *, void *, unsigned int);
};

struct LimitHandler_82692630 {
    LimitHandlerVtable_82692630 *vtable;
};

struct HeapEngine_82692630 {
    void *owner;
    SystemAllocator_82692630 *system;
    void *pool;
    unsigned int minimumShift;
    unsigned int alignmentMask;
    unsigned char bins[0x1ac - 0x14];
    SegmentLink_82692630 segments;
    SegmentLink_82692630 tiny[8];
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
    LimitHandler_82692630 *limitHandler;
};

extern "C" const unsigned char lbl_8200E1B0[256];
static __forceinline unsigned char HighBit(unsigned int bits)
{
    if (bits & 0xffff0000) {
        return (bits & 0xff000000) ? lbl_8200E1B0[bits >> 24] + 24
                                   : lbl_8200E1B0[(bits >> 16) & 0xff] + 16;
    }
    return (bits & 0xff00) ? lbl_8200E1B0[(bits >> 8) & 0xff] + 8 : lbl_8200E1B0[bits & 0xff];
}

struct SystemInfo_82692630 {
    unsigned int minimumAlignment;
    unsigned int maximumAlignment;
    unsigned int granularity;
    unsigned int directThreshold;
    unsigned int maximumGranularity;
    unsigned char canResize;
};

struct AllocationResult_82692630 {
    unsigned int words[4];
};

extern "C" unsigned char *lbl_831E7E60;
extern "C" void fn_8270AA18(void *bins, unsigned int shift);
extern "C" void *fn_82691A10(HeapEngine_82692630 *heap, unsigned int size, unsigned int alignment,
                             unsigned int granularity, AllocationResult_82692630 *result);

extern "C" HeapEngine_82692630 *fn_82692630(HeapEngine_82692630 *heap, SystemAllocator_82692630 *system,
                                          void *owner, unsigned int flags, unsigned int alignment,
                                          unsigned int granularity, unsigned int reserve,
                                          unsigned int directThreshold, unsigned int limit)
{
    heap->owner = owner;
    heap->system = system;
    heap->pool = lbl_831E7E60 + 0x118;
    unsigned char shift = HighBit(alignment);
    heap->minimumShift = shift;
    heap->alignmentMask = (1u << shift) - 1;
    fn_8270AA18(heap->bins, shift);
    heap->segments.next = &heap->segments;
    heap->segments.previous = &heap->segments;
    for (unsigned int index = 0; index < 8; ++index) {
        heap->tiny[index].next = &heap->tiny[index];
        heap->tiny[index].previous = &heap->tiny[index];
    }

    heap->limit = limit;
    granularity = (granularity + 0xfff) & ~0xfffu;
    heap->directThreshold = directThreshold;
    heap->granularity = granularity;
    heap->valid = false;
    SystemInfo_82692630 info = {};
    heap->useTiny = (flags >> 4) & 1;
    heap->canResize = false;
    heap->systemAlignment = 0;
    heap->useDynamic = (flags >> 5) & 1;
    heap->reserve = (granularity + reserve - 1) / granularity * granularity;
    heap->footprint = 0;
    heap->counters[0] = 0;
    heap->counters[1] = 0;
    heap->counters[2] = 0;
    heap->counters[3] = 0;
    heap->limitHandler = 0;
    heap->systemGranularity = 0x1000;
    heap->system->vtable->getInfo(heap->system, &info);

    heap->canResize = info.canResize;
    if (info.granularity < 0x1000) {
        info.granularity = 0x1000;
    }
    unsigned int systemGranularity = info.granularity;
    heap->systemGranularity = systemGranularity;
    heap->systemAlignment = info.directThreshold;
    heap->granularity = (heap->granularity + systemGranularity - 1) / systemGranularity * systemGranularity;
    if (info.maximumGranularity != 0) {
        info.maximumGranularity = (info.maximumGranularity + 0xfff) & ~0xfffu;
        if (heap->granularity > info.maximumGranularity) {
            heap->granularity = info.maximumGranularity;
            heap->useTiny = false;
            heap->useDynamic = false;
        }
    }
    if (heap->directThreshold < systemGranularity * 32 && heap->directThreshold != 0) {
        heap->directThreshold = systemGranularity * 32;
    }
    if (info.directThreshold != 0) {
        if (heap->directThreshold > info.directThreshold) {
            heap->directThreshold = info.directThreshold;
        }
        if (heap->directThreshold < 0x1000 && heap->directThreshold != 0) {
            heap->directThreshold = 0x1000;
        }
        if (heap->granularity > info.directThreshold) {
            heap->granularity = (info.directThreshold + 0xfff) & ~0xfffu;
        }
        if (systemGranularity > info.directThreshold) {
            heap->systemGranularity = (info.directThreshold + 0xfff) & ~0xfffu;
        }
        if (heap->reserve > info.directThreshold) {
            heap->reserve = info.directThreshold;
        }
        heap->useDynamic = false;
    }
    AllocationResult_82692630 result;
    heap->valid = heap->reserve == 0 ||
                  fn_82691A10(heap, heap->reserve, alignment, heap->granularity, &result) != 0;
    return heap;
}

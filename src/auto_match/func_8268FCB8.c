typedef struct Region_8268FCB8 {
    unsigned int start;
    unsigned int size;
    unsigned int allocated;
} Region_8268FCB8;

typedef struct Provider_8268FCB8 Provider_8268FCB8;

typedef struct ProviderOps_8268FCB8 {
    void *pad0[3];
    unsigned int (*map)(Provider_8268FCB8 *, unsigned int, unsigned int);
} ProviderOps_8268FCB8;

struct Provider_8268FCB8 {
    const ProviderOps_8268FCB8 *ops;
};

typedef struct Heap_8268FCB8 {
    void *pad0;
    Provider_8268FCB8 *provider;
    unsigned int pageSize;
    unsigned int pageShift;
    char pad10[8];
    unsigned int allocated;
    Region_8268FCB8 regions[32];
    char pad19c[4];
    int lastRegion;
    unsigned char bestFit;
    char pad1a5[3];
    unsigned int lastEnd;
} Heap_8268FCB8;

extern void fn_8268F318(unsigned int *, unsigned int, unsigned int);
extern unsigned int fn_8268F580(const unsigned int *, unsigned int, unsigned int);
extern unsigned int fn_8268F620(const unsigned int *, unsigned int);

static __forceinline unsigned int RoundUp(unsigned int value, unsigned int alignment)
{
    return (value + alignment - 1) & ~(alignment - 1);
}

unsigned int fn_8268FCB8(Heap_8268FCB8 *heap, int regionIndex, unsigned int bytes, unsigned int alignment)
{
    Region_8268FCB8 *region = &heap->regions[regionIndex];
    unsigned int pageSize = heap->pageSize;
    unsigned int shift = heap->pageShift;
    unsigned int total = region->size;
    unsigned int start = region->start;
    unsigned int pageCount = (total - RoundUp((total + pageSize * 8 - 1) >> (shift + 3), pageSize)) >> shift;
    unsigned int *bitmap =
        (unsigned int *)(start - RoundUp((total + pageSize * 8 - 1) >> (shift + 3), pageSize) + total);
    unsigned int needed = bytes >> shift;
    unsigned int bestPage = (unsigned int)-1;
    unsigned int bestWaste = (unsigned int)-1;
    unsigned int mapped = 0;
    unsigned int page = 0;

    if (pageCount != 0) {
        do {
            unsigned int run;
            if ((bitmap[page >> 5] >> (page & 31)) & 1) {
                run = fn_8268F580(bitmap, page, pageCount);
            } else {
                unsigned int address;
                run = fn_8268F620(bitmap, page);
                address = start + pageSize * page;
                if (RoundUp(address, alignment) + bytes <= address + run * pageSize) {
                    unsigned int waste = run - needed;
                    if (waste < bestWaste) {
                        bestPage = page;
                        bestWaste = waste;
                        if (!heap->bestFit)
                            break;
                    }
                }
            }
            page += run;
        } while (page < pageCount);
    }

    if (bestPage != (unsigned int)-1) {
        unsigned int offset = pageSize * bestPage;
        unsigned int aligned = RoundUp(offset + start, alignment);
        unsigned int alignedPage = bestPage + ((int)(aligned - offset - start) >> shift);
        mapped = heap->provider->ops->map(heap->provider, alignedPage * pageSize + start, bytes);
        if (mapped != 0) {
            fn_8268F318(bitmap, alignedPage, needed);
            region->allocated += needed;
            heap->allocated += needed << heap->pageShift;
        } else {
            regionIndex = -1;
        }
    } else {
        regionIndex = -1;
    }
    heap->lastRegion = regionIndex;
    heap->lastEnd = mapped + bytes;
    return mapped;
}

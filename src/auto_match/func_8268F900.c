typedef struct Pager_8268F900 Pager_8268F900;

typedef struct PagerVtbl_8268F900 {
    void *slot0;
    unsigned int (*reserve)(Pager_8268F900 *self, unsigned int size);
    void (*release)(Pager_8268F900 *self, unsigned int base, unsigned int size);
    unsigned int *(*commit)(Pager_8268F900 *self, unsigned int address, unsigned int size);
} PagerVtbl_8268F900;

struct Pager_8268F900 {
    PagerVtbl_8268F900 *vt;
};

typedef struct Region_8268F900 {
    unsigned int base;
    unsigned int size;
    unsigned int used;
} Region_8268F900;

typedef struct Heap_8268F900 {
    void *vt;
    Pager_8268F900 *pager;
    unsigned int unit;
    unsigned int shift;
    unsigned int regionSize;
    unsigned int granularity;
    unsigned int total;
    Region_8268F900 regions[0x20];
    unsigned int regionCount;
} Heap_8268F900;

extern unsigned int fn_8268F7F8(Heap_8268F900 *heap, unsigned int address);
extern void *memset(void *dst, int value, unsigned int size);
extern void *memmove(void *dst, const void *src, unsigned int size);

static __forceinline unsigned int Header(Heap_8268F900 *heap, unsigned int size)
{
    return (((heap->unit * 8 + size - 1) >> (heap->shift + 3)) + heap->unit - 1) & ~(heap->unit - 1);
}

static __forceinline unsigned int Usable(Heap_8268F900 *heap, unsigned int size)
{
    return size - Header(heap, size);
}

unsigned char fn_8268F900(Heap_8268F900 *heap, unsigned int size)
{
    unsigned int regionSize;
    unsigned int base;
    int header;
    unsigned int *bitmap;
    unsigned int bit;
    unsigned int index;
    Region_8268F900 *region;

    if (heap->regionCount >= 0x20) {
        return 0;
    }
    regionSize = heap->regionSize;
    if (Usable(heap, regionSize) < size) {
        regionSize =
            (Header(heap, size) + heap->granularity + size - 1) / heap->granularity * heap->granularity;
    }
    while (Usable(heap, regionSize) < size) {
        regionSize += heap->granularity;
    }
    do {
        base = heap->pager->vt->reserve(heap->pager, regionSize);
        if (base != 0) {
            header = Header(heap, regionSize);
            bitmap =
                heap->pager->vt->commit(heap->pager, base - Header(heap, regionSize) + regionSize, header);
            if (bitmap == 0) {
                heap->pager->vt->release(heap->pager, base, regionSize);
                return 0;
            }
            memset(bitmap, 0, header & ~3);
            bit = Usable(heap, regionSize) >> heap->shift;
            bitmap[bit >> 5] |= 1 << (bit & 0x1f);
            index = fn_8268F7F8(heap, base);
            if (index < heap->regionCount) {
                memmove(&heap->regions[index + 1], &heap->regions[index],
                        (heap->regionCount - index) * sizeof(Region_8268F900));
            }
            heap->regionCount++;
            region = &heap->regions[index];
            region->base = base;
            region->size = regionSize;
            region->used = 0;
            return 1;
        }
        regionSize = ((regionSize >> 1) + heap->granularity - 1) / heap->granularity * heap->granularity;
        if (regionSize < heap->granularity * 2) {
            break;
        }
    } while (Usable(heap, regionSize) >= size);
    return 0;
}

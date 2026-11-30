typedef struct Heap_826909B0 Heap_826909B0;
typedef struct Segment_8270BE60 Segment_8270BE60;

typedef struct Block_826909B0 {
    struct Block_826909B0 *next;
    struct Block_826909B0 *prev;
    Segment_8270BE60 *segment;
    unsigned short smallSize;
    unsigned int largeSize;
} Block_826909B0;

struct Segment_8270BE60 {
    char padding[0x18];
    unsigned int byteSize;
    Block_826909B0 *block;
    unsigned int tags[1];
};

typedef struct Allocator_8270BE60 {
    unsigned int shift;
    unsigned int padding;
} Allocator_8270BE60;

extern void fn_826909B0(Heap_826909B0 *heap, Block_826909B0 *block);

static __forceinline void ClearBoundary(unsigned int *tags, unsigned int first, unsigned int bytes,
                                        unsigned int shift, unsigned int mask)
{
    unsigned int last = (bytes >> shift) - 1;
    tags[0] = first & ~mask;
    *(unsigned int *)((char *)tags + ((last >> 2) & ~3u)) &= ~(mask << ((last & 15) * 2));
}

void fn_8270BE60(Allocator_8270BE60 *self, Segment_8270BE60 *segment)
{
    unsigned int size;
    Block_826909B0 *block;
    char *end;

    unsigned int first = segment->tags[0];
    unsigned int *tags = segment->tags;
    unsigned int bytes = segment->byteSize;
    unsigned int mask = 3;
    unsigned int shift = self->shift;
    ClearBoundary(tags, first, bytes, shift, mask);

    block = segment->block;
    bytes = segment->byteSize;
    shift = self->shift;
    size = bytes >> shift;
    if (size < 33) {
        end = (char *)block + (size << shift);
        *(unsigned short *)(end - 2) = (unsigned short)size;
        block->smallSize = (unsigned short)size;
    } else {
        end = (char *)block + (size << shift);
        *(unsigned short *)(end - 2) = 33;
        block->smallSize = 33;
        *(unsigned int *)(end - 8) = size;
        block->largeSize = size;
    }
    block->segment = segment;
    fn_826909B0((Heap_826909B0 *)(self + 1), block);
}

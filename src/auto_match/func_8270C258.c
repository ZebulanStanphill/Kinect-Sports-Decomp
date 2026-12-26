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
    unsigned int tags[];
};

typedef struct Allocator_8270BE60 {
    unsigned int shift;
    unsigned int padding;
} Allocator_8270BE60;

extern void fn_826909B0(Heap_826909B0 *heap, Block_826909B0 *block);
extern void fn_82690F08(Heap_826909B0 *heap, Block_826909B0 *block, unsigned int shift,
                        unsigned char mergePrevious, unsigned char mergeNext);
extern unsigned int fn_8270BD28(unsigned int *tags, unsigned int index);

void fn_8270C258(Allocator_8270BE60 *self, Segment_8270BE60 *segment, Block_826909B0 *block)
{
    char *first = (char *)segment->block;
    unsigned int *tags = segment->tags;
    unsigned int shift = self->shift;
    unsigned int start = (int)((char *)block - first) >> shift;
    char *limit = first + segment->byteSize;
    unsigned int size = fn_8270BD28(tags, start);
    unsigned int next = start + size;
    unsigned int last = next - 1;
    unsigned char withinLimit = (char *)block + (size << shift) < limit;
    unsigned char mergePrevious;
    unsigned char mergeNext;
    int byteSize = size << shift;

    tags[start >> 4] &= ~(3u << ((start & 15) * 2));
    tags[last >> 4] &= ~(3u << ((last & 15) * 2));
    mergePrevious = start && ((tags[(start - 1) >> 4] >> (((start - 1) & 15) * 2)) & 3) == 0;
    mergeNext = withinLimit && ((tags[next >> 4] >> ((next & 15) * 2)) & 3) == 0;
    if (size < 33) {
        *(unsigned short *)((char *)block + byteSize - 2) = (unsigned short)size;
        block->smallSize = (unsigned short)size;
    } else {
        *(unsigned short *)((char *)block + byteSize - 2) = 33;
        block->smallSize = 33;
        *(unsigned int *)((char *)block + byteSize - 8) = size;
        block->largeSize = size;
    }
    block->segment = segment;
    if (mergeNext | mergePrevious) {
        fn_82690F08((Heap_826909B0 *)(self + 1), block, shift, mergePrevious, mergeNext);
    } else {
        fn_826909B0((Heap_826909B0 *)(self + 1), block);
    }
}

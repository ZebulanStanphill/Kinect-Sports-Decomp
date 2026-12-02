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
extern void fn_82690F08(Heap_826909B0 *heap, Block_826909B0 *block, unsigned int shift,
                        unsigned char mergePrevious, unsigned char mergeNext);

void fn_8270AC48(Allocator_8270BE60 *self, Segment_8270BE60 *segment, Block_826909B0 *block,
                 unsigned int byteSize)
{
    unsigned int shift = self->shift;
    unsigned int *tags = segment->tags;
    unsigned int mask = 1;
    char *first = (char *)segment->block;
    char *limit = first + segment->byteSize;
    unsigned int start = (int)((char *)block - first) >> shift;
    unsigned int next = start + (byteSize >> shift);
    unsigned int last = next - 1;
    unsigned char withinLimit = (char *)block + byteSize < limit;
    unsigned char mergePrevious;
    unsigned char mergeNext;
    char *end;

    tags[start >> 5] &= ~(mask << (start & 31));
    tags[last >> 5] &= ~(mask << (last & 31));
    mergePrevious = start && (tags[(start - 1) >> 5] & (mask << ((start - 1) & 31))) == 0;
    mergeNext = withinLimit && (tags[next >> 5] & (mask << (next & 31))) == 0;
    end = (char *)block + ((byteSize >> shift) << self->shift);
    if ((byteSize >> shift) < 33) {
        *(unsigned short *)(end - 2) = (unsigned short)(byteSize >> shift);
        block->smallSize = (unsigned short)(byteSize >> shift);
    } else {
        *(unsigned short *)(end - 2) = 33;
        block->smallSize = 33;
        *(unsigned int *)(end - 8) = byteSize >> shift;
        block->largeSize = byteSize >> shift;
    }
    block->segment = segment;
    if (mergeNext | mergePrevious) {
        fn_82690F08((Heap_826909B0 *)(self + 1), block, self->shift, mergePrevious, mergeNext);
    } else {
        fn_826909B0((Heap_826909B0 *)(self + 1), block);
    }
}

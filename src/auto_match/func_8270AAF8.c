typedef struct Segment_8270AAF8 {
    char pad0[0x1c];
    char *base;
    unsigned int bits[1];
} Segment_8270AAF8;

typedef struct Block_8270AAF8 {
    struct Block_8270AAF8 *next;
    struct Block_8270AAF8 *prev;
    Segment_8270AAF8 *segment;
    unsigned short size;
    char pade[0x2];
    unsigned int largeSize;
} Block_8270AAF8;

typedef struct Bins_8270AAF8 {
    char pad0[0x190];
} Bins_8270AAF8;

typedef struct Allocator_8270AAF8 {
    unsigned int shift;
    int pad4;
    Bins_8270AAF8 bins;
} Allocator_8270AAF8;

extern Block_8270AAF8 *fn_82690BA0(Bins_8270AAF8 *bins, unsigned int blocks);
extern void fn_826909B0(Bins_8270AAF8 *bins, Block_8270AAF8 *block);

static unsigned int GetBlockCount(Block_8270AAF8 *block)
{
    return block->size < 0x21 ? block->size : block->largeSize;
}

static void SetBlockCount(Block_8270AAF8 *block, unsigned int blocks, unsigned int bytes)
{
    if (blocks < 0x21) {
        ((unsigned short *)((char *)block + bytes))[-1] = (unsigned short)blocks;
        block->size = (unsigned short)blocks;
    } else {
        ((unsigned short *)((char *)block + bytes))[-1] = 0x21;
        block->size = 0x21;
        ((unsigned int *)((char *)block + bytes))[-2] = blocks;
        block->largeSize = blocks;
    }
}

static void ClearBit(unsigned int *bits, unsigned int index)
{
    bits[index >> 5] &= ~(1 << (index & 31));
}

static void SetBit(unsigned int *bits, unsigned int index)
{
    bits[index >> 5] |= 1 << (index & 31);
}

/* Takes a free block of at least size bytes, returns any large enough tail to the free bins
 * and marks the first and last taken cells in the segment bitmap. */
Block_8270AAF8 *fn_8270AAF8(Allocator_8270AAF8 *allocator, unsigned int size, Segment_8270AAF8 **segmentOut)
{
    unsigned int shift = allocator->shift;
    unsigned int blocks = size >> shift;
    Block_8270AAF8 *block = fn_82690BA0(&allocator->bins, blocks);

    if (block != 0) {
        Segment_8270AAF8 *segment = block->segment;
        unsigned int rest = GetBlockCount(block) - blocks;
        int start;

        if ((rest << shift) >= 0x10) {
            Block_8270AAF8 *remainder = (Block_8270AAF8 *)((char *)block + size);
            unsigned int first;

            SetBlockCount(remainder, rest, rest << shift);
            remainder->segment = segment;
            fn_826909B0(&allocator->bins, remainder);
            first = ((char *)block - segment->base + size) >> shift;
            ClearBit(segment->bits, first);
            ClearBit(segment->bits, first + rest - 1);
        } else {
            size += rest << shift;
        }
        start = (int)((char *)block - segment->base) >> shift;
        SetBit(segment->bits, start);
        SetBit(segment->bits, (size >> shift) + start - 1);
        *segmentOut = segment;
    }
    return block;
}

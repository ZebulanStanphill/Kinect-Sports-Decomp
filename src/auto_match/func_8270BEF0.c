typedef struct Segment_8270BEF0 {
    char pad0[0x1c];
    char *base;
    unsigned int bits[1];
} Segment_8270BEF0;

typedef struct Block_8270BEF0 {
    struct Block_8270BEF0 *next;
    struct Block_8270BEF0 *prev;
    Segment_8270BEF0 *segment;
    unsigned short size;
    char pade[0x2];
    unsigned int largeSize;
} Block_8270BEF0;

typedef struct Bins_8270BEF0 {
    char pad0[0x190];
} Bins_8270BEF0;

typedef struct Allocator_8270BEF0 {
    unsigned int shift;
    int pad4;
    Bins_8270BEF0 bins;
} Allocator_8270BEF0;

extern Block_8270BEF0 *fn_82690BA0(Bins_8270BEF0 *bins, unsigned int blocks);
extern void fn_826909B0(Bins_8270BEF0 *bins, Block_8270BEF0 *block);
extern void fn_8270BA30(unsigned int *bits, unsigned int start, unsigned int blocks, unsigned int value);

static unsigned int GetBlockCount(Block_8270BEF0 *block)
{
    return block->size < 0x21 ? block->size : block->largeSize;
}

static void SetBlockCount(Block_8270BEF0 *block, unsigned int blocks, unsigned int bytes)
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

static void ClearCell(unsigned int *bits, unsigned int index)
{
    bits[index >> 4] &= ~(3 << ((index & 15) << 1));
}

/* Takes a free block of at least size bytes, returns any large enough tail to the free bins
 * and marks the taken cells busy in the segment bitmap. */
Block_8270BEF0 *fn_8270BEF0(Allocator_8270BEF0 *allocator, unsigned int size, Segment_8270BEF0 **segmentOut)
{
    Bins_8270BEF0 *bins = &allocator->bins;
    Block_8270BEF0 *block = fn_82690BA0(bins, size >> allocator->shift);

    if (block != 0) {
        Segment_8270BEF0 *segment = block->segment;
        unsigned int shift = allocator->shift;
        unsigned int *bits = segment->bits;
        unsigned int blocks = size >> shift;
        char *base = segment->base;
        unsigned int rest = GetBlockCount(block) - blocks;

        if ((rest << shift) >= 0x10) {
            Block_8270BEF0 *remainder = (Block_8270BEF0 *)((char *)block + size);
            unsigned int start;

            SetBlockCount(remainder, rest, rest << shift);
            remainder->segment = segment;
            fn_826909B0(bins, remainder);
            start = (int)((char *)block - base + size) >> shift;
            ClearCell(bits, start);
            ClearCell(bits, start + rest - 1);
        } else {
            size += rest << shift;
        }
        fn_8270BA30(bits, (int)((char *)block - base) >> shift, size >> shift, 0);
        *segmentOut = segment;
    }
    return block;
}

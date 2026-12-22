typedef struct Segment_8270C3A8 {
    char pad0[0x18];
    unsigned int size;
    char *base;
    unsigned int bits[1];
} Segment_8270C3A8;

typedef struct Block_8270C3A8 {
    struct Block_8270C3A8 *next;
    struct Block_8270C3A8 *prev;
    Segment_8270C3A8 *segment;
    unsigned short size;
    char pade[0x2];
    unsigned int largeSize;
} Block_8270C3A8;

typedef struct Bins_8270C3A8 {
    char pad0[0x190];
} Bins_8270C3A8;

typedef struct Allocator_8270C3A8 {
    unsigned int shift;
    int pad4;
    Bins_8270C3A8 bins;
} Allocator_8270C3A8;

extern void fn_826909B0(Bins_8270C3A8 *bins, Block_8270C3A8 *block);
extern void fn_82690A98(Bins_8270C3A8 *bins, Block_8270C3A8 *block);
extern void fn_8270BA30(unsigned int *bits, unsigned int start, unsigned int blocks, unsigned int value);
extern unsigned int fn_8270BD28(unsigned int *bits, unsigned int start);
extern unsigned int fn_8270BDE0(unsigned int *bits, unsigned int start, unsigned int blocks);

static unsigned int GetBlockCount(Block_8270C3A8 *block)
{
    return block->size < 0x21 ? block->size : block->largeSize;
}

static void SetBlockCount(Block_8270C3A8 *block, unsigned int blocks, unsigned int bytes)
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

static unsigned int GetCell(unsigned int *bits, unsigned int index)
{
    return (bits[index >> 4] >> ((index & 15) << 1)) & 3;
}

static void ClearCell(unsigned int *bits, unsigned int index)
{
    bits[index >> 4] &= ~(3 << ((index & 15) << 1));
}

void *fn_8270C3A8(Allocator_8270C3A8 *allocator, Segment_8270C3A8 *segment, void *ptr, unsigned int newSize,
                  unsigned int *oldSizeOut)
{
    unsigned int alignShift = 0;
    char *base = segment->base;
    unsigned int *bits = segment->bits;
    unsigned int shift = allocator->shift;
    unsigned int start = (int)((char *)ptr - base) >> shift;
    char *end = base + segment->size;
    unsigned int oldBlocks = fn_8270BD28(bits, start);
    unsigned int oldSize;
    unsigned int alignMask;
    unsigned int alignedSize;

    alignShift = fn_8270BDE0(bits, start, oldBlocks);
    oldSize = oldBlocks << shift;
    *oldSizeOut = oldSize;
    alignMask = (1 << (alignShift + shift)) - 1;
    alignedSize = (newSize + alignMask) & ~alignMask;

    if (alignedSize > oldSize) {
        Block_8270C3A8 *next = (Block_8270C3A8 *)((char *)ptr + oldSize);

        if ((char *)next < end && GetCell(bits, start + oldBlocks) == 0) {
            unsigned int nextSize = GetBlockCount(next) << shift;

            if (alignedSize <= oldSize + nextSize) {
                Bins_8270C3A8 *bins = &allocator->bins;
                unsigned int rest;

                fn_82690A98(bins, next);
                rest = nextSize - alignedSize + oldSize;
                if (rest >= 0x10) {
                    unsigned int restBlocks = rest >> shift;
                    Block_8270C3A8 *remainder = (Block_8270C3A8 *)(alignedSize + (char *)ptr);

                    SetBlockCount(remainder, restBlocks, restBlocks << shift);
                    remainder->segment = segment;
                    fn_826909B0(bins, remainder);
                    alignMask = (int)((char *)remainder - base) >> shift;
                    ClearCell(bits, alignMask);
                    ClearCell(bits, restBlocks + alignMask - 1);
                } else {
                    alignedSize += rest;
                }
                fn_8270BA30(bits, start, alignedSize >> shift, alignShift);
                return ptr;
            }
        }
        return 0;
    } else if (alignedSize < oldSize) {
        Block_8270C3A8 *next = (Block_8270C3A8 *)((char *)ptr + oldSize);
        unsigned int shrink = oldSize - alignedSize;
        unsigned int nextSize = 0;
        unsigned int rest;

        if ((char *)next < end && GetCell(bits, start + oldBlocks) == 0) {
            nextSize = GetBlockCount(next) << shift;
        }
        rest = nextSize + shrink;
        if (rest >= 0x10) {
            unsigned int restBlocks;
            Block_8270C3A8 *remainder;

            if (nextSize != 0) {
                fn_82690A98(&allocator->bins, next);
            }
            restBlocks = rest >> shift;
            remainder = (Block_8270C3A8 *)(alignedSize + (char *)ptr);
            SetBlockCount(remainder, restBlocks, restBlocks << shift);
            remainder->segment = segment;
            fn_826909B0(&allocator->bins, remainder);
            fn_8270BA30(bits, start, alignedSize >> shift, alignShift);
            alignMask = (int)((char *)remainder - base) >> shift;
            ClearCell(bits, alignMask);
            ClearCell(bits, restBlocks + alignMask - 1);
        }
    }
    return ptr;
}

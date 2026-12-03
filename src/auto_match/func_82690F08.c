typedef struct Block_82690F08 {
    struct Block_82690F08 *next; /* 0x00 */
    struct Block_82690F08 *prev; /* 0x04 */
    unsigned char pad8[0x4];
    unsigned short size; /* 0x0c */
    unsigned char padE[0x2];
    unsigned int largeSize; /* 0x10 */
} Block_82690F08;

typedef struct Heap_82690F08 Heap_82690F08;

extern void fn_826909B0(Heap_82690F08 *heap, Block_82690F08 *block);
extern void fn_82690A98(Heap_82690F08 *heap, Block_82690F08 *block);

static __forceinline unsigned int GetSize_82690F08(Block_82690F08 *block)
{
    return block->size < 0x21 ? block->size : block->largeSize;
}

/* The size of the block that ends at end, from the copy kept in its last bytes. */
static __forceinline unsigned int GetTailSize_82690F08(unsigned char *end)
{
    unsigned int size = ((unsigned short *)end)[-1];
    if (size >= 0x21) {
        return ((unsigned int *)end)[-2];
    }
    return size;
}

static __forceinline unsigned char *BlockEnd_82690F08(Block_82690F08 *block, unsigned int size,
                                                      unsigned int shift)
{
    return (unsigned char *)block + (size << shift);
}

static __forceinline void SetSize_82690F08(Block_82690F08 *block, unsigned int size, unsigned int shift)
{
    if (size < 0x21) {
        ((unsigned short *)BlockEnd_82690F08(block, size, shift))[-1] = (unsigned short)size;
        block->size = (unsigned short)size;
    } else {
        ((unsigned short *)BlockEnd_82690F08(block, size, shift))[-1] = 0x21;
        block->size = 0x21;
        ((unsigned int *)BlockEnd_82690F08(block, size, shift))[-2] = size;
        block->largeSize = size;
    }
}

void fn_82690F08(Heap_82690F08 *heap, Block_82690F08 *block, unsigned int shift, unsigned char mergePrev,
                 unsigned char mergeNext)
{
    unsigned int size = GetSize_82690F08(block);
    Block_82690F08 *start = block;

    if (mergePrev) {
        start = (Block_82690F08 *)((unsigned char *)block -
                                   (GetTailSize_82690F08((unsigned char *)block) << shift));
        size += GetSize_82690F08(start);
        fn_82690A98(heap, start);
    }
    if (mergeNext) {
        Block_82690F08 *next =
            (Block_82690F08 *)((unsigned char *)block + (GetSize_82690F08(block) << shift));
        size += GetSize_82690F08(next);
        fn_82690A98(heap, next);
    }
    SetSize_82690F08(start, size, shift);
    fn_826909B0(heap, start);
}

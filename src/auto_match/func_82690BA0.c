typedef struct Block_82690BA0 {
    struct Block_82690BA0 *next;
    struct Block_82690BA0 *prev;
    unsigned char padding08[4];
    unsigned short size;
    unsigned char padding0e[2];
    unsigned int largeSize;
} Block_82690BA0;

typedef struct Bins_82690BA0 {
    unsigned int mask;
    Block_82690BA0 *heads[32];
} Bins_82690BA0;

typedef struct Heap_82690BA0 {
    Bins_82690BA0 small;
    Bins_82690BA0 medium;
    Bins_82690BA0 tree;
    unsigned int total;
} Heap_82690BA0;

extern const unsigned char lbl_8200E2B0[256];
extern Block_82690BA0 *fn_82690708(Bins_82690BA0 *tree, unsigned int size);
extern void fn_826905F8(Bins_82690BA0 *tree, Block_82690BA0 *block);

static __forceinline unsigned char LowBit(unsigned int bits)
{
    if (bits & 0xffff) {
        return (bits & 0xff) ? lbl_8200E2B0[bits & 0xff] : lbl_8200E2B0[(bits >> 8) & 0xff] + 8;
    }
    return (bits & 0xff0000) ? lbl_8200E2B0[(bits >> 16) & 0xff] + 16 : lbl_8200E2B0[bits >> 24] + 24;
}

static __forceinline void RemoveBin(Bins_82690BA0 *bins, unsigned int index, Block_82690BA0 *block)
{
    Block_82690BA0 *root = bins->heads[index];
    if (block != root) {
        block->next->prev = block->prev;
        block->prev->next = block->next;
        return;
    }
    if (root != root->prev) {
        bins->heads[index] = root->prev;
        block->next->prev = block->prev;
        block->prev->next = block->next;
        return;
    }
    bins->heads[index] = 0;
    bins->mask &= ~(1u << index);
}

static __forceinline Block_82690BA0 *PopBin(Bins_82690BA0 *bins, unsigned int first)
{
    unsigned int available = bins->mask >> first;
    if (available != 0) {
        unsigned int index = LowBit(available) + first;
        Block_82690BA0 *block = bins->heads[index];
        RemoveBin(bins, index, block);
        return block;
    }
    return 0;
}

Block_82690BA0 *fn_82690BA0(Heap_82690BA0 *heap, unsigned int size)
{
    Block_82690BA0 *block;
    if (size <= 64) {
        unsigned int first = 0;
        if (size != 0 && size <= 32) {
            block = PopBin(&heap->small, size - 1);
            if (block != 0) {
                heap->total -= block->size;
                return block;
            }
        } else if (size > 32) {
            first = size - 33;
        }
        block = PopBin(&heap->medium, first);
        if (block != 0) {
            heap->total -= block->largeSize;
            return block;
        }
    }
    block = fn_82690708(&heap->tree, size);
    if (block != 0) {
        block = block->prev;
        fn_826905F8(&heap->tree, block);
        if (block != 0) {
            heap->total -= block->largeSize;
        }
    }
    return block;
}

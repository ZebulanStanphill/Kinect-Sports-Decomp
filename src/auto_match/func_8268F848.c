typedef struct Block_8268F848 {
    unsigned int start;
    int a;
    int b;
} Block_8268F848;

typedef struct Heap_8268F848 {
    char pad0[0x10];
    unsigned int blockSize;
    char pad14[0x8];
    Block_8268F848 blocks[0x20];
    unsigned int blockCount;
} Heap_8268F848;

extern unsigned int fn_8268F7F8(Heap_8268F848 *heap, unsigned int address);

static unsigned char Contains(Heap_8268F848 *heap, Block_8268F848 *block, unsigned int address)
{
    return address >= block->start && address < heap->blockSize + block->start;
}

unsigned int fn_8268F848(Heap_8268F848 *heap, unsigned int address)
{
    unsigned int index = fn_8268F7F8(heap, address);

    if (index != 0 && Contains(heap, &heap->blocks[index - 1], address)) {
        return index - 1;
    }
    if (index < heap->blockCount && Contains(heap, &heap->blocks[index], address)) {
        return index;
    }
    return heap->blockCount;
}

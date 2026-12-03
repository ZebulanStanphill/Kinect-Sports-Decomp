typedef struct Alloc_82DAA348 Alloc_82DAA348;

typedef struct AllocVtbl_82DAA348 {
    void *slot0;
    void *(*blockAlloc)(Alloc_82DAA348 *self, int numBytes);
} AllocVtbl_82DAA348;

struct Alloc_82DAA348 {
    AllocVtbl_82DAA348 *vt;
};

typedef struct Router_82DAA348 {
    int pad[4];
    Alloc_82DAA348 *heap; /* 0x10 */
} Router_82DAA348;

typedef struct Block_82DAA348 {
    int pad[4];
    int dataOffset; /* 0x10: from this field to the data after the header */
    int used;       /* 0x14 */
    int capacity;   /* 0x18: bytes */
    int pad1c;
} Block_82DAA348;

typedef struct BlockSet_82DAA348 {
    int numBlocks;
    int numBlocks2;
    int blockSize;
    Block_82DAA348 *blocks[1];
} BlockSet_82DAA348;

extern Router_82DAA348 *fn_82CE5410(void);

static __forceinline void initBlock(Block_82DAA348 *block, int capacity)
{
    int *offset = &block->dataOffset;
    block->capacity = capacity;
    block->used = 0;
    *offset = (int)((char *)(block + 1) - (char *)offset);
}

BlockSet_82DAA348 *fn_82DAA348(int numBlocks, int numEntries)
{
    Alloc_82DAA348 *heap = fn_82CE5410()->heap;
    BlockSet_82DAA348 *set = (BlockSet_82DAA348 *)heap->vt->blockAlloc(heap, ((short)numBlocks + 3) * 4);
    int capacity = numEntries * 16;
    int blockSize = capacity + (int)sizeof(Block_82DAA348);
    Block_82DAA348 **blocks;
    int i;

    set->numBlocks2 = numBlocks;
    set->numBlocks = numBlocks;
    set->blockSize = blockSize;
    blocks = set->blocks;
    for (i = 0; i < numBlocks; i++) {
        Block_82DAA348 *block;
        heap = fn_82CE5410()->heap;
        block = (Block_82DAA348 *)heap->vt->blockAlloc(heap, blockSize);
        blocks[i] = block;
        if (block != 0) {
            initBlock(block, capacity);
        }
    }
    return set;
}

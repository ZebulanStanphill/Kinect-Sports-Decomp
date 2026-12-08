typedef struct Chunk_8270AA60 Chunk_8270AA60;

typedef struct Block_826909B0 {
    struct Block_826909B0 *next; /* 0x00 */
    struct Block_826909B0 *prev; /* 0x04 */
    Chunk_8270AA60 *chunk;       /* 0x08 */
    unsigned short size;         /* 0x0c */
    char pade[0x2];
    unsigned int largeSize; /* 0x10 */
} Block_826909B0;

struct Chunk_8270AA60 {
    char pad0[0x18];
    unsigned int byteSize; /* 0x18 */
    Block_826909B0 *block; /* 0x1c */
    unsigned int used[];   /* 0x20 */
};

typedef struct Allocator_8270AA60 {
    unsigned int shift; /* 0x00 */
    char pad4[0x4];
    char heap[0x190]; /* 0x08 */
} Allocator_8270AA60;

extern void fn_826909B0(void *heap, Block_826909B0 *block);

static __forceinline void ClearBit(unsigned int *bits, unsigned int index)
{
    bits[index >> 5] &= ~(1u << (index & 31));
}

void fn_8270AA60(Allocator_8270AA60 *self, Chunk_8270AA60 *chunk)
{
    unsigned int count;
    Block_826909B0 *block;
    char *end;

    count = chunk->byteSize >> self->shift;
    ClearBit(chunk->used, 0);
    ClearBit(chunk->used, count - 1);
    block = chunk->block;
    end = (char *)block + (count << self->shift);
    if (count < 0x21) {
        ((unsigned short *)end)[-1] = (unsigned short)count;
        block->size = (unsigned short)count;
    } else {
        ((unsigned short *)end)[-1] = 0x21;
        block->size = 0x21;
        ((unsigned int *)end)[-2] = count;
        block->largeSize = count;
    }
    block->chunk = chunk;
    fn_826909B0(self->heap, block);
}

typedef struct Link_828252E8 {
    struct Link_828252E8 *next;
    struct Link_828252E8 *prev;
} Link_828252E8;

typedef struct Block_828252E8 {
    Link_828252E8 link;
    char *cur;
    unsigned int remaining;
} Block_828252E8;

typedef struct Arena_828252E8 {
    char pad0[0x30c];
    Link_828252E8 blocks;
    Block_828252E8 *block;
} Arena_828252E8;

extern void *fn_82F6E1C8(unsigned int size, unsigned int count);
extern void fn_82822300(Link_828252E8 *list, Block_828252E8 *block);

void *fn_828252E8(Arena_828252E8 *arena, unsigned int size)
{
    Block_828252E8 *block;
    char *mem;

    if (arena->block == 0 || size > arena->block->remaining) {
        block = (Block_828252E8 *)fn_82F6E1C8(0x1000, 1);
        block->cur = (char *)block + sizeof(Block_828252E8);
        block->remaining = 0x1000 - sizeof(Block_828252E8);
        if (arena->block != 0) {
            fn_82822300(&arena->block->link, block);
        } else {
            fn_82822300(&arena->blocks, block);
        }
        arena->block = block;
    }
    block = arena->block;
    mem = block->cur;
    block->cur += size;
    block->remaining -= size;
    return mem;
}

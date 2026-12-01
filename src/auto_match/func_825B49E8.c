typedef struct Block_825B49E8 Block_825B49E8;

struct Block_825B49E8 {
    Block_825B49E8 *prev; /* 0x00 */
    Block_825B49E8 *next; /* 0x04 */
};

typedef struct Level_825B49E8 {
    int count;             /* 0x00 */
    Block_825B49E8 *head;  /* 0x04 */
    unsigned char *bitmap; /* 0x08 */
} Level_825B49E8;

typedef struct BuddyHeap_825B49E8 {
    unsigned int levelCount; /* 0x00 */
    char pad4[8];
    char *base;        /* 0x0C */
    unsigned int used; /* 0x10 */
    char pad14[4];
    int allocations;        /* 0x18 */
    Level_825B49E8 *levels; /* 0x1C */
} BuddyHeap_825B49E8;

extern unsigned int fn_8280A620(unsigned int size);
extern void fn_828114A8(unsigned char *bits, unsigned int index);
extern void fn_825B47E8(Level_825B49E8 *level, Block_825B49E8 *block);

Block_825B49E8 *fn_825B49E8(BuddyHeap_825B49E8 *self, unsigned int size)
{
    unsigned int rounded;
    unsigned int level;
    unsigned int i;
    unsigned int index;
    Level_825B49E8 *found;
    Block_825B49E8 *block;
    Block_825B49E8 *next;

    self->allocations++;
    rounded = fn_8280A620(size);
    if (rounded < 0x1000) {
        rounded = 0x1000;
    }
    level = 31 - _CountLeadingZeros(rounded >> 12);
    for (i = level; i < self->levelCount; i++) {
        if (self->levels[i].head != 0) {
            break;
        }
    }
    if (i >= self->levelCount) {
        return 0;
    }
    found = &self->levels[i];
    block = found->head;
    next = block->next;
    found->head = next;
    if (next != 0) {
        next->prev = 0;
    }
    found->count--;
    /* The original reuses the parameter for the size of the split block. */
    size = 0x1000 << i;
    index = (unsigned int)((char *)block - self->base) / size;
    for (; i > level; i--) {
        fn_828114A8(self->levels[i].bitmap, index);
        size >>= 1;
        index <<= 1;
        fn_825B47E8(&self->levels[i - 1], (Block_825B49E8 *)((char *)block + size));
    }
    fn_828114A8(self->levels[level].bitmap, index);
    self->used += rounded;
    return block;
}

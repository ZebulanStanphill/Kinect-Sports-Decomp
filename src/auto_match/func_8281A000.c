typedef struct Block_8281A000 {
    char node[0x10];     /* 0x00 */
    char sizeNode[0x10]; /* 0x10 */
    unsigned int start;  /* 0x20 */
    unsigned int size;   /* 0x24 */
    char pad28[8];
    short prev; /* 0x30 */
    short next; /* 0x32 */
    char pad34[0xc];
} Block_8281A000;

typedef struct Heap_8281A000 {
    char pad00[0x70];
    int mode; /* 0x70 */
    char pad74[8];
    Block_8281A000 *blocks; /* 0x7c */
    short capacity;         /* 0x80 */
    short used;             /* 0x82 */
    short tail;             /* 0x84 */
    char pad86[0x42];
    char addressList[0x10]; /* 0xc8 */
    char sizeList[0x10];    /* 0xd8 */
} Heap_8281A000;

extern short fn_82819F70(Heap_8281A000 *heap, short index, unsigned int address);
extern void fn_82822F60(void *list, void *node, void (*compare)(void), int flags);
extern void fn_828233A0(void *list);
extern void fn_82819260(void);
extern void fn_82819288(void);

void fn_8281A000(Heap_8281A000 *self, short *index, int offset, unsigned short align, int size)
{
    Block_8281A000 *blocks;
    Block_8281A000 *block;
    unsigned int start;
    unsigned int end;
    unsigned int address;
    int remaining;
    int fromEnd;
    short split;

    if (self->used >= self->capacity) {
        return;
    }
    blocks = self->blocks;
    block = &blocks[*index];
    start = block->start;
    end = block->size + start;
    if ((int)(end - start) < 0x20) {
        return;
    }
    fromEnd = self->mode == 5;
    if (fromEnd) {
        address = ((end - offset) & ~(align - 1)) - size;
        if (address < start) {
            return;
        }
        if (address > end) {
            return;
        }
        remaining = address - start;
    } else {
        address = ((align + start + size - 1) & ~(align - 1)) + offset;
        if (address < start) {
            return;
        }
        if (address > end) {
            return;
        }
        remaining = end - address;
    }
    if (remaining < 0x20) {
        return;
    }
    split = fn_82819F70(self, *index, address);
    if (self->tail != -1) {
        blocks[self->tail].next = split;
    }
    block = &blocks[split];
    block->prev = self->tail;
    block->next = -1;
    self->tail = split;
    fn_82822F60(self->addressList, block, fn_82819260, 0);
    fn_82822F60(self->sizeList, block->sizeNode, fn_82819288, 0);
    fn_828233A0(self->sizeList);
    if (fromEnd) {
        *index = split;
    }
}

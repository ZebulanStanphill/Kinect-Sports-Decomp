typedef struct Block_82829620 {
    unsigned char *data;   /* 0x00 */
    unsigned int size;     /* 0x04 */
    unsigned int align;    /* 0x08 */
    unsigned int offset;   /* 0x0c */
    int flag;              /* 0x10 */
} Block_82829620;

typedef struct BlockList_82829620 {
    int pad0;
    void *head;         /* 0x04 */
    unsigned int count; /* 0x08 */
} BlockList_82829620;

typedef struct Iterator_82829620 {
    void *node;
} Iterator_82829620;

typedef struct Heap_82829620 {
    char pad0[0x14];
    unsigned int used;       /* 0x14 */
    unsigned char *low;      /* 0x18 */
    unsigned char *high;     /* 0x1c */
    char pad20[0x2c - 0x20];
    unsigned int maxAlign;   /* 0x2c */
    char pad30[0x38 - 0x30];
    unsigned char *first;    /* 0x38 */
    BlockList_82829620 *blocks; /* 0x3c */
    char pad40[0x44 - 0x40];
    unsigned char *firstData; /* 0x44 */
} Heap_82829620;

extern void *memset(void *dst, int c, unsigned int size);
extern unsigned char *fn_82F6E248(unsigned int size, unsigned int align);
extern Iterator_82829620 *fn_82829EA0(Iterator_82829620 *out, BlockList_82829620 *list, Block_82829620 *value);

void fn_82829620(Heap_82829620 *self, unsigned char **out, unsigned int size, unsigned int align,
                 unsigned int sizeAlign, unsigned char flag)
{
    unsigned int maxAlign;
    unsigned int offset;
    unsigned int alignedSize;
    unsigned char *data;
    unsigned char *end;
    Block_82829620 block;
    Iterator_82829620 where;

    block.flag = flag;
    if (self->maxAlign > align)
        maxAlign = self->maxAlign > sizeAlign ? self->maxAlign : sizeAlign;
    else
        maxAlign = align > sizeAlign ? align : sizeAlign;
    self->maxAlign = maxAlign;
    offset = (self->used + align - 1) & ~(align - 1);
    block.offset = offset;
    alignedSize = ((offset + size + sizeAlign - 1) & ~(sizeAlign - 1)) - offset;
    block.size = alignedSize;
    data = fn_82F6E248(alignedSize, align);
    block.data = data;
    memset(data, 0, alignedSize);
    block.align = align;
    self->used = alignedSize + offset;
    if (self->blocks->count == 0) {
        self->low = data;
        self->high = data + alignedSize;
    } else {
        self->low = self->low < data ? self->low : data;
        end = data + alignedSize;
        self->high = self->high > end ? self->high : end;
    }
    if (self->first == 0)
        self->first = data;
    if (self->firstData == 0)
        self->firstData = data;
    *out = data;
    fn_82829EA0(&where, self->blocks, &block);
}

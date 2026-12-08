typedef struct Block_825A23C0 {
    unsigned short count;
    unsigned short stride;
    char *begin;
    char *cur;
    char *end;
} Block_825A23C0;

typedef struct Entry_825BA250 {
    unsigned int size;
    unsigned short type;
    unsigned short id;
    unsigned short f8;
    unsigned short fa;
    char pad_c[0x34 - 0xc];
    Block_825A23C0 *block;
    int f38;
    int f3c;
} Entry_825BA250;

typedef struct Table_825BA250 {
    unsigned int count;
    unsigned int size;
    Entry_825BA250 entries[1];
} Table_825BA250;

extern void *fn_82522D98(unsigned int size);
extern void fn_82522ED8(void *p);
extern Block_825A23C0 *fn_825A23C0(int count, int stride);
extern void XMemCpy(void *dst, const void *src, unsigned int size);

static void CopyBlock(Block_825A23C0 **dst, Block_825A23C0 *src)
{
    Block_825A23C0 **self = dst;
    Block_825A23C0 *block = *self;
    unsigned int capacity = block->end - block->begin;
    unsigned int used = src->cur - src->begin;

    if (capacity < used) {
        char *data;
        unsigned int srcCapacity;

        fn_82522ED8(block);
        srcCapacity = src->end - src->begin;
        used = src->cur - src->begin;
        block = (Block_825A23C0 *)fn_82522D98(srcCapacity + sizeof(Block_825A23C0));
        data = (char *)(block + 1);
        block->count = src->count;
        block->stride = src->stride;
        block->end = data + srcCapacity;
        block->cur = data + used;
        block->begin = data;
        XMemCpy(data, src->begin, used);
        *self = block;
    } else {
        unsigned short count = src->count;

        block->cur = block->begin + used;
        block->count = count;
        block->end = block->begin + src->count * (capacity / count);
        XMemCpy(block->begin, src->begin, used);
    }
}

Table_825BA250 *fn_825BA250(Table_825BA250 *src)
{
    Table_825BA250 *copy = (Table_825BA250 *)fn_82522D98(src->size);

    if (copy != 0) {
        Entry_825BA250 *from;
        Entry_825BA250 *to;
        unsigned int i;

        XMemCpy(copy, src, src->size);
        from = src->entries;
        to = copy->entries;
        for (i = 0; i < copy->count; i++) {
            if (from->type == 2) {
                unsigned short id = to->id;

                to->size = from->size;
                XMemCpy(&to->type, &from->type, 0x30);
                to->id = id;
                to->f8 = 0;
                to->fa = 0;
                {
                    Block_825A23C0 *block = fn_825A23C0(2, 2);

                    to->f3c = 0;
                    to->block = block;
                    to->f38 = 0;
                }
                to->f3c = from->f3c;
                CopyBlock(&to->block, from->block);
            }
            from = (Entry_825BA250 *)((char *)from + from->size);
            to = (Entry_825BA250 *)((char *)to + to->size);
        }
    }
    return copy;
}

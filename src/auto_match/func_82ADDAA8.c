typedef struct Row_82ADDAA8 {
    unsigned __int64 masks[4]; /* 0x00 */
    unsigned __int64 extra;    /* 0x20 */
} Row_82ADDAA8;

typedef struct Block_82ADDAA8 {
    unsigned __int64 *live[4];    /* 0x00 */
    unsigned __int64 *defined[4]; /* 0x10 */
    unsigned __int64 pad20;
    Row_82ADDAA8 rows[3]; /* 0x28 */
    unsigned char padA0[0x20];
    unsigned int flags; /* 0xc0 */
} Block_82ADDAA8;

typedef struct Allocator_82ADDAA8 {
    unsigned char pad0[0x29c];
    unsigned int registerCount; /* 0x29c */
    unsigned int wordCount;     /* 0x2a0 */
    unsigned char pad2a4[0xc];
    Block_82ADDAA8 **owners;    /* 0x2b0 */
    unsigned __int64 *channels; /* 0x2b4 */
} Allocator_82ADDAA8;

extern unsigned int fn_82AC8910(unsigned __int64 *set, unsigned int start, int limit);
extern unsigned int fn_82ADD198(Allocator_82ADDAA8 *self, unsigned int index);

void fn_82ADDAA8(Allocator_82ADDAA8 *self, Block_82ADDAA8 *target, int targetIndex, Block_82ADDAA8 *source,
                 int sourceIndex, unsigned char skip)
{
    unsigned __int64 *to;
    unsigned __int64 *from;
    unsigned __int64 *end;
    unsigned int index;
    unsigned int last;
    unsigned int slot;
    unsigned int bit;
    unsigned int word;
    unsigned int shift;
    int i;

    from = source->live[sourceIndex];
    to = target->live[targetIndex];
    for (end = to + self->wordCount; to < end; to++, from++) {
        *to = *from | *to;
    }
    from = source->live[sourceIndex + 4];
    to = target->live[targetIndex + 4];
    for (end = to + self->wordCount; to < end; to++, from++) {
        *to |= *from;
    }
    if ((source->flags & 0x40000000) != 0) {
        to = target->rows[targetIndex].masks;
        for (i = 0; i < 4; i++) {
            to[i] |= source->rows[sourceIndex].masks[i];
        }
        target->flags |= 0x40000000;
    }
    if (skip == 0) {
        index = fn_82AC8910(source->live[sourceIndex], 0, self->wordCount);
        if (index <= self->registerCount - 1) {
            do {
                slot = fn_82ADD198(self, index);
                bit = slot * 2;
                word = bit / 64;
                shift = bit - word * 64;
                self->channels[word] = (self->channels[word] & ~((unsigned __int64)3 << shift)) |
                                       (((unsigned __int64)targetIndex & 3) << shift);
                self->owners[slot] = target;
                last = self->registerCount - 1;
                if (index == last) {
                    index = -1;
                } else {
                    index = fn_82AC8910(source->live[sourceIndex], index + 1, self->wordCount);
                }
            } while (index <= last);
        }
    }
}

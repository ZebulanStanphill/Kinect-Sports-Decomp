#include <string.h>

extern void *fn_82A28568(int heap, int flags, unsigned int size);
extern void fn_82A28E60(int heap, int flags, void *block);
extern char *lbl_832179FC;

typedef struct Array_829EA168 {
    void *block;
    short *begin;
    short *end;
    short *capacityEnd;
} Array_829EA168;

int fn_829EA168(Array_829EA168 *self, int extra)
{
    int newCount;
    void *block;
    short *data;
    int count;

    newCount = (self->capacityEnd - self->begin) + extra;
    block = fn_82A28568(*(int *)(lbl_832179FC + 0x8f4cc), 0, newCount * sizeof(short));
    if (block == 0) {
        return 0;
    }
    data = (short *)block;
    if (((unsigned int)block & 3) != 0) {
        data = (short *)((char *)block - ((unsigned int)block & 3) + 4);
    }
    memmove(data, self->begin, (self->end - self->begin) * sizeof(short));
    if (self->block != 0) {
        fn_82A28E60(*(int *)(lbl_832179FC + 0x8f4cc), 0, self->block);
    }
    count = self->end - self->begin;
    self->block = block;
    self->capacityEnd = data + newCount;
    self->begin = data;
    self->end = data + count;
    return 1;
}

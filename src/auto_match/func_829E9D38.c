#include <string.h>

extern void *fn_82A28568(int heap, int flags, unsigned int size);
extern void fn_82A28E60(int heap, int flags, void *block);
extern char *lbl_832179FC;

typedef struct Array_829E9D38 {
    void *block;
    int *begin;
    int *end;
    int *capacityEnd;
} Array_829E9D38;

int fn_829E9D38(Array_829E9D38 *self, int extra)
{
    int newCount;
    void *block;
    int *data;
    int count;

    newCount = (self->capacityEnd - self->begin) + extra;
    block = fn_82A28568(*(int *)(lbl_832179FC + 0x8f4cc), 0, newCount * sizeof(int));
    if (block == 0) {
        return 0;
    }
    data = (int *)block;
    if (((unsigned int)block & 3) != 0) {
        data = (int *)((char *)block - ((unsigned int)block & 3) + 4);
    }
    memmove(data, self->begin, (self->end - self->begin) * sizeof(int));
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

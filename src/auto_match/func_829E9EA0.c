#include <string.h>

extern void *fn_82A28568(int heap, int flags, unsigned int size);
extern void fn_82A28E60(int heap, int flags, void *block);
extern char *lbl_832179FC;

typedef struct Element_829E9EA0 {
    int data[3];
} Element_829E9EA0;

typedef struct Array_829E9EA0 {
    void *block;
    Element_829E9EA0 *begin;
    Element_829E9EA0 *end;
    Element_829E9EA0 *capacityEnd;
} Array_829E9EA0;

int fn_829E9EA0(Array_829E9EA0 *self, int extra)
{
    int newCount;
    void *block;
    Element_829E9EA0 *data;
    int count;

    newCount = (self->capacityEnd - self->begin) + extra;
    block = fn_82A28568(*(int *)(lbl_832179FC + 0x8f4cc), 0, newCount * sizeof(Element_829E9EA0));
    if (block == 0) {
        return 0;
    }
    data = (Element_829E9EA0 *)block;
    if (((unsigned int)block & 3) != 0) {
        data = (Element_829E9EA0 *)((char *)block - ((unsigned int)block & 3) + 4);
    }
    memmove(data, self->begin, (self->end - self->begin) * sizeof(Element_829E9EA0));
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

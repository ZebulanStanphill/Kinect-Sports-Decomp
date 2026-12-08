#include <string.h>

extern void *fn_82A28568(int heap, int flags, unsigned int size);
extern void fn_82A28E60(int heap, int flags, void *block);
extern char *lbl_832179FC;

typedef struct Element_829EE280 {
    int data[9];
} Element_829EE280;

typedef struct Array_829EE280 {
    void *block;
    Element_829EE280 *begin;
    Element_829EE280 *end;
    Element_829EE280 *capacityEnd;
} Array_829EE280;

int fn_829EE280(Array_829EE280 *self, int extra)
{
    int newCount;
    void *block;
    Element_829EE280 *data;
    int count;

    newCount = (self->capacityEnd - self->begin) + extra;
    block = fn_82A28568(*(int *)(lbl_832179FC + 0x8f4cc), 0, newCount * sizeof(Element_829EE280));
    if (block == 0) {
        return 0;
    }
    data = (Element_829EE280 *)block;
    if (((unsigned int)block & 3) != 0) {
        data = (Element_829EE280 *)((char *)block - ((unsigned int)block & 3) + 4);
    }
    memmove(data, self->begin, (self->end - self->begin) * sizeof(Element_829EE280));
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

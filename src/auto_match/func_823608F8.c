typedef struct Inner_823608F8 {
    char pad[0x1d0];
    int enabled;
} Inner_823608F8;

typedef struct Item_823608F8 {
    char pad[0x14];
    Inner_823608F8 *inner;
} Item_823608F8;

typedef struct List_823608F8 {
    char pad[8];
    unsigned int count;
} List_823608F8;

typedef struct Queue_823608F8 {
    List_823608F8 **lists;
    char pad[0xc];
    int index;
} Queue_823608F8;

typedef struct Self_823608F8 {
    char pad[8];
    Queue_823608F8 ***table;
} Self_823608F8;

extern Item_823608F8 *fn_822ABA88(List_823608F8 *list, unsigned int index);
extern void fn_822B70F0(Item_823608F8 *item, float value, int flags);

void fn_823608F8(Self_823608F8 *self, int slot, int enable)
{
    Queue_823608F8 *q = (*self->table)[slot];
    List_823608F8 *list = q->lists[q->index];
    unsigned int i = 0;
    if (list->count > 0) {
        do {
            Item_823608F8 *item = fn_822ABA88(list, i);
            item->inner->enabled = enable != 0;
            fn_822B70F0(item, enable ? 0.0f : 1.0f, 0);
            i++;
            list = q->lists[q->index];
        } while (i < list->count);
    }
}

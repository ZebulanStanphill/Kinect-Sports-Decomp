typedef struct Item_82E55070 {
    void *data;            /* 0x0 */
    unsigned int count;    /* 0x4 */
    unsigned int capacity; /* 0x8 */
} Item_82E55070;

typedef struct Array_82E55070 {
    Item_82E55070 **data; /* 0x0 */
    unsigned int count;   /* 0x4 */
} Array_82E55070;

typedef struct Owner_82E55070 {
    char pad0[0x8];
    char lock[0x4c];      /* 0x8 */
    Array_82E55070 items; /* 0x54 */
} Owner_82E55070;

extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82EE2EE8(Array_82E55070 *array, unsigned int index, Item_82E55070 *item);
extern Item_82E55070 *fn_82E55008(Item_82E55070 *item, unsigned int flags);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline Item_82E55070 *ItemInit(Item_82E55070 *item, int *hr)
{
    item->data = 0;
    item->count = 0;
    item->capacity = 0;
    item->data = fn_82E50BE8(0x14, 0, 0, 0, 0);
    if (item->data == 0) {
        *hr = 0x8007000e;
    } else {
        memset(item->data, 0, 0x14);
        item->capacity = 10;
    }
    return item;
}

static __forceinline int Append(Array_82E55070 *array, Item_82E55070 *item, unsigned int *index)
{
    if (index != 0) {
        *index = array->count;
    }
    return fn_82EE2EE8(array, array->count, item);
}

int fn_82E55070(Owner_82E55070 *self, unsigned int *outIndex)
{
    int hr = 0;
    unsigned int index = 0;
    Item_82E55070 *mem;
    Item_82E55070 *item;

    fn_82E50CB8(self->lock);
    if (self->items.count >= 0x7f) {
        hr = 0xc00d36b2;
    } else {
        mem = (Item_82E55070 *)fn_82E50BE8(0xc, 0, 0, 0, 0);
        item = mem ? ItemInit(mem, &hr) : 0;
        if (item == 0) {
            hr = 0x8007000e;
        } else {
            if (hr >= 0) {
                if (!Append(&self->items, item, &index)) {
                    hr = 0x8007000e;
                } else {
                    if (outIndex != 0) {
                        *outIndex = index;
                    }
                    goto done;
                }
            }
            fn_82E55008(item, 1);
        }
    }
done:
    fn_82E50F10(self->lock);
    return hr;
}

typedef struct IdList_82E54D90 {
    unsigned short *ids;   /* 0x00 */
    unsigned int count;    /* 0x04 */
    unsigned int capacity; /* 0x08 */
} IdList_82E54D90;

typedef struct ListArray_82E54D90 {
    IdList_82E54D90 **items; /* 0x00 */
    unsigned int count;      /* 0x04 */
} ListArray_82E54D90;

typedef struct Lock_82E54D90 {
    int pad[1];
} Lock_82E54D90;

typedef struct Registry_82E54D90 {
    char pad0[0x8];
    Lock_82E54D90 lock; /* 0x08 */
    char padc[0x54 - 0xc];
    ListArray_82E54D90 lists; /* 0x54 */
} Registry_82E54D90;

extern void fn_82E50CB8(Lock_82E54D90 *lock);
extern void fn_82E50F10(Lock_82E54D90 *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void *memset(void *dst, int c, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_82E54D90(Registry_82E54D90 *self, unsigned int index, unsigned short id)
{
    int hr = 0;
    IdList_82E54D90 *list;
    unsigned int count;
    unsigned int i;

    fn_82E50CB8(&self->lock);
    if (self->lists.count <= index) {
        hr = 0x80070057;
        goto done;
    }
    {
        ListArray_82E54D90 *lists = &self->lists;

        if (index >= lists->count)
            goto unexpected;
        list = lists->items[index];
        count = list->count;
        if (count >= 0x7f) {
            hr = 0xC00D36B2;
            goto done;
        }
        for (i = 0; i < list->count; i++) {
            if (list->ids[i] == id) {
                hr = 0x80070057;
                goto done;
            }
        }
        if (count <= list->capacity) {
            if (count == list->capacity) {
                unsigned int capacity = list->capacity * 3 / 2 + 1;
                unsigned int size = capacity * 2;
                unsigned short *ids;

                if (capacity > 0x7fffffff)
                    size = 0xffffffff;
                ids = fn_82E50BE8(size, 0, 0, 0, 0);

                if (ids == 0) {
                    hr = 0x8007000E;
                    goto done;
                }
                memset(ids, 0, capacity * 2);
                memcpy(ids, list->ids, list->capacity * 2);
                if (list->ids != 0)
                    fn_82E4FE40(list->ids);
                list->ids = ids;
                list->capacity = capacity;
            }
            list->ids[list->count] = id;
            list->count++;
            goto done;
        }
    }
unexpected:
    hr = 0x8000FFFF;
done:
    fn_82E50F10(&self->lock);
    return hr;
}

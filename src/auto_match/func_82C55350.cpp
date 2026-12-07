extern "C" {
void fn_82A29A38(void);
void RtlEnterCriticalSection(void *section);
void RtlLeaveCriticalSection(void *section);
}

template <class T> struct Array_82C55350 {
    T *data;
    unsigned int capacity;
    unsigned int count;

    T Get(unsigned int index) const
    {
        return index >= count ? 0 : data[index];
    }

    void Set(unsigned int index, T value)
    {
        if (index >= count) {
            fn_82A29A38();
        }
        if (index < count) {
            data[index] = value;
        }
    }

    void RemoveLast()
    {
        if (count != 0) {
            count--;
            data[count] = 0;
        }
    }
};

struct Heap_82C55350 {
    char pad0[0x8];
};

struct Pool_82C55350 {
    void *lock;                   /* 0x0 */
    Array_82C55350<void *> items; /* 0x4 */
    Array_82C55350<int> used;     /* 0x10 */
    unsigned int hint;            /* 0x1c */
    unsigned int size;            /* 0x20 */
    Heap_82C55350 *heap;          /* 0x24 */
};

extern "C" {
extern char lbl_82196582[];
int fn_82C54E88(void *array, int value);
void *fn_82C56398(void *heap, unsigned int size, const char *tag);

void *fn_82C55350(Pool_82C55350 *pool)
{
    unsigned int index;
    unsigned int hint;
    void *item;
    unsigned int count;

    RtlEnterCriticalSection(pool->lock);
    item = 0;
    hint = pool->hint;
    count = pool->items.count;
    for (index = hint == (unsigned int)-1 ? 0 : hint; index < count; index++) {
        char state = (char)pool->used.Get(index);

        if (!(state & 1)) {
            pool->used.Set(index, state | 1);
            item = pool->items.Get(index);
            if (item == 0) {
                item = fn_82C56398((char *)pool->heap + 8, pool->size, lbl_82196582);
                pool->items.Set(index, item);
            }
            if (index == hint) {
                pool->hint = index + 1;
            }
            if (item != 0) {
                RtlLeaveCriticalSection(pool->lock);
                return item;
            }
            break;
        }
    }
    {
        int itemIndex = fn_82C54E88(&pool->items, 0);

        if (itemIndex >= 0) {
            int usedIndex = fn_82C54E88(&pool->used, 0);

            if (usedIndex >= 0) {
                item = fn_82C56398((char *)pool->heap + 8, pool->size, lbl_82196582);
                if (item != 0) {
                    pool->hint = index + 1;
                    pool->used.Set(usedIndex, 1);
                    pool->items.Set(itemIndex, item);
                    RtlLeaveCriticalSection(pool->lock);
                    return item;
                }
                pool->used.RemoveLast();
                pool->items.RemoveLast();
            } else {
                pool->items.RemoveLast();
            }
        }
    }
    RtlLeaveCriticalSection(pool->lock);
    return item;
}
}

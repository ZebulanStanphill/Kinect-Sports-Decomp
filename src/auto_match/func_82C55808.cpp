extern "C" {
void fn_82A29A38(void);
void RtlInitializeCriticalSection(void *section);
}

template <class T> struct Array_82C55808 {
    T *data;
    unsigned int capacity;
    unsigned int count;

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

struct Heap_82C55808 {
    char pad0[0x84];
    unsigned int capacity; /* 0x84 */
};

struct Pool_82C55808 {
    void *lock;                   /* 0x0 */
    Array_82C55808<void *> items; /* 0x4 */
    Array_82C55808<int> used;     /* 0x10 */
    unsigned int hint;            /* 0x1c */
    unsigned int size;            /* 0x20 */
    Heap_82C55808 *heap;          /* 0x24 */
};

extern "C" {
extern char lbl_82196582[];
void *malloc(unsigned int size);
void free(void *block);
void *memset(void *dst, int value, unsigned int size);
void *fn_82C53960(unsigned int size, int flags);
void fn_82C53970(void *block);
void *fn_82CBBD68(void *array, unsigned int capacity);
void fn_82CBBD70(void *array);
int fn_82C54E88(void *array, int value);
int fn_82C561E8(void *list, void *owner, unsigned int (*sizeOf)(Pool_82C55808 *), int flags);
unsigned int fn_82C550B8(Pool_82C55808 *pool);
void *fn_82C56398(void *heap, unsigned int size, const char *tag);
void fn_82C550F0(Pool_82C55808 *pool);

static __forceinline int InitPool(Pool_82C55808 *pool, Heap_82C55808 *heap)
{
    void *lock;

    if (fn_82CBBD68(&pool->items, heap->capacity) == 0) {
        return 0;
    }
    if (fn_82CBBD68(&pool->used, heap->capacity) == 0) {
        fn_82CBBD70(&pool->items);
        return 0;
    }
    lock = fn_82C53960(0x1c, 0);
    if (lock != 0) {
        memset(lock, 0, 0x1c);
    }
    pool->lock = lock;
    if (lock != 0) {
        RtlInitializeCriticalSection(lock);
        if (pool->lock != 0) {
            if (fn_82C561E8((char *)heap + 8, pool, fn_82C550B8, 0) != 0) {
                return 1;
            }
            if (pool->lock != 0) {
                fn_82C53970(pool->lock);
                pool->lock = 0;
            }
        }
    }
    fn_82CBBD70(&pool->used);
    fn_82CBBD70(&pool->items);
    return 0;
}

Pool_82C55808 *fn_82C55808(Heap_82C55808 *heap, int count, unsigned int size)
{
    Pool_82C55808 *pool;
    int created;
    int i;

    pool = (Pool_82C55808 *)malloc(sizeof(Pool_82C55808));
    if (pool == 0) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        ((int *)pool)[i] = 0;
    }
    if (!InitPool(pool, heap)) {
        free(pool);
        return 0;
    }
    pool->heap = heap;
    pool->size = size;
    created = 0;
    while (created < count) {
        int itemIndex = fn_82C54E88(&pool->items, 0);
        int usedIndex;
        void *item;

        if (itemIndex < 0) {
            break;
        }
        usedIndex = fn_82C54E88(&pool->used, 0);
        if (usedIndex < 0) {
            pool->items.RemoveLast();
            break;
        }
        char *allocator = (char *)pool->heap + 8;
        item = fn_82C56398(allocator, pool->size, lbl_82196582);
        if (item == 0) {
            pool->used.RemoveLast();
            pool->items.RemoveLast();
            break;
        }
        pool->items.Set(itemIndex, item);
        pool->used.Set(usedIndex, 0);
        created++;
    }
    if (created > 0) {
        pool->hint = 0;
    } else {
        pool->hint = (unsigned int)-1;
    }
    if (created < count) {
        fn_82C550F0(pool);
        pool = 0;
    }
    return pool;
}
}

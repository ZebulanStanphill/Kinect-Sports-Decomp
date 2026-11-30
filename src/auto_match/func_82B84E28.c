typedef struct Entry_82B84E28 {
    int first;
    unsigned int flags; /* 0x04 */
    char padding[0x10];
    int pending;         /* 0x18 */
    unsigned int linked; /* 0x1c */
    char tail[8];
} Entry_82B84E28;

typedef struct FreeNode_82AE60E8 {
    struct FreeNode_82AE60E8 *next;
} FreeNode_82AE60E8;

typedef struct Pool_82AE60E8 {
    FreeNode_82AE60E8 *free[0x23];
    unsigned int end; /* 0x8c */
    unsigned int cur; /* 0x90 */
} Pool_82AE60E8;

typedef struct Object_82B84E28 {
    char padding[0xc];
    Entry_82B84E28 *entries; /* 0x0c */
    unsigned int count;      /* 0x10 */
    unsigned int capacity;   /* 0x14 */
    char padding18[0x32c - 0x18];
    Pool_82AE60E8 pool; /* 0x32c */
} Object_82B84E28;

typedef struct LargeBlock_82B84E28 {
    unsigned int next;
    unsigned int prev;
} LargeBlock_82B84E28;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);
extern void *fn_82ABDF50(Pool_82AE60E8 *pool, unsigned int size);
extern void *fn_82ABE8C8(Pool_82AE60E8 *pool, unsigned int size);
extern void fn_8265C990(void *block, unsigned int flags);
extern void fn_82AE7308(Object_82B84E28 *self, int index);

static __forceinline void *Alloc(Pool_82AE60E8 *pool, unsigned int size)
{
    FreeNode_82AE60E8 *node;
    void *result;
    int idx;

    if (pool->end - pool->cur + 0x1000 >= size) {
        result = (void *)pool->cur;
        pool->cur += size;
    } else {
        idx = (size >> 2) - 1;
        node = pool->free[idx];
        if (node != 0) {
            pool->free[idx] = node->next;
            memset(node, 0, size);
            result = node;
        } else {
            result = fn_82ABDF50(pool, size);
        }
    }
    return result;
}

Entry_82B84E28 *fn_82B84E28(Object_82B84E28 *self, const Entry_82B84E28 *entry, unsigned int mode)
{
    unsigned int count = self->count;
    unsigned int newCount = count + 1;
    unsigned int size = newCount * sizeof(*entry);
    Pool_82AE60E8 *pool = &self->pool;
    Entry_82B84E28 *entries;
    Entry_82B84E28 *added;
    unsigned int oldSize;
    FreeNode_82AE60E8 *old;

    if (size > 0x84) {
        entries = (Entry_82B84E28 *)fn_82ABE8C8(pool, size);
    } else {
        entries = (Entry_82B84E28 *)Alloc(pool, size);
    }
    added = &entries[count];
    memcpy(entries, self->entries, count * sizeof(*entry));
    memcpy(added, entry, sizeof(*entry));

    oldSize = self->capacity * sizeof(*entry);
    old = (FreeNode_82AE60E8 *)self->entries;
    if (oldSize > 0x84) {
        char *allocation = (char *)old - 0xc;
        LargeBlock_82B84E28 *links = (LargeBlock_82B84E28 *)((unsigned int)allocation & ~1u);
        *(unsigned int *)(links->prev & ~1u) = links->next;
        *(unsigned int *)(links->next & ~1u) = links->prev;
        fn_8265C990(allocation, 0x618d0000);
    } else {
        unsigned int index = (oldSize >> 2) - 1;
        old->next = pool->free[index];
        pool->free[index] = old;
    }

    self->entries = entries;
    self->count = newCount;
    self->capacity = newCount;
    added->pending = 0;
    added->flags = (added->flags & ~0x70u) | ((mode & 7) << 4);
    if (added->linked != 0) {
        added->linked = 0;
        fn_82AE7308(self, added - self->entries);
    }
    return added;
}

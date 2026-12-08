typedef struct Entry_82B84FB0 {
    unsigned int reserved : 15;
    unsigned int componentCount : 14;
    unsigned int kind : 3;
    char pad04[0x8];
    int name; /* 0x0c */
    char pad10[0xc];
    void *components; /* 0x1c */
    char pad20[0x8];
} Entry_82B84FB0;

typedef struct FreeNode_82B84FB0 {
    struct FreeNode_82B84FB0 *next;
} FreeNode_82B84FB0;

typedef struct Pool_82B84FB0 {
    FreeNode_82B84FB0 *free[0x23];
    unsigned int end; /* 0x8c */
    unsigned int cur; /* 0x90 */
} Pool_82B84FB0;

typedef struct Object_82B84FB0 {
    char padding[0xc];
    Entry_82B84FB0 *entries; /* 0x0c */
    unsigned int count;      /* 0x10 */
    unsigned int allocated;  /* 0x14 */
    char padding18[0x32c - 0x18];
    Pool_82B84FB0 pool; /* 0x32c */
} Object_82B84FB0;

typedef struct LargeBlock_82B84FB0 {
    unsigned int next;
    unsigned int prev;
} LargeBlock_82B84FB0;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);
extern unsigned int strlen(const char *s);
extern char *strcpy(char *dst, const char *src);
extern int stricmp(const char *a, const char *b);
#pragma intrinsic(strlen, strcpy)
extern void *fn_82ABDF50(Pool_82B84FB0 *pool, unsigned int size);
extern void *fn_82ABE8C8(Pool_82B84FB0 *pool, unsigned int size);
extern void fn_8265C990(void *block, unsigned int flags);
extern const char *fn_82B462A8(Object_82B84FB0 *self, unsigned int index);
extern int fn_82B46770(Object_82B84FB0 *self, int a, const char *name, int b);

static __forceinline void *Alloc(Pool_82B84FB0 *pool, unsigned int size)
{
    FreeNode_82B84FB0 *node;
    void *result;
    int idx;

    if (size > 0x84) {
        return fn_82ABE8C8(pool, size);
    }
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

Entry_82B84FB0 *fn_82B84FB0(Object_82B84FB0 *self, unsigned short kind, unsigned int componentCount,
                            const char *name)
{
    unsigned int count = self->allocated;
    unsigned int newCount = count + 1;
    Pool_82B84FB0 *pool = &self->pool;
    Entry_82B84FB0 *entries;
    Entry_82B84FB0 *added;
    unsigned int oldSize;
    FreeNode_82B84FB0 *old;

    entries = (Entry_82B84FB0 *)Alloc(pool, newCount * sizeof(Entry_82B84FB0));
    added = &entries[count];
    memcpy(entries, self->entries, count * sizeof(Entry_82B84FB0));

    oldSize = self->allocated * sizeof(Entry_82B84FB0);
    old = (FreeNode_82B84FB0 *)self->entries;
    if (oldSize > 0x84) {
        char *allocation = (char *)old - 0xc;
        LargeBlock_82B84FB0 *links = (LargeBlock_82B84FB0 *)((unsigned int)allocation & ~1u);
        *(unsigned int *)(links->prev & ~1u) = links->next;
        *(unsigned int *)(links->next & ~1u) = links->prev;
        fn_8265C990(allocation, 0x618d0000);
    } else {
        unsigned int index = (oldSize >> 2) - 1;
        old->next = pool->free[index];
        pool->free[index] = old;
    }

    self->entries = entries;
    self->allocated = newCount;
    self->count = newCount;
    added->kind = kind;
    added->componentCount = componentCount;
    added->components = Alloc(pool, componentCount * 8);
    if (name != 0) {
        unsigned int i;

    restart:
        for (i = 0; i < self->count; i++) {
            if (stricmp(fn_82B462A8(self, i), name) == 0) {
                char *unique = (char *)Alloc(pool, (strlen(name) + 2 + (1 - 1)) & ~(1u - 1));

                unique[0] = '$';
                strcpy(unique + 1, name);
                name = unique;
                goto restart;
            }
        }
        added->name = fn_82B46770(self, 1, name, 0);
    }
    return added;
}

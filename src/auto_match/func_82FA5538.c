typedef struct Node_82FA5538 {
    struct Node_82FA5538 *next;
} Node_82FA5538;

typedef struct List_82FA5538 {
    Node_82FA5538 *head, *tail;
    unsigned int count;
} List_82FA5538;

typedef struct Pool_82FA5538 {
    unsigned int count, stride;
    char *allocation, *data;
    List_82FA5538 freeList;
    unsigned int flags, state;
    int lock[7];
    void *heap;
    unsigned int alignment, reserved, available;
} Pool_82FA5538;

extern int lbl_83264208, lbl_8326420C;
extern Pool_82FA5538 *lbl_83264210;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern char *fn_8306C1C8(unsigned int, int, unsigned int, int);
extern char *fn_8306C118(void *, unsigned int, unsigned int, int);
extern char *fn_8306C068(unsigned int);
extern void *fn_82FA6430(void *, unsigned int);
extern unsigned int fn_82FA6428(void *);
extern void fn_82FA54B8(Pool_82FA5538 *);

static __forceinline void append(List_82FA5538 *list, Node_82FA5538 *node)
{
    node->next = 0;
    if (!list->tail)
        list->head = node;
    else
        list->tail->next = node;
    list->tail = node;
    list->count++;
}

static __forceinline void initList(List_82FA5538 *list)
{
    list->head = 0;
    list->tail = 0;
    list->count = 0;
}

int fn_82FA5538(char *memory, unsigned int size, unsigned int stride, unsigned int flags,
                unsigned int alignment)
{
    unsigned int mode = flags & 3;
    unsigned int count;
    Pool_82FA5538 *pool;
    int index;
    if (!mode) {
        if (!memory)
            return -1;
    } else if (mode != 1 && mode != 2 && mode != 3)
        return -1;
    if (lbl_8326420C < lbl_83264208) {
        pool = lbl_83264210;
        for (index = 0; index < lbl_83264208; index++, pool++) {
            RtlEnterCriticalSection(pool->lock);
            if (!pool->count)
                break;
            RtlLeaveCriticalSection(pool->lock);
        }

    } else
        return -1;
    if (index >= lbl_83264208)
        return -1;
    count = size / stride;
    size = count * stride;
    if (!memory) {
        switch (mode) {
        case 1:
            if (size + alignment)
                pool->allocation = fn_8306C068(size + alignment);

            pool->data = pool->allocation;
            if (!pool->data) {
                RtlLeaveCriticalSection(pool->lock);
                return -1;
            }
            if (alignment) {
                unsigned int rem = (unsigned int)pool->data % alignment;
                if (rem)
                    pool->data = pool->data - rem + alignment;
            }
            break;
        case 2:
            if (size + alignment)
                pool->allocation = fn_8306C118(0, size + alignment, 0x20001000, 0x40);

            pool->data = pool->allocation;
            if (!pool->data) {
                RtlLeaveCriticalSection(pool->lock);
                return -1;
            }
            if (alignment) {
                unsigned int rem = (unsigned int)pool->data % alignment;
                if (rem)
                    pool->data = pool->data - rem + alignment;
            }
            break;
        case 3:
            if (size) {
                pool->data = fn_8306C1C8(size + 16, -1, alignment, 4);
                if (!pool->data) {
                    RtlLeaveCriticalSection(pool->lock);
                    return -1;
                }
            }
            break;
        }
        pool->state |= 0x80000000;
    } else {
        pool->data = memory;
        pool->state &= 0x7fffffff;
    }
    pool->flags = flags;
    pool->available = size;
    if ((flags & 8) == 8) {
        char *p, *end;
        initList(&pool->freeList);
        p = pool->data;
        end = p + size;
        for (; p != end; p += stride)
            append(&pool->freeList, (Node_82FA5538 *)p);
    } else {
        pool->heap = fn_82FA6430(pool->data, size);
        if (!pool->heap) {
            fn_82FA54B8(pool);
            RtlLeaveCriticalSection(pool->lock);
            return -1;
        }
        pool->available -= fn_82FA6428(pool->heap);
    }
    pool->stride = stride;
    pool->alignment = alignment;
    pool->count = count;
    ++lbl_8326420C;
    RtlLeaveCriticalSection(pool->lock);
    return index;
}

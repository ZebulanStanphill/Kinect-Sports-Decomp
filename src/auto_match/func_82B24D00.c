typedef struct {
    unsigned id;
    int index;
    unsigned flags;
} Key_82B24D00;

typedef struct {
    Key_82B24D00 *key;
    unsigned count;
} Pair_82B24D00;

typedef struct {
    unsigned prev, next;
} List_82B24D00;

typedef union {
    Key_82B24D00 keys[1];
    Pair_82B24D00 pairs[1];
} Items_82B24D00;

typedef struct {
    List_82B24D00 links;
    unsigned count, capacity;
    Items_82B24D00 data;
} Block_82B24D00;

typedef struct {
    List_82B24D00 *list;
    Block_82B24D00 *block;
    unsigned index;
} Iter_82B24D00;

extern List_82B24D00 *fn_82ABE250(void *, int, int);
extern List_82B24D00 **fn_82ACB180(Iter_82B24D00 *);
extern Key_82B24D00 *fn_82B1A538(Iter_82B24D00 *);
extern int fn_82B209D8(List_82B24D00 *, Key_82B24D00);
extern Block_82B24D00 *fn_82AF87E0(List_82B24D00 *, int);
extern Block_82B24D00 *fn_82B4B410(List_82B24D00 *, int);

static __forceinline List_82B24D00 *create(void *ctx, int tag)
{
    List_82B24D00 *p = fn_82ABE250(ctx, 8, tag);
    p->next = (unsigned)p | 1;
    p->prev = (unsigned)&p->next | 1;
    return p;
}

static __forceinline Block_82B24D00 *first(List_82B24D00 *list)
{
    return list->next & 1 ? 0 : (Block_82B24D00 *)list->next;
}

static __forceinline void begin(Iter_82B24D00 *it, List_82B24D00 *list)
{
    it->block = first(list);
    it->list = list;
    it->index = 0;
}

static __forceinline unsigned char end(Iter_82B24D00 *it)
{
    return !it->block || it->index == it->block->count;
}

static __forceinline unsigned char equal(Key_82B24D00 *a, Key_82B24D00 *b)
{
    return a->id == b->id && a->index == b->index && (a->flags & ~4u) == (b->flags & ~4u);
}

static __forceinline Block_82B24D00 *last(List_82B24D00 *list)
{
    if (list->next & 1)
        return 0;
    return (Block_82B24D00 *)((list->prev & ~1u) - 4);
}

static __forceinline Pair_82B24D00 *get(List_82B24D00 *list, unsigned index)
{
    Block_82B24D00 *b = first(list);
    while (index >= b->count) {
        index -= b->count;
        b = first((List_82B24D00 *)((unsigned)b & ~1u));
    }
    return &b->data.pairs[index];
}

static __forceinline void addPair(List_82B24D00 *list, Pair_82B24D00 pair)
{
    Block_82B24D00 *b = last(list);
    if (!b || b->count + 1 > b->capacity)
        b = fn_82AF87E0(list, 1);
    {
        Pair_82B24D00 *p = &b->data.pairs[b->count++];
        *p = pair;
    }
}

static __forceinline void addKey(List_82B24D00 *list, Key_82B24D00 key)
{
    Block_82B24D00 *b = last(list);
    if (!b || b->count + 1 > b->capacity)
        b = fn_82B4B410(list, 1);
    {
        Key_82B24D00 *p = &b->data.keys[b->count++];
        *p = key;
    }
}

List_82B24D00 *fn_82B24D00(void *ctx, List_82B24D00 *groups)
{
    List_82B24D00 *counts = create(ctx, 58), *keys = create(ctx, 51);
    Iter_82B24D00 outer, inner, scan;
    for (begin(&outer, groups); !end(&outer);) {
        List_82B24D00 *group = *fn_82ACB180(&outer);
        inner.index = 0;
        inner.block = first(group);
        inner.list = group;
        for (; !end(&inner);) {
            Key_82B24D00 *key = fn_82B1A538(&inner);
            int index = fn_82B209D8(keys, *key);
            if (index != -1) {
                unsigned char found = 0;
                for (begin(&scan, group); !end(&scan);) {
                    Key_82B24D00 *prev = fn_82B1A538(&scan);
                    if (prev == key)
                        break;
                    if (equal(prev, key)) {
                        found = 1;
                        break;
                    }
                }
                if (!found)
                    get(counts, index)->count++;
            } else {
                Pair_82B24D00 pair;
                pair.key = key;
                pair.count = 1;
                addPair(counts, pair);
                addKey(keys, *key);
            }
        }
    }
    return counts;
}

typedef struct Item_82B25038 {
    unsigned int value; /* 0x0 */
    int index;          /* 0x4 */
    unsigned int flags; /* 0x8 */
} Item_82B25038;

typedef struct Block_82B25038 {
    unsigned int prev;      /* 0x0 */
    unsigned int next;      /* 0x4, tagged: bit 0 marks the list head */
    unsigned int count;     /* 0x8 */
    unsigned int capacity;  /* 0xc */
    Item_82B25038 items[1]; /* 0x10 */
} Block_82B25038;

typedef struct List_82B25038 {
    unsigned int tail;  /* 0x0, tagged: &last->next */
    unsigned int first; /* 0x4, tagged */
} List_82B25038;

typedef struct Iterator_82B25038 {
    List_82B25038 *list;   /* 0x0 */
    Block_82B25038 *block; /* 0x4 */
    unsigned int index;    /* 0x8 */
} Iterator_82B25038;

extern Item_82B25038 *fn_82B1A538(Iterator_82B25038 *it);
extern unsigned char fn_82B16D20(Item_82B25038 *a, Item_82B25038 *b);
extern void *fn_82ABE250(void *ctx, unsigned int size, int tag);
extern void fn_82B476D0(List_82B25038 *dst, List_82B25038 *src);
extern Block_82B25038 *fn_82B4B410(List_82B25038 *list, unsigned int count);
extern void fn_82B20A98(List_82B25038 *list, Item_82B25038 item);

static __forceinline void Begin_82B25038(Iterator_82B25038 *it, List_82B25038 *list)
{
    unsigned int first = list->first;

    it->list = list;
    it->index = 0;
    it->block = (Block_82B25038 *)((first & 1) ? 0 : first);
}

static __forceinline unsigned char AtEnd_82B25038(Iterator_82B25038 *it)
{
    return it->block == 0 || it->index == it->block->count;
}

static __forceinline Block_82B25038 *First_82B25038(List_82B25038 *list)
{
    if (list->first & 1) {
        return 0;
    }
    return (Block_82B25038 *)list->first;
}

static __forceinline Block_82B25038 *Last_82B25038(List_82B25038 *list)
{
    if (list->first & 1) {
        return 0;
    }
    return (Block_82B25038 *)((list->tail & ~1u) - 4);
}

void fn_82B25038(void *ctx, List_82B25038 *list)
{
    Iterator_82B25038 it;
    Item_82B25038 *best;

    Begin_82B25038(&it, list);
    best = fn_82B1A538(&it);
    while (!AtEnd_82B25038(&it)) {
        Item_82B25038 *item = fn_82B1A538(&it);

        if (fn_82B16D20(item, best)) {
            break;
        }
        best = item;
    }
    if (!AtEnd_82B25038(&it)) {
        List_82B25038 *pending = (List_82B25038 *)fn_82ABE250(ctx, 8, 0x33);

        pending->first = (unsigned int)pending | 1;
        pending->tail = (unsigned int)&pending->first | 1;
        fn_82B476D0(pending, list);
        while (First_82B25038(pending) != 0) {
            Item_82B25038 *min;
            Item_82B25038 value;
            Block_82B25038 *last;
            Item_82B25038 *slot;

            Begin_82B25038(&it, pending);
            min = fn_82B1A538(&it);
            while (!AtEnd_82B25038(&it)) {
                Item_82B25038 *item = fn_82B1A538(&it);

                if (fn_82B16D20(item, min)) {
                    min = item;
                }
            }
            value = *min;
            last = Last_82B25038(list);
            if (last == 0 || last->count + 1 > last->capacity) {
                last = fn_82B4B410(list, 1);
            }
            slot = &last->items[last->count++];
            *slot = value;
            fn_82B20A98(pending, *min);
        }
    }
}

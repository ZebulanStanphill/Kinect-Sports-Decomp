typedef struct Entry_8277F7E8 {
    unsigned int key; /* 0x0 */
    void *value;      /* 0x4 */
} Entry_8277F7E8;

typedef struct EntryArray_8277F7E8 {
    unsigned int size;      /* 0x0 */
    unsigned int pageCount; /* 0x4 */
    unsigned int maxPages;  /* 0x8 */
    Entry_8277F7E8 **pages; /* 0xc */
} EntryArray_8277F7E8;

typedef struct Range_8277F7E8 {
    int unknown0;           /* 0x00 */
    void *value;            /* 0x04 */
    unsigned int key;       /* 0x08 */
    unsigned int endKey;    /* 0x0c */
    unsigned int index;     /* 0x10 */
    unsigned int remaining; /* 0x14 */
    int unknown18;          /* 0x18 */
} Range_8277F7E8;

typedef struct RangeArray_8277F7E8 {
    unsigned int size;      /* 0x0 */
    unsigned int pageCount; /* 0x4 */
    unsigned int maxPages;  /* 0x8 */
    Range_8277F7E8 **pages; /* 0xc */
} RangeArray_8277F7E8;

typedef struct Iter_8277F7E8 {
    EntryArray_8277F7E8 *table; /* 0x00 */
    unsigned int index;         /* 0x04 */
    unsigned int remaining;     /* 0x08 */
    unsigned int endKey;        /* 0x0c */
    Entry_8277F7E8 *cur;        /* 0x10 */
    unsigned int key;           /* 0x14 */
    unsigned int nextKey;       /* 0x18 */
    void *value;                /* 0x1c */
    unsigned char done;         /* 0x20 */
} Iter_8277F7E8;

typedef struct Info_8277F7E8 {
    char pad0[0x10];
    void *owner;           /* 0x10 */
    Range_8277F7E8 *range; /* 0x14 */
} Info_8277F7E8;

typedef struct Node_8277F7E8 {
    int unknown0;
    Info_8277F7E8 *info; /* 0x4 */
} Node_8277F7E8;

typedef struct Builder_8277F7E8 {
    char pad0[0x134];
    RangeArray_8277F7E8 ranges;  /* 0x134 */
    EntryArray_8277F7E8 entries; /* 0x144 */
} Builder_8277F7E8;

extern unsigned char fn_8277D1C8(Iter_8277F7E8 *it, int (*get)(Entry_8277F7E8 *entry));
extern int fn_8277BA68(Entry_8277F7E8 *entry);
extern void fn_8277F4F0(Builder_8277F7E8 *self, void *value, unsigned int key);
extern void *fn_8277F5D8(Builder_8277F7E8 *self, void *owner);

static __forceinline void Start(Iter_8277F7E8 *it, Entry_8277F7E8 **pages, Entry_8277F7E8 *cur,
                                unsigned int index, unsigned int remaining, void *value, unsigned int key,
                                unsigned int endKey)
{
    unsigned int nextKey = pages[index >> 4][index & 15].key;

    it->cur = cur;
    it->remaining = remaining;
    it->key = key;
    it->value = value;
    it->endKey = endKey;
    it->nextKey = nextKey;
    it->index = index;
}

static __forceinline Range_8277F7E8 *LastRange(RangeArray_8277F7E8 *array)
{
    return &array->pages[(array->size - 1) >> 4][(array->size - 1) & 15];
}

static __forceinline void PopRange(RangeArray_8277F7E8 *array)
{
    if (array->size != 0) {
        array->size--;
    }
}

static __forceinline void CutEntries(EntryArray_8277F7E8 *array, unsigned int size)
{
    if (size < array->size) {
        array->size = size;
    }
}

void fn_8277F7E8(Builder_8277F7E8 *self, Node_8277F7E8 *node, unsigned int target)
{
    Iter_8277F7E8 it;
    Entry_8277F7E8 first;
    Info_8277F7E8 *info;
    Range_8277F7E8 *range;
    void *owner;
    Entry_8277F7E8 *cur;
    unsigned int key;
    unsigned int nextKey;
    void *value;

    it.done = 1;
    it.table = &self->entries;
    info = node->info;
    range = info->range;
    owner = info->owner;
    info->range = 0;
    first.key = range->key;
    first.value = node->info;
    Start(&it, self->entries.pages, &first, range->index, range->remaining, range->value, range->key,
          range->endKey);
    do {
        nextKey = it.nextKey;
        key = it.key;
        cur = it.cur;
        if (key != nextKey) {
            if (it.done) {
                fn_8277F4F0(self, node->info, nextKey);
                value = node->info;
                goto emit;
            }
            if (it.value != owner || cur->value == 0) {
                value = fn_8277F5D8(self, owner);
                cur->value = value;
                if (key != 0xffffffff) {
                    fn_8277F4F0(self, value, key | 0x40000000);
                }
                if (nextKey != 0xffffffff) {
                    fn_8277F4F0(self, value, nextKey & ~0x40000000);
                }
            }
            if (it.remaining != 0) {
                value = cur->value;
            emit:
                if (target != 0xffffffff) {
                    fn_8277F4F0(self, value, target | 0x40000000);
                    fn_8277F4F0(self, value, target & ~0x40000000);
                }
            } else {
                node->info = cur->value;
                fn_8277F4F0(self, cur->value, target | 0x40000000);
            }
        }
    } while (fn_8277D1C8(&it, fn_8277BA68));
    if (range == LastRange(&self->ranges)) {
        CutEntries(&self->entries, range->index);
        PopRange(&self->ranges);
    }
}

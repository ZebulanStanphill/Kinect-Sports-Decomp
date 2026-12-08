typedef struct Entry_8277F9D0 {
    unsigned int key; /* 0x0 */
    void *value;      /* 0x4 */
} Entry_8277F9D0;

/* A paged array: 16 entries per block. */
typedef struct EntryTable_8277F9D0 {
    unsigned int size;       /* 0x0 */
    int unk4;                /* 0x4 */
    int unk8;                /* 0x8 */
    Entry_8277F9D0 **blocks; /* 0xc */
} EntryTable_8277F9D0;

typedef struct Chain_8277F9D0 {
    int unk00;             /* 0x00 */
    void *owner;           /* 0x04 */
    unsigned int firstKey; /* 0x08 */
    unsigned int lastKey;  /* 0x0c */
    unsigned int start;    /* 0x10: index of its first entry */
    unsigned int count;    /* 0x14 */
    int unk18;             /* 0x18 */
} Chain_8277F9D0;

typedef struct ChainTable_8277F9D0 {
    unsigned int size;       /* 0x0 */
    int unk4;                /* 0x4 */
    int unk8;                /* 0x8 */
    Chain_8277F9D0 **blocks; /* 0xc */
} ChainTable_8277F9D0;

typedef struct Link_8277F9D0 {
    char pad00[0x10];
    void *owner;           /* 0x10 */
    Chain_8277F9D0 *chain; /* 0x14 */
} Link_8277F9D0;

typedef struct Node_8277F9D0 {
    int unk0;            /* 0x0 */
    Link_8277F9D0 *link; /* 0x4 */
} Node_8277F9D0;

/* The iterator that fn_8277D1C8 advances. */
typedef struct Iter_8277F9D0 {
    EntryTable_8277F9D0 *table; /* 0x00 */
    unsigned int index;         /* 0x04 */
    unsigned int remaining;     /* 0x08 */
    unsigned int endKey;        /* 0x0c */
    Entry_8277F9D0 *cur;        /* 0x10 */
    unsigned int key;           /* 0x14 */
    unsigned int nextKey;       /* 0x18 */
    void *value;                /* 0x1c */
    unsigned char done;         /* 0x20 */
} Iter_8277F9D0;

typedef struct Builder_8277F9D0 {
    char pad000[0x134];
    ChainTable_8277F9D0 chains;  /* 0x134 */
    EntryTable_8277F9D0 entries; /* 0x144 */
} Builder_8277F9D0;

extern void fn_8277BA68(void);
extern unsigned char fn_8277D1C8(Iter_8277F9D0 *it, void *get);
extern void fn_8277F4F0(Builder_8277F9D0 *self, void *target, unsigned int key);
extern void *fn_8277F5D8(Builder_8277F9D0 *self, void *owner);

static __forceinline void InitIter(Iter_8277F9D0 *it, EntryTable_8277F9D0 *table, unsigned int nextKey,
                                   unsigned int index, unsigned int remaining, void *value, unsigned int key,
                                   unsigned int endKey)
{
    it->table = table;
    it->done = 1;
    it->index = index;
    it->nextKey = nextKey;
    it->remaining = remaining;
    it->endKey = endKey;
    it->key = key;
    it->value = value;
}

void fn_8277F9D0(Builder_8277F9D0 *self, Node_8277F9D0 *node, unsigned int style)
{
    Iter_8277F9D0 it;
    Entry_8277F9D0 first;
    Link_8277F9D0 *link = node->link;
    Chain_8277F9D0 *chain = link->chain;
    void *owner = link->owner;
    EntryTable_8277F9D0 *entries = &self->entries;
    Entry_8277F9D0 *entry;
    unsigned int key;
    unsigned int nextKey;
    unsigned int last;
    void *target;

    link->chain = 0;
    first.value = node->link;
    first.key = chain->firstKey;
    it.cur = &first;
    InitIter(&it, entries, entries->blocks[chain->start >> 4][chain->start & 15].key, chain->start,
             chain->count, chain->owner, chain->firstKey, chain->lastKey);
    fn_8277F4F0(self, first.value, it.nextKey);
    fn_8277F4F0(self, node->link, style);
    while (fn_8277D1C8(&it, fn_8277BA68)) {
        if (it.key == it.nextKey) {
            continue;
        }
        key = it.key;
        nextKey = it.nextKey;
        entry = it.cur;
        if (it.value != owner || entry->value == 0) {
            target = fn_8277F5D8(self, owner);
            entry->value = target;
            if (key != 0xffffffff) {
                fn_8277F4F0(self, target, key | 0x40000000);
            }
            if (nextKey != 0xffffffff) {
                fn_8277F4F0(self, target, nextKey & ~0x40000000);
            }
        }
        target = entry->value;
        if (style != 0xffffffff) {
            fn_8277F4F0(self, target, style | 0x40000000);
            fn_8277F4F0(self, target, style & ~0x40000000);
        }
    }
    last = self->chains.size - 1;
    if (chain == &self->chains.blocks[last >> 4][last & 15]) {
        if (chain->start < entries->size) {
            entries->size = chain->start;
        }
        if (self->chains.size != 0) {
            self->chains.size--;
        }
    }
}

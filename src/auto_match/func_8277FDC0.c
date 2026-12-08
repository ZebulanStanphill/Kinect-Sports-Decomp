typedef struct Entry_8277BB80 {
    int index;
    struct Node_8277FDC0 *node;
    int key;
} Entry_8277BB80;

typedef struct Node_8277FDC0 {
    int reserved[4];
    unsigned int index;
} Node_8277FDC0;

typedef struct Iter_8277BB80 {
    Entry_8277BB80 **entries;
    int index;
    unsigned int remaining;
    int endKey;
    Entry_8277BB80 *cur;
    int key;
    int nextKey;
    unsigned int value;
    unsigned char done;
} Iter_8277BB80;

typedef struct Owner_8277FDC0 {
    char reserved[0x24];
    unsigned char *active;
    char padding28[0x100];
    Entry_8277BB80 *entries;
} Owner_8277FDC0;

typedef struct Range_8277FDC0 {
    int unused;
    unsigned int value;
    int key;
    int endKey;
    int index;
    int remaining;
    int alternate;
} Range_8277FDC0;

extern int fn_8277BB80(Iter_8277BB80 *, int (*)(Entry_8277BB80 *));
extern int fn_8277BA88(Entry_8277BB80 *);
extern void fn_8277F650(int, int, int);
extern void fn_8277F4F0(int, int *, int);

void fn_8277FDC0(Owner_8277FDC0 *self, Entry_8277BB80 *start, Range_8277FDC0 *range, int initialKey)
{
    Entry_8277BB80 *alternate;
    Entry_8277BB80 *entry;
    Iter_8277BB80 it;
    unsigned int original;
    int key;
    int nextKey;
    unsigned int value;

    if (range->alternate == -1) {
        alternate = start;
    } else {
        alternate = &self->entries[range->alternate];
    }
    entry = start;
    it.entries = &self->entries;
    it.index = range->index;
    it.endKey = range->endKey;
    key = range->key;
    it.key = key;
    value = range->value;
    it.value = value;
    it.remaining = range->remaining;
    original = entry->node->index;
    nextKey = self->entries[it.index].key;
    it.nextKey = nextKey;
    it.done = 1;
    it.cur = entry;
    for (;;) {
        unsigned char first = it.done;
        {
            Node_8277FDC0 *node;
            if (first) {
                goto keys;
            }
            if (key != nextKey) {
                fn_8277F650((int)self, (int)entry, original);
                node = entry->node;
                if (initialKey != -1) {
                    fn_8277F4F0((int)self, (int *)node, initialKey | 0x40000000);
                    fn_8277F4F0((int)self, (int *)node, initialKey & ~0x40000000);
                }
            } else {
                goto changed;
            }
        keys:
            node = entry->node;
            if (key != -1) {
                fn_8277F4F0((int)self, (int *)node, key | 0x40000000);
            }
            if (nextKey != -1) {
                fn_8277F4F0((int)self, (int *)node, nextKey & ~0x40000000);
            }
        }
    changed:
        if (value != original || entry->node == 0) {
            if (!self->active[value]) {
                entry->node = 0;
            } else {
                Node_8277FDC0 *node;
                if (first) {
                    it.cur = entry = alternate;
                }
                fn_8277F650((int)self, (int)entry, value);
                node = entry->node;
                if (key != -1) {
                    fn_8277F4F0((int)self, (int *)node, key | 0x40000000);
                }
                if (nextKey != -1) {
                    fn_8277F4F0((int)self, (int *)node, nextKey & ~0x40000000);
                }
            }
        }
        if (!(unsigned char)fn_8277BB80(&it, fn_8277BA88)) {
            break;
        }
        value = it.value;
        nextKey = it.nextKey;
        key = it.key;
        entry = it.cur;
    }
    range->remaining = 0;
}

typedef struct Item_82587910 {
    const unsigned char *name;
    int v4;
    int v8;
} Item_82587910;

typedef struct Range_82587910 {
    Item_82587910 *items;
    unsigned int count;
    int lo;
    int hi;
} Range_82587910;

typedef struct Entry_82587910 {
    const unsigned char *name;
    unsigned int value;
    int pad8;
} Entry_82587910;

typedef struct Table_82587910 {
    Range_82587910 first;      /* 0x00 */
    int range_count;           /* 0x10 */
    Range_82587910 *ranges[2]; /* 0x14 */
    Entry_82587910 *entries;   /* 0x1c */
    unsigned int count;        /* 0x20 */
} Table_82587910;

extern Table_82587910 lbl_831C0BB0;
extern Range_82587910 lbl_821BF4BC;

extern void fn_82522ED8(void *block);
extern void *fn_82522D98(unsigned int size);
extern int fn_82587BE8(const void *left, const void *right);
extern void fn_82F65FE0(void *base, unsigned int count, unsigned int size,
                        int (*compare)(const void *left, const void *right));

/* Adds lbl_821BF4BC to lbl_831C0BB0's ranges and rebuilds the sorted name table. */
void fn_82587910(void)
{
    unsigned int total;
    int i;
    Item_82587910 *item;
    Item_82587910 *end;
    Entry_82587910 *entry;
    Range_82587910 *range;

    if (lbl_831C0BB0.entries != 0) {
        fn_82522ED8(lbl_831C0BB0.entries);
        lbl_831C0BB0.entries = 0;
        lbl_831C0BB0.count = 0;
    }
    lbl_831C0BB0.ranges[lbl_831C0BB0.range_count] = &lbl_821BF4BC;
    lbl_831C0BB0.range_count++;
    total = lbl_831C0BB0.first.count;
    for (i = 0; i < lbl_831C0BB0.range_count; i++) {
        total += lbl_831C0BB0.ranges[i]->count;
    }
    lbl_831C0BB0.entries = fn_82522D98(total * sizeof(Entry_82587910));
    entry = lbl_831C0BB0.entries;
    end = lbl_831C0BB0.first.items + (lbl_831C0BB0.first.hi - lbl_831C0BB0.first.lo);
    for (item = lbl_831C0BB0.first.items; item < end; item++) {
        entry->name = item->name;
        entry->value = item - lbl_831C0BB0.first.items;
        entry++;
    }
    for (i = 0; i < lbl_831C0BB0.range_count; i++) {
        range = lbl_831C0BB0.ranges[i];
        end = range->items + (range->hi - range->lo);
        for (item = range->items; item < end; item++) {
            entry->name = item->name;
            entry->value = item - range->items + range->lo;
            entry++;
        }
    }
    lbl_831C0BB0.count = total;
    fn_82F65FE0(lbl_831C0BB0.entries, total, sizeof(Entry_82587910), fn_82587BE8);
}

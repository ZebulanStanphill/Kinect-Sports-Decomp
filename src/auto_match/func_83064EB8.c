typedef struct Entry_83064EB8 Entry_83064EB8;

typedef struct Iter_83064EB8 Iter_83064EB8;

typedef struct IterVtbl_83064EB8 {
    void *f0;
    Entry_83064EB8 *(*next)(Iter_83064EB8 *it, Entry_83064EB8 *cur); /* 0x04 */
} IterVtbl_83064EB8;

struct Iter_83064EB8 {
    IterVtbl_83064EB8 *vt;
    void *root;
    Entry_83064EB8 *cur; /* 0x08 */
};

typedef struct EntryVector_83064EB8 {
    Entry_83064EB8 **first;
    Entry_83064EB8 **last;
    Entry_83064EB8 **end;
    unsigned char allocator;
} EntryVector_83064EB8;

extern IterVtbl_83064EB8 lbl_8217E890;
extern void fn_83065890(Iter_83064EB8 *it, void *root);
extern void fn_8257A9F0(EntryVector_83064EB8 *v, Entry_83064EB8 **value);
extern void fn_830677A0(void *progress, int count, const char *label);
extern unsigned char fn_83064858(void *self, Entry_83064EB8 *entry);
extern void fn_830679A8(void *progress);
extern void fn_830678C8(void *progress);
extern void fn_8265CA20(void *p);

int fn_83064EB8(void *self, void *root, void *progress, const char *label)
{
    Iter_83064EB8 it;
    EntryVector_83064EB8 entries;
    Entry_83064EB8 *entry;
    Entry_83064EB8 **cur;
    Entry_83064EB8 **first;
    Entry_83064EB8 **last;
    int count;
    int changed;

    it.cur = 0;
    it.vt = &lbl_8217E890;
    entries.first = 0;
    entries.last = 0;
    entries.end = 0;
    first = 0;
    last = 0;
    changed = 0;
    count = 0;
    fn_83065890(&it, root);
    if (it.cur != 0) {
        do {
            entry = it.cur;
            count++;
            fn_8257A9F0(&entries, &entry);
            it.cur = it.vt->next(&it, it.cur);
        } while (it.cur != 0);
        last = entries.last;
        first = entries.first;
    }
    if (progress != 0)
        fn_830677A0(progress, count, label);
    for (cur = first; cur != last; cur++) {
        if (fn_83064858(self, *cur))
            changed = 1;
        if (progress != 0)
            fn_830679A8(progress);
    }
    if (progress != 0)
        fn_830678C8(progress);
    if (first != 0)
        fn_8265CA20(first);
    return changed;
}

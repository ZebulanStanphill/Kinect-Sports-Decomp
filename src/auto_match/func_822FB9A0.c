typedef struct Choice_822FB9A0 Choice_822FB9A0;
typedef struct Entry_82560010 Entry_82560010;

typedef struct ChoiceVtable_822FB9A0 {
    void *unused;
    int (*choose)(Choice_822FB9A0 *, int);
} ChoiceVtable_822FB9A0;

struct Choice_822FB9A0 {
    ChoiceVtable_822FB9A0 *vtable;
};

typedef struct Selector_822FB9A0 {
    char pad0[0x10];
    Choice_822FB9A0 *impl;
} Selector_822FB9A0;

typedef struct EntryList_822FB9A0 {
    Entry_82560010 **begin;
    Entry_82560010 **end;
    Entry_82560010 **capacity;
} EntryList_822FB9A0;

typedef struct Player_822FB9A0 {
    char pad0[0x54];
    void *animation;
    void **table;

    union {
        char text[16];
        char *data;
    } name;

    unsigned int length;
    unsigned int capacity;
    char pad74[0xc];
    Selector_822FB9A0 selector;
} Player_822FB9A0;

extern void *fn_822B83D0(void *, Entry_82560010 *);
extern EntryList_822FB9A0 *fn_8255FD70(EntryList_822FB9A0 *, void *, const char *);
extern void fn_8265CA20(void *);
extern __declspec(noreturn) void fn_82F63108(void);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];

void fn_822FB9A0(Player_822FB9A0 *self)
{
    EntryList_822FB9A0 entries;
    Entry_82560010 **begin;
    int index;
    unsigned int capacity = self->capacity;
    void **table = self->table;
    const char *name = self->name.text;

    if (capacity >= 16)
        name = *(const char *const *)name;
    fn_8255FD70(&entries, *table, name);
    if (self->selector.impl != 0) {
        Selector_822FB9A0 *selector = &self->selector;
        if (selector->impl == 0)
            fn_82F63108();
        begin = entries.begin;
        index = selector->impl->vtable->choose(selector->impl, entries.end - begin);
    } else {
        union {
            unsigned int bits;
            float value;
        } random;

        int count;

        begin = entries.begin;
        count = entries.end - begin;
        lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        index = (int)((float)count * (random.value - lbl_821CA45C[1]));
    }
    fn_822B83D0(self->animation, begin[index]);
    if (begin != 0)
        fn_8265CA20(begin);
}

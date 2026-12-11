typedef struct ExpansionKey {
    int first;
    int second;
    int third;
} ExpansionKey;

typedef struct ExpansionEntry {
    int state;
    const ExpansionKey *key;
    struct ExpansionEntry *next;
    char value[24];
} ExpansionEntry;

typedef struct ExpansionEntryAllocation {
    void *heap;
    ExpansionEntry entry;
} ExpansionEntryAllocation;

typedef struct Expander {
    char reserved[0x578];
    ExpansionEntry *head;
    char padding[0x5b0 - 0x57c];
    void *heap;
} Expander;

extern void *fn_82B7BD28(void *heap, unsigned int size);
extern void fn_82BBFDF0(void *value);

static __forceinline ExpansionEntry *NewEntry(Expander *expander, const ExpansionKey *key)
{
    void *heap = expander->heap;
    ExpansionEntryAllocation *allocation = fn_82B7BD28(heap, sizeof(*allocation));
    ExpansionEntry *entry = &allocation->entry;

    allocation->heap = heap;
    if (entry) {
        entry->key = key;
        entry->state = 0;
        entry->next = 0;
        fn_82BBFDF0(entry->value);
        return entry;
    }
    return 0;
}

ExpansionEntry *fn_82BC73C8(const ExpansionKey *key, Expander *expander)
{
    ExpansionEntry *entry;

    if (!expander->head) {
        expander->head = NewEntry(expander, key);
    }
    for (entry = expander->head; entry; entry = entry->next) {
        unsigned char equal = key->first == entry->key->first && key->second == entry->key->second &&
                              key->third == entry->key->third;
        if (equal) {
            return entry;
        }
    }
    entry = NewEntry(expander, key);
    entry->next = expander->head->next;
    expander->head->next = entry;
    return entry;
}

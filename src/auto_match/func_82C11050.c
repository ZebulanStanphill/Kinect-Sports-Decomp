typedef struct Table_82C11050 Table_82C11050;

typedef void (*EntryCallback_82C11050)(Table_82C11050 *table, void *entry, unsigned char index, void *context);

struct Table_82C11050 {
    void *entries[0x7f]; /* 0x0 */
    void *owner;         /* 0x1fc */
    unsigned char next;  /* 0x200 */
    char pad201[7];
    EntryCallback_82C11050 onRemove; /* 0x208 */
    void *context;                   /* 0x20c */
};

extern int fn_82C10F68(Table_82C11050 *table, Table_82C11050 **iter, void **entry, unsigned char *index);
extern int fn_82C10B28(void *owner, int pool, void *p);

static __forceinline void RemoveEntry(Table_82C11050 *table, unsigned char index)
{
    void **slot;
    int hr;

    if (table->onRemove != 0) {
        table->onRemove(table, table->entries[index], index, table->context);
    }
    slot = &table->entries[index];
    hr = fn_82C10B28(table->owner, 2, slot);
    if (hr >= 0) {
        *slot = 0;
    }
}

static __forceinline int NextEntry(Table_82C11050 *table, unsigned char *index)
{
    unsigned char i;

    for (i = table->next; i < 0x7f; i++) {
        if (table->entries[i] != 0) {
            *index = i;
            table->next = i + 1;
            return 0;
        }
    }
    return 0x80500016;
}

int fn_82C11050(Table_82C11050 *table)
{
    Table_82C11050 *iter;
    void *entry;
    unsigned char index;
    unsigned char current;
    int hr;

    iter = 0;
    entry = 0;
    index = 0;
    hr = fn_82C10F68(table, &iter, &entry, &index);
    if (hr != 0x80500016) {
        current = index;
        do {
            if (hr < 0)
                break;
            RemoveEntry(table, current);
            hr = NextEntry(table, &current);
        } while (hr != 0x80500016);
    }
    table->next = 0;
    fn_82C10B28(table->owner, 2, &table);
    return 0;
}

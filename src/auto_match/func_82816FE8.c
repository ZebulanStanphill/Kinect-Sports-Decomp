typedef struct Entry_82816FE8 {
    unsigned int id;
    int first;  /* 0x4 */
    int second; /* 0x8 */
} Entry_82816FE8;

typedef struct Table_82816FE8 {
    char pad0[0x38];
    unsigned int count; /* 0x38 */
    int *offsets;       /* 0x3c */
    int base;           /* 0x40 */
    char pad44[0x74 - 0x44];
    unsigned int skipped; /* 0x74 */
} Table_82816FE8;

typedef struct Result_82816FE8 {
    int first;
    int second;
    int address;
} Result_82816FE8;

extern void fn_82816EF0(Table_82816FE8 *table, unsigned int index, Entry_82816FE8 **out);

void fn_82816FE8(Table_82816FE8 *table, unsigned int index, Result_82816FE8 *result)
{
    Entry_82816FE8 *entry;

    fn_82816EF0(table, index, &entry);
    if (entry != 0) {
        result->first = entry->first;
        result->second = entry->second;
        if (table->count != 0) {
            if (table->skipped != 0 && index >= table->skipped) {
                index++;
            }
            result->address = table->offsets[index - 1] + table->base;
        } else {
            result->address = 0;
        }
    } else {
        result->first = 0;
        result->second = 0;
        result->address = 0;
    }
}

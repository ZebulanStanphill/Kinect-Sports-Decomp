typedef struct Entry_83007190 {
    unsigned int key;
    int value;
    int reserved[2];
} Entry_83007190;

typedef struct Table_83007190 {
    char pad00[0x24];
    Entry_83007190 *begin; /* 0x24 */
    Entry_83007190 *end;   /* 0x28 */
} Table_83007190;

typedef struct Obj_83007190 {
    char pad00[0x20];
    Table_83007190 *table; /* 0x20 */
} Obj_83007190;

static __inline int NotEnd_83007190(Table_83007190 *table, Entry_83007190 *it)
{
    return it != table->end;
}

static __inline int *Lookup_83007190(Table_83007190 *table, Entry_83007190 *it)
{
    return NotEnd_83007190(table, it) ? &it->value : 0;
}

int fn_83007190(Obj_83007190 *self, unsigned int key)
{
    Table_83007190 *table = self->table;
    Entry_83007190 *it;
    int *value;

    if (table != 0) {
        for (it = table->begin; it != table->end && it->key != key; it++) {
        }
        value = Lookup_83007190(table, it);
        if (value != 0) {
            return *value;
        }
    }
    return 0;
}

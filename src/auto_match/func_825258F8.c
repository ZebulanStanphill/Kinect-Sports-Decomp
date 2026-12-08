typedef struct Entry_825258F8 {
    unsigned char key[16];
    int value[4];
} Entry_825258F8;

typedef struct Table_825258F8 {
    int f00;
    int f04;
    unsigned int count;
    Entry_825258F8 *entries;
} Table_825258F8;

typedef struct Owner_825258F8 {
    char pad0[0xa18];
    Table_825258F8 *table;
} Owner_825258F8;

static __forceinline int Differ(const void *a, const void *b, unsigned int n)
{
    const unsigned __int64 *pa = (const unsigned __int64 *)a;
    const unsigned __int64 *pb = (const unsigned __int64 *)b;
    unsigned int i;
    for (i = 7; i < n; i += 8) {
        if (*pb != *pa)
            return 1;
        pa++;
        pb++;
    }
    for (i -= 7; i < n; i++) {
        if (((const unsigned char *)b)[i] != ((const unsigned char *)a)[i])
            return 1;
    }
    return 0;
}

int fn_825258F8(Owner_825258F8 *self, const unsigned char *key)
{
    unsigned int i;

    for (i = 0; i < self->table->count; i++) {
        if (!Differ(self->table->entries[i].key, key, 16)) {
            return 1;
        }
    }
    return 0;
}

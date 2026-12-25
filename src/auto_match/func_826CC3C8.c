typedef struct Entry_826CC3C8 {
    char pad[0xc];
    int key;
} Entry_826CC3C8;

typedef struct Array_826CC3C8 {
    Entry_826CC3C8 **items;
    int count;
} Array_826CC3C8;

typedef struct Owner_826CC3C8 {
    char pad[0x14];
    Array_826CC3C8 entries;
} Owner_826CC3C8;

typedef int (*Less_826CC3C8)(int key, const Entry_826CC3C8 *entry);
extern int fn_826C5190(int key, const Entry_826CC3C8 *entry);
extern unsigned int fn_826C8E20(Array_826CC3C8 *array, int begin, int end, int *key, Less_826CC3C8 less);

static __forceinline unsigned int find_826CC3C8(Array_826CC3C8 *entries, int *key)
{
    return fn_826C8E20(entries, 0, entries->count, key, fn_826C5190);
}

Entry_826CC3C8 *fn_826CC3C8(Owner_826CC3C8 *self, int key, unsigned int *out)
{
    unsigned int n = find_826CC3C8(&self->entries, &key);
    if (n != 0) {
        unsigned int index = n - 1;
        if (self->entries.items[index]->key == key) {
            if (out) {
                *out = index;
            }
            return self->entries.items[index];
        }
    }
    return 0;
}

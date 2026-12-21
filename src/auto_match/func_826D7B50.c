/* Open-addressing hash set findIndex (Scaleform-style HashSetBase::findIndexCore) with the
   hash value cached in each entry; keys are tagged string pointers compared by a strcmp
   wrapper, the search key is reached through one more pointer. */
typedef struct {
    unsigned int data;
} String_826D7B50;

typedef struct {
    int next;
    unsigned int hash;
    String_826D7B50 value;
    int pad;
} Entry_826D7B50;

typedef struct {
    int entryCount;
    unsigned int sizeMask;
    Entry_826D7B50 entries[1];
} Table_826D7B50;

typedef struct {
    Table_826D7B50 *table;
} Hash_826D7B50;

static __forceinline const char *Chars_826D7B50(unsigned int s)
{
    return (const char *)(s & ~3u) + 8;
}

int fn_8268AE50(const char *a, const char *b);

int fn_826D7B50(Hash_826D7B50 *h, String_826D7B50 **key, unsigned int hashValue)
{
    int index = hashValue;
    Entry_826D7B50 *e = &h->table->entries[index];
    if (e->next == -2 || e->hash != (unsigned int)index) {
        return -1;
    }
    for (;;) {
        if (e->hash == hashValue &&
            fn_8268AE50(Chars_826D7B50(e->value.data), Chars_826D7B50((*key)->data)) == 0) {
            return index;
        }
        index = e->next;
        if (index == -1) {
            break;
        }
        e = &h->table->entries[index];
    }
    return -1;
}

// Resizes the hash table and reinserts its occupied entries.
struct Entry_8276B498 {
    int nextInChain;
    unsigned int hashValue;
    unsigned char value[0xc];
};

struct Table_8276B498 {
    unsigned int entryCount;
    unsigned int sizeMask;
    Entry_8276B498 entries[1];
};

struct Hash_8276B498 {
    Table_8276B498 *table;
    void setRawCapacity(void *heapAddr, unsigned int newSize);
};

extern "C" void fn_8267BE38(void *p);
extern "C" void *fn_8267BED0(void *heap, unsigned int size, unsigned int *info);
extern "C" void fn_8276D470(Hash_8276B498 *self, void *heapAddr, const void *key, unsigned int hashValue);
extern "C" void Clear_8276B498(Hash_8276B498 *self);
extern "C" void fn_826E1FE8(Hash_8276B498 *self);
extern "C" void fn_826DF9C0(void *value, int flags);
extern "C" double fn_82F65E20(float x);
extern "C" float lbl_8200561C;

static unsigned int FixedSizeHash(const void *data, unsigned int size)
{
    int i = (int)size;
    unsigned int h = 5381;
    const unsigned char *bytes = (const unsigned char *)data;
    while (i > 0) {
        i--;
        h = (h << 16) + (h << 6) - h + bytes[i];
    }
    return h;
}

void Hash_8276B498::setRawCapacity(void *heapAddr, unsigned int newSize)
{
    Hash_8276B498 newHash;
    unsigned int info;
    if (newSize == 0) {
        Clear_8276B498(this);
    } else {
        if (newSize < 8) {
            newSize = 8;
        } else {
            int bits = (int)((float)fn_82F65E20((float)(newSize - 1)) * lbl_8200561C + 1.0f);
            newSize = 1 << bits;
        }
        info = 2;
        newHash.table = 0;
        newHash.table = (Table_8276B498 *)fn_8267BED0(heapAddr, sizeof(Entry_8276B498) * newSize + 8, &info);
        newHash.table->entryCount = 0;
        newHash.table->sizeMask = newSize - 1;
        unsigned int i;
        for (i = 0; i < newSize; i++)
            newHash.table->entries[i].nextInChain = -2;
        if (table != 0) {
            unsigned int n;
            for (i = 0, n = table->sizeMask; i <= n; i++) {
                Entry_8276B498 *e = &table->entries[i];
                if (e->nextInChain != -2) {
                    fn_8276D470(&newHash, heapAddr, e->value, FixedSizeHash(e->value, 4));
                    fn_826DF9C0(e->value, 0);
                    e->nextInChain = -2;
                }
            }
            fn_8267BE38(table);
        }
        table = newHash.table;
        newHash.table = 0;
        fn_826E1FE8(&newHash);
    }
}

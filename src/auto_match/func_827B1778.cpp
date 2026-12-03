// Resizes the hash table and reinserts its occupied entries.
struct Entry_827B1778 {
    int nextInChain;
    unsigned int hashValue;
    unsigned char value[4];
};

struct Table_827B1778 {
    unsigned int entryCount;
    unsigned int sizeMask;
    Entry_827B1778 entries[1];
};

struct Hash_827B1778 {
    Table_827B1778 *table;
    void setRawCapacity(void *heapAddr, unsigned int newSize);
};

extern "C" void fn_8267BE38(void *p);
extern "C" void *fn_8267B890(void *heap, unsigned int size, unsigned int *info);
extern "C" void fn_827B1238(Hash_827B1778 *self, void *heapAddr, const void *key, unsigned int hashValue);
extern "C" void fn_827B0A40(Hash_827B1778 *self);
extern "C" void Clear_827B1778(Hash_827B1778 *self);
extern "C" double fn_82F65E20(float x);
extern "C" float lbl_8200561C;
extern "C" void *lbl_831E7E64;

static unsigned int FixedSizeHash(const void *data, unsigned int size)
{
    const unsigned char *bytes = (const unsigned char *)data;
    int i = (int)size;
    unsigned int h = 5381;
    while (i > 0) {
        i--;
        h = (h << 16) + (h << 6) - h + bytes[i];
    }
    return h;
}

void Hash_827B1778::setRawCapacity(void *heapAddr, unsigned int newSize)
{
    Hash_827B1778 newHash;
    unsigned int info;
    if (newSize == 0) {
        Clear_827B1778(this);
    } else {
        if (newSize < 8) {
            newSize = 8;
        } else {
            int bits = (int)((float)fn_82F65E20((float)(newSize - 1)) * lbl_8200561C + 1.0f);
            newSize = 1 << bits;
        }
        info = 2;
        newHash.table = 0;
        newHash.table =
            (Table_827B1778 *)fn_8267B890(lbl_831E7E64, sizeof(Entry_827B1778) * newSize + 8, &info);
        newHash.table->entryCount = 0;
        newHash.table->sizeMask = newSize - 1;
        unsigned int i;
        for (i = 0; i < newSize; i++)
            newHash.table->entries[i].nextInChain = -2;
        if (table != 0) {
            unsigned int n;
            for (i = 0, n = table->sizeMask; i <= n; i++) {
                Entry_827B1778 *e = &table->entries[i];
                if (e->nextInChain != -2) {
                    fn_827B1238(&newHash, heapAddr, e->value, FixedSizeHash(e->value, 2));
                    e->nextInChain = -2;
                }
            }
            fn_8267BE38(table);
        }
        table = newHash.table;
        newHash.table = 0;
        fn_827B0A40(&newHash);
    }
}

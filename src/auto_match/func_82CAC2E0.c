typedef struct Reader_82CAC2E0 {
    unsigned __int64 cache;
    int available; /* 0x8 */
} Reader_82CAC2E0;

typedef struct Code_82CAC2E0 {
    unsigned int symbol : 26;
    unsigned int length : 6;
} Code_82CAC2E0;

typedef struct Table_82CAC2E0 {
    int *size; /* 0x0 */
    int count; /* 0x4 */
    char pad8[0x1C - 0x8];
    unsigned int selectorBits; /* 0x1C */
    unsigned char *lengthSets; /* 0x20 */
    unsigned char *current;    /* 0x24 */
    char pad28[0x2C - 0x28];
    void *decodeTable;    /* 0x2C */
    Code_82CAC2E0 *codes; /* 0x30 */
} Table_82CAC2E0;

extern void fn_82C4E5E8(Reader_82CAC2E0 *reader);
extern int fn_82CABF20(Code_82CAC2E0 *codes, int count);
extern unsigned int fn_82CAD600(void *self, void *out, int count, Code_82CAC2E0 *source, unsigned char shift);

static __forceinline unsigned int ReadBits(Reader_82CAC2E0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        unsigned __int64 *cache = &reader->cache;

        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        *cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

int fn_82CAC2E0(void *self, Table_82CAC2E0 *table, Reader_82CAC2E0 *reader)
{
    unsigned char *lengths;
    unsigned char packed;
    int i;
    int result;
    int k;

    lengths = table->lengthSets + ((table->count + 1) >> 1) * ReadBits(reader, table->selectorBits);
    if (table->current == lengths) {
        return 0;
    }
    table->current = lengths;
    k = 0;
    for (i = 0; i < table->count; i += 2) {
        packed = *lengths++;
        table->codes[k + 1].length = (packed & 0xF) + 1;
        k++;
        table->codes[k + 1].length = (packed >> 4) + 1;
        k++;
    }
    result = fn_82CABF20(table->codes, table->count);
    if (result != 0) {
        return result;
    }
    return fn_82CAD600(self, table->decodeTable, *table->size, table->codes, 6) != 0 ? -9 : 0;
}

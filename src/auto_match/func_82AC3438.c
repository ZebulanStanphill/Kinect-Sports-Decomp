extern void *memcpy(void *dest, const void *src, unsigned int size);

typedef struct Header_82AC3438 {
    unsigned int index : 13;
    unsigned int mode : 3;
    unsigned int type : 3;
    unsigned int flag12 : 1;
    unsigned int flag11 : 1;
    unsigned int flag10 : 1;
    unsigned int flag9 : 1;
    unsigned int flag8 : 1;
    unsigned int flag7 : 1;
    unsigned int flag6 : 1;
    unsigned int low : 6;
} Header_82AC3438;

typedef struct Entry_82AC3438 {
    Header_82AC3438 header; /* 0x00 */
    char name[9];           /* 0x04 */
} Entry_82AC3438;

typedef struct Table_82AC3438 {
    unsigned int current; /* 0x00 */
    unsigned int count;   /* 0x04 */
    int pad8;
    Entry_82AC3438 entries[1]; /* 0x0c */
} Table_82AC3438;

static __forceinline int IsValid(unsigned int index, unsigned int mode, unsigned int type)
{
    if (index < 0x2000 && mode <= 4 && type <= 4) {
        return 1;
    }
    return 0;
}

int fn_82AC3438(Table_82AC3438 *table, unsigned int index, unsigned int mode, unsigned int type,
                const char *name)
{
    Entry_82AC3438 *entry;
    Entry_82AC3438 *base;
    Header_82AC3438 header;

    table->count++;
    if (table->count >= 0x10000) {
        return 0x80004005;
    }
    entry = &table->entries[table->count];
    if (!IsValid(index, mode, type)) {
        return 0x80004005;
    }
    header = entry->header;
    header.index = index;
    header.mode = mode;
    header.type = type;
    entry->header = header;
    base = &table->entries[table->current];
    if (name == 0) {
        return 0x80004005;
    }
    memcpy(entry->name, name, 9);
    header.flag12 = base->header.flag12;
    entry->header = header;
    {
        Header_82AC3438 *dst = &entry->header;
        Header_82AC3438 *src = &base->header;
        dst->flag11 = src->flag11;
        dst->flag10 = src->flag10;
        dst->flag9 = src->flag9;
        dst->flag8 = src->flag8;
        dst->flag7 = src->flag7;
        dst->flag6 = src->flag6;
    }
    return 0;
}

typedef struct Block_825A23C0 {
    unsigned short count;
    unsigned short stride;
    char *begin;
    char *cur;
    char *end;
} Block_825A23C0;

typedef struct Entry_825BA250 {
    unsigned int size;
    unsigned short type;
    unsigned short id;
    unsigned short f8;
    unsigned short fa;
    char pad_c[0x2c - 0xc];
    float scale;
    char pad_30[0x34 - 0x30];
    Block_825A23C0 *block;
    int f38;
    int f3c;
} Entry_825BA250;

typedef struct Table_825BA250 {
    unsigned int count;
    unsigned int size;
    Entry_825BA250 entries[1];
} Table_825BA250;

extern void *lbl_832767CC;
extern const unsigned int lbl_821C8578[];
extern const float lbl_821CA45C[];
extern void fn_82522838(void);
extern void *fn_82522BC8(void *heap, void *p, unsigned int size);
extern void *fn_82522D98(unsigned int size);
extern Block_825A23C0 *fn_825A23C0(int count, int stride);
extern void *memmove(void *dst, const void *src, unsigned int size);
extern void XMemSet(void *dst, int value, unsigned int size);

static void *HeapRealloc(void *p, unsigned int size)
{
    if (lbl_832767CC == 0) {
        fn_82522838();
    }
    return fn_82522BC8(lbl_832767CC, p, size);
}

void fn_825BA3D8(Table_825BA250 **tablePtr, unsigned short type, unsigned short id)
{
    Table_825BA250 *table;
    Entry_825BA250 *entry;
    unsigned int i;
    unsigned int offset;
    unsigned int entrySize;
    unsigned int moveSize;
    unsigned int clearSize;

    if (*tablePtr == 0) {
        table = (Table_825BA250 *)fn_82522D98(8);
        table->size = 8;
        table->count = 0;
        *tablePtr = table;
    }
    table = *tablePtr;
    entry = table->entries;
    for (i = 0; i < table->count; i++) {
        if (entry->id > id) {
            break;
        }
        entry = (Entry_825BA250 *)((char *)entry + entry->size);
    }
    offset = (char *)entry - (char *)table;
    entrySize = lbl_821C8578[type];
    table = (Table_825BA250 *)HeapRealloc(table, table->size + entrySize);
    entry = (Entry_825BA250 *)((char *)table + offset);
    moveSize = table->size - offset;
    if (moveSize != 0) {
        memmove((char *)entry + entrySize, entry, moveSize);
    }
    clearSize = lbl_821C8578[type];
    XMemSet(entry, 0, clearSize);
    entry->size = clearSize;
    entry->type = type;
    entry->id = id;
    entry->scale = lbl_821CA45C[1];
    switch (type) {
    case 2:
        entry->block = fn_825A23C0(2, 2);
        entry->f38 = 0;
        entry->f3c = 0;
        break;
    }
    table->count++;
    table->size += entrySize;
    *tablePtr = table;
}

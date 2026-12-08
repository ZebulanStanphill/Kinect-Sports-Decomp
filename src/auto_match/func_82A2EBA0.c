typedef struct Entry_82A2EBA0 {
    unsigned char pad0[0x14];
    unsigned int link; /* 0x14: low 24 bits = next entry, 0xffffff = end */
} Entry_82A2EBA0;

typedef struct PageInfo_82A2EBA0 {
    int pad0;
    unsigned char locks; /* 0x04 */
    unsigned char pad5[3];
} PageInfo_82A2EBA0;

typedef struct Table_82A2EBA0 {
    unsigned char pad0[0x30];
    PageInfo_82A2EBA0 *pages; /* 0x30 */
    char *base;               /* 0x34 */
} Table_82A2EBA0;

extern void *fn_82A2BAF0(Table_82A2EBA0 *table, unsigned int index, int lock, Entry_82A2EBA0 **page,
                         int *outSlot);
extern int fn_82A2DC18(Table_82A2EBA0 *table, unsigned int index, int flags, Entry_82A2EBA0 **page);

unsigned int fn_82A2EBA0(Table_82A2EBA0 *table, unsigned int index, int load, int *outCount)
{
    Entry_82A2EBA0 *page;
    int unusedSlot;
    unsigned int next;
    unsigned int slot;
    int count;

    if (fn_82A2BAF0(table, index, 1, &page, &unusedSlot) == 0) {
        if (load == 0) {
            return -1;
        }
        if (fn_82A2DC18(table, index, 0, &page) < 0) {
            return -1;
        }
    }
    slot = index % 170;
    count = 0;
    while ((next = page[slot].link & 0xffffff) != 0xffffff) {
        if (next / 170 != index / 170) {
            break;
        }
        count++;
        slot = next % 170;
    }
    table->pages[((char *)page - table->base) / 4096].locks--;
    if (outCount != 0) {
        *outCount = count;
    }
    return next;
}

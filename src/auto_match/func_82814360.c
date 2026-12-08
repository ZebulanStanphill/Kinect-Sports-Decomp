int strcmp(const char *a, const char *b);
char *strcpy(char *dst, const char *src);
void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Entry_82814360 {
    char name[0xc];     /* 0x0 */
    unsigned int start; /* 0xc */
    unsigned int size;  /* 0x10 */
    unsigned int flags; /* 0x14 */
} Entry_82814360;

typedef struct Table_82814360 {
    Entry_82814360 entries[8];
    unsigned char count;
} Table_82814360;

typedef struct Sections_82814360 {
    Entry_82814360 data;  /* 0x0: copy of the ".data" entry */
    Table_82814360 table; /* 0x18 */
} Sections_82814360;

extern Sections_82814360 lbl_8320A4E8;
extern void fn_828142D8(const char *name, Entry_82814360 **out);

void fn_82814360(const char *name, unsigned int start, unsigned int size, unsigned int flags)
{
    Entry_82814360 *entry;

    fn_828142D8(name, &entry);
    if (entry != 0) {
        entry->start = start;
        entry->size = size;
        entry->flags = flags;
    } else {
        entry = &lbl_8320A4E8.table.entries[lbl_8320A4E8.table.count++];
        entry->start = start;
        entry->size = size;
        entry->flags = flags;
        strcpy(entry->name, name);
    }
    if (strcmp(name, ".data") == 0) {
        memcpy(&lbl_8320A4E8.data, entry, sizeof(Entry_82814360));
    }
}

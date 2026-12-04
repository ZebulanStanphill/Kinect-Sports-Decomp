extern void *_alloca(unsigned int size);
extern unsigned int strlen(const char *s);
extern int strcmp(const char *a, const char *b);
extern int fn_82F66368(char *dst, unsigned int dstSize, const char *src, unsigned int count);
extern void fn_82876A38(char *name);

typedef struct Entry_82876A90 {
    unsigned int nameOffset; /* 0x0 */
    unsigned int id;         /* 0x4 */
} Entry_82876A90;

typedef struct Table_82876A90 {
    int count;                 /* 0x0 */
    Entry_82876A90 entries[1]; /* 0x4 */
} Table_82876A90;

unsigned int fn_82876A90(Table_82876A90 *table, const char *fileName)
{
    unsigned int size = strlen(fileName) + 1;
    char *name = (char *)_alloca(size);
    Entry_82876A90 *entries;
    Entry_82876A90 *entry;
    int low;
    int high;
    int mid;
    int diff;

    fn_82F66368(name, size, fileName, size - 1);
    fn_82876A38(name);
    entries = table->entries;
    low = 0;
    high = table->count - 1;
    do {
        mid = low + (high - low) / 2;
        entry = &entries[mid];
        diff = strcmp((const char *)table + entry->nameOffset, name);
        if (diff == 0) {
            return entry->id;
        }
        if (diff > 0) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    } while (low <= high);
    return 0;
}

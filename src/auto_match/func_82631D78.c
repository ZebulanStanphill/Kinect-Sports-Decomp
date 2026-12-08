typedef struct Table_82631D78 {
    unsigned int count;     /* 0x00 */
    unsigned int items[1];  /* 0x04 */
} Table_82631D78;

extern void fn_82F65FE0(void *base, unsigned int count, unsigned int size,
                        int (*compare)(const void *, const void *));
void *memset(void *dst, int value, unsigned int size);
extern int fn_82631E68(const void *a, const void *b);

int fn_82631D78(Table_82631D78 *table, unsigned char keep)
{
    unsigned char map[16];
    int result;
    unsigned int next;
    unsigned int usedOld;
    unsigned int usedNew;
    unsigned int i;
    unsigned int item;
    unsigned int old;
    unsigned int slot;

    if (keep == 0) {
        fn_82F65FE0(table->items, table->count, 4, fn_82631E68);
    }
    next = 0;
    memset(map, 0xff, sizeof(map));
    usedOld = 0;
    usedNew = 0;
    for (i = 0; i < table->count; i++) {
        item = table->items[i];
        old = (item >> 20) & 0xf;
        slot = map[old];
        if (slot == 0xff) {
            if (keep != 0) {
                slot = old;
            } else {
                slot = next;
                next++;
            }
            map[old] = (unsigned char)slot;
            if (old < 16) {
                usedOld |= 1 << old;
            }
            if (slot < 16) {
                usedNew |= 1 << slot;
            }
        }
        table->items[i] = (item & 0xfff0ffff) | ((slot & 0xf) << 16);
    }
    return keep != 0 || usedOld == usedNew;
}
